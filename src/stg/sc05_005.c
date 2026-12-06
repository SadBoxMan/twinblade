#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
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
extern void SpawnEffect();
extern void (*D_sc05_005_80185E58[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc05_005_80185E6C[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc05_005_80185E80[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc05_005_80185F98[])();
extern void AddMaxBp();
extern void AddBp();
extern void PlaySoundId();
extern void RescueSpinGlow();
extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 func_80128CFC();
extern void InitModel();
extern s32 AllocActorModel();
extern void func_800D20C0();
extern void func_800D23D0();
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
extern void SetVar();
extern void func_8002955C();
extern s32 func_8002953C();
extern void GiveItem();
extern s32 FreeActor();
extern void (*D_sc05_005_80186014[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc05_005_80186028[])();
extern u8 D_sc05_005_80186034;
extern void StartPlayerActionScript();
extern u8 D_sc05_005_80186040;
extern void CameraZoneMain();
extern void (*D_sc05_005_80186054[])();
extern void (*D_sc05_005_801860C0[])();
extern u8 D_sc05_005_801860B0;
extern void RejectSpawn();
extern void (*D_sc05_005_801A6294[])();
extern void (*D_sc05_005_801A62E8[])();
extern void (*D_sc05_005_801ABAB4[])();
extern void (*D_sc05_005_801ABB1C[])();

void func_sc05_005_8017BEBC(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc05_005_80185E58[arg0->state]();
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

extern void (*D_sc05_005_801A62CC[])();
extern s32 TopplerBaseHitPlayer();
extern void CollidePlayerMove();
extern s32 ProbePlatformByMove();
extern void ProbeGroundByMove();
extern void NextObjState();
extern void PoisonKnockbackReactionStep_1();

extern u8 g_Camera;
extern s32 g_CameraProj;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDistTarget;
extern s16 g_CameraAngleTarget;
extern s16 D_8012696A;
extern s16 D_8012696C;
extern s16 g_CameraOfsTarget;
extern s16 D_80126978;
extern s16 D_8012697A;
extern u16 g_CameraVarA0;
extern u16 D_sc05_005_801B1EB8;
extern void SetCameraUpdate();
extern void SnapCamera();
extern u8 D_800D46E4;
extern u8 D_800D5880;
extern void ClearPlayerHittable();
extern s32 DamagePlayerAndReset();
extern void EnterPlayerStanding();
extern void SetPlayerMotionBlend();
extern void Ability_EndOnHit();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();
extern u8 D_sc05_005_801ABAC0;
extern u8 D_sc05_005_801ABACC;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern s32 PoisonPuffFxFollowOwner();
extern s32 StepSpriteAnim();
extern void ObjLocalToWorld16();
extern s32 func_800D1FC8();

extern u8 D_sc05_005_801AB1CC;
extern u8 g_PlayerTarget;
extern s32 GroundDistSqTo();
extern u8 D_800D3918;
extern u8 g_GroundNormal;
extern u8 g_WallNormal;
extern u8 D_sc05_005_801A60E8;
extern s32 AntMoveTraced();
extern s32 AntModelVec();
extern s32 AntStickToSurface();
extern s32 AntEaseNormal();
extern s32 SetForwardVelocity();
extern u8 D_sc05_005_801A6058;
extern u8 D_sc05_005_801AB144;
extern void UpdateModelZYX();
extern s32 MoveObject();
extern u8 D_sc05_005_801A6048;
extern u8 D_sc05_005_801A6100;
extern u8 D_sc05_005_801AB214;
extern s32 D_sc05_005_801A60D8[];
extern void SpawnActor();
extern s32 MoveCollide();
extern void SetReactionStep();
extern s32 GroundCritterFinish();
extern s32 TickTimer();
extern void AntResumeState();
extern u8 D_sc05_005_801AB3AC;
extern void GainStat0FromActor();
extern s32 DespawnActor();
extern s32 EaseValue();
extern s32 AntAlignToNormal();
extern u16 D_800B99DA;
extern s32 D_sc05_005_801A61D8[];
extern s32 D_sc05_005_801A6210[];
extern s32 D_sc05_005_801A6248[];
extern void QueueImage();
extern u8 D_sc05_005_801A6288;
extern void func_8001CA1C();
extern void LobbedShotAtHand();
extern u8 D_sc05_005_801AB2EC;
extern u8 D_sc05_005_801AB374;
extern void FreeProp();
extern s32 DropPropMoveCollide();

extern void StopWithGravity();

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
extern s16 D_800B9A08;
extern u8 D_sc05_005_80185F48;
extern u8 D_sc05_005_80185EE4[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
extern void SetShapeCircle();
extern u8 D_sc05_005_801B1CA8;
extern u8 D_sc05_005_801B1CA9;
extern u8 D_sc05_005_801B1CAA;
extern u8 D_sc05_005_801B1CAC;
extern u8 D_sc05_005_801B1CAD;
extern u8 D_sc05_005_801B1CAE;
extern s32 D_sc05_005_801B1EAC;
extern s32 D_sc05_005_801B1EB0;
extern s32 D_sc05_005_801B1EB4;
extern s32 AllocSpriteInRange();
extern void func_8001CD50();
extern u16 D_sc05_005_801AC11C;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];

typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s32 x, y, z, pad; } V4;
extern s8 D_sc05_005_80185E2C[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
extern s32 StageCos();
extern s32 StageSin();

void WarpFxDrawRing(u8 *arg0) {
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

    o = AF(arg0, u8 *, 0x34);
    r.x = r.y = r.z = AF(arg0, u16, 0x12);
    SetScaleMatrix(&r, &m);
    q.p[1].x = q.p[1].y = q.p[1].z = 0;
    q.p[0].y = q.p[2].y = q.p[3].y = 0;
    q.c[1].r = q.c[1].g = q.c[1].b = 0;
    v = (AF(arg0, s16, 0x12) >> 5) + 0x20;
    q.c[0].r = q.c[0].g = q.c[0].b = q.c[2].r = q.c[2].g = q.c[2].b = q.c[3].r = q.c[3].g = q.c[3].b = v;
    if (D_800B99DA & 1) {
        q.c[0].r = q.c[2].r = q.c[3].r = v >> 1;
    }
    q.code = 0x50000000;
    r.x = AF(o, u16, 6);
    r.y = AF(o, u16, 0xA) - 8;
    r.z = AF(o, u16, 0xE);
    SetMatrixTrans(&r, &m);
    t = D_sc05_005_80185E2C;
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
    t = D_sc05_005_80185E2C;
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
    if (AF(arg0, s16, 0x2A) != 0) {
        t = D_sc05_005_80185E2C;
        for (i = 0; i < 20; i++) {
            q.p[0].x = q.p[2].x = *t++;
            q.p[0].z = q.p[2].z = *t++;
            q.p[1].x = q.p[3].x = *t++;
            q.p[1].z = q.p[3].z = *t++;
            q.p[0].y = q.p[1].y = AF(arg0, u16, 0x2A);
            t -= 2;
            DrawPrimG4Mtx(&q, &m);
        }
    }
}

void func_sc05_005_8017C524(u8 *arg0) {
    D_sc05_005_80185E6C[AF(arg0, u16, 2)]();
}

void WarpInFxInit(u8 *arg0) {
    PlaySe((s32) AF(arg0, u16, 0x2E));
    AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
}

void WarpInFxStep_1(u8 *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v0 = AF(arg0, s32, 0x1C);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    temp_v1 = AF(arg0, void *, 0x34);
    if (temp_v0 < 0xC) {
        AF(arg0, u16, 0x12) = (u16) (AF(arg0, u16, 0x12) + 0xE0);
    } else {
        AF(temp_v1, s16, 0x64) = 0;
        AF(temp_v1, s16, 0x60) = 0;
        AF(temp_v1, s16, 0x62) = 0x3000;
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_2(u8 *arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x1C);
    temp_s1 = AF(arg0, s32, 0x34);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        AF(arg0, u16, 0x2A) = (u16) (AF(arg0, u16, 0x2A) - 0x10);
    } else {
        PlaySe((s32) AF(arg0, u16, 0x2C));
        ShowPlayerScene(temp_s1);
        ClearPlayerFlag7E2(temp_s1);
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_3(u8 *arg0) {
    s16 temp_v0_3;
    s16 var_s2;
    s32 temp_v0;
    u16 temp_v0_2;
    void *temp_s0;

    temp_v0 = AF(arg0, s32, 0x1C);
    temp_s0 = AF(arg0, void *, 0x34);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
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
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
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
    D_sc05_005_80185E80[arg0->state]();
}

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern s32 SetupActor();
extern u8 D_sc05_005_80185EB0;
extern u8 D_sc05_005_80185EEC;
extern u8 D_sc05_005_801AC0F4;
extern u8 D_sc05_005_801B1C38;
extern u8 D_sc05_005_801B1C44;
extern u8 D_sc05_005_801B1C45;
extern u8 D_sc05_005_801B1C46;
extern u8 D_sc05_005_801B1C54;
extern u8 D_sc05_005_801B1C55;
extern u8 D_sc05_005_801B1C56;
extern u8 D_sc05_005_801B1C65;
extern u8 D_sc05_005_801B1C66;
extern u8 D_sc05_005_801B1C68;
extern u8 D_sc05_005_801B1C69;
extern u8 D_sc05_005_801B1C6A;
extern u8 D_sc05_005_801B1C6C;
extern u8 D_sc05_005_801B1C6D;
extern u8 D_sc05_005_801B1C6E;
extern u8 D_sc05_005_801B1C74;
extern u8 D_sc05_005_801B1CE8;
extern void func_8001C810();
typedef struct { u8 r, g, b, cd; } CV;
extern s32 EaseAngle();
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern void MoveProp();
extern s32 CollidePath();

typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern s32 MoveOnGround();
extern void RestorePrevPos();
extern s32 TurnStep();
extern void AntRelocate();
extern s32 TurnStepToTarget();
extern s32 AntProbe();
extern void StopWithHalfGravity();
extern s32 HeadingToPoint();
extern s32 PosSVecDistSq();
extern void DropItem();
extern s32 SpawnPropFrom();
extern void ToggleModel();
extern s32 TraceMap();

extern s32 GetObjPadPressed();
extern s16 D_sc05_005_801860AC[];
extern SV8 g_CameraFocus;
extern u8 D_sc05_005_80186058;
extern s32 CameraZoneYaw();
extern s32 EaseAngleFrac();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern s32 D_sc05_005_801B1C3C;
extern s32 D_sc05_005_801B1C40;
extern s32 D_sc05_005_801B1C48;
extern s32 D_sc05_005_801B1C4C;
extern s32 D_sc05_005_801B1C50;
extern s32 D_sc05_005_801B1C58;
extern s32 D_sc05_005_801B1C5C;
extern s32 D_sc05_005_801B1C60;
extern u8 D_sc05_005_801A6068;
extern u8 D_sc05_005_801A6140;
extern void MapPartsTmd();
extern void SnapToGround();
extern void func_80143994();
extern s32 HeadingToTarget();
extern u8 D_sc05_005_801AB264;
extern s32 D_sc05_005_801A60D0[];
extern void TakeDamage();
extern s32 PlayParamScript();
extern s32 MoveCollidePassable();
extern s32 ActorSegmentDamagesPlayer();
extern s16 D_801270C0;
extern s16 g_PlayerHitKind;
extern u8 D_sc05_005_801A62A8;
extern s32 PlayActorSoundPanned();
extern u8 D_sc05_005_801A62DC;
extern s32 ProjectPoint();
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { u8 a, b; } B2;
typedef struct { u8 type; u8 kind; s16 a[2]; s16 b[2]; s16 x; s16 z; } E14;
extern u8 D_80062BF4;
extern void StartRumbleScript();
extern s32 ShowQueuedDamageNumber();
extern s32 AngleDist();
extern u8 D_800D58AC;
extern s32 SetPlayerMotion();
extern void SpawnEffectOn();

extern s16 g_PlayerX;
extern s16 D_80126B66;
extern s32 HitPlayer();

extern s32 CameraZoneTest_0();
extern s32 CameraZoneTest_1();
extern s32 CameraZoneTest_2();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern void SetIdentityRot();
extern s16 D_sc05_005_801A5838[];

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

void RescueSpinGlow(StageActor *arg0, s32 arg1_0) {
    SV v;
    WMtx m;
    s16 arg1 = arg1_0;
    s16 s;
    s32 k;
    s32 x;
    s32 t;
    u8 *t0;
    ModelObj *a3;

    t0 = (u8 *)arg0->ext0;
    a3 = arg0->model;
    if (arg1 != 0) {
        k = 0x40000000;
        s = 0x1000;
    } else {
        k = 0x50000000;
        s = 0x1333;
    }
    x = (s32)a3->unk04 & 0xCFFFFFFF;
    t = k | 0x40000000;
    a3->unk04 = x | t;
    if (AF(arg0->ext0, u16, 0) != 0) {
        AF(t0, s16, 0x1A) = s;
        AF(t0, s16, 0x18) = s;
    }
    v.vx = arg0->unkFC += 0x80;
    v.vy = arg0->workFE += 0x100;
    v.vz = 0;
    RotMatrixYXZ(&v, &m);
    v.vy = 0;
    v.vx = 0;
    v.vz = 0x100;
    ApplyMatrixSV(&m, &v, &v);
    *(s32 *)&D_sc05_005_801B1C38 = D_sc05_005_801B1C48 = D_sc05_005_801B1C58 = v.vx;
    D_sc05_005_801B1C3C = D_sc05_005_801B1C4C = D_sc05_005_801B1C5C = v.vy;
    D_sc05_005_801B1C40 = D_sc05_005_801B1C50 = D_sc05_005_801B1C60 = v.vz;
}

void RescueInit(StageActor *arg0) {
    SpriteRec *o;
    u8 *p;
    U12x9 *s;
    U12x9 *d;
    U12x9 *b;
    U12x9 *b2;
    s16 j;

    if (GetVar(*(u8 *)arg0->message + 0x3A) & 0xFF) {
        RejectSpawn(arg0);
        return;
    }
    if ((s32)arg0->model == 0) {
        if (SetupActor(arg0, &D_sc05_005_80185EB0) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc05_005_801AC0F4);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc05_005_80185EEC);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc05_005_801B1C38;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc05_005_801B1C68;
        func_8001CD50(o, p);
        D_sc05_005_801B1C6A = 0x80;
        p[0] = 0x80;
        D_sc05_005_801B1C69 = 0xE0;
        D_sc05_005_801B1C6D = 0;
        D_sc05_005_801B1C6C = 0;
        D_sc05_005_801B1C6E = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc05_005_801AC11C;
        b = (U12x9 *) &D_sc05_005_801B1CE8;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc05_005_801B1C66 = 0xFF;
        D_sc05_005_801B1C74 = 0xFF;
        D_sc05_005_801B1C56 = 0xFF;
        D_sc05_005_801B1C54 = 0xFF;
        D_sc05_005_801B1C46 = 0xFF;
        D_sc05_005_801B1C44 = 0xFF;
        D_sc05_005_801B1C65 = 0x80;
        D_sc05_005_801B1C55 = 0x80;
        D_sc05_005_801B1C45 = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc05_005_801B1CE8;
        AF(arg0, U12x9 *, 0xD8) = &b2[(s16) D_801152BA];
        for (j = 5; j < 0x28; j++) {
            if (GetVar(j + 0x3B) & 0xFF) {
                break;
            }
        }
        if (j != 0x28) {
            arg0->work10A = 1;
        }
        D_80115214 = 0;
        D_801152BA += 1;
        ((XY *) arg0)->y += 1;
    }
}

void RescueWait(StageActor *arg0) {
    ModelObj *obj;
    u8 *p;
    u8 *end;
    s16 found;
    s32 d;
    s32 w;
    u16 i;
    s16 j;

    obj = arg0->model;
    if (!(D_800B99DA & 0xF)) {
        for (p = (u8 *) &g_Actors, end = p + 0x6480; p < end; p += 0x10C) {
            if (*(u16 *) p == 0x128) {
                found = p == arg0;
                break;
            }
        }
        d = PosDist((u8 *)arg0 + 4, &g_PlayerPosX);
        if (d < 0x800) {
            w = 0x44 - ((d >> 5) & 0x38);
        } else {
            w = 4;
        }
        if (found != 0 || D_80115214 < w) {
            D_80115214 = w;
        }
    }
    obj->rot.vy += 0x20;
    RescueSpinGlow(arg0, rand() & 0xF);
    if (arg0->hitCode != 0) {
        for (i = 0; i < 8; i++) {
            if (arg0->hitCode == D_sc05_005_80185EE4[(s16) i]) {
                TakePlayerControl();
                arg0->timer = 0x20;
                arg0->state += 1;
            }
        }
        arg0->hitCode = 0;
        return;
    }
    if (arg0->work10A == 0) {
        for (j = 5; j < 0x28; j++) {
            if (GetVar(j + 0x3B) & 0xFF) {
                break;
            }
        }
        if (j != 0x28) {
            arg0->work10A = 1;
            return;
        }
        if (DistSqToPlayer(arg0) < 0x2A40) {
            if (D_800B9A08 == 0x3028) {
                if ((u16) ((u16)arg0->pos[1].h.i - (*(u16 *)&D_80126B62) + 4) < 4) {
                    arg0->work106 += 1;
                }
                if (arg0->work106 < 2) {
                    return;
                }
            }
            StartEvent(arg0, &D_sc05_005_80185F48);
            arg0->work10A = 1;
            arg0->state = 0xA;
        } else {
            arg0->work106 = 0;
        }
    }
}

void RescueSpawnFlash(StageActor *arg0) {
    SV v;
    SV r;
    s32 *m;
    SpriteRec *o;
    u8 *p;
    s32 *q;

    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext1 = o;
        p = &D_sc05_005_801B1CA8;
        func_8001CD50(o, p);
        D_sc05_005_801B1CA9 = 0xFF;
        D_sc05_005_801B1CAA = 0xFF;
        p[0] = 0xFF;
        D_sc05_005_801B1CAE = 8;
        D_sc05_005_801B1CAC = 8;
        D_sc05_005_801B1CAD = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc05_005_801B1EAC;
        q[0] = v.vx;
        D_sc05_005_801B1EB0 = v.vy;
        D_sc05_005_801B1EB4 = v.vz;
        func_800D23D0(&r);
        m = q - 5;
        RotMatrixYXZ(&r, m);
        o->unk34 = m;
        o->unk18[1] = 0;
        o->unk18[0] = 0;
        o->unk04 |= 0x50000000;
        arg0->state += 1;
    }
}

void RescueShatter(StageActor *arg0) {
    U12 *t;
    U12 *r;
    u8 *p;
    u8 *o;
    s16 *s4;
    s16 i;

    t = (U12 *) &D_sc05_005_801AC11C;
    r = AF(arg0, U12 *, 0xD8);
    p = (u8 *)arg0->message;
    o = (u8 *)arg0->ext1;
    s4 = (s16 *)arg0->model;
    if (p[1] != 0 && arg0->work108 == 0) {
        arg0->work108 = func_80128CFC(AF(p, u16, 2));
    }
    AF(o, u16, 0x18) = AF(o, u16, 0x1A) += 0x80;
    if (--arg0->timer != -1) {
        RescueSpinGlow(arg0, 0);
        for (i = 0; i < 9; i++, t++, r++) {
            r->v[0] += (s16) t->v[0] >> 1;
            if (i != 0) {
                r->v[1] += ((s16) t->v[1] + 0x30) >> 1;
                r->v[2] += (s16) t->v[2] >> 1;
                r->v[3] += 0x40;
                r->v[4] += 0x80;
                r->v[5] += 0x100;
            }
        }
    } else {
        *s4 = 0;
        arg0->state += 1;
    }
}

void RescueMain(StageActor *arg0) {
    D_sc05_005_80185F98[arg0->state]();
}

void RaiseMaxBp(void) {
    AddMaxBp((s32) &g_Player, 5);
    AddBp((s32) &g_Player, 0x270F);
    PlaySoundId(0xBFE, 0);
}

void RescueFlash(StageActor *arg0) {
    s32 pad[4];
    s16 *temp_s2;
    s32 temp_v0_2;
    u16 temp_v0;
    void *temp_s1;
    void *temp_v1;

    temp_v1 = arg0->message;
    temp_s2 = (s16 *)arg0->ext0;
    temp_s1 = arg0->ext1;
    if ((AF(temp_v1, u8, 1) != 0) && (arg0->work108 == 0)) {
        arg0->work108 = func_80128CFC((s32) AF(temp_v1, u16, 2));
    }
    temp_v0 = AF(temp_s1, u16, 0x1A) + 0x20;
    AF(temp_s1, u16, 0x1A) = temp_v0;
    AF(temp_s1, u16, 0x18) = temp_v0;
    temp_v0_2 = arg0->timer - 1;
    arg0->timer = temp_v0_2;
    if (temp_v0_2 != -1) {
        RescueSpinGlow((s32) arg0, rand() & 1);
        return;
    }
    D_80115214 = 4;
    D_801152BA -= 1;
    PlaySoundId(0x62E, 0);
    *temp_s2 = 0;
    arg0->timer = 0x28;
    arg0->state = (u16) (arg0->state + 1);
}

void RescueWaitReady(StageActor *arg0) {
    u8 *p;
    s16 v;
    s32 t;

    p = (u8 *)arg0->message;
    if (AF(p, u8, 1) == 0) {
        v = 1;
    } else {
        if (arg0->work108 == 0) {
            arg0->work108 = func_80128CFC(AF(p, u16, 2));
        }
        t = arg0->work108;
        v = t;
    }
    if (v != 0) {
        arg0->state++;
    }
}

void RescueShowPerson(StageActor *arg0) {
    SV8 sp10;
    SV8 sp18;
    ModelObj *temp_v0;
    u8 *temp_s0;

    temp_s0 = (u8 *)arg0->message;
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, AF(temp_s0, s32, 4));
        SetScript((s32) arg0, AF(temp_s0, s32, 8));
        arg0->hitState = 0;
        arg0->hitData = 0;
        sp10.x = (u16)arg0->pos[0].h.i;
        sp10.y = (u16)arg0->pos[1].h.i;
        sp10.z = (u16)arg0->pos[2].h.i;
        func_800D20C0((s32) &sp10, (s32) &sp18, 0);
        func_800D23D0((s32) &sp18);
        arg0->model->rot.vy = (s16) (sp18.y + 0x800);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueFadeFlash(StageActor *arg0) {
    u16 v;
    u8 *t;
    u8 *d;

    t = (u8 *)arg0->ext1;
    d = (u8 *)arg0->message;
    v = AF(t, u16, 0x1A) - 0xC0;
    AF(t, u16, 0x1A) = v;
    AF(t, u16, 0x18) = v;
    if ((s16) v < 0) {
        AF(t, s16, 0) = 0;
        StartEvent((s32) arg0, AF(d, s32, 0xC));
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueEnd(StageActor *arg0, s32 arg1) {
    u8 *temp_s1;

    temp_s1 = (u8 *)arg0->message;
    if (IsEventDone((s32) arg0, arg1) != 0) {
        EndEvent((s32) arg0);
        SetVar(*temp_s1 + 0x3A, 1);
        func_8002955C();
        if (func_8002953C() >= 0x23U) {
            GiveItem(0x25);
        }
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueFree(StageActor *arg0, s32 arg1) {
    FreeActor(arg0, arg1);
}

void RescueIntroWait(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    RescueSpinGlow(arg0, rand(arg0, arg1, arg2, arg3) & 0xF);
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

void DrawRoomMeshC(u8 *obj) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 i;
    s32 n;
    u8 *pk;
    u32 *ot;
    u8 *hdr;
    u8 *verts;
    ChunkDCM *c;
    u32 *poly;
    u32 nf;
    u32 j;
    u32 w;
    u32 x, y;
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl;
    s32 a, b;
    s32 type;
    u8 *d;
    u8 *d3;
    u32 w2;
    u32 *t;

    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    c = AF(obj, ChunkDCM *, 0xC);
    hdr = AF(obj, u8 *, 8);
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    for (i = 0; i < n; i++, c++) {
        y = c->y;
        xl = c->x;
        xh = c->x >> 16;
        yl = y;
        yh = y >> 16;
        x = c->z;
        y = x >> 16;
        box[0].x = xl; box[0].y = yl;
        box[1].x = xh; box[1].y = yl;
        box[2].x = xl; box[2].y = yl;
        box[3].x = xh; box[3].y = yl;
        box[4].x = xl; box[4].y = yh;
        box[5].x = xh; box[5].y = yh;
        box[6].x = xl; box[6].y = yh;
        box[7].x = xh; box[7].y = yh;
        box[0].z = x;
        box[1].z = x;
        box[4].z = x;
        box[5].z = x;
        box[2].z = y;
        box[3].z = y;
        box[6].z = y;
        box[7].z = y;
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
        gte_stszotz(&g.zbox);
        if (g.zbox > zlim) continue;

        if (scr[0].x > scr[1].x) { hi = scr[0].x; lo = scr[1].x; } else { lo = scr[0].x; hi = scr[1].x; }
        if (scr[2].x > hi) hi = scr[2].x; else if (scr[2].x < lo) lo = scr[2].x;
        if (scr[3].x > hi) hi = scr[3].x; else if (scr[3].x < lo) lo = scr[3].x;
        if (scr[4].x > scr[5].x) { hi2 = scr[4].x; lo2 = scr[5].x; } else { lo2 = scr[4].x; hi2 = scr[5].x; }
        if (scr[6].x > hi2) hi2 = scr[6].x; else if (scr[6].x < lo2) lo2 = scr[6].x;
        if (scr[7].x > hi2) hi2 = scr[7].x; else if (scr[7].x < lo2) lo2 = scr[7].x;
        l = lo; if (lo2 < l) l = lo2;
        h = hi; if (h < hi2) h = hi2;
        if ((s16)h < -160 || (s16)l > 160) continue;

        if (scr[0].y > scr[1].y) { hi = scr[0].y; lo = scr[1].y; } else { lo = scr[0].y; hi = scr[1].y; }
        if (scr[2].y > hi) hi = scr[2].y; else if (scr[2].y < lo) lo = scr[2].y;
        if (scr[3].y > hi) hi = scr[3].y; else if (scr[3].y < lo) lo = scr[3].y;
        if (scr[4].y > scr[5].y) { hi2 = scr[4].y; lo2 = scr[5].y; } else { lo2 = scr[4].y; hi2 = scr[5].y; }
        if (scr[6].y > hi2) hi2 = scr[6].y; else if (scr[6].y < lo2) lo2 = scr[6].y;
        if (scr[7].y > hi2) hi2 = scr[7].y; else if (scr[7].y < lo2) lo2 = scr[7].y;
        l = lo; if (lo2 < l) l = lo2;
        h = hi; if (h < hi2) h = hi2;
        if ((s16)h < -120 || (s16)l > 120) continue;

        poly = c->poly;
        nf = c->n;
        for (j = 0; j < nf; j++, poly += 3) {
            w = poly[1];
            a = (s32)(verts + (w & 0xFFFF));
            b = (s32)(verts + (w >> 16));
            w = poly[2];
            d3 = verts + (w & 0xFFFF);
            w >>= 16;
            gte_ldv3(a, b, d3);
            gte_rtpt();
            gte_stflg(&g.flag);
            if (g.flag & 0x7F85E000) continue;
            gte_nclip();
            type = w & 7;
            d = verts + (w & 0xFFF8);
            gte_stopz(&g.z);
            if (g.z <= 0) continue;
            switch (type) {
            case 4:
            case 5:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m, m2;
                gte_stsxy3_f3(pk);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = AF(pk, s16, 8); p1 = AF(pk, s16, 0xC);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(pk, s16, 0x10);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = AF(pk, s16, 0xA); q1 = AF(pk, s16, 0xE);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(pk, s16, 0x12);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type != 4) g.z = m + 0x200;
                AF(pk, u32, 4) = poly[0];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x4000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x14;
                break;
            }
            case 6:
            case 7:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m, m2;
                gte_stsxy3_ft3(pk);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = AF(pk, s16, 8); p1 = AF(pk, s16, 0x10);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(pk, s16, 0x18);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = AF(pk, s16, 0xA); q1 = AF(pk, s16, 0x12);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(pk, s16, 0x1A);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type == 7) g.z = m + 0x200;
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0];
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x20;
                break;
            }
            case 0:
            case 1:
            { u32 *otp; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
                gte_stsxy3_f4(pk);
                gte_ldv0(d);
                gte_rtps();
                p0 = AF(pk, s16, 8); p1 = AF(pk, s16, 0xC);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(pk, s16, 0x10);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                q0 = AF(pk, s16, 0xA); q1 = AF(pk, s16, 0xE);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(pk, s16, 0x12);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                gte_stflg(&g.flag);
                if (g.flag & 0x7F85E000) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(pk + 0x14);
                p3 = AF(pk, s16, 0x14);
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = AF(pk, s16, 0x16);
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -120 || yl > 120) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                zc = zb;
                if (zc < za) zc = za;
                g.z = zc;
                otp = (u32 *)(((zc >> 2) << 2) + (u32)ot);
                AF(pk, u32, 4) = poly[0];
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x5000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x18;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
                gte_stsxy3c(tmp);
                gte_ldv0(d);
                gte_rtps();
                p0 = AF(tmp, s16, 0); p1 = AF(tmp, s16, 4);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(tmp, s16, 8);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                q0 = AF(tmp, s16, 2); q1 = AF(tmp, s16, 6);
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(tmp, s16, 0xA);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                gte_stflg(&g.flag);
                if (g.flag & 0x7F85E000) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(pk + 0x20);
                p3 = AF(pk, s16, 0x20);
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = AF(pk, s16, 0x22);
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -120 || yl > 120) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                if (zb < za) zb = za;
                g.z = zb;
                if (type == 3) g.z = zb + 0x200;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0];
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                tw = t[3];
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x9000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            }
        }
    }
    g_PrimNext = pk;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc05_005_80186014[arg0->unk15]();
}

s32 RoomEntryStep_0(SceneTask *arg0) {
    StartRoomEntryAction();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

s32 RoomExitStep_0(SceneTask *arg0) {
    StartRoomTaskAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_3(SceneTask *arg0) {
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

void RoomExitTask(SceneTask *arg0) {
    D_sc05_005_80186028[arg0->unk15]();
}

s32 RoomExitStep_1(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc05_005_80186034, 0x01000000);
}

void StartRoomTaskAction(void) {
    StartPlayerActionScript((s32) &D_sc05_005_80186040, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraZoneMain, 0);
    SnapCamera((s32) &g_Camera);
    CameraZoneMain((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    D_sc05_005_801B1EB8 = g_CameraVarA0;
}

void CameraZoneMain(Camera *arg0) {
    D_sc05_005_80186054[arg0->mode]();
}

void CameraZoneFollow(u8 *o) {
    typedef struct { u8 pad[0xA0]; s16 a0; } ObjS;
    Player *b = &g_Player;
    SV8 v;
    SV8 w;
    s32 r;
    if (GetObjPadPressed(b) & 3) {
        o[5] = (o[5] + 1) & 1;
        AF(o, s32, 0x14) = D_sc05_005_801860AC[o[5]];
    }
    v = g_CameraFocus;
    if (v.x < -0x1440) {
        v.x = -0x1440;
    }
    if (v.y >= -0x1FF) {
        v.y = -0x200;
    }
    if (v.x > 0x1100 && v.z >= -0x7F) {
        v.z = -0x80;
    }
    w.x = v.x - rsin(b->model->rot.vy) / 128;
    w.z = v.z - rcos(b->model->rot.vy) / 128;
    w.y = v.y;
    r = CameraZoneYaw(&D_sc05_005_80186058, &v, &w);
    ((ObjS *)o)->a0 = r;
    r = EaseAngleFrac((s16)D_sc05_005_801B1EB8, (s16)r, 4, 1);
    D_sc05_005_801B1EB8 = r;
    EaseCameraAroundPointYaw(o, (s16)r, &v);
}

void EaseCameraAroundPointYaw(s32 arg0, s32 arg1, s32 arg2) {
    WMtx m;
    SV a;
    u16 o[4];
    SV r;

    AF(arg0, s32, 8) = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    AF(arg0, s32, 0x10) = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    AF(arg0, s16, 0x18) = EaseAngle(AF(arg0, s16, 0x18), AF(arg0, s16, 0x20), 4);
    AF(arg0, s16, 0x1A) = EaseAngle(AF(arg0, s16, 0x1A), AF(arg0, s16, 0x22), 4);
    AF(arg0, s16, 0x1C) = EaseAngle(AF(arg0, s16, 0x1C), AF(arg0, s16, 0x24), 4);
    AF(arg0, s16, 0x28) = EaseValue(AF(arg0, s16, 0x28), AF(arg0, s16, 0x2E), 0x10);
    AF(arg0, s16, 0x2A) = EaseValue(AF(arg0, s16, 0x2A), AF(arg0, s16, 0x30), 0x10);
    AF(arg0, s16, 0x2C) = EaseValue(AF(arg0, s16, 0x2C), AF(arg0, s16, 0x32), 0x10);
    AF(arg0, s32, 0x48) = AF(arg0, s16, 0x28) + AF(arg2, s16, 0);
    AF(arg0, s32, 0x4C) = AF(arg0, s16, 0x2A) + AF(arg2, s16, 2);
    AF(arg0, s32, 0x50) = AF(arg0, s16, 0x2C) + AF(arg2, s16, 4);
    r.vx = AF(arg0, s16, 0x18);
    r.vy = AF(arg0, s16, 0x1A) + arg1;
    r.vz = AF(arg0, s16, 0x1C);
    StageRotMatrix(&r, &m);
    a.vx = 0;
    a.vy = 0;
    a.vz = AF(arg0, s32, 0x10);
    ApplyMatrixSV(&m, &a, o);
    AF(arg0, s32, 0x3C) = ((s16) o[0] >> 3) + AF(arg0, s16, 0x28) + AF(arg2, s16, 0);
    AF(arg0, s32, 0x40) = ((s16) o[1] >> 3) + AF(arg0, s16, 0x2A) + AF(arg2, s16, 2);
    AF(arg0, s32, 0x44) = ((s16) o[2] >> 3) + AF(arg0, s16, 0x2C) + AF(arg2, s16, 4);
}

s32 CameraZoneYaw(u8 *p, SV8 *v, SV8 *w) {
    s32 r;

    for (;; p += 0xE) {
        switch (p[0]) {
        case 0:
            r = CameraZoneTest_0(p + 2, p + 6, v);
            break;
        case 1:
            r = CameraZoneTest_1(p + 2, p + 6, v);
            break;
        case 2:
            r = CameraZoneTest_2(p + 2, p + 6, v);
            break;
        case 0xFF:
            r = 0;
            break;
        }
        if (r == 0) {
            switch (p[1]) {
            case 0:
                return ratan2(w->x - AF(p, s16, 0xA), w->z - AF(p, s16, 0xC)) & 0xFFF;
            case 1:
                return ratan2(AF(p, s16, 0xA) - w->x, AF(p, s16, 0xC) - w->z) & 0xFFF;
            case 2:
                return 0x800;
            case 3:
                return 0x400;
            case 4:
                return 0xB00;
            case 5:
                return 0x480;
            }
        }
    }
}

s32 CameraZoneTest_0(s16 *a, s16 *b, s16 *c) {
    s16 cx, cz, ax, ay, bx, by;
    s32 r;
    union { struct { s16 x, y; } s; s32 l; } p0, p1, p2;

    cx = c[0];
    ax = a[0];
    if (cx < ax) {
        r = 0;
    } else {
        bx = b[0];
        if (bx < cx) {
            r = 1;
        } else {
            cz = c[2];
            by = b[1];
            if (cz < by) {
                r = 0;
            } else {
                ay = a[1];
                if (ay < cz) {
                    r = 1;
                } else {
                    p0.s.x = ax;
                    p0.s.y = ay;
                    p1.s.x = bx;
                    p1.s.y = by;
                    p2.s.x = cx;
                    p2.s.y = cz;
                    r = NormalClip(p0.l, p1.l, p2.l) >= 0;
                }
            }
        }
    }
    return r;
}

s32 CameraZoneTest_1(s16 *a, s16 *b, s16 *c) {
    s16 cx, cz, ax, ay, bx, by;
    s32 r;
    union { struct { s16 x, y; } s; s32 l; } p0, p1, p2;

    cx = c[0];
    bx = b[0];
    if (cx < bx) {
        r = 0;
    } else {
        ax = a[0];
        if (ax < cx) {
            r = 1;
        } else {
            cz = c[2];
            ay = a[1];
            if (cz > ay) {
                r = 0;
            } else {
                by = b[1];
                if (cz < by) {
                    r = 1;
                } else {
                    p0.s.x = ax;
                    p0.s.y = ay;
                    p1.s.x = bx;
                    p1.s.y = by;
                    p2.s.x = cx;
                    p2.s.y = cz;
                    r = NormalClip(p0.l, p1.l, p2.l) >= 0;
                }
            }
        }
    }
    return r;
}

s32 CameraZoneTest_2(s16 *arg0, s16 *arg1, s16 *arg2) {
    if (arg2[0] < arg0[0] || arg1[0] < arg2[0] || arg2[2] < arg0[1]) {
        return 1;
    }
    return arg1[1] < arg2[2];
}

void AngledHitBoxMain(StageActor *arg0) {
    D_sc05_005_801860C0[arg0->state]();
}

void AngledHitBoxInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->state = 1;
    arg0->hitState = 0x20;
    arg0->hitData = (s32) ((s32) &D_sc05_005_801860B0 | 0x40000000);
    arg0->model->rot.vy = (u16) (u16)arg0->unkFC;
}

void AngledHitBoxIdle(void) {
}

s32 PickMusicPack_5F(void) {
    return 0x5F;
}

void RotateSVecY(s32 arg0, s32 arg1, s32 arg2) {
    WMtx m;

    SetIdentityRot(&m);
    StageRotMatrixY((s16)arg0, &m);
    ApplyMatrixSV(&m, arg1, arg2);
}

void StageRotMatrixY(s32 arg0, WMtx *m) {
    WMtx r;
    s32 a;
    s16 c;
    s16 s;

    a = arg0 & 0xFFF;
    c = StageCos(a);
    s = StageSin(a);
    r.m[0][0] = c;
    r.m[0][1] = 0;
    r.m[0][2] = s;
    r.m[1][0] = 0;
    r.m[1][1] = 0x7FF8;
    r.m[1][2] = 0;
    r.m[2][0] = -s;
    r.m[2][1] = 0;
    r.m[2][2] = c;
    gte_SetRotMatrix(m);
    gte_ldclmv(&r.m[0][0]);
    gte_rtir();
    gte_stclmv(&m->m[0][0]);
    gte_ldclmv(&r.m[0][1]);
    gte_rtir();
    gte_stclmv(&m->m[0][1]);
    gte_ldclmv(&r.m[0][2]);
    gte_rtir();
    gte_stclmv(&m->m[0][2]);
}

void StageRotMatrix(u16 *r, s16 *m) {
    s16 sx;
    s16 cx;
    s16 sy;
    s16 cy;
    s16 sz;
    s16 cz;
    s32 a;
    s32 b;
    s32 c;

    sx = StageCos(r[0] & 0xFFF);
    cx = StageSin(r[0] & 0xFFF);
    sy = StageCos(r[1] & 0xFFF);
    cy = StageSin(r[1] & 0xFFF);
    sz = StageCos(r[2] & 0xFFF);
    cz = StageSin(r[2] & 0xFFF);
    c = (sx * cz) >> 15;
    b = (sx * sz) >> 15;
    a = (cx * cy) >> 15;
    m[0] = (sz * sy) >> 15;
    m[1] = ((a * sz) >> 15) - c;
    m[2] = ((b * cy) >> 15) + ((cx * cz) >> 15);
    m[3] = (cz * sy) >> 15;
    m[4] = ((a * cz) >> 15) + b;
    m[5] = ((c * cy) >> 15) - ((cx * sz) >> 15);
    m[6] = -cy;
    m[7] = (sy * cx) >> 15;
    m[8] = (sy * sx) >> 15;
}

s32 StageSin(u32 a) {
    if (a < 0x400) {
        return D_sc05_005_801A5838[a];
    }
    if (a - 0x400 < 0x400) {
        return D_sc05_005_801A5838[0x7FF - a];
    }
    if (a - 0x800 < 0x400) {
        return (s16)-D_sc05_005_801A5838[a - 0x800];
    }
    if (a - 0xC00 < 0x400) {
        return (s16)-D_sc05_005_801A5838[0xFFF - a];
    }
}

s32 StageCos(s32 a) {
    if (a >= 0 && a < 0x400) {
        return D_sc05_005_801A5838[0x3FF - a];
    }
    if (a >= 0x400 && a < 0x800) {
        return (s16)-D_sc05_005_801A5838[a - 0x400];
    }
    if (a >= 0x800 && a < 0xC00) {
        return (s16)-D_sc05_005_801A5838[0xBFF - a];
    }
    if (a >= 0xC00 && a < 0x1000) {
        return D_sc05_005_801A5838[a - 0xC00];
    }
}

typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
typedef struct { u16 v; } U16R;
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 r1, g1, b1, p1; s16 x1, y1; u8 r2, g2, b2, p2; s16 x2, y2; u8 r3, g3, b3, p3; s16 x3, y3; } PolyG4;
typedef struct { s32 v; } S32R;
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
typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern s32 TargetInFront();
extern s32 FindGround();
extern s16 D_801152AA;
extern s16 D_801152AC;
extern void LocalToWorld();
extern void *g_PlayerModel;
extern u8 D_sc05_005_801A61C8;
extern s32 PathHitsModel();
extern void SyncModelPos();
extern void AngleToVec2();
extern void SetLocalVelocity();
extern void GetPartWorldMatrix();
extern SV8 D_sc05_005_801A62B8;
extern u8 D_sc05_005_801A62C0;
extern s32 SpawnActorFromDef();
extern s32 GroundDistSqToPlayer();

extern void DespawnIfFar();
extern void (*D_sc05_005_801A6190[])();

void AntMain(StageActor *o) {
    D_sc05_005_801A6190[o->state]();
    if (o->kind != 0) {
        if ((u8 *)o->script == &D_sc05_005_801AB144) {
            if (o->index == 10) {
                PlayActorSoundPanned(o, 0x7F9);
            } else if (o->index == 15) {
                PlayActorSoundPanned(o, 0x7F8);
            }
        }
        AntTouchPlayer(o);
        DespawnIfFar(o);
    }
}

void AntInit(StageActor *o) {
    s16 f;
    if (SetupActor(o, &D_sc05_005_801A6068 + ((u16)o->param & 0xF) * 0x34) != 0) {
        o->reactive = 1;
        o->params = &D_sc05_005_801A6140;
        o->reactMask = 0xFFFF5FFF;
        o->reactOpts |= 3;
        MapPartsTmd(D_sc05_005_801A60D8[(u16)o->param & 0xF]);
        if ((u16)o->param & 1) {
            AF(o, s16, 0xAE) = -0x81;
            o->targetClass = 2;
            f = o->param;
            if (f & 0x8000) {
                o->state = 6;
                o->hp = 1;
                return;
            } else if (f & 0x4000) {
                o->state = 8;
                o->hp = 1;
                return;
            } else if (f & 0x2000) {
                o->state = 0xA;
                o->hp = 1;
            } else {
                o->state = 3;
                SnapToGround(o);
            }
        } else {
            o->hitMask = 0xC;
            o->state = 1;
        }
        func_80143994(o, 0x4000);
    }
}

void AntEnterWatch(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc05_005_801AB1CC);
    arg0->state = 2;
}

void AntWatch(StageActor *arg0) {
    if (!((u16)arg0->param & 1) && (GroundDistSqTo((s32) arg0, (s32) &g_PlayerTarget) <= 0x240000)) {
        arg0->state = 0xC;
    }
}

void AntStartWander(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    temp_v0 = rand();
    var_v0 = temp_v0 / 4096;
    arg0->workE0 = (s32) (temp_v0 - (var_v0 << 0xC));
    arg0->state = 4;
    var_v0_2 = rand();
    temp_v1 = var_v0_2;
    if (temp_v1 < 0) {
        var_v0_2 = temp_v1 + 0x1F;
    }
    arg0->timer = (s32) ((temp_v1 - ((var_v0_2 >> 5) << 5)) + 0x40);
    arg0->workE4 = (s32) (arg0->workE4 & ~1);
    StopWithGravity((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc05_005_801AB144);
}

void AntWander(StageActor *o) {
    s32 t;
    s32 r;
    s32 base;

    t = TurnStep(o->model->rot.vy, o->workE0, 10);
    o->model->rot.vy += t;
    SetForwardVelocity(o, -0x80000);
    if ((MoveOnGround(o) & 0xFF00) != 0x2000) {
        RestorePrevPos(o);
        if (++o->workE8 >= 0x80) {
            AntRelocate(o);
        } else {
            o->workE4 |= 1;
        }
    } else {
        o->workE8 = 0;
        o->workE4 &= ~1;
    }
    if (o->workE4 & 2) {
        o->state = 5;
        o->model->parts = D_sc05_005_801A60D8[(u16)o->param & 0xF];
        o->workE4 &= ~2;
    } else if (!(o->workE4 & 1)) {
        if (!(D_800B99DA & 0x3F)) {
            o->workE0 += TurnStepToTarget(o, 8);
        }
        if (TickTimer(o) == 1) {
            r = rand() % 1024;
            base = o->workE0;
            o->workE0 = (rand() & 1) ? base + r : base - r;
            o->timer = rand() % 32 + 0x40;
        }
    } else {
        o->workE0 += 0x21;
    }
}

void AntChase(StageActor *o) {
    s32 t;

    if (TargetInFront(o, 0x400) == 0) {
        o->state = 4;
        o->model->parts = D_sc05_005_801A60D0[(u16)o->param & 0xF];
    }
    t = TurnStepToTarget(o, 8);
    o->model->rot.vy += t;
    SetForwardVelocity(o, -0x80000);
    if (MoveOnGround(o) != 0x2000) {
        RestorePrevPos(o);
    }
}

void AntStartCrawl(StageActor *o) {
    SV8 p;

    o->model->rot.vy = o->unkFC;
    SetScript(o, (s32) &D_sc05_005_801AB144);
    p.x = o->pos[0].h.i;
    p.y = o->pos[1].h.i;
    p.z = o->pos[2].h.i;
    if (FindGround(&p) != 0) {
        o->pos[0].h.i = p.x;
        o->pos[1].h.i = p.y;
        AF(o, s16, 0xE) = p.z;
        AF(o, s16, 0xE8) = *(s16 *)&g_GroundNormal;
        AF(o, s16, 0xEA) = D_801152AA;
        AF(o, s16, 0xEC) = D_801152AC;
        AntAlignToNormal(o, (u8 *)o + 0xE8);
        o->state = 7;
    }
}

void AntCrawl(StageActor *arg0) {
    s32 sp10;
    s32 *var_a1;
    s32 var_v1;

    var_v1 = AntMoveTraced(arg0, (s32) &D_800D3918, 1);
    if (!(var_v1 & 0xE000)) {
        AntModelVec(arg0, (s32) &D_sc05_005_801A60E8, (s32) &sp10);
        var_v1 = AntStickToSurface(arg0, (s32) &sp10, 1, 1);
        if (!(var_v1 & 0xE000)) {
            FreeActor(arg0);
            return;
        }
    }
    var_a1 = &g_GroundNormal;
    if (var_v1 & 0xC000) {
        var_a1 = &g_WallNormal;
    }
    AntEaseNormal(arg0, (s32) var_a1, 4);
    SetForwardVelocity(arg0, -0x80000);
}

void AntStartFly(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc05_005_801AB144);
    arg0->model->rot.vx = (u16) AF(arg0, u16, 0xDC);
    arg0->model->rot.vy = (u16) AF(arg0, u16, 0xDE);
    arg0->hitData = (s32) ((s32) &D_sc05_005_801A6058 | 0x40000000 | 0x20000000);
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, -0x80000);
    arg0->state = 9;
}

void AntFly(StageActor *arg0, s32 arg1) {
    s32 sp10;
    s32 temp_v0;
    s32 temp_v1;

    MoveObject(arg0, arg1);
    AntModelVec(arg0, (s32) &D_sc05_005_801A60E8, (s32) &sp10);
    temp_v0 = AntStickToSurface(arg0, (s32) &sp10, 1, 1);
    temp_v1 = temp_v0 & 0xFF;
    if ((temp_v1 == 0x1A) || (temp_v1 == 0x1C) || (temp_v0 == 0)) {
        FreeActor(arg0);
    }
}

void AntStartPathWalk(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc05_005_801AB144);
    arg0->model->rot.vx = (u16) AF(arg0, u16, 0xDC);
    arg0->model->rot.vy = (u16) AF(arg0, u16, 0xDE);
    arg0->hitData = (s32) ((s32) &D_sc05_005_801A6048 | 0x40000000 | 0x20000000);
    arg0->ext0 = (void *) ((((u16)arg0->param & 0xF0) * 2) + &D_sc05_005_801A6100);
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, -0x80000);
    arg0->state = 0xB;
    arg0->stateCount = 0;
}

