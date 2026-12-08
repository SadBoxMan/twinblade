#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "actor_kinds.h"
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

void UnusedBE9C(void) {
}

void UnusedBEA4(void) {
}

void UnusedBEAC(void) {
}

void UnusedBEB4(void) {
}

typedef struct { s16 x, y, z, pad; } SV8;
typedef struct { s16 v[6]; } S12;
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern s32 SpawnEffect();
extern void (*D_sc03_092_80188718[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc03_092_8018872C[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc03_092_80188740[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc03_092_80188760[])();
extern void (*D_sc03_092_80188768[])();
extern u8 D_sc03_092_80188754;
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void (*D_sc03_092_80188918[])();
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_092_80188920[])();
void StartRoomEntryAction_2(void);
extern void (*D_sc03_092_80188928[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_092_80188934[])();
void StartRoomEntryAction_3(void);
extern u8 D_sc03_092_8018893C;
extern void StartPlayerActionScript();
extern u8 D_sc03_092_80188940;
extern void (*D_sc03_092_80188954[])();
extern u8 D_sc03_092_8018894C;
extern u8 D_sc03_092_801889A4;
extern void RoomCameraUpdate();
extern void (*D_sc03_092_801889B4[])();
extern void (*D_sc03_092_80188C70[])();
extern void AngelDoorOpen();
extern void (*D_sc03_092_80188E48[])();
extern void (*D_sc03_092_80188EE8[])();
extern void (*D_sc03_092_801893A0[])();
extern void (*D_sc03_092_8018944C[])();
extern void (*D_sc03_092_80189488[])();
extern void CycleClutColors();
extern void (*D_sc03_092_80189518[])();
extern void InitModel();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern u8 D_sc03_092_80189508;
extern u8 D_sc03_092_801894F8;
extern u8 D_sc03_092_801894E8;
extern u8 D_sc03_092_801894D8;
extern s32 GetProgress();
extern s32 ProgressMsgSpotLookupMsg();
extern void (*D_sc03_092_801AC67C[])();
extern void (*D_sc03_092_801AD7C8[])();
extern void (*D_sc03_092_801AD87C[])();
extern void (*D_sc03_092_801AFEA0[])();
extern void (*D_sc03_092_801B01E8[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc03_092_8018502C;
extern s32 GetFlag();
extern u8 D_sc03_092_801AFED8;
extern s32 * ChestCanOpen();
extern s32 D_sc03_092_801AFF40[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern void RunScript();
extern s32 D_sc03_092_801B010C;
extern s32 D_sc03_092_801B0110;
extern s32 D_sc03_092_801B0124;
extern s32 D_sc03_092_801B0138;
extern s32 D_sc03_092_801B01A4;
extern s32 D_sc03_092_801B0088[];
extern s32 D_sc03_092_801B0004[];
extern void EndEvent();
extern void GiveItem();
extern void FreeActor();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc03_092_801B0210[])();
extern u8 D_sc03_092_801AFF0C;
extern u8 D_sc03_092_801AFB90;
extern u8 D_sc03_092_801AFDB0;
extern void PlaySoundId();
extern u8 D_sc03_092_801AFBA0;
extern u8 D_sc03_092_801AFCA8;
extern void (*D_sc03_092_801B033C[])();
extern u8 D_sc03_092_801B02EC;
extern void (*D_sc03_092_801B0404[])();

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc03_092_80188718[arg0->state]();
}

void WarpOutFxInit(Effect *arg0) {
    if ((s32)arg0->arg1 == 0) {
        PlaySe((s32) AF(arg0, u16, 0x2E));
    }
    arg0->state = (u16) (arg0->state + 1);
}

void WarpOutFxStep_1(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0xC) {
        arg0->vel[0].h.i = (u16) ((u16)arg0->vel[0].h.i + 0xE0);
    } else {
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_2(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        arg0->unk2A = (u16) (arg0->unk2A - 0x10);
    } else {
        if ((s32)arg0->arg1 == 0) {
            PlaySe((s32) AF(arg0, u16, 0x2C));
        }
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_3(Effect *arg0) {
    s16 temp_v0_4;
    s16 var_s1;
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    void *temp_s0;
    void *temp_v0_5;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v0 = arg0->timer;
    temp_s0 = arg0->owner;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        if ((s32)arg0->arg1 == 0) {
            temp_v0_2 = AF(temp_s0, u16, 0x64) - 0x80;
            AF(temp_s0, u16, 0x64) = temp_v0_2;
            AF(temp_s0, u16, 0x60) = temp_v0_2;
            AF(temp_s0, u16, 0x62) = (u16) (AF(temp_s0, u16, 0x62) + 0x100);
        } else {
            temp_v1 = AF(temp_s0, void *, 0x20);
            AF(temp_v1, u16, 0x2C) = (u16) (AF(temp_v1, u16, 0x2C) | 0x10);
            temp_v1_2 = AF(temp_s0, void *, 0x20);
            temp_v0_3 = AF(temp_v1_2, u16, 0x1C) - 0x80;
            AF(temp_v1_2, u16, 0x1C) = temp_v0_3;
            AF(temp_v1_2, u16, 0x18) = temp_v0_3;
            temp_v1_3 = AF(temp_s0, void *, 0x20);
            AF(temp_v1_3, u16, 0x1A) = (u16) (AF(temp_v1_3, u16, 0x1A) + 0x100);
        }
        var_s1 = 0;
        do {
            SpawnEffect(0x1B, (s32) temp_s0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
            temp_v0_4 = var_s1 + 1;
            var_s1 = temp_v0_4;
        } while (temp_v0_4 < 3);
    } else {
        if ((s32)arg0->arg1 == 0) {
            HidePlayerScene((s32) temp_s0);
            SetPlayerFlag7E2((s32) temp_s0);
        } else {
            temp_v0_5 = AF(temp_s0, void *, 0x20);
            AF(temp_v0_5, s32, 4) = (s32) (AF(temp_v0_5, s32, 4) | 0x80000000);
        }
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_4(Effect *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->vel[0].h.i - 0x100;
    arg0->vel[0].h.i = temp_v0;
    if ((temp_v0 << 0x10) > 0) {
        WarpFxDrawRing((s32) arg0);
        return;
    }
    FreeEffect((s32) arg0);
}

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 SetState();
extern s32 ItemZoneTriggerEnterWatch();
extern s32 D_sc03_092_801B2E70;
extern s32 TickTimer();
extern void BandPropEndAnim();
extern void (*D_sc03_092_801AC620[])();
extern void BreakObjRunRecordCb();
extern s32 D_sc03_092_801AC5D8;
extern u8 D_sc03_092_801AD2DC;
extern u8 D_sc03_092_801AD2FC;
extern u8 D_sc03_092_801AD3C0;
extern s32 MoveCollide();
extern void PlaySoundAtActor();
extern s32 MoveOnGround();
extern void CarryPlayer();
extern u8 D_sc03_092_801B023C;
extern s32 * ContinuePointCanTalk();
extern s32 D_sc03_092_801B2F2C;
extern void SaveContinuePoint();
extern void ExitPadSpinDraw();
extern u8 D_sc03_092_801B0368;
extern void ExitPadDrawCircle();
extern s32 ExitPadPlayerOnPad();
extern s32 ExitPadStartEvent();
extern s32 IsEventDone();
extern void func_800D1724();

extern void BumpSub2Copy();
extern s32 FindEffectByKind();
extern s32 NextPlayerActionHandler();
extern void FillHp();
extern void FillBp();

extern s32 GateEnterSlide_188();

extern void SpawnEffectOn();
extern u8 D_sc03_092_801889F0;
extern s32 D_sc03_092_80188C58[];
extern s32 GroundDistSqToPlayer();
extern u8 D_sc03_092_80188E00;
extern void StartEvent();
extern s32 ItemZoneTriggerMoveImage();
extern void InitNullModel();
s32 ItemZoneTriggerEnterDone(StageActor *arg0);
extern void DistanceFadeModel();
extern s32 GateEnterDone_188();
extern s16 D_sc03_092_801B3010;
extern u8 D_sc03_092_80188EF8;
extern void HideModel();
extern s32 PlaceObject();
extern s32 FindActorByKindArg();
extern void StopMotion();
extern void CallActionHandler();
extern s32 ProgressBand140();
extern s32 DistSqToPlayer();
extern void ResetScriptVM();
extern s32 g_PlayerFlags;
extern u8 D_sc03_092_801893D4;
extern void BandPropStartAnim();

extern u8 D_sc03_092_801893B4;
extern void ShowModel();
extern s32 D_sc03_092_80189434[];
extern u16 D_sc03_092_80189444[];
extern u8 D_sc03_092_80189458;
extern u8 D_sc03_092_80189460;
extern s32 D_sc03_092_80189480[];


extern void StopWithGravity();
extern void InitModelKind3();
extern SV8 D_sc03_092_801AD698[];
extern u8 D_sc03_092_801AD3FC;
extern u8 D_sc03_092_801AD4BC;
extern u8 D_sc03_092_801AD544;
extern u8 D_sc03_092_801AD604;
extern u8 D_sc03_092_801AD6E8;
extern u8 D_sc03_092_801AD70C;
extern u8 D_sc03_092_801AD6F8;
extern u8 D_sc03_092_801AD704;


extern s32 D_sc03_092_801B03F0[];

extern void UpdateModelZYX();

void RoomEntryActionIdle();

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MT20;
typedef struct { s16 x, y; s32 pad; } SXY8;
extern s32 ReadGeomScreen();
extern void GsGetLs();
extern void GsSetLsMatrix();
extern void ReadRotMatrix();
extern void PushMatrix();
extern void PopMatrix();
extern void TransposeMatrix();
extern void ApplyMatrixSV();
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[];
extern u16 g_WorkFrame[];

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { u16 x, y, z, pad; } UV4;
typedef void (*VoidFn)();
extern u8 g_Actors;
extern VoidFn D_sc03_092_801AD3F4[];
extern s32 HeadingTo();
extern s32 PathHitsModel();

typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc03_092_801886EC[];
extern u16 g_WorkStageTick;
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
extern s16 D_sc03_092_801AFDC0;
extern s16 D_sc03_092_801AFDC2;
extern s16 D_sc03_092_801AFDC4;
extern Blk30 D_sc03_092_801AFDC8;
extern s16 D_sc03_092_801AFDF8;
extern s16 D_sc03_092_801AFDFA;
extern s16 D_sc03_092_801AFDFC;
extern Blk30 D_sc03_092_801AFE00;
extern s16 D_sc03_092_801AFE30;
extern s16 D_sc03_092_801AFE32;
extern s16 D_sc03_092_801AFE34;
extern Blk30 D_sc03_092_801AFE38;
extern s16 D_sc03_092_801AFE68;
extern s16 D_sc03_092_801AFE6A;
extern s16 D_sc03_092_801AFE6C;
extern Blk30 D_sc03_092_801AFE70;
extern Blk30 g_Lights;
extern void SetAmbientColor();
extern void ApplyLight();

void WarpFxDrawRing(Effect *arg0) {
    SV4 r;
    u8 gap[8];
    QuadArg q;
    WMtx m;
    u8 unused[0x20];
    u8 *o;
    s8 *t;
    s16 i;
    u8 v;
    s16 k;

    o = (u8 *)arg0->owner;
    r.x = r.y = r.z = (u16)arg0->vel[0].h.i;
    SetScaleMatrix(&r, &m);
    q.p[1].x = q.p[1].y = q.p[1].z = 0;
    q.p[0].y = q.p[2].y = q.p[3].y = 0;
    q.c[1].r = q.c[1].g = q.c[1].b = 0;
    v = (arg0->vel[0].h.i >> 5) + 0x20;
    q.c[0].r = q.c[0].g = q.c[0].b = q.c[2].r = q.c[2].g = q.c[2].b = q.c[3].r = q.c[3].g = q.c[3].b = v;
    if (g_WorkStageTick & 1) {
        q.c[0].r = q.c[2].r = q.c[3].r = v >> 1;
    }
    q.code = 0x50000000;
    r.x = AF(o, u16, 6);
    r.y = AF(o, u16, 0xA) - 8;
    r.z = AF(o, u16, 0xE);
    SetMatrixTrans(&r, &m);
    t = D_sc03_092_801886EC;
    for (i = 0; i < 10; i++) {
        q.p[0].x = *t++;
        q.p[0].z = *t++;
        q.p[2].x = *t++;
        q.p[2].z = *t++;
        q.p[3].x = *t++;
        q.p[3].z = *t++;
        t -= 2;
        DrawPrimG4Mtx(&q, &m);
    }
    t = D_sc03_092_801886EC;
    q.c[0].r = q.c[0].g = q.c[0].b = 0;
    for (i = 0; i < 20; i++) {
        k = *t++;
        q.p[2].x = k;
        q.p[0].x = k << 1;
        k = *t++;
        q.p[2].z = k;
        q.p[0].z = k << 1;
        k = *t++;
        q.p[3].x = k;
        q.p[1].x = k << 1;
        k = *t++;
        q.p[3].z = k;
        q.p[1].z = k << 1;
        t -= 2;
        DrawPrimG4Mtx(&q, &m);
    }
    if ((s16)arg0->unk2A != 0) {
        t = D_sc03_092_801886EC;
        for (i = 0; i < 20; i++) {
            q.p[0].x = q.p[2].x = *t++;
            q.p[0].z = q.p[2].z = *t++;
            q.p[1].x = q.p[3].x = *t++;
            q.p[1].z = q.p[3].z = *t++;
            q.p[0].y = q.p[1].y = arg0->unk2A;
            t -= 2;
            DrawPrimG4Mtx(&q, &m);
        }
    }
}

void WarpInFxMain(Effect *arg0) {
    D_sc03_092_8018872C[arg0->state]();
}

void WarpInFxInit(Effect *arg0) {
    PlaySe((s32) AF(arg0, u16, 0x2E));
    arg0->state = (u16) (arg0->state + 1);
}

void WarpInFxStep_1(Effect *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    temp_v1 = arg0->owner;
    if (temp_v0 < 0xC) {
        arg0->vel[0].h.i = (u16) ((u16)arg0->vel[0].h.i + 0xE0);
    } else {
        AF(temp_v1, s16, 0x64) = 0;
        AF(temp_v1, s16, 0x60) = 0;
        AF(temp_v1, s16, 0x62) = 0x3000;
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_2(Effect *arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = arg0->timer;
    temp_s1 = (s32)arg0->owner;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        arg0->unk2A = (u16) (arg0->unk2A - 0x10);
    } else {
        PlaySe((s32) AF(arg0, u16, 0x2C));
        ShowPlayerScene(temp_s1);
        ClearPlayerFlag7E2(temp_s1);
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_3(Effect *arg0) {
    s16 temp_v0_3;
    s16 var_s2;
    s32 temp_v0;
    u16 temp_v0_2;
    void *temp_s0;

    temp_v0 = arg0->timer;
    temp_s0 = arg0->owner;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        var_s2 = 0;
        temp_v0_2 = AF(temp_s0, u16, 0x64) + 0x80;
        AF(temp_s0, u16, 0x64) = temp_v0_2;
        AF(temp_s0, u16, 0x60) = temp_v0_2;
        AF(temp_s0, u16, 0x62) = (u16) (AF(temp_s0, u16, 0x62) - 0x100);
        do {
            SpawnEffect(0x1B, (s32) temp_s0, 0, 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 0);
            temp_v0_3 = var_s2 + 1;
            var_s2 = temp_v0_3;
        } while (temp_v0_3 < 3);
    } else {
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_4(Effect *arg0) {
    u16 temp_v0;
    void *temp_v1;

    temp_v1 = arg0->owner;
    temp_v0 = (u16)arg0->vel[0].h.i - 0x100;
    arg0->vel[0].h.i = temp_v0;
    if ((temp_v0 << 0x10) > 0) {
        WarpFxDrawRing((s32) arg0);
        return;
    }
    AF(temp_v1, s16, 0x64) = 0x1000;
    AF(temp_v1, s16, 0x62) = 0x1000;
    AF(temp_v1, s16, 0x60) = 0x1000;
    FreeEffect((s32) arg0);
}

void WarpStreakFxMain(Effect *arg0) {
    D_sc03_092_80188740[arg0->state]();
}

typedef struct { u8 b[0x34]; } R34;
extern s16 g_PlayerHitKind;
extern s32 ActorSegmentHitsPlayer();
extern s16 D_80126B62;
extern u16 D_sc03_092_801AD330[];
extern u16 D_sc03_092_801AD358[];
extern u16 D_sc03_092_801AD380[];
extern VoidFn D_sc03_092_801AD3A8[];
extern void PlaySoundFor();

typedef struct { u16 v[6]; } U12;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern s32 MoveCollidePassable();

extern void SpawnKind1C();
typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 pad[0x10]; XY pt[12]; } Pts80182FD4;
typedef struct {
    u32 tag;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 u0, v0;
    u16 clut;
    s16 x1, y1;
    u8 u1, v1;
    u16 tpage;
    s16 x2, y2;
    u8 u2, v2;
    u16 pad1;
    s16 x3, y3;
    u8 u3, v3;
    u16 pad2;
} PFT4;
typedef struct { u32 tag; u32 code; } PMODE;
typedef struct { u8 pad[0x10]; XY t[13]; } FANUV;
extern void ExitPadEmitCirclePrims();

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern void SetSpriteMatrixLinked();
extern void SetSpriteMatrix();

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void NextState();
extern u16 D_sc03_092_801AC610[];
extern u8 D_sc03_092_801AC600;
extern u8 D_sc03_092_801AC5F0;

typedef struct { s32 a; s32 b; } P8;
extern void AttachToModelPart();
extern u8 *SpawnPropFrom();
extern P8 D_sc03_092_801B2EB0[];
extern V16 D_sc03_092_801AC62C[];

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern void *g_PlayerModel;
extern SV8 D_sc03_092_801B0358[];
extern s32 TargetInFront();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern u16 D_sc03_092_80189498[];
extern u8 D_sc03_092_801894B8;
extern u32 D_sc03_092_801B2E88;
extern u16 D_sc03_092_801B2E8C[];
extern void QueueImage();
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern void SetModelParts();
extern s32 ActorTouchesPlayer();
extern VoidFn D_sc03_092_801AD71C[];
extern s32 SetLocalVelocityXZ();
extern s32 DistSqToTarget();
extern s32 TurnStep();
extern s16 D_80126CB6;
extern u8 D_sc03_092_801AD68C;
extern s32 HeadingToTarget();
extern void SpawnShadow();
extern s32 HeadingToSV();
extern void GainStat0FromActor();
extern void SpawnActor();
extern s16 D_sc03_092_801AD78E[];
extern u8 D_sc03_092_801AD754;
extern u16 D_sc03_092_801AD788[];
extern u16 D_sc03_092_801AD78A[];
extern u16 D_sc03_092_801AD78C[];
extern u8 D_sc03_092_801AD7D4;
extern u8 D_sc03_092_801AD834;
extern V16 D_sc03_092_801AFDE8;
extern s32 D_800A5EB0;
extern V16 D_sc03_092_801AFE20;
extern s32 D_800A5E90;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { u8 b[4]; } B4;
typedef struct { s16 v; } S16R;
extern s16 g_PlayerX;
extern u16 D_80126B66;

void WarpStreakFxInit(Effect *arg0) {
    s16 r;
    s32 d1, d2;
    u8 *s1;

    s1 = (u8 *)arg0->owner;
    r = rand();
    d1 = (r & 0x3F) - 0x20;
    arg0->pos[0].h.i = AF(s1, u16, 6) + d1;
    if (arg0->arg0 != 0) {
        arg0->pos[1].h.i = AF(s1, u16, 0xA) - 0x140;
        arg0->vel[1].h.i = 0x20;
    } else {
        arg0->pos[1].h.i = AF(s1, u16, 0xA);
        arg0->vel[1].h.i = -0x20;
    }
    d2 = ((r >> 6) & 0x3F) - 0x20;
    arg0->pos[2].h.i = AF(s1, u16, 0xE) + d2;
    arg0->arg1 = (r >> 12) & 3;
    arg0->state++;
}

void WarpStreakFxStep_1(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0xA) {
        func_800D22E4();
        WarpStreakFxDrawLine((s32) arg0);
        return;
    }
    FreeEffect((s32) arg0);
}

void WarpStreakFxDrawLine(Effect *arg0) {
    LineArg l;
    WMtx m;

    if (arg0->arg0 != 0) {
        l.p0.y = (u16)arg0->pos[1].h.i - 0x20;
        l.p1.y = (u16)arg0->pos[1].h.i + 0x20;
    } else {
        l.p0.y = (u16)arg0->pos[1].h.i + 0x20;
        l.p1.y = (u16)arg0->pos[1].h.i - 0x20;
    }
    l.p0.x = (u16)arg0->pos[0].h.i;
    l.p0.z = (u16)arg0->pos[2].h.i;
    l.p1.x = (u16)arg0->pos[0].h.i;
    l.p1.z = (u16)arg0->pos[2].h.i;
    l.c0.r = l.c0.g = l.c0.b = 0;
    switch (arg0->arg1) {
    case 0:
        l.c1.r = 0xFF;
        l.c1.g = l.c1.b = 0;
        break;
    case 1:
        l.c1.g = 0xFF;
        l.c1.r = l.c1.b = 0;
        break;
    case 2:
        l.c1.b = 0xFF;
        l.c1.r = l.c1.g = 0;
        break;
    case 3:
        l.c1.r = l.c1.g = l.c1.b = 0xFF;
        break;
    }
    m = GsIDMATRIX;
    l.code = 0x50000000;
    DrawPrimLineG2Mtx(&l, &m);
}

void WaterSplashFxMain(Effect *arg0) {
    D_sc03_092_80188760[arg0->state]();
}

typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
extern s32 GetVar();
extern void SetShapeCircle();
extern s32 AllocActorSprite();
extern s16 D_sc03_092_801B036C[];
extern s16 D_sc03_092_801B036E[];
extern Rec8 D_sc03_092_801B03D4[];
extern s32 D_sc03_092_801B03E4[];
extern s32 D_sc03_092_801B2ED8;
extern void InitSpriteKind2();
extern void InitNullSprite();

typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
typedef struct { u16 v; } U16R;
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 r1, g1, b1, p1; s16 x1, y1; u8 r2, g2, b2, p2; s16 x2, y2; u8 r3, g3, b3, p3; s16 x3, y3; } PolyG4;
typedef struct { s32 v; } S32R;
typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern SV8 D_sc03_092_801B0200[];

extern u8 D_sc03_092_80188EB8;
extern s32 D_801269A4;
extern s32 D_801269A8;
extern s32 D_801269AC;
extern s32 PosSVecDist();
extern SV8 D_sc03_092_80188B60[];

extern u8 D_sc03_092_80188DD8;
extern s32 func_800D0F8C();
s32 ItemZoneTriggerUseItem(StageActor *arg0);

extern s32 PointInRectXZ();
extern u8 D_sc03_092_80188FB8;
extern u8 D_sc03_092_801892E0;
extern u8 D_sc03_092_80189190;
extern s32 MoveImage();
extern u8 D_sc03_092_801A2368;
extern u8 D_sc03_092_801A21B0;
extern u8 D_sc03_092_80188E58;
extern u8 D_sc03_092_80188E68;
extern s32 D_sc03_092_80188E78[];
extern SV8 D_sc03_092_80188E88[];
extern s32 SetScript();
extern u8 D_sc03_092_801AC5AC;
extern u8 D_sc03_092_80188F10;
extern P8 D_sc03_092_80189380[];
extern s32 *BandNpcTalkCheck_1A6(StageActor *arg0);

extern s32 EaseValue();
extern s32 EaseAngle();
extern void RotMatrixZYX();
extern void LocalToWorld();
extern s32 SVecDist();
extern s16 D_sc03_092_801889EA;
extern SV8 g_CameraFocus;
extern SV8 D_sc03_092_801889B8[];
extern s16 D_801274E8;
extern s16 D_801274EA;
extern s16 D_801274EC;
extern s32 PointInZoneXZ();
extern void RoomCameraZoneCenterX();
extern void RoomCameraZoneCenterZ();
extern void RoomCameraOrbit();
extern s32 EaseAngleFrac();
extern s32 AngleDist();
extern s32 EaseValueFrac();
extern s32 GetPlayerAction();
extern s32 IsTechnique5Active();

extern u8 D_sc03_092_80188F30;
extern u8 D_sc03_092_80188F40;
extern u8 D_sc03_092_80188F50;
extern u8 D_sc03_092_80188F70;
extern void ScriptCameraSetOrbitTarget();
s32 BandNpcHide_1A6(BandNpcActor *arg0);

extern u8 D_sc03_092_80188A28[];
extern s32 D_sc03_092_80188C48[];
extern void SetModelCullBox();
extern s32 * SliderTalkCheck_179();



extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc03_092_80188748;

void WaterSplashFxInit(Effect *a) {
    SV8 p;
    SV8 r;
    u8 unused[0x20];
    SV8 *rp;
    u8 *t;
    s16 i;
    ModelObj *o;
    Effect *m;

    t = (u8 *)a->owner;
    SpawnEffect(0x11, a, a->pos[0].h.i, (s16)((u16)a->pos[1].h.i - 0x10), a->pos[2].h.i, 0, 0);
    p.x = a->pos[0].h.i;
    p.y = a->pos[1].h.i;
    p.z = a->pos[2].h.i;
    rp = &r;
    func_800D20C0(&p, rp, 0xA);
    a->pos[0].h.i = p.x;
    a->pos[2].h.i = p.z;
    r.y = 0;
    func_800D23D0(rp);
    for (i = 0; i < 3; i++) {
        m = SpawnEffect(0x12, a, AF(t, s16, 6), AF(t, s16, 0xA), AF(t, s16, 0xE), i, 0);
        if (m != 0) {
            m->vel[0].h.i = r.x;
            m->vel[1].h.i = r.y;
            m->vel[2].h.i = 0;
        }
    }
    o = func_800D222C(a, &D_sc03_092_80188748, 0xFD);
    if (o != 0) {
        a->model = o;
        o->unk04 |= 0x5D000100;
        SetSpriteNoLight(o);
        o->scale.vx = 0x4000;
        o->scale.vy = 0x200;
        a->vel[1].h.i = 0x200;
        a->vel[1].h.frac = 0x1000;
        AF(o, s16, 0x28) = 0x240;
        AF(o, s16, 0x2A) = 0x180;
        o->rot.vx = r.x;
        o->rot.vy = r.y;
        a->state++;
    } else {
        FreeEffect(a);
    }
}

void WaterSplashFxStep_1(Effect *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    u16 var_v0;
    u8 temp_v0;
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    arg0->vel[1].h.i = (u16) ((u16)arg0->vel[1].h.i + arg0->vel[1].h.frac);
    if (arg0->timer < 8) {
        var_v0 = arg0->vel[1].h.frac - 0x200;
    } else {
        var_v0 = arg0->vel[1].h.frac - 0x51;
    }
    arg0->vel[1].h.frac = var_v0;
    temp_v0 = AF(temp_a0, u8, 0x26) - 2;
    temp_a0->scale.vy = (u16) (u16)arg0->vel[1].h.i;
    AF(temp_a0, u8, 0x26) = temp_v0;
    AF(temp_a0, u8, 0x25) = temp_v0;
    AF(temp_a0, u8, 0x24) = temp_v0;
    temp_v0_2 = arg0->timer;
    arg0->timer = (s32) (temp_v0_2 + 1);
    if (temp_v0_2 >= 0x1E) {
        FreeEffect((s32) arg0, (s32) arg0, arg2, arg3);
    }
}

void RippleFxMain(Effect *arg0) {
    D_sc03_092_80188768[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc03_092_80188754, 0x18);
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x5C000140);
        SetSpriteNoLight(temp_v0);
        temp_v0->rot.vx = 0x400;
        temp_v0->scale.vx = 0x3000;
        temp_v0->scale.vy = 0x3000;
        AF(temp_v0, s16, 0x28) = 0x248;
        AF(temp_v0, s16, 0x2A) = 0x180;
        arg0->state = (u16) (arg0->state + 1);
        return;
    }
    FreeEffect(arg0);
}

void RippleFxStep_1(Effect *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ModelObj *temp_a1;
    s32 temp_v0;
    u16 temp_v0_2;
    u8 temp_v1;

    temp_v0 = arg0->timer;
    temp_a1 = arg0->model;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 >= 0x1F) {
        FreeEffect((s32) arg0, temp_a1, arg2, arg3);
        return;
    }
    temp_v0_2 = (u16)temp_a1->scale.vy + 0x1E0;
    temp_v1 = AF(temp_a1, u8, 0x26) - 3;
    temp_a1->scale.vy = temp_v0_2;
    temp_a1->scale.vx = temp_v0_2;
    AF(temp_a1, u8, 0x26) = temp_v1;
    AF(temp_a1, u8, 0x25) = temp_v1;
    AF(temp_a1, u8, 0x24) = temp_v1;
}

static inline void cam_local(SV8 *zero, SV8 *out) {
    MT20 m;
    MT20 mt;
    SV8 d;
    ReadRotMatrix(&m);
    PushMatrix();
    d.x = zero->x - m.t[0];
    d.y = zero->y - m.t[1];
    d.z = zero->z - m.t[2];
    TransposeMatrix(&m, &mt);
    ApplyMatrixSV(&mt, &d, out);
    PopMatrix();
}

void DrawRoomMeshG(u8 *obj) {
    s32 tmp[3];
    SV8 box[8];
    SXY8 scr[8];
    MT20 ls;
    SV8 zero;
    SV8 out;
    s32 z0;
    u8 *pkt;
    u32 *ot;
    u32 *chunk;
    u8 *mesh;
    u8 *verts;
    s32 n, i;

    z0 = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    zero.x = 0;
    zero.y = 0;
    zero.z = 0;
    cam_local(&zero, &out);
    out.y -= 0x180;
    pkt = g_PrimNext;
    ot = g_WorldOtTable + (g_WorkFrame[0] << 12);
    chunk = AF(obj, u32 *, 0xC);
    mesh = AF(obj, u8 *, 8);
    n = AF(mesh, s32, 8);
    verts = AF(mesh, u8 *, 0x10);
    for (i = 0; i < n; i++, chunk += 5)
    {
        u8 pad[0x48];
        struct { s32 szotz, flag, z, sz0, sz1, sz2, sz3, otz; } g;
        u32 w0, w1, w2, w3;
        s16 xlo, xhi, ylo, yhi;
        s32 a, b, c, lo, hi, lo2, hi2, L, H;
        u32 cnt, j;
        u32 *poly;

        w0 = chunk[0];
        w1 = chunk[1];
        xlo = w0;
        xhi = w0 >> 16;
        ylo = w1;
        yhi = w1 >> 16;
        w2 = chunk[2];
        do {
        do {
        box[0].x = xlo; box[0].y = ylo;
        box[1].x = xhi; box[1].y = ylo;
        box[2].x = xlo; box[2].y = ylo;
        box[3].x = xhi; box[3].y = ylo;
        } while (0);
        box[4].x = xlo; box[4].y = yhi;
        box[5].x = xhi; box[5].y = yhi;
        box[6].x = xlo; box[6].y = yhi;
        box[7].x = xhi; box[7].y = yhi;
        } while (0);
        w1 = w2 >> 16;
        box[0].z = w2; box[1].z = w2; box[4].z = w2; box[5].z = w2;
        box[2].z = w1; box[3].z = w1; box[6].z = w1; box[7].z = w1;
        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&scr[0], &scr[1], &scr[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&scr[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&scr[4], &scr[5], &scr[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&scr[7]);
        gte_stszotz(&g.szotz);
        if (g.szotz > z0) continue;

        a = scr[0].x; b = scr[1].x;
        if (a > b) { hi = a; lo = b; } else { lo = a; hi = b; }
        c = scr[2].x;
        if (c > hi) hi = c; else if (c < lo) lo = c;
        c = scr[3].x;
        if (c > hi) hi = c; else if (c < lo) lo = c;
        a = scr[4].x; b = scr[5].x;
        if (a > b) { hi2 = a; lo2 = b; } else { lo2 = a; hi2 = b; }
        c = scr[6].x;
        if (c > hi2) hi2 = c; else if (c < lo2) lo2 = c;
        c = scr[7].x;
        if (c > hi2) hi2 = c; else if (c < lo2) lo2 = c;
        L = lo; if (lo2 < L) L = lo2;
        H = hi; if (H < hi2) H = hi2;
        if ((s16)H < -160 || (s16)L > 160) continue;

        a = scr[0].y; b = scr[1].y;
        if (a > b) { hi = a; lo = b; } else { lo = a; hi = b; }
        c = scr[2].y;
        if (c > hi) hi = c; else if (c < lo) lo = c;
        c = scr[3].y;
        if (c > hi) hi = c; else if (c < lo) lo = c;
        a = scr[4].y; b = scr[5].y;
        if (a > b) { hi2 = a; lo2 = b; } else { lo2 = a; hi2 = b; }
        c = scr[6].y;
        if (c > hi2) hi2 = c; else if (c < lo2) lo2 = c;
        c = scr[7].y;
        if (c > hi2) hi2 = c; else if (c < lo2) lo2 = c;
        L = lo; if (lo2 < L) L = lo2;
        H = hi; if (H < hi2) H = hi2;
        if ((s16)H < -110 || (s16)L > 110) continue;

        poly = (u32 *)chunk[4];
        cnt = chunk[3];
        for (j = 0; j < cnt; j++, poly += 3) {
            u32 w;
            u8 *p0, *p1, *p2;
            u8 *v3p;
            u32 mask;
            s32 type;
            s32 zm;
            u32 *tex;

            w = poly[1];
            p0 = verts + (w & 0xFFFF);
            p1 = verts + (w >> 16);
            w = poly[2];
            p2 = verts + (w & 0xFFFF);
            w >>= 16;
            gte_ldv3(p0, p1, p2);
            gte_rtpt();
            type = w & 7;
            mask = 0x7F85E000;
            if (w & 1) mask = 0x80000000;
            gte_stflg(&g.flag);
            if (g.flag & mask) continue;
            gte_nclip();
            v3p = verts + (w & 0xFFF8);
            gte_stopz(&g.z);
            if (g.z <= 0) continue;
            switch (type) {
            case 6:
            case 7: {
                s16 xa, xb, xc, ya, yb, yc;
                s32 col;
                u32 *e;

                gte_stsxy3_ft3(pkt);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                xa = AF(pkt, s16, 8); xb = AF(pkt, s16, 0x10);
                if (xa > xb) { xhi = xa; xlo = xb; } else { xlo = xa; xhi = xb; }
                xc = AF(pkt, s16, 0x18);
                if (xc > xhi) xhi = xc; else if (xc < xlo) xlo = xc;
                if (xhi < -160 || xlo > 160) continue;
                ya = AF(pkt, s16, 0xA); yb = AF(pkt, s16, 0x12);
                if (ya > yb) { yhi = ya; ylo = yb; } else { ylo = ya; yhi = yb; }
                yc = AF(pkt, s16, 0x1A);
                if (yc > yhi) yhi = yc; else if (yc < ylo) ylo = yc;
                if (yhi < -110 || ylo > 110) continue;
                gte_avsz3();
                {
                    s32 zc;
                    zm = g.sz0;
                    if (zm > g.sz1) {
                        zc = g.sz2;
                        if (zm < zc) zm = zc;
                    } else {
                        zm = g.sz1;
                        zc = g.sz2;
                        if (zm < zc) zm = zc;
                    }
                }
                tex = (u32 *)poly[0];
                col = 0x80 - (zm - 400) / 12;
                g.z = zm;
                if (col < 0) col = 0;
                e = (u32 *)(((zm >> 2) << 2) + (s32)ot);
                { u32 word = col | (col << 8) | (col << 16);
                AF(pkt, u32, 4) = (tex[0] & 0xFF000000) | word; }
                AF(pkt, u32, 0xC) = tex[1];
                AF(pkt, u32, 0x14) = tex[2];
                AF(pkt, u16, 0x1C) = tex[3];
                AF(pkt, u32, 0) = (*e & 0xFFFFFF) | 0x07000000;
                *e = (*e & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                pkt += 0x20;
                break;
            }
            case 2:
            case 3: {
                s16 xa, xb, xc, xd, ya, yb, yc, yd;
                s32 col;
                u32 *e;
                s32 za;
                u32 t;

                gte_stsxy3c(tmp);
                gte_ldv0(v3p);
                gte_rtps();
                xa = ((s16 *)tmp)[0]; xb = ((s16 *)tmp)[2];
                if (xa > xb) { xhi = xa; xlo = xb; } else { xlo = xa; xhi = xb; }
                xc = ((s16 *)tmp)[4];
                if (xc > xhi) xhi = xc; else if (xc < xlo) xlo = xc;
                ya = ((s16 *)tmp)[1]; yb = ((s16 *)tmp)[3];
                if (ya > yb) { yhi = ya; ylo = yb; } else { ylo = ya; yhi = yb; }
                yc = ((s16 *)tmp)[5];
                if (yc > yhi) yhi = yc; else if (yc < ylo) ylo = yc;
                gte_stflg(&g.flag);
                if (g.flag & mask) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(pkt + 0x20);
                xd = AF(pkt, s16, 0x20);
                if (xd < xlo) xlo = xd; else if (xd > xhi) xhi = xd;
                if (xhi < -160 || xlo > 160) continue;
                yd = AF(pkt, s16, 0x22);
                if (yd < ylo) ylo = yd; else if (yd > yhi) yhi = yd;
                if (yhi < -110 || ylo > 110) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zm = g.sz0; if (zm < g.sz1) zm = g.sz1;
                if (zm < za) zm = za;
                g.z = zm;
                AF(pkt, s32, 8) = tmp[0];
                AF(pkt, s32, 0x10) = tmp[1];
                AF(pkt, s32, 0x18) = tmp[2];
                tex = (u32 *)poly[0];
                col = 0x80 - (zm - 400) / 12;
                if (col < 0) col = 0;
                e = (u32 *)(((zm >> 2) << 2) + (s32)ot);
                { u32 word = col | (col << 8) | (col << 16);
                AF(pkt, u32, 4) = (tex[0] & 0xFF000000) | word; }
                AF(pkt, u32, 0xC) = tex[1];
                AF(pkt, u32, 0x14) = tex[2];
                t = tex[3];
                AF(pkt, u16, 0x1C) = t;
                AF(pkt, u16, 0x24) = t >> 16;
                AF(pkt, u32, 0) = (*e & 0xFFFFFF) | 0x09000000;
                *e = (*e & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                pkt += 0x28;
                break;
            }
            }
        }
    }
    g_PrimNext = pkt;
}

void RoomEntryTask_1(SceneTask *arg0) {
    D_sc03_092_80188918[arg0->unk15]();
}

s32 RoomEntryStep_1_0(SceneTask *arg0) {
    StartRoomEntryAction_1();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomFadeWait(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomEntryTask_2(SceneTask *arg0) {
    D_sc03_092_80188920[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

void RoomExitTask(SceneTask *arg0) {
    D_sc03_092_80188928[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    StartRoomExitAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_1(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(1);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitStep_2(void) {
    func_800D1EBC();
}

void RoomEntryTask_3(SceneTask *arg0) {
    D_sc03_092_80188934[arg0->unk15]();
}

s32 RoomEntryStep_3_0(SceneTask *arg0) {
    StartRoomEntryAction_3();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_3_1(void) {
    if (FadeStep(0) & 0xFFFF) {
        BumpSub2Copy((s32) &g_Player);
        return 1;
    }
    return 0;
}

void StartRoomEntryAction_1(void) {
    StartPlayerActionScript((s32) &D_sc03_092_8018893C, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_092_80188940, 0x01000000);
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc03_092_80188954[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    BumpSub2Copy(arg0, arg1, arg2, arg3);
    HidePlayerScene(arg0);
    SetPlayerFlag7E2(arg0);
    EndScene(arg0);
    RoomEntryActionIdle(arg0);
}

void RoomEntryActionIdle(void) {
}

void RoomEntryActionStep_2(s32 arg0) {
    SpawnEffectOn(0x1A, arg0, 0x068E068F, 0);
    BumpSub2Copy(arg0);
}

void RoomEntryActionStep_3(s32 arg0) {
    if (FindEffectByKind(arg0, 0x1A) == 0) {
        NextPlayerActionHandler(arg0);
    }
}

void StartRoomEntryAction_3(void) {
    StartPlayerActionScript((s32) &D_sc03_092_8018894C, 0x01000000);
}

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc03_092_801889A4, 0x01000000);
}

extern u8 *D_sc03_092_801B300C;
extern s16 D_sc03_092_801B2E78;
extern s16 D_sc03_092_801B2E7A;
extern s16 D_sc03_092_801B2E7C;
extern s16 D_sc03_092_801B2E80;
extern s16 D_sc03_092_801B2E82;
extern s16 D_sc03_092_801B2E84;

extern s32 D_sc03_092_801890F8[];
extern u8 D_sc03_092_8018910C;
extern void func_800D0F4C();
extern s32 g_CameraProjTarget;
extern s32 g_CameraDistTarget;
extern s16 g_CameraAngleTarget;
extern s16 D_8012696A;
extern s16 D_8012696C;
extern s16 g_CameraOfsTarget;
extern s16 D_80126978;
extern s16 D_8012697A;
extern void SetCameraUpdate();
extern u8 g_Camera;
extern u8 g_CameraBlendFrames;

extern s32 rand();
extern u8 D_sc03_092_80188C88;
extern u8 D_sc03_092_80188D48;
extern void SnapCamera();

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x9F;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate(RoomCameraUpdate, 0);
    *(SV8 *)&D_801274E8 = g_CameraFocus;
    SnapCamera(&g_Camera);
    RoomCameraUpdate((s32)&g_Camera);
}

void RoomCameraPreset(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x9F;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate(RoomCameraUpdate, 0);
    *(SV8 *)&D_801274E8 = g_CameraFocus;
    RoomCameraUpdate((s32)&g_Camera);
    g_CameraBlendFrames = 0x30;
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_092_801889B4[arg0->mode]();
}

void RoomCameraMode_0(Camera *o) {
    SV8 v;
    s32 hit;
    Player *pl;
    s16 *c;

    pl = &g_Player;
    v = g_CameraFocus;
    if (v.y > -0xC0) {
        v.y = -0xC0;
    }
    hit = 0;
    if (PointInZoneXZ(&v, &D_sc03_092_801889B8[0]) != 0) {
        RoomCameraZoneCenterX(o, &v, &D_sc03_092_801889B8[0]);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_092_801889B8[1]) != 0) {
        RoomCameraZoneCenterX(o, &v, &D_sc03_092_801889B8[1]);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_092_801889B8[2]) != 0) {
        RoomCameraZoneCenterZ(o, &v, &D_sc03_092_801889B8[2]);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_092_801889B8[3]) != 0) {
        RoomCameraZoneCenterZ(o, &v, &D_sc03_092_801889B8[3]);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_092_801889B8[4]) != 0) {
        RoomCameraZoneCenterZ(o, &v, &D_sc03_092_801889B8[4]);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_092_801889B8[5]) != 0) {
        RoomCameraZoneCenterZ(o, &v, &D_sc03_092_801889B8[5]);
        hit = 1;
    }
    if (hit << 16) { /* MATCH-TRICK: tests the low halfword (sll 16) of the flag */
        o->angle.vy = o->angleTo.vy = EaseAngleFrac(o->angle.vy, o->unkA0, 4, 1);
    } else {
        if (v.z > 0x600) {
            o->unkA0 = 0x800;
        } else if (GetPlayerAction() == 0 && IsTechnique5Active(pl) == 0 && pl->state != 0x11
                && (s16) AngleDist(pl->model->rot.vy, ((u16)o->angle.vy + 0x800) & 0xFFF) >= 0xE4) {
            o->unkA0 = (u16)pl->model->rot.vy;
        }
        o->angle.vy = o->angleTo.vy = EaseAngle(o->angle.vy, o->unkA0, 0x14);
    }
    c = &D_801274E8;
    *c = EaseValueFrac(*c, v.x, 10, 1);
    D_801274EA = EaseValueFrac(D_801274EA, v.y, 10, 1);
    D_801274EC = EaseValueFrac(D_801274EC, v.z, 10, 1);
    RoomCameraOrbit(o, (u8 *)c);
}

void RoomCameraOrbit(Camera *o, Vec3s *p) {
    FeMtx m;
    SV8 v;
    SV8 r;
    s16 d;
    s16 k;
    s16 *q;

    o->proj = (s16) EaseValue((s16)o->proj, (s16)o->projTo, 4);
    o->dist = (s16) EaseValue((s16)o->dist, (s16)o->distTo, 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    o->base.vrx = o->ofs.x + p->x;
    o->base.vry = o->ofs.y + p->y;
    o->base.vrz = o->ofs.z + p->z;
    RotMatrixZYX((u8 *)o + 0x18, &m);
    m.t[0] = o->ofs.x + p->x;
    m.t[1] = o->ofs.y + p->y;
    m.t[2] = o->ofs.z + p->z;
    v.x = 0;
    v.y = 0;
    v.z = o->dist;
    LocalToWorld(&m, &v, &r);
    q = &D_sc03_092_801889EA;
    *q = r.y;
    d = SVecDist(&r, q - 1);
    if (d < 0x300) {
        k = d - 0x80;
        if (k < 0) {
            k = 0;
        }
        r.y -= (r.y - o->base.vry) * (0x280 - k) / 0x280;
    }
    o->base.vpx = r.x;
    o->base.vpy = r.y;
    o->base.vpz = r.z;
}

s32 PointInZoneXZ(SV8 *a, SV8 *b) {
    if (a->x < b->x || b->y < a->x || a->z < b->z) {
        return 0;
    }
    return a->z <= b->pad;
}

static inline s16 fold_angle(s16 a) {
    s16 r;
    if (a < 0x800) {
        r = a;
    } else {
        r = 0xFFF - a;
    }
    return r;
}

void RoomCameraZoneCenterX(Camera *o, SV8 *v, SV8 *p) {
    s16 a;
    if (o->unkA0 != 0 && o->unkA0 != 0x800) {
        a = fold_angle(o->angle.vy);
        if (a > 0x400) {
            o->unkA0 = 0x800;
        } else {
            o->unkA0 = 0;
        }
    }
    v->x = p->x + (p->y - p->x) / 2;
}

void RoomCameraZoneCenterZ(Camera *o, SV8 *v, SV8 *p) {
    s16 a = o->unkA0;
    if (a != 0x400 && a != 0xC00) {
        a = ((u16)o->angle.vy - 0x400) & 0xFFF;
        a = fold_angle(a);
        if (a > 0x400) {
            o->unkA0 = 0xC00;
        } else {
            o->unkA0 = 0x400;
        }
    }
    v->z = p->z + (p->pad - p->z) / 2;
}

void AngelDoorOpen() {
    u8 *p;
    s32 i;
    p = &g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0x179 && (AF(p, u16, 0x70) & 0xF0)) {
            AF(p, s16, 0xFE) = 1;
            PlaySoundId(0x758, 0);
            SetFlag(0xB3, 1);
            func_800D0F4C(0x5A);
        }
    }
}

s32 ItemZoneTriggerMoveImage(void) {
    return MoveImage((s32) &D_sc03_092_801889F0, 0x340, 0x100);
}

void SliderSetup_179(StageActor *o) {
    if (SetupActor(o, D_sc03_092_80188A28 + ((u16)o->param & 0xF) * 0x34) != 0) {
        o->model->unk04 |= 0x1000000;
        SetScript(o, &D_sc03_092_8018502C);
        if ((u16)o->param & 0xF0) {
            o->state = 2;
            if (GetFlag(0xB3) & 0xFF) {
                MoveImage(&D_sc03_092_801889F0, 0x340, 0x100);
                o->unkFC = D_sc03_092_80188B60[(u16)o->param & 0xF].pad;
                o->pos[0].h.i += D_sc03_092_80188B60[(u16)o->param & 0xF].x * D_sc03_092_80188B60[(u16)o->param & 0xF].pad;
                o->pos[1].h.i += D_sc03_092_80188B60[(u16)o->param & 0xF].y * D_sc03_092_80188B60[(u16)o->param & 0xF].pad;
                o->pos[2].h.i += D_sc03_092_80188B60[(u16)o->param & 0xF].z * D_sc03_092_80188B60[(u16)o->param & 0xF].pad;
            }
            SetModelCullBox(o->model, 0x140, 0xF0);
        } else if (GetFlag(D_sc03_092_80188C48[o->param]) & 0xFF) {
            FreeActor(o);
            return;
        } else {
            s32 dx, dz;
            AF(o, s16, 2) = 1;
            dx = o->pos[0].h.i - g_PlayerX;
            dz = o->pos[2].h.i - (s16)D_80126B66;
            if (dx * dx + dz * dz <= 0x10000) {
                o->unkFC = D_sc03_092_80188B60[o->param].pad;
                o->pos[0].h.i += D_sc03_092_80188B60[o->param].x * D_sc03_092_80188B60[o->param].pad;
                o->pos[1].h.i += D_sc03_092_80188B60[o->param].y * D_sc03_092_80188B60[o->param].pad;
                o->pos[2].h.i += D_sc03_092_80188B60[o->param].z * D_sc03_092_80188B60[o->param].pad;
                o->state = 5;
            } else {
                SpawnTalkMarker(o, SliderTalkCheck_179);
            }
        }
        o->targetClass = 0;
    }
}

void SliderSlideOpen_179(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        break;
    case 1:
        PlaySoundId(0x739, 0);
        o->stateCount++;
        break;
    case 2:
        if (o->unkFC < D_sc03_092_80188B60[o->param].pad) {
            o->pos[0].h.i += D_sc03_092_80188B60[o->param].x;
            o->pos[1].h.i += D_sc03_092_80188B60[o->param].y;
            o->pos[2].h.i += D_sc03_092_80188B60[o->param].z;
            o->unkFC++;
            o->ofs[1] ^= 3;
        } else {
            PlaySoundId(0x73B, 0);
            o->stateCount++;
        }
        break;
    }
    if (IsEventDone(o) != 0) {
        EndEvent(o);
        o->state = 1;
    }
}

void SliderPairUpdate_179(StageActor *o) {
    s32 x = (s16)g_PlayerX;
    s32 z = (s16)D_80126B66 - 0x9E2;
    if (x * x + z * z <= 0xD2400) {
        AF(o, u32 *, 0x20)[1] &= 0x7FFFFFFF;
    } else {
        AF(o, u32 *, 0x20)[1] |= 0x80000000;
    }
    if (o->workFE != 0) {
        if (o->unkFC < D_sc03_092_80188B60[(u16)o->param & 0xF].pad) {
            o->pos[0].h.i += D_sc03_092_80188B60[(u16)o->param & 0xF].x;
            o->pos[1].h.i += D_sc03_092_80188B60[(u16)o->param & 0xF].y;
            o->pos[2].h.i += D_sc03_092_80188B60[(u16)o->param & 0xF].z;
            o->unkFC++;
        }
    }
}

void SliderHandler_179(StageActor *arg0) {
    D_sc03_092_80188C70[arg0->state]();
}

extern void (*D_sc03_092_80188DD0[])();
void GroundSpriteMain(StageActor *o) {
    D_sc03_092_80188DD0[o->state]();
    if (o->kind != 0) {
        o->pos[1].h.i -= 0x40;
        if (ActorTouchesPlayer(o, 0x10, 0xA) == 1) {
            *(u16 *)&g_PlayerHitKind |= 0x200;
        }
        o->pos[1].h.i += 0x40;
    }
}

s32 *SliderTalkCheck_179(StageActor *o) {
    s32 *r;

    if (GroundDistSqToPlayer(o->parent) < 0x2401) {
        o->parent->state = 3;
        ResetScriptVM();
        r = (s32 *)&CallActionHandler;
    } else {
        r = 0;
    }
    return r;
}

void SliderIdle_179(void) {
}

void SliderTalk_179(StageActor *arg0) {
    RunScript((s32) arg0, D_sc03_092_80188C58[arg0->param]);
    arg0->state = 4;
}

void SliderSlideBack_179(StageActor *o) {
    if (o->unkFC != 0) {
        o->pos[0].h.i -= D_sc03_092_80188B60[o->param].x;
        o->pos[1].h.i -= D_sc03_092_80188B60[o->param].y;
        o->pos[2].h.i -= D_sc03_092_80188B60[o->param].z;
        o->unkFC -= 1;
        o->ofs[1] ^= 3;
    } else {
        o->state = 1;
        o->unkFC = 0;
        o->ofs[1] = 0;
        SpawnTalkMarker(o, SliderTalkCheck_179);
    }
}

void GroundSpriteInit(StageActor *o) {
    ModelObj *t;
    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    StopWithGravity(o);
    InitModelKind3(o->model, &D_sc03_092_80188C88);
    SetScript(o, &D_sc03_092_80188D48);
    o->state++;
    o->model->scale.vx = 0x2000;
    o->model->scale.vy = 0x2000;
    o->index = rand() & 0xF;
    o->model->unk04 |= 0x50000000;
    o->model->flags |= 0x10;
}

void GroundSpriteCull(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    if (GroundDistSqToPlayer(arg0) <= 0x400000) {
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
        return;
    }
    temp_v0 = arg0->model;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
}

s32 ItemZoneTriggerEnterWatch(StageActor *arg0) {
    return SetState(arg0, 1);
}

void ItemZoneTriggerWatch(StageActor *o) {
    s16 d;
    switch (o->stateCount) {
    case 0:
        d = (u16)o->pos[0].h.i - g_PlayerX;
        if (d < 0) {
            d = -d;
        }
        if (d < 0x61 && D_80126B62 < -0xBF && o->pos[2].h.i <= (s16)D_80126B66
            && g_Player.state != 2 && g_Player.state != 3) {
            StartEvent(o, &D_sc03_092_80188DD8);
            o->stateCount++;
        }
        break;
    case 1:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            if (func_800D0F8C(0x5A) != 0) {
                ItemZoneTriggerUseItem((s32)o);
            } else {
                o->stateCount++;
            }
        }
        break;
    case 2:
        if ((s16)D_80126B66 < o->pos[2].h.i - 0x200) {
            o->stateCount = 0;
        }
        break;
    }
}

s32 ItemZoneTriggerUseItem(StageActor *arg0) {
    StartEvent(arg0, (s32) &D_sc03_092_80188E00);
    return SetState(arg0, 2);
}

void ItemZoneTriggerUseItemCall_1(void) {
    ItemZoneTriggerMoveImage();
    PlaySoundId(0xB16, 0);
}

void ItemZoneTriggerUseItemCall_2(StageActor *arg0) {
    AngelDoorOpen(arg0);
}

s32 ItemZoneTriggerEnterDone(StageActor *arg0) {
    return SetState(arg0, 3);
}

void ItemZoneTriggerMain(StageActor *arg0) {
    D_sc03_092_80188E48[arg0->state]();
}

void GateSetup_188(StageActor *o) {
    ModelObj *t;
    s32 i;
    s32 *q;
    s32 off;
    RECT r;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    if (o->param == 0) {
        InitModel(t, &D_sc03_092_801A2368);
        o->hitData = (s32)&D_sc03_092_80188E58 | 0x40000000;
        o->unkFC = 1;
        for (i = 0; i < 4; i++) {
            if (GetFlag(D_sc03_092_80188E78[i]) & 0xFF) {
                r.x = D_sc03_092_80188E88[i].z;
                r.y = D_sc03_092_80188E88[i].pad;
                r.w = 0x20;
                r.h = 0x40;
                MoveImage(&r, D_sc03_092_80188E88[i].x, D_sc03_092_80188E88[i].y);
            } else {
                o->unkFC = 0;
            }
        }
        SpawnActorArg(0x188, 1, o);
    } else {
        InitModel(t, &D_sc03_092_801A21B0);
        o->hitData = (s32)&D_sc03_092_80188E68 | 0x40000000;
        o->pos[2].h.i += 0x100;
    }
    o->model->colour = 0x1800180;
    o->hitState = 0xC800;
    o->targetClass = 0;
    o->work100 = (u16)o->pos[2].h.i;
    NextState(o);
}

s32 GateEnterSlide_188(StageActor *arg0) {
    return SetState(arg0, 2);
}

s32 GateEnterDone_188(StageActor *arg0) {
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x80000000);
    return SetState(arg0, 3);
}

s32 WaitState3(StageActor *arg0) {
    return arg0->state == 3;
}

void GateHandler_188(StageActor *arg0) {
    D_sc03_092_80188EE8[arg0->state]();
}

void ItemZoneTriggerInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitNullModel(temp_v0);
    if (GetFlag(0xB3) & 0xFF) {
        ItemZoneTriggerEnterDone((s32) arg0);
        return;
    }
    ItemZoneTriggerEnterWatch((s32) arg0);
}

void ItemZoneTriggerEnd(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        ItemZoneTriggerEnterDone(arg0);
    }
}

void ItemZoneTriggerDone(void) {
}

void GateWait_188(StageActor *o) {
    s16 fc;
    u16 dx;
    s16 adx;
    u16 dz;
    if (o->param == 0) {
        fc = o->unkFC;
        if (fc != 0) {
            dx = (u16)o->pos[0].h.i - g_PlayerX;
            adx = dx;
            if ((s16)dx < 0) {
                adx = -dx;
            }
            dz = (u16)o->pos[2].h.i - D_80126B66;
            if (adx < 0xC0 && (u16)(dz + 0xFF) < 0xFF) {
                o->unkFC = fc | 0x8000;
                GateEnterSlide_188(o);
                o->timer = 0x30;
                o->unk84 = 0x30;
                StartEvent(o, &D_sc03_092_80188EB8);
            }
        }
    } else if (o->parent->unkFC & 0x8000) {
        GateEnterSlide_188(o);
    }
    DistanceFadeModel(o, (u8 *)o + 0x24);
}

void GateSlide_188(StageActor *arg0) {
    s16 temp_v0_2;
    s16 temp_v0_3;
    u16 temp_v0;

    DistanceFadeModel(arg0, (u8 *)arg0 + 0x24);
    if (arg0->param == 0) {
        if (TickTimer(arg0) != 0) {
            temp_v0 = (u16)arg0->workFE + 4;
            arg0->workFE = temp_v0;
            arg0->pos[2].h.i = (s16) ((u16)arg0->work100 - temp_v0);
            if ((s16) (u16)arg0->workFE >= 0x90) {
                GateEnterDone_188(arg0);
            } else {
                arg0->timer = 3;
            }
        }
        temp_v0_2 = arg0->unk84;
        if (temp_v0_2 != 0) {
            temp_v0_3 = temp_v0_2 - 1;
            arg0->unk84 = temp_v0_3;
            if ((temp_v0_3 << 0x10) == 0) {
                PlaySoundId(0x757, 0);
            }
        }
        IsEventDone(arg0);
        return;
    }
    arg0->pos[2].h.i = (s16) ((u16)arg0->work100 + (u16)arg0->parent->workFE);
    if ((s16) (u16)arg0->parent->workFE >= 0x90) {
        GateEnterDone_188(arg0);
    }
}

void GateEndEvent_188(StageActor *arg0) {
    if ((arg0->param == 0) && (arg0->stateCount == 0) && (IsEventDone((s32) arg0) != 0) && (D_sc03_092_801B3010 == 0)) {
        EndEvent((s32) arg0);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
    }
}

s32 ProgressBand140(void) {
    s32 v = GetProgress();

    if (v < 0x140) {
        return 0;
    }
    if (v < 0x14A) {
        return 1;
    }
    if (v < 0x172) {
        return 2;
    }
    if (v < 0x17C) {
        return 3;
    }
    return 4;
}

void BandNpcZoneEvents_1A6(BandNpcActor *o) {
    Player *p;
    s32 t;
    s32 k;
    SV8 v;

    DistanceFadeModel(o, (u8 *)o + 0x24);
    p = &g_Player;
    t = GetProgress();
    if (t < 0x140) {
        k = 0;
    } else if (t < 0x14A) {
        k = 1;
    } else if (t < 0x172) {
        k = 2;
    } else if (t < 0x17C) {
        k = 3;
    } else {
        k = 4;
    }
    switch (k) {
    case 0:
        break;
    case 1:
        if (((s32)p->status & 0x8000000) && p->pos[2].h.i >= -0x16F) {
            o->state = 3;
            D_sc03_092_801B2E70 = 0;
            StartEvent(o, &D_sc03_092_80188FB8);
        }
        break;
    case 3:
        v.x = (u16)p->pos[0].h.i;
        v.y = (u16)p->pos[1].h.i;
        v.z = (u16)p->pos[2].h.i;
        if (!(GetFlag(0x105) & 0xFF)) {
            if (PointInRectXZ(&v, -0x880, -0x680, -0x100, 0x100) != 0) {
                o->state = 3;
                StartEvent(o, &D_sc03_092_801892E0);
            }
        } else if ((s32)p->status & 0x8000000) {
            if (PointInRectXZ(&v, -0xE60, -0xDA0, -0x60, 0x60) != 0) {
                o->state = 3;
                StartEvent(o, &D_sc03_092_80189190);
            }
        }
        break;
    case 2:
        break;
    case 4:
        break;
    }
}

void BandNpcEventEnd_1A6(BandNpcActor *o) {
    s32 t;
    s32 n;
    s32 m;
    s32 *e;

    switch (D_sc03_092_801B2E70) {
    case 0:
        break;
    case 1:
        ScriptCameraSetOrbitTarget(o, &D_sc03_092_80188F30);
        break;
    case 2:
        ScriptCameraSetOrbitTarget(o, &D_sc03_092_80188F40);
        break;
    case 3:
        ScriptCameraSetOrbitTarget(o, &D_sc03_092_80188F50);
        break;
    case 4:
        ScriptCameraSetOrbitTarget(o, &D_sc03_092_80188F70);
        D_sc03_092_801B2E70 = 0;
        break;
    }
    if (IsEventDone(o) != 0) {
        EndEvent(o);
        t = GetProgress();
        if (t < 0x140) {
            n = 0;
        } else if (t < 0x14A) {
            n = 1;
        } else if (t < 0x172) {
            n = 2;
        } else if (t < 0x17C) {
            n = 3;
        } else {
            n = 4;
        }
        if (n == 4) {
            BandNpcHide_1A6((s32)o);
            return;
        }
        o->state = 1;
        t = GetProgress();
        if (t < 0x140) {
            m = 0;
        } else if (t < 0x14A) {
            m = 1;
        } else if (t < 0x172) {
            m = 2;
        } else if (t < 0x17C) {
            m = 3;
        } else {
            m = 4;
        }
        e = (s32 *)&D_sc03_092_80189380[m];
        PlaceObject(o, &D_sc03_092_80188EF8 + e[0] * 8);
        SetScript(o, e[1]);
        o->hitData = (s32)&D_sc03_092_80188F10 | 0x40000000;
        o->hitState = 0x800;
        D_sc03_092_801B2E70 = 0;
    }
}

void BandNpcSetup_1A6(BandNpcActor *o) {
    s32 t;
    s32 k;
    s32 k2;
    P8 *e;
    Mover *r;
    SpawnDef *m;

    t = GetProgress();
    if (t < 0x140) {
        k = 0;
    } else if (t < 0x14A) {
        k = 1;
    } else if (t < 0x172) {
        k = 2;
    } else if (t < 0x17C) {
        k = 3;
    } else {
        k = 4;
    }
    if (k == 0 || k == 4) {
        RejectSpawn(o);
        return;
    }
    if ((o->model = AllocActorModel()) == 0) {
        RejectSpawn(o);
    }
    InitModel(o->model, &D_sc03_092_801AC5AC);
    o->state = 1;
    t = GetProgress();
    if (t < 0x140) {
        k2 = 0;
    } else if (t < 0x14A) {
        k2 = 1;
    } else if (t < 0x172) {
        k2 = 2;
    } else if (t < 0x17C) {
        k2 = 3;
    } else {
        k2 = 4;
    }
    e = &D_sc03_092_80189380[k2];
    PlaceObject(o, &D_sc03_092_80188EF8 + e->a * 8);
    SetScript(o, e->b);
    m = o->def;
    o->hitData = (s32)&D_sc03_092_80188F10 | 0x40000000;
    o->hitState = 0x800;
    D_sc03_092_801B2E70 = 0;
    m->unkC = 0x7FFF;
    r = SpawnTalkMarker(o, BandNpcTalkCheck_1A6);
    o->workD4 = r;
    PlaceObject(r, &D_sc03_092_80188EF8);
    if (k == 3) {
        SpawnActorArg(0x1AF, 0, 0);
        SpawnActorArg(0x1AF, 1, 0);
    }
}

s32 BandNpcHide_1A6(BandNpcActor *arg0) {
    arg0->state = 4;
    HideModel(arg0);
    arg0->animTimer = 0;
    arg0->hitState = 0;
    return PlaceObject(arg0, (s32) &D_sc03_092_80188EF8);
}

void BandNpcHandler_1A6(BandNpcActor *arg0) {
    D_sc03_092_801893A0[arg0->state]();
}

void BandNpcTalk_1A6(BandNpcActor *o) {
    s32 t;
    s32 k;
    o->state = 3;
    D_sc03_092_801B2E70 = 0;
    t = GetProgress();
    if (t < 0x140) {
        k = 0;
    } else if (t < 0x14A) {
        k = 1;
    } else if (t < 0x172) {
        k = 2;
    } else if (t < 0x17C) {
        k = 3;
    } else {
        k = 4;
    }
    switch (k) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        RunScript(o, &D_sc03_092_8018910C);
        break;
    case 3:
        break;
    case 4:
        break;
    }
}

void EventSetProgress14A(void) {
    SetProgress(0x14A);
}

s32 BandNpcZoneEventsCall_1(s32 arg0, s32 arg1) {
    D_sc03_092_801B2E70 = 1;
    return 1;
}

void BandNpcZoneEventsCall_2(void) {
    D_sc03_092_801B2E70 = 2;
}

void BandNpcZoneEventsCall_3(void) {
    D_sc03_092_801B2E70 = 3;
}

void BandNpcZoneEventsClear(void) {
    D_sc03_092_801B2E70 = 0;
}

void BandNpcZoneEventsCall_4(void) {
    D_sc03_092_801B2E70 = 4;
}

void EventSetFlag100(void) {
    SetFlag(0x100, 1);
}

void ScriptPickByFlags101To104(BandNpcActor *o) {
    s32 n;
    n = 0;
    if (GetFlag(0x101) & 0xFF) {
        n = 1;
    }
    if (GetFlag(0x102) & 0xFF) {
        n++;
    }
    if (GetFlag(0x103) & 0xFF) {
        n++;
    }
    if (GetFlag(0x104) & 0xFF) {
        n++;
    }
    o->workE4 = D_sc03_092_801890F8[n];
}

void ScriptHealHpBp(void) {
    FillHp();
    FillBp();
    PlaySoundId(0x45C, 0);
}

void ScriptCue1AFArg1(void) {
    StageActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x1AF, 1);
    if (temp_v0 != 0) {
        temp_v0->unkFC = 1;
    }
}

void BandNpcZoneEventsCall_5(BandNpcActor *arg0) {
    StopMotion();
    arg0->vel[0].w = 0x40000;
}

void EventSetProgress17C(void) {
    SetProgress(0x17C);
}

void EventSetFlag105(void) {
    SetFlag(0x105, 1);
}

s32 *BandNpcTalkCheck_1A6(StageActor *arg0) {
    if ((arg0->parent->state == 1) && (ProgressBand140() != 3) && (ProgressBand140() != 4)) {
        if (DistSqToPlayer((s32) arg0->parent) < 0x4001) {
            arg0->parent->state = 2U;
            ResetScriptVM();
            return &CallActionHandler;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

void BandNpcGone_1A6(void) {
}

void ExamineSetPieceMain(StageActor *arg0) {
    D_sc03_092_8018944C[arg0->state]();
}

void ExamineSetPieceCamera(StageActor *o) {
    SV8 v;

    v.x = (u16)o->pos[0].h.i;
    v.y = (u16)o->pos[1].h.i;
    v.z = AF(o, u16, 0xE);
    D_sc03_092_801B2E78 = 0;
    D_sc03_092_801B2E7A = v.y;
    D_sc03_092_801B2E7C = v.z + 0x20;
    D_sc03_092_801B2E80 = 0;
    D_sc03_092_801B2E82 = v.y - 0x180;
    D_sc03_092_801B2E84 = v.z - 0xF0;
}

void ExamineSetPieceWaitCall(StageActor *o) {
    if ((u16)o->param & 1) {
        AF(D_sc03_092_801B300C, s32, 4) = ((o->pos[0].h.i - 0x40) & 0xFFFF) | (o->pos[2].h.i << 16);
    } else {
        AF(D_sc03_092_801B300C, s32, 4) = ((o->pos[0].h.i + 0x40) & 0xFFFF) | (o->pos[2].h.i << 16);
    }
}

void ExamineSetPieceWait(StageActor *arg0) {
    DistanceFadeModel(arg0, (u8 *)arg0 + 0x24);
    if ((arg0->param < 2) && !(GetFlag(0x100) & 0xFF) && (g_PlayerFlags & 0x08000000) && (DistSqToPlayer(arg0) < 0x2401)) {
        arg0->state = 2;
        StartEvent(arg0, (s32) &D_sc03_092_801893D4);
    }
}

void ExamineSetPieceEnd(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        SetFlag(0x100, 1);
        arg0->state = 1;
        ShowModel(arg0);
        PlaceObject(arg0, (s32) ((((u16)arg0->param & 0xF) * 8) + &D_sc03_092_801893B4));
    }
}

void ExamineSetPieceInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
    }
    InitModel(arg0->model, D_sc03_092_80189434[arg0->param]);
    arg0->state = 1;
    ShowModel((s32) arg0);
    PlaceObject((s32) arg0, (s32) ((((u16) arg0->param & 0xF) * 8) + &D_sc03_092_801893B4));
    arg0->model->rot.vz = 0x400;
    arg0->model->rot.vy = 0;
    arg0->model->rot.vx = D_sc03_092_80189444[arg0->param];
    arg0->def->unkC = 0x7FFF;
}

void BandPropStartAnim(StageActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc03_092_80189458);
    if (arg0->param != 0) {
        SetScript(arg0, (s32) &D_sc03_092_801AFBA0);
    }
    arg0->timer = 0x20;
    PlaySoundId(0x5BF, 0);
}

void BandPropEndAnim(StageActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc03_092_80189458);
    if (arg0->param != 0) {
        SetScript(arg0, (s32) &D_sc03_092_801AFDB0);
    }
}

void BandPropMain(StageActor *arg0) {
    D_sc03_092_80189488[arg0->state]();
}

void BandPropWaitCue(StageActor *arg0) {
    DistanceFadeModel(arg0, (u8 *)arg0 + 0x24);
    if ((arg0->param != 0) && (arg0->unkFC != 0)) {
        BandPropStartAnim(arg0);
    }
}

void BandPropAnimWait(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        BandPropEndAnim(arg0);
    }
}

