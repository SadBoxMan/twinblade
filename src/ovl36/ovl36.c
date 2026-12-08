#include "common.h"
#include "work.h"

extern void SetOtDepthLimit(s32 a);
extern void NextGameState(void);
extern void SetGameState(u16 n);
extern void NextGameStateStep(void);
extern void NextGameStateSubStep(void);
extern void SetGameStateSubStep(s32 a);
extern void DemoClearEndRequest(void);
extern void ResetMallocHeap(void);
extern void ClearDebugText(void);
extern void DrawNowLoading(s32 a);
extern s32 RequestLoad(s32 a, s32 b, void *c, s32 d, s32 e);
extern void ResetBgmPacks(void);
extern void ResetBgmPackStep(void);
extern void ClearObjectPoolsAlt(void);
extern void ClearEndingPending(void);
extern void UpdateClockPhase(void);
extern void ClearSaveRequest(void);
extern void ClearPictureRequest(void);
extern s32 FieldLoadAbilityPackage(s32 a);
extern s32 LoadSlot3Package(s32 a);
extern u8 g_LuminaSelection;
extern u8 D_80078EC1;
extern u8 D_800AF218[];
extern u16 D_800B99F0;
extern u16 D_800B99F6;
extern u16 D_800B99FC;
extern s16 D_800B9A00;
extern s16 D_800B9A0E;
extern u8 g_WorkMapLive;
extern u8 g_WorkDrawHideMask;
extern u8 D_800B9A12;
extern u8 g_WorkPauseAllowed;
extern void (*g_FieldStateTable[])(void);
extern void (*D_800D3480[])(void);
extern void (*g_FieldLoadSubSteps[])(void);
extern s32 D_80114E78;
extern s16 D_801152BA;
extern s32 g_FullReload;

void FieldMain(void) {
    if (D_800B99F0 < 20) {
        g_FieldStateTable[D_800B99F0]();
    }
}

void FieldStateInit(void) {
    if (D_800B99F6 < 2) {
        D_800D3480[D_800B99F6]();
    }
}

void FieldInitSetup(void) {
    UpdateClockPhase();
    g_FullReload = 0;
    D_80114E78 = 0;
    if (D_800B9A00 != 0) {
        g_FullReload = 1;
    }
    ResetBgmPacks();
    ClearSaveRequest();
    ClearEndingPending();
    ClearPictureRequest();
    DemoClearEndRequest();
    SetOtDepthLimit(0x3E0);
    NextGameStateStep();
}

void FieldInitLoadSlot3(void) {
    if (LoadSlot3Package(1) != 0) {
        NextGameState();
    }
}

void FieldStateSoundReset(void) {
    ResetBgmPacks();
    NextGameState();
}

void FieldStateMapReset(void) {
    s32 pad[2];

    ResetBgmPacks();
    D_800B9A12 = 1;
    g_WorkMapLive = 0;
    g_WorkPauseAllowed = 0;
    ClearObjectPoolsAlt();
    D_800B9A0E = 0;
    NextGameState();
}

void FieldState3Pass(void) {
    NextGameState();
}

extern void ForgetStageImage(void);
extern void SetStageImage(s32 a);
extern s32 StageImageNeedsLoad(s32 a);
extern s32 LoadFileStep(void *a, s32 b, s32 c, s32 d);
extern s32 GetLoadQueueState(void);
extern s32 func_80128218(void);
extern s32 IsFieldPlaying(void);
extern s32 GetSubRoomKind(s32 a);
extern s32 MapNeedsStageLoad(s32 a);
extern void MarkMapStageLoaded(void);
extern void PrefetchMapHeader(s32 a);
extern s32 LoadMapStage(void);
extern s32 LoadMapFileAt(s32 a);
extern s32 GetNextMapId(void);
extern s32 D_80072C74;
extern u8 D_800AE6BF;
extern u8 g_FileLocStageEngine[];
extern s32 g_ArchiveFileLoc[][2];
extern s16 D_800B9A08;
/* the field map table: archive file (12 bits), load mode (4) and slot (16) per map */
typedef struct { unsigned file : 12; unsigned mode : 4; signed slot : 16; } FieldMapEnt;
extern FieldMapEnt MapIdTable[];
extern s16 D_80114E70;
extern s16 D_80114E74;
extern s32 D_80114E94;
extern s32 D_80114E98;
extern u16 D_80126B58;

typedef struct { s32 unk0; s16 unk4; s16 unk6; s32 unk8; } FieldItem;
extern void ForgetBgmPack(void);
extern void SetVar(s32 i, s32 v);
extern s32 GetVar();
extern void SetVar16(s32 a, s16 b);
extern s32 GetVar16(s32 a);
extern u32 GetProgress(void);
extern void PlaySoundId(s32 a, s32 b);
extern s32 PickMapMusic();
extern void ClearSoundStates(void);
extern u32 FindItem(u8 a);
extern void ClearItemSlot(s32 i);
extern s16 GetItemPrice(u8 a);
extern s16 GetItemSellValue(u8 a);
extern s16 g_Day;
extern s32 g_BgmPackPlaying;
extern s32 (*g_MusicPicker)(s32);
extern FieldItem D_8010EDE8[];
extern s32 D_801151F8;
extern s32 D_8011529C;
extern s32 D_801201F0;
extern s32 D_80126AE8;
extern s32 D_8012704C;
extern s32 D_80127050;
extern s32 D_80127500;

typedef struct FieldTask {
    u8 pad0[0xC];
    s32 (*fn)(struct FieldTask *p);
    s32 unk10;
    u8 step;
    u8 unk15;
} FieldTask;
typedef struct { s32 unk0; s32 x, y, z; s32 vx, vy, vz; } FieldMover;
extern void ZeroFill(void *p, s32 n);
extern s32 SetFlag(u32 bit, s32 on);
extern void func_80129258(void);
extern void func_801285D4(void);
extern void func_801378F0(void);
extern s32 StartMapChange(s32 a);
extern s32 MapEnterRun(FieldTask *p);
extern s32 MapEnterDone(FieldTask *p);
extern s32 MapLeaveDone(FieldTask *p);
extern void FinishMapChange(void);
extern void SaveEntryVitals(void);
extern u16 D_80078E50;
extern s32 g_Money;
extern u16 g_Hp;
extern u16 g_Bp;
typedef struct { s32 next; s32 unk4; s32 cur; } FieldMap;
extern FieldMap g_EntryPoint;
extern s32 D_800AE6AC;
extern s32 D_800AE6B0;
extern u16 D_800B9A0A;
extern u16 D_800B9A0C;
extern u8 g_WorkPauseMenu;
extern u8 D_80115110[];
extern s32 D_8011DB14;
extern s32 D_8011DB1C;
extern s32 D_8011DB20;
extern void (*D_8011DB24)(void);
extern s32 D_8012751C;
extern s32 D_80128150;

typedef struct {
    u8 pad0[0x15];
    u8 step;
    u8 pad16[3];
    u8 cnt;
    u8 pad1A[0xE];
    s32 timer;
} FieldStep;
typedef struct { s16 vx, vy, vz; } FieldAngle;
typedef struct { u8 pad0[0x27]; s8 unk27; } FieldObj;
extern s32 SquareRoot0(s32 a);
extern s32 ratan2(s32 y, s32 x);
extern void StartFade(s32 a);
extern s32 FadeStep(s32 arg0);
extern void ClearTimeChime(void);
extern void InitSpriteKind2(void *p, s32 a, s32 b, s32 c);
extern void InitSpriteKind3(void *p, s32 a, s32 b, s32 c);
extern void InitSpriteKind6(void *p, s32 a);
extern FieldObj *func_801465C0(s32 a);
extern void func_8016EDEC(void *fn, s32 flags);
extern void SoundCmd1(u16 a);
extern void StartMapChangeFade(void);
extern s32 StepMapChangeFade(void);
extern void MessageEvent();
extern void NullEvent();
extern void MemoryBoxStartAction(void);
extern void DoorwayStartHoldAction(void);
extern s32 (*D_800D3920[])(FieldStep *p);
extern s32 (*D_800D3928[])(FieldStep *p);
extern s32 (*D_800D39C4[])(FieldStep *p);
extern s32 (*D_800D39F0[])(FieldStep *p);
extern s32 (*D_800D3A8C[])(FieldStep *p);

typedef struct {
    u8 pad0[0x198];
    s32 unk198;
    u8 pad19C[0x78];
    u8 step;
} FieldSeq;
extern s32 func_8013767C(s32 a);
extern s32 func_801399F0(s32 a);
extern void func_80139914(s32 a);
extern void func_8016F0E4(void);
extern void func_8016EE40(void *a, s32 b);
extern void (*D_800D3A98[])(FieldSeq *p);
extern void (*D_800D3AA4[])(FieldSeq *p);
extern s32 D_800D3AAC;
extern s32 D_800D3AB0;

