/*
 * Stage engine, 0x8013C98C-0x80144B9C (-O2): the rumble sequence (D_801ED428), the stage-mode steps (Subscreen at
 * g_Subscreen) and the GTE distance helpers onward. A source file of its own: -O0 files lie on both sides of it
 * (engine_8013B568.c, engine_80144B9C.c; docs/stage_engine.md, "Source files").
 */
#include "common.h"
#include "psyq.h"
#include "work.h"
#include "game.h"
#include "actor_kinds.h"
#include "gte.h"
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

extern s32 GetFlag(s32 n);
extern void PlaySoundId(s32 a, s32 b);
StageActor *SpawnKind1C(StageActor *a, s32 n);
void SpawnKind39Trio(StageActor *a);
extern void StartRumbleScript(u8 *p);
typedef struct Cursor Cursor;
/* a message window (three at g_Windows, 0x4C bytes each; window 0 is the fixed one of OpenMessageAt) */
typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ s16 state;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s32 flags;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u16 unkE;            /* a countdown (StepMessageWindow) */
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;            /* the text row */
    /* 0x14 */ u16 unk14;            /* the column */
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;            /* its OT depth */
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ s8 unk1F;             /* the choice */
    /* 0x20 */ u8 unk20;
    /* 0x21 */ u8 unk21;             /* the number of choices */
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ s16 pos[2];
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ u16 unk38;            /* the text area in VRAM */
    /* 0x3A */ u16 unk3A;
    /* 0x3C */ u16 unk3C;
    /* 0x3E */ u16 unk3E;
    /* 0x40 */ Cursor *unk40;        /* its choice cursor */
    /* 0x44 */ u16 unk44;            /* the number's digit being put */
    /* 0x46 */ s16 unk46;
    /* 0x48 */ u16 unk48;            /* which number (g_MessageNumbers) */
    /* 0x4A */ u16 unk4A;            /* which text (g_MessageTexts) */
} Win; /* size 0x4C */
/* a window's choice cursor (two at D_8011DA80) */
struct Cursor {
    /* 0x00 */ s16 state;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ Win *owner;
    /* 0x08 */ u16 unk8;              /* its scale */
    /* 0x0A */ u16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
}; /* size 0x10 */
Win *OpenMessageAt(s32 id, u16 *pos);
extern void ZeroFill(void *p, s32 n);
extern s32 GetRumbleScript(void);
extern u8 D_80062BC0[];
extern s8 *D_801ED428;          /* a sequence of (value, frames) pairs played into g_CameraShakeY/D4 */
extern u8 D_801ED42C;           /* its pair */
extern u8 D_801ED42D;           /* frames left */
extern s32 g_CameraShakeY;
extern s32 g_CameraShakeTargetY;
extern s32 D_801ED440;
extern s32 D_801ED444;
extern s32 D_801ED448;
extern s32 D_801ED44C;
extern s32 D_801ED450;
extern s32 D_801ED478;
extern s32 D_801ED47C;
void StepTintPalettes();
extern s32 D_801ED458;
extern u8 D_801EF2C8;
extern u8 D_801EF2F1;
extern u8 D_801EF2F2;
extern u8 D_801EF3BC;
extern s32 D_801EF3C0;
extern u8 D_801EF3F2;
extern u8 D_801EF466;
/* an image to upload, in a list ended by kind 0xFF */
typedef struct {
    /* 0x00 */ u16 kind;
    /* 0x02 */ u16 pad2;
    /* 0x04 */ RECT r;
    /* 0x0C */ u16 *data;
} ImgRec; /* size 0x10 */
extern ImgRec *D_801ED43C;
extern s32 SquareRoot12(s32 a);
extern void Square12(VECTOR *in, VECTOR *out);
extern s32 D_801ED454;
extern s16 D_80126CB0;
extern StageActor g_Actors[];     /* the actor table from slot 1 */
StageActor *SpawnActorFromDefAt(SpawnDef *d, StageActor *a);
StageActor *SpawnFromDef(SpawnDef *d);
StageActor *FindFreeActorScan(void);
s32 IsSpawnRowInRange(SpawnDef *d);
extern SpawnDef *g_SpawnListFixed;    /* the stage's spawn lists, ended by kind 0 */
extern SpawnDef *g_SpawnListRanged;
extern void (*g_SubscreenHook)(void);   /* the stage's frame step */
extern void func_800D24A0(s32 n);
extern s32 func_800D0EC4(void);
extern void TickPlayTime(void);
extern void StepRumbleScript(void);
void HudFrame(void);
void StageModeNop(void);
extern u16 GetPadHeldDirWide(s32 n);
extern u16 GetPadPressedDirWide(s32 n);
void FreezeScreenFrame(void);
void ItemFullFrame(void);
void SubscreenFrame(void);
void PauseMenuOpen(void);
/* the stage's mode state: Subscreen (include/game.h) */
extern void (*D_8018E8C0[])(void);
s16 CheckMenuSoftReset(void);
s16 SubscreenColumnInput(void);
void DrawSubscreenColumns(s32 a0, s32 a1);
void RequestSubscreenClose(void);
s32 GetPauseHint(void);
extern void func_800D2624(void);
extern u16 D_8018E888[];
extern s32 D_801151C8[2];
extern s32 D_801151D0;
void PlayMenuSound(s32 n);
void MoveColumnCursor(void);
void UpdateMessage0(void);
extern s16 D_800B9A08;
extern u8 D_8018E524[], D_8018E53C[], D_8018E5B0[], D_8018E5B8[];
extern u8 *D_801ED488;
extern u8 *D_801ED48C;
/* the two word arrays at Subscreen +0x58 and +0x78, read as their own symbols (array-of-struct indexing keeps the
   `lui at; addu at` form in the loops) */
typedef struct { s32 v; } S32R;
extern S32R D_80115168[];
extern S32R D_80115188[];
extern s16 D_8018E884[2];
extern s32 func_800D0488(s16 n);
extern u32 GetProgress(void);
extern u8 g_LuminaSelection;
extern s32 D_8018E8AC[];
/* Subscreen's message tables at +0x38 and +0x30, cleared as their own symbols */
typedef struct { s16 v; } S16R;
typedef struct { u8 v; } U8R;
extern S16R D_80115148[];
extern U8R D_80115140[];
void ResetSubscreen(void);
void CloseMessage0(void);
void CancelTechnique(void);
extern u8 g_WorkPauseBlock;

/* defined in engine_8012F5F4.c */
Win *OpenMessageAt(s32 id, u16 *pos);
void UpdateMessage0(void);
void CloseMessage0(void);

void InitCameraShake(void) {
    ZeroFill(&D_801ED428, 8);
    g_CameraShakeTargetY = 0;
    g_CameraShakeY = 0;
}

/* a sequence started */
void StartCameraShake(s8 *seq) {
    D_801ED428 = seq;
    D_801ED42C = 0;
    D_801ED42D = 0;
    if (GetRumbleScript() == 0) {
        StartRumbleScript(D_80062BC0);
    }
}

extern s32 SpawnActorArg();
extern void FreeActor();
extern s32 TalkZoneCheck();

extern u16 D_80115112;
extern void (*D_8018E900[])();
extern u16 g_WorkFrame;
extern u8 g_WorkPauseDefer;
extern u16 D_80115114;
extern u16 D_8011511C;
extern u16 D_8011511E;
extern s32 SoftReset();
extern u8 D_80112C04;
extern u8 D_80112C50;
extern u8 D_80112C9C;
extern u8 D_80112CE8;
extern u8 D_80112D38;
extern u8 D_80112D78;
extern u8 D_80112DBC;
extern u8 D_80112DF4;
extern u8 D_80112E14;
extern u8 D_80112E40;
extern u8 D_80112E6C;
extern u8 D_80112EBC;
extern u8 D_80112F0C;
extern u8 D_80112F48;
extern u8 D_80112F9C;
extern u8 D_80112FDC;
extern u8 D_8011302C;
extern u8 D_80113074;
extern u8 D_801130B8;
extern u8 D_801130E8;
extern u8 D_80113138;
extern u8 D_8011317C;
extern u8 D_801131A8;
extern u8 D_801131E8;
extern u8 D_80113214;
extern u8 D_80113254;
extern u8 D_80113278;
extern u8 D_801132B8;
extern u8 D_801132E4;
extern u8 D_80113324;
extern u8 D_80113360;
extern u8 D_801133A4;
extern u8 D_801133F4;
extern u8 D_80113440;
extern u8 D_80113474;
extern u8 D_801134B0;
extern u8 D_801134FC;
extern u8 D_80113530;
extern u8 D_80113554;
extern u8 D_801135A8;
extern u8 D_80113600;
extern u8 D_80113650;
extern u8 D_80113694;
extern u8 D_801136DC;
extern u8 D_80113724;
extern u8 D_80113744;
extern u8 D_80113770;
extern u8 D_80113794;
extern u8 D_801137D8;
extern u8 D_8011381C;
extern u8 D_8011383C;
extern u8 D_8011386C;
extern u8 D_801138A4;
extern u8 D_801138D0;
extern u8 D_80113900;
extern u8 D_80113944;
extern u8 D_80113964;
extern u8 D_8011399C;
extern u8 D_801139E8;
extern u8 D_80113A28;
extern u8 D_80113A50;
extern u8 D_80113A84;
extern u8 D_80113AB0;
extern u8 D_80113AE0;
extern u8 D_80113B34;
extern u8 D_80113B68;
extern u8 D_80113BA4;
extern u8 D_80113BC0;
extern u8 D_80113BF0;
extern u8 D_80113C20;
extern u8 D_80113C3C;
extern u8 D_80113C7C;
extern s32 GetVar();
extern void (*D_8018E940[])();
extern s16 D_801270C0;
extern void (*D_8018E954[])();
extern void (*D_8018E970[])();
extern void (*D_8018EB40[])();
extern void (*D_8018EBF8[])();
extern void (*D_8018EC08[])();
extern void PulsePickupColor();
extern void StartPickupBounce();
s32 SpawnShadowSized(StageActor *arg0, s32 arg1);
extern void PuffPropInit_22();
extern void MoveProp();
extern s32 StepSpriteAnim();
extern void FreeProp();
extern void SmokePropInit_23();
extern void (*D_8018EE30[])();
extern void (*D_8018EE3C[])();
extern void (*D_8018EE44[])();
extern void (*D_8018EE8C[])();
extern void (*D_8018EEA0[])();
extern void (*D_8018EEA8[])();
extern u8 D_800D387C;
extern u8 D_800D3888;
extern s32 AllocActorSprite();
extern void RejectSpawn();
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern void StopMotion();
extern void MoveObject();
extern void (*D_8018EEB0[])();
extern void (*D_8018EEB8[])();
extern s32 AllocActorModel();
extern void InitModel();

void FreeShadow(StageActor *arg0);
extern void DespawnActor();

extern u8 D_8018E948;
extern void InitModelKind3();
s32 SetupPickup(StageActor *arg0);

extern u8 D_8018E964;
extern s32 D_8018EB30[];
extern u8 D_8018EB50;
extern u8 D_8018EBB0;

extern void ClearRumbleScript();

extern u16 D_80115116;
extern void (*D_8018E90C[])();

extern s32 SpawnProp();

extern s32 FindGround();
extern s16 g_GroundNormal;
extern s16 D_801152AA;
extern s16 D_801152AC;

extern s16 D_80115128;
extern u16 D_80115172;
extern u16 D_8018E36A;
extern u16 D_8018E36E;
extern u16 D_8018E372;
extern u16 D_8018E376;
extern s32 IsStat0Full();
extern s32 GetStat0ExpNeeded();
extern s32 GetStat0Exp();
s32 DrawExpBar(s32 p, s16 a, s16 b, s16 c, s16 y, s16 v);
extern s32 IsStat1Full();
extern s32 GetStat1ExpNeeded();
extern s32 GetStat1Exp();
extern s32 IsStat2Full();
extern s32 GetStat2ExpNeeded();
extern s32 GetStat2Exp();
extern s32 IsStat3Full();
extern s32 GetStat3ExpNeeded();
extern s32 GetStat3Exp();

extern u8 D_801EF2E8[];
extern u8 D_801EF398[];

void UpdateCameraShake(void) {
    s8 **q = &D_801ED428;
    s8 *e;
    u8 n;
    if (*q != NULL) {
        if (D_801ED42D == 0) {
            e = (s8 *)(D_801ED42C * 2 + (s32)D_801ED428);
            g_CameraShakeY = g_CameraShakeTargetY = e[0];
            n = e[1];
            D_801ED42C++;
            D_801ED42D = n;
            if (n == 0) {
                g_CameraShakeY = g_CameraShakeTargetY = 0;
                D_801ED42C = 0;
                *q = NULL;
            }
        } else {
            D_801ED42D--;
        }
    }
}

/* r368: the clock tint (docs/time_of_day.md, r337). The phase byte 0x80078EAF (g_Status + 0x37, 0-4, set from the
   clock by UpdateClockPhase) picks a row of the tint tables; a map's room record (+0xA0 list, +0xA4 flags) says what is
   tinted. The engine state:
     D_801ED430 / 434 / 438  the table set's palette scale, fade target and blit colour (+0xA4 bits 2-3: set A or B)
     D_801ED43C              the +0xA0 list (CLUT method: kind 9 records; blit method: a count, then 16-byte records)
     D_801ED440              calls left before the next step (2 after each step: one step every 2 calls)
     D_801ED444              only ever stored as 0
     D_801ED448              the row in use (-1: the next UpdateClockTint fades to the phase again)
     D_801ED44C              a fade is running (each palette step stores whether it changed anything)
     D_801ED450              phase changes ignored (ForceTintRow5 then steps toward row 5 instead)
     D_801ED454              the 0x1010 value (GetTint1010Fade)
     D_801ED460 / 464 / 468  the +0xA4 flags, its table set, its blit-method bit (0x10)
     D_801ED46C / 470 / 474  the blit colour in use (r, g, b)
     D_801EF2E8[9] / D_801EF398[9]   the three flat lights' colours in use / target
     D_801EF3F2, 2F2, 2C8 / D_801EF466, 3BC, 2F1   the background scale in use / target
   Unofficial (r337's own words, not the game's): the phase labels dawn / day / afternoon / evening / night, "hold"
   for row 5, "forest night" for flag 0x02 and row 6, the method names "CLUT" and "blit". */

/* palettes toward row 5 and phase changes ignored, until ResumeClockTint (Unofficial: r337's "hold"). Its callers:
   one shared actor step at its timer 0x30 in seven stages; what the event is, is Unconfirmed */
void ForceTintRow5(void) {
    D_801ED44C = 1;
    D_801ED440 = 1;
    D_801ED444 = 0;
    D_801ED450 = 1;
}

/* row forgotten and the row 5 state cleared: the next UpdateClockTint fades to the current phase */
void ResumeClockTint(void) {
    D_801ED440 = 1;
    D_801ED44C = 0;
    D_801ED444 = 0;
    D_801ED448 = -1;
    D_801ED450 = 0;
}

/* two flags saved and set (r368: the clock tint's phase changes ignored and its fade stopped, until RestoreClockTint) */
void FreezeClockTint(void) {
    s32 a = D_801ED450;
    s32 b = D_801ED44C;
    D_801ED450 = 1;
    D_801ED44C = 0;
    D_801ED478 = a;
    D_801ED47C = b;
}

/* and restored */
void RestoreClockTint(void) {
    D_801ED450 = D_801ED478;
    D_801ED44C = D_801ED47C;
}

extern u16 D_8011511A;
s32 GetSubscreenDescription(s16 a, s16 b);
s32 GetColumnEntry(s16 n);

extern s32 D_801ED45C;