void AntPathWalk(StageActor *o) {
    SV8 v;
    s32 t;
    s32 r;

    switch (o->stateCount) {
    case 0:
        MoveObject(o);
        AntModelVec(o, &D_sc05_005_801A60E8, &v);
        AntStickToSurface(o, &v, 1, 1);
        AntModelVec(o, &D_sc05_005_801A60E8 + 0x10, &v);
        if (AntProbe(o, &v, 1) & 0x2000) {
            StopWithHalfGravity(o);
            o->stateCount++;
        }
        break;
    case 1:
        if (AF(o->ext0, s16, 6) != -1) {
            o->model->rot.vx = EaseValue(o->model->rot.vx, 0, 8);
            t = HeadingToPoint((u8 *)o + 4, o->ext0);
            t = TurnStep(o->model->rot.vy, t, 8);
            o->model->rot.vy += t;
        }
        SetForwardVelocity(o, -0x80000);
        r = MoveOnGround(o);
        if (AF(o->ext0, s16, 6) != -1) {
            if (PosSVecDistSq((u8 *)o + 4, o->ext0) < 0x100) {
                o->ext0 += 8;
            }
        } else if (r & 0x8000) {
            o->stateCount++;
        }
        break;
    case 2:
        o->model->rot.vx = EaseValue(o->model->rot.vx, -0x400, 8);
        SetForwardVelocity(o, -0x80000);
        MoveCollide(o);
        if (++o->timer > 0x20) {
            o->accel[1] = 0;
            o->stateCount++;
        }
        break;
    case 3:
        MoveObject(o);
        AntModelVec(o, &D_sc05_005_801A60E8, &v);
        if (!(AntStickToSurface(o, &v, 1, 1) & 0xE000)) {
            FreeActor(o);
        }
        break;
    }
}