typedef struct {
    u32 *ot;
    u8 pad4[8];
    u32 *otLast;
    u8 pad10[4];
} OtInfo;
extern int DrawSync(int mode);
extern int VSync(int mode);
extern void DrawOTag(u32 *p);
extern void LoadQueueStep(void);
extern void ResetScreenWipe(void);
extern s32 ScreenWipeStep(s32 a);
extern void func_80128158(void);
extern OtInfo g_WorldOtOrg[];
extern void (*D_800D3488[])(void);
extern s32 D_80114E9C;

void FieldLoadLoopWipeA(void) {
    register Work *w = &g_Work;

    D_80114E98 = 0;
    D_80114E9C = 0;
    ResetScreenWipe();
loop:
    if (D_80114E98 == 0) {
        D_800D3488[D_800B99F6]();
    }
    if (D_80114E9C == 0) {
        D_80114E9C = ScreenWipeStep(0);
    }
    if (D_80114E98 != 0 && D_80114E9C != 0) {
        SetGameState(7);
        return;
    }
    DrawSync(0);
    VSync(w->vsyncMode);
    DrawOTag(g_WorldOtOrg[w->frame].ot + 1);
    LoadQueueStep();
    goto loop;
}

void FieldLoadLoopWipeB(void) {
    register Work *w = &g_Work;

    D_80114E98 = 0;
    D_80114E9C = 0;
    ResetScreenWipe();
loop:
    if (D_80114E98 == 0) {
        D_800D3488[D_800B99F6]();
    }
    if (D_80114E9C == 0) {
        D_80114E9C = ScreenWipeStep(1);
    }
    if (D_80114E98 != 0 && D_80114E9C != 0) {
        SetGameState(7);
        return;
    }
    DrawSync(0);
    VSync(w->vsyncMode);
    DrawOTag(g_WorldOtOrg[w->frame].ot + 1);
    LoadQueueStep();
    goto loop;
}

void FieldLoadLoopHidden(void) {
    register Work *w = &g_Work;

    D_80114E98 = 0;
    ResetScreenWipe();
loop:
    if (D_80114E98 == 0) {
        D_800D3488[D_800B99F6]();
        if (D_80114E98 == 0) {
            goto draw;
        }
    }
wait:
    func_80128158();
    if ((u16)w->stateFlag == 0) {
        VSync(w->vsyncMode);
        LoadQueueStep();
        goto wait;
    }
    SetGameState(8);
    return;
draw:
    DrawSync(0);
    VSync(w->vsyncMode);
    DrawOTag(g_WorldOtOrg[w->frame].ot + 1);
    LoadQueueStep();
    goto loop;
}

void FieldStateNowLoading(void) {
    DrawNowLoading(0);
    SetGameState(0xF);
}

void FieldState15Pass(void) {
    NextGameState();
}

extern s32 GetSubRoomBaseMap(void);

void FieldLoadLoopPlain(void) {
    register Work *w = &g_Work;

    D_80114E98 = 0;
    D_80114E9C = 0;
    ResetScreenWipe();
loop:
    if (D_80114E98 == 0) {
        D_800D3488[D_800B99F6]();
        if (D_80114E98 == 0) {
            VSync(w->vsyncMode);
            LoadQueueStep();
            goto loop;
        }
    }
    ClearDebugText();
    SetGameState(7);
}

void FieldLoadExtraFile(void) {
    if (D_80114E78 != 0) {
        if (RequestLoad(0, 0, D_800AF218, 0, 0) == 0) {
            return;
        }
        D_80114E78 = 0;
    }
    NextGameStateStep();
}

void FieldLoadSubSteps(void) {
    g_FieldLoadSubSteps[D_800B99FC]();
}

void FieldLoadReset(void) {
    ResetMallocHeap();
    g_WorkDrawHideMask = 1;
    ClearObjectPoolsAlt();
    ClearDebugText();
    ResetBgmPackStep();
    D_801152BA = 0;
    if (g_FullReload != 0) {
        NextGameStateSubStep();
    } else {
        SetGameStateSubStep(3);
    }
}

void FieldLoadReloadAbility(void) {
    if (g_FullReload != 0 && (D_80078EC1 == 0 || FieldLoadAbilityPackage(D_80078EC1) != 0)) {
        NextGameStateSubStep();
    }
}

void FieldLoadReloadSlot3(void) {
    s32 t;

    if (g_FullReload != 0 && ((t = g_LuminaSelection & 0x7F) == 0 || LoadSlot3Package(t) != 0)) {
        NextGameStateSubStep();
    }
}

void FieldLoadPickStage(void) {
    s16 *m = &D_800B9A08;

    if (GetSubRoomKind(*m) != 0) {
        if (g_FullReload != 0) {
            D_80114E94 = *m;
            *m = GetSubRoomBaseMap();
        cfc:
            NextGameStateSubStep();
            return;
        }
        D_80114E94 = *m;
        if (MapNeedsStageLoad(*m = GetSubRoomBaseMap()) != 0) {
            goto cfc;
        }
        *m = D_80114E94;
        SetGameStateSubStep(5);
        return;
    }
    g_FullReload = 0;
    if (MapNeedsStageLoad(*m) == 0) {
        D_80114E98 = 1;
        return;
    }
    SetGameStateSubStep(6);
}

void FieldLoadBaseStage(void) {
    ForgetStageImage();
    if (LoadMapStage() != 0) {
        MarkMapStageLoaded();
        D_800B9A08 = D_80114E94;
        NextGameStateSubStep();
    }
}

void FieldLoadSubRoom(void) {
    if (LoadMapFileAt(func_80128218()) != 0) {
        g_FullReload = 0;
        D_80114E98 = 1;
    }
}

void FieldLoadStage(void) {
    ForgetStageImage();
    if (GetLoadQueueState() != 2 && LoadMapStage() != 0) {
        MarkMapStageLoaded();
        g_FullReload = 0;
        D_80114E98 = 1;
    }
}

void RequestFullReload(void) {
    g_FullReload = 1;
}

void RequestExtraLoad(void) {
    D_80114E78 = 1;
}

void SetBoulderRestartVariant1(void) {
    D_800B9A0E = 1;
}

void SetMapLoadVariant2(void) {
    D_800B9A0E = 2;
}

s32 IsMapReentry(void) {
    return D_800AE6BF != 0;
}

s32 IsFieldPlayingOrExempt(void) {
    if (D_800B9A08 != 0x3069) {
        if (D_80126B58 != 0x1A) {
            return IsFieldPlaying();
        }
        return 1;
    }
    return 1;
}

s32 IsFieldPlaying(void) {
    return D_800B99F0 == 9;
}

s32 IsFieldLeavingMap(void) {
    return D_800B99F0 == 10;
}

void PrefetchNextMap(void) {
    s32 m = GetNextMapId();

    if (GetSubRoomKind(m) == 0 && GetSubRoomKind(D_800B9A08) == 0 && MapNeedsStageLoad(m) != 0) {
        PrefetchMapHeader(m);
    }
}

void FieldLoadStageEngine(void) {
    if (LoadFileStep(g_FileLocStageEngine, D_80072C74, 0, 0) != 0) {
        NextGameState();
    }
}

extern void DrawFieldPicture(void);
extern s32 g_SoundLoadTable;
extern void *g_SoundLoadTableBuf[];
extern s32 g_SoundLoadBuf;
extern s16 D_800D3408[];

void FieldStatePicture(void) {
    switch (D_800B99F6) {
    case 0:
        ClearObjectPoolsAlt();
        ClearDebugText();
        if (RequestLoad(0, 0, g_ArchiveFileLoc[D_800D3408[D_80114E74]], 0, 0) != 0) {
            StartFade(0);
            NextGameStateStep();
        }
        break;
    case 1:
        DrawFieldPicture();
        if (FadeStep(0) & 0xFFFF) {
            NextGameStateStep();
        }
        break;
    case 2:
        DrawFieldPicture();
        if (++D_800B9A00 >= 0x5B && g_Work.dispIdx != 0) {
            SetGameState(6);
        }
        break;
    }
}

extern s32 RequestBgmPack(s32 a);
extern void SetStageSfxTable(void *p);
extern s32 D_80072C7C;
typedef struct { s32 file; s32 arg; } FieldLoad;
extern FieldLoad g_Slot3PackageTable[];
extern u8 D_800CA23C[], D_800C8448[], D_800CA84C[], D_800CA3E4[], D_800CA344[], D_800C83AC[], D_800C9A30[];
extern u8 D_800C9158[], D_800C9310[], D_800C83A0[], D_800C8058[], D_800CADE8[], D_800C8500[], D_800C8514[];
extern u8 D_800C9140[];