void BandPropDone(StageActor *arg0) {
    DistanceFadeModel(arg0, (u8 *)arg0 + 0x24);
}

void BandPropInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
    }
    InitModel(arg0->model, D_sc03_092_80189480[arg0->param]);
    arg0->hitState = 0xC00;
    arg0->state = 1;
    arg0->hitData = (s32) ((s32) ((arg0->param * 0x10) + &D_sc03_092_80189460) | 0x40000000);
    PlaceObject((s32) arg0, (s32) &D_sc03_092_80189458);
    if ((arg0->param != 0) || (arg0->model->rot.vy = 0x800, (arg0->param != 0))) {
        SetScript((s32) arg0, (s32) &D_sc03_092_801AFB90);
    }
    arg0->def->unkC = 0x7FFF;
}

void DistanceFadeModel(StageActor *o, SV8 *p) {
    SV8 v;
    s32 d;
    s16 s;
    if ((s32)o->model != 0 && o->kind != 0) {
        v.x = D_801269A4;
        v.y = D_801269A8;
        v.z = D_801269AC;
        d = PosSVecDist((u8 *)o + 4, &v);
        if (d >= 0x8C0) {
            HideModel(o);
            return;
        }
        if (d < 0x3C1) {
            p->x = p->y = p->z = 0xC0;
        } else {
            s = -((d - 0x3C0) * 0x180) / 0x500 + 0xC0;
            p->x = p->y = p->z = s;
        }
        p->pad = -2;
        ShowModel(o);
        o->model->flags |= 0x80;
        o->model->unk80 = p;
    }
}