void AntThrow(StageActor *arg0) {
    arg0->state = 0xD;
    arg0->stateCount = 0;
    arg0->timer = 0;
    SpawnActor(0x24F, (s32) arg0);
    arg0->model->parts = D_sc05_005_801A60D8[((u16)arg0->param & 0xF)];
    SetScript((s32) arg0, (s32) &D_sc05_005_801AB214);
}

void AntThrowAnim(StageActor *o) {
    o->model->rot.vy += TurnStep(o->model->rot.vy, HeadingToTarget(o) + 0x800, 10);
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc05_005_801AB264);
            o->stateCount++;
        }
        break;
    case 1:
        if (o->animFlags & 0x4000) {
            if (++o->timer >= 4) {
                SetScript(o, &D_sc05_005_801AB2EC);
                o->stateCount++;
            }
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc05_005_801AB1CC);
            o->timer = 0x1E;
            o->stateCount++;
        }
        break;
    case 3:
        if (TickTimer(o) != 0) {
            o->state = 1;
            o->model->parts = D_sc05_005_801A60D0[(u16)o->param & 0xF];
        }
        break;
    }
}

void GroundCritterHit(StageActor *o) {
    s16 d;
    u16 f;
    ModelObj *p;

    TakeDamage(o);
    d = (o->hitDamage * o->init->damageScale) >> 12;
    if (d <= 0) {
        d = 1;
    }
    o->hp -= d;
    o->hitState &= 0xFFFE;
    if (o->hp <= 0) {
        o->hitState = 0;
    }
    f = (u16)o->param;
    if (f & 1) {
        if (f & 0xE000) {
            goto skip;
        }
        o->model->rot.vy = ((u16)o->hitAngle + 0x800) & 0xFFF;
    }
    p = o->model;
    p->rot.vz = 0;
    p->rot.vx = 0;
    UpdateModelZYX(o);
skip:
    StopWithGravity(o);
    if (o->hp <= 0) {
        SetReactionStep(o, 0xC);
    } else if (PlayParamScript(o, 4) != 0) {
        o->reactMode = 0;
    } else {
        o->reactMode = 1;
        o->animTimer = 0;
        o->timer = 0x10;
    }
}