extern s16 ApplyItemEffect(s32 k, s16 v);
typedef struct { u8 pad0[0x34]; s16 unk34; u8 unk36; u8 unk37; } FieldStats;
extern FieldStats g_Status;
typedef struct { u8 unk0; u8 unk1; u8 pad2[10]; } FieldItemDef;
extern FieldItemDef D_8010EDF0[];

extern void ResetFade(s32 a);
extern s32 FadeStepNoDraw(s32 a);
extern void SetNextMap(void *p);
extern s32 D_800AE6B4;
extern u8 D_800AE6BC;
extern s32 D_80114EA8;
extern s32 D_80159698;
extern u16 *g_DigitGlyphs[];
typedef struct { s32 unk0; s32 unk4; } FieldDest;

typedef struct { void (*fn[3])(FieldMap *m); } FieldFn3;
extern FieldFn3 D_801141BC;
typedef struct { u8 pad0[0x12]; s16 unk12; s16 pad14; s16 unk16; s16 pad18; s16 unk1A; u8 pad1C[0x10]; s32 unk2C; } FieldDir;

extern void VectorNormalSS(SVECTOR *v0, SVECTOR *v1);
typedef struct { u8 pad0[0x5C]; s32 x, y, z; } FieldCam;
extern FieldCam *D_801151D4;
typedef struct { s16 pad0[3]; s16 x; s16 pad8; s16 y; s16 padC; s16 z; } FieldPos;

extern s32 GetPictureRequest(void);
extern void PrefetchNextMap(void);
extern void MapStart(void);
extern s32 GetMapChangeKind(void);
extern s32 DemoEndRequested();
extern void SetMode(s32 a);
extern s32 GetSaveRequest();
extern s32 GetEndingPending();
extern void ResetXaCancel();
extern s32 CancelXaClipStep();
typedef struct { s32 next, unk4, cur; u8 padC[8]; u8 step; u8 pad15[2]; u8 unk17; } FieldMapS;
typedef struct { u8 pad0[0x1C]; void (*fn)(void); } FieldDestFn;
typedef struct { s32 (*fn[3])(FieldMapS *m); } FieldFn3S;
extern FieldFn3S D_801141C8;
extern u8 D_80126BA6;

typedef struct { s32 w[9]; } FieldBlk24;
typedef struct { s32 next, unk4, cur; u8 padC[0xA]; u8 unk16; u8 pad17[2]; u8 unk19; } FieldMapX;

extern void StopPadRumble(void);
extern u16 g_WorkFrame;
extern u16 D_80115114;
extern s16 D_80115124;
extern s16 D_8011512A;
extern u8 *D_801151C8;
extern u8 *D_801151CC;
extern GsOT g_WorldOt[];
extern u8 g_PrimBuf[];
extern u8 D_800856B0[];
typedef struct { s32 v; } S32R;
extern S32R D_80115168[];

extern s32 D_80072C78;
/* the field's package table: the archive file and a word per package */
typedef struct { s32 file; s32 unk4; } FieldPkg;
extern FieldPkg g_AbilityPackageTable[];

extern OtInfo g_FrontOtOrg[];
typedef struct { unsigned addr : 24; unsigned len : 8; } OtTag;
typedef struct {
    u32 tag;
    u32 code;
    s16 x, y;
    u8 u, v;
    u16 clut;
    s16 w, h;
} FieldSprt;

typedef struct {
    u32 tag;
    u32 code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 x1, y1;
    u8 u1, v1;
    u16 tpage;
    s16 x2, y2;
    u8 u2, v2;
    u16 pad1E;
    s16 x3, y3;
    u8 u3, v3;
    u16 pad26;
} FieldFt4;

typedef struct {
    u32 tag;
    u32 c0;
    s16 x0, y0;
    u32 c1;
    s16 x1, y1;
    u32 c2;
    s16 x2, y2;
    u32 c3;
    s16 x3, y3;
} FieldG4;
typedef struct { u32 tag; u32 code; } FieldTPage;
#define ADDPRIM2(p) \
    ((OtTag *)(p))->addr = ((OtTag *)(g_FrontOtOrg[g_Work.frame].ot + 2))->addr; \
    ((OtTag *)(g_FrontOtOrg[g_Work.frame].ot + 2))->addr = (u32)(p)

extern s32 g_TimeChime;
extern u32 g_TimeChimeTimer;
extern s32 D_80114EA0;

typedef struct {
    u32 tag;
    u32 tpage;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 w, h;
} FieldSprtTp;
extern u32 D_800AA60C[][0x1000];
extern FieldSprtTp D_80114E7C;

/* Build the field's 256x144 sprite (texture page 0xE1000085, neutral colour) and link it into this frame's ordering
 * table */
void DrawFieldPicture(void) {
    setlen(&D_80114E7C, 5);
    D_80114E7C.tpage = 0xE1000085;
    D_80114E7C.code = 0x64;
    D_80114E7C.r0 = D_80114E7C.g0 = D_80114E7C.b0 = 0x80;
    D_80114E7C.x0 = -0x80;
    D_80114E7C.y0 = -0x48;
    D_80114E7C.clut = 0x7800;
    D_80114E7C.w = 0x100;
    D_80114E7C.h = 0x90;
    D_80114E7C.u0 = 0;
    D_80114E7C.v0 = 0;
    addPrim(D_800AA60C[g_WorkFrame], &D_80114E7C);
}

void ClearPictureRequest(void) {
    D_80114E70 = 0;
}

void RequestPicture(s16 a) {
    D_80114E70 = 1;
    D_80114E74 = a;
}

s32 GetPictureRequest(void) {
    return D_80114E70;
}

s32 GetSubRoomBaseMap(void) {
    s32 r = GetSubRoomKind(D_800B9A08);

    if (r == 1) {
        return 0x1010;
    }
    if (r == 2) {
        return 0x1052;
    }
    if (r == 3) {
        return 0x1077;
    }
    if (r == 4) {
        return 0x1094;
    }
    return 0x1010;
}

s32 GetSubRoomKind(s32 a) {
    if (a == 0x2013) return 1;
    if (a == 0x2015) return 1;
    if (a == 0x2016) return 1;
    if (a == 0x2017) return 1;
    if (a == 0x2018) return 1;
    if (a == 0x2019) return 1;
    if (a == 0x201A) return 1;
    if (a == 0x2055) return 2;
    if (a == 0x2056) return 2;
    if (a == 0x2057) return 2;
    if (a == 0x2058) return 2;
    if (a == 0x2059) return 2;
    if (a == 0x205A) return 2;
    if (a == 0x205B) return 2;
    if (a == 0x207A) return 3;
    if (a == 0x207B) return 3;
    if (a == 0x207C) return 3;
    if (a == 0x207D) return 3;
    if (a == 0x207E) return 3;
    if (a == 0x207F) return 3;
    if (a == 0x2080) return 3;
    if (a == 0x2097) return 4;
    if (a == 0x2098) return 4;
    if (a == 0x2099) return 4;
    if (a == 0x209A) return 4;
    if (a == 0x209B) return 4;
    if (a == 0x209C) return 4;
    if (a == 0x209D) return 4;
    return 0;
}

s32 MapNeedsStageLoad(s32 a) {
    return StageImageNeedsLoad(MapIdTable[a & ~0xF000].file);
}

void MarkMapStageLoaded(void) {
    SetStageImage(MapIdTable[D_800B9A08 & ~0xF000].file);
}

void PrefetchMapHeader(s32 a) {
    s32 i = MapIdTable[a & ~0xF000].file;

    if (i >= 0 && g_ArchiveFileLoc[i][0] != 0) {
        RequestLoad(2, 0, g_ArchiveFileLoc[i], 0, 0);
    }
}

extern s32 GetFlag(s32 n);
extern void ClearStageSfxTable(void);
extern s32 GetStageSfxTableId(void);
extern s32 GetAreaBankId(void);
void SetMapSoundRecord(s32 a);