void ChestFadeManager(void) {
    SV8 v;
    u8 *p;
    SV8 *s;
    s32 i;
    s32 d;
    s16 c;
    u16 k;

    p = &g_Actors;
    i = 0;
    do {
        k = AF(p, u16, 0);
        if (k == 0x8E || k == 0x8F || k == 0x1E3) {
            s = (SV8 *)(p + 0x24);
            if (AF(p, u8 *, 0x20) != 0 && k != 0) {
                v.x = D_801269A4;
                v.y = D_801269A8;
                v.z = D_801269AC;
                d = PosSVecDist(p + 4, &v);
                if (d >= 0x8C0) {
                    HideModel(p);
                } else {
                    if (d < 0x3C1) {
                        s->x = s->y = s->z = 0xC0;
                    } else {
                        c = (-((d - 0x3C0) * 0x180)) / 0x500 + 0xC0;
                        s->x = s->y = s->z = c;
                    }
                    s->pad = -2;
                    ShowModel(p);
                    AF(AF(p, u8 *, 0x20), u16, 0x2C) |= 0x80;
                    AF(AF(p, u8 *, 0x20), SV8 *, 0x80) = s;
                }
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

void RoomFrame(s32 arg0) {
    CycleClutColors(arg0);
}

void CycleClutColors(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        D_sc03_092_801B2E8C[i] = D_sc03_092_80189498[((D_sc03_092_801B2E88 >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_sc03_092_801894B8);
    D_sc03_092_801B2E88 += 0x100;
}

s32 PickMusicPack_36(void) {
    return 0x36;
}

void ProgressMsgSpotMain(StageActor *arg0) {
    D_sc03_092_80189518[arg0->state]();
}

s32 ProgressMsgSpotLookupMsg(StageActor *arg0, s32 *t) {
    s32 k = (s32)arg0->message;
    s32 v;

    if (t[0] != k) {
        t += 2;
        do {
            v = t[0];
            if (v == 0) {
                return k;
            }
            t += 2;
        } while (v != k);
        t -= 2;
    }
    return t[1];
}

void ProgressMsgSpotInit(StageActor *arg0) {
    s32 temp_s1;
    ModelObj *temp_v0;

    temp_s1 = GetProgress();
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, 0);
    AF(arg0, s32 *, 0x58) = (s32 *) &D_sc03_092_80189508;
    arg0->hitState = 0x80;
    arg0->state = (u16) (arg0->state + 1);
    if (temp_s1 >= 0x384) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc03_092_801894F8);
    } else if (temp_s1 >= 0x258) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc03_092_801894E8);
    } else if (temp_s1 >= 0xC8) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc03_092_801894D8);
    }
}