void AntRecoil(StageActor *arg0) {
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    temp_v1 = MoveCollide(arg0) & 0xFF;
    if (temp_v1 == 2) {
        SetReactionStep(arg0, 0x12);
        return;
    }
    if (temp_v1 == 0x1A) {
        GroundCritterFinish(arg0);
        return;
    }
    if (arg0->reactMode != 0) {
        var_v0 = TickTimer(arg0);
    } else {
        var_v0 = arg0->animFlags & 0x4000;
    }
    if (var_v0 != 0) {
        var_s1 = 1;
    }
    if (var_s1 != 0) {
        AntResumeState(arg0);
    }
}

void AntSquashStart(StageActor *arg0) {
    arg0->react = 0;
    arg0->model->rot.vx = 0;
    arg0->hitCode = 0;
}

void AntDefeatStart(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc05_005_801AB3AC);
    arg0->hitState = 0;
    arg0->stateCount = 0;
    arg0->timer = 0x10;
    PlaySoundId(0x84D, 0);
}

void GroundCritterDefeat(StageActor *o) {
    SV8 v;
    u8 *m;
    s16 *d;
    s32 r;

    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) != 0) {
            o->timer = 0x80;
            o->stateCount++;
            m = (u8 *)SpawnPropFrom(o, 0x50);
            if (m != 0) {
                d = 0;
                AntModelVec(o, &D_sc05_005_801A60E8, &v);
                r = AntProbe(o, &v, 1);
                if (r & 0xC000) {
                    d = (s16 *)&g_WallNormal;
                } else if (r & 0x2000) {
                    d = (s16 *)&g_GroundNormal;
                }
                if (d != 0) {
                    AF(AF(m, u8 *, 0x20), s16, 0x10) = ratan2(d[2], d[1]) + 0x400;
                    AF(AF(m, u8 *, 0x20), s16, 0x12) = ratan2(d[0], -SquareRoot0(d[2] * d[2] + d[1] * d[1]));
                } else {
                    AF(AF(m, u8 *, 0x20), s16, 0x10) = 0x400;
                }
            }
        }
        break;
    case 1:
        if (TickTimer(o) != 0) {
            o->timer = 0x20;
            o->stateCount++;
        }
        break;
    case 2:
        ToggleModel(o);
        if (TickTimer(o) != 0) {
            DropItem(o);
            GroundCritterFinish(o);
        }
        break;
    }
}