extern s32 D_801ED460;
extern s32 D_801ED468;
extern u8 D_801EF334;
extern u8 g_Status;
extern void SetTintLights();
extern void StepTintBlit();
extern void StepTintBgScale();
extern void StepTintLights();
struct S9 { u8 b[9]; };
extern struct S9 g_TintLights[];
struct S12 { s32 a; s32 b; s32 c; };
extern struct S12 g_TintBgScale[];

/* each frame, from the code of the maps that follow the clock: a new phase sets the lights' and background scale's
   targets to its row, then every 2 calls the palettes (CLUT or blit method), background scale and lights step toward
   it while the palette step still changes something (so the lights can stop short of the row, docs/time_of_day.md
   "A quirk"). Flag 0x02 uses row 6 for the palettes at phase 4 and moves sequence point 0's +0xC / +0x18 (what that
   point does on screen is Unconfirmed). Map 0x1010 also works out D_801ED454 (GetTint1010Fade) */
void UpdateClockTint(void) {
    s32 m = D_800B9A08;
    s32 k = (&g_Status)[0x37];

    D_801EF3C0 = 0;
    if (D_801ED450 == 0 && k != D_801ED448) {
        D_801ED448 = k;
        D_801EF466 = g_TintBgScale[k].a;
        D_801EF3BC = g_TintBgScale[k].b;
        D_801EF2F1 = g_TintBgScale[k].c;
        *(struct S9 *)D_801EF398 = g_TintLights[k];
        D_801ED44C = 1;
        D_801ED440 = 1;
        if (D_801ED460 & 2) {
            if (k == 4) {
                AF(&D_801EF334, s32, 0) = 0x100;
                AF(&D_801EF334, s32, 0xC) = 0x80;
            }
            if (k == 0) {
                AF(&D_801EF334, s32, 0) = 0x100;
                AF(&D_801EF334, s32, 0xC) = 0;
            }
        }
    }
    if (D_801ED44C != 0) {
        if (--D_801ED440 == 0) {
            if (D_801ED450 == 0) {
                if ((D_801ED460 & 2) && k == 4) {
                    if (D_801ED468 != 0) {
                        StepTintBlit(6);
                    } else {
                        StepTintPalettes(6);
                    }
                } else {
                    if (D_801ED468 != 0) {
                        StepTintBlit(k);
                    } else {
                        StepTintPalettes(k);
                    }
                }
                StepTintBgScale();
                StepTintLights();
                SetTintLights();
                D_801ED440 = 2;
                if (D_801ED44C != 0) {
                    if (D_801ED460 & 2) {
                        if (k == 4) {
                            if ((AF(&D_801EF334, s32, 0xC) -= 8) < 0) {
                                AF(&D_801EF334, s32, 0xC) = 0;
                            }
                        } else if (k == 0) {
                            if ((AF(&D_801EF334, s32, 0xC) += 0x20) > 0x80) {
                                AF(&D_801EF334, s32, 0xC) = 0x80;
                            }
                        }
                    }
                } else {
                    if (D_801ED460 & 2) {
                        if (k == 4) {
                            AF(&D_801EF334, s32, 0xC) = 0;
                        }
                        if (k == 0) {
                            AF(&D_801EF334, s32, 0xC) = 0x80;
                        }
                    }
                }
            } else {
                if (D_801ED468 != 0) {
                    StepTintBlit(5);
                } else {
                    StepTintPalettes(5);
                }
                D_801ED440 = 1;
            }
        }
    }
    D_801ED454 = 0;
    if (m == 0x1010) {
        if (k == 3) {
            if (D_801ED44C != 0) {
                D_801ED454 = D_801ED444;
            } else {
                D_801ED454 = 0x1F;
            }
        } else if (k == 4) {
            if (D_801ED44C != 0) {
                D_801ED454 = 0x1F - D_801ED444;
            } else {
                D_801ED454 = 0;
            }
        }
    }
}

typedef struct {
    /* 0x0 */ s32 vx;
    /* 0x4 */ s32 vy;
    /* 0x8 */ s32 vz;
    /* 0xC */ u8 r;
    /* 0xD */ u8 g;
    /* 0xE */ u8 b;
} LightDir; /* GsF_LIGHT */
extern LightDir g_Lights[3];
extern void ApplyLight();
/* r368: the three flat lights (ApplyLight) from the colours in use, D_801EF2E8[0-8], with fixed directions
   (0, 30, 0), (0, 7, 20), (0, -18, 0) */
void SetTintLights(void) {
    g_Lights[0].r = D_801EF2E8[0];
    g_Lights[0].g = D_801EF2E8[1];
    g_Lights[0].b = D_801EF2E8[2];
    g_Lights[0].vx = 0;
    g_Lights[0].vy = 0x1E;
    g_Lights[0].vz = 0;
    ApplyLight(0, &g_Lights[0]);
    g_Lights[1].vx = 0;
    g_Lights[1].vy = 7;
    g_Lights[1].vz = 0x14;
    g_Lights[1].r = D_801EF2E8[3];
    g_Lights[1].g = D_801EF2E8[4];
    g_Lights[1].b = D_801EF2E8[5];
    ApplyLight(1, &g_Lights[1]);
    g_Lights[2].vx = 0;
    g_Lights[2].vy = -0x12;
    g_Lights[2].vz = 0;
    g_Lights[2].r = D_801EF2E8[6];
    g_Lights[2].g = D_801EF2E8[7];
    g_Lights[2].b = D_801EF2E8[8];
    ApplyLight(2, &g_Lights[2]);
}

/* r368: started by StartTimedTint (SC02_000 / SC02_003 call both); then the palettes step toward tint row 2. A scripted
   sunset by r337's reading, Unconfirmed on screen */
/* a timer: state 1 counts to 0x23B, state 2 waits out D_801ED440 (the empty case 3 balances the compare tree to
   test 2 first, as the original does) */
void StepTimedTint(void) {
    s32 s = D_801ED458;
    if (s == 0) {
        return;
    }
    switch (s) {
    case 1:
        if (++D_801ED45C >= 0x23B) {
            D_801ED440 = 1;
            D_801ED458 = 2;
        }
        break;
    case 2:
        if (--D_801ED440 == 0) {
            D_801ED440 = 2;
            StepTintPalettes(2);
            if (D_801ED44C == 0) {
                D_801ED458++;
            }
        }
        break;
    case 3:
        break;
    }
}

/* r368: one palette step toward the row in a0 (a script's own fade, e.g. SC01_001: 9, then 1), and whether the fade
   still runs */
s32 StepTintFade(void) {
    StepTintPalettes();
    return D_801ED44C;
}

void StartTimedTint(void) {
    D_801ED458 = 1;
}