void ProgressMsgSpotIdle(void) {
}

void BreakObjInit(StageActor *p) {
    ModelObj *r;
    u8 *o;

    r = AllocActorModel();
    p->model = r;
    if (r == 0) {
        RejectSpawn(p);
        return;
    }
    if (GetFlag(D_sc03_092_801AC610[p->param]) & 0xFF) {
        o = (u8 *)p->message;
        if (o != 0 && AF(o, s32, 4) != 0) {
            InitModel(p->model, AF(o, s32, 4));
            if (AF(o, s32, 0xC) != 0) {
                p->model->unk04 |= 0x01000000;
            }
        }
        NextState(p);
    } else {
        o = (u8 *)p->message;
        if (o != 0 && AF(o, s32, 0) != 0) {
            InitModel(p->model, AF(o, s32, 0));
            if (AF(o, s32, 0xC) != 0) {
                p->model->unk04 |= 0x01000000;
            }
        }
        p->reactive = 1;
        p->params = &D_sc03_092_801AC600;
        p->hitData = (s32) &D_sc03_092_801AC5F0 | 0x40000000;
        p->hitState = 0x8800;
        p->reactMask = 0;
        p->react = 0;
        p->hitMask = 0x7FFF;
        p->targetClass = 0;
        p->reactOpts |= 2;
    }
    NextState(p);
}