void AntResumeState(StageActor *o) {
    ActorInit *p = o->init;
    u16 f = (u16)o->param;

    o->react = 0;
    o->hitCode = 0;
    o->hitState = (s16)p->hitState;
    if (f & 1) {
        if (f & 0x8000) {
            o->state = 6;
        } else if (f & 0x4000) {
            o->state = 8;
        } else if (f & 0x2000) {
            o->state = 0xA;
        } else {
            o->state = 3;
        }
    } else {
        o->state = 1;
    }
}

s32 GroundCritterFinish(StageActor *arg0) {
    GiveItem(0x19);
    GainStat0FromActor(arg0);
    return DespawnActor(arg0);
}

s32 AntTouchPlayer(StageActor *o) {
    SV8 a;
    SV8 b;

    LocalToWorld((u8 *)g_PlayerModel + 0x34, &D_sc05_005_801A61C8, &a);
    LocalToWorld((u8 *)g_PlayerModel + 0x34, &D_sc05_005_801A61C8 + 8, &b);
    if (PathHitsModel(o->model, o->hitData, &a, &b) != 0) {
        HitPlayer(1, 1, o->model->rot.vy, 0x20, &b, &g_GroundNormal);
        return 1;
    }
    return 0;
}

s32 AntStickToSurface(StageActor *o, s16 *d, s32 n0, s32 mode) {
    SV8 a;
    SV8 b;
    s16 n;
    s32 r;

    if (mode == 0) {
        a.x = o->prev[0].h.i;
        a.y = o->prev[1].h.i;
        a.z = o->prev[2].h.i;
        MoveObject();
    } else {
        a.x = o->pos[0].h.i;
        a.y = o->pos[1].h.i;
        a.z = o->pos[2].h.i;
    }
    n = n0;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    b.x += d[0];
    b.y += d[1];
    b.z += d[2];
    r = TraceMap(n, &a, &b);
    if (!(r & 0xE000)) {
        a.x = b.x;
        a.y = b.y + 8;
        a.z = b.z;
        r = TraceMap(n, &b, &a);
        if (!(r & 0xE000)) {
            b.x = a.x + d[0];
            b.y = a.y + d[1];
            b.z = a.z + d[2];
            r = TraceMap(n, &a, &b);
            if (!(r & 0xE000)) {
                b.x = a.x - d[0];
                b.y = a.y - d[1];
                b.z = a.z - d[2];
                r = TraceMap(n, &a, &b);
            }
            r |= *(u8 *)&b.pad;
            AF(o, s16, 6) = b.x;
            o->pos[1].h.i = b.y;
            o->pos[2].h.i = b.z;
        } else {
            r |= *(u8 *)&a.pad;
            AF(o, s16, 6) = a.x;
            o->pos[1].h.i = a.y;
            o->pos[2].h.i = a.z;
        }
    } else {
        r |= *(u8 *)&b.pad;
        AF(o, s16, 6) = b.x;
        o->pos[1].h.i = b.y;
        o->pos[2].h.i = b.z;
    }
    return r;
}