s32 LoadMapStage(void) {
    register Work *w = &g_Work;
    u32 mask = 0xFFFF0FFF;
    s32 file;
    s32 slot;
    s32 mode;
    s32 r;
    s32 *p;
    s32 t;
    s32 v;
    s32 k;
    s32 m;
    k = D_800B9A08 & mask;
    slot = MapIdTable[k].slot;
    file = MapIdTable[k].file;
    v = GetStageSfxTableId();
    m = MapIdTable[D_800B9A08 & mask].mode;
    if (v == m) {
        mode = -1;
    } else if (v == 0) {
        mode = 0;
    } else {
        mode = 0;
        ClearStageSfxTable();
    }
    t = GetProgress();
    if (w->mapId == 0x300B && w->unkA3DE != 0) {
        slot = 8;
        file = 0x8A;
    }
    if (w->mapId == 0x3001 && t < 5) {
        file = 0x37;
    }
    if (w->mapId == 0x304E) {
        if (GetFlag(0x17) & 0xFF) {
            file = 0x129;
            slot = 0x2F;
        }
    }
    if (w->mapId == 0x1077 && t >= 0x2A8) {
        file = 0x151;
        slot = 0x34;
    }
    if (w->mapId == 0x3021 && (GetFlag(0xB9) & 0xFF)) {
        file = 0xC1;
        slot = 0x41;
    }
    v = GetAreaBankId();
    if (v != slot || mode >= 0) {
        s32 *q = &g_SoundLoadTable;
        *q = slot;
        p = q;
        g_SoundLoadTableBuf[0] = &g_SoundLoadBuf;
    } else {
        p = NULL;
    }
    if (file >= 0) {
        r = 1;
        if (g_ArchiveFileLoc[file][0] != 0) {
            r = LoadFileStep(g_ArchiveFileLoc[file], D_80072C74, mode, (s32)p);
        }
    } else {
        r = 1;
    }
    if (mode == 0) {
        if (r & 1) {
            SetMapSoundRecord(MapIdTable[w->mapId & 0xFFFF0FFF].mode);
        }
    }
    return r;
}

void SetMapSoundRecord(s32 a) {
    void *p;

    switch (a) {
    case 1: p = D_800CA23C; break;
    case 2: p = D_800C8448; break;
    case 3: p = D_800CA84C; break;
    case 4: p = D_800CA3E4; break;
    case 5: p = D_800CA344; break;
    case 6: p = D_800C83AC; break;
    case 7: p = D_800C9A30; break;
    case 8: p = D_800C9158; break;
    case 9: p = D_800C9310; break;
    case 10: p = D_800C83A0; break;
    case 11: p = D_800C8058; break;
    case 12: p = D_800CADE8; break;
    case 13: p = D_800C8500; break;
    case 14: p = D_800C8514; break;
    case 15: p = D_800C9140; break;
    default: return;
    }
    SetStageSfxTable(p);
}

s32 LoadMapFileAt(s32 a) {
    s32 *p = &g_SoundLoadTable;
    s32 k = D_800B9A08 & ~0xF000;
    s32 i;
    s32 t;

    i = MapIdTable[k].file;
    t = MapIdTable[k].slot;
    g_SoundLoadTableBuf[0] = &g_SoundLoadBuf;
    *p = t;
    if (i >= 0) {
        if (g_ArchiveFileLoc[i][0] != 0) {
            return LoadFileStep(g_ArchiveFileLoc[i], a, 0, (s32)p);
        }
        return 1;
    }
    return 1;
}

void SetMusicPicker(s32 (*f)(s32)) {
    g_MusicPicker = f;
}

/* a package number (1 to 30) to its slot and its archive file loaded; 1 when nothing is to load */
s32 FieldLoadAbilityPackage(s32 n) {
    s32 r;
    s32 *p;
    s32 t;
    switch (n) {
    case 5: n = 1; break;
    case 1: n = 3; break;
    case 8: n = 2; break;
    case 7: n = 0; break;
    case 13: n = 4; break;
    case 17: n = 5; break;
    case 12: n = 6; break;
    case 3: n = 7; break;
    case 2: n = 9; break;
    case 4: n = 0xA; break;
    case 6: n = 0xB; break;
    case 18: n = 0xC; break;
    case 15: n = 8; break;
    case 22: n = 0xD; break;
    case 24: n = 0xE; break;
    case 21: n = 0xF; break;
    case 20: n = 0x10; break;
    case 19: n = 0x11; break;
    case 26: n = 0x12; break;
    case 9: n = 0x13; break;
    case 11: n = 0x14; break;
    case 16: n = 0x15; break;
    case 10: n = 0x16; break;
    case 23: n = 0x17; break;
    case 25: n = 0x18; break;
    case 27: n = 0x19; break;
    case 28: n = 0x1A; break;
    case 29: n = 0x1B; break;
    case 30: n = 0x1C; break;
    default: n = -1; break;
    }
    t = g_AbilityPackageTable[n].unk4;
    p = &g_SoundLoadTable;
    g_SoundLoadTableBuf[0] = &g_SoundLoadBuf;
    *p = t;
    if (n >= 0) {
        r = RequestLoad(0, 0, g_ArchiveFileLoc[g_AbilityPackageTable[n].file], D_80072C78, (s32)p);
    } else {
        r = 1;
    }
    if (r != 0) {
        ResetBgmPackStep();
    }
    return r;
}

s32 LoadSlot3Package(s32 a) {
    s32 *p;
    s32 i;
    s32 t;
    s32 r;

    switch (a) {
    case 1: i = 0; break;
    case 2: i = 1; break;
    case 3: i = 2; break;
    case 4: i = 3; break;
    case 5: i = 4; break;
    case 6: i = 5; break;
    default: i = -1; break;
    }
    t = g_Slot3PackageTable[i].arg;
    g_SoundLoadTableBuf[0] = &g_SoundLoadBuf;
    p = &g_SoundLoadTable;
    *p = t;
    if (i >= 0) {
        r = RequestLoad(0, 0, g_ArchiveFileLoc[g_Slot3PackageTable[i].file], D_80072C7C, (s32)p);
    } else {
        r = 1;
    }
    if (r != 0) {
        ResetBgmPackStep();
    }
    return r;
}

void LoadMapMusic(void) {
    s32 r = PickMapMusic(D_800B9A08);
    s32 v;

    if (r != 0) {
        v = RequestLoad(1, r, 0, 0, 0);
    } else {
        v = 1;
    }
    if (v != 0) {
        D_8012704C = 0;
    }
}

s32 PickMapMusic(void) {
    s32 r = 0;
    s32 t = GetProgress();

    if (g_MusicPicker != NULL) {
        r = g_MusicPicker(t);
    }
    return r;
}

void ResetFieldSound(void) {
    ClearSoundStates();
    D_8011529C = -1;
}

void ClearSoundStates(void) {
    D_801151F8 = 0;
    D_80126AE8 = 0;
    D_80127500 = 0;
    D_8012704C = 0;
    D_801201F0 = 0;
    D_80127050 = 0;
}

void ClearSoundStatesB(void) {
    D_801151F8 = 0;
    D_80126AE8 = 0;
    D_80127500 = 0;
    D_8012704C = 0;
    D_801201F0 = 0;
    D_80127050 = 0;
}

void ParkSoundStates(void) {
    D_801151F8 = 3;
    D_80127500 = 3;
}

/* a per-frame sound state pair. D_80127500: in maps 0x1010-0x1011, 0x1077-0x1078 and 0x1094-0x1095, unless
   GetProgress() is in 0x460-0x491 or 0x64-0x81, sound 0x518 or 0x517 is started by g_Status.unk37 (1, or 3-4)
   and stopped (0xD) after 0x97 frames; in maps 0x3014 / 0x301C, 0x683 starts or stops with unk37 4 / 0.
   D_801151F8: picks the map's track id (D_80114EA0 when it differs from g_BgmPackPlaying), waits 0x3C frames after
   PlaySoundId(1, 2), then starts it */