void BreakObjMain(StageActor *arg0) {
    D_sc03_092_801AC620[arg0->state]();
    BreakObjRunRecordCb((s32) arg0);
}

void BreakObjOnHit(StageActor *arg0) {
    void *p;
    s32 t;

    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = 0;
    SetFlag(D_sc03_092_801AC610[arg0->param], 1);
    p = arg0->message;
    if (p != NULL) {
        t = AF(p, s32, 4);
        if (t != 0) {
            SetModelParts(arg0->model, t);
        }
    }
    BreakObjSpawnDebris((s32) arg0);
}

s32 BreakObjSpawnDebris(StageActor *arg0) {
    s32 temp_s2;
    s32 var_s0;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_s2 = (s32)temp_v1->pose;
    var_s0 = 0;
    temp_v1->pose = (s32) D_sc03_092_801AC5D8;
    do {
        SpawnActorArg(0x150, var_s0, arg0);
        var_s0 += 1;
    } while (var_s0 < 5);
    temp_v0 = arg0->model;
    temp_v0->pose = temp_s2;
    return (s32) temp_v0;
}

void BreakObjRunRecordCb(StageActor *arg0) {
    u8 *p;
    VoidFn fn;

    p = (u8 *)arg0->message;
    if (p != NULL) {
        fn = AF(p, VoidFn, 0xC);
        if (fn != NULL) {
            fn(arg0, (u8 *)arg0 + 0x24);
        }
    }
}