s32 AntMoveTraced(Mover *o, s16 *d, s32 n0) {
    SV8 a;
    SV8 b;
    s16 n;
    s32 r;

    a.x = o->prev[0].h.i;
    a.y = o->prev[1].h.i;
    a.z = o->prev[2].h.i;
    a.x += d[0];
    a.y += d[1];
    a.z += d[2];
    MoveObject(o);
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    b.x += d[0];
    b.y += d[1];
    b.z += d[2];
    n = n0;
    r = TraceMap(n, &a, &b);
    b.x -= d[0];
    b.y -= d[1];
    b.z -= d[2];
    r |= *(u8 *)&b.pad;
    AF(o, s16, 6) = b.x;
    o->pos[1].h.i = b.y;
    o->pos[2].h.i = b.z;
    return r;
}

s32 AntProbe(StageActor *o, s16 *d, s32 n0) {
    SV8 a;
    SV8 b;
    s16 n;
    s32 r;

    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    b.x += d[0];
    b.y += d[1];
    b.z += d[2];
    n = n0;
    r = TraceMap(n, &a, &b);
    r |= *(u8 *)&b.pad;
    return r;
}

s32 AntEaseNormal(StageActor *arg0, s32 arg1, s32 arg2) {
    AF(arg0, s16, 0xE8) = EaseValue((s32) AF(arg0, s16, 0xE8), (s32) AF(arg1, s16, 0), (s32) (s16) arg2);
    AF(arg0, s16, 0xEA) = EaseValue((s32) AF(arg0, s16, 0xEA), (s32) AF(arg1, s16, 2), (s32) (s16) arg2);
    AF(arg0, s16, 0xEC) = EaseValue((s32) AF(arg0, s16, 0xEC), (s32) AF(arg1, s16, 4), (s32) (s16) arg2);
    return AntAlignToNormal(arg0, (u8 *)arg0 + 0xE8);
}