void UpdateFieldSound(void) {
    FieldStats *st = &g_Status;
    s32 k;
    u32 t;
    s32 m;
    u8 c;

    switch (D_80127500) {
    case 0:
        switch (D_800B9A08) {
        case 0x1010:
        case 0x1011:
        case 0x1077:
        case 0x1078:
        case 0x1094:
        case 0x1095:
            t = GetProgress();
            if (t - 0x460 < 0x32) {
                m = 0;
            } else {
                m = 1;
                if (t - 0x64 < 0x1E) {
                    m = 0;
                }
            }
            if (!m) {
                g_TimeChime = 0;
            }
            k = 0;
            c = st->unk37;
            if (c == 1) {
                k = 1;
            } else if (c == 3 || c == 4) {
                k = 2;
            }
            if (g_TimeChime != 0) {
                D_80127500++;
            } else if (m && k != D_8011529C) {
                D_8011529C = k;
                if (D_80127050 != 0) {
                    D_80127050 = 0;
                } else {
                    switch (k) {
                    case 1:
                        PlaySoundId(0x518, 0);
                        g_TimeChime = k;
                        g_TimeChimeTimer = 0;
                        D_80127500++;
                        break;
                    case 2:
                        PlaySoundId(0x517, 0);
                        g_TimeChime = k;
                        g_TimeChimeTimer = 0;
                        D_80127500++;
                        break;
                    }
                }
            }
            break;
        case 0x3014:
        case 0x301C:
            if (st->unk37 != D_8011529C) {
                D_8011529C = st->unk37;
                if (st->unk37 == 4) {
                    PlaySoundId(0x683, 0);
                } else if (st->unk37 == 0) {
                    PlaySoundId(0xD, 0x683);
                }
            }
            break;
        }
        break;
    case 1:
        if (++g_TimeChimeTimer >= 0x97) {
            switch (g_TimeChime) {
            case 1:
                PlaySoundId(0xD, 0x518);
                break;
            case 2:
                PlaySoundId(0xD, 0x517);
                break;
            }
            g_TimeChime = 0;
            D_80127500 = 0;
        }
        break;
    case 2:
        if (--D_801201F0 == 0) {
            PlaySoundId(0xD, 0x683);
            D_80127500 = 0;
        }
        break;
    }
    switch (D_801151F8) {
    case 0:
        switch (D_800B9A08) {
        case 0x1052:
        case 0x1053:
            m = 0x27;
            break;
        case 0x1010:
        case 0x1011:
        case 0x1077:
        case 0x1078:
        case 0x1094:
        case 0x1095:
            t = GetProgress();
            if (t - 0x460 < 0x32) {
                m = 0x89;
            } else if (t - 0x384 < 0x6E) {
                m = 0x65;
            } else if (t - 0x64 < 0x1E) {
                m = 0x28;
            } else if (st->unk36 == 1) {
                m = 0xF;
            } else {
                m = 0x10;
            }
            break;
        case 0x3014:
        case 0x301C:
        case 0x301E:
        case 0x3023:
            m = 0xA;
            if (st->unk37 == 4) {
                m = 0x3C;
            }
            break;
        }
        if (m != g_BgmPackPlaying) {
            D_80114EA0 = m;
            D_80126AE8 = 0x3C;
            g_BgmPackPlaying = 0;
            D_801151F8++;
            PlaySoundId(1, 2);
        }
        break;
    case 1:
        if (--D_80126AE8 == 0) {
            D_801151F8++;
        }
        break;
    case 2:
        switch (D_80114EA0) {
        case 0xF:
            RequestBgmPack(0xF);
            break;
        case 0x10:
            RequestBgmPack(0x10);
            break;
        case 0xA:
            PlaySoundId(0x10C, 0);
            break;
        case 0x3C:
            PlaySoundId(0x13B, 0);
            break;
        }
        D_801151F8 = 0;
        g_BgmPackPlaying = D_80114EA0;
        break;
    case 3:
    case 4:
        break;
    }
}

void SoundCmd1(u16 a) {
    PlaySoundId(1, a);
    g_BgmPackPlaying = 0;
}

void SoundCmd1ResetIds(u16 a) {
    PlaySoundId(1, a);
    ForgetBgmPack();
}

void MusicCommandPark(u16 a) {
    PlaySoundId(1, a);
    g_BgmPackPlaying = 0;
    D_801151F8 = 3;
    D_80127500 = 3;
}

s32 StartMapMusic(void) {
    s32 r = 0;
    s32 t = GetProgress();

    if (g_MusicPicker != NULL) {
        r = g_MusicPicker(t);
    }
    if (RequestBgmPack(r) != 0) {
        D_8012704C = 0;
        D_801151F8 = 0;
        D_80126AE8 = 0;
        D_80127500 = 0;
        D_8012704C = 0;
        D_801201F0 = 0;
        D_80127050 = 0;
        g_BgmPackPlaying = r;
        return 1;
    }
    return 0;
}

extern u8 g_ClockMinute;
extern u8 g_ClockHour;
typedef union { s16 w; struct { u8 lo, hi; } b; } ClockDiff;

s16 ClockSubtract(u8 h, u8 m) {
    ClockDiff r;
    r.b.lo = g_ClockMinute;
    r.b.hi = g_ClockHour;
    if (r.b.lo >= m) {
        r.b.lo -= m;
    } else {
        r.b.lo = 0x3C - (m - r.b.lo);
        h++;
    }
    if (r.b.hi >= h) {
        r.b.hi -= h;
    } else {
        r.b.hi = 0x18 - (h - r.b.hi);
    }
    return r.w;
}

typedef struct { u8 lo, hi; } FieldClock;

s16 GetClockDiff(FieldClock *c) {
    ClockDiff r;

    r.b.hi = c->hi - g_ClockHour;
    r.b.lo = c->lo - g_ClockMinute;
    if (r.b.lo >= 60) {
        r.b.lo += 60;
        r.b.hi--;
    }
    if (r.b.hi >= 24) {
        r.b.hi += 24;
    }
    return r.w;
}

u32 FindFreeItemSlot(void) {
    u32 i;

    for (i = 0x2F; i < 0x3B; i++) {
        if (!(GetVar(i) & 0xFF)) {
            return i;
        }
    }
    return 0;
}

void SetItemSlot(s32 i, u8 v) {
    SetVar(i, v);
    SetVar16(i * 2 - 0x4A, g_Day);
}

u32 TakeItem(u8 a) {
    u32 r = FindItem(a);

    if (r != 0) {
        ClearItemSlot(r);
        return r;
    }
    return 0;
}

u32 FindItem(u8 a) {
    u32 i;

    for (i = 0x2F; i < 0x3B; i++) {
        if ((u8)GetVar(i) == a) {
            return i;
        }
    }
    return 0;
}

void ClearItemSlot(s32 i) {
    SetVar(i, 0);
}

s16 GetItemSlotDay(s32 i) {
    return GetVar16(i * 2 - 0x4A);
}

s16 GetItemPriceRaw(void) {
    return GetItemPrice(GetVar());
}

s32 GetItemName(u8 a) {
    return D_8010EDE8[a].unk0;
}

s16 GetItemPrice(u8 a) {
    return D_8010EDE8[a].unk4;
}

s16 GetItemSellValueRaw(void) {
    return GetItemSellValue(GetVar());
}

s16 GetItemSellValue(u8 a) {
    return D_8010EDE8[a].unk6;
}

void AgeInventoryItems(void) {
    FieldStats *st = &g_Status;
    s16 i;

    for (i = 0; i < 12; i++) {
        u8 k = GetVar(i + 0x2F);
        if (k != 0) {
            u8 n = D_8010EDF0[k].unk0;
            if (n != 0) {
                s32 t = (s16)GetVar16(i * 2 + 0x14);
                s32 c = st->unk34;
                if (c - t >= n) {
                    SetVar(i + 0x2F, D_8010EDF0[k].unk1);
                    SetVar16(i * 2 + 0x14, g_Day);
                }
            }
        }
    }
}

s16 UseItemSlot(u8 a) {
    u8 k = GetVar(a + 0x2F);
    s32 t;
    s16 r;

    if (k == 0) {
        return 0;
    }
    t = (s16)GetVar16(a * 2 + 0x14);
    r = ApplyItemEffect(k, g_Day - t);
    if (r > 0) {
        SetVar(a + 0x2F, 0);
    }
    return r;
}

extern void func_8014BD24(u16 *p, s32 n);
extern void func_8014BB24(u16 *p, s32 n, s32 k);
extern void func_8014BCC0(u16 *p, s32 n);
extern void func_8014B944(u16 *p, s32 n, s32 k);
extern void func_8014BC0C(u16 *p, s32 n);
extern void func_8014B2A8(void);