void BreakDebrisInit(StageActor *p) {
    ModelObj *r;
    u8 *o;
    Prop *q;

    r = AllocActorModel();
    p->model = r;
    if (r == 0) {
        RejectSpawn(p);
        return;
    }
    o = (u8 *)p->parent->message;
    if (o != 0 && AF(o, s32 *, 8) != 0) {
        D_sc03_092_801B2EB0[p->param].a = AF(o, s32 *, 8)[p->param];
    }
    D_sc03_092_801B2EB0[p->param].b = 0;
    InitModel(p->model, &D_sc03_092_801B2EB0[p->param]);
    if (AF(o, s32, 0xC) != 0) {
        p->model->unk04 |= 0x01000000;
    }
    p->pos[0].h.i = p->pos[1].h.i = p->pos[2].h.i = 0;
    AttachToModelPart(p, p->parent, (u16)p->param);
    p->pos[0].h.i = p->model->coord.coord.t[0];
    p->pos[1].h.i = p->model->coord.coord.t[1];
    p->pos[2].h.i = p->model->coord.coord.t[2];
    AF(p->model, B8, 0x10) = AF(p->parent->model, B8, 0x10);
    StopWithGravity(p);
    ApplyMatrixLV((u8 *)p->parent->model + 0x34, &D_sc03_092_801AC62C[p->param], (u8 *)p + 0x10);
    p->unkFC = rand() & 0xF0;
    p->workFE = rand() & 0x1F0;
    p->work100 = rand() & 0x30;
    q = SpawnPropFrom(p, 0x22);
    if (q != 0) {
        q->unk34.h.frac = 0x4001;
        q->vel[0].w = p->vel[0].w >> 2;
        q->vel[1].w = p->vel[1].w >> 2;
        q->vel[2].w = p->vel[2].w >> 2;
    }
    p->timer = 0x20;
    NextState(p);
}

void BreakDebrisMain(StageActor *arg0) {
    D_sc03_092_801AC67C[arg0->state]();
}

void BreakObjInert(void) {
}

void BreakObjEmptyState2(void) {
}

void BreakDebrisFly(StageActor *arg0) {
    s32 r;

    arg0->model->rot.vx += (u16)arg0->unkFC;
    arg0->model->rot.vy += (u16)arg0->workFE;
    arg0->model->rot.vz += (u16)arg0->work100;
    r = MoveCollidePassable(arg0);
    if (arg0->pos[1].h.i > 0x100) {
        FreeActor(arg0);
    }
    if (arg0->stateCount != 0) {
        if (r & 0x6000) {
            FreeActor(arg0);
        }
    } else if (r & 0x6000) {
        arg0->vel[1].w = -0x80000;
        arg0->unkFC >>= 1;
        arg0->workFE >>= 1;
        arg0->stateCount++;
        arg0->work100 >>= 1;
    }
}

void SpinnerHazardMain(StageActor *arg0) {
    UV4 a;
    UV4 b;
    s32 y;
    s32 i;
    s32 t;
    s32 k;

    k = arg0->pos[1].h.i + 0x20;
    y = D_80126B62 - k;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    a.y = y;
    b.y = y;
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_092_801AD330[i];
        a.z = D_sc03_092_801AD330[i + 1];
        b.x = D_sc03_092_801AD330[i + 2];
        b.z = D_sc03_092_801AD330[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_092_801AD358[i];
        a.z = D_sc03_092_801AD358[i + 1];
        b.x = D_sc03_092_801AD358[i + 2];
        b.z = D_sc03_092_801AD358[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_092_801AD380[i];
        a.z = D_sc03_092_801AD380[i + 1];
        b.x = D_sc03_092_801AD380[i + 2];
        b.z = D_sc03_092_801AD380[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    D_sc03_092_801AD3A8[arg0->state](arg0);
    t = DistSqToPlayer(arg0);
    if (t > 0x3FFFF) {
        arg0->workFE = 1;
        PlaySoundFor(4, 0x609, (u16)arg0->param);
    } else if (--arg0->workFE == 0) {
        arg0->workFE = 4;
        PlaySoundFor(0x609, (u16)(((0x40000 - t) * 0x7F / 0x40000) | 0x1000), (u16)arg0->param);
    }
}

void SpinnerArmMain(u8 *arg0) {
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    UV4 c;
    u8 *p;
    s32 i;
    s32 ang;

    p = &g_Actors;
    i = 0;
    D_sc03_092_801AD3F4[AF(arg0, u16, 2)]();
    do {
        if (AF(p, u16, 0) == 300) {
            a.x = AF(p, u16, 6);
            a.y = AF(p, u16, 0xA);
            a.z = AF(p, u16, 0xE);
            ang = HeadingTo(arg0 + 4, p + 4);
            if (AF(AF(arg0, u8 *, 0x64), s16, 0xFC) < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            a.x -= rsin(ang) >> 8;
            a.z -= rcos(ang) >> 8;
            b.x = AF(p, u16, 6);
            b.y = AF(p, u16, 0xA);
            b.z = AF(p, u16, 0xE);
            c = b;
            if (PathHitsModel(AF(arg0, s32, 0x20), AF(arg0, s32, 0x58), &a, &c) != 0) {
                AF(p, u16, 6) = a.x;
                AF(p, u16, 0xE) = a.z;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

void BouncerInit(BouncerActor *arg0) {
    ModelObj *o;

    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopWithGravity(arg0);
    arg0->vel[0].h.i = D_sc03_092_801AD698[arg0->unkFC].x;
    arg0->vel[1].h.i = D_sc03_092_801AD698[arg0->unkFC].y;
    arg0->vel[2].h.i = D_sc03_092_801AD698[arg0->unkFC].z;
    switch (arg0->param) {
    case 0:
        InitModelKind3(arg0->model, &D_sc03_092_801AD3FC);
        SetScript(arg0, &D_sc03_092_801AD4BC);
        arg0->state = 1;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 1:
        InitModelKind3(arg0->model, &D_sc03_092_801AD544);
        SetScript(arg0, &D_sc03_092_801AD604);
        arg0->state = 4;
        arg0->model->unk04 |= 0x80000000;
        arg0->timer = 8;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->reactive = 1;
        AF(arg0, u8 *, 0x58) = &D_sc03_092_801AD6E8;
        arg0->hitState = 0x8000;
        AF(arg0, s16, 0xAE) = -9;
        arg0->params = &D_sc03_092_801AD70C;
        arg0->reactMask = 0;
        arg0->init = &D_sc03_092_801AD3C0;
        arg0->reactOpts |= 2;
        arg0->ext0 = SpawnActorArg(0x12F, 4, arg0);
        break;
    case 2:
        InitModelKind3(arg0->model, &D_sc03_092_801AD3FC);
        SetScript(arg0, &D_sc03_092_801AD4BC);
        arg0->state = 6;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 3:
        InitModelKind3(arg0->model, &D_sc03_092_801AD544);
        SetScript(arg0, &D_sc03_092_801AD604);
        arg0->state = 7;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->timer = 6;
        break;
    case 4:
        InitModelKind3(arg0->model, &D_sc03_092_801AD6F8);
        SetScript(arg0, &D_sc03_092_801AD704);
        arg0->state = 8;
        arg0->model->unk04 |= 0x08000000;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        break;
    case 5:
        InitModelKind3(arg0->model, &D_sc03_092_801AD3FC);
        SetScript(arg0, &D_sc03_092_801AD4BC);
        arg0->state = 9;
        arg0->workFE = arg0->parent->id;
        arg0->model->unk04 |= 0x80000000;
        arg0->work100 = arg0->parent->workFE * 6;
        if (arg0->parent->param == 5) {
            arg0->vel[0].h.i = rand() % 96 - 0x30;
            arg0->vel[1].h.i = rand() % 96 - 0x60;
            arg0->vel[2].h.i = rand() % 96 - 0x40;
        } else if (arg0->parent->param == 6) {
            arg0->vel[0].h.i = rand() % 96 - 0x30;
            arg0->vel[1].h.i = rand() % 32 - 0x20;
            arg0->vel[2].h.i = rand() % 96 - 0x50;
        }
        break;
    }
    arg0->index = rand() & 0xF;
    arg0->model->unk04 |= 0x50000000;
    arg0->model->flags |= 0x10;
}

void BouncerFollowParent(StageActor *arg0) {
    arg0->model->unk04 = (s32)arg0->parent->model->unk04;
    arg0->model->unk04 &= 0xEFFFFFFF;
    arg0->model->unk04 |= 0x08000000;
    arg0->model->unk04 |= 0x60000000;
    arg0->model->rot.vy = (u16)arg0->parent->model->rot.vy;
    arg0->pos[0].w = arg0->parent->pos[0].w - (rsin((u16)arg0->model->rot.vy & 0xFFF) << 8);
    arg0->pos[1].w = arg0->parent->pos[1].w;
    arg0->pos[2].w = arg0->parent->pos[2].w - (rcos((u16)arg0->model->rot.vy & 0xFFF) << 8);
    arg0->model->scale.vx = (s16) (u16)arg0->parent->model->scale.vx / 2;
    arg0->model->scale.vy = (s16) (u16)arg0->parent->model->scale.vy / 2;
    arg0->model->scale.vz = (s16) (u16)arg0->parent->model->scale.vz / 2;
}

void BouncerOrbitParent(StageActor *arg0) {
    SV in;
    SV out;
    s32 flag;
    u8 *m;
    s32 n;

    if (arg0->workFE != (s16)arg0->parent->id) {
        FreeActor(arg0);
        return;
    }
    if ((u16)arg0->parent->work100 & 0x4000) {
        arg0->model->scale.vx -= 0x200;
        arg0->model->scale.vy -= 0x200;
        if (arg0->model->scale.vx < 0x200) {
            SpawnKind1C(arg0, 0);
            FreeActor(arg0);
            return;
        }
    } else {
        if (--arg0->work100 < 9) {
            arg0->work100 = 0x18;
            if (arg0->parent->param == 5) {
                arg0->vel[0].h.i = rand() % 56 - 0x1C;
                arg0->vel[1].h.i = rand() % 96 - 0x60;
                arg0->vel[2].h.i = rand() % 56 - 0x2C;
            } else if (arg0->parent->param == 6) {
                arg0->vel[0].h.i = rand() % 56 - 0x1C;
                arg0->vel[1].h.i = rand() % 32 - 0x20;
                arg0->vel[2].h.i = rand() % 128 - 0x60;
            }
        }
        n = arg0->work100;
        if (n < 0x10) {
            arg0->model->scale.vx = arg0->model->scale.vy = n * 0x300;
        } else {
            arg0->model->scale.vx = arg0->model->scale.vy = (0x20 - n) * 0x300;
        }
    }
    if ((s32)arg0->parent->model->unk04 & 0x80000000) {
        arg0->model->unk04 |= 0x80000000;
    } else {
        arg0->model->unk04 &= 0x7FFFFFFF;
    }
    arg0->pos[0].w = arg0->parent->pos[0].w;
    arg0->pos[1].w = arg0->parent->pos[1].w;
    arg0->pos[2].w = arg0->parent->pos[2].w;
    in.vx = arg0->vel[0].h.i;
    in.vy = arg0->vel[1].h.i;
    in.vz = arg0->vel[2].h.i;
    m = (u8 *)arg0->parent->model + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&in, &out, &flag);
    arg0->pos[0].h.i = out.vx;
    arg0->pos[1].h.i = out.vy;
    arg0->pos[2].h.i = out.vz;
}

void BouncerMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc03_092_801AD71C[arg0->state]();
    if ((arg0->kind != 0) && ((s32)arg0->model->unk04 >= 0)) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer((s32) arg0, 0x1C, 0xA) == 1) {
            s16 *q = &g_PlayerHitKind;
            *q |= 0x200;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
        if (arg0->param == 1) {
            temp_v0 = arg0->timer - 1;
            arg0->timer = temp_v0;
            if (temp_v0 == 0) {
                arg0->timer = 8;
                SpawnActorArg(0x12F, 3, (s32) arg0);
            }
        }
    }
}

void ShadowShuttleMain(u8 *arg0) {
    D_sc03_092_801AD7C8[AF(arg0, u16, 2)]();
}

void TwinkleSpriteMain(u8 *arg0) {
    D_sc03_092_801AD87C[AF(arg0, u16, 2)]();
}

void SpinnerIgnoreHit(StageActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xC800);
}

void SpinnerHazardInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_092_801AD2FC) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc03_092_801AD2DC;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc03_092_8018502C);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->workFE = 1;
        SpawnActorArg(0x164, 0x555, arg0);
        SpawnActorArg(0x164, 0xAAA, arg0);
        SpawnActorArg(0x164, 0x1000, arg0);
    }
}

void SpinnerHazardTurn(StageActor *arg0) {
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_a1->rot.vy = (u16) ((u16)temp_a1->rot.vy + (u16)arg0->unkFC);
}

void SpinnerArmInit(StageActor *arg0) {
    ModelObj *temp_a2;

    if (SetupActor(arg0, (s32) &D_sc03_092_801AD3C0) != 0) {
        temp_a2 = arg0->model;
        temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x80000000);
        arg0->reactive = 1;
        arg0->params = &D_sc03_092_801AD2DC;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc03_092_8018502C, (s32) temp_a2);
        arg0->state = 1;
        arg0->targetClass = 0;
    }
}

void SpinnerArmFollow(u8 *arg0) {
    void *temp_a1;

    temp_a1 = AF(arg0, void *, 0x20);
    AF(temp_a1, s16, 0x12) = (s16) (AF(AF(AF(arg0, void *, 0x64), void *, 0x20), u16, 0x12) + AF(arg0, u16, 0x70));
    UpdateModelZYX((s32) arg0, (s32) temp_a1);
}