/* each of the nine light bytes in use 8 toward its target (every g_TintLights byte is a multiple of 8) */
void StepTintLights(void) {
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[0];
        v = *c;
        if (v != D_801EF398[0]) {
            if (v < D_801EF398[0]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[1];
        v = *c;
        if (v != D_801EF398[1]) {
            if (v < D_801EF398[1]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[2];
        v = *c;
        if (v != D_801EF398[2]) {
            if (v < D_801EF398[2]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[3];
        v = *c;
        if (v != D_801EF398[3]) {
            if (v < D_801EF398[3]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[4];
        v = *c;
        if (v != D_801EF398[4]) {
            if (v < D_801EF398[4]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[5];
        v = *c;
        if (v != D_801EF398[5]) {
            if (v < D_801EF398[5]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[6];
        v = *c;
        if (v != D_801EF398[6]) {
            if (v < D_801EF398[6]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[7];
        v = *c;
        if (v != D_801EF398[7]) {
            if (v < D_801EF398[7]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
    {
        u8 *c;
        u8 v;

        c = &D_801EF2E8[8];
        v = *c;
        if (v != D_801EF398[8]) {
            if (v < D_801EF398[8]) {
                *c = v + 8;
            } else {
                *c = v - 8;
            }
        }
    }
}

/* three values stepped one towards their targets (r368: the background scale, g_TintBgScale's units, 16 = 1.0;
   FadeBgLayerColours scales the sky gradient and the map layers' colour by it; D_801EF3C0 = 1: stepped this frame) */
void StepTintBgScale(void) {
    if (D_801EF3F2 != D_801EF466) {
        D_801EF3F2 = D_801EF3F2 < D_801EF466 ? D_801EF3F2 + 1 : D_801EF3F2 - 1;
    }
    if (D_801EF2F2 != D_801EF3BC) {
        D_801EF2F2 = D_801EF2F2 < D_801EF3BC ? D_801EF2F2 + 1 : D_801EF2F2 - 1;
    }
    if (D_801EF2C8 != D_801EF2F1) {
        D_801EF2C8 = D_801EF2C8 < D_801EF2F1 ? D_801EF2C8 + 1 : D_801EF2C8 - 1;
    }
    D_801EF3C0 = 1;
}

extern u8 g_Status;
/* r368: the tint tables, set A / set B (docs/time_of_day.md "The tables"). Rows 0-4 = phase, 5 = ForceTintRow5's,
   6 = flag 0x02 at phase 4. Blit colour and palette scale: 7 rows of s32 r, g, b (128 and 2560 = 1.0); fade target:
   one s32 colour (0x00BBGGRR, 255 = 1.0) per row, 11 rows in set A (7-10 only from scripts), 7 in set B. Set B's
   palette scale and fade target differ in rows 2-5 (a game-data fact, r337) */
extern u8 g_TintBlitColourA;
extern u8 g_TintBlitColourB;
extern u8 g_TintPalScaleA;
extern u8 g_TintPalScaleB;
extern u8 g_TintFadeTargetA;
extern u8 g_TintFadeTargetB;
extern s32 D_801ED460;
extern s32 D_801ED464;
extern s32 D_801ED468;
extern u8 D_801EF334;
extern void InitClockTint();
extern void DrawTintBlit();
extern void SetTintLights();
extern void UploadTintPalettes();
extern s32 *D_801ED430;
extern s32 *D_801ED434;
extern s32 *D_801ED438;

/* once per map load, from the stage loader LoadRoom: arg0 = the room's +0xA0 list, arg1 = its +0xA4 flags
   (0x01 follow the clock, 0x02 row 6 at phase 4 and sequence point 0, 0x0C table set, 0x10 blit method). The phase's
   row goes on at once: palettes, lights and, for flag 0x02, sequence point 0 */
void SetupClockTint(s32 arg0, s32 arg1) {
    u8 *c = &g_Status;
    s32 temp_v1;

    temp_v1 = (arg1 >> 2) & 3;
    D_801ED460 = arg1;
    D_801ED464 = temp_v1;
    D_801ED468 = (arg1 >> 4) & 1;
    if (temp_v1 == 0) {
        D_801ED430 = (s32 *)&g_TintPalScaleA;
        D_801ED434 = (s32 *)&g_TintFadeTargetA;
        D_801ED438 = (s32 *)&g_TintBlitColourA;
    } else {
        D_801ED430 = (s32 *)&g_TintPalScaleB;
        D_801ED434 = (s32 *)&g_TintFadeTargetB;
        D_801ED438 = (s32 *)&g_TintBlitColourB;
    }
    InitClockTint();
    if (arg1 & 1) {
        if (D_801ED468 != 0) {
            DrawTintBlit();
        } else {
            UploadTintPalettes();
        }
        SetTintLights();
        if (D_801ED460 & 2) {
            AF(&D_801EF334, s32, 0) = 0x140;
            AF(&D_801EF334, s32, 0xC) = 0x80;
            if (c[0x37] == 4) {
                AF(&D_801EF334, s32, 0) = 0x140;
                AF(&D_801EF334, s32, 0xC) = 0;
            }
            if (c[0x37] == 0) {
                AF(&D_801EF334, s32, 0) = 0x140;
                AF(&D_801EF334, s32, 0xC) = 0x80;
            }
        }
    }
}

extern s32 D_801ED46C;
extern s32 D_801ED470;
extern s32 D_801ED474;

/* the stage palette tables (g_TintBgScale.. by D_801ED448) set up, and kind-9 images of the list arg0 tinted by the
   colour scale (r368: the row is the phase, or 1 without flag 0x01; lights and background scale set straight to it,
   the fade state cleared; CLUT method: each colour c * scale / 2560 per channel into the copy after the original, a
   colour that would become 0 written as 0x8000; blit method: only the colour set) (PORT NOTE: the only caller, SetupClockTint, passes no argument: arg0 is its own a0, as the original) */
void InitClockTint(ImgRec *arg0) {
    s32 mr, mg, mb;
    u16 *src, *dst;
    s32 n, i, c, v, r, g, b;

    if (!(D_801ED460 & 1)) {
        D_801ED448 = 1;
    } else {
        D_801ED448 = (&g_Status)[0x37];
    }
    D_801EF466 = D_801EF3F2 = g_TintBgScale[D_801ED448].a;
    D_801EF3BC = D_801EF2F2 = g_TintBgScale[D_801ED448].b;
    D_801EF2F1 = D_801EF2C8 = g_TintBgScale[D_801ED448].c;
    *(struct S9 *)D_801EF2E8 = g_TintLights[D_801ED448];
    *(struct S9 *)D_801EF398 = AF(&D_801EF2C8, struct S9, 0x20);
    D_801EF3C0 = 1;
    D_801ED45C = -1;
    D_801ED458 = 0;
    D_801ED454 = -1;
    D_801ED440 = 0;
    D_801ED44C = 0;
    D_801ED450 = 0;
    if ((D_801ED460 & 2) && D_801ED448 == 4) {
        mr = D_801ED430[0x12];
        mg = D_801ED430[0x13];
        mb = D_801ED430[0x14];
    } else {
        mr = D_801ED430[D_801ED448 * 3];
        mg = D_801ED430[D_801ED448 * 3 + 1];
        mb = D_801ED430[D_801ED448 * 3 + 2];
    }
    D_801ED43C = arg0;
    if (arg0 != NULL) {
        if (D_801ED468 != 0) {
            D_801ED46C = D_801ED438[D_801ED448 * 3];
            D_801ED470 = D_801ED438[D_801ED448 * 3 + 1];
            D_801ED474 = D_801ED438[D_801ED448 * 3 + 2];
        } else {
            for (; arg0->kind != 0xFF; arg0++) {
                if (arg0->kind == 9) {
                    n = arg0->r.w * arg0->r.h;
                    src = arg0->data;
                    dst = src + n;
                    for (i = 0; i < n; i++) {
                        c = *src;
                        r = (c & 0x1F) * mr / 2560;
                        g = (c & 0x3E0) * mg / 2560 & 0x3E0;
                        b = (c & 0x7C00) * mb / 2560 & 0x7C00;
                        v = r | g | b | (c & 0x8000);
                        if (v == 0 && c != 0) {
                            v = 0x8000;
                        }
                        *dst++ = v;
                        src++;
                    }
                }
            }
        }
    }
}

/* the list's images of kind 9 uploaded (r368: the tinted copies, CLUT method) */
void UploadTintPalettes(void) {
    ImgRec *p = D_801ED43C;
    RECT r;
    s32 w;
    u16 *d;
    if (p != NULL) {
        for (; p->kind != 0xFF; p++) {
            if (p->kind == 9) {
                w = p->r.w;
                d = p->data;
                r.x = p->r.x;
                r.y = p->r.y;
                r.w = p->r.w;
                r.h = p->r.h;
                LoadImage(&r, (u32 *)(d + w));
            }
        }
    }
}

/* CLUT method, one step toward row a0: the target is the original colour times the fade target (GTE DPCL), each
   channel of the copy moves 1 (of 31) toward it, and only changed images are uploaded; D_801ED44C = anything changed */
void StepTintPalettes(s32 a0) {
    ImgRec *p = D_801ED43C;
    RECT r;
    u32 col;
    u32 src;
    u32 out;
    u16 *dst;
    s32 any;
    s32 changed;
    s32 n;
    s32 i;
    u16 *s;
    u16 *d;
    u16 c;
    s32 cr, cg, cb;
    s32 tr, tg, tb;
    s32 v;
    if (p != NULL) {
        col = D_801ED434[a0];
        D_801ED454 = -1;
        any = 0;
        for (; p->kind != 0xFF; p++) {
            if (p->kind == 9) {
                r.x = p->r.x;
                r.y = p->r.y;
                r.w = p->r.w;
                r.h = p->r.h;
                n = p->r.w * p->r.h;
                changed = 0;
                s = p->data;
                dst = s + n;
                d = dst;
                for (i = 0; i < n; i++) {
                    src = *s;
                    c = *d;
                    cr = c & 0x1F;
                    cg = c & 0x3E0;
                    cb = c & 0x7C00;
                    gte_ldrgb_irgb(&col, &src);
                    gte_dpcl();
                    gte_storgb(&out);
                    tr = out & 0x1F;
                    tg = out & 0x3E0;
                    tb = out & 0x7C00;
                    if (cr != tr) {
                        changed = 1;
                        if (cr < tr) cr++;
                        if (tr < cr) cr--;
                    }
                    if (cg != tg) {
                        changed = 1;
                        if (cg < tg) cg += 0x20;
                        if (tg < cg) cg -= 0x20;
                    }
                    if (cb != tb) {
                        changed = 1;
                        if (cb < tb) cb += 0x400;
                        if (tb < cb) cb -= 0x400;
                    }
                    v = cr | cg | cb | (src & 0x8000);
                    if (v == 0 && src != 0) v = 0x8000;
                    *d = v;
                    d++;
                    s++;
                }
                if (changed) LoadImage(&r, (u32 *)dst);
                any |= changed;
            }
        }
        D_801ED44C = any;
    }
}

/* blit method, one step toward row arg0: each channel of the colour moves 4 (a gap under 5 closes at once) and the
   sprites are queued again while it changes; D_801ED44C = changed */
void StepTintBlit(s32 arg0) {
    s32 *p;
    s32 x, y, z;
    s32 changed;

    if (D_801ED43C != NULL) {
        D_801ED44C = 0;
        p = (s32 *)(arg0 * 12 + (s32)D_801ED438);
        x = p[0];
        y = p[1];
        z = p[2];
        changed = 0;
        if (D_801ED46C != x) {
            changed = 1;
            if (D_801ED46C < x) {
                if (x - D_801ED46C < 5) D_801ED46C = x;
                else D_801ED46C += 4;
            } else {
                if (D_801ED46C - x < 5) D_801ED46C = x;
                else D_801ED46C -= 4;
            }
        }
        if (D_801ED470 != y) {
            changed = 1;
            if (D_801ED470 < y) {
                if (y - D_801ED470 < 5) D_801ED470 = y;
                else D_801ED470 += 4;
            } else {
                if (D_801ED470 - y < 5) D_801ED470 = y;
                else D_801ED470 -= 4;
            }
        }
        if (D_801ED474 != z) {
            changed = 1;
            if (D_801ED474 < z) {
                if (z - D_801ED474 < 5) D_801ED474 = z;
                else D_801ED474 += 4;
            } else {
                if (D_801ED474 - z < 5) D_801ED474 = z;
                else D_801ED474 -= 4;
            }
        }
        if (changed) {
            DrawTintBlit();
        }
        D_801ED44C = changed;
    }
}

extern s32 g_PrimNext;
extern DRAWENV D_8018DEB0;
extern s32 D_801ED46C;
extern s32 D_801ED470;
extern s32 D_801ED474;
extern u32 D_800BA0E4[][4];
extern void SetDrawEnv(DR_ENV *dr_env, DRAWENV *env);

/* blit method: queues a draw environment, then per list record (u, v, tpage, 0, x, y, w, h) one textured sprite
   (GP0 0x64) that copies the stored clean palette row over the live one, modulated by the blit colour (128 = 1.0),
   then restores the environment from D_8018DEB0 */
void DrawTintBlit(void) {
    DRAWENV env;
    u8 *p;
    u16 *rec;
    s32 n;
    s32 i;
    Work *w = &g_Work;
    p = (u8 *)g_PrimNext;
    rec = (u16 *)D_801ED43C;
    n = *rec++;
    env = w->draw[w->dispIdx];
    env.isbg = 0;
    SetDrawEnv((DR_ENV *)p, &env);
    addPrim(D_800BA0E4[w->frame], p);
    p += 0x40;
    for (i = 0; i < n; i++) {
        p[3] = 5;
        ((u32 *)p)[1] = (rec[2] & 0x9FF) | 0xE1000400;
        p[0xB] = 0x64;
        p[8] = D_801ED46C;
        p[9] = D_801ED470;
        p[0xA] = D_801ED474;
        ((u16 *)p)[6] = rec[4];
        ((u16 *)p)[7] = rec[5];
        p[0x10] = rec[0];
        p[0x11] = rec[1];
        ((u16 *)p)[9] = 0x7800;
        ((u16 *)p)[10] = rec[6];
        ((u16 *)p)[11] = rec[7];
        addPrim(D_800BA0E4[w->frame], p);
        p += 0x18;
        rec += 8;
    }
    SetDrawEnv((DR_ENV *)p, &D_8018DEB0);
    addPrim(D_800BA0E4[w->frame], p);
    p += 0x40;
    g_PrimNext = (s32)p;
}

/* the value UpdateClockTint works out on map 0x1010 (0 or 0x1F, -1 during a palette fade). No jal or pointer to this
   function was found in any stage image, village shop block or overlay (r337): computed, never read. Its purpose is
   Unconfirmed */
s32 GetTint1010Fade(void) {
    return D_801ED454;
}

/* the distance between two 16.16 positions (whole parts) */
s32 PosDistGte(Fixed *a, Fixed *b) {
    VECTOR d;
    VECTOR s;
    d.vx = a[0].h.i - b[0].h.i;
    d.vy = a[1].h.i - b[1].h.i;
    d.vz = a[2].h.i - b[2].h.i;
    gte_ldlvl(&d);
    gte_sqr12();
    gte_stlvnl(&s);
    return SquareRoot12(s.vx + s.vy + s.vz);
}

/* from a 16.16 position to a point */
s32 PosSVecDistGte(Fixed *a, SVECTOR *b) {
    VECTOR d;
    VECTOR s;
    d.vx = a[0].h.i - b->vx;
    d.vy = a[1].h.i - b->vy;
    d.vz = a[2].h.i - b->vz;
    gte_ldlvl(&d);
    gte_sqr12();
    gte_stlvnl(&s);
    return SquareRoot12(s.vx + s.vy + s.vz);
}

/* between two points */
s32 SVecDistGte(SVECTOR *a, SVECTOR *b) {
    VECTOR d;
    VECTOR s;
    d.vx = a->vx - b->vx;
    d.vy = a->vy - b->vy;
    d.vz = a->vz - b->vz;
    gte_ldlvl(&d);
    gte_sqr12();
    gte_stlvnl(&s);
    return SquareRoot12(s.vx + s.vy + s.vz);
}

/* the squared distance from a 16.16 position to a point */
s32 PosSVecDistSq12(Fixed *a, SVECTOR *b) {
    VECTOR d;
    VECTOR s;
    d.vx = a[0].h.i - b->vx;
    d.vy = a[1].h.i - b->vy;
    d.vz = a[2].h.i - b->vz;
    Square12(&d, &s);
    return s.vx + s.vy + s.vz;
}

/* 1 when the point's z lies 0x2C1 to 0x2FF from D_80126CB0 */
s32 IsFocusZInRing(SVECTOR *v) {
    s32 d;
    if ((d = v->vz - D_80126CB0) < 0) {
        d = -d;
    }
    return d >= 0x2C1 && d < 0x300;
}

/* Musashi's focus 0x300 to 0x340 from the point (squared) */
s32 IsFocusInRing(SVECTOR *p) {
    s32 v[3];
    s32 r[3];
    v[0] = g_Player.focus[0] - p->vx;
    v[1] = g_Player.focus[1] - p->vy;
    v[2] = g_Player.focus[2] - p->vz;
    gte_ldlvl(v);
    gte_sqr0();
    gte_stlvnl(r);
    return r[0] + r[1] + r[2] > 0x90000 && r[0] + r[1] + r[2] < 0xA9000;
}

/* the spawn list's free definitions in range get their actors */
void SpawnRangeList(void) {
    SpawnDef *d = g_SpawnListRanged;
    StageActor *a;
    if (d != NULL) {
        for (; (u16)d->kind != 0; d++) {
            if (!(d->flags & 0x8000)) {
                a = FindFreeActorScan();
                if (a == NULL) {
                    return;
                }
                if (IsSpawnRowInRange(d) != 0) {
                    SpawnActorFromDefAt(d, a);
                }
            }
        }
    }
}

/* a free actor */
StageActor *FindFreeActorScan(void) {
    StageActor *a;
    s32 i;
    for (a = g_Actors, i = 0; i < 0x60; i++, a++) {
        if (a->kind == 0) {
            return a;
        }
    }
    return NULL;
}

extern s32 D_801274D8;
extern s32 D_801274DC;
extern s32 SVecDistSq();
extern s32 (*D_801274D0)(SpawnDef *d);  /* replaces the range test of IsSpawnRowInRange when set */

s32 IsSpawnRowInRange(SpawnDef *d) {
    if (D_801274D0 == NULL) {
        s32 r = SVecDistSq(g_Player.focus, d);
        if (D_801274D8 < r && r < D_801274DC) return 1;
        return 0;
    }
    return D_801274D0(d);
}

/* the fixed list spawned, and the range list's definitions all marked free */
void SpawnFixedList(void) {
    SpawnDef *d = g_SpawnListFixed;
    if (d != NULL) {
        for (; (u16)d->kind != 0; d++) {
            SpawnFromDef(d);
        }
    }
    d = g_SpawnListRanged;
    if (d != NULL) {
        for (; (u16)d->kind != 0; d++) {
            d->flags &= 0x7FFF;
        }
    }
}

void OpenFreezeScreen(void) {
    func_800D24A0(2);
    g_SubscreenHook = FreezeScreenFrame;
}

void OpenItemFullScreen(void) {
    if (func_800D0EC4() == 0) {
        g_Work.unkA3E5 = 1;
        g_Work.pauseMenu = 2;
        g_Subscreen.unk0 = 1;
        g_Subscreen.mode = 0;
        g_SubscreenHook = ItemFullFrame;
    }
}

/* the stage's frame: pads read, then the mode's step */
void SubscreenFrame(void) {
    TickPlayTime();
    HudFrame();
    g_Subscreen.padPressed = GetPadPressedDirWide(0);
    g_Subscreen.padHeld = GetPadHeldDirWide(0);
    D_8018E8C0[g_Subscreen.mode]();
    StepRumbleScript();
    StageModeNop();
    g_Subscreen.frames++;
}

void OpenPauseScreen(void) {
    func_800D24A0(0);
    g_SubscreenHook = SubscreenFrame;
}

/* the stage mode's opening: the message tables cleared, and with the right cards and maps the five gauges start at
   three quarters (mode + 1); otherwise mode 6 with item 7 */
void PauseMenuOpen(void) {
    s16 i;
    s32 v;
    Subscreen *m;
    ResetSubscreen();
    g_Subscreen.cursor = 0;
    g_Subscreen.unk14 = g_LuminaSelection;
    for (i = 0; i < 8; i++) {
        D_80115148[i].v = 0;
        D_80115140[i].v = 0;
    }
    if (GetProgress() >= 5 && D_800B9A08 != 0x302A && D_800B9A08 != 0x3073) {
        for (i = 0, m = &g_Subscreen; i < 5; i++) {
            m->unk58[i] = v = D_8018E8AC[i] * 3 >> 2;
            D_80115188[i].v = v;
        }
        D_8018E884[0] = 2;
        D_8018E884[1] = 1;
        g_Subscreen.mode++;
    } else {
        ResetSubscreen();
        g_Subscreen.cursor = 7;
        D_8018E884[1] = 0;
        D_8018E884[0] = 0;
        g_Subscreen.mode = 6;
    }
}

void PauseMenuReopen(void) {
    func_800D24A0(0);
    PauseMenuOpen();
}

void ResetSubscreen(void) {
    g_Subscreen.fade = 0;
    g_Subscreen.message = 0;
    if (g_Subscreen.cursor >= 4) {
        g_Subscreen.cursor -= 3;
    }
    g_Subscreen.unk48[0] = 0x106;
    if (!(GetFlag(0x1C) & 0xFF)) {
        D_801ED488 = D_8018E524;
        D_801ED48C = D_8018E5B0;
    } else {
        D_801ED488 = D_8018E53C;
        D_801ED48C = D_8018E5B8;
    }
    g_Subscreen.unk48[1] = 0x104;
    g_Subscreen.unk48[2] = 0x104;
    g_Subscreen.unk48[3] = 0x129;
    g_Subscreen.unk48[5] = 0x103;
    g_Subscreen.unk48[7] = 0x105;
    g_Subscreen.unk18 = 0;
    g_Subscreen.unk1E = 0;
    if (g_Subscreen.unk0 == 3) {
        PlaySoundId(0x46E, 0);
    } else {
        PlayMenuSound(0);
    }
}

/* the stage mode's item check: the held item (g_LuminaSelection) taken when it changed and usable; the gauges from D_8018E8AC */
void RequestSubscreenClose(void) {
    s16 *p;
    s16 i;
    s32 v;
    Subscreen *m;

    g_WorkPauseBlock = 0;
    CloseMessage0();
    p = &g_Subscreen.unk14;
    if (g_LuminaSelection != *p) {
        CancelTechnique();
        if (g_LuminaSelection & 0x7F) {
            *p = g_LuminaSelection & 0x7F;
            if (*p == 0 || func_800D0488(*p) == 0) goto loop;
        }
    }
    *p = 0;
loop:
    for (i = 0, m = &g_Subscreen; i < 5; i++) {
        m->unk58[i] = v = D_8018E8AC[i] >> 6;
        D_80115188[i].v = v;
    }
    PlayMenuSound(7);
    g_Subscreen.mode = 4;
}

void PauseMenuTop(void) {
    SVECTOR unused;
    if (CheckMenuSoftReset() == 0) {
        D_801151D0 = D_801151C8[g_Work.frame];
        MoveColumnCursor();
        DrawSubscreenColumns(0, 5);
        UpdateMessage0();
        if (g_Subscreen.padPressed & 0x40) {
            if (g_Subscreen.cursor == 0 && D_800B9A08 == 0x308F) {
                PlaySoundId(0x466, 0);
            } else {
                if (g_Subscreen.cursor != 4) g_Subscreen.message = 0;
                if (g_Subscreen.cursor == 1 || g_Subscreen.cursor == 2) g_Subscreen.unk3C = 0;
                PlaySoundId(0x45D, 0);
                g_Subscreen.mode++;
            }
        } else if (g_Subscreen.padPressed & 0x810) {
            RequestSubscreenClose();
        }
    }
}

void PauseMenuBrowse(void) {
    s16 r;
    s32 w;
    u16 k;
    SVECTOR unused;
    if (CheckMenuSoftReset() == 0) {
        D_801151D0 = D_801151C8[g_Work.frame];
        r = SubscreenColumnInput();
        k = g_Subscreen.cursor;
        if (k >= 4) {
            DrawSubscreenColumns((s16)k, (s16)(k + 1));
        }
        DrawSubscreenColumns(0, 5);
        if (D_8011511A == 5) {
            w = GetSubscreenDescription(2, GetColumnEntry(2));
        } else {
            w = GetSubscreenDescription((s16)D_8011511A, GetColumnEntry(D_8011511A));
        }
        if (w != 0 && w != g_Subscreen.message) {
            g_Subscreen.message = w;
            CloseMessage0();
            OpenMessageAt(w, D_8018E888);
        }
        UpdateMessage0();
        if ((g_Subscreen.padPressed & 0x10) && g_Subscreen.cursor < 5 && r == 0) {
            g_Subscreen.unk18 = 0;
            PlaySoundId(0x466, 0);
            if (g_Subscreen.cursor != 4) {
                OpenMessageAt(GetPauseHint(), D_8018E888);
            }
            g_Subscreen.mode--;
        } else if ((g_Subscreen.padPressed & 0x800) || g_Subscreen.unk1A[0] != 0) {
            RequestSubscreenClose();
        }
    }
}

void PauseMenuConfigOnly(void) {
    SVECTOR unused;
    if (CheckMenuSoftReset() == 0) {
        D_801151D0 = D_801151C8[g_Work.frame];
        SubscreenColumnInput();
        DrawSubscreenColumns(7, 8);
        if (g_Subscreen.cursor != 7 || (g_Subscreen.padPressed & 0x810)) {
            RequestSubscreenClose();
            g_Subscreen.mode = 4;
        }
    }
}

void PauseMenuSlideIn(void) {
    s16 i;
    s32 v;
    SVECTOR unused;
    Subscreen *m;
    D_801151D0 = D_801151C8[g_Work.frame];
    DrawSubscreenColumns(0, 5);
    for (i = 0; i < 5; i++) {
        v = D_80115168[i].v * 3 >> 2;
        D_80115188[i].v = v;
        D_80115168[i].v -= v;
    }
    if (D_8018E884[1] < 3) D_8018E884[1]++;
    D_8018E884[0] += 2;
    if (g_Subscreen.fade++ >= 5) {
        OpenMessageAt(GetPauseHint(), D_8018E888);
        for (i = 0, m = &g_Subscreen; i < 5; i++) {
            m->unk78[i] = 0;
            D_80115168[i].v = 0;
        }
        g_Subscreen.mode++;
    }
}

void PauseMenuSlideOut(void) {
    s16 i;
    s32 v;
    s32 r;
    if (g_Subscreen.fade != 0 && --g_Subscreen.fade != 0) {
        D_801151D0 = g_Subscreen.unkB8[g_Work.frame];
        DrawSubscreenColumns(0, 5);
        for (i = 0; i < 5; i++) {
            v = D_80115188[i].v * 3;
            D_80115188[i].v = v;
            D_80115168[i].v += v;
        }
        if (g_Subscreen.fade < 3) D_8018E884[1]--;
        if ((D_8018E884[0] -= 2) < 0) D_8018E884[0] = 0;
    }
    if (g_Subscreen.unk14 != 0) {
        if (func_800D0488(g_Subscreen.unk14) == 0) return;
        g_Subscreen.unk14 = 0;
    }
    if (g_Subscreen.fade == 0) {
        if (g_Subscreen.unk4 == (g_Work.frame ^ 1)) {
            func_800D2624();
        } else {
            g_Subscreen.mode++;
        }
    }
}

/* the fade in; then window 0 opens with the stage's message (unless unk0 is set) */
void SubscreenFadeIn(void) {
    g_Subscreen.fade += 0x10;
    if (g_Subscreen.fade >= 0x40) {
        if (g_Subscreen.unk0 == 0) {
            OpenMessageAt(GetPauseHint(), D_8018E888);
        }
        g_Subscreen.mode++;
    }
}

void SubscreenFadeOut(void) {
    if (g_Subscreen.fade != 0) g_Subscreen.fade -= 0x10; if (g_Subscreen.fade == 0) {
        if (g_Subscreen.unk4 == (g_Work.frame ^ 1)) {
            func_800D2624();
        } else {
            g_Subscreen.mode++;
        }
    }
}

void MoveColumnCursor(void) {
    s16 n = 0;
    if (g_Subscreen.cursor < 3) {
        if (g_Subscreen.padPressed & 0x2000) {
            n = 1;
            if (++g_Subscreen.cursor >= 3) g_Subscreen.cursor = 0;
        }
        if ((u16)g_Subscreen.padPressed & 0x8000) {
            if (--g_Subscreen.cursor >= 3) g_Subscreen.cursor = 2;
            n++;
        }
        if (g_Subscreen.padPressed & 0x5000) {
            g_Subscreen.cursor = 3;
            n++;
        }
    } else if (g_Subscreen.padPressed & 0x5000) {
        g_Subscreen.cursor = 0;
        n = 1;
    }
    if (n) PlayMenuSound(2);
}

extern u16 D_80115120;
extern u16 D_80115122;
extern u8 D_80115152;
extern u8 D_8018E5A8[];
extern u8 D_8018E5C0[];
extern u16 D_8018E4C4[];
extern s32 SetLuminaSelection(s32 arg0);
extern s32 DoItemAction();
extern void SwapItemSlots();
extern s32 ChangeConfigRow();
extern void UpdateConfigArrows();
extern s16 D_8011512E;

s16 SubscreenColumnInput(void) {
    u16 rep;
    u16 pad;
    s16 i;
    s32 n;
    s16 moved;
    s16 d;
    u8 *a;
    u8 *b;
    u8 c;
    u8 e;
    s32 m;
    u16 k;

    rep = g_Subscreen.padHeld;
    do { /* MATCH-TRICK: ends cse1's block (cse2 relates the +0x10 field to the base) */
        moved = 0;
    } while (0);
    if (rep != 0) {
        if (rep == *(u16 *)&g_Subscreen.unk10) {
            if (--D_80115122 == 0) {
                D_8011511E = rep & 0xF000;
                D_80115122 = 3;
            }
        } else {
            *(u16 *)&g_Subscreen.unk10 = rep;
            D_80115122 = 6;
        }
    } else {
        D_80115120 = 0;
        D_80115122 = 12;
    }
    for (i = 0; i < 6; i++) {
        if (!(GetFlag(D_8018E5A8[i]) & 0xFF)) break;
    }
    g_Subscreen.unk48[0] = i | 0x100;
    switch (D_8011511A) {
    case 0:
        n = GetColumnEntry(0);
        if ((GetFlag(D_8018E5A8[(s16)n]) & 0xFF) && (D_8011511E & 0x40)) {
            SetLuminaSelection((u8)(n + 1));
            PlaySoundId((s16)n ? 0x461 : 0x460, 0);
        }
        break;
    case 1:
        if (D_8011511E & 0x40) {
            D_80115128 = GetColumnEntry(1) + 1;
            D_8011511A = 2;
            PlayMenuSound(3);
            return 1;
        }
        if (D_80115128 == 4) {
            UpdateConfigArrows();
        }
        break;
    case 2:
        switch (D_80115128) {
        case 0:
        case 2:
        case 3:
            break;
        case 1:
            n = GetColumnEntry(2);
            if ((u16)g_Subscreen.padPressed & 0x40) {
                if (D_8011512E == 0) {
                    if ((GetVar(D_8018E5C0[(s16)n]) & 0xFF) && ((u16)g_Subscreen.padPressed & 0x40)) {
                        D_8011511A = 5;
                        *(u16 *)&D_80115152 = 0;
                        PlayMenuSound(3);
                        return 1;
                    }
                    PlayMenuSound(5);
                } else {
                    SwapItemSlots((s16)n, D_8011512E & 0xF);
                    D_8011512E = 0;
                    PlayMenuSound(3);
                    return 1;
                }
            } else if ((u16)g_Subscreen.padPressed & 0x20) {
                if (D_8011512E == 0) {
                    D_8011512E = n | 0x8000;
                } else {
                    SwapItemSlots((s16)n, D_8011512E & 0xF);
                    D_8011512E = 0;
                }
                PlayMenuSound(3);
            }
            break;
        case 4:
            if (D_8011511E & 0xA000) {
                moved = ChangeConfigRow(2);
            }
            UpdateConfigArrows();
            break;
        }
        if (D_80115128 != 0 && (D_8011511E & 0x10) && g_Subscreen.unk0 != 1) {
            D_8011511E &= ~0x10;
            D_8011511A = 1;
            D_8011512E = 0;
            PlayMenuSound(6);
        }
        break;
    case 3:
        if (g_Subscreen.unk3E == 0 && (D_8011511E & 0x40)) {
            D_8011511A += 3;
            PlayMenuSound(3);
            return 1;
        }
        break;
    case 4:
        break;
    case 5:
        pad = D_8011511E;
        if (pad & 0x40) {
            d = DoItemAction(D_80115152);
            if (d == 0) break;
            if (d < 0) {
                g_Subscreen.unk1A[0] = 1;
                break;
            }
            D_8011511A -= 3;
            PlayMenuSound(4);
            return 1;
        } else if (pad & 0x10) {
            goto clear;
        }
        break;
    case 6:
        if (D_8011511E & 0x10) {
        clear:
            g_Subscreen.padPressed &= ~0x10;
            D_8011511A -= 3;
            PlayMenuSound(6);
            return 1;
        }
        break;
    case 7:
        if (D_8011511E & 0xA000) {
            moved = ChangeConfigRow(7);
        }
        UpdateConfigArrows();
        break;
    }
    k = g_Subscreen.cursor;
    a = (u8 *)&g_Subscreen + 0x38 + k * 2;
    b = (u8 *)&g_Subscreen + 0x48 + k * 2;
    if (k != 2 && b[0] < 2) {
        return 0;
    }
    if (D_8011511E & 0x1000) {
        a[0]--;
        moved = 1;
        if (a[0] >= 0x80) {
            if (D_8011511A != 3) {
                a[0] = b[0] - 1;
            } else {
                a[0] = 0;
                moved = 0;
            }
        }
    }
    if (D_8011511E & 0x4000) {
        c = a[0];
        a[0] = c + 1;
        moved = 1;
        if (a[0] >= b[0]) {
            if (D_8011511A != 3) {
                a[0] = 0;
            } else {
                a[0] = c;
                moved = 0;
            }
        }
    }
    if (D_8011511A == 2 && D_80115128 == 1) {
        if (D_8011511E & 0x8000) {
            a[1]--;
            moved = 1;
            if (a[1] >= 0x80) {
                a[1] = b[1] - 1;
            }
        }
        if (D_8011511E & 0x2000) {
            a[1]++;
            moved = 1;
            if (a[1] >= b[1]) {
                a[1] = 0;
            }
        }
    } else {
        e = a[0];
        m = D_8011511A;
        d = (s8)e - (s8)D_80115140[m].v;
        if (d > 0) {
            D_80115140[m].v = e;
        } else if (d < 0) {
            D_80115140[m].v = e;
        }
    }
    if (D_8011511A == 1) {
        D_80115128 = GetColumnEntry(1) + 1;
        if (D_8011511E & 0x5000) {
            g_Subscreen.unk3C = 0;
        }
    }
    g_Subscreen.unk48[2] = D_8018E4C4[D_80115128];
    if (moved) {
        PlayMenuSound(1);
    }
    return 0;
}

extern s32 D_8018E4B0;
extern u16 D_8011516A[];
extern GsOT g_FrontOt[];
extern u8 D_8018DF0C;
extern u8 D_8018E20C;
extern u8 D_8018E30C;
extern u8 D_8018E37C;
extern u8 *D_8018E470[];
extern s32 D_8018E490[];
extern void BuildPlayTimeText();
extern s32 BuildStatusText();
extern s32 DrawColumnCursors();
extern s32 DrawStatusExpBars();
extern s32 GetSubscreenEntryText();
extern void SjisToGlyphs();
extern s32 func_800D2650();
extern s32 func_800D27DC();
extern s32 func_800D29F8();
extern s32 DrawMessage0();
extern s32 DrawBalloonFrame();
extern void SetDrawMode();

void DrawSubscreenColumns(s32 a0, s32 a1) {
    u8 buf[0x48];
    u32 col;
    s16 i;
    s16 n;
    s16 j;
    s32 p;
    s32 r;
    u8 *xy;
    s32 f;
    s32 c;
    u8 d;
    s32 t;
    s32 k;
    s32 off;
    s32 id;
    s16 i0 = a0;

    n = a1;
    BuildPlayTimeText();
    BuildStatusText();
    p = DrawColumnCursors(D_801151D0, i0, n);
    if (D_8011511A < 6) {
        p = DrawStatusExpBars(p);
    }
    for (i = i0; i < n; i++) {
        if (i == D_8011511A || i == 2 || i == 4) {
            f = 0;
        } else {
            f = 0xFF;
        }
        xy = &D_8018E30C + i * 4;
        if (i != 5) {
            if (i == 2) {
                r = ((s32 *)&D_8018E4B0)[D_80115128];
            } else {
                r = D_8018E490[i];
            }
        } else {
            r = GetSubscreenEntryText(2, (s16)GetColumnEntry(2), &col);
        }
        SjisToGlyphs(r, buf);
        p = func_800D2650(p, buf, (s16)(AF(xy, u16, 0) + D_8011516A[i * 2]), AF(xy, s16, 2), 1, f ? 0x585858 : 0x808080);
        xy = D_8018E470[i];
        j = 0;
        if (xy != NULL) {
            if (i == 2 && D_80115128 != 0) {
                xy = &D_8018E37C;
            }
            c = f;
            id = i;
            k = id * 4;
            for (;; xy += 4) {
                r = GetSubscreenEntryText(id, j++, &col);
                if (r == 0) {
                    break;
                }
                if (r < 0) {
                    SjisToGlyphs(r, buf);
                    t = 1;
                    if (id == 0 && (g_LuminaSelection & 0x7F) == j) {
                        t = 0xB6;
                    }
                    if (c) {
                        col -= 0x282828;
                    }
                    p = func_800D2650(p, buf, (s16)(AF(xy, u16, 0) + AF(D_8011516A, u16, k)), AF(xy, s16, 2), t, col);
                }
            }
        }
        SetDrawMode(p, 0, 0, 0x15, 0);
        *(u32 *)p = 0x02000000;
        addPrim(g_FrontOt[((u16 *)&D_800B9A08)[-3]].org + 2, p);
        d = f;
        off = i * 4;
        p = func_800D27DC(d != 0, p + 0x28, &D_8018DF0C + i * 0x60, 8, AF(D_8011516A, s16, off));
        p = func_800D29F8(d, p, &D_8018E20C + i * 0x20, 2, AF(D_8011516A, s16, off));
    }
    if (D_8018E884[0] == 0xE) {
        p = DrawMessage0(p, &g_FrontOt[g_WorkFrame], 2);
    }
    if (D_8018E884[0] != 0 && D_8018E884[1] != 0) {
        p = DrawBalloonFrame(p, g_FrontOt[g_WorkFrame].org + 2, D_8018E884 - 2, 0x8000);
    }
    D_801151D0 = p;
}

extern u8 D_8018E5CC[];
extern u8 D_8018E5D3[];
extern u8 D_8018E5D4[];
extern u8 D_80115143;
extern s32 D_8018E4FC[];
extern s32 D_8018E514[];
extern s32 D_8018E4D0;
extern s32 D_8010EDE8[][3];
extern s32 D_8018E4E4[];
extern s32 D_8010F3C4[];
extern s32 D_8018E554;
extern s32 D_8018E558[];
extern u8 *D_8018E564;

s32 GetSubscreenEntryText(s32 a0, s32 b0, s32 *c) {
    s16 a = a0;
    s16 b = b0;
    s32 ret;
    s32 v;
    s32 w;

    *c = 0x808080;
    ret = 0;
    switch (a) {
    case 0:
        if (b < 6) {
            if (!(GetFlag(D_8018E5A8[b]) & 0xFF)) {
                return 1;
            }
            ret = D_8018E4FC[b];
        }
        break;
    case 1:
        if (b < 4) {
            ret = D_8018E514[b];
        }
        break;
    case 2:
        switch (D_80115128) {
        case 0:
            if (b < 5) {
                ret = (&D_8018E4D0)[b];
            }
            break;
        case 1:
            if (b < 12) {
                v = GetVar(D_8018E5C0[b]) & 0xFF;
                if (!v) {
                    return 1;
                }
                ret = D_8010EDE8[v][0];
            }
            break;
        case 2:
            if (b < 6) {
                if (!(GetFlag(D_801ED48C[b]) & 0xFF)) {
                    return 1;
                }
                ret = ((s32 *)D_801ED488)[b];
            }
            break;
        case 3:
            if (b < 6) {
                if (!(GetFlag(D_8018E5CC[b]) & 0xFF)) {
                    return 1;
                }
                ret = D_8018E4E4[b];
            }
            break;
        case 4:
            if (b < 5) {
                ret = ((s32 *)&D_8018E564)[b];
            }
            break;
        }
        break;
    case 3:
        if (b <= 0) {
            b += D_80115143;
            if (b != 0) {
                if (!(GetVar(D_8018E5D3[b]) & 0xFF)) {
                    *c = 0x804040;
                }
                ret = D_8010F3C4[b];
            } else {
                ret = D_8018E554;
            }
        }
        break;
    case 5:
        if (b < 3) {
            ret = D_8018E558[b];
        }
        break;
    case 6:
        if (b < 0x28) {
            if (!(GetVar(D_8018E5D4[b]) & 0xFF)) {
                *c = 0x804040;
            }
            w = b + 1;
            ret = D_8010F3C4[w];
        }
        break;
    case 7:
        if (b < 5) {
            ret = ((s32 *)&D_8018E564)[b];
        }
        break;
    }
    return ret;
}

extern u8 D_801117EC;
extern u8 D_801117B4;
extern u8 D_80112B58;
extern u8 D_80112B90;
extern u8 D_80112BA8;
extern u8 D_80112BC8;
extern u8 D_8018E5A8[];
extern u8 D_8018E5C0[];
extern u8 D_8018E5CC[];
extern u8 D_8018E5D3[];
extern s32 D_8018E5FC[];
extern s32 D_8018E614[];
extern s32 D_8018E62C[];
extern s32 D_8018E63C[];
extern s32 D_8018E654[];
extern s32 D_8018E66C[];
extern s32 D_8018E680[];
extern s32 (*D_8018E8E0[])();
extern s32 (*D_8018E8F0[])();

s32 GetSubscreenDescription(s16 a, s16 b) {
    s32 ret = (s32)&D_801117EC;
    s32 v;
    s32 w;

    switch (a) {
    case 0:
        if (GetFlag(D_8018E5A8[b]) & 0xFF) {
            ret = D_8018E5FC[b];
        }
        break;
    case 1:
        ret = D_8018E62C[b];
        break;
    case 2:
        switch (D_80115128) {
        case 0:
            if (!D_8018E8F0[b]()) {
                b = 5;
            } else if (D_8018E8E0[b]()) {
                b = 4;
            }
            ret = D_8018E63C[b];
            break;
        case 1:
            v = GetVar(D_8018E5C0[b]) & 0xFF;
            if (v) {
                ret = D_8018E680[v];
            }
            break;
        case 2:
            if (GetFlag(D_801ED48C[b]) & 0xFF) {
                if (b == 5 && (GetFlag(0x1C) & 0xFF)) {
                    ret = (s32)&D_801117B4;
                } else {
                    ret = D_8018E614[b];
                }
            }
            break;
        case 3:
            if (GetFlag(D_8018E5CC[b]) & 0xFF) {
                ret = D_8018E654[b];
            }
            break;
        case 4:
            ret = D_8018E66C[b];
            break;
        }
        break;
    case 5:
        v = GetVar(D_8018E5C0[b]) & 0xFF;
        if (v) {
            ret = D_8018E680[v];
        }
        break;
    case 3:
        if (b != 0) {
            w = GetVar(D_8018E5D3[b]) & 0xFF;
            if (w == 0) {
                ret = (s32)&D_80112B58;
            } else if (w == 1) {
                ret = (s32)&D_80112B90;
            } else {
                ret = (s32)&D_80112BA8;
            }
        } else {
            ret = (s32)&D_80112BC8;
        }
        break;
    case 4:
    case 6:
    case 7:
    default:
        ret = 0;
        break;
    }
    return ret;
}

extern s32 GetVibrationOff();
extern s32 GetOptionD();
extern s32 GetMusicVolume();
extern s32 GetEffectsVolume();
extern s32 GetSoundMode();
extern s32 SetVibrationOff(s32 a);
extern s32 SetOptionD(s32 a);
extern void SetMusicVolume(s32 a);
extern void SetEffectsVolume(s32 a);
extern s32 SetSoundMode(s32 a);
extern u8 D_80062BDC;

s32 ChangeConfigRow(s32 arg0) {
    s16 n = arg0;
    s32 ret = 1;
    s16 v;
    switch (((u8 *)D_80115148)[n * 2]) {
    case 0:
        v = GetVibrationOff() ^ 1;
        SetVibrationOff(v);
        if (v == 0) {
            StartRumbleScript(&D_80062BDC);
        }
        break;
    case 1:
        SetOptionD((s16)(GetOptionD() ^ 1));
        break;
    case 2:
        v = GetMusicVolume();
        if (D_8011511E & 0x8000) {
            v--;
            if (v < 0) {
                v = 0;
                ret = 0;
            }
        } else {
            v++;
            if (v >= 8) {
                v = 7;
                ret = 0;
            }
        }
        SetMusicVolume(v);
        PlaySoundId(0x21, (u16)v);
        break;
    case 3:
        v = GetEffectsVolume();
        if (D_8011511E & 0x8000) {
            v--;
            if (v < 0) {
                v = 0;
                ret = 0;
            }
        } else {
            v++;
            if (v >= 8) {
                v = 7;
                ret = 0;
            }
        }
        SetEffectsVolume(v);
        PlaySoundId(0x22, (u16)v);
        break;
    case 4:
        v = GetSoundMode() ^ 1;
        SetSoundMode(v);
        PlaySoundId(v == 0 ? 0xC : 0xB, 0);
        break;
    }
    return ret;
}

extern u8 *D_8018E564;
extern u8 *D_8018E568;
extern u8 *D_8018E56C;
extern u8 *D_8018E570;
extern u8 *D_8018E574;
extern u16 *D_8018E578[];
extern u16 *D_8018E580[];
extern u16 *D_8018E5A0[];
extern s32 GetVibrationOff();
extern s32 GetOptionD();
extern s32 GetMusicVolume();
extern s32 GetEffectsVolume();
extern s32 GetSoundMode();

void UpdateConfigArrows(void) {
    u8 *o;
    u16 *p;

    o = D_8018E564;
    p = D_8018E578[GetVibrationOff()];
    AF(o, u16, 0x16) = *p++;
    AF(o, u16, 0x18) = *p++;
    AF(o, u16, 0x1A) = *p;
    o = D_8018E568;
    p = D_8018E578[GetOptionD()];
    AF(o, u16, 0x16) = *p++;
    AF(o, u16, 0x18) = *p++;
    AF(o, u16, 0x1A) = *p;
    AF(D_8018E56C, u16, 0x18) = *D_8018E580[GetMusicVolume()];
    AF(D_8018E570, u16, 0x18) = *D_8018E580[GetEffectsVolume()];
    o = D_8018E574;
    p = D_8018E5A0[GetSoundMode()];
    AF(o, u16, 0x12) = *p++;
    AF(o, u16, 0x14) = *p++;
    AF(o, u16, 0x16) = *p++;
    AF(o, u16, 0x18) = *p++;
    AF(o, u16, 0x1A) = *p++;
    AF(o, u16, 0x1C) = *p;
}

/* r287: matched with the loop counter stepped on two paths (m = ++n). The allocator counts the extra site before
   cross-jumping merges it, which ranks n above k and the mask, so they land in a2, a3 and t0. */
extern u16 D_8018E32C[];
extern u16 D_8018E3AC[];
extern s16 D_8018E88C[];
extern s16 D_8018E89C[];
extern u8 D_80115158[];

s32 DrawColumnCursors(s32 p, s32 a0, s32 b0) {
    s16 i;
    s16 end = b0;
    u16 *tbl;
    s16 j;
    s32 n;
    u16 k;
    s16 x;
    s16 y;
    s16 c;
    s16 d;
    s32 m;

    for (i = a0; i < end; i++) {
        if (g_Subscreen.unk0 == 0 && g_Subscreen.mode != 3 && g_Subscreen.mode < 6) {
            if (i == g_Subscreen.cursor) {
                p = DrawHandCursor(p, &D_8018E32C[i * 2], i, D_8018E88C[g_Subscreen.frames & 7], 0);
            }
        } else {
            tbl = (u16 *)D_8018E470[i];
            if (tbl != NULL && i == g_Subscreen.cursor && i != 6) {
                if (i == 2 && g_Subscreen.unk18 != 0) {
                    tbl = (u16 *)&D_8018E37C;
                }
                if (i != 3) {
                    j = GetColumnEntry(i) * 2;
                } else {
                    j = (((u8 *)D_80115148)[6] - D_80115140[3].v) * 2;
                }
                p = DrawHandCursor(p, tbl, i, D_8018E89C[g_Subscreen.frames & 7], j);
                if (i == 2 && g_Subscreen.unk18 == 1 && g_Subscreen.unk1E != 0) {
                    p = DrawHandCursor(p, tbl, 2, 8, (g_Subscreen.unk1E & 0xF) * 2);
                }
            }
        }
        if (i == 3 && g_Subscreen.cursor == i && (g_Subscreen.frames & 8)) {
            k = g_Subscreen.cursor;
            n = 0;
            do {
                if ((s16)n == 0) {
                    c = D_80115140[k].v;
                    if (c == 0) {
                        goto nx;
                    }
                    AF(p, u8, 0xD) = 0x30;
                    y = D_8018E3AC[1] - 4;
                    AF(p, s16, 0xA) = y;
                } else {
                    c = (s8)D_80115158[k << 1];
                    d = ((s8 *)D_80115140)[k];
                    if (c - d < 2) {
                        m = ++n;
                        continue;
                    }
                    AF(p, u8, 0xD) = 0x38;
                    y = D_8018E3AC[1] + 3;
                    AF(p, s16, 0xA) = y;
                }
                AF(p, s32, 0) = 0x04000000;
                AF(p, s32, 4) = 0x64808080;
                AF(p, u8, 0xC) = 0x78;
                AF(p, s16, 0xE) = 0x4056;
                x = D_8018E3AC[0] + AF(D_8011516A, u16, k << 2) + 0x4A;
                AF(p, s16, 8) = x;
                AF(p, s16, 0x12) = 8;
                AF(p, s16, 0x10) = 8;
                addPrim(g_FrontOt[((u16 *)&D_800B9A08)[-3]].org + 2, p);
                p += 0x14;
            nx:
                m = ++n;
            } while ((s16)m < 2);
        }
    }
    return p;
}

extern u16 D_8011516A[];
extern GsOT g_FrontOt[];

s32 DrawHandCursor(u8 *p, u16 *tbl, s32 i0, s32 x, s16 j) {
    s16 i = i0;

    AF(p, s32, 0) = 0x04000000;
    AF(p, s32, 4) = 0x64808080;
    AF(p, u8, 0xC) = 0x70;
    AF(p, u8, 0xD) = 0x10;
    AF(p, s16, 0xE) = 0x4056;
    AF(p, s16, 8) = tbl[j] + D_8011516A[i * 2] + (s16)(x - 0xD);
    AF(p, s16, 0xA) = tbl[j + 1] - 4;
    AF(p, s16, 0x12) = 0x10;
    AF(p, s16, 0x10) = 0x10;
    /* g_WorkFrame read as ((u16 *)&D_800B9A08)[-3] and the OT through its GsOT (g_FrontOtOrg = g_FrontOt[].org):
       in-struct reads, so the tag store forces the index reload */
    addPrim(g_FrontOt[((u16 *)&D_800B9A08)[-3]].org + 2, p);
    return (s32)(p + 0x14);
}

extern u8 g_PlayTimeSeconds;
extern u8 g_PlayTimeMinutes;
extern u8 g_PlayTimeHours;
extern s32 D_8018E4A0;
extern s32 func_800D2CA8();
extern s32 func_800D2D10();

void BuildPlayTimeText(void) {
    s32 p;
    s32 r;
    s32 g;
    s32 b;
    s32 t;
    s32 u;

    p = D_8018E4A0;
    r = func_800D2CA8(g_PlayTimeHours, 0x18);
    g = func_800D2CA8(g_PlayTimeMinutes, 0xC);
    b = func_800D2CA8(g_PlayTimeSeconds, 0);
    t = g | 0xB00000;
    u = r | t;
    b |= 0xB00;
    func_800D2D10(u | b, 8, p, 0);
}

extern s32 D_8018E4B0;
extern s32 D_8018E4D0;
extern s32 D_8018E4D4;
extern s32 D_8018E4D8;
extern s32 D_8018E4DC;
extern s32 D_8018E4E0;
extern s32 func_800D2D10();
extern s32 func_800D2CA8();
extern s32 GetAverageLevel();
extern s32 GetRankTitle();
extern s32 GetStat0Level();
extern s32 GetStat0Value();
extern s32 GetStat1Level();
extern s32 GetStat1Value();
extern s32 GetStat2Level();
extern s32 GetStat2Value();
extern s32 GetStat3Level();
extern s32 GetStat3Value();
extern s32 GetOdometer();

s32 BuildStatusText(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;

    if (D_80115128 == 0) {
        temp_s0 = D_8018E4B0;
        func_800D2D10(func_800D2CA8(GetAverageLevel() + 1, 0x18), 2, temp_s0 + 4, 1);
        strcpy(temp_s0 + 0xA, GetRankTitle());
        temp_s0_2 = D_8018E4D0;
        func_800D2D10(func_800D2CA8(GetStat0Level() + 1, 0x18), 2, temp_s0_2 + 0x12, 1);
        func_800D2D10(func_800D2CA8(GetStat0Value(), 0x18), 2, temp_s0_2 + 0x22, -1);
        temp_s0_3 = D_8018E4D4;
        func_800D2D10(func_800D2CA8(GetStat1Level() + 1, 0x18), 2, temp_s0_3 + 0x12, 1);
        func_800D2D10(func_800D2CA8(GetStat1Value(), 0x18), 2, temp_s0_3 + 0x22, -1);
        temp_s0_4 = D_8018E4D8;
        func_800D2D10(func_800D2CA8(GetStat2Level() + 1, 0x18), 2, temp_s0_4 + 0x12, 1);
        func_800D2D10(func_800D2CA8(GetStat2Value(), 0x18), 2, temp_s0_4 + 0x22, -1);
        temp_s0_5 = D_8018E4DC;
        func_800D2D10(func_800D2CA8(GetStat3Level() + 1, 0x18), 2, temp_s0_5 + 0x12, 1);
        func_800D2D10(func_800D2CA8(GetStat3Value(), 0x18), 2, temp_s0_5 + 0x22, -1);
        temp_s0_6 = D_8018E4E0;
        func_800D2D10(func_800D2CA8(GetOdometer(), 4), 7, temp_s0_6 + 0x18, -1);
    }
}

s32 DrawStatusExpBars(s32 p) {
    s16 y;
    u16 v;

    if (D_80115128 == 0) {
        y = D_80115172 + 0x31;
        v = D_8018E36A;
        p = DrawExpBar(p, IsStat0Full(), GetStat0ExpNeeded(), GetStat0Exp(), y, v);
        v = D_8018E36E;
        p = DrawExpBar(p, IsStat1Full(), GetStat1ExpNeeded(), GetStat1Exp(), y, v);
        v = D_8018E372;
        p = DrawExpBar(p, IsStat2Full(), GetStat2ExpNeeded(), GetStat2Exp(), y, v);
        v = D_8018E376;
        p = DrawExpBar(p, IsStat3Full(), GetStat3ExpNeeded(), GetStat3Exp(), y, v);
    }
    return p;
}

s32 DrawExpBar(s32 p, s16 a, s16 b, s16 c, s16 y, s16 v) {
    s32 col;
    s32 w;
    s32 xy;
    s32 xy2;

    col = 0xF800F8;
    if (a != 0) {
        w = 0x5E;
        if (D_80115116 & 1) {
            col = 0xF89C00;
        }
    } else if (b != 0) {
        w = c * 0x5E / b;
    } else {
        w = 0x5E;
        col = 0xF89C00;
    }
    xy = (u16)y | ((v + 10) << 16);
    AF(p, s32, 0) = 0x03000000;
    AF(p, s32, 4) = col | 0x60000000;
    AF(p, s32, 8) = xy;
    AF(p, s32, 0xC) = w | 0x20000;
    addPrim(g_FrontOt[((u16 *)&D_800B9A08)[-3]].org + 2, p);
    p += 0x10;
    AF(p, s32, 4) = 0x60080808;
    AF(p, s32, 0) = 0x03000000;
    AF(p, s32, 8) = xy;
    AF(p, s32, 0xC) = 0x2005E;
    addPrim(g_FrontOt[((u16 *)&D_800B9A08)[-3]].org + 2, p);
    p += 0x10;
    xy2 = (u16)(y - 1);
    AF(p, s32, 4) = 0x60FFFFFF;
    AF(p, s32, 0) = 0x03000000;
    AF(p, s32, 8) = ((v + 9) << 16) | xy2;
    AF(p, s32, 0xC) = 0x20060;
    addPrim(g_FrontOt[((u16 *)&D_800B9A08)[-3]].org + 2, p);
    p += 0x10;
    AF(p, s32, 0) = 0x03000000;
    AF(p, s32, 4) = 0x60E0C0A0;
    AF(p, s32, 8) = ((v + 11) << 16) | xy2;
    AF(p, s32, 0xC) = 0x20060;
    addPrim(g_FrontOt[((u16 *)&D_800B9A08)[-3]].org + 2, p);
    return p + 0x10;
}

extern void SetVar();
extern s32 GetVar16();
extern s32 SetVar16();

void SwapItemSlots(s32 arg0, s32 arg1) {
    s16 a = arg0;
    s16 b = arg1;
    s32 t;

    t = GetVar(a + 0x2F) & 0xFF;
    SetVar(a + 0x2F, GetVar(b + 0x2F) & 0xFF);
    SetVar(b + 0x2F, t);
    t = GetVar16(a * 2 + 0x14);
    SetVar16(a * 2 + 0x14, (s16) GetVar16(b * 2 + 0x14));
    SetVar16(b * 2 + 0x14, (s16) t);
}

extern u8 D_80115149[];
extern u8 D_80115158[];

s32 GetColumnEntry(s16 n) {
    return (s16)(((u8 *)D_80115148)[n * 2] + D_80115149[n * 2] * D_80115158[n * 2]);
}

extern s32 func_800D11F0();
extern s32 func_800D1658();

s32 DoItemAction(s32 arg0) {
    s16 a = arg0;
    s16 r = 0;
    s32 n = 2;
    u8 idx = ((u8 *)D_80115148)[n * 2] + D_80115149[n * 2] * D_80115158[n * 2];

    switch (a) {
    case 0:
        r = func_800D11F0(idx);
        break;
    case 1:
        r = func_800D1658(idx);
        break;
    case 2:
        PlayMenuSound(6);
        r = 1;
        break;
    }
    return r;
}

void FreezeScreenFrame(void) {
    D_8018E900[D_80115112]();
}

void FreezeScreenStart(void) {
    ClearRumbleScript();
    *(s16 *)&D_80115112 += 1;
}

void FreezeScreenWait(void) {
    if ((g_WorkPauseBlock == 0) || (g_WorkPauseDefer != 0)) {
        if (D_80115114 == (g_WorkFrame ^ 1)) {
            func_800D2624();
            return;
        }
        D_80115112 += 1;
    }
}

void ItemFullFrame(void) {
    HudFrame();
    ((SVECTOR *)&D_8011511C)->vy = GetPadPressedDirWide(0);
    ((SVECTOR *)&D_8011511C)->vx = GetPadHeldDirWide(0);
    D_8018E90C[D_80115112]();
    StageModeNop();
    ((SVECTOR *)&D_80115112)->vz += 1;
}

extern u8 D_8018E524[];
extern u8 D_8018E53C[];
extern u8 D_8018E5B0[];

static inline void ResetSubscreenBody(void) {
    g_Subscreen.fade = 0;
    g_Subscreen.message = 0;
    if (g_Subscreen.cursor >= 4) {
        g_Subscreen.cursor -= 3;
    }
    g_Subscreen.unk48[0] = 0x106;
    if (!(GetFlag(0x1C) & 0xFF)) {
        D_801ED488 = D_8018E524;
        D_801ED48C = D_8018E5B0;
    } else {
        D_801ED488 = D_8018E53C;
        D_801ED48C = D_8018E5B8;
    }
    g_Subscreen.unk48[1] = 0x104;
    g_Subscreen.unk48[2] = 0x104;
    g_Subscreen.unk48[3] = 0x129;
    g_Subscreen.unk48[5] = 0x103;
    g_Subscreen.unk48[7] = 0x105;
    g_Subscreen.unk18 = 0;
    g_Subscreen.unk1E = 0;
    if (g_Subscreen.unk0 == 3) {
        PlaySoundId(0x46E, 0);
    } else {
        PlayMenuSound(0);
    }
}

void ItemFullOpen(void) {
    func_800D24A0(1);
    g_Subscreen.cursor = 2;
    ResetSubscreenBody();
    g_Subscreen.unk18 = 1;
    D_8018E884[0] = 0xE;
    D_8018E884[1] = 3;
    g_Subscreen.mode++;
}

void ItemFullBrowse(void) {
    u8 unused[8]; /* MATCH-TRICK: frame pad, the original frame is 8 bytes bigger with nothing stored */
    s32 w;
    u16 k;
    D_801151D0 = D_801151C8[g_WorkFrame];
    SubscreenColumnInput();
    k = g_Subscreen.cursor;
    if (k >= 4) {
        DrawSubscreenColumns((s16)k, (s16)(k + 1));
    }
    DrawSubscreenColumns(2, 3);
    w = GetSubscreenDescription(2, (s16)(((u8 *)D_80115148)[4] + D_80115149[4] * D_80115158[4]));
    if (w != 0 && w != g_Subscreen.message) {
        g_Subscreen.message = w;
        CloseMessage0();
        OpenMessageAt(w, D_8018E888);
    }
    UpdateMessage0();
    if (func_800D0EC4() != 0) {
        g_Subscreen.frames = -8;
        g_Subscreen.mode++;
    }
}

void ItemFullHold(void) {
    u8 unused[8]; /* MATCH-TRICK: frame pad, the original frame is 8 bytes bigger with nothing stored */
    D_801151D0 = D_801151C8[g_WorkFrame];
    DrawSubscreenColumns(2, 3);
    if (D_80115116 == 0) {
        g_WorkPauseBlock = 0;
        D_80115112 += 1;
    }
}

void StageModeNop(void) {
}

extern u16 D_8018E860[];

void PlayMenuSound(s32 n) {
    s16 x = n;
    PlaySoundId(D_8018E860[x * 2 + g_Subscreen.unk0], 0);
}

s16 CheckMenuSoftReset(void) {
    if ((D_8011511C == 0x90F) && (D_8011511E & 0x800)) {
        return SoftReset() != 0;
    }
    return 0;
}

s32 GetPauseHint(void) {
    s32 *var_v0;
    s32 temp_v0;

    temp_v0 = GetProgress();
    if (temp_v0 < 0xA) {
        return (s32) &D_80112C04;
    }
    if (temp_v0 < 0x14) {
        if (GetFlag(0xDF) & 0xFF) {
            return (s32) &D_80112D38;
        }
        if (GetFlag(0xE0) & 0xFF) {
            return (s32) &D_80112CE8;
        }
        var_v0 = &D_80112C50;
        if (GetFlag(0xDE) & 0xFF) {
            return (s32) &D_80112C9C;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x1E) {
        return (s32) &D_80112D78;
    }
    if (temp_v0 < 0x28) {
        return (s32) &D_80112DBC;
    }
    if (temp_v0 < 0x32) {
        return (s32) &D_80113B34;
    }
    if (temp_v0 < 0x3C) {
        var_v0 = &D_80112E14;
        if (!(GetFlag(0xE5) & 0xFF)) {
            return (s32) &D_80112DF4;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x46) {
        return (s32) &D_80112E40;
    }
    if (temp_v0 < 0x50) {
        return (s32) &D_80112E6C;
    }
    if (temp_v0 < 0x5A) {
        return (s32) &D_80112EBC;
    }
    if (temp_v0 < 0x64) {
        return (s32) &D_80112F0C;
    }
    if (temp_v0 < 0x78) {
        return (s32) &D_80112F48;
    }
    if (temp_v0 < 0x82) {
        return (s32) &D_80112F9C;
    }
    if (temp_v0 < 0x85) {
        if (GetFlag(0x9E) & 0xFF) {
            return (s32) &D_80113074;
        }
        var_v0 = &D_8011302C;
        if (!(GetFlag(0xEF) & 0xFF)) {
            return (s32) &D_80112FDC;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x87) {
        return (s32) &D_801130B8;
    }
    if (temp_v0 < 0x8C) {
        return (s32) &D_801130E8;
    }
    if (temp_v0 < 0x96) {
        return (s32) &D_80113138;
    }
    if (temp_v0 < 0xC8) {
        return (s32) &D_8011317C;
    }
    if (temp_v0 < 0xD2) {
        return (s32) &D_801131A8;
    }
    if (temp_v0 < 0xDC) {
        return (s32) &D_801131E8;
    }
    if (temp_v0 < 0xF0) {
        return (s32) &D_80113214;
    }
    if (temp_v0 < 0x104) {
        return (s32) &D_80113254;
    }
    if (temp_v0 < 0x118) {
        return (s32) &D_80113278;
    }
    if (temp_v0 < 0x136) {
        if (GetFlag(0xF9) & 0xFF) {
            return (s32) &D_801132E4;
        }
        var_v0 = &D_801132B8;
        if (GetFlag(0xFA) & 0xFF) {
            return (s32) &D_80113324;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x140) {
        return (s32) &D_80113360;
    }
    if (temp_v0 < 0x14A) {
        var_v0 = &D_801133A4;
        if (GetFlag(0xFF) & 0xFF) {
            return (s32) &D_801133F4;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x17C) {
        return (s32) &D_80113440;
    }
    if (temp_v0 < 0x186) {
        return (s32) &D_80113474;
    }
    if (temp_v0 < 0x190) {
        return (s32) &D_801134B0;
    }
    if (temp_v0 < 0x19A) {
        return (s32) &D_801134FC;
    }
    if (temp_v0 < 0x1AE) {
        return (s32) &D_80113530;
    }
    if (temp_v0 < 0x1CC) {
        return (s32) &D_80113554;
    }
    if (temp_v0 < 0x1D1) {
        return (s32) &D_801135A8;
    }
    if (temp_v0 < 0x1E0) {
        return (s32) &D_80113600;
    }
    if (temp_v0 < 0x258) {
        var_v0 = &D_80113694;
        if (!(GetFlag(0xB3) & 0xFF)) {
            return (s32) &D_80113650;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x276) {
        if (GetFlag(0x10C) & 0xFF) {
            return (s32) &D_80113744;
        }
        var_v0 = &D_801136DC;
        if (GetFlag(0x10D) & 0xFF) {
            return (s32) &D_80113770;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x280) {
        return (s32) &D_80113724;
    }
    if (temp_v0 < 0x28A) {
        return (s32) &D_80113794;
    }
    if (temp_v0 < 0x29E) {
        return (s32) &D_801137D8;
    }
    if (temp_v0 < 0x2A8) {
        return (s32) &D_8011381C;
    }
    if (temp_v0 < 0x2BC) {
        return (s32) &D_8011383C;
    }
    if (temp_v0 < 0x2C6) {
        return (s32) &D_8011386C;
    }
    if (temp_v0 < 0x2D0) {
        return (s32) &D_801138A4;
    }
    if (temp_v0 < 0x2DA) {
        return (s32) &D_801138D0;
    }
    if (temp_v0 < 0x2E4) {
        return (s32) &D_80113900;
    }
    if (temp_v0 < 0x2F8) {
        return (s32) &D_80113944;
    }
    if (temp_v0 < 0x384) {
        return (s32) &D_80113964;
    }
    if (temp_v0 < 0x3A2) {
        return (s32) &D_8011399C;
    }
    if (temp_v0 < 0x3AC) {
        var_v0 = &D_80113A28;
        if ((u32) (GetVar(0x3B) & 0xFF) < 0xAU) {
            return (s32) &D_801139E8;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x3B6) {
        return (s32) &D_80113A50;
    }
    if (temp_v0 < 0x3CA) {
        return (s32) &D_80113A28;
    }
    if (temp_v0 < 0x3D4) {
        return (s32) &D_80113A84;
    }
    if (temp_v0 < 0x3F2) {
        return (s32) &D_80113AB0;
    }
    if (temp_v0 < 0x44C) {
        return (s32) &D_80113AE0;
    }
    if (temp_v0 < 0x47E) {
        return (s32) &D_80113B68;
    }
    if (temp_v0 < 0x492) {
        return (s32) &D_80113BA4;
    }
    if (temp_v0 < 0x4B0) {
        return (s32) &D_80113BC0;
    }
    if (temp_v0 < 0x4BA) {
        var_v0 = &D_80113C20;
        if (!(GetFlag(0x138) & 0xFF)) {
            return (s32) &D_80113BF0;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    if (temp_v0 < 0x636) {
        var_v0 = &D_80113C3C;
        if (!(GetFlag(0x143) & 0xFF)) {
            return (s32) &D_80113C20;
        }
        /* Duplicate return node #137. Try simplifying control flow for better match */
        return (s32) var_v0;
    }
    var_v0 = &D_80113C7C;
    return (s32) var_v0;
}

void SpawnHeadMarker(StageActor *arg0, s16 arg1) {
    StageActor *temp_v0;

    temp_v0 = SpawnActor(0x13, arg0);
    if (temp_v0 != 0) {
        temp_v0->ofs[1] = arg1;
    }
}

StageActor *SpawnActorFromDef(SpawnDef *d, StageActor *parent);

void SpawnHeadMarkerOnPlayer(s32 arg0) {
    SpawnDef d;
    StageActor *a;

    d.kind = 0x13;
    d.x = g_Player.pos[0].h.i;
    d.y = g_Player.pos[1].h.i;
    d.z = g_Player.pos[2].h.i;
    d.unk8 = 1;
    d.flags = 0;
    d.unkE = 0;
    d.unk10 = 0;
    a = SpawnActorFromDef(&d, 0);
    if (a != 0) {
        a->ofs[1] = arg0;
        a->parent = &g_Player;
    }
}

extern void (*D_8018E930[])();

void HeadMarkerStep(StageActor *arg0) {
    StageActor *t;

    D_8018E930[arg0->state]();
    if (arg0->kind != 0) {
        if (arg0->param != 0) {
            t = arg0->parent;
            if (t != 0) {
                arg0->pos[0].w = t->pos[0].w;
                arg0->pos[1].h.i = (u16)t->pos[1].h.i + (u16)arg0->unkFC;
                arg0->pos[2].w = t->pos[2].w;
            }
        } else {
            t = arg0->parent;
            if (t != 0 && (s16)t->id == arg0->workFE) {
                arg0->pos[0].w = t->pos[0].w;
                arg0->pos[1].h.i = (u16)arg0->parent->pos[1].h.i + (u16)arg0->unkFC;
                arg0->pos[2].w = arg0->parent->pos[2].w;
            } else {
                FreeActor(arg0);
            }
        }
    }
}

void Unused25CC(u8 *arg0) {
    D_8018E940[AF(arg0, u16, 2)]();
}

extern u8 D_8018E924;
extern s32 NextFreeModel();
extern s32 NextState();

void PopupMarkerSetup(StageActor *arg0) {
    StageActor *t;
    ModelObj *m;

    if (arg0->param != 0) {
        m = AllocActorModel(arg0);
    } else {
        m = NextFreeModel(arg0->parent);
    }
    arg0->model = m;
    if (m != 0) {
        InitModelKind3(m, &D_8018E924);
        m->scale.vy = 0x200;
        m->scale.vx = 0x200;
        arg0->unkFC = 0x40;
        if (arg0->param != 0) {
            goto ok;
        }
        t = arg0->parent;
        if (t != 0) {
            arg0->workFE = t->id;
            goto ok;
        }
    }
    RejectSpawn(arg0);
    return;
ok:
    arg0->animTimer = 0;
    arg0->script = 0;
    NextState(arg0);
}

void HeadMarkerGrow(StageActor *arg0) {
    s16 temp_v0;
    ModelObj *temp_s0;

    temp_v0 = arg0->unkFC;
    temp_s0 = arg0->model;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 0x10);
        temp_s0->scale.vx = (u16) ((u16)temp_s0->scale.vx + 0x800);
        temp_s0->scale.vy = (u16) ((u16)temp_s0->scale.vy + 0x800);
        return;
    }
    arg0->timer = 0xC;
    NextState((s32) arg0);
    temp_s0->scale.vy = 0x1800U;
    temp_s0->scale.vx = 0x1800U;
}

void HeadMarkerHold(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        NextState(arg0);
    }
}

void HeadMarkerShrink(StageActor *arg0) {
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    temp_a0->scale.vx = (u16) ((u16)temp_a0->scale.vx - 0x800);
    temp_a0->scale.vy = (u16) ((u16)temp_a0->scale.vy - 0x800);
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x10);
    if ((s16) (u16)temp_a0->scale.vx <= 0) {
        FreeActor((s32) arg0, (s32) arg0);
    }
}

void Unused27DC(void) {
}

void Unused27E4(void) {
}

void CurePickupMain_27B(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_8018E954[arg0->state]();
    }
}

extern s32 IsPickupTouched();
extern void FinishPickup();
extern s32 DespawnIfFar();
extern void StepPickupBounce();
extern s32 TickTimerReload();
extern void SetState();

void PickupWait_30(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (arg0->work100 != 0) {
        if (DespawnIfFar(arg0) != 0) {
            FinishPickup(arg0, 0, 3);
        }
    } else {
        StepPickupBounce(arg0);
        if (TickTimerReload(arg0, 0x30) != 0) {
            SetState(arg0, 2);
        }
    }
}

extern s32 IsPickupTouched();
extern s32 StepPickupBlink();
extern void FinishPickup();

void PickupBlink_30(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (StepPickupBlink(arg0) == 1) {
        FinishPickup(arg0, 0, 3);
    }
}

void PickupMain_30(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_8018E970[arg0->state]();
    }
}

void MoneyPickupMain_31(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_8018EB40[arg0->state]();
    }
}

void HpPickupMain_32(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_8018EBF8[arg0->state]();
    }
}

void BpPickupMain_33(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_8018EC08[arg0->state]();
        if (arg0->unkFC != 0) {
            PulsePickupColor((s32) arg0);
        }
    }
}

extern u16 D_800B99D8;
struct C4 { u8 r, g, b, a; };
extern struct C4 D_801EC5F8;
extern u8 D_801ED490;
extern u8 D_801ED491;
extern u8 D_801ED492;

void PulsePickupColor(void) {
    struct C4 c;
    s32 k;

    c = D_801EC5F8;
    if (D_800B99D8 & 0x10) {
        k = ((D_800B99D8 & 0xF) >> 1) + 9;
    } else {
        k = 0x10 - ((D_800B99D8 & 0xF) >> 1);
    }
    D_801ED490 = k * (c.r >> 4);
    D_801ED491 = k * (c.g >> 4);
    D_801ED492 = k * (c.b >> 4);
}

s32 SetupPickup(StageActor *arg0) {
    arg0->timer = 0x180;
    arg0->hitState = 0x100;
    arg0->work100 = (s16) ((u16)arg0->param & 0x100);
    arg0->param = (u16) ((u16)arg0->param & 3);
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    if (arg0->work100 == 0) {
        StartPickupBounce();
    }
    arg0->ext0 = SpawnShadowSized(arg0, (s32) arg0->model->scale.vx);
    return NextState(arg0);
}

void FinishPickup(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_a0;

    if (arg0->unkFC == 1) {
        if ((arg1 != 0) || (arg0->work100 == 0)) {
            temp_a0 = arg0->model;
            arg0->hitState = (u16) (arg0->hitState & 0xFEFE);
            temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
            FreeShadow(arg0->ext0);
            SetState(arg0, (s32) (s16) arg2);
        }
    } else {
        if ((arg1 != 0) || (arg0->work100 == 0)) {
            FreeActor(arg0, arg1);
            return;
        }
        DespawnActor(arg0);
    }
}

void PickupTakenIdle(void) {
}

void StartPickupBounce(u8 *arg0) {
    AF(arg0, s32, 0x14) = 0xFFF40000;
    AF(arg0, s32, 0x48) = 0x20000;
    AF(arg0, s16, 0x102) = 0;
}

extern s32 MoveCollidePassable();

void StepPickupBounce(StageActor *arg0) {
    s32 f;

    if (arg0->work102 < 2) {
        f = MoveCollidePassable(arg0);
        if (arg0->vel[1].w > 0x180000) {
            arg0->vel[1].w = 0x180000;
        }
        if ((f & 0x6000) || arg0->pos[1].h.i > 0x100) {
            if (arg0->work102 == 0) {
                arg0->vel[1].w = 0xFFF80000;
            }
            arg0->work102++;
        }
    }
}

extern s32 TickTimer();

s32 StepPickupBlink(Mover *arg0) {
    if (TickTimer(arg0) == 1) {
        return 1;
    }
    if (arg0->timer & 1) {
        arg0->model->unk04 |= 0x80000000;
    } else {
        arg0->model->unk04 &= 0x7FFFFFFF;
    }
    return 0;
}

s32 IsPickupTouched(StageActor *arg0) {
    return arg0->hitState & 1;
}

void CurePickupInit_27B(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel(arg0, arg1)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind3(temp_v0, (s32) &D_8018E948);
    temp_v0->scale.vy = 0x1800;
    temp_v0->scale.vx = 0x1800;
    arg0->unkFC = 0;
    SetupPickup(arg0);
}

void PickupInit_30(StageActor *arg0, s32 arg1) {
    s16 temp_v0_2;
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel(arg0, arg1)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind3(temp_v0, (s32) &D_8018E964);
    temp_v0_2 = (((u16)arg0->param & 0xF) * 0x600) + 0x1200;
    temp_v0->scale.vy = temp_v0_2;
    temp_v0->scale.vx = temp_v0_2;
    arg0->unkFC = 0;
    SetupPickup(arg0);
}

void MoneyPickupInit_31(StageActor *arg0, s32 arg1) {
    s16 temp_v1;
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel(arg0, arg1)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind3(temp_v0, 0);
    temp_v1 = (((u16)arg0->param & 0xF) * 0x600) + 0xC00;
    temp_v0->scale.vy = temp_v1;
    temp_v0->scale.vx = temp_v1;
    arg0->unkFC = 0;
    SetScript(arg0, D_8018EB30[((u16)arg0->param & 0xF)]);
    SetupPickup(arg0);
}

extern s32 DespawnIfFar();
extern void StepPickupBounce();
extern s32 TickTimerReload();
extern void SetState();

void MoneyPickupWait_31(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (arg0->work100 != 0) {
        if (DespawnIfFar(arg0) != 0) {
            FinishPickup(arg0, 0, 3);
        }
    } else {
        StepPickupBounce(arg0);
        if (TickTimerReload(arg0, 0x30) != 0) {
            SetState(arg0, 2);
        }
    }
}

void MoneyPickupBlink_31(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (StepPickupBlink(arg0) == 1) {
        FinishPickup(arg0, 0, 3);
    }
}

void HpPickupInit_32(StageActor *arg0, s32 arg1) {
    s16 temp_v0_2;
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel(arg0, arg1)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind3(temp_v0, (s32) &D_8018EB50);
    temp_v0_2 = (((u16)arg0->param & 0xF) * 0x600) + 0xC00;
    temp_v0->scale.vy = temp_v0_2;
    temp_v0->scale.vx = temp_v0_2;
    arg0->unkFC = 0;
    SetScript(arg0, (s32) &D_8018EBB0);
    SetupPickup(arg0);
}

void HpPickupWait_32(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (arg0->work100 != 0) {
        if (DespawnIfFar(arg0) != 0) {
            FinishPickup(arg0, 0, 3);
        }
    } else {
        StepPickupBounce(arg0);
        if (TickTimerReload(arg0, 0x30) != 0) {
            SetState(arg0, 2);
        }
    }
}

void HpPickupBlink_32(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (StepPickupBlink(arg0) == 1) {
        FinishPickup(arg0, 0, 3);
    }
}

extern struct C4 D_801EC5F4;
extern struct C4 D_801ED494;
extern void InitModelKind4();
extern StageActor * FindOtherActorByKind();
extern void SetShapeCircle();

void BpPickupInit_33(StageActor *arg0) {
    struct C4 c;
    s16 temp_v0_2;
    ModelObj *temp_v0;

    c = D_801EC5F4;
    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind4(temp_v0, (s32) &D_801ED490);
    temp_v0_2 = (((u16)arg0->param & 0xF) * 0x600) + 0xC00;
    AF(temp_v0, s16, 0x76) = -0x10;
    temp_v0->scale.vy = temp_v0_2;
    temp_v0->scale.vx = temp_v0_2;
    temp_v0->unk04 |= 0x50000000;
    if (FindOtherActorByKind(arg0, 0x33) == 0) {
        arg0->unkFC = 1;
        SetShapeCircle((s32) &D_801ED490, 0x10);
        D_801ED494 = c;
    } else {
        arg0->unkFC = 0;
    }
    SetupPickup(arg0);
}

extern s32 IsActorFar();

void BpPickupWait_33(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (arg0->work100 != 0) {
        if (IsActorFar(arg0) != 0) {
            FinishPickup(arg0, 0, 3);
        }
    } else {
        StepPickupBounce(arg0);
        if (TickTimerReload(arg0, 0x30) != 0) {
            SetState(arg0, 2);
        }
    }
}

void BpPickupBlink_33(StageActor *arg0) {
    if (IsPickupTouched(arg0) == 1) {
        FinishPickup(arg0, 1, 3);
    } else if (StepPickupBlink(arg0) == 1) {
        FinishPickup(arg0, 0, 3);
    }
}

void PuffPropMain_22(Prop *arg0) {
    if (arg0->state == 0) {
        PuffPropInit_22();
        return;
    }
    MoveProp((s32) arg0);
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

extern s32 D_8018ED08[];

void PuffPropInit_22(u8 *arg0) {
    s32 temp;

    AF(AF(arg0, u8 *, 0x20), s32 *, 0x20) = (s32 *) &D_800D387C;
    if (AF(AF(arg0, u8 *, 0x20), s32, 4) == 0) {
        AF(AF(arg0, u8 *, 0x20), s32, 4) = 0x50000000;
    }
    AF(AF(arg0, u8 *, 0x20), u8, 0x27) = 0x9C;
    temp = AF(arg0, u16, 0x34) & 0x7FFF;
    if (temp != 0) {
        AF(AF(arg0, u8 *, 0x20), s16, 0x18) = AF(AF(arg0, u8 *, 0x20), s16, 0x1A) = temp;
    }
    StartSpriteAnim(AF(arg0, s32, 0x20), arg0 + 0x24, D_8018ED08[AF(arg0, u16, 0x34) & 3]);
    AF(arg0, u16, 2) = AF(arg0, u16, 2) + 1;
}

void SmokePropMain_23(Prop *arg0) {
    if (arg0->state == 0) {
        SmokePropInit_23();
        return;
    }
    MoveProp((s32) arg0);
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
        return;
    }
    arg0->model->unk27 = (s8) (AF(arg0, u8, 0x28) - 0x70);
}

extern u8 D_8018ED18;
extern s32 D_8018EE14[];

void SmokePropInit_23(u8 *arg0) {
    s32 temp;

    AF(AF(arg0, u8 *, 0x20), u8 *, 0x20) = &D_8018ED18;
    if (AF(AF(arg0, u8 *, 0x20), s32, 4) == 0) {
        AF(AF(arg0, u8 *, 0x20), s32, 4) = 0x50000000;
    }
    AF(AF(arg0, u8 *, 0x20), u8, 0x27) = 0x90;
    temp = AF(arg0, u16, 0x34) & 0x7FFF;
    if (temp != 0) {
        AF(AF(arg0, u8 *, 0x20), s16, 0x18) = AF(AF(arg0, u8 *, 0x20), s16, 0x1A) = temp;
    }
    StartSpriteAnim(AF(arg0, s32, 0x20), arg0 + 0x24, D_8018EE14[AF(arg0, u16, 0x34) & 3]);
    AF(arg0, u16, 2) = AF(arg0, u16, 2) + 1;
}

void EmitProp22(u16 *t, u16 *base, s16 *range, s32 n) {
    Prop *o;

    if (!(*t & (s16)((1 << n) - 1))) {
        o = SpawnProp(0x22);
        if (o != 0) {
            o->pos[0].h.i = base[0] + rand() % (range[0] * 2) - range[0];
            o->pos[1].h.i = base[1] + rand() % (range[1] * 2) - range[1];
            o->pos[2].h.i = base[2] + rand() % (range[2] * 2) - range[2];
            o->vel[0].w = o->vel[1].w = o->vel[2].w = 0;
            o->unk34.h.frac = base[3];
            o->model->unk2C = 0xC008;
        }
    }
    *t += 1;
}

void EmitProp23(u16 *t, u16 *base, s16 *range, s32 n) {
    Prop *o;

    if (!(*t & (s16)((1 << n) - 1))) {
        o = SpawnProp(0x23);
        if (o != 0) {
            o->pos[0].h.i = base[0] + rand() % (range[0] * 2) - range[0];
            o->pos[1].h.i = base[1] + rand() % (range[1] * 2) - range[1];
            o->pos[2].h.i = base[2] + rand() % (range[2] * 2) - range[2];
            o->vel[0].w = o->vel[1].w = o->vel[2].w = 0;
            o->unk34.h.frac = base[3];
            o->model->unk2C = 0xC008;
        }
    }
    *t += 1;
}

s32 SpawnShadow(StageActor *arg0) {
    return SpawnActor(0x1B, arg0);
}

s32 SpawnShadowSized(StageActor *arg0, s32 arg1) {
    return SpawnActorArg(0x1B, (s32) (s16) arg1, arg0);
}

void FreeShadow(StageActor *arg0) {
    if (arg0 != 0) {
        ZeroFill(arg0->ext0, 0x38);
        FreeActor(arg0);
    }
}

void ShadowFollow(StageActor *a) {
    StageActor *t = a->parent;
    u8 *o = (u8 *)a->ext0;
    SVECTOR v;

    if ((s16)t->id != a->unkFC) {
        if (a != NULL) {
            ZeroFill(o, 0x38);
            FreeActor(a);
        }
    } else {
        v.vx = (u16)t->pos[0].h.i;
        v.vy = (u16)t->pos[1].h.i - 0x10;
        v.vz = (u16)t->pos[2].h.i;
        if (FindGround(&v) == 0) {
            AF(o, s32, 4) |= 0x80000000;
            return;
        }
        AF(o, s16, 8) = v.vx;
        AF(o, s16, 0xA) = v.vy;
        AF(o, s16, 0xC) = v.vz;
        AF(o, s32, 4) &= 0x7FFFFFFF;
        AF(o, s16, 0x10) = ratan2(D_801152AC, D_801152AA) + 0x400;
        AF(o, s16, 0x12) = ratan2(g_GroundNormal, D_801152AA);
        AF(o, s16, 0x14) = -(u16)t->model->rot.vy;
    }
}

void ShadowMain(ShadowActor *arg0) {
    D_8018EE30[arg0->state]();
}

StageActor * SpawnKind1C(StageActor *arg0, s32 arg1) {
    SpriteFxActor *temp_v0;
    void *temp_a0;

    temp_v0 = SpawnActorArg(0x1C, arg1, arg0);
    if ((temp_v0 != 0) && (temp_a0 = arg0->model, (temp_a0 != NULL))) {
        if (arg1 == 0) {
            temp_v0->unkFC = (u16) AF(temp_a0, u16, 0x12);
        }
    }
    return temp_v0;
}

StageActor *SpawnActorFromDef(SpawnDef *d, StageActor *parent);

void SpawnKind1CAt(u8 *arg0) {
    SpawnDef d;

    d.x = AF(arg0, s16, 0);
    d.y = AF(arg0, s16, 2);
    d.z = AF(arg0, s16, 4);
    d.kind = 0x1C;
    d.unk8 = 1;
    d.flags = 0;
    d.unk10 = 0;
    d.unkE = 0;
    SpawnActorFromDef(&d, 0);
}

void SpriteFxMain_1C(SpriteFxActor *arg0) {
    D_8018EE3C[arg0->state]();
}

void SpawnKind205(StageActor *arg0, s32 arg1) {
    SpawnActorArg(0x205, arg1, arg0);
}

void ParticleFxMain_205(ParticleFxActor *arg0) {
    D_8018EE44[arg0->state]();
}

void SpawnKind39Trio(StageActor *arg0) {
    SpawnActorArg(0x39, 0, arg0);
    SpawnActorArg(0x39, 1, arg0);
    return SpawnActorArg(0x39, 2, arg0);
}

extern u8 D_8018EE68;
extern void ApplyMatrixSV(MATRIX *m, SVECTOR *v0, SVECTOR *v1);

void StunStarsStep(StageActor *arg0) {
    s32 var_s3 = 0x1000;
    s32 temp_v1;
    u8 *temp_a1;
    StageActor *temp_s1;
    ModelObj *temp_s2;
    u16 x;

    temp_a1 = &D_8018EE68 + arg0->param * 0xC;
    x = AF(temp_a1, u16, 8);
    temp_s2 = arg0->model;
    temp_s1 = arg0->parent;
    temp_s2->rot.vz = x;
    temp_s2->rot.vy += AF(temp_a1, u16, 0xA);
    ApplyMatrixSV((MATRIX *)((u8 *)arg0->model + 0x34), (SVECTOR *)temp_a1, (SVECTOR *)((u8 *)arg0 + 0x50));
    if (arg0->workFE == 0 && (temp_s1 == NULL || (s16)temp_s1->id != arg0->unkFC || temp_s1->react != 6)) {
        if (arg0->timer > 0x10) {
            arg0->timer = 0x10;
        }
        arg0->workFE = 1;
    }
    temp_v1 = arg0->timer;
    if (temp_v1 < 0x11) {
        var_s3 = temp_v1 << 8;
    }
    if (temp_v1 >= 0x74) {
        var_s3 = (0x78 - temp_v1) << 0xA;
    }
    temp_s2->scale.vx = temp_s2->scale.vy = temp_s2->scale.vz = var_s3;
    if (TickTimer(arg0) != 0) {
        FreeActor(arg0);
    }
}

void StunStarsMain_39(StageActor *arg0) {
    D_8018EE8C[arg0->state]();
}

void EmptyKindMain_1A0(void) {
}

void Unused3EAC(void) {
}

void Unused3EB4(void) {
}

void TiltShadowFollow(StageActor *a) {
    StageActor *t = a->parent;
    u8 *o = (u8 *)a->ext0;
    SVECTOR v;

    if ((s16)t->id != a->unkFC) {
        if (a != NULL) {
            ZeroFill(o, 0x38);
            FreeActor(a);
        }
    } else {
        v.vx = (u16)t->pos[0].h.i;
        v.vy = (u16)t->pos[1].h.i - 0x10;
        v.vz = (u16)t->pos[2].h.i;
        if (FindGround(&v) == 0) {
            AF(o, s32, 4) |= 0x80000000;
            return;
        }
        AF(o, s16, 8) = v.vx;
        AF(o, s16, 0xA) = v.vy;
        AF(o, s16, 0xC) = v.vz;
        AF(o, s32, 4) &= 0x7FFFFFFF;
        if (a->param == 1) {
            AF(o, s16, 0x10) = 0x400;
            AF(o, s16, 0x12) = 0;
        } else {
            AF(o, s16, 0x10) = ratan2(D_801152AC, D_801152AA) + 0x400;
            AF(o, s16, 0x12) = ratan2(g_GroundNormal, D_801152AA);
        }
        AF(o, s16, 0x14) = -(u16)t->model->rot.vy;
        AF(o, s16, 0x18) = rsin(((u16)t->model->rot.vz & 0x3FF) * 2) + 0x4000;
        AF(o, s16, 0x1A) = rsin(((u16)t->model->rot.vx & 0x3FF) * 2) + 0x4000;
    }
}

void TiltShadowMain_1C4(StageActor *arg0) {
    D_8018EEA0[arg0->state]();
}

extern u8 g_WorkWsm;
extern s32 AllocPrim();
extern GsOT g_WorldOt[2];

/* a ring of 16 white triangles around the actor's screen point (radius at 0x1C), the actor moved by its speed first */
void DrawRingBurst(StageActor *arg0) {
    SVECTOR v;
    s16 w[6];                   /* sxy, p, flag of RotTransPers */
    POLY_F3 *p;
    s32 z;
    s32 a;
    s32 s;
    s32 c;

    p = (POLY_F3 *)AllocPrim(0x140);
    if (p != NULL) {
        arg0->pos[0].w += arg0->vel[0].w;
        arg0->pos[1].w += arg0->vel[1].w;
        arg0->pos[2].w += arg0->vel[2].w;
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i;
        v.vz = (u16)arg0->pos[2].h.i;
        SetRotMatrix(&g_WorkWsm);
        SetTransMatrix(&g_WorkWsm);
        z = RotTransPers(&v, (s32 *)&w[0], (s32 *)&w[2], (s32 *)&w[4]) + 4;
        if (z < 0) {
            z = 0;
        }
        for (a = 0; a < 0x1000; a += 0x100, p++) {
            *(u32 *)&p->r0 = 0xFFFFFF;
            setlen(p, 4);
            p->code = 0x20;
            if (arg0->timer - 6 <= 0) {
                p->x0 = w[0];
                p->y0 = w[1];
            } else {
                p->x0 = w[0] + ((rsin(a) * ((arg0->timer - 6) << 4)) >> 12);
                p->y0 = w[1] + ((rcos(a) * ((arg0->timer - 6) << 4)) >> 12);
            }
            s = rsin(a) * (arg0->timer << 4);
            c = rcos(a) * (arg0->timer << 4);
            p->x2 = w[0] + ((s + (c >> 6)) >> 12);
            p->y2 = w[1] + ((c + (s >> 6)) >> 12);
            p->x1 = w[0] + ((s - (c >> 6)) >> 12);
            p->y1 = w[1] + ((c - (s >> 6)) >> 12);
            AddPrim(g_WorldOt[g_WorkFrame].org + z, p);
        }
    }
}

void RingBurstMain_289(StageActor *arg0) {
    s32 temp_v0;

    D_8018EEA8[arg0->state]();
    temp_v0 = arg0->timer + 1;
    arg0->timer = temp_v0;
    if (temp_v0 >= 0x1E) {
        FreeActor((s32) arg0);
    }
}

extern u8 D_8018EE24;
extern void InitSpriteKind2();

void ShadowInit(ShadowActor *arg0) {
    s16 temp_v0_2;
    SpriteRec *temp_v0;
    s32 t;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    t = arg0->parent->id;
    arg0->ext0 = temp_v0;
    arg0->unkFC = t;
    InitSpriteKind2(temp_v0, &D_8018EE24, 0x250, 0x1A0);
    temp_v0->unk04 = 0x60000000;
    temp_v0->unk27 = 0x14;
    temp_v0->unk10[0] = 0x400;
    temp_v0->unk08[0] = (u16)arg0->parent->pos[0].h.i;
    temp_v0->unk08[1] = (u16)arg0->parent->pos[1].h.i;
    temp_v0->unk08[2] = (u16)arg0->parent->pos[2].h.i;
    temp_v0_2 = arg0->param;
    if (temp_v0_2 != 0) {
        temp_v0->unk18[0] = temp_v0->unk18[1] = temp_v0_2;
    } else {
        temp_v0->unk18[0] = temp_v0->unk18[1] = 0x2000;
    }
    arg0->state = 1;
}

extern s32 D_8018EE38;

void SpriteFxStep(SpriteFxActor *arg0) {
    SpriteRec *o;
    ModelObj *t;
    s32 a;

    o = arg0->ext0;
    if (arg0->param == 0) {
        t = arg0->parent->model;
        if (t != NULL) {
            a = (t->rot.vy - 0x400) & 0xFFF;
            arg0->vel[0].w = rcos(a) * D_8018EE38 * 16;
            arg0->vel[2].w = rsin(a) * -D_8018EE38 * 16;
            MoveObject(arg0);
        }
    }
    o->unk08[0] = (u16)arg0->pos[0].h.i;
    o->unk08[1] = (u16)arg0->pos[1].h.i;
    o->unk08[2] = (u16)arg0->pos[2].h.i;
    if (StepSpriteAnim(o, (u8 *)arg0 + 0xD0) != 0) {
        ZeroFill(o, 0x38);
        FreeActor(arg0);
    }
}

void SpriteFxInit(SpriteFxActor *arg0) {
    SpriteRec *temp_v0;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    InitSpriteKind3(temp_v0, 0, 0, 0);
    temp_v0->unk20 = &D_800D387C;
    temp_v0->unk27 = 0x9C;
    temp_v0->unk18[1] = 0x3000;
    temp_v0->unk18[0] = 0x3000;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    StartSpriteAnim(temp_v0, (u8 *)arg0 + 0xD0, (s32) &D_800D3888);
    temp_v0->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_v0->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_v0->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
    arg0->state = 1;
    StopMotion(arg0);
}

void ParticleFxStep(ParticleFxActor *arg0, s32 arg1, s32 arg2) {
    SpriteRec *temp_s1;

    temp_s1 = arg0->ext0;
    MoveObject((s32) arg0, arg1, arg2);
    temp_s1->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_s1->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_s1->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
    if (StepSpriteAnim((s32) temp_s1, (s32) ((u8 *)arg0 + 0xD0)) != 0) {
        ZeroFill((s32) temp_s1, 0x38);
        FreeActor((s32) arg0);
    }
}

void ParticleFxInit(ParticleFxActor *arg0) {
    SpriteRec *temp_v0;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    InitSpriteKind3(temp_v0, 0, 0, 0);
    temp_v0->unk20 = &D_800D387C;
    temp_v0->unk27 = 0x9C;
    temp_v0->unk18[1] = 0x3000;
    temp_v0->unk18[0] = 0x3000;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    StartSpriteAnim(temp_v0, (u8 *)arg0 + 0xD0, (s32) &D_800D3888);
    temp_v0->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_v0->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_v0->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
    arg0->state = (u16) (arg0->state + 1);
}

extern u8 D_8018EE4C;
extern u8 D_8018EE58;

void StunStarsInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    s32 temp_v0_2;
    StageActor *temp_v1;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind3(temp_v0, (s32) &D_8018EE4C);
    temp_v1 = arg0->parent;
    if (temp_v1->kind != 0) {
        arg0->unkFC = temp_v1->id;
        temp_v0_2 = (s32)arg0->parent->hitData;
        if (temp_v0_2 != 0) {
            AF(arg0, u16, 0xA) = AF((temp_v0_2 & 0x0FFFFFFF) | 0x80000000, u16, 8) + (arg0->pos[1].h.i - 0x30);
        } else {
            arg0->pos[1].h.i = (u16)arg0->pos[1].h.i - 0x60;
        }
    }
    SetScript(arg0, (s32) &D_8018EE58);
    arg0->state = 1;
    arg0->model->rot.vy = (arg0->param << 0xC) / 3;
    arg0->timer = 0x78;
}

extern u8 D_8018EE94;

void TiltShadowInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    s8 var_v0;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->unkFC = arg0->parent->id;
    arg0->ext0 = temp_v0;
    if (arg0->param == 1) {
        InitSpriteKind2(temp_v0, &D_8018EE24, 0x250, 0x1A0);
        var_v0 = 0x14;
    } else {
        InitSpriteKind2(temp_v0, &D_8018EE94, 0x300, 0x1D0);
        var_v0 = 0x6A;
    }
    temp_v0->unk27 = var_v0;
    temp_v0->unk04 = 0x60000000;
    temp_v0->unk10[0] = 0x400;
    temp_v0->unk08[0] = (u16)arg0->parent->pos[0].h.i;
    temp_v0->unk08[1] = (u16)arg0->parent->pos[1].h.i;
    temp_v0->unk08[2] = (u16)arg0->parent->pos[2].h.i;
    temp_v0->unk18[1] = 0x4000;
    temp_v0->unk18[0] = 0x4000;
    arg0->state = arg0->state + 1;
}

void RingBurstSetup(StageActor *arg0) {
    arg0->pos[1].h.i -= 0x40;
    arg0->vel[0].w = arg0->parent->vel[0].w;
    arg0->vel[1].w = arg0->parent->vel[1].w;
    arg0->vel[2].w = arg0->parent->vel[2].w;
    arg0->state += 1;
}

void TalkMarkerMain(StageActor *arg0) {
    D_8018EEB0[arg0->state]();
}

void CallTalkMarkerHook(u8 *arg0) {
    ((void (*)())AF(arg0, s32 *, 0xDC))(arg0);
}

void TalkZoneMain(StageActor *arg0) {
    D_8018EEB8[arg0->state]();
}

void TurnIntoTalkZone(s16 *arg0) {
    *arg0 = 0xC6;
    SetState((s32) arg0, 0);
}

void TalkMarkerIdle(void) {
}

void TalkMarkerInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->state = 1;
}

void TalkZoneToMarker(StageActor *arg0) {
    s32 *temp_v1;

    temp_v1 = (s32 *)arg0->message;
    arg0->message = &TalkZoneCheck;
    arg0->kind = 0x83;
    arg0->state = 1;
    arg0->ext0 = temp_v1;
}

extern u16 g_PlayerX;
extern u16 D_80126B62;
extern u16 D_80126B66;
extern s32 SVecDist();

s32 TalkZoneCheck(u8 *arg0) {
    SVECTOR a;
    SVECTOR b;

    a.vx = AF(arg0, u16, 6);
    a.vy = AF(arg0, u16, 0xA);
    a.vz = AF(arg0, u16, 0xE);
    b.vx = g_PlayerX;
    b.vy = D_80126B62;
    b.vz = D_80126B66;
    if (SVecDist(&a, &b) < AF(arg0, s16, 0xFC)) {
        return AF(arg0, s32, 0xCC);
    }
    return 0;
}