s16 ApplyItemEffect(s32 k, s16 n) {
    u8 item = k;
    s16 mode = 3;
    s32 r = 1;
    u16 snd = 0;
    s32 v;
    u16 *pl = &D_80126B58;

    switch (item) {
    case 0x09:
        func_8014BD24(pl, 5);
        v = 0;
        mode = 1;
        break;
    case 0x6A:
        func_8014BB24(pl, 0x12C, 1);
        v = 0x12C;
        break;
    case 0x01:
        func_8014BB24(pl, 0x96, 1);
    case 0x10:
        v = 0x96;
        break;
    case 0x02:
        func_8014BCC0(pl, 5);
        mode = 4;
        v = 0x19;
        break;
    case 0x0D:
        v = 0x19;
        break;
    case 0x03:
        func_8014BCC0(pl, 0x19);
        mode = 5;
        v = 0x19;
        break;
    case 0x11:
        func_8014BCC0(pl, 5);
        mode = 4;
        v = 0xA;
        break;
    case 0x12:
        func_8014BCC0(pl, 0xA);
        mode = 5;
        v = 0xA;
        break;
    case 0x0C:
        func_8014BCC0(pl, 5);
        mode = 5;
        v = 2;
        break;
    case 0x0B:
        func_8014BB24(pl, 0x1E, 1);
        v = 0xA;
        break;
    case 0x08:
        func_8014B944(pl, 0x500000, 1);
        v = 5;
        mode = 2;
        break;
    case 0x6D:
        func_8014B944(pl, 0x900000, 1);
        v = 5;
        mode = 2;
        break;
    case 0x04:
        mode = 7;
        v = 0x50;
        break;
    case 0x0F:
        v = 0x50;
        break;
    case 0x05:
        mode = 7;
        v = 0x96;
        break;
    case 0x6B:
        if (n >= 0x13) {
            v = 0x14;
        } else {
            v = n + 2;
        }
        v = v * 25;
        func_8014BD24(pl, v);
        mode = 7;
        break;
    case 0x06:
        func_8014BD24(pl, 5);
        mode = 7;
        v = 0xFA;
        break;
    case 0x07:
        func_8014BD24(pl, 5);
        mode = 7;
        v = 0x3E7;
        break;
    case 0x53:
        func_8014BB24(pl, 0xA, 1);
        v = 0xA;
        break;
    case 0x54:
        func_8014BCC0(pl, 5);
        mode = 5;
        v = 5;
        break;
    case 0x55:
        func_8014BB24(pl, 0x32, 1);
        v = 0x32;
        break;
    case 0x70:
        func_8014BC0C(pl, 0x19);
        mode = 7;
        v = 0x3E7;
        break;
    case 0x4C:
    case 0x71:
        mode = 7;
        v = 5;
        break;
    case 0x72:
        func_8014BB24(pl, 0x64, 1);
        v = 0x32;
        break;
    case 0x0E:
        v = 0x32;
        break;
    case 0x73:
        func_8014BB24(pl, 0x96, 1);
        v = 0x64;
        break;
    case 0x69:
        v = 0x64;
        break;
    case 0x74:
        func_8014BB24(pl, 0x96, 1);
        v = 0xC8;
        break;
    case 0x75:
        func_8014BB24(pl, 0xC8, 1);
        v = 0x96;
        break;
    case 0x76:
        func_8014BB24(pl, 0xFA, 1);
        v = 0x12C;
        break;
    case 0x68:
        v = 0x12C;
        break;
    case 0x77:
        func_8014BB24(pl, 0x1F4, 1);
        v = 0x1F4;
        break;
    case 0x57:
        v = 0xA;
        mode = 1;
        break;
    default:
        mode = 0;
        break;
    }
    switch (mode) {
    case 0:
        snd = 0x45F;
        r = 0;
        break;
    case 1:
        snd = 0x464;
        func_8014B2A8();
        func_8014BB24(pl, v, 1);
        break;
    case 2:
        func_8014BD24(pl, v);
        snd = 0x464;
        break;
    case 3:
        func_8014BD24(pl, v);
        snd = 0x45C;
        break;
    case 4:
        func_8014BD24(pl, v);
        snd = 0x463;
        break;
    case 5:
        func_8014BD24(pl, v);
        snd = 0x465;
        break;
    case 7:
        func_8014BB24(pl, v, 1);
        snd = 0x45C;
        break;
    case 8:
        func_8014BCC0(pl, v);
        snd = 0x45C;
        break;
    default:
        r = 0;
        break;
    }
    if (snd != 0) {
        PlaySoundId(snd, 0);
    }
    return r;
}

s16 DiscardItemSlot(u8 a) {
    s32 j = a + 0x2F;
    u8 k = GetVar(j);
    s32 t;
    s16 r;

    if (k == 0) {
        return 0;
    }
    t = D_8010EDE8[k].unk4;
    r = t;
    if (t > 0 || ((u16)r == 0x8000 && k != 0x27)) {
        SetVar(j, 0);
        PlaySoundId(0x462, 0);
        r = 1;
    } else {
        r = 0;
        PlaySoundId(0x45F, 0);
    }
    return r;
}

s32 GetNextMapId(void) {
    return D_80078E50;
}

void RequestMapChange(s32 a) {
    D_800AE6B0 = a;
}

void QueueMapChange(s32 a) {
    g_EntryPoint.next = a;
}

void SetReturnRecord(s32 a) {
    D_800AE6AC = a;
}

void PollMapChange(void) {
    s32 t;
    s32 *m = &g_EntryPoint.next;
    if (StartMapChange(D_800AE6B0) == 0) {
        t = m[0];
        if (t != 0) {
            m[0] = 0;
            D_800AE6B0 = t;
            StartMapChange(t);
        }
    }
}

s32 StartMapChange(s32 a) {
    FieldDest *d = (FieldDest *)(a & 0x80FFFFFF);

    if (d != NULL) {
        SetNextMap(d);
        if (a & 0x1000000) {
            D_800AE6B4 = (s32)&D_80159698;
            D_800AE6BC = 0;
        } else {
            D_800AE6BC = 0;
            D_80114EA8 = 0;
            D_800AE6B4 = d->unk4;
        }
        NextGameState();
        return 1;
    }
    return 0;
}

/* the map record copied to D_80078E50 and linked into the field map (r150: byte 3 read before the link store) */
void SetNextMap(void *p) {
    FieldMapX *m = (FieldMapX *)&g_EntryPoint;
    u8 b3;
    *(FieldBlk24 *)&D_80078E50 = *(FieldBlk24 *)p;
    m->unk16 = ((u8 *)p)[2];
    b3 = ((u8 *)p)[3];
    m->cur = (s32)p | (m->cur & 0x1000000);
    m->unk19 = b3;
}

void RunMapEnterStep(void) {
    FieldFn3 t = D_801141BC;

    t.fn[D_800AE6BC](&g_EntryPoint);
}

s32 MapEnterBegin(FieldTask *p) {
    SaveEntryVitals();
    func_801285D4();
    p->unk15 = 0;
    p->step++;
    MapEnterRun(p);
    return 0;
}

s32 MapEnterRun(FieldTask *p) {
    if (p->fn(p) != 0) {
        p->step++;
        return MapEnterDone(p);
    }
    return 0;
}

s32 MapEnterDone(FieldTask *p) {
    g_WorkMapLive = 1;
    return 1;
}

s32 RunMapLeaveStep(void) {
    FieldFn3S t = D_801141C8;
    FieldMapS *m = (FieldMapS *)&g_EntryPoint;

    if (D_80126BA6 != 0) {
        return 0;
    }
    if (D_800B9A08 != 0x3069) {
        switch (D_80114EA8) {
        case 0:
            ResetXaCancel();
            D_80114EA8++;
        case 1:
            if (CancelXaClipStep() == 0) {
                return 0;
            }
            D_80114EA8++;
            if (!(D_800AE6B0 & 0x1000000)) {
                PrefetchNextMap();
            }
            break;
        case 2:
            break;
        }
    }
    return t.fn[m->step](m);
}

s32 MapLeaveBegin(FieldTask *p) {
    SetFlag(0x119, 0);
    PlaySoundId(4, 0x448);
    PlaySoundId(4, 0x449);
    PlaySoundId(4, 0x8ED);
    g_WorkMapLive = 0;
    p->step++;
    p->unk15 = 0;
    do { return 0; } while (0); /* MATCH-TRICK: keeps the return 0 in its own block */
}

s32 MapLeaveRun(FieldTask *p) {
    if (p->fn(p) != 0) {
        p->step++;
        return MapLeaveDone(p);
    }
    return 0;
}

s32 MapLeaveDone(FieldTask *p) {
    FinishMapChange();
    return 1;
}

void FinishMapChange(void) {
    FieldMapS *m = (FieldMapS *)&g_EntryPoint;

    D_800B9A0E = 0;
    ((FieldDestFn *)(D_800AE6B0 & 0x80FFFFFF))->fn();
    MapStart();
    if (DemoEndRequested() != 0) {
        DemoClearEndRequest();
        SetMode(0x11);
    } else if (GetSaveRequest() != 0) {
        SetGameState(0xD);
    } else if (GetPictureRequest() != 0) {
        ClearPictureRequest();
        SetGameState(0x13);
    } else if (GetEndingPending() != 0) {
        ClearEndingPending();
        SetGameState(0x12);
    } else {
        switch (GetMapChangeKind()) {
        case 0:
            SetGameState(6);
            break;
        case 1:
            SetGameState(5);
            break;
        case 2:
        default:
            SetGameState(0x10);
            break;
        }
    }
    if (m->cur & 0x1000000) {
        m->unk17 = 1;
    } else {
        m->unk17 = 0;
    }
}