void BouncerHit(StageActor *arg0) {
    if (arg0->hitCode != 0x1D) {
        arg0->hitState = 0;
        arg0->state = 7;
    } else {
        arg0->hitState = 0x8000;
    }
    arg0->react = 0;
    arg0->hitCode = 0U;
}

void BouncerFall(BouncerActor *arg0) {
    ModelObj *temp_a0;

    if (MoveCollide(arg0) & 0x2000) {
        if (arg0->param != 0) {
            arg0->state = 2;
            PlaySoundAtActor(arg0, 0xBA2, 0);
            return;
        }
        temp_a0 = arg0->model;
        arg0->state = 3;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
        arg0->timer = 0x1E;
    }
}

void BouncerChase(BouncerActor *arg0) {
    if (DistSqToTarget(arg0) > 0x63FFF) {
        arg0->state = 5;
        return;
    }
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToTarget(arg0), 0x10);
    SetLocalVelocityXZ(arg0, &D_sc03_092_801AD68C);
    arg0->vel[1].w += (D_80126CB6 - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) != 0) {
        arg0->vel[1].h.i = -0x18;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReappear(BouncerActor *arg0) {
    s32 t;

    t = arg0->timer - 1;
    arg0->timer = t;
    if (t == 0) {
        arg0->pos[0].h.i = (u16)arg0->origin[0];
        arg0->pos[1].h.i = (u16)arg0->origin[1];
        arg0->pos[2].h.i = (u16)arg0->origin[2];
        arg0->model->unk04 &= 0x7FFFFFFF;
        PlaySoundAtActor(arg0, 0x679, 0);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->vel[0].h.i = D_sc03_092_801AD698[arg0->unkFC].x;
        arg0->vel[1].h.i = D_sc03_092_801AD698[arg0->unkFC].y;
        arg0->vel[2].h.i = D_sc03_092_801AD698[arg0->unkFC].z;
    }
}

void BouncerWaitNear(BouncerActor *arg0) {
    if (DistSqToPlayer(arg0) <= 0x64000) {
        arg0->state = 1;
        arg0->model->unk04 &= 0x7FFFFFFF;
        SpawnShadow(arg0);
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReturnHome(BouncerActor *arg0) {
    SV8 a;

    if (DistSqToTarget(arg0) <= 0x38400) {
        arg0->state = 2;
        return;
    }
    a.x = arg0->pos[0].h.i;
    a.z = arg0->pos[2].h.i;
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToSV(&a, (u8 *)arg0 + 0x88), 4);
    SetLocalVelocityXZ(arg0, &D_sc03_092_801AD68C);
    arg0->vel[1].w += (arg0->origin[1] - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) & 0x8000) {
        arg0->vel[1].h.i = -4;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerIdle(void) {
}

void BouncerShrinkFree(BouncerActor *arg0) {
    StageActor *t;

    if (arg0->timer != 0) {
        arg0->timer--;
    }
    arg0->model->scale.vx -= 0x100;
    arg0->model->scale.vy -= 0x100;
    if (arg0->model->scale.vy <= 0x80) {
        if (arg0->param == 1) {
            t = arg0->ext0;
            if (arg0 != NULL) {
                FreeActor(t);
            }
        }
        GainStat0FromActor(arg0);
        FreeActor(arg0);
    }
}

void ShadowShuttleInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_092_801AD754) != 0) {
        SetScript(arg0, (s32) &D_sc03_092_8018502C);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->vel[0].h.i = D_sc03_092_801AD788[arg0->unkFC * 4];
        arg0->vel[1].h.i = D_sc03_092_801AD78A[arg0->unkFC * 4];
        arg0->vel[2].h.i = D_sc03_092_801AD78C[arg0->unkFC * 4];
        arg0->timer = D_sc03_092_801AD78E[arg0->unkFC * 4];
        SpawnActor(0x1C4, arg0);
    }
}

void ShadowShuttleMove(StageActor *arg0) {
    s32 temp_v0;

    MoveOnGround(arg0);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        arg0->timer = 6;
        arg0->state = 2;
    }
    CarryPlayer(arg0);
}

void ShadowShuttlePause(StageActor *arg0) {
    s32 t;

    if (--arg0->timer == 0) {
        t = D_sc03_092_801AD78E[arg0->unkFC * 4];
        arg0->vel[0].h.i = -(u16)arg0->vel[0].h.i;
        arg0->vel[1].h.i = -(u16)arg0->vel[1].h.i;
        arg0->vel[2].h.i = -(u16)arg0->vel[2].h.i;
        arg0->state = 1;
        arg0->timer = t;
    }
    CarryPlayer(arg0);
}

void TwinkleSpriteInit(StageActor *arg0) {
    ModelObj *o;
    s16 st;

    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind3(o, &D_sc03_092_801AD7D4);
    SetScript(arg0, &D_sc03_092_801AD834);
    arg0->model->scale.vx = 0x10;
    arg0->model->scale.vy = 0x10;
    arg0->index = rand() & 7;
    arg0->model->unk04 |= 0x50000000;
    arg0->model->flags |= 0x10;
    if ((u16)((u16)arg0->param - 1) >= 0x6FFF) {
        arg0->param = rand() & 0x77FF;
        st = 2;
    } else {
        st = 1;
    }
    arg0->state = st;
}

void TwinkleSpriteFixed(u8 *arg0) {
    s32 v;
    u16 a;
    void *p;
    s16 s;

    v = AF(arg0, s32, 0x1C);
    if (v == 0) {
        AF(AF(arg0, void *, 0x20), s32, 4) &= 0x7FFFFFFF;
        a = AF(arg0, u16, 0xFE) + 0x40;
        AF(arg0, u16, 0xFE) = a;
        if ((s16) a >= 0x800) {
            AF(arg0, u16, 0xFE) = 0;
            AF(arg0, s32, 0x1C) = rand() & 0x1F;
            AF(AF(arg0, void *, 0x20), s32, 4) |= 0x80000000;
        }
        s = (AF(arg0, s16, 0x70) * rsin(AF(arg0, s16, 0xFE)) >> 12) + 0x800;
        p = AF(arg0, void *, 0x20);
        AF(p, s16, 0x1A) = s;
        AF(p, s16, 0x18) = s;
    } else {
        AF(arg0, s32, 0x1C) = v - 1;
    }
}

void TwinkleSpriteRandom(u8 *o) {
    s32 n;
    s32 t;
    u8 *p;
    u8 *q;

    n = AF(o, s32, 0x1C);
    if (n == 0) {
        p = AF(o, u8 *, 0x20);
        AF(p, s32, 4) &= 0x7FFFFFFF;
        AF(o, s16, 0xFE) += 0x40;
        if (AF(o, s16, 0xFE) >= 0x800) {
            AF(o, s16, 0xFE) = 0;
            AF(o, s32, 0x1C) = rand() & 0x1F;
            AF(o, s16, 0x70) = rand() & 0x77FF;
            AF(AF(o, u8 *, 0x20), s32, 4) |= 0x80000000;
        }
        t = ((AF(o, s16, 0x70) * rsin(AF(o, s16, 0xFE))) >> 12) + 0x800;
        q = AF(o, u8 *, 0x20);
        AF(q, s16, 0x1A) = t;
        AF(q, s16, 0x18) = t;
    } else {
        AF(o, s32, 0x1C) = n - 1;
    }
}

void RoomLightsMain(StageActor *arg0) {
    D_sc03_092_801AFEA0[arg0->state]();
}

void RoomLightsInit(StageActor *arg0) {
    Blk30 *p;

    arg0->workFE = 0;
    switch (arg0->unkFC) {
    case 0:
        SetAmbientColor(D_sc03_092_801AFDC0, D_sc03_092_801AFDC2, D_sc03_092_801AFDC4);
        p = &D_sc03_092_801AFDC8;
        SetState(arg0, 1);
        break;
    case 1:
        SetAmbientColor(D_sc03_092_801AFDF8, D_sc03_092_801AFDFA, D_sc03_092_801AFDFC);
        p = &D_sc03_092_801AFE00;
        SetState(arg0, 2);
        break;
    case 2:
        SetAmbientColor(D_sc03_092_801AFE30, D_sc03_092_801AFE32, D_sc03_092_801AFE34);
        p = &D_sc03_092_801AFE38;
        SetState(arg0, 3);
        break;
    case 3:
        SetAmbientColor(D_sc03_092_801AFDC0, D_sc03_092_801AFDC2, D_sc03_092_801AFDC4);
        p = &D_sc03_092_801AFDC8;
        SetState(arg0, 4);
        break;
    case 4:
        SetAmbientColor(D_sc03_092_801AFE68, D_sc03_092_801AFE6A, D_sc03_092_801AFE6C);
        p = &D_sc03_092_801AFE70;
        SetState(arg0, 5);
        break;
    }
    g_Lights.a = p->a;
    g_Lights.b = p->b;
    g_Lights.c = p->c;
    ApplyLight(0, &g_Lights.a);
    ApplyLight(1, &g_Lights.b);
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2Wide(StageActor *arg0) {
    g_Lights.c = D_sc03_092_801AFDE8;
    D_800A5EB0 = rsin(arg0->workFE) * 10 / 4096 - 5;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2(StageActor *arg0) {
    g_Lights.c = D_sc03_092_801AFE20;
    D_800A5EB0 = rsin(arg0->workFE) * 6 / 4096 - 3;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight0(StageActor *arg0) {
    g_Lights.a = D_sc03_092_801AFE38.a;
    D_800A5E90 = rsin(arg0->workFE) * 20 / 4096 - 10;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}

void RoomLightsSteady(void) {
}

void RoomLightsWaverLight0Raised(StageActor *arg0) {
    g_Lights.a = D_sc03_092_801AFE70.a;
    D_800A5E90 = rsin(arg0->workFE) / 512 + 8;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}

void ChestMain(ChestActor *arg0) {
    D_sc03_092_801B01E8[arg0->state]();
}

void ChestInit(ChestActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc03_092_801AFED8) != 0) {
        if (!(GetFlag(D_sc03_092_801AFF40[arg0->message->unk0A]) & 0xFF)) {
            arg0->ext0 = SpawnTalkMarker(arg0, (s32) &ChestCanOpen);
        } else {
            arg0->param = (u16) ((u16)arg0->param | 0x4000);
        }
        temp_v0 = SpawnActorArg(0x8F, (s32) (s16) (u16)arg0->param, arg0);
        arg0->link = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn(arg0);
            return;
        }
        SetScript(arg0, (s32) &D_sc03_092_8018502C);
        arg0->state = 1;
    }
}

void ChestAlignLid(ChestActor *arg0) {
    arg0->link->model->rot.vy = (s16) (((u16)arg0->model->rot.vy + 0x800) & 0xFFF);
    arg0->state = 2;
}

void ChestIdle(void) {
}

void ChestStartOpen(ChestActor *arg0) {
    s32 *var_a1;
    s32 var_v0;
    ChestRec *temp_s0;

    temp_s0 = arg0->message;
    if (!(temp_s0->unk08 & 0x8000)) {
        if (GetFlag(0x1D) & 0xFF) {
            D_sc03_092_801B0124 = temp_s0->unk04;
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc03_092_801B0088[temp_s0->unk0C];
                goto block_6;
            }
            D_sc03_092_801B0110 = 0;
            SetFlag(D_sc03_092_801B0088[AF(temp_s0, u16, 0xC)], 1);
            D_sc03_092_801B010C = 2;
        } else {
            D_sc03_092_801B0124 = temp_s0->unk00;
            var_v0 = D_sc03_092_801B0004[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc03_092_801B010C = 0;
            D_sc03_092_801B0110 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc03_092_801B0138);
    } else {
        var_a1 = &D_sc03_092_801B01A4;
        *var_a1 = temp_s0->unk00;
        RunScript((s32) arg0, (s32) (var_a1 - 7));
    }
    arg0->state = 4;
    arg0->param = (u16) ((u16)arg0->param | 0x8000);
}

void ChestFinishOpen(ChestActor *arg0) {
    ChestRec *temp_s2;

    temp_s2 = arg0->message;
    if (UpdateScript((s32) arg0) != 0) {
        EndEvent((s32) arg0);
        if (GetFlag(D_sc03_092_801AFF40[temp_s2->unk0A]) & 0xFF) {
            if (D_sc03_092_801AFF40[temp_s2->unk0A] == 0x54) {
                SetProgress(0x5A);
                SetFlag(0xEA, 1);
            }
            if ((temp_s2->unk08 & 0x4000) && (GetFlag(0x1D) & 0xFF)) {
                UploadFlagImages(0);
            }
            if (ChestAllFlagsSet() == 1) {
                GiveItem(0x26);
            }
            arg0->param = (u16) ((u16)arg0->param & 0x8000);
            FreeActor(arg0->ext0);
        }
        arg0->state = 2;
    }
}

void ChestRemoveMarker(ChestActor *arg0) {
    arg0->state = 2;
    FreeActor(arg0->ext0);
}

void ChestOpenLid(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void ChestCloseLid(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc03_092_801AFF40[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
}

void ChestAddMoney(u8 *arg0) {
    AddMoney((s32) &g_Player, (s32) AF(AF(arg0, void *, 0xDC), u16, 0xC));
}

s32 IsItemGetDone(void) {
    return GetItemGetResult() == 1;
}

s32 ChestAllFlagsSet(void) {
    s32 i;

    for (i = 0; i < 0x26; i++) {
        if (!(GetFlag(D_sc03_092_801AFF40[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc03_092_801B0210[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_092_801AFF0C) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc03_092_801AFDB0);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc03_092_801AFB90);
        }
        arg0->state = 1;
    }
}

void ChestLidWaitCommand(StageActor *arg0, s32 arg1) {
    s16 temp_v1;

    if (arg0->unkFC != (s16)arg0->parent->id) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    temp_v1 = arg0->workFE;
    if (temp_v1 == 1) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc03_092_801AFBA0);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc03_092_801AFCA8);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc03_092_801AFDB0);
        } else {
            SetScript((s32) arg0, (s32) &D_sc03_092_801AFB90);
        }
        arg0->workFE = 0;
    }
}

s32 *ChestCanOpen(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 f;
    Mover *p;
    s32 *r;

    p = (u8 *)o->parent;
    gte_SetRotMatrix((u8 *) g_PlayerModel + 0x34);
    gte_SetTransMatrix((u8 *) g_PlayerModel + 0x34);
    RotTransSV(&D_sc03_092_801B0200[0], &a, &f);
    RotTransSV(&D_sc03_092_801B0200[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

void ContinuePointMain(ContinuePointActor *arg0) {
    D_sc03_092_801B033C[arg0->state]();
}

void ContinuePointInit(ContinuePointActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor((s32) arg0, (s32) ((((u16)arg0->param & 0xF) * 0x34) + &D_sc03_092_801B023C)) != 0) {
        if (!((u16)arg0->param & 1)) {
            temp_v0 = SpawnActorArg(0x1E3, 1, (s32) arg0);
            arg0->link = temp_v0;
            if (temp_v0 == 0) {
                RejectSpawn((s32) arg0);
                return;
            }
            arg0->state = 1;
            arg0->ext0 = SpawnTalkMarker((s32) arg0, (s32) &ContinuePointCanTalk);
            return;
        }
        arg0->state = 5;
        arg0->work100 = (u16) arg0->parent->id;
        SetScript((s32) arg0, (s32) &D_sc03_092_801AFB90);
    }
}

void ContinuePointFaceAway(ContinuePointActor *arg0) {
    arg0->link->model->rot.vy = (s16) (((u16)arg0->model->rot.vy + 0x800) & 0xFFF);
    arg0->state = 2;
}

void ContinuePointIdle(void) {
}

void ContinuePointTalk(ContinuePointActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc03_092_801B02EC);
}

void ContinuePointWaitScript(ContinuePointActor *arg0) {
    if (UpdateScript(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
    }
}

void ContinuePointPartWait(ContinuePointActor *arg0, s32 arg1) {
    s16 temp_v1;

    if (arg0->work100 != (s16)arg0->parent->id) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    temp_v1 = arg0->workFE;
    if (temp_v1 == 1) {
        arg0->state = 6;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc03_092_801AFBA0);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 6;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc03_092_801AFCA8);
        arg0->hitState = 0x8C00;
    }
}