s32 AntAlignToNormal(Mover *o, s16 *v) {
    SV8 r;
    u8 *m;

    m = (u8 *)o->model + 0x34;
    r.x = ratan2(v[2], v[1]);
    r.z = ratan2(v[0], -SquareRoot0(v[2] * v[2] + v[1] * v[1]));
    SetIdentityRot(m);
    RotMatrixY(o->model->rot.vy, m);
    RotMatrixZ(r.z, m);
    RotMatrixX(r.x, m);
    SyncModelPos(o);
}

s32 AntModelVec(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ApplyMatrixSV((s32)arg0->model + 0x34, arg1, arg2);
}

void AntRelocate(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 r[2];
    s32 ang;
    s32 i;

    a.y = o->pos[1].h.i;
    ang = o->model->rot.vy;
    for (i = 0; i < 0x20; i++, ang += 0x80) {
        AngleToVec2(r, ang, 0x10);
        a.x = b.x = o->pos[0].h.i + r[0];
        a.z = b.z = o->pos[2].h.i + (r[0] >> 16);
        b.y = o->pos[1].h.i + 8;
        if (TraceMap(1, &a, &b) & 0x2000) {
            o->pos[0].h.i = b.x;
            o->pos[1].h.i = b.y;
            o->pos[2].h.i = b.z;
            o->workE0 = ang;
            o->model->rot.vy = ang;
            break;
        }
    }
    o->workE8 = 0;
}

void AnimTexturesTick(void) {
    QueueImage(D_sc05_005_801A61D8[((D_800B99DA % 14) & 0xFFFF)]);
    QueueImage(D_sc05_005_801A6210[((D_800B99DA % 14) & 0xFFFF)]);
    QueueImage(D_sc05_005_801A6248[(D_800B99DA & 0xF)]);
}

void LobbedShotMain(StageActor *arg0) {
    D_sc05_005_801A6294[arg0->state]();
}

void LobbedShotInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    temp_v0 = AllocActorModel();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->model = temp_v0;
    func_8001CA1C(temp_v0, (s32) &D_sc05_005_801A6288);
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vx = (u16) ((s32) ((u16)temp_v1_2->scale.vx << 0x10) >> 0x11);
    temp_v1_3 = arg0->model;
    temp_v1_3->scale.vy = (u16) ((s32) ((u16)temp_v1_3->scale.vy << 0x10) >> 0x11);
    arg0->workFE = (u16) arg0->parent->id;
    LobbedShotAtHand(arg0, 2);
    arg0->state = 1;
}

void LobbedShotHold(StageActor *arg0) {
    u16 temp_v1;
    ModelObj *temp_a1;
    StageActor *temp_a1_2;
    StageActor *temp_a2;

    temp_a2 = arg0->parent;
    temp_a1 = arg0->model;
    if ((arg0->workFE != (s16)temp_a2->id) || ((s32)temp_a2->script == &D_sc05_005_801AB374)) {
        arg0->accel[1] = 0xC000;
        arg0->state = 3;
        return;
    }
    temp_a1->scale.vx = (u16) ((u16)temp_a1->scale.vx + 0x40);
    temp_v1 = (u16)temp_a1->scale.vy + 0x40;
    temp_a1->scale.vy = temp_v1;
    if (((s16) (u16)temp_a1->scale.vx >= 0x1801) || ((s16) temp_v1 >= 0x1801)) {
        temp_a1->scale.vy = 0x1800U;
        temp_a1->scale.vx = 0x1800U;
    }
    temp_a1_2 = arg0->parent;
    if (((s32)temp_a1_2->script == &D_sc05_005_801AB2EC) && (temp_a1_2->index == 9)) {
        arg0->state = 2;
    }
    LobbedShotAtHand((s32) arg0, 2);
}

void LobbedShotLaunch(StageActor *o) {
    V3 t;

    o->model->rot.vy = (u16)o->parent->model->rot.vy + 0x800;
    UpdateModelZYX(o);
    t.x = 0;
    t.y = 0xFFF00000;
    t.z = -((PosDist(&g_PlayerPosX, (u8 *)o + 4) << 16) / 34);
    SetLocalVelocity(o, &t);
    o->accel[1] = 0x18000;
    MoveCollidePassable(o);
    PlayActorSoundPanned(o, 0x7FA);
    o->state = 3;
}

void LobbedShotFly(StageActor *o) {
    u8 unused[8];
    s16 *d;
    u8 *m;
    s32 i;
    s32 r;

    d = 0;
    if (o->pos[1].h.i >= 0x10) {
        FreeActor(o);
        return;
    }
    if (D_801270C0 == 2) {
        return;
    }
    r = MoveCollidePassable(o);
    if (r & 0xC000) {
        d = (s16 *)&g_WallNormal;
    } else if (r & 0x2000) {
        d = (s16 *)&g_GroundNormal;
    }
    if (d != 0) {
        for (i = 0; i < 6; i++) {
            SpawnPropFrom(o, 0x51);
        }
        m = (u8 *)SpawnPropFrom(o, 0x50);
        if (m != 0) {
            AF(AF(m, u8 *, 0x20), s16, 0x10) = ratan2(d[2], d[1]) + 0x400;
            AF(AF(m, u8 *, 0x20), s16, 0x12) = ratan2(d[0], -SquareRoot0(d[2] * d[2] + d[1] * d[1]));
            AF(AF(m, u8 *, 0x20), s16, 0x14) = 0;
        }
        PlayActorSoundPanned(o, 0x7FB);
        FreeActor(o);
    } else if (ActorSegmentDamagesPlayer(o, &D_sc05_005_801A62A8, &D_sc05_005_801A62A8 + 8, 0x18) == 1) {
        g_PlayerHitKind = 0x4014;
    }
}

void LobbedShotDrop(StageActor *o) {
    s32 i;
    u8 *m;

    if (o->pos[1].h.i >= 0x10) {
        FreeActor(o);
        return;
    }
    if (!(MoveCollidePassable(o) & 0x6000)) {
        return;
    }
    m = (u8 *)SpawnPropFrom(o, 0x50);
    if (m != 0) {
        AF(AF(m, u8 *, 0x20), s16, 0x10) = 0x400;
    }
    for (i = 0; i < 3; i++) {
        SpawnPropFrom(o, 0x51);
    }
    PlayActorSoundPanned(o, 0x7FB);
    FreeActor(o);
}

void LobbedShotAtHand(StageActor *o, s32 a) {
    SMtx m;
    SV8 c;

    GetPartWorldMatrix(o->parent, a, &m);
    LocalToWorld(&m, &D_sc05_005_801A62B8, &c);
    o->pos[0].h.i = c.x;
    o->pos[1].h.i = c.y;
    o->pos[2].h.i = c.z;
}

void TopplerBaseMain(Prop *arg0) {
    D_sc05_005_801A62CC[arg0->state]();
    if (arg0->kind != 0) {
        TopplerBaseHitPlayer((s32) arg0);
    }
}

void TopplerBaseInit(Prop *o) {
    u8 *p = o->model;

    AF(p, u8, 0x26) = 0x80;
    AF(p, u8, 0x25) = 0x80;
    AF(p, u8, 0x24) = 0x80;
    AF(p, s16, 0x0) = 2;
    AF(p, s16, 0x2) = 2;
    AF(p, s16, 0x28) = 0x2F0;
    AF(p, s16, 0x2A) = 0x100;
    AF(p, u16, 0x2C) = 0;
    AF(p, u8 *, 0x20) = &D_sc05_005_801A62C0;
    AF(p, u16, 0x2C) = 0xC006;
    AF(p, u8, 0x27) = 0x51;
    AF(p, s16, 0x8) = 0;
    AF(p, s16, 0xA) = 0;
    AF(p, s16, 0xC) = 0;
    AF(p, s16, 0x2E) = 0;
    AF(p, s16, 0x30) = 0;
    AF(p, s16, 0x32) = 0;
    AF(p, s32, 0x34) = 0;
    AF(p, s32, 0x4) = 0xC000040;
    AF(p, s16, 0x1A) = 0xC00;
    AF(p, s16, 0x18) = 0xC00;
    o->state++;
}