void MapStart(void) {
    g_WorkDrawHideMask = 1;
    D_800B9A08 = D_80078E50;
    D_800B9A0C = D_800B9A0A;
    D_800B9A0A = D_80078E50 & 0xF000;
    ClearObjectPoolsAlt();
    ClearDebugText();
    func_80129258();
    func_801378F0();
}

s16 GetNextMapGroup(void) {
    return D_80078E50 & 0xF000;
}

s32 GetMapChangeKind(void) {
    if (D_800B9A08 == 0x3005) {
        return 2;
    }
    if (GetSubRoomKind(D_800B9A08) != 0) {
        return 2;
    }
    if (MapNeedsStageLoad(D_80078E50) == 0) {
        return 2;
    }
    if (GetSubRoomKind(D_80078E50) == 0) {
        return 1;
    }
    return 2;
}

void MapRecordNop(void) {
}

void StartMapChangeFade(void) {
    s32 k;

    if (D_800B9A08 == 0x3005) {
        k = 2;
    } else if (GetSubRoomKind(D_800B9A08) != 0) {
        k = 2;
    } else if (MapNeedsStageLoad(D_80078E50) == 0) {
        k = 2;
    } else if (GetSubRoomKind(D_80078E50) != 0) {
        k = 2;
    } else {
        k = 1;
    }
    switch (k) {
    case 0:
    case 1:
        ResetFade(4);
        break;
    case 2:
    default:
        StartFade(4);
        break;
    }
}

s32 StepMapChangeFade(void) {
    s32 k;
    s32 r;

    if (D_800B9A08 == 0x3005) {
        k = 2;
    } else if (GetSubRoomKind(D_800B9A08) != 0) {
        k = 2;
    } else if (MapNeedsStageLoad(D_80078E50) == 0) {
        k = 2;
    } else if (GetSubRoomKind(D_80078E50) != 0) {
        k = 2;
    } else {
        k = 1;
    }
    switch (k) {
    case 0:
    case 1:
        r = FadeStepNoDraw(4) & 0xFFFF;
        break;
    case 2:
    default:
        r = FadeStep(4) & 0xFFFF;
        break;
    }
    return r != 0;
}

void SaveEntryVitals(void) {
    D_8011DB14 = g_Hp;
    D_8011DB1C = g_Bp;
    D_80128150 = g_Money;
}

void RestoreEntryVitals(void) {
    g_Hp = D_8011DB14;
    g_Bp = D_8011DB1C;
    g_Money = D_80128150;
}

void PullTowardCamera(FieldPos *p, u16 sh) {
    SVECTOR v;
    FieldCam *c = D_801151D4;

    v.vx = c->x - p->x;
    v.vy = c->y - p->y;
    v.vz = c->z - p->z;
    if (!(v.vx >= -0x3FFF && v.vx < 0x4000 && v.vy >= -0x3FFF && v.vy < 0x4000 && v.vz >= -0x3FFF && v.vz < 0x4000)) {
        v.vz = 0;
        v.vx = 0;
        v.vy = -0xFFF;
    }
    VectorNormalSS(&v, &v);
    p->x += v.vx >> sh;
    p->y += v.vy >> sh;
    p->z += v.vz >> sh;
}

void PullTowardCameraDir(SVECTOR *p, SVECTOR *out, u16 sh) {
    SVECTOR v;
    FieldCam *c = D_801151D4;

    v.vx = c->x - p->vx;
    v.vy = c->y - p->vy;
    v.vz = c->z - p->vz;
    if (!(v.vx >= -0x3FFF && v.vx < 0x4000 && v.vy >= -0x3FFF && v.vy < 0x4000 && v.vz >= -0x3FFF && v.vz < 0x4000)) {
        v.vz = 0;
        v.vx = 0;
        v.vy = -0xFFF;
    }
    VectorNormalSS(&v, out);
    p->vx += out->vx >> sh;
    p->vy += out->vy >> sh;
    p->vz += out->vz >> sh;
}

FieldObj *SpawnSpriteType3(s32 a, s32 b, s8 c) {
    FieldObj *o = func_801465C0(a);

    if (o != NULL) {
        InitSpriteKind3(o, b, 0, 0);
        o->unk27 = c;
        return o;
    }
    return NULL;
}

FieldObj *SpawnSpriteType2(s32 a, s32 b, s8 c) {
    FieldObj *o = func_801465C0(a);

    if (o != NULL) {
        InitSpriteKind2(o, b, 0, 0);
        o->unk27 = c;
        return o;
    }
    return NULL;
}

FieldObj *SpawnSpriteType6(s32 a, s32 b) {
    FieldObj *o = func_801465C0(a);

    if (o != NULL) {
        InitSpriteKind6(o, b);
        return o;
    }
    return NULL;
}

void MoveByVelocity(FieldMover *m) {
    m->x += m->vx;
    m->y += m->vy;
    m->z += m->vz;
}

void AnglesFromPackedDir(FieldDir *p) {
    s32 w = p->unk2C;
    u32 m = w & 0x3FFFFFFF;
    s32 x = (s16)((m >> 14) & 0xFFC0) >> 3;
    s32 z = (s32)(w << 22) >> 19;
    s32 y = (s16)((m >> 4) & 0xFFC0) >> 3;

    p->unk12 = -ratan2(y, (s16)SquareRoot0(x * x + z * z));
    p->unk16 = ratan2(x, z);
    p->unk1A = 0;
}

void AnglesFromVector(FieldAngle *v) {
    s16 x = v->vx;
    s32 z = v->vz;
    s32 y; y = v->vy;

    v->vx = -ratan2(y, SquareRoot0(x * x + z * z));
    v->vy = ratan2(x, z);
    v->vz = 0;
}

void FieldUnusedNop(void) {
}

void ClearSubscreen(void) {
    ZeroFill(D_80115110, 0xC4);
    D_8012751C = 0;
    D_8011DB20 = 0;
}

/* the stage mode block reset for a new map: the frame's OT descriptor copied from the other frame's, the mode fields
   cleared, the two sound buffers picked by frame, the two word arrays at +0x58 and +0x78 zeroed */
void OpenSubscreen(s16 mode) {
    s32 *src;
    s32 *dst;
    s16 j;
    u8 *p;
    StopPadRumble();
    DrawSync(0);
    j = 0;
    src = (s32 *)&g_WorldOt[g_WorkFrame ^ 1];
    dst = (s32 *)&g_WorldOt[g_WorkFrame];
    do {
        *dst++ = *src++;
        j++;
    } while ((u16)j < 5);
    j = 0;
    *(s16 *)&D_80115110[2] = 0;
    D_8011512A = 0;
    D_80115124 = 0;
    *(s16 *)D_80115110 = mode;
    g_WorkPauseMenu = mode + 1;
    D_80115114 = g_WorkFrame;
    D_801151C8 = g_PrimBuf + g_WorkFrame * 0x13880;
    D_801151CC = D_800856B0 + g_WorkFrame * 0x13880;
    for (; j < 8; j++) {
        p = D_80115110 + j * 4; *(s32 *)(p + 0x78) = 0;
        D_80115168[j].v = 0;
    }
    PlaySoundId(0x14, 0);
}

void SubscreenUpdate(void) {
    D_8011DB24();
}

void CloseSubscreen(void) {
    g_WorkPauseMenu = 0;
    PlaySoundId(0x15, 0);
}

/* the field's text line: one 8x8 sprite per glyph (two bytes: u, v) into OT slot 2 of the overlay OT; codes 0x3870-0x3872
   are spaces (7, 4, 2 pixels), 0x1850 / 0x1858 are glyphs drawn 4 right and 7 up; a byte >= 0x80 ends the line */
FieldSprt *DrawTextLine(FieldSprt *p, u8 *s, s16 x, s16 y, s16 clut, s32 rgb) {
    while (*s < 0x80) {
        switch (*(s16 *)s) {
        case 0x1850:
        case 0x1858:
            p->x = x + 4;
            p->y = y - 7;
            break;
        case 0x3870:
            x += 7;
            s += 2;
            continue;
        case 0x3871:
            x += 4;
            s += 2;
            continue;
        case 0x3872:
            x += 2;
            s += 2;
            continue;
        default:
            p->x = x;
            x += 7;
            p->y = y;
            break;
        }
        p->tag = 0x04000000;
        p->code = rgb | 0x64000000;
        p->u = *s++;
        p->v = *s++;
        p->clut = ((clut + 0x100) << 6) | 0x16;
        p->w = 8;
        p->h = 8;
        ((OtTag *)p)->addr = ((OtTag *)(g_FrontOtOrg[g_Work.frame].ot + 2))->addr;
        ((OtTag *)(g_FrontOtOrg[g_Work.frame].ot + 2))->addr = (u32)p;
        p++;
    }
    return p;
}