void ContinuePointPartPlay(ContinuePointActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->animTimer == 0) {
        if (arg0->workFE == 2) {
            PlaySoundId(0x888, 0, arg2);
            SetScript((s32) arg0, (s32) &D_sc03_092_801AFB90);
        }
        arg0->state = 5;
        arg0->workFE = 0;
    }
}

void ContinuePointOpenPart(ContinuePointActor *arg0) {
    arg0->link->workFE = 1;
}

void ContinuePointClosePart(ContinuePointActor *arg0) {
    arg0->link->workFE = 2;
}

s32 ContinuePointTalkTest(void) {
    return D_sc03_092_801B2F2C == 1;
}

void ContinuePointSave(StageActor *arg0) {
    SaveContinuePoint(arg0->message);
}

s32 *ContinuePointCanTalk(StageActor *o) {
    WMtx m;
    SV8 a;
    SV8 b;
    s32 flag;
    Mover *q;

    q = (u8 *)o->parent;
    m = AF(g_PlayerModel, WMtx, 0x34);
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);
    RotTransSV(&D_sc03_092_801B0358[0], &a, &flag);
    RotTransSV(&D_sc03_092_801B0358[1], &b, &flag);
    if (PathHitsModel(o->parent->model, o->parent->hitData, &a, &b) != 0
        && TargetInFront(q, 0x300) != 0) {
        q->state = 3;
        ResetScriptVM();
        return (s32 *)&CallActionHandler;
    }
    return 0;
}

void ExitPadInit(StageActor *arg0) {
    u8 unused[8];
    ModelObj *o;
    s32 k;
    Rec8 *r;
    s16 c;
    s32 i;
    s32 t;

    o = AllocActorSprite();
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    t = arg0->animFlags;
    k = arg0->param;
    arg0->model = o;
    t |= 0x1000;
    t &= 0xFFFF;
    arg0->animFlags = t;
    i = k;
    k &= 0x8000;
    if (k) {
        i &= 1;
        r = &D_sc03_092_801B03D4[i];
        InitSpriteKind2(o, D_sc03_092_801B03E4[i], r->x, r->y);
        c = r->c;
        o->rot.vx = 0x400;
        o->scale.vy = 0x2000;
        o->scale.vx = 0x2000;
        AF(o, u8, 0x27) = c;
    } else {
        InitNullSprite(o);
        o->pose = &D_sc03_092_801B2ED8;
        AF(o, s16, 0x28) = 0x300;
        AF(o, s16, 0x2A) = 0x110;
        AF(o, u8, 0x27) = 0x78;
        o->rot.vx = 0x400;
        o->scale.vy = 0x800;
        o->scale.vx = 0x800;
        if (!((u16)arg0->param & 3)) {
            SetShapeCircle(&D_sc03_092_801B2ED8, 0x80);
        }
        if ((u16)arg0->param & 1) {
            D_sc03_092_801B036C[((u16)arg0->param & 3) * 6] = 0x10;
            o->rot.vz = 0x400;
        } else {
            D_sc03_092_801B036C[((u16)arg0->param & 3) * 6] = 0x20;
            o->unk04 |= 0x40000000;
            if ((u16)arg0->param & 0x4000) {
                PlaySoundId(0x701, 0);
            }
            if ((u16)arg0->param & 0x2000) {
                if (!(GetVar(arg0->unkFC) & 0xFF)) {
                    arg0->param |= 0x4000;
                } else {
                    arg0->param &= 0xDFFF;
                }
            }
            SpawnActorArg(0x1E1, (s16) ((u16)arg0->param | 1), arg0);
        }
        D_sc03_092_801B036E[((u16)arg0->param & 3) * 6] = 0x20;
        if ((u16)arg0->param & 0x4000) {
            o->scale.vy = 0;
            o->scale.vx = 0;
        }
    }
    NextState(arg0);
}

s32 ExitPadStartEvent(StageActor *arg0) {
    D_sc03_092_801B03F0[0] = (u16)arg0->pos[0].h.i | (arg0->pos[2].h.i << 0x10);
    StartEvent(arg0, (s32) (D_sc03_092_801B03F0 - 0x1), D_sc03_092_801B03F0);
    return SetState(arg0, 2);
}

void ExitPadMain(StageActor *arg0) {
    D_sc03_092_801B0404[arg0->state]();
}

void ExitPadSpinDraw(StageActor *arg0) {
    ModelObj *temp_s1;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_s2;

    temp_s1 = arg0->model;
    temp_s2 = (((u16)arg0->param & 3) * 0xC) + &D_sc03_092_801B0368;
    ExitPadDrawCircle(temp_s1, (s32) temp_s2);
    if ((u16)arg0->param & 1) {
        temp_s1->rot.vz = (u16) ((u16)temp_s1->rot.vz - 4);
        temp_v0 = AF(temp_s2, u16, 4) + 1;
        AF(temp_s2, u16, 4) = temp_v0;
        if ((s16) temp_v0 >= 0x30) {
            AF(temp_s2, u16, 4) = 0x10U;
        }
    } else {
        temp_s1->rot.vz = (u16) ((u16)temp_s1->rot.vz + 4);
        temp_v0_2 = AF(temp_s2, u16, 4) - 1;
        AF(temp_s2, u16, 4) = temp_v0_2;
        if ((s16) temp_v0_2 < 0x11) {
            AF(temp_s2, u16, 4) = 0x30U;
        }
    }
}

s32 ExitPadPlayerOnPad(StageActor *arg0, s32 arg1) {
    V3 v;
    V3 r;
    s16 dy;

    v.x = arg0->pos[0].h.i - g_PlayerX;
    v.y = 0;
    v.z = arg0->pos[2].h.i - (s16) D_80126B66;
    Square0(&v, &r);
    dy = D_80126B62 - (u16)arg0->pos[1].h.i;
    if (dy < 0) {
        dy = -dy;
    }
    if (r.x + r.z < (u16) arg1 * (u16) arg1 && dy < 4) {
        return 1;
    }
    return 0;
}

void SetExitPadsParam1000(void) {
    u8 *p;
    s32 i;

    p = (u8 *) &g_Actors;
    i = 0;
    do {
        if (AF(p, u16, 0) == 0x1E1) {
            AF(p, u16, 0x70) |= 0x1000;
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

void ExitPadWait(StageActor *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    ModelObj *temp_s1;

    temp_v0 = arg0->param;
    temp_s1 = arg0->model;
    if (!(temp_v0 & 0x8000)) {
        if (temp_v0 & 0x2000) {
            if (temp_v0 & 0x1000) {
                arg0->param = (s16) (temp_v0 & 0xDFFF);
                PlaySoundId(0x701, 0);
                goto block_4;
            }
        } else {
block_4:
            temp_v0_2 = temp_s1->scale.vx;
            if (temp_v0_2 < 0x800) {
                temp_s1->scale.vx = (s16) (temp_v0_2 + 0x40);
                temp_s1->scale.vy = (u16) ((u16)temp_s1->scale.vy + 0x40);
            } else if (!((u16) arg0->param & 1) && (ExitPadPlayerOnPad((s32) arg0, 0x30) != 0)) {
                ExitPadStartEvent((s32) arg0);
                SetFlag(0xAE, 0);
                SetFlag(0xAF, 0);
                SetFlag(0xB0, 0);
            }
            ExitPadSpinDraw((s32) arg0);
        }
    }
}

void ExitPadChangeMap(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        func_800D1724(arg0->message);
    }
    ExitPadSpinDraw(arg0);
}

void ExitPadDrawCircle(u8 *arg0, s32 arg1) {
    SV pos;
    SV v[3];
    struct { s32 scr[13]; s32 zs[6]; } s;
    s32 flag;
    s32 z;
    s32 flag2;
    u32 *ot;
    Pts80182FD4 *p;
    s32 i;
    s32 d;
    u16 t;

    ot = ((u32 (*)[0x1000]) g_WorldOtTable)[g_WorkFrame[0]];
    p = AF(arg0, Pts80182FD4 *, 0x20);
    if (p == 0) {
        return;
    }
    if (AF(arg0, s32, 0x34) != 0) {
        SetSpriteMatrixLinked();
    } else {
        SetSpriteMatrix(arg0);
    }
    pos.vx = AF(arg0, s16, 0x2E);
    pos.vy = AF(arg0, s16, 0x30);
    pos.vz = AF(arg0, s16, 0x32);
    gte_ldv0(&pos);
    gte_rtps();
    gte_stsxy(&s.scr[0]);
    gte_stflg(&flag);
    gte_stszotz(&z);
    if (flag & ~0x1000) {
        return;
    }
    d = z + 1;
    t = AF(arg0, u16, 0x2C);
    if (t & 0xC000) {
        if ((t & 0xC000) == 0xC000) {
            d -= t & 0xFFF;
            if (d < 0) {
                d = 0;
            }
        } else {
            d += t & 0xFFF;
        }
    }
    if (d >= 0x1000) {
        return;
    }
    if (AF(arg0, s16, 0x1E) & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].vx = pos.vx + p->pt[i].x;
            v[0].vy = pos.vy + p->pt[i].y;
            v[0].vz = pos.vz;
            v[1].vx = pos.vx + p->pt[i + 2].x;
            v[1].vy = pos.vy + p->pt[i + 2].y;
            v[1].vz = pos.vz;
            v[2].vx = pos.vx + p->pt[i + 4].x;
            v[2].vy = pos.vy + p->pt[i + 4].y;
            v[2].vz = pos.vz;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&s.scr[i + 1], &s.scr[i + 3], &s.scr[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].vx = pos.vx + p->pt[i].x;
            v[0].vy = pos.vy + p->pt[i].y;
            v[0].vz = pos.vz;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&s.scr[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&z);
            *(s.zs + (i >> 1)) = z + 1;
        }
        ExitPadEmitCirclePrims(arg0, arg1, s.scr, ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].vx = pos.vx + p->pt[i].x;
            v[0].vy = pos.vy + p->pt[i].y;
            v[0].vz = pos.vz;
            v[1].vx = pos.vx + p->pt[i + 1].x;
            v[1].vy = pos.vy + p->pt[i + 1].y;
            v[1].vz = pos.vz;
            v[2].vx = pos.vx + p->pt[i + 2].x;
            v[2].vy = pos.vy + p->pt[i + 2].y;
            v[2].vz = pos.vz;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&s.scr[i + 1], &s.scr[i + 2], &s.scr[i + 3]);
        }
        ExitPadEmitCirclePrims(arg0, arg1, s.scr, &ot[d]);
    }
}

void ExitPadEmitCirclePrims(u8 *o, u8 *s, u8 *v, u32 *ot) {
    PFT4 *p;
    PMODE *m;
    FANUV *uv;
    u32 fl;
    s32 tp, sh, i;
    u16 x, y;
    s32 code, abr, tpage, clut, c, tb;
    u32 ty;
    u16 u;
    u8 u0, v0;
    u16 vv;
    s32 t;
    u16 u1, v1;
    u16 sflag;

    p = (PFT4 *)g_PrimNext;
    sflag = *(u16 *)(o + 0x1E) & 0x8000;
    fl = *(u32 *)(o + 4);
    tp = (fl >> 24) & 3;
    sh = 2 - tp;
    x = *(u16 *)(o + 0x28) + (*(s16 *)(s + 4) >> sh);
    y = *(u16 *)(o + 0x2A) + *(u16 *)(s + 6);
    uv = *(FANUV **)(o + 0x20);
    g_PrimNext = (u8 *)p + 0xF0;
    if (fl & 0x40000000) {
        code = 0x2E;
        abr = (fl >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tb = (tp << 7) | (abr << 5);
    ty = y & 0x100;
    tpage = tb | (ty >> 4) | ((x & 0x3C0) >> 6) | ((y & 0x200) << 2);
    c = (o[0x27] + 0x100) << 6;
    if (o[0x27] < 0xE0) {
        clut = c | 0x16;
    } else {
        clut = c | 0x10;
    }
    u = ((x - ((tpage & 0xF) << 6)) << sh) + (*(u16 *)(s + 4) & ((1 << sh) - 1));
    u1 = u + s[2] - 1;
    if (u1 > 0xFF) u1 = 0xFF;
    t = y;
    if (tpage & 0x10) {
        vv = t - 0x100;
    } else {
        vv = t;
    }
    v1 = vv + s[3] - 1;
    if (v1 > 0xFF) v1 = 0xFF;
    i = 1;
    u0 = u;
    v0 = vv;
    for (; i < 13; i += 2, p++) {
        ((u8 *)p)[3] = 9;
        p->code = code;
        p->tpage = tpage;
        p->u2 = u;
        p->v2 = vv;
        p->u0 = (uv->t[i - 1].x >> 3) + u0;
        p->v0 = (uv->t[i - 1].y >> 3) + v0;
        p->u1 = (uv->t[i].x >> 3) + u0;
        p->v1 = (uv->t[i].y >> 3) + v0;
        p->u3 = (uv->t[i + 1].x >> 3) + u0;
        p->v3 = (uv->t[i + 1].y >> 3) + v0;
        p->clut = clut;
        p->r0 = o[0x24];
        p->g0 = o[0x25];
        p->b0 = o[0x26];
        p->x0 = *(s16 *)(v + i * 4);
        p->y0 = *(s16 *)(v + i * 4 + 2);
        p->x1 = *(s16 *)(v + i * 4 + 4);
        p->y1 = *(s16 *)(v + i * 4 + 6);
        p->x2 = *(s16 *)(v + 0);
        p->y2 = *(s16 *)(v + 2);
        p->x3 = *(s16 *)(v + i * 4 + 8);
        p->y3 = *(s16 *)(v + i * 4 + 10);
        if (sflag) {
            addPrim(&ot[*(s32 *)(v + (i >> 1) * 4 + 0x34)], p);
        } else {
            addPrim(ot, p);
        }
    }
    p[-1].x3 = *(s16 *)(v + 4);
    p[-1].y3 = *(s16 *)(v + 6);
    p[-1].u3 = u + (uv->t[0].x >> 3);
    p[-1].v3 = (uv->t[0].y >> 3) + vv;
    if (fl & 0x40000000) {
        m = (PMODE *)p;
        if (sflag) {
            g_PrimNext += 0x30;
            for (i = 0; i < 6; i++, m++) {
                ((u8 *)m)[3] = 1;
                m->code = (abr << 5) | 0xE100000A;
                addPrim(&ot[((s32 *)(v + i * 4))[13]], m);
            }
        } else {
            m->code = (abr << 5) | 0xE100000A;
            g_PrimNext += 8;
            ((u8 *)m)[3] = 1;
            addPrim(ot, m);
        }
    }
}

void Unused4CAC(void) {
}