void TopplerBaseStep_1(Prop *arg0) {
    s32 temp_v0;
    void *temp_a0;

    temp_a0 = arg0->model;
    AF(temp_a0, u16, 0x18) = (u16) (AF(temp_a0, u16, 0x18) + 0x20);
    AF(temp_a0, u16, 0x1A) = (u16) (AF(temp_a0, u16, 0x1A) + 0x20);
    temp_v0 = arg0->timer + 1;
    arg0->timer = temp_v0;
    if (temp_v0 >= 0x80) {
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void TopplerBaseStep_2(Prop *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer + 1;
    arg0->timer = temp_v0;
    if (temp_v0 >= 0x40) {
        arg0->state = (u16) (arg0->state + 1);
    }
}

void TopplerBaseStep_3(Prop *arg0) {
    u16 temp_v0;
    void *temp_v1;

    temp_v1 = arg0->model;
    AF(temp_v1, u16, 0x18) = (u16) (AF(temp_v1, u16, 0x18) - 0x100);
    temp_v0 = AF(temp_v1, u16, 0x1A) - 0x100;
    AF(temp_v1, u16, 0x1A) = temp_v0;
    if (((s16) AF(temp_v1, u16, 0x18) <= 0) || ((temp_v0 << 0x10) <= 0)) {
        FreeProp((s32) arg0);
    }
}

s32 TopplerBaseHitPlayer(Prop *o) {
    V3 d;
    SV8 p;
    SV8 n;
    s32 r;
    
    if (D_801270C0 == 2) {
        return 0;
    }
    r = AF(o->model, s16, 0x18);
    r = (r & ~0x7F) >> 7;
    p.x = o->pos[0].h.i;
    p.y = o->pos[1].h.i;
    p.z = o->pos[2].h.i;
    d.x = g_PlayerX - p.x;
    d.y = 0;
    d.z = D_80126B66 - p.z;
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    if (d.x + d.z >= r * r) {
        return 0;
    }
    if ((D_80126B62 - o->pos[1].h.i < 0 ? o->pos[1].h.i - D_80126B62 : D_80126B62 - o->pos[1].h.i) < 10) {
        VectorNormal(&d, &d);
        n.x = d.x;
        n.y = d.y;
        n.z = d.z;
        HitPlayer(1, 0x4014, 0, 0x18, &p, &n);
        return 1;
    }
    return 0;
}

void DropPropMain(Prop *arg0) {
    D_sc05_005_801A62E8[arg0->state]();
}

void DropPropInit(Prop *o) {
    SV8 a;
    s32 m[8];
    V3 v;
    u8 *w;
    s32 t;

    w = o->model;
    AF(w, u8 *, 0x20) = &D_sc05_005_801A62DC;
    AF(w, u8, 0x27) = 0x52;
    AF(w, s16, 0x28) = 0x2D0;
    AF(w, s16, 0x2A) = 0x100;
    AF(w, s16, 0x18) = AF(w, s16, 0x1A) = rand() % 4096 + 0x800;
    t = rand() % 128;
    if (!(rand() & 1)) {
        a.x = -t - 0x300;
    } else {
        a.x = t - 0x300;
    }
    a.y = rand() % 4096;
    a.z = 0;
    v.x = v.y = 0;
    v.z = -0x60000 - ((rand() % 4) << 16);
    RotMatrixZYX(&a, m);
    ApplyMatrixLV(m, &v, (u8 *)o + 0x10);
    o->timer = 0x2D;
    o->state++;
}

void DropPropStep_1(Prop *arg0) {
    s32 temp_v0;

    if (arg0->pos[1].h.i >= 0x10) {
        FreeProp((s32) arg0);
        return;
    }
    if (DropPropMoveCollide((s32) arg0, (s32) &D_800D3918, 0x11) & 0x6000) {
        FreeProp((s32) arg0);
        return;
    }
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 < 0x23) {
        arg0->vel[1].w = (s32) (arg0->vel[1].w + 0x10000);
    }
}

s32 DropPropMoveCollide(Prop *arg0, SV *d, s32 arg2) {
    SV a;
    SV b;
    s32 r;

    a.vx = arg0->pos[0].h.i;
    a.vy = arg0->pos[1].h.i;
    a.vz = arg0->pos[2].h.i;
    a.vx += d->vx;
    a.vy += d->vy;
    a.vz += d->vz;
    MoveProp(arg0);
    b.vx = arg0->pos[0].h.i;
    b.vy = arg0->pos[1].h.i;
    b.vz = arg0->pos[2].h.i;
    b.vx += d->vx;
    b.vy += d->vy;
    b.vz += d->vz;
    r = CollidePath(&a, &b, arg2);
    b.vx -= d->vx;
    b.vy -= d->vy;
    b.vz -= d->vz;
    arg0->pos[0].h.i = b.vx;
    arg0->pos[1].h.i = b.vy;
    arg0->pos[2].h.i = b.vz;
    if (r & 0x6000) {
        arg0->vel[1].w = 0;
    }
    return r;
}

void CritterSpawnerMain(StageActor *o) {
    SpawnDef d;

    if (o->timer++ % o->unkFC == 0) {
        if (GroundDistSqToPlayer(o) <= 0x240000) {
            d.x = o->pos[0].h.i;
            d.y = o->pos[1].h.i;
            d.z = o->pos[2].h.i;
            d.kind = 0x1FB;
            d.unk8 = o->param;
            d.flags = 0;
            d.unkE = o->def->unkC;
            d.unk10 = (s32)o->message;
            d.unkC = 0x7FFF;
            SpawnActorFromDef(&d, o);
        }
    }
}

s32 PlayActorSoundPanned(Mover *o, s32 id0) {
    SV8 v;
    SV8 r;
    s32 vol = 0x7F;
    s32 id = id0;
    s16 pan = 7;
    s32 t;

    v.x = o->pos[0].h.i;
    v.y = o->pos[1].h.i;
    v.z = o->pos[2].h.i;
    ProjectPoint(&v, &r);
    if ((r.x < 0 ? -r.x : r.x) > 200) {
        return 0;
    }
    if (r.y >= 0 ? r.y > 160 : -r.y > 160) {
        return 0;
    }
    t = DistSqToPlayer(o);
    vol -= (t - 0x1000) * 127 / 0xFF000;
    pan += r.x / 25;
    if (pan < 0) {
        pan = 0;
    } else if (pan >= 16) {
        pan = 15;
    }
    PlaySoundId((u16)id, (u16)(vol | (pan << 8 | 0x3000)));
    return 1;
}

void PoisonKnockbackReactionMain(u8 *arg0) {
    D_sc05_005_801ABAB4[AF(arg0, u16, 2)]();
}

void PoisonKnockbackReactionStep_0(s32 arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    PoisonKnockbackReactionStep_1(arg0);
    NextObjState(arg0);
}

void PoisonKnockbackReactionStep_1(u8 *o) {
    StartRumbleScript(&D_80062BF4);
    ClearPlayerHittable(o);
    PlaySe(0x451);
    ShowQueuedDamageNumber(o);
    if ((s16) AngleDist(AF(AF(o, u8 *, 0x20), s16, 0x12), AF(o, s16, 0xF4)) > 0x400) {
        SetPlayerMotion(o, &D_800D5880);
    } else {
        SetPlayerMotion(o, &D_800D58AC);
    }
    StartFace(o, 0x16);
    ClearPlayerHittable(o);
    SpawnEffectOn(0x42, o, 0, 0);
    SpawnEffect(0x42, o, 0x20, 0, 0, 1, 0);
    SpawnEffect(0x42, o, 0, 0, 0x20, 1, 0);
    SpawnEffect(0x42, o, -0x20, 0, 0, 1, 0);
    SpawnEffect(0x42, o, 0, 0, -0x20, 1, 0);
    NextObjState(o);
}

void PoisonKnockbackReactionStep_2(s32 arg0, s32 arg1) {
    ClearPlayerHittable(arg0, arg1);
    if (AF(arg0, u16, 0xB8) == 0x8000) {
        DamagePlayerAndReset(arg0);
        EnterPlayerStanding(arg0);
        if (AF(arg0, s32, 0xB4) == &D_800D5880) {
            SetPlayerMotionBlend(arg0, (s32) &D_800D46E4, 0xE);
        }
        Ability_EndOnHit(arg0);
    }
}

s32 DamagePlayerAndReset(s32 arg0) {
    DamagePlayerHp(arg0, (s32) AF(arg0, s16, 0xF2));
    AF(arg0, u8, 0xA8) = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void PoisonPuffFxMain(Effect *arg0) {
    D_sc05_005_801ABB1C[arg0->state]();
}

void PoisonPuffFxInit(Effect *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocSprite16To3E();
    if (temp_v0 == 0) {
        FreeEffect(arg0);
    }
    arg0->model = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc05_005_801ABAC0, 0x270, 0x100);
    AF(temp_v0, u8, 0x27) = 0x9B;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    if (arg0->arg0 == 0) {
        temp_v0->scale.vy = 0x3000;
        temp_v0->scale.vx = 0x3000;
    }
    AF(temp_v0, u8, 0x25) = 0xC0;
    AF(temp_v0, u8, 0x26) = 0x40;
    AF(temp_v0, u8, 0x24) = 0x40;
    StartSpriteAnim(temp_v0, (u8 *)arg0 + 0x24, (s32) &D_sc05_005_801ABACC);
    arg0->vel[1].w = 0xFFFC0000;
    PoisonPuffFxFollowOwner(arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void PoisonPuffFxStep_1(Effect *arg0) {
    ModelObj *temp_s1;
    s32 temp_v0;
    u16 var_v0;
    u8 temp_v0_2;

    temp_s1 = arg0->model;
    if (StepSpriteAnim(temp_s1, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeEffect((s32) arg0);
        return;
    }
    temp_v0 = arg0->vel[1].w - 0x8000;
    arg0->vel[1].w = temp_v0;
    arg0->pos[1].w = (s32) (arg0->pos[1].w + temp_v0);
    temp_s1->scale.vx = (u16) ((u16)temp_s1->scale.vx + 0x500);
    if (arg0->arg0 == 0) {
        var_v0 = (u16)temp_s1->scale.vy + 0x300;
    } else {
        var_v0 = (u16)temp_s1->scale.vy + 0x600;
    }
    temp_s1->scale.vy = var_v0;
    temp_v0_2 = AF(temp_s1, u8, 0x26) - 4;
    AF(temp_s1, u8, 0x26) = temp_v0_2;
    AF(temp_s1, u8, 0x24) = temp_v0_2;
    AF(temp_s1, u8, 0x25) = (u8) (AF(temp_s1, u8, 0x25) - 8);
}

s32 PoisonPuffFxFollowOwner(Effect *arg0) {
    s32 var_v0;

    ObjLocalToWorld16(arg0->owner, (u8 *)arg0 + 4);
    var_v0 = arg0->arg0;
    if (var_v0 == 0) {
        var_v0 = func_800D1FC8(arg0, 5);
    }
    return var_v0;
}