/* a row of n textured quads from a u16 list (x, y, w, h, u, v, and with flags & 2 clut, tpage, du, dv; otherwise the\n   default page 0x4056 / 0x15 with 8x8 cells, one pixel narrower for i & 7 in 4..5 and shorter in 6..7); flags & 1 dims
   them; each goes into OT slot 2 */
FieldFt4 *DrawQuadRow(u16 flags, FieldFt4 *p, u16 *d, s16 n, u16 dx) {
    s32 code;
    s16 i;
    s16 x, y, w, h;
    u16 u, v;
    u16 du, dv;

    code = 0x2C808080;
    if (flags & 1) {
        code = 0x2C585858;
    }
    for (i = 0; i < n; i++) {
        p->tag = 0x09000000;
        p->code = code;
        p->x0 = p->x2 = x = *d++ + dx;
        p->y0 = p->y1 = y = *d++;
        w = *d++;
        h = *d++;
        p->u0 = p->u2 = u = *d++;
        p->v0 = p->v1 = v = *d++;
        if (!(flags & 2)) {
            dv = 8;
            du = 8;
            p->clut = 0x4056;
            p->tpage = 0x15;
            if ((i & 7) < 4) {
            } else if ((i & 7) < 6) {
                du = 7;
            } else if ((i & 7) < 8) {
                dv = 7;
            }
        } else {
            p->clut = *d++;
            p->tpage = *d++;
            du = *d++;
            dv = *d++;
        }
        p->x1 = p->x3 = x + w;
        p->y2 = p->y3 = y + h;
        p->u1 = p->u3 = u + du;
        p->v2 = p->v3 = v + dv;
        ((OtTag *)p)->addr = ((OtTag *)(g_FrontOtOrg[g_Work.frame].ot + 2))->addr;
        ((OtTag *)(g_FrontOtOrg[g_Work.frame].ot + 2))->addr = (u32)p;
        p++;
    }
    return p;
}

/* a list of bars: a DR_TPAGE, then for each of n records (two colours, x, y, w, h; 0x10 bytes) a gouraud quad whose
   other two corners take the colours with the blue byte 0x28 lower / higher; the selected pair (i >> 1 == sel) and rows 8
   on are opaque, the other odd rows semi-transparent, the other even rows skipped; a closing DR_TPAGE */
u8 *DrawBarList(s16 sel, u8 *p, u8 *d, s16 n, u16 dx) {
    s16 i;
    s32 semi;
    u32 c;
    u16 x;
    u16 y;
    u16 w, h;

    ((OtTag *)p)->len = 1;
    ((FieldTPage *)p)->code = 0xE1000000;
    ADDPRIM2(p);
    p += 8;
    for (i = 0; i < n; i++) {
        if ((i >> 1) == sel || i >= 8) {
            semi = 0;
        } else {
            semi = 2;
            if (!(i & 1)) {
                d += 0x10;
                continue;
            }
        }
        ((FieldG4 *)p)->tag = 0x08000000;
        ((FieldG4 *)p)->c0 = ((semi | 0x38) << 24) | *(u32 *)d;
        d += 4;
        ((FieldG4 *)p)->c1 = ((FieldG4 *)p)->c0 - 0x280000;
        c = *(u32 *)d;
        d += 4;
        ((FieldG4 *)p)->c3 = c;
        c += 0x280000;
        ((FieldG4 *)p)->c2 = c;
        x = *(u16 *)d + dx;
        d += 2;
        ((FieldG4 *)p)->x0 = ((FieldG4 *)p)->x2 = x;
        y = *(u16 *)d;
        d += 2;
        ((FieldG4 *)p)->y0 = ((FieldG4 *)p)->y1 = y;
        w = *(u16 *)d;
        d += 2;
        h = *(u16 *)d;
        d += 2;
        ((FieldG4 *)p)->x1 = ((FieldG4 *)p)->x3 = x + w;
        ((FieldG4 *)p)->y2 = ((FieldG4 *)p)->y3 = y + h;
        ADDPRIM2(p);
        p += sizeof(FieldG4);
    }
    ((OtTag *)p)->len = 1;
    ((FieldTPage *)p)->code = 0xE1000200;
    ADDPRIM2(p);
    return p + 8;
}

s32 FieldToBcd(s32 n, s32 shift) {
    s32 r = 0;
    s32 s = 0;
    s32 m = n;

    while (m >= 10) {
        n /= 10;
        r |= (m - ((n << 1) + (n << 3))) << s;
        m = n;
        s += 4;
    }
    r = r | (m << s);
    return r << shift;
}

void BcdToGlyphs(u32 n, s16 len, u16 *out, s16 pad) {
    s16 i;

    for (i = 0; i < len; i++) {
        u16 g;
        u32 d = n >> 28;

        g = d;

        if (pad != 0) {
            if (d != 0) {
                pad = 0;
            } else {
                g = 10;
                if (pad < 0) {
                    g = (i != len - 1) ? 10 : 0;
                }
            }
        }
        n <<= 4;
        *out++ = *g_DigitGlyphs[g];
    }
}

s32 RestartArriveStart(FieldStep *p) {
    func_8016EDEC(MessageEvent, 0x01000000);
    StartFade(0);
    p->step++;
    return 0;
}

s32 RestartArriveFadeWait(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

s32 RestartLeaveStart(FieldStep *p) {
    func_8016EDEC(NullEvent, 0x01000000);
    p->cnt = 10;
    p->step++;
    return 0;
}

s32 RestartLeaveFadeOut(FieldStep *p) {
    if (p->cnt-- == 0) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        SoundCmd1(1);
        StartFade(4);
        p->step++;
    }
    return 0;
}

s32 RestartLeaveFadeWait(void) {
    return (FadeStep(4) & 0xFFFF) != 0;
}

void MemoryBoxArriveTask(FieldStep *p) {
    D_800D39C4[p->step](p);
}

s32 MemoryBoxArriveStart(FieldStep *p) {
    MemoryBoxStartAction();
    StartFade(0);
    p->step++;
    return 0;
}

s32 MemoryBoxArriveFadeWait(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void DoorwayLeaveTask(FieldStep *p) {
    D_800D39F0[p->step](p);
}

s32 DoorwayLeaveStart(FieldStep *p) {
    DoorwayStartHoldAction();
    p->timer = 10;
    p->step++;
    return 0;
}

s32 DoorwayLeaveFadeOut(FieldStep *p) {
    if (--p->timer == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        SoundCmd1(1);
        StartMapChangeFade();
        p->step++;
    }
    return 0;
}

void DoorwayLeaveFadeStep(void) {
    StepMapChangeFade();
}

void DemoEndTask(FieldStep *p) {
    D_800D3A8C[p->step](p);
}

s32 DemoEndWait(FieldStep *p) {
    p->cnt = 10;
    p->step++;
    return 0;
}

s32 DemoEndFadeOut(FieldStep *p) {
    if (p->cnt-- == 0) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        SoundCmd1(1);
        StartFade(4);
        p->step++;
    }
    return 0;
}

s32 DemoEndFadeWait(void) {
    return (FadeStep(4) & 0xFFFF) != 0;
}

void RestartArriveTask(FieldStep *p) {
    D_800D3920[p->step](p);
}

void RestartLeaveTask(FieldStep *p) {
    D_800D3928[p->step](p);
}

void MessageEvent(FieldSeq *p) {
    D_800D3A98[p->step](p);
}

void MessageEventOpen(FieldSeq *p) {
    if (p->unk198 != 0) {
        p->unk198 = func_8013767C(p->unk198);
        p->step++;
    } else {
        p->step += 2;
    }
}

void MessageEventWait(FieldSeq *p) {
    if (func_801399F0(p->unk198) != 0) {
        func_80139914(p->unk198);
        p->step++;
    }
}

void MessageEventEnd(void) {
    func_8016F0E4();
}

void NullEvent(FieldSeq *p) {
    D_800D3AA4[p->step](p);
}

void NullEventNext(FieldSeq *p) {
    p->step++;
}

void NullEventEnd(void) {
    func_8016F0E4();
}

void MemoryBoxStartAction(void) {
    func_8016EE40(&D_800D3AAC, 0x1000000);
}

void DoorwayStartHoldAction(void) {
    func_8016EE40(&D_800D3AB0, 0x1000000);
}
