#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
extern s32 BoulderOpenExit();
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
extern void (*D_sc02_000_8018E9C4[])();
extern void (*D_sc02_000_8018E614[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc02_000_8018E628[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc02_000_8018E63C[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc02_000_8018E65C[])();
extern void (*D_sc02_000_8018E664[])();
extern u8 D_sc02_000_8018E650;
extern s32 func_800D222C();
extern void func_8001CF30();
extern void SoldierGroundStartThrows_2F();
extern void StageCameraDispatch();
extern void (*D_sc02_000_8018EA0C[])();
extern void (*D_sc02_000_8018EAC4[])();
extern void (*D_sc02_000_8018EACC[])();
extern void (*D_sc02_000_8018EAD8[])();
extern s32 FadeStep();
extern void (*D_sc02_000_8018EAE0[])();
extern void (*D_sc02_000_8018ED20[])();
void RoomEntryActionMain(Player *arg0);
extern void (*D_sc02_000_8018ED38[])();
void RoomExitActionMain(Player *arg0);
extern void EndPlayerActionOf();
extern void (*D_sc02_000_8018ED5C[])();
void PedestalActionMain_2(Player *arg0);
extern void (*D_sc02_000_8018EDA0[])();
void ChaseActionMain(Player *arg0);
extern void (*D_sc02_000_8018EDC0[])();
void func_sc02_000_80183718(Player *arg0);
extern void (*D_sc02_000_8018F2E0[])();
extern void (*D_sc02_000_8018F2E8[])();
extern void (*D_sc02_000_8018F2F4[])();
extern void (*D_sc02_000_8018F2FC[])();
extern void (*D_sc02_000_8018F31C[])();
extern void (*D_sc02_000_8018F394[])();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern u8 D_sc02_000_8018AF28;
extern u8 D_sc02_000_801DCA30;
extern void (*D_sc02_000_8018F3AC[])();
extern void (*D_sc02_000_8018F3C4[])();
extern void (*D_sc02_000_8018F3D4[])();
extern void (*D_sc02_000_8018F460[])();
extern void (*D_sc02_000_8018F46C[])();
extern void (*D_sc02_000_8018F540[])();
extern void (*D_sc02_000_8018F558[])();
extern void (*D_sc02_000_8018F590[])();
extern void (*D_sc02_000_8018F598[])();
extern void (*D_sc02_000_8018F5A0[])();
extern void (*D_sc02_000_8018F5BC[])();
extern void (*D_sc02_000_8018F6C4[])();
extern void (*D_sc02_000_8018F714[])();
extern void (*D_sc02_000_8018F724[])();
extern void (*D_sc02_000_801A7818[])();
extern void (*D_sc02_000_801A782C[])();
extern void (*D_sc02_000_801A7B28[])();

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void func_sc02_000_8017BEF8(u8 *arg0) {
    D_sc02_000_8018E614[AF(arg0, u16, 2)]();
}

void WarpOutFxInit(u8 *arg0) {
    if (AF(arg0, s32, 0x30) == 0) {
        PlaySe((s32) AF(arg0, u16, 0x2E));
    }
    AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
}

void WarpOutFxStep_1(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x1C);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    if (temp_v0 < 0xC) {
        AF(arg0, u16, 0x12) = (u16) (AF(arg0, u16, 0x12) + 0xE0);
    } else {
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_2(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x1C);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        AF(arg0, u16, 0x2A) = (u16) (AF(arg0, u16, 0x2A) - 0x10);
    } else {
        if (AF(arg0, s32, 0x30) == 0) {
            PlaySe((s32) AF(arg0, u16, 0x2C));
        }
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_3(u8 *arg0) {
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

    temp_v0 = AF(arg0, s32, 0x1C);
    temp_s0 = AF(arg0, void *, 0x34);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        if (AF(arg0, s32, 0x30) == 0) {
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
        if (AF(arg0, s32, 0x30) == 0) {
            HidePlayerScene((s32) temp_s0);
            SetPlayerFlag7E2((s32) temp_s0);
        } else {
            temp_v0_5 = AF(temp_s0, void *, 0x20);
            AF(temp_v0_5, s32, 4) = (s32) (AF(temp_v0_5, s32, 4) | 0x80000000);
        }
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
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

extern s32 D_sc02_000_801E8668;
extern s32 SpawnActor();

extern u8 D_sc02_000_8018E6EC;
extern u8 D_sc02_000_801A6F44;
extern void UpdateModelZYX();
extern void StopWithGravity();
extern s32 SetLocalVelocity();
extern u8 D_sc02_000_8018E6F8;
extern u8 D_sc02_000_801A73BC;
extern s32 PlaySoundId();
extern void func_8012E364();
extern s32 EaseScaleNormal();
extern void func_8012E4C8();
extern s32 TickTimer();
extern u8 g_Camera;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDistTarget;
extern s16 g_CameraAngleTarget;
extern s16 D_8012696A;
extern s16 D_8012696C;
extern s16 g_CameraOfsTarget;
extern s16 D_80126978;
extern s16 D_8012697A;
extern void SetCameraUpdate();
extern void SnapCamera();
extern s32 D_801269E4;
extern s8 g_CameraVarA0;
extern u16 g_PlayerX;
extern u16 D_801274E8;
extern s32 UpdateCamera();
extern s32 D_sc02_000_801E8770;
extern void StartPlayerAction();
extern void StartFade();
extern u8 D_800D5A34;
extern s32 func_800CF854();
extern void SetPlayerMotion();
extern void SpawnEffectOn();
extern s32 FindEffectByKind();
extern s32 OpenMessage();
extern s32 GetMessageAnswer();
extern void CloseMessage();
extern void ResumeHopAbility();
extern void func_80175414();
extern void ClearWalkCount();
extern s32 RoomExitActionWalk_1();
extern void (*D_sc02_000_8018ED44[])();
extern s32 RequestBgmPack();
extern void func_80175454();
extern void RoomExitActionSetCamera();
extern u8 D_sc02_000_8018EC34;
extern u8 D_sc02_000_8018ED10;
extern void RoomExitActionMoveCamera();
extern void RoomExitActionRestoreCamera();
extern s32 func_8001B23C();
extern void LeavePlayerKind();
extern void func_sc02_000_80181914();
extern u8 D_800D4744;
extern u8 D_sc02_000_801A7F50;
extern u8 D_sc02_000_801A7FF0;
extern void func_80142454();
extern s32 BoulderWake();
extern void SpawnObj68();
extern void SetPlayerMotionIndex();
extern void SetFallSpeed();
extern s32 D_80126984;
extern s32 D_80126990;
extern u8 D_sc02_000_8018ED88;
extern s32 StartCameraShake();
extern void AddPushFacing();
extern void MoveObjByVel();
extern void PlayerAirFxStep();
extern void ClearObjPush();
extern void func_sc02_000_80185F24();
extern void func_sc02_000_80185F58();
extern s16 D_800B9ABA;
extern u8 D_sc02_000_8018EA90;
extern s32 FlareChainFree();
extern void ClearPlayerActionFlag04();
extern void func_800D1744();
extern void func_sc02_000_80183B64();
extern void func_sc02_000_80181CE0();
extern void func_sc02_000_80183C94();
extern s32 TickObjTimer();
extern void SetObjTimer();
extern void SetObjPush();
extern void NextObjState();
extern void AddObj68PushFacing();
extern void MoveObj68();
extern void FreeObj68();
extern void (*D_sc02_000_8018F1B4[])();
extern void func_8013D064();
extern u8 D_sc02_000_8018EDDC;
extern u8 D_sc02_000_801B9230;
extern s32 D_sc02_000_801E8754;
extern s32 D_sc02_000_801E8820;
extern void PlayCdTrack();
extern s32 BoulderSound();
extern void FreeAllButBoulder();
extern void BoulderCameraSnapStart();
extern s32 BoulderLoadSeqBlock();
extern void BoulderBurstSpray();
extern s32 D_sc02_000_801E873C;
extern s32 D_sc02_000_801E8750;
extern void func_8013D164();
extern u8 D_sc02_000_8018F210;
extern u8 D_sc02_000_8018F288;
extern void func_8001CA1C();
extern s32 FreeActor();
extern void MoveObject();
extern s32 func_8013BD34();
extern s32 D_sc02_000_801E8010;
extern u8 D_sc02_000_8018F39C;
extern u8 D_sc02_000_801E0294;
extern void SetModelCullBox();
extern void StopMotion();
extern s32 MoveCollide();
extern void SpawnKind1C();
extern u8 D_sc02_000_801E10B4;
extern u8 D_sc02_000_801E14AC;
extern void SetState();
extern s32 StepSpriteAnim();
extern void FreeProp();
extern u8 D_sc02_000_8018F5C4;
extern u8 D_sc02_000_8018F684;
extern u8 D_sc02_000_801E8830;
extern s32 FlareChainClear();
extern void SetShapeCircle();
extern void FlareChainAllocSprites();
extern void NextState();
extern s32 FlareChainFreeSprites();
extern s16 D_800B9A0E;
extern s32 FindActorByKind();
extern s16 D_sc02_000_8018F71E;
extern void WallRingBuildCircle();
extern void WallRingBuildTop();
extern u8 D_sc02_000_801A7AD4;

extern u8 D_sc02_000_8018F560;
extern void InitSpriteKind2();

extern u8 D_sc02_000_8018EFDC;
extern u8 D_sc02_000_801DF700;
extern u8 D_sc02_000_8018F5A4;
extern u8 D_sc02_000_801AFAC8;

extern u8 D_sc02_000_801A668C;
extern u8 D_sc02_000_801A72C4;
extern u8 D_8012694C;
extern void func_sc02_000_80181AD4();
extern s8 D_80126D6C;
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
extern s32 FindOtherActorByKind();

extern u8 D_sc02_000_8018E704;
extern void ClearTimeChime();
extern void func_800D0C48();
extern s32 PedestalActionCameraShake_2();
extern u16 D_800B99DC[];
extern u8 D_sc02_000_8018B358;
extern s32 BoulderPathMove();
extern void BoulderSpawnDebrisRow();
extern void SpawnObstacleShards();
extern s32 D_sc02_000_801E8778;
extern s32 D_sc02_000_801E877C;

extern u8 D_sc02_000_801A6E7C;
extern void SpawnKind39Trio();
extern void func_800CB0E8();
extern u8 D_sc02_000_8018E78C;
extern void func_80130740();

extern void func_sc02_000_80183A78();

extern s32 MoveCollidePassable();
extern u8 D_800D3918;
extern s32 ActorSegmentDamagesPlayer();
extern s32 g_PlayerAction;
extern u8 D_sc02_000_801A7804;
extern u8 D_sc02_000_801A7810;
extern s32 SpawnPropFrom();

extern void SpawnArenaEnemy();
extern u16 D_800B9AB8;
extern s16 D_sc02_000_801E8832;
extern void FlareChainPlace();

extern u8 D_sc02_000_801A6C5C;

extern u8 D_sc02_000_8018EFF4;
extern s8 D_sc02_000_8018EFF5;
extern s8 D_sc02_000_8018EFF6;
extern s32 AllocSpriteInRange();
extern void func_8001CD9C();

extern s32 AutoWalkFrames();
extern void *g_ActiveCamera;

extern u8 D_sc02_000_8018F034;
extern u8 D_sc02_000_8018F03C;
extern void LocalToWorld();
typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
extern SndReq D_800A5E98;
extern s32 D_801270C8;
extern s32 D_801270D4;
extern u8 D_sc02_000_8018F6CC;
extern void ApplyLight();
extern s32 HeadingToPlayer();
extern s32 func_800CF8B4();
extern void DrawArcBarrier();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc02_000_8018E5E8[];
extern u16 D_800B99DA;
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();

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
    t = D_sc02_000_8018E5E8;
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
    t = D_sc02_000_8018E5E8;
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
        t = D_sc02_000_8018E5E8;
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

void WarpInFxMain(Effect *arg0) {
    D_sc02_000_8018E628[arg0->state]();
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
    D_sc02_000_8018E63C[arg0->state]();
}


typedef struct { s32 x, y, z, pad; } V4;
extern u8 D_sc02_000_801A79A4;
extern u8 D_sc02_000_801A777C;
extern s32 g_PlayerPosX;
extern s32 D_80126B60;
extern s32 D_80126B64;
extern s32 HeadingPitchTo();
extern u8 D_sc02_000_801A7820;

extern void BoulderSpawnAhead();
extern s32 D_sc02_000_801E874C;
extern s16 D_80126B66;
extern void HitPlayerFatal();
extern u8 D_sc02_000_8018B37C;
extern void SpawnRubblePair();
extern s32 BoulderZoneAt();
extern u8 D_800AF648;
extern void SetRotMatrix();
extern void SetTransMatrix();
typedef struct { u32 *ot; s32 pad[4]; } OtE;
extern s32 g_CameraProj;
extern OtE g_WorldOtOrg[];
extern u16 D_800B9A02;
extern u8 *AllocPrim(s32 n);
extern s16 D_sc02_000_8018F6E4[];

extern void ViewToWorld();
extern s32 DistSqToTarget();
extern s32 TurnStepToTarget();
extern s32 SpawnActorFromDef();
extern u8 D_sc02_000_8018E6D4;
extern u8 D_sc02_000_8018E66C;
extern u8 D_sc02_000_801A629C;
extern u8 D_sc02_000_801A6754;
extern u8 D_sc02_000_801A6534;
extern s32 SetupActor();
extern void SpawnShadow();
extern void SnapToGround();
extern u8 D_sc02_000_8018E990;
extern s32 D_sc02_000_8018E960[];
extern u8 D_sc02_000_8018E7C0[][52];
extern u8 D_sc02_000_8018E6BC;
extern u8 D_sc02_000_8018E68C;
extern u8 D_sc02_000_801A648C;
extern u16 D_sc02_000_8018E7A8[][4];

typedef union { s32 w; XY s; } UXY;
extern s32 DistSq();
extern void AngleToVec2();
extern s32 CollidePath();
extern void RestorePrevPos();

extern s16 D_sc02_000_8018E6CC;
extern s16 D_sc02_000_8018E6D0;
extern s32 PosSVecDistSq();

typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 g_GroundNormal;
extern u8 D_sc02_000_801A7AF0;
extern WMtx *D_sc02_000_801A7B24;
extern WMtx D_sc02_000_801E8648[];
extern s32 FindGround();
extern s8 D_sc02_000_801A7ADC[];

extern u8 D_sc02_000_80192D94;
extern u8 D_sc02_000_80194294;
extern u8 D_sc02_000_801A7164;


typedef struct { s32 w[4]; } W16;
extern void DespawnActor();
extern s32 D_801270CC;
extern u8 D_sc02_000_801A7054;
extern s32 TurnStep();
extern u8 D_sc02_000_8018E6B0;
extern s32 D_sc02_000_801E8008;
extern W16 D_sc02_000_801E6A00;
extern u8 D_80062BDC;
extern void StartRumbleScript();
extern void TakeDamage();
extern u8 D_sc02_000_801A681C;
extern void SoldierGroundRemove_2F();
extern u8 D_sc02_000_801A6344;
extern void SetForwardVelocity();
extern u8 D_sc02_000_8018E724;

extern s32 D_801270D0;
extern s32 D_sc02_000_8018F2F0;
extern u16 D_80126B62;
extern s16 D_800D391C;
extern SV8 D_sc02_000_801E82A0[];
typedef struct { s32 w[0x95]; } B254;
extern u8 D_sc02_000_801E801C;
extern s32 D_sc02_000_801E8018;
extern u16 g_Actors;
extern s32 DistSqToPlayer();
extern void func_8001C810();
extern u8 D_sc02_000_801DCED0;
extern u8 D_sc02_000_8018F304;
extern u8 D_sc02_000_801E8270;
extern u8 D_sc02_000_801E827C;
extern u8 D_sc02_000_801E827D;
extern u8 D_sc02_000_801E827E;
extern u8 D_sc02_000_801E828C;
extern u8 D_sc02_000_801E828E;
extern u8 D_sc02_000_801E829E;
extern u8 D_sc02_000_801E82AC;
extern u8 D_sc02_000_801DD528;
extern s32 SoldierFleeNearSpot();

extern s32 D_801270D8;
extern u8 D_sc02_000_8018E718;
extern u8 D_sc02_000_801A68A4;
extern s32 IsActorFar();

extern S12 D_sc02_000_8018F07C[];
extern u8 D_sc02_000_8018F48C;
extern u8 D_sc02_000_801A7604;
extern u8 D_sc02_000_801A766C;
extern void SpawnHeadMarker();
extern s32 D_sc02_000_8018F424[];
extern s32 D_sc02_000_8018F430[];
extern s16 D_sc02_000_8018F3E4[];
extern s32 SpawnDebrisSprite();

extern u8 D_sc02_000_801AF280;
extern s32 SetScript();
extern u8 D_sc02_000_801AFAE8;
extern u8 D_sc02_000_801B6AD0;
extern void func_8013C414();
extern u8 D_sc02_000_8018EDC8;
extern s32 StepToward();
extern s32 EaseValueFrac();
extern void func_sc02_000_801839C4();
extern void func_sc02_000_80183BA4();
extern void func_sc02_000_80183C9C();
extern s16 D_800B9AAC;
extern u8 D_sc02_000_8018EA48;
extern void func_800D1724();
extern u16 D_800B99D8;
extern u8 D_sc02_000_801E1B94;
extern u8 D_sc02_000_801E1714;
extern u8 D_sc02_000_801E1944;
extern void StopWithHalfGravity();
extern s32 rand();
extern u8 D_sc02_000_8018F498;
extern u8 D_sc02_000_8018F47C;

extern void DamageActorsNear();
extern s32 MoveCollidePassableAt();
extern u8 D_sc02_000_8018E710;

extern void func_sc02_000_80183A80();
extern s16 g_CameraAngle;
extern s16 D_80126974;

extern s32 D_sc02_000_801E8738;
extern s32 EaseValue();
extern s32 EaseAngle();
extern void SetIdentityRot();
extern void RotateMatrixZ();
extern void RotateMatrixY();
extern void RotateMatrixX();
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern s32 GetTPage();
extern void SetDrawMode();

extern s32 D_sc02_000_801E86BC;
extern s32 D_sc02_000_801E86C0;
extern s32 D_sc02_000_801E86C4;
extern SV8 D_sc02_000_801E87B0;
extern u8 D_sc02_000_801E8788;
extern s16 D_sc02_000_8018F076;
extern s16 D_sc02_000_8018F078[];
extern void RotMatrixZYX();

extern void PedestalSpinLight();
extern s32 D_sc02_000_8018F318;
extern s32 D_sc02_000_8018F314;
extern void bzero();
extern s32 RubblePathMove();
extern void SpawnKind1CAt();
extern u8 D_sc02_000_8018F044;
extern u8 D_sc02_000_8018F04C;
extern u8 D_sc02_000_8018F054;
extern u8 D_sc02_000_8018F05C;
extern u8 D_sc02_000_8018F064;
extern u8 D_sc02_000_8018F06C;
extern void SpawnReleaseChunk();
extern void func_8013C360();

extern void InitSpriteKind1();
extern s32 D_sc02_000_801E8844[];

extern void RotMatrixYXZ();
extern void ApplyMatrixSV();
extern s32 D_sc02_000_801E8274;
extern s32 D_sc02_000_801E8278;
extern s32 D_sc02_000_801E8280;
extern s32 D_sc02_000_801E8284;
extern s32 D_sc02_000_801E8288;
extern s32 D_sc02_000_801E8290;
extern s32 D_sc02_000_801E8294;
extern s32 D_sc02_000_801E8298;

extern u16 D_800AF7BC;
extern u16 D_800AF7BE;

extern u8 D_800D387C;
extern u8 D_800D3888;
extern s32 SpawnPropAt();
extern void StartSpriteAnim();

extern s16 D_sc02_000_8018E794;
extern s16 D_sc02_000_8018E796;

extern s16 D_sc02_000_8018EDD0[];
extern u8 D_sc02_000_801A7CB0;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
extern s32 g_AltCameras;

typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern void UndoMoveIntoPlayer();
extern void DropItem();
extern void MoveProp();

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
    D_sc02_000_8018E65C[arg0->state]();
}

extern s16 D_sc02_000_8018EDD8[];

extern s32 SpawnProp();

extern void InitSpriteKind3();
extern void RotMatrixY();
extern void ApplyMatrixLV();
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef void (*VoidFn)();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { s32 a; s32 b; } P8;
typedef struct { s16 v; } S16R;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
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
extern void func_8001CD04();



extern VoidFn D_sc02_000_801E6CA4[];
extern void *D_sc02_000_801E8784;

extern s32 WallRingFlickerColor();
extern u8 D_sc02_000_8018F71C;
void DrawWallRing(StageActor *o, s16 *r, s32 rot, s32 col);

extern s32 ratan2();
void EaseCameraAroundPointYaw(Camera *o, s32 a1, s16 *pos);
extern void SetBackdropScrollFromCamera();

extern void PlaceObject();
extern u8 D_sc02_000_8018F324;
extern u8 D_sc02_000_801E6C84;
extern s32 WalkToPoint();
extern u8 D_sc02_000_8018EDF4;

extern s16 EaseAngleStep();

extern SV8 D_sc02_000_801E6C8C;
extern SV8 D_sc02_000_801E6C94;
extern u8 D_sc02_000_8018F33C;
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
extern u8 D_sc02_000_801965CC;
extern s32 ArcBarrierSceneVariant();
extern void ArcBarrierStart();
extern u8 D_sc02_000_8018EA6C;


extern s32 rcos();
extern s32 rsin();
extern void SpawnRubbleColumn();
extern void SetMoverTimer();

void BoulderCameraChase(void);
void BoulderStartChaseAction(void);



extern u8 D_sc02_000_801E6C7C;
extern void FillHp();
extern void FillBp();
extern void SetFlag80();
extern s32 StartFaceScript();
extern u8 D_sc02_000_8018EAE8;
extern u8 D_sc02_000_8018ECF0;

extern SV8 D_sc02_000_801E6C9C;
extern void AddFallSpeedLimited();
extern void SetVelFromPushKeepAxes();
extern void ApplyFallSpeed();
extern u8 D_sc02_000_801E071C;
extern u8 D_sc02_000_801E2164;
extern u8 D_sc02_000_8018F3B4;


extern s32 AllocModel6To16();
extern u8 D_sc02_000_801DFBA8;
extern u8 D_sc02_000_801DF720;
extern void ObjLocalToWorld16();
typedef struct { s32 w[8]; } W32;
typedef struct { s32 w[0x29]; } WA4;
extern void SetLightColorUnchecked();
extern void SetAmbientColor();
extern s16 g_AmbientColor[];
extern s16 D_800AE7E2;
extern s16 D_800AE7E4;

extern s32 VecDist();


extern u8 D_sc02_000_8018E644;

void WaterSplashFxInit(Effect *a) {
    SV8 p;
    SV8 r;
    u8 unused[0x20];
    SV8 *rp;
    u8 *t;
    s16 i;
    ModelObj *o;
    s32 m;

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
            AF(m, s16, 0x12) = r.x;
            AF(m, s16, 0x16) = r.y;
            AF(m, s16, 0x1A) = 0;
        }
    }
    o = func_800D222C(a, &D_sc02_000_8018E644, 0xFD);
    if (o != 0) {
        a->model = o;
        o->unk04 |= 0x5D000100;
        func_8001CF30(o);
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
    D_sc02_000_8018E664[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc02_000_8018E650, 0x18);
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x5C000140);
        func_8001CF30(temp_v0);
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

void GetViewBoundsXZ(SV8 *r, SV8 *out, s32 arg2) {
    SV8 v[4];
    SV8 w4[4];
    SV8 p[4];
    SV8 c0;
    SV8 c;
    s32 x, y, x2, y2, z, d;
    s16 w, h, m;
    s32 i;
    s16 a;
    s16 x0, x1, x2_, x3, z0, z1, z2, z3, cx, cz;
    s16 a1, b1, e1, a2, b2, e2, a3, b3, e3, a4, b4, e4;
    s16 ex, ez, fx, fz;
    s32 minx, miny, maxx, maxy;

    x = r->x;
    y = r->y;
    w = r->z;
    h = r->pad;
    x2 = x + w;
    y2 = y + h;
    m = w < h ? h : w;
    d = (s16)(m / 20);
    z = ReadGeomScreen();
    v[0].x = x;  v[0].y = y;  v[0].z = z;
    v[1].x = x2; v[1].y = y;  v[1].z = z;
    v[2].x = x;  v[2].y = y2; v[2].z = z;
    v[3].x = x2; v[3].y = y2; v[3].z = z;
    c0.x = 0;
    c0.y = 0;
    c0.z = 0;
    ViewToWorld(&c0, &c);
    for (i = 0; i < 4; i++) {
        ViewToWorld(&v[i], &w4[i]);
        if (IntersectPlaneY0(&c, &w4[i], &p[i], arg2) != 0) {
            RotTransPersNoOffset(&p[i], &v[i]);
            v[i].x = v[i].x < x - d ? x - d : (v[i].x > x2 + d ? x2 + d : v[i].x);
            v[i].y = v[i].y < y - d ? y - d : (v[i].y > y2 + d ? y2 + d : v[i].y);
            ViewToWorld(&v[i], &w4[i]);
            IntersectPlaneY0(&c, &w4[i], &p[i], arg2);
        }
    }
    ex = ((((p[0].x) < (p[1].x) ? (p[0].x) : (p[1].x))) < (((p[2].x) < (p[3].x) ? (p[2].x) : (p[3].x))) ? (((p[0].x) < (p[1].x) ? (p[0].x) : (p[1].x))) : (((p[2].x) < (p[3].x) ? (p[2].x) : (p[3].x))));
    minx = ex; if (c.x < minx) minx = c.x;
    ez = ((((p[0].z) < (p[1].z) ? (p[0].z) : (p[1].z))) < (((p[2].z) < (p[3].z) ? (p[2].z) : (p[3].z))) ? (((p[0].z) < (p[1].z) ? (p[0].z) : (p[1].z))) : (((p[2].z) < (p[3].z) ? (p[2].z) : (p[3].z))));
    miny = ez; if (c.z < miny) miny = c.z;
    fx = ((((p[0].x) > (p[1].x) ? (p[0].x) : (p[1].x))) > (((p[2].x) > (p[3].x) ? (p[2].x) : (p[3].x))) ? (((p[0].x) > (p[1].x) ? (p[0].x) : (p[1].x))) : (((p[2].x) > (p[3].x) ? (p[2].x) : (p[3].x))));
    maxx = fx; if (c.x > maxx) maxx = c.x;
    fz = ((((p[0].z) > (p[1].z) ? (p[0].z) : (p[1].z))) > (((p[2].z) > (p[3].z) ? (p[2].z) : (p[3].z))) ? (((p[0].z) > (p[1].z) ? (p[0].z) : (p[1].z))) : (((p[2].z) > (p[3].z) ? (p[2].z) : (p[3].z))));
    maxy = fz; if (c.z > maxy) maxy = c.z;
    out->z = maxx - minx;
    out->x = minx;
    out->y = miny;
    out->pad = maxy - miny;
}

void ViewToWorld(SV8 *zero, SV8 *out) {
    MtxDCM m;
    MtxDCM mt;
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

s32 IntersectPlaneY0(SV4 *a, SV4 *b, SV4 *o, s32 lim) {
    s32 x;
    s32 z;
    s32 c;
    s32 r;

    r = 0;
    if (b->y <= a->y) {
        x = a->x - a->y * (b->x - a->x);
        z = a->z - a->y * (b->z - a->z);
    } else {
        x = b->x + b->y * (b->x - a->x) / (a->y - b->y);
        z = b->z + b->y * (b->z - a->z) / (a->y - b->y);
    }
    c = (x < -0x7FFF) ? -0x7FFF : (x > 0x7FFF) ? 0x7FFF : x;
    o->x = c;
    c = (z < -0x7FFF) ? -0x7FFF : (z > 0x7FFF) ? 0x7FFF : z;
    o->z = c;
    o->y = 0;
    if (o->x < a->x - lim) {
        r = -1;
        o->x = a->x - lim;
    }
    if (o->x > a->x + lim) {
        r = -1;
        o->x = a->x + lim;
    }
    if (o->z < a->z - lim) {
        r = -1;
        o->z = a->z - lim;
    }
    if (o->z > a->z + lim) {
        r = -1;
        o->z = a->z + lim;
    }
    return r;
}

s32 RotTransPersNoOffset(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;

    ReadGeomOffset((s32) &sp10, (s32) &sp14);
    SetGeomOffset(0, 0);
    RotTransPers(arg0, arg1, (s32) &sp18, (s32) &sp1C);
    return SetGeomOffset(sp10, sp14);
}


extern void SoldierGroundEnterThrowStand_2F();
extern u8 D_sc02_000_8018E698;
extern u8 D_sc02_000_8018E680;
extern u8 D_sc02_000_801A65BC;
extern s16 D_sc02_000_8018E6E4;
extern s16 D_sc02_000_8018E6E8;
extern s32 TargetInSight();
extern void SoldierGroundStartSwing_2F();
extern void SoldierGroundStartThrow_2F();
s32 SoldierGroundPushApart_2F(Mover *p, u8 *o);
void SoldierGroundTurnAround_2F(StageActor *o);
void SoldierGroundReturnHome_2F(StageActor *o);
s32 SoldierGroundTooFarFromHome_2F(StageActor *p, s32 k);

typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern SV8 D_sc02_000_801E8678;

void DrawRoomMeshB(u8 *o) {
    SV8 r;
    s32 tmp[4];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    GteC77 g;
    s32 x0, x1, y0, y1;
    s32 xi, yi;
    CellC77 **row;
    CellC77 **cp;
    CellC77 *c;
    u8 *pk;
    u32 *ot;
    u8 *verts;
    u32 *poly;
    u32 *end;
    u32 w;
    s32 hi;
    s32 xh, xl, yh, yl;
    s32 a, b;
    s32 type;
    u8 *d;
    u8 *d3;
    u32 *t;
    u32 cx, cy, cz;
    u32 bxl, bxh, byl, byh, bzl, bzh;

    ReadGeomScreen();
    GsGetLs(o + 0x10, &ls);
    GsSetLsMatrix(&ls);
    GetViewBoundsXZ(&D_sc02_000_801E8678, &r, AF(o, s32, 0x60));
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    x0 = (r.x + 0x4000) / 512;
    x1 = (r.x + r.z + 0x4000) / 512 + 2;
    x0 = x0 < 0 ? 0 : (x0 > 63 ? 63 : x0);
    x1 = x1 < 0 ? 0 : (x1 > 63 ? 63 : x1);
    y0 = (r.y + 0x4000) / 512 - 1;
    y1 = (r.y + r.pad + 0x4000) / 512 + 2;
    y0 = y0 < 0 ? 0 : (y0 > 63 ? 63 : y0);
    y1 = y1 < 0 ? 0 : (y1 > 63 ? 63 : y1);
    row = &AF(o, CellC77 **, 0xC)[y0 * 64 + x0];
    for (yi = y0; yi < y1; yi++, row += 64) {
        for (xi = x0, cp = row; xi < x1; xi++, cp++) {
            c = *cp;
            if (c == 0) continue;
            cx = c->x; cy = c->y; cz = c->z;
            bxl = cx & 0xFFFF; byl = cy & 0xFFFF; bzl = cz & 0xFFFF;
            bxh = cx >> 16; bzh = cz >> 16; byh = cy >> 16;
            box[0].x = bxl; box[0].y = byl; box[0].z = bzl;
            box[1].x = bxh; box[1].y = byl; box[1].z = bzl;
            box[2].x = bxl; box[2].y = byl; box[2].z = bzh;
            box[3].x = bxh; box[3].y = byl; box[3].z = bzh;
            box[4].x = bxl; box[4].y = byh; box[4].z = bzl;
            box[5].x = bxh; box[5].y = byh; box[5].z = bzl;
            box[6].x = bxl; box[6].y = byh; box[6].z = bzh;
            box[7].x = bxh; box[7].y = byh; box[7].z = bzh;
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

            if (scr[0].x > scr[1].x) { hi = scr[0].x; xh = scr[1].x; } else { xh = scr[0].x; hi = scr[1].x; }
            if (scr[2].x > hi) hi = scr[2].x; else if (scr[2].x < xh) xh = scr[2].x;
            if (scr[3].x > hi) hi = scr[3].x; else if (scr[3].x < xh) xh = scr[3].x;
            if (scr[4].x > scr[5].x) { yl = scr[4].x; yh = scr[5].x; } else { yh = scr[4].x; yl = scr[5].x; }
            if (scr[6].x > yl) yl = scr[6].x; else if (scr[6].x < yh) yh = scr[6].x;
            if (scr[7].x > yl) yl = scr[7].x; else if (scr[7].x < yh) yh = scr[7].x;
            xl = xh; if (yh < xl) xl = yh;
            xh = hi; if (xh < yl) xh = yl;
            if (xh < -160 || xl > 160) continue;

            if (scr[0].y > scr[1].y) { xl = scr[0].y; yl = scr[1].y; } else { yl = scr[0].y; xl = scr[1].y; }
            if (scr[2].y > xl) xl = scr[2].y; else if (scr[2].y < yl) yl = scr[2].y;
            if (scr[3].y > xl) xl = scr[3].y; else if (scr[3].y < yl) yl = scr[3].y;
            if (scr[4].y > scr[5].y) { xh = scr[4].y; yh = scr[5].y; } else { yh = scr[4].y; xh = scr[5].y; }
            if (scr[6].y > xh) xh = scr[6].y; else if (scr[6].y < yh) yh = scr[6].y;
            if (scr[7].y > xh) xh = scr[7].y; else if (scr[7].y < yh) yh = scr[7].y;
            if (yh < yl) yl = yh;
            yh = xl; if (yh < xh) yh = xh;
            if (yh < -120 || yl > 120) continue;

            poly = c->start;
            end = c->end;
            verts = c->verts;
            for (; poly < end; poly += 3) {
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
                type = w & 0xF;
                d = verts + ((w & 0xFFF0) >> 1);
                gte_stopz(&g.z);
                if (g.z <= 0) continue;
                switch (type) {
                case 4:
                case 5:
                { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m;
                    gte_stsxy3_f3(pk);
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
                { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m;
                    gte_stsxy3c(tmp);
                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                    p0 = AF(tmp, s16, 0); p1 = AF(tmp, s16, 4);
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = AF(tmp, s16, 8);
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    if (xh < -160 || xl > 160) continue;
                    q0 = AF(tmp, s16, 2); q1 = AF(tmp, s16, 6);
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = AF(tmp, s16, 0xA);
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    if (yh < -120 || yl > 120) continue;
                    gte_avsz3();
                    if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                    g.z = m;
                    if (type != 6) g.z = m + 0x200;
                    AF(pk, s32, 8) = tmp[0];
                    AF(pk, s32, 0x10) = tmp[1];
                    AF(pk, s32, 0x18) = tmp[2];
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
                { u32 *otp; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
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
                    if (zb < za) zb = za;
                    g.z = zb;
                    if (type != 0) g.z = zb + 0x200;
                    AF(pk, u32, 4) = poly[0];
                    otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                    *(u32 *)pk = (*otp & 0xFFFFFF) | 0x5000000;
                    *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                    pk += 0x18;
                    break;
                }
                case 2:
                case 3:
                { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                    gte_stsxy3c(tmp);
                    gte_ldv0(d);
                    gte_rtps();
                    gte_stflg(&g.flag);
                    if (g.flag & 0x7F85E000) continue;
                    gte_stsxy(&tmp[3]);
                    gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                    p0 = AF(tmp, s16, 0); p1 = AF(tmp, s16, 4);
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = AF(tmp, s16, 8);
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    p3 = AF(tmp, s16, 0xC);
                    if (p3 > xh) xh = p3; else if (p3 < xl) xl = p3;
                    if (xh < -160 || xl > 160) continue;
                    q0 = AF(tmp, s16, 2); q1 = AF(tmp, s16, 6);
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = AF(tmp, s16, 0xA);
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    q3 = AF(tmp, s16, 0xC);
                    if (q3 > yh) yh = q3; else if (q3 < yl) yl = q3;
                    if (yh < -120 || yl > 120) continue;
                    gte_avsz4();
                    za = g.sz2; if (za < g.sz3) za = g.sz3;
                    zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                    if (zb < za) zb = za;
                    g.z = zb;
                    if (type != 2) g.z = zb + 0x200;
                    AF(pk, s32, 8) = tmp[0];
                    AF(pk, s32, 0x10) = tmp[1];
                    AF(pk, s32, 0x18) = tmp[2];
                    AF(pk, s32, 0x20) = tmp[3];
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
    }
    g_PrimNext = pk;
}

s32 SoldierGroundPushApart_2F(Mover *p, u8 *o) {
    SV4 a;
    SV4 b;
    UXY w;
    UXY x;

    if (DistSq((u8 *)p + 4, o + 4) < 0x1000) {
        AngleToVec2(&w, (ratan2(p->pos[2].h.i - AF(o, s16, 0xE), AF(o, s16, 6) - p->pos[0].h.i) - 0x400) & 0xFFF, 0x41);
        b.x = AF(o, u16, 6);
        b.y = AF(o, u16, 0xA);
        b.z = AF(o, u16, 0xE);
        x = w;
        b.x += x.s.x;
        b.z += x.s.y;
        a.x = (u16)p->prev[0].h.i;
        a.y = (u16)p->prev[1].h.i;
        a.z = (u16)p->prev[2].h.i;
        if (CollidePath(&a, &b, 0) & 0x2000) {
            p->pos[0].h.i = b.x;
            p->pos[1].h.i = b.y;
            p->pos[2].h.i = b.z;
            return 1;
        }
        RestorePrevPos(p);
        return 1;
    }
    return 0;
}

void func_sc02_000_8017E51C(u8 *arg0) {
    u8 *p;
    u8 *end;
    s32 key;

    key = *(u16 *)arg0;
    for (p = (u8 *)&g_Actors, end = p + 0x6480; p != end; p += 0x10C) {
        if (p != arg0 && *(u16 *)p == key && SoldierGroundPushApart_2F(arg0, p)) {
            break;
        }
    }
    UndoMoveIntoPlayer(p);
}

void SoldierGroundTurnAround_2F(StageActor *o) {
    o->react = 0;
    o->state = 1;
    o->stateCount = 0;
    o->timer = (rand() & 0x1F) + 0x46;
    AF(o, s16, 0xE0) = 0;
    AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
    switch ((s16)(u16)o->param >> 8) {
    case 0: case 1: case 2: case 3: case 7:
        if ((u16)o->workFE & 2) {
            AF(o, s16, 0xE2) = 0;
        }
        break;
    case 5:
        SoldierGroundEnterThrowStand_2F(o);
        goto tail;
    case 4: case 6:
        break;
    }
    AF(o, s16, 0xE4) = 0x1E;
    o->hitCode = 0;
    o->hitState = 0xAA10;
    UpdateModelZYX(o);
    StopWithGravity(o);
    SetLocalVelocity(o, &D_sc02_000_8018E68C);
    SetScript(o, &D_sc02_000_801A648C);
tail:
    o->stateCount = 3;
    AF(o, u16, 0xE2) = ((u16)o->model->rot.vy + 0x800) & 0xFFF;
    AF(o, s16, 0xE0) = 0;
    AF(o, s16, 0xE4) = (rand() & 0x1F) + 0x1E;
    o->timer = 0x16;
}

void SoldierGroundReturnHome_2F(StageActor *o) {
    s32 r;
    s32 a;
    if (o->pos[0].h.i > 0x200) {
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            goto tail1;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc02_000_8018E68C);
        SetScript(o, &D_sc02_000_801A648C);
    tail1:
        AF(o, s16, 0x34) = 4;
        a = (ratan2(o->pos[2].h.i - D_sc02_000_8018E6D0, D_sc02_000_8018E6CC - o->pos[0].h.i) - 0x400) & 0xFFF;
    } else {
        r = (rand() & 0x7FF) - 0x400;
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            goto tail2;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc02_000_8018E68C);
        SetScript(o, &D_sc02_000_801A648C);
    tail2:
        AF(o, s16, 0x34) = 3;
        a = ((ratan2(o->pos[2].h.i - D_sc02_000_8018E6D0, D_sc02_000_8018E6CC - o->pos[0].h.i) - 0x400) & 0xFFF) + r;
    }
    AF(o, s16, 0xE2) = a;
    AF(o, s16, 0xE0) = 0;
    AF(o, s16, 0xE4) = (rand() & 0x1F) + 0x1E;
    o->timer = 0x10;
}

s32 SoldierGroundTooFarFromHome_2F(StageActor *p, s32 k) {
    s32 lim[2] = { 0x3C100, 0x51000 };
    s32 d;
    if (((s16) (u16)p->param >> 8) != 4) {
        return 0;
    }
    d = PosSVecDistSq((u8 *)p + 4, &D_sc02_000_8018E6CC);
    if (k == 1 && (u32) (((ratan2(p->pos[2].h.i - D_sc02_000_8018E6D0, D_sc02_000_8018E6CC - p->pos[0].h.i) - 0x400) & 0xFFF) - 0x381) < 0xFF &&
        (s16) g_PlayerX >= 0x2E0 && d > 0x3C100) {
        return 1;
    }
    if (d > lim[k] && d > p->workE8) {
        p->workE8 = d;
        return 1;
    }
    p->workE8 = d;
    return 0;
}

void SoldierGroundRoam_2F(StageActor *o) {
    u8 *p;
    u8 *end;
    s32 key;
    s32 v;
    s32 f;

    AF(o, s16, 0xE0)++;
    switch (o->stateCount) {
    case 0:
        if (SoldierGroundTooFarFromHome_2F(o, 0)) {
            SoldierGroundReturnHome_2F(o);
            break;
        }
        if (AF(o, s16, 0xE0) < 9) {
            o->model->rot.vy += TurnStep(o->model->rot.vy, AF(o, s16, 0xE2), 6);
        } else {
            SetLocalVelocity(o, ((u16)o->workFE & 2) ? &D_sc02_000_8018E698 : &D_sc02_000_8018E68C);
        }
        v = D_sc02_000_801E8008 = MoveOnGround(o);
        if (v == 0 || (v & 0x4000)) {
            o->pos[0].w = o->prev[0].w;
            o->pos[1].w = o->prev[1].w;
            o->pos[2].w = o->prev[2].w;
            f = 1;
        } else {
            f = 0;
        }
        if (f) {
            SoldierGroundTurnAround_2F(o);
            break;
        }
        for (p = (u8 *)&g_Actors, end = p + 0x6480, key = o->kind; p != end; p += 0x10C) {
            if (p != o && AF(p, u16, 0) == key && SoldierGroundPushApart_2F(o, p)) {
                break;
            }
        }
        UndoMoveIntoPlayer(p);
        if (AF(o, s16, 0xE0) >= 0x3C) {
            AF(o, s16, 0xE0) = 0;
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            } else {
                AF(o, u16, 0xE2) = (u16)o->model->rot.vy + (rand() & 0x800) - 0x400;
            }
        }
        if (--AF(o, s16, 0xE4) > 0) {
            break;
        }
        if ((u16)o->workFE & 2) {
            break;
        }
        if (DistSqToTarget(o) > 0x10000) {
            break;
        }
        if (((s16)(u16)o->param >> 8) == 4 && D_801270D4 != 0) {
            break;
        }
        if ((u16)o->workFE & 1) {
            o->hitState = 0xAA10;
            o->state = 1;
            o->stateCount = 2;
            o->hitCode = 0;
            o->timer = 0x1E;
            SetScript(o, &D_sc02_000_801A6534);
            o->unkFC = 0;
            break;
        }
        SetScript(o, &D_sc02_000_801A65BC);
        o->state = 1;
        o->stateCount = 1;
        o->timer = 0x19;
        o->workFE |= 1;
        break;
    case 1:
        o->model->rot.vy += TurnStepToTarget(o, 4);
        if (o->timer == 0xF) {
            PlaySoundId(0x6A9, 0);
            SpawnHeadMarker(o, -0x78);
        }
        if (TickTimer(o)) {
            o->hitState = 0xAA10;
            o->state = 1;
            o->stateCount = 2;
            AF(o, s16, 0xE0) = 0;
            o->hitCode = 0;
            o->timer = 0x1E;
            SetScript(o, &D_sc02_000_801A6534);
            o->unkFC = 0;
        }
        break;
    case 2:
        if (SoldierGroundTooFarFromHome_2F(o, 1)) {
            SoldierGroundReturnHome_2F(o);
            break;
        }
        v = D_sc02_000_801E8008 = MoveOnGround(o);
        if (v == 0 || (v & 0x4000)) {
            o->pos[0].w = o->prev[0].w;
            o->pos[1].w = o->prev[1].w;
            o->pos[2].w = o->prev[2].w;
            f = 1;
        } else {
            f = 0;
        }
        if (f) {
            SoldierGroundTurnAround_2F(o);
            break;
        }
        for (p = (u8 *)&g_Actors, end = p + 0x6480, key = o->kind; p != end; p += 0x10C) {
            if (p != o && AF(p, u16, 0) == key && SoldierGroundPushApart_2F(o, p)) {
                break;
            }
        }
        UndoMoveIntoPlayer(p);
        if (((s16)(u16)o->param >> 8) == 4 && (s16) g_PlayerX >= 0x220) {
            o->model->rot.vy += TurnStep(o->model->rot.vy,
                (ratan2(o->pos[2].h.i - D_sc02_000_8018E6E8, D_sc02_000_8018E6E4 - o->pos[0].h.i) - 0x400) & 0xFFF, 6);
        } else if (o->timer >= 0x16) {
            o->model->rot.vy += TurnStepToTarget(o, 6);
        }
        SetLocalVelocity(o, &D_sc02_000_8018E680);
        if (--o->unkFC <= 0) {
            SpawnKind1C(o, 0);
            o->unkFC = 8;
        }
        if (AF(o, s16, 0xE0) >= 0x5A) {
            AF(o, s16, 0xE0) = 0;
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                goto tail2;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc02_000_8018E68C);
            SetScript(o, &D_sc02_000_801A648C);
        }
    tail2:
        if (TickTimer(o)) {
            o->hitState = 0xAA10;
            o->state = 1;
            o->stateCount = 2;
            o->hitCode = 0;
            o->timer = 0x1E;
            SetScript(o, &D_sc02_000_801A6534);
            o->unkFC = 0;
            break;
        }
        if (((s16)(u16)o->param >> 8) == 1) {
            if (TargetInSight(o, 0x200, 0x3100)) {
                SoldierGroundStartThrow_2F(o);
            }
        } else {
            if (TargetInSight(o, 0x400, 0x1000)) {
                SoldierGroundStartSwing_2F(o);
            }
        }
        break;
    case 3:
        o->model->rot.vy += TurnStep(o->model->rot.vy, AF(o, s16, 0xE2), 4);
        if (TickTimer(o)) {
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                goto tail3;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc02_000_8018E68C);
            SetScript(o, &D_sc02_000_801A648C);
        }
    tail3:
        break;
    case 4:
        o->model->rot.vy = AF(o, u16, 0xE2);
        UpdateModelZYX(o);
        SetForwardVelocity(o, 0xFFF80000);
        v = D_sc02_000_801E8008 = MoveOnGround(o);
        if (v == 0 || (v & 0x4000)) {
            o->pos[0].w = o->prev[0].w;
            o->pos[1].w = o->prev[1].w;
            o->pos[2].w = o->prev[2].w;
        }
        for (p = (u8 *)&g_Actors, end = p + 0x6480, key = o->kind; p != end; p += 0x10C) {
            if (p != o && AF(p, u16, 0) == key && SoldierGroundPushApart_2F(o, p)) {
                break;
            }
        }
        UndoMoveIntoPlayer(p);
        if (o->pos[0].h.i < 0x1F8) {
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                goto tail4;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc02_000_8018E68C);
            SetScript(o, &D_sc02_000_801A648C);
        tail4:
            AF(o, s16, 0xE4) = rand() & 0x1F;
            o->timer = rand() & 0x1F;
        }
        break;
    }
}

void SoldierGroundReleaseRoller_2F(StageActor *o) {
    s32 d;
    s32 v;
    switch (o->stateCount) {
    case 0:
        d = D_80126B66 - o->pos[2].h.i;
        if (d < 0) {
            d = -d;
        }
        if (d < 0x171) {
            o->stateCount++;
            SetScript(o, &D_sc02_000_801A7054);
            o->timer = 0x1E;
        }
        break;
    case 1:
        if (o->timer == 0x14) {
            D_801270C8 = 1;
        }
        if (TickTimer(o) != 0) {
            o->stateCount++;
            SetScript(o, &D_sc02_000_801A6534);
            o->timer = 0;
        }
        break;
    case 2:
        o->timer++;
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0x800, 4);
        if (o->timer >= 8) {
            SetLocalVelocity(o, &D_sc02_000_8018E6B0);
            v = D_sc02_000_801E8008 = MoveOnGround(o);
            if (v == 0 || (v & 0x4000)) {
                o->pos[0].w = o->prev[0].w;
                o->pos[1].w = o->prev[1].w;
                o->pos[2].w = o->prev[2].w;
            }
        }
        if (++o->timer >= 0x100) {
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 5: case 6:
                DespawnActor(o);
                break;
            case 3: case 7:
                FreeActor(o);
                break;
            case 4:
                D_801270CC--;
                FreeActor(o);
                break;
            }
        }
        break;
    }
}

void SoldierGroundStartSwing_2F(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc02_000_801A668C);
    arg0->timer = 0x14;
}

void SoldierGroundStartThrow_2F(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 3;
    SetScript(arg0, (s32) &D_sc02_000_801A72C4);
    arg0->timer = 0x1E;
}

void SoldierGroundAttack_2F(StageActor *arg0) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s16 pos[4];
    Mover *r;
    s32 v;

    switch (arg0->stateCount) {
    case 0:
        if (arg0->timer == 7) {
            ActorSegmentDamagesPlayer(arg0, &D_sc02_000_8018E6D4, &D_sc02_000_8018E6D4 + 8, 0xB);
        }
        break;
    case 2:
        if (arg0->timer == 10) {
            ActorSegmentDamagesPlayer(arg0, &D_sc02_000_8018E6D4, &D_sc02_000_8018E6D4 + 8, 0xB);
        }
        break;
    case 3:
        if (arg0->timer >= 0x19) {
            arg0->model->rot.vy += TurnStepToTarget(arg0, 4);
        }
        if (arg0->timer == 0xC) {
            FaceHelper(arg0, &D_sc02_000_8018E66C, pos);
            d.x = pos[0];
            d.y = pos[1];
            d.z = pos[2];
            d.kind = 0x20;
            d.unk8 = 2;
            d.flags = 0;
            d.unk10 = 0;
            d.unkE = 0;
            d.unkC = (u16)arg0->model->rot.vy;
            r = SpawnActorFromDef(&d, arg0);
            if (r != 0) {
                r->model->rot.vy = (u16)arg0->model->rot.vy;
                UpdateModelZYX(r);
            }
        } else if (arg0->timer == 0xF) {
            SoldierGroundSpawnFlash_2F(arg0, &D_sc02_000_8018E66C);
        }
        break;
    }
    if (TickTimer(arg0) == 0) {
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        v = arg0->param >> 8;
        if (v == 0 || v == 3 || v == 4) {
            if (DistSqToTarget(arg0) <= 0x4000) {
                arg0->state = 2;
                arg0->stateCount = 1;
                SetScript(arg0, &D_sc02_000_801A629C);
                arg0->timer = 10;
                return;
            }
        }
        goto def;
    case 1:
        arg0->state = 2;
        arg0->stateCount = 2;
        SetScript(arg0, &D_sc02_000_801A6754);
        arg0->timer = 0x18;
        return;
    case 3:
        if (++AF(arg0, u8, 0x102) >= 3) {
            AF(arg0, u8, 0x102) = 0;
            arg0->stateCount = arg0->stateCount + 1;
            SetScript(arg0, &D_sc02_000_801A73BC);
        } else {
            arg0->state = 2;
            arg0->stateCount = 3;
            SetScript(arg0, &D_sc02_000_801A72C4);
        }
        arg0->timer = 0x1E;
        return;
    case 4:
        if (TickTimer(arg0) != 0 && DistSqToTarget(arg0) <= 0x40000) {
            arg0->state = 2;
            arg0->stateCount = 3;
            SetScript(arg0, &D_sc02_000_801A72C4);
            arg0->timer = 0x1E;
        }
    case 2:
    default:
    def:
        arg0->hitState = 0xAA10;
        arg0->state = 1;
        arg0->stateCount = 2;
        arg0->hitCode = 0;
        arg0->timer = 0x1E;
        SetScript(arg0, &D_sc02_000_801A6534);
        arg0->unkFC = 0;
        break;
    }
}

void SoldierGroundOnHit_2F(StageActor *o) {
    W16 t = D_sc02_000_801E6A00;
    if (AF(o, u8, 0x5E) == 5) {
        StartRumbleScript(&D_80062BDC);
    }
    if (o->hitCode == 0x1F) {
        SoldierGroundEnterSquashed_2F(o);
        return;
    }
    o->react = 0;
    TakeDamage(o);
    o->hp -= (u16)o->hitDamage;
    o->hitState &= 0xFFFE;
    o->model->rot.vy = ((u16)o->hitAngle + 0x800) & 0xFFF;
    UpdateModelZYX(o);
    StopWithGravity(o);
    o->state = 3;
    SpawnKind1C(o, 0);
    switch (AF(o, u8, 0x5E)) {
    case 13:
        SoldierGroundEnterAbsorbed_2F(o);
        break;
    case 14:
        SoldierGroundRemove_2F(o);
        break;
    case 10:
        SoldierGroundEnterHold_2F(o);
        break;
    case 9:
        SoldierGroundEnterTumble_2F(o);
        break;
    case 17:
        SoldierGroundEnterTumbleHard_2F(o);
        break;
    case 33:
        SoldierGroundEnterUnabsorb_2F(o);
        break;
    case 15:
        if (o->hp > 0) {
            SoldierGroundEnterStun_2F(o);
        } else {
            SoldierGroundEnterKnockOut_2F(o);
        }
        break;
    default:
        if (o->hp > 0) {
            o->stateCount = 0;
            o->timer = 0x10;
            SetScript(o, &D_sc02_000_801A681C);
        } else {
            SoldierGroundEnterKnockOut_2F(o);
        }
        break;
    }
}

void SoldierGroundStagger_2F(StageActor *o) {
    s32 t;
    u8 unused[8];
    switch (o->stateCount) {
    case 0:
        MoveCollide(o);
        if (TickTimer(o) == 0) {
            break;
        }
        o->hitCode = 0;
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            return;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc02_000_8018E68C);
        SetScript(o, &D_sc02_000_801A648C);
        break;
    case 1:
        MoveCollidePassable(o);
        t = o->timer;
        if (t == 0x1E || t == 0xD) {
            SpawnKind1C(o, 0);
        }
        if (TickTimer(o) != 0) {
            SoldierGroundEnterBlinkOut_2F(o);
        }
        break;
    }
}

void SoldierGroundEnterAbsorbed_2F(StageActor *arg0) {
    arg0->state = 4;
    arg0->animTimer = 0;
    arg0->timer = 0;
}

void SoldierGroundRemove_2F(StageActor *o) {
    switch ((s16)(u16)o->param >> 8) {
    case 0: case 1: case 2: case 5: case 6:
        DespawnActor(o);
        break;
    case 3: case 7:
        FreeActor(o);
        break;
    case 4:
        D_801270CC--;
        FreeActor(o);
        break;
    }
}

s32 SoldierGroundEnterUnabsorb_2F(StageActor *arg0) {
    arg0->state = 0xC;
    arg0->timer = 6;
    arg0->hitState = 0;
    return 6;
}

void SoldierGroundEnterHold_2F(StageActor *arg0) {
    u16 temp_a1;

    arg0->state = 5;
    temp_a1 = (u16)arg0->param;
    arg0->animTimer = 0;
    arg0->timer = 0x10;
    if (((s32) (temp_a1 << 0x10) >> 0x18) == 5) {
        arg0->param = (u16) ((temp_a1 & 0xFF) | 0x100);
    }
}

s32 SoldierGroundEnterTumble_2F(StageActor *arg0) {
    s32 temp_v0;

    arg0->hitState = 0;
    arg0->state = 6;
    SetScript(arg0, (s32) &D_sc02_000_801A6F44);
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    temp_v0 = SetLocalVelocity(arg0, (s32) &D_sc02_000_8018E6EC);
    arg0->timer = 0;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    return temp_v0;
}

s32 SoldierGroundEnterTumbleHard_2F(StageActor *arg0) {
    arg0->react = 7;
    arg0->hitState = 0;
    arg0->state = 6;
    SetScript(arg0, (s32) &D_sc02_000_801A6F44);
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    SetLocalVelocity(arg0, (s32) &D_sc02_000_8018E6EC);
    arg0->timer = 0;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    return SetLocalVelocity(arg0, (s32) &D_sc02_000_8018E6F8);
}

s32 SoldierGroundEnterKnockOut_2F(StageActor *arg0) {
    arg0->hitState = 0;
    arg0->hp = 0;
    arg0->hitState = 0;
    arg0->state = 6;
    SetScript(arg0, (s32) &D_sc02_000_801A6F44);
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    SetLocalVelocity(arg0, (s32) &D_sc02_000_8018E6EC);
    arg0->timer = 0;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    arg0->model->rot.vx = 0x300;
    arg0->pos[1].w = (s32) (arg0->pos[1].w + 0xFFDC0000);
    SetLocalVelocity(arg0, (s32) &D_sc02_000_8018E704);
    UpdateModelZYX(arg0);
    return PlaySoundId(0x6AA, 0);
}

void SoldierGroundTumble_2F(StageActor *o) {
    s32 ret;
    s32 cnt;
    DamageActorsNear(o, 0x50, o->model->rot.vy + 0x800, 0x1D);
    switch (o->reactMode) {
    case 0:
        o->model->rot.vx -= 0x100;
        if (++o->timer > 0x28) {
            SoldierGroundEnterBlinkOut_2F(o);
            break;
        }
        if (o->vel[1].w <= 0) {
            ret = MoveCollidePassable(o);
        } else {
            ret = MoveCollidePassableAt(o, &D_sc02_000_8018E710);
        }
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
                break;
            }
            o->reactMode = 1;
            SpawnKind1C(o, 1);
            o->vel[1].w = 0xFFF30000;
            o->timer = 0;
        }
        break;
    case 1:
        o->model->rot.vx -= 0x100;
        if (++o->timer > 0x28) {
            SoldierGroundEnterBlinkOut_2F(o);
            break;
        }
        cnt = o->vel[1].w;
        ret = MoveCollidePassableAt(o, &D_sc02_000_8018E710);
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
                break;
            }
            SpawnKind1C(o, 1);
            o->vel[1].w = cnt;
            o->reactMode = 2;
            o->timer = 0;
            o->model->rot.vx = 0;
        }
        break;
    case 2:
        o->vel[0].w = o->vel[0].w * 15 / 16;
        o->vel[2].w = o->vel[2].w * 15 / 16;
        if (o->reactBits & 1) {
            ret = MoveOnGround(o);
            if (!(ret & 0x2000)) {
                SoldierGroundEnterBlinkOut_2F(o);
                break;
            }
            if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
                break;
            }
        } else {
            ret = MoveCollidePassable(o);
            if (ret & 0x2000) {
                o->reactBits |= 1;
            }
        }
        if ((o->timer & 3) == 3) {
            SpawnKind1C(o, 1);
        }
        if (++o->timer > 0x10) {
            if (!(ret & 0x2000)) {
                SoldierGroundEnterBlinkOut_2F(o);
            } else if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
            } else if (o->hp > 0) {
                SoldierGroundEnterGetUp_2F(o);
            } else {
                SoldierGroundEnterBlinkOut_2F(o);
            }
        }
        break;
    }
}

void SoldierGroundEnterStun_2F(StageActor *arg0) {
    arg0->state = 8;
    SetScript(arg0, (s32) &D_sc02_000_801A6E7C);
    StopWithGravity(arg0);
    arg0->timer = 0x78;
    SpawnKind39Trio(arg0);
    PlaySoundId(0x47B, 0);
    PlaySoundId(0x478, 0);
    func_800CB0E8(arg0);
    arg0->react = 6;
}

void SoldierGroundStun_2F(StageActor *o) {
    MoveOnGround(o);
    if ((s16)(u16)o->param >> 8 == 4 && D_801270D4 != 0) {
        return;
    }
    if (TickTimer(o) == 0) {
        return;
    }
    o->react = 0;
    o->state = 1;
    o->stateCount = 0;
    o->timer = (rand() & 0x1F) + 0x46;
    AF(o, s16, 0xE0) = 0;
    AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
    switch ((s16)(u16)o->param >> 8) {
    case 0: case 1: case 2: case 3: case 7:
        if ((u16)o->workFE & 2) {
            AF(o, s16, 0xE2) = 0;
        }
        break;
    case 5:
        SoldierGroundEnterThrowStand_2F(o);
        return;
    case 4: case 6:
        break;
    }
    AF(o, s16, 0xE4) = 0x1E;
    o->hitCode = 0;
    o->hitState = 0xAA10;
    UpdateModelZYX(o);
    StopWithGravity(o);
    SetLocalVelocity(o, &D_sc02_000_8018E68C);
    SetScript(o, &D_sc02_000_801A648C);
}

void SoldierGroundEnterBlinkOut_2F(StageActor *arg0) {
    arg0->state = 7;
    arg0->animTimer = 0;
    arg0->timer = 0x1E;
    arg0->hitState = 0;
}

void SoldierGroundEnterThrowStand_2F(StageActor *arg0) {
    SoldierGroundStartThrows_2F(arg0);
}

void SoldierGroundStartThrows_2F(StageActor *arg0) {
    arg0->state = 0xB;
    arg0->stateCount = 1;
    arg0->hitCode = 0;
    arg0->hitState = 0xAA10;
    SetScript(arg0, (s32) &D_sc02_000_801A72C4);
    AF(arg0, u8, 0x102) = 0;
    arg0->timer = 0x1E;
}

s32 SoldierGroundEndThrows_2F(StageActor *arg0) {
    s32 temp_v0;

    arg0->state = 0xB;
    arg0->stateCount = 2;
    temp_v0 = SetScript(arg0, (s32) &D_sc02_000_801A73BC);
    AF(arg0, u8, 0x102) = 0;
    return temp_v0;
}

void SoldierGroundThrowStand_2F(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s16 pos[4];
    Mover *r;
    u8 *q;
    u16 m;
    s32 f;
    s32 near;
    s32 dz;
    s32 c;
    m = (u16)o->param;
    f = 1;
    if (m != 0x505 && m != 0x506) f = (m & 0xFF00) == 0x700;
    if (!f) {
        near = 0;
    } else {
        q = FindActorByKind(0x298);
        if (q != 0) {
            if (AF(q, u16, 0x2) != 2) {
                near = 0;
            } else {
                dz = AF(q, s16, 0xE) - o->pos[2].h.i;
                if (dz < 0) dz = -dz;
                near = dz < 0x20;
            }
        }
    }
    if (near) {
        SoldierGroundEnterSquashed_2F(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            c = (u8)++AF(o, u8, 0x102);
            if ((rand() & 1) < c) {
                SoldierGroundStartThrows_2F(o);
            }
        }
        break;
    case 1:
        if (o->timer == 0xC) {
            FaceHelper(o, &D_sc02_000_8018E66C, pos);
            d.x = pos[0];
            d.y = pos[1];
            d.z = pos[2];
            d.kind = 0x20;
            d.unk8 = 2;
            d.flags = 0;
            d.unk10 = 0;
            d.unkE = 0;
            d.unkC = (u16)o->model->rot.vy;
            r = SpawnActorFromDef(&d, o);
            if (r != 0) {
                r->model->rot.vy = (u16)o->model->rot.vy;
                UpdateModelZYX(r);
            }
        } else if (o->timer == 0xF) {
            SoldierGroundSpawnFlash_2F(o, &D_sc02_000_8018E66C);
        }
        if (TickTimer(o) != 0) {
            if (++AF(o, u8, 0x102) >= 3) {
                SoldierGroundEndThrows_2F(o);
            } else {
                o->timer = 0x1E;
            }
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            o->state = 0xB;
            o->stateCount = 0;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            SetScript(o, &D_sc02_000_801A6344);
            AF(o, u8, 0x102) = 0;
        }
        break;
    }
}

void SoldierGroundRunInSpinOut_2F(StageActor *o) {
    ModelObj *p;
    switch (o->stateCount) {
    case 0:
        SetForwardVelocity(o, 0xFFF40000);
        MoveObject(o);
        if (TickTimer(o) != 0) {
            o->stateCount = 1;
            SetScript(o, &D_sc02_000_8018E724);
        }
        break;
    case 1:
        if (o->animTimer == 0) {
            o->stateCount = 2;
            SetScript(o, &D_sc02_000_801A6534);
            o->timer = 4;
        }
        break;
    case 2:
        p = o->model;
        p->rot.vy -= 0x200;
        if (TickTimer(o) != 0) {
            o->timer = 0x3C;
            o->stateCount = 3;
        }
        break;
    case 3:
        SetForwardVelocity(o, 0xFFF40000);
        MoveObject(o);
        if (TickTimer(o) == 0) {
            break;
        }
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
        break;
    }
}

void SoldierGroundEnterGetUp_2F(StageActor *arg0) {
    arg0->state = 0xE;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc02_000_801A6C5C);
    StopWithGravity(arg0);
    arg0->hitState = 0xAA10;
}

void SoldierGroundGetUp_2F(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            o->stateCount = 1;
            SetScript(o, &D_sc02_000_801A629C);
            o->timer = 0xA;
        }
        break;
    case 1:
        if (TickTimer(o) == 0) {
            break;
        }
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            return;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc02_000_8018E68C);
        SetScript(o, &D_sc02_000_801A648C);
        break;
    }
}

void SoldierGroundEnterDropOut_2F(StageActor *arg0) {
    func_80130740(arg0, (s32) &D_sc02_000_8018E78C);
    arg0->timer = 0x1E;
    arg0->vel[2].w = 0;
    arg0->vel[0].w = 0;
    arg0->state = 0xF;
    arg0->hitState = 0;
}

s32 SoldierGroundEnterSquashed_2F(StageActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 0x10;
    arg0->stateCount = 0;
    arg0->hitState = 0;
    arg0->timer = 0;
    SetScript(arg0, (s32) &D_sc02_000_801A6F44);
    temp_v1 = arg0->model;
    arg0->animTimer = 0;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->model->scale.vy = 0x100;
    return PlaySoundId(0x436, 0);
}

void SoldierGroundRunAhead_2F(StageActor *o) {
    u16 m;
    s32 f;
    u8 *p;
    s32 d;
    s32 near;
    ModelObj *q;
    Player *pl;
    pl = &g_Player;
    m = (u16)o->param;
    f = 1;
    if (m != 0x505 && m != 0x506) f = (m & 0xFF00) == 0x700;
    if (!f) {
        near = 0;
    } else {
        p = (u8 *)FindActorByKind(0x298);
        if (p != 0) {
            if (AF(p, u16, 2) != 2) {
                near = 0;
            } else {
                d = AF(p, s16, 0xE) - o->pos[2].h.i;
                if (d < 0) d = -d;
                near = d < 0x20;
            }
        }
    }
    if (near) {
        o->state = 0x10;
        o->stateCount = 0;
        o->hitState = 0;
        o->timer = 0;
        SetScript(o, &D_sc02_000_801A6F44);
        q = o->model;
        o->animTimer = 0;
        q->flags |= 0x10;
        o->model->scale.vy = 0x100;
        PlaySoundId(0x436, 0);
        return;
    }
    switch (o->stateCount) {
    case 0:
        if (pl->pos[2].h.i > D_sc02_000_8018E794) {
            o->stateCount = 1;
            SetForwardVelocity(o, 0xFFF60000);
        }
        break;
    case 1:
        if (--o->unkFC <= 0) {
            SpawnKind1C(o, 0);
            o->unkFC = 8;
        }
        MoveOnGround(o);
        if (o->pos[2].h.i < D_sc02_000_8018E796 || o->pos[2].h.i - pl->pos[2].h.i < 0x80) {
            o->param = 0;
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                return;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc02_000_8018E68C);
            SetScript(o, &D_sc02_000_801A648C);
        }
        break;
    }
}

void SoldierGroundInit_2F(StageActor *arg0) {
    s32 idx;
    ActorInit *p;
    u16 m;
    s32 f;
    s32 pad[4];

    if (SetupActor(arg0, &D_sc02_000_8018E990) == 0) {
        return;
    }
    idx = (s16)(u16)arg0->param >> 8;
    InitModel(arg0->model, D_sc02_000_8018E960[idx]);
    p = D_sc02_000_8018E7C0[idx];
    arg0->init = p;
    arg0->hp = *(u16 *)p;
    SpawnShadow(arg0);
    SnapToGround(arg0);
    arg0->prev[0].w = arg0->pos[0].w;
    arg0->prev[1].w = arg0->pos[1].w;
    arg0->prev[2].w = arg0->pos[2].w;
    arg0->work100 = 0;
    arg0->params = &D_sc02_000_8018E6BC;
    m = (u16)arg0->param;
    f = 1;
    if (m != 0x505 && m != 0x506) f = (m & 0xFF00) == 0x700;
    if (f) {
        arg0->unk86 = 0xB4;
    }
    switch ((s16)(u16)arg0->param >> 8) {
    case 0:
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip0;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc02_000_8018E68C);
        SetScript(arg0, &D_sc02_000_801A648C);
    skip0:
        if ((u16)arg0->param & 0x80) {
            arg0->hitState = 0xAA10;
            arg0->state = 1;
            arg0->stateCount = 2;
            arg0->hitCode = 0;
            arg0->timer = 0x1E;
            SetScript(arg0, &D_sc02_000_801A6534);
            arg0->unkFC = 0;
        }
        break;
    case 1:
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip1;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc02_000_8018E68C);
        SetScript(arg0, &D_sc02_000_801A648C);
    skip1:
        break;
    case 2:
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip2;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc02_000_8018E68C);
        SetScript(arg0, &D_sc02_000_801A648C);
    skip2:
        break;
    case 3:
        arg0->pos[0].h.i = D_sc02_000_8018E7A8[AF(arg0, u8, 0x70)][0];
        arg0->pos[1].h.i = D_sc02_000_8018E7A8[AF(arg0, u8, 0x70)][1];
        arg0->pos[2].h.i = D_sc02_000_8018E7A8[AF(arg0, u8, 0x70)][2];
        arg0->state = 9;
        arg0->stateCount = 0;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        arg0->model->rot.vy = 0;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetScript(arg0, &D_sc02_000_801A629C);
        break;
    case 4:
        arg0->model->rot.vy = rand() & 0xFFF;
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip4;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc02_000_8018E68C);
        SetScript(arg0, &D_sc02_000_801A648C);
    skip4:
        break;
    case 5:
        SoldierGroundStartThrows_2F(arg0);
        break;
    case 6:
        arg0->state = 0xD;
        arg0->stateCount = 0;
        arg0->hitState = 0;
        arg0->timer = 0x10;
        SetScript(arg0, &D_sc02_000_801A6534);
        break;
    case 7:
        arg0->state = 0x11;
        arg0->stateCount = 0;
        arg0->hitState = 0;
        SetScript(arg0, &D_sc02_000_801A6534);
        arg0->timer = 0;
        UpdateModelZYX(arg0);
        break;
    }
    arg0->work24[0] = arg0->pos[0].h.i;
    arg0->work24[1] = arg0->pos[1].h.i;
    arg0->work24[2] = arg0->pos[2].h.i;
}

void SoldierGroundMain_2F(StageActor *o) {
    ModelObj *p;
    s32 a;
    if (o->hitState & 1) {
        SoldierGroundOnHit_2F(o);
    }
    if (((u16)o->param & 0x400) && D_801270D8 != 0 && o->state != 10) {
        o->state = 10;
        AF(o, s16, 0x98) = 0;
        AF(o, s32, 0x1C) = 0x3C;
        AF(o, s16, 0x5C) = 0;
        o->model->rot.vy = (((ratan2(o->pos[2].h.i - D_sc02_000_8018E6D0, D_sc02_000_8018E6CC - o->pos[0].h.i) - 0x400) & 0xFFF) + 0x800) & 0xFFF;
        if (o->pos[0].h.i > 0x180) {
            p = o->model;
            a = p->rot.vy;
            p->rot.vy = (rand() & 1) ? a - 0x400 : a + 0x400;
        }
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc02_000_8018E718);
        SetScript(o, &D_sc02_000_801A68A4);
    }
    if (o->kind == 0x2F) {
        D_sc02_000_8018E9C4[o->state](o);
        AF(o, u16, 0xDE)++;
        if (o->unk86 != 0 && --o->unk86 != 0) {
            return;
        }
        if (IsActorFar(o) != 0) {
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 5: case 6:
                DespawnActor(o);
                break;
            case 3: case 7:
                FreeActor(o);
                break;
            case 4:
                D_801270CC--;
                FreeActor(o);
                break;
            }
        }
    }
}

void SoldierGroundAbsorbed_2F(void) {
    func_8012E364();
}

void SoldierGroundUnabsorb_2F(StageActor *arg0) {
    if (EaseScaleNormal() != 0) {
        func_8012E4C8(arg0);
    }
}

void SoldierGroundHold_2F(StageActor *arg0, s32 arg1, s32 arg2) {
    TickTimer(arg0, arg1, arg2);
    if (arg0->timer == 1) {
        SetScript(arg0, (s32) &D_sc02_000_801A6F44);
    }
}

void SoldierGroundBlinkOut_2F(StageActor *o) {
    o->model->unk04 ^= 0x80000000;
    if (TickTimer(o) != 0) {
        DropItem(o);
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    }
}

void SoldierGroundRunOff_2F(StageActor *o) {
    MoveObject(o);
    if (TickTimer(o) != 0) {
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    }
}

void SoldierGroundDropOut_2F(StageActor *o) {
    MoveObject(o);
    if (TickTimer(o) != 0) {
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    }
}

void SoldierGroundSquashed_2F(StageActor *o) {
    s32 n = o->timer + 1;
    o->timer = n;
    if (n >= 0x3D) {
        DropItem();
        switch ((s16)(u16)o->param >> 8) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            DespawnActor(o);
            break;
        case 3:
        case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    } else if (n >= 0x1F) {
        o->model->unk04 ^= 0x80000000;
    }
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0x80;
    D_8012696A = 0x200;
    g_CameraOfsTarget = 0x50;
    D_8012696C = 0;
    D_80126978 = -0xC8;
    D_8012697A = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 0);
    StageCameraDispatch((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
}

void RoomExitActionSetCamera(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x12C;
    g_CameraAngleTarget = -0x80;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
}

void func_sc02_000_80181914(void) {
    D_8012694C += 1;
}

void BoulderCameraSnapStart(arg0)
    s32 arg0;
{
    g_CameraProjTarget = 0x64;
    g_CameraDistTarget = 0x190;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0x800;
    D_80126978 = -0x80;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_8012697A = 0x400;
    D_801274E8 = g_PlayerX;
    SnapCamera((s32) &g_Camera);
    SetCameraUpdate((s32) StageCameraDispatch, 2);
    UpdateCamera();
    D_800B9AB8 = 0xFFB0;
    D_800B9ABA = 0x74;
}

void BoulderCameraChase(void) {
    g_CameraProjTarget = 0x64;
    g_CameraDistTarget = 0x190;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0x800;
    D_80126978 = -0x80;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_8012697A = 0xC8;
    D_801269E4 = 0;
    g_CameraVarA0 = 0;
    D_801274E8 = g_PlayerX;
    SetCameraUpdate((s32) StageCameraDispatch, 2);
}

void func_sc02_000_80181A94(void) {
    func_sc02_000_80181AD4((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void func_sc02_000_80181AD4(s32 arg0) {
    D_801274E8 = g_PlayerX;
    AF(arg0, s32, 0xC) = 0x12C;
    AF(arg0, s32, 0x14) = 0x190;
    AF(arg0, s16, 0x20) = 0x80;
    AF(arg0, s16, 0x22) = 0x800;
    AF(arg0, s16, 0x30) = -0x80;
    AF(arg0, s16, 0x24) = 0;
    AF(arg0, s16, 0x2E) = 0;
    AF(arg0, s16, 0x32) = -0xC8;
    AF(arg0, s32, 0x9C) = 0;
    AF(arg0, u8, 0xA0) = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 2);
}

s32 BoulderCameraSnapDrop(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x190;
    g_CameraAngleTarget = 0x80;
    D_8012696A = 0x800;
    D_80126978 = -0x80;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_8012697A = -0xC8;
    D_801269E4 = 0;
    g_CameraVarA0 = 0;
    D_801274E8 = g_PlayerX;
    SetCameraUpdate((s32) StageCameraDispatch, 2);
    g_CameraAngleTarget = 0x120;
    SnapCamera((s32) &g_Camera);
    return UpdateCamera();
}

void func_sc02_000_80181C10(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x190;
    g_CameraAngleTarget = 0x80;
    D_8012696A = 0x800;
    D_80126978 = -0x80;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_8012697A = -0xC8;
    D_801269E4 = 0;
    g_CameraVarA0 = 0;
    D_801274E8 = g_PlayerX;
    SetCameraUpdate((s32) StageCameraDispatch, 2);
    g_CameraProjTarget = 0x96;
    g_CameraDistTarget = 0x64;
    g_CameraAngleTarget = 0x120;
    D_80126978 = -0x60;
}

void func_sc02_000_80181CE0(arg0)
    s32 arg0;
{
    g_CameraDistTarget = 0x50;
    g_CameraAngleTarget = 0x71;
    D_80126978 = -0x80;
}

void func_sc02_000_80181D0C(void) {
    g_CameraAngleTarget = 0x200;
    D_80126978 = -0x1C0;
}

void StageCameraDispatch(Camera *arg0) {
    D_sc02_000_8018EA0C[arg0->mode]();
}

void StageCameraMode_0(Camera *o) {
    SV8 v;
    s32 a;

    a = ratan2((s16)g_PlayerX, D_80126B66);
    v.x = g_PlayerX;
    v.y = D_80126B62;
    v.z = D_80126B66;
    EaseCameraAroundPointYaw(o, a & 0xFFF, &v.x);
    SetBackdropScrollFromCamera(o);
}

void StageCameraMode_1(void) {
}

void StageCameraMode_2(Camera *o) {
    SV8 v;

    v.x = D_801274E8;
    v.y = D_80126B62;
    v.z = D_80126B66;
    if (v.z >= -0xCFF && v.y >= -0x17F) {
        v.y = -0x180;
    }
    if (v.z < -0x1980) {
        v.z = -0x1980;
    }
    EaseCameraAroundPointYaw(o, 0, &v.x);
}

void EaseCameraAroundPointYaw(Camera *o, s32 a1, s16 *pos) {
    WMtx m;
    SV8 r;
    SV8 out;
    SV8 ang;

    o->proj = (s16)EaseValue(AF(o, s16, 0x8), AF(o, s16, 0xC), 4);
    o->dist = (s16)EaseValue(AF(o, s16, 0x10), AF(o, s16, 0x14), 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    o->base.vrx = o->ofs.x + pos[0];
    o->base.vry = o->ofs.y + pos[1];
    o->base.vrz = o->ofs.z + pos[2];
    ang.x = (u16)o->angle.vx;
    ang.y = (u16)o->angle.vy + a1;
    ang.z = (u16)o->angle.vz;
    SetIdentityRot(&m);
    RotateMatrixZ(&m, ang.z);
    RotateMatrixY(&m, ang.y);
    RotateMatrixX(&m, ang.x);
    m.t[0] = o->ofs.x + pos[0];
    m.t[1] = o->ofs.y + pos[1];
    m.t[2] = o->ofs.z + pos[2];
    r.x = 0;
    r.y = 0;
    r.z = o->dist;
    LocalToWorld(&m, &r, &out);
    o->base.vpx = out.x;
    o->base.vpy = out.y;
    o->base.vpz = out.z;
}

void SetBackdropScrollFromCamera(Camera *o) {
    V3 a, b;
    s32 r;

    a.x = o->base.vrx;
    a.y = 0;
    a.z = o->base.vrz;
    b.x = o->base.vpx;
    b.y = 0;
    b.z = o->base.vpz;
    r = ratan2(o->base.vry - o->base.vpy, VecDist(&a, &b));
    if (r > 0x800) r = 0x1000 - r;
    D_800B9ABA = r * 360 / 1024 + 0xA0;
    D_800B9AB8 = ratan2(a.x - b.x, a.z - b.z) * 640 / 4096 + 0x50;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc02_000_8018EAC4[arg0->unk15]();
}

s32 RoomEntryStep_0(SceneTask *arg0) {
    D_sc02_000_801E8770 = 0;
    StartPlayerAction((s32) RoomEntryActionMain, 0x01000000);
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    if ((FadeStep(0) & 0xFFFF) != 0) {
        D_80126D6C++;
        return 1;
    }
    return 0;
}

void RoomExitTask(SceneTask *arg0) {
    D_sc02_000_8018EACC[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    StartPlayerAction((s32) RoomExitActionMain, 0x01000000);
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
        func_800D0C48(2);
        StartFade(4);
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

s32 RoomExitStep_2(void) {
    return (FadeStep(4) & 0xFFFF) != 0;
}

void func_sc02_000_8018235C(SceneTask *arg0) {
    D_sc02_000_8018EAD8[arg0->unk15]();
}

s32 func_sc02_000_80182398(SceneTask *arg0) {
    D_sc02_000_801E8770 = 0;
    StartPlayerAction((s32) ChaseActionMain, 0x0B000000);
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 func_sc02_000_801823F0(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void func_sc02_000_80182414(SceneTask *arg0) {
    D_sc02_000_8018EAE0[arg0->unk15]();
}

s32 func_sc02_000_80182450(SceneTask *arg0) {
    D_sc02_000_801E8770 = 0;
    StartPlayerAction((s32) func_sc02_000_80183718, 0x0B000000);
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 func_sc02_000_801824A8(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

s32 BoulderOpenExit(arg0, arg1)
s32 arg0;
s32 arg1;
{
    D_sc02_000_801E8770 = 1;
    return 1;
}

void RoomEntryActionMain(Player *arg0) {
    D_sc02_000_8018ED20[arg0->phase]();
}

void RoomEntryActionStep_0(Player *arg0) {
    if (func_800CF854(arg0) != 0) {
        arg0->phase = 5U;
        return;
    }
    SetPlayerMotion(arg0, (s32) &D_800D5A34);
    HidePlayerScene(arg0);
    SetPlayerFlag7E2(arg0);
    arg0->updatePhase = (u8) (arg0->updatePhase + 1);
    arg0->phase = (u8) (arg0->phase + 1);
}

void RoomEntryActionIdle(void) {
}

void RoomEntryActionStep_2(Player *arg0) {
    SpawnEffectOn(0x1A, arg0, 0x04CC04CD, 0);
    arg0->phase = (u8) (arg0->phase + 1);
}

void RoomEntryActionStep_3(Player *arg0) {
    if (FindEffectByKind(arg0, 0x1A) == 0) {
        arg0->message = OpenMessage(arg0->message);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RoomEntryActionStep_4(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->updatePhase = (u8) (arg0->updatePhase - 1);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RoomEntryActionEnd(Player *arg0) {
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
    func_80175414();
}

void RoomExitActionMain(Player *arg0) {
    D_sc02_000_8018ED38[arg0->phase]();
}

void RoomExitActionWalk_0(Player *arg0) {
    arg0->phase = (u8) (arg0->phase + 1);
    arg0->model->rot.vy = 0;
    ClearWalkCount();
    RoomExitActionWalk_1((s32) arg0);
}

s32 RoomExitActionWalk_1(Player *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = AF(g_ActiveCamera, s32, 0xC) + 2;
    AF(g_ActiveCamera, s32, 0xC) = temp_v0;
    AF(g_ActiveCamera, s32, 8) = temp_v0;
    var_v0 = AutoWalkFrames(arg0, 0x1E);
    if (var_v0 != 0) {
        var_v0 = arg0->phase + 1;
        arg0->phase = (u8) var_v0;
    }
    return var_v0;
}

void RoomExitActionEnd(Player *arg0) {
    EndPlayerActionOf(arg0);
}

void PedestalActionMain(Player *arg0) {
    s16 temp_v0;

    if (arg0->action20E < 0) {
        if (RequestBgmPack(0x13) != 0) {
            arg0->action20E = 0;
        }
    }
    if (arg0->action20E > 0) {
        temp_v0 = arg0->action20E - 1;
        arg0->action20E = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            arg0->action20E = -1;
        }
    }
    D_sc02_000_8018ED44[arg0->phase](arg0);
}

void RoomExitActionStep_3(Player *arg0) {
    func_80175454();
    RoomExitActionSetCamera();
    arg0->phase = (u8) (arg0->phase + 1);
}

void RoomExitActionStep_4(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_000_801E6C7C;
    if (StepToward(o, &v) != 0) {
        FillHp();
        FillBp();
        SetFlag80(o);
        SetPlayerMotion(o, &D_sc02_000_8018EAE8);
        StartFaceScript(o, &D_sc02_000_8018ECF0);
        SpawnEffect(0x18, o, 0, 0, 0, 0, 0);
        o->updatePhase++;
        o->phase++;
    }
}

void RoomExitActionStep_5(Player *o) {
    s16 r = EaseAngleStep(o->model->rot.vy, 0xC00, 4);
    if (r == 0) {
        func_800D0C48(0);
        o->action204 = 0;
        AF(o, u8, 0x20C) = 0;
        AF(o, u8, 0x20D) = 0;
        o->animStatus = (u16)o->animTimer;
        o->phase++;
    }
    o->model->rot.vy = ((u16)o->model->rot.vy + r) & 0xFFF;
}

void RoomExitActionStep_6(Player *arg0) {
    RoomExitActionMoveCamera();
    if (arg0->animStatus & 0x800) {
        PlaySe(0x4C8);
    }
    if (arg0->animStatus & 0x1000) {
        PlaySe(0x4C9);
    }
    if (arg0->animStatus & 0x2000) {
        arg0->action20E = 1;
        AF(arg0, u8, 0x20C) = 2;
    }
    if (arg0->animStatus & 0x4000) {
        arg0->faceTimer = (u16) (arg0->faceTimer + 1);
    }
    if (arg0->animStatus == 0x8000) {
        RoomExitActionRestoreCamera((s32) arg0);
        SetPlayerMotion((s32) arg0, (s32) &D_sc02_000_8018EC34);
        StartFaceScript((s32) arg0, (s32) &D_sc02_000_8018ED10);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RoomExitActionStep_7(Player *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->animStatus;
    if (temp_v1 & 0x2000) {
        ClearDisplayFlag20((s32) arg0);
        PlaySe(0x445);
    } else if (temp_v1 & 0x4000) {
        arg0->faceTimer = (u16) (arg0->faceTimer + 1);
    }
    if (arg0->animStatus == 0x8000) {
        arg0->phase = (u8) (arg0->phase + 1);
        arg0->updatePhase = (u8) (arg0->updatePhase - 1);
    }
}

void RoomExitActionStep_8(Player *arg0) {
    if (func_8001B23C(0) != 0) {
        EndPlayerActionOf(arg0);
        LeavePlayerKind(arg0);
        ClearDisplayFlag20(arg0);
        StartPlayerAction((s32) PedestalActionMain_2, 0x01000000);
    }
}

void RoomExitActionMoveCamera(u8 *o) {
    u8 *t = &g_Camera;
    u8 n;

    n = AF(o, u8, 0x20C);
    if (n != 0) {
        AF(o, u8, 0x20C) = --n;
        if (n == 0) {
            AF(o, u8, 0x20D)++;
            *(WA4 *)&g_AltCameras = *(WA4 *)t;
            AF(t, s16, 0x20) = AF(t, s16, 0x18) = 0x71;
            AF(t, s32, 0x14) = AF(t, s32, 0x10) = 0x100;
            AF(t, s16, 0x30) = AF(t, s16, 0x2A) = 0x40;
            AF(t, s16, 0x2C) = 0;
            AF(t, s16, 0x32) = 0;
        }
    }
    switch (AF(o, u8, 0x20D)) {
    case 0:
        break;
    case 1: {
        s16 a = AF(t, s16, 0x2A) - 1;
        s16 b = AF(t, s16, 0x1A) + 0x16;
        AF(t, s16, 0x2A) = a;
        AF(t, s16, 0x30) = a;
        AF(t, s16, 0x1A) = b;
        AF(t, s16, 0x22) = b;
        break;
    }
    }
}

void RoomExitActionRestoreCamera(void) {
    typedef struct { s32 w[0x29]; } BlkA4;

    *(BlkA4 *)&g_Camera = *(BlkA4 *)&g_AltCameras;
}

void PedestalActionMain_2(Player *arg0) {
    D_sc02_000_8018ED5C[arg0->phase]();
}

void PedestalActionStep_2_0(Player *arg0) {
    arg0->status = (s32) ((s32)arg0->status | 0x02000000);
    func_sc02_000_80181914();
    arg0->phase = (u8) (arg0->phase + 1);
}

void PedestalActionStep_2_1(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_000_801E6C84;
    if (WalkToPoint(o, &v) != 0) {
        PlaySoundId(0x4E0, 0);
        PedestalActionCameraShake_2((s32)o);
        o->action204 = 8;
        o->phase++;
    }
}

void PedestalActionStep_2_2(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->action204 = 0x40;
        SetPlayerMotion((s32) arg0, (s32) &D_800D4744);
        arg0->animTable = &D_sc02_000_801A7F50;
        arg0->faceTable = &D_sc02_000_801A7FF0;
        arg0->updatePhase = (u8) (arg0->updatePhase + 1);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void PedestalActionStep_2_3(Player *arg0, s32 arg1) {
    s32 temp_v0;

    PedestalActionCameraShake_2(arg0, arg1);
    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(4, 0x4E0);
        arg0->action204 = 0x40;
        arg0->updatePhase = (u8) (arg0->updatePhase - 1);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void PedestalActionStep_2_4(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->action204 = 0x10;
        func_80142454(-0x80);
        BoulderWake();
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void PedestalActionWait_2(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void PedestalActionWalk_2(Player *o) {
    SV8 v[2];

    v[0] = D_sc02_000_801E6C8C;
    v[1] = D_sc02_000_801E6C94;
    if (WalkToPoint(o, v) != 0) {
        o->phase++;
    }
}

void PedestalActionIdle_2(void) {
}

void PedestalActionStep_2_8(Player *arg0) {
    SpawnObj68(3, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
    arg0->updatePhase = (u8) (arg0->updatePhase + 1);
    SetPlayerMotionIndex(arg0, 0xF);
    SetFallSpeed(arg0, 0);
    arg0->phase = (u8) (arg0->phase + 1);
}

void PedestalActionStep_2_9(Player *o) {
    SV8 v;

    v = D_sc02_000_801E6C9C;
    if (o->pos[1].h.i >= -0xBFF) {
        o->pos[0].h.i = o->respawn[0] = v.x;
        o->pos[1].h.i = o->respawn[1] = v.y;
        o->pos[2].h.i = o->respawn[2] = v.z;
        o->model->rot.vy = 0;
        o->updatePhase--;
        o->phase++;
    } else {
        AddFallSpeedLimited(o, 0x18000);
        SetVelFromPushKeepAxes(o);
        MoveObjByVel(o);
        ApplyFallSpeed(o);
    }
}

void PedestalActionStep_2_10(void) {
    if (D_80126984 >= 0x3E9) {
        D_80126984 -= 0x14;
        D_80126990 -= 0x14;
    }
}

s32 PedestalActionCameraShake_2(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = AF(arg0, s32, 0x204) & 0xF;
    if (var_v0 == 0) {
        var_v0 = StartCameraShake((s32) &D_sc02_000_8018ED88);
    }
    return var_v0;
}

void BoulderSetSceneStep(void) {
    D_80126D6C = 8;
}

void BoulderStartChaseAction(void) {
    EndPlayerActionOf((s32) &g_Player);
    StartPlayerAction((s32) ChaseActionMain, 0x0B000000);
    func_80175414();
}

void ChaseActionMain(Player *arg0) {
    D_sc02_000_8018EDA0[arg0->phase]();
}

void ChaseActionStep_0(Player *o) {
    ClearPlayerActionFlag04(o);
    if (func_800CF854() != 0) {
        func_80175414();
    }
    func_800D1744((s32) &D_sc02_000_8018EA6C);
    o->rotOverrideMask = 2;
    o->animTable = (s32 *) &D_sc02_000_801A7F50;
    o->faceTable = (s32 *) &D_sc02_000_801A7FF0;
    o->rotOverride[1] = 0;
    o->status = (s32)o->status | 0x03000000;
    func_sc02_000_80183A78((s32) o);
    o->phase++;
}

void ChaseActionStep_1(Player *o) {
    s16 t;

    func_sc02_000_801839C4(o);
    func_sc02_000_80183A80(o);
    o->padHeld &= 0x5FFF;
    o->padPressed &= 0x5FFF;
    AF(o, u16, 0xAE) = (AF(o, u16, 0xAE) & 0xFF00) | 0x80;
    if (o->pos[2].h.i < 0x2A00) {
        AF(o, s32, 0x1F8) |= 0x1000000;
        t = g_CameraAngleTarget + 0x22;
        g_CameraAngle = g_CameraAngleTarget = t;
        if (t > 0x38E) {
            g_CameraAngle = g_CameraAngleTarget = 0x38E;
        }
        t = D_8012697A + 10;
        D_80126974 = D_8012697A = t;
        if (t > 0) {
            D_80126974 = D_8012697A = 0;
        }
    }
    if (o->pos[2].h.i < 0x28E0) {
        o->padHeld |= 0x40;
        o->padPressed |= 0x40;
    }
    if (o->pos[2].h.i < 0x28E0 && o->fallSpeed > 0) {
        D_800B9ABA = 0x1E0;
        func_sc02_000_80185EC8();
        FlareChainFree();
        o->action |= 0x1000000;
        o->model->rot.vx = 0x400;
        o->model->rot.vy = 0;
        o->pos[1].h.i = o->respawn[1] = -0x6C0;
        o->pos[0].h.i = o->respawn[0] = 0;
        o->pos[2].h.i = o->respawn[2] = 0x1C7F;
        SetObjPush(o, 0, 0, 0xFFF00000);
        o->action204 = 0x10;
        func_sc02_000_80181A94();
        o->updatePhase++;
        o->phase++;
        func_80175454();
    }
}

void ChaseActionStep_2(Player *arg0) {
    s32 temp_v0;

    AddPushFacing(arg0, 0, 0, 0);
    MoveObjByVel(arg0);
    PlayerAirFxStep(arg0);
    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->model->rot.vx = 0;
        ClearObjPush(arg0);
        arg0->action204 = 0x10;
        arg0->updatePhase = (u8) (arg0->updatePhase - 1);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void ChaseActionStep_3(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        func_sc02_000_80185F24();
        arg0->action204 = 0x30;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void ChaseActionStep_4(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->action204 = 0x30;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void ChaseActionStep_5(Player *arg0) {
    s32 temp_v0;

    arg0->rotOverride[1] = 0x800;
    if (!(arg0->action204 & 0xF)) {
        arg0->padPressed = 0x40;
        arg0->padHeld = 0x40;
    }
    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        func_sc02_000_80185F58();
        arg0->action204 = 0x10;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void ChaseActionStep_6(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        PlaySe(0xA52);
        func_80142454(-0x80);
        arg0->action204 = 1;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void ChaseActionStep_7(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->rotOverride[1] = 0;
        arg0->padPressed = 0x40;
        arg0->padHeld = 0x40;
        EndPlayerActionOf((s32) arg0);
        StartPlayerAction((s32) func_sc02_000_80183718, 0x0B000000);
    }
}

void func_sc02_000_80183718(Player *arg0) {
    D_sc02_000_8018EDC0[arg0->phase]();
}

void func_sc02_000_80183754(Player *arg0) {
    FlareChainFree();
    ClearPlayerActionFlag04(arg0);
    if (func_800CF854() != 0) {
        arg0->action204 = 1;
    } else {
        arg0->action204 = 0;
    }
    arg0->action208 = 0;
    func_800D1744((s32) &D_sc02_000_8018EA90);
    arg0->rotOverrideMask = 2;
    arg0->animTable = &D_sc02_000_801A7F50;
    arg0->faceTable = &D_sc02_000_801A7FF0;
    arg0->rotOverride[1] = 0;
    AF(arg0, s32, 0x44) = (s32) ((s32)arg0->status | 0x03000000);
    D_800B9ABA = 0x1E0;
    func_sc02_000_80183B64(arg0);
    func_sc02_000_80181CE0();
    arg0->phase = (u8) (arg0->phase + 1);
    func_sc02_000_80183C94(arg0);
}

void func_sc02_000_80183814(Player *o) {
    s16 z;

    z = o->pos[2].h.i;
    if (z > 0x1390) {
        AF(o, u16, 0xAE) = 0x8080;
        o->padHeld &= 0x5FBF;
        o->padPressed &= 0x5FBF;
        StepToward(o, &D_sc02_000_8018EDC8);
        D_801274E8 = (u16)o->pos[0].h.i;
    } else if (z < -0x1700) {
        u16 *p = &D_801274E8;
        *p = EaseValueFrac((s16)*p, 0, 10, 1);
    }
    switch (o->action208) {
    case 0:
        if (o->pos[2].h.i < 0x1700) {
            func_sc02_000_80181D0C();
            o->action208++;
        }
        break;
    case 1:
        if (o->pos[2].h.i < 0x1380) {
            func_sc02_000_80181C10();
            o->action208++;
            func_80175414();
        }
        break;
    }
    if (o->action204 != 0) {
        o->action204--;
        return;
    }
    func_sc02_000_801839C4(o);
    func_sc02_000_80183BA4(o);
    func_sc02_000_80183C9C(o);
    if ((u16)((u16)o->pos[2].h.i - 1) < 0xEFF) {
        D_800B9AAC = 0x7FFF;
    }
    if (o->pos[2].h.i < 0 && o->pos[2].h.i < -0x1950 && D_sc02_000_801E8770 != 0) {
        func_800D1724(&D_sc02_000_8018EA48);
    }
}

void func_sc02_000_801839C4(Player *o) {
    o->action &= 0xFEFFFFFF;
    o->padHeld &= 0xFF40;
    o->padPressed &= 0xFF40;
    switch (o->padType) {
    case 0x41:
        o->padHeld &= 0xAFFF;
        o->padPressed &= 0xAFFF;
        o->padHeld |= 0x4000;
        o->padPressed |= 0x4000;
        break;
    case 0x53:
    case 0x73:
        AF(o, u16, 0xAE) = o->stick[0] | 0xFF00;
        break;
    }
}

void func_sc02_000_80183A78(Player *arg0) {
    AF(arg0, u8, 0x20C) = 0;
}

void func_sc02_000_80183A80(Player *arg0) {
    s16 d;
    d = D_sc02_000_8018EDD0[AF(arg0, u8, 0x20C)];
    if (d != 0) {
        d = d - (u16)arg0->pos[2].h.i;
        if (d < 0) {
            d = -d;
        }
        if (d < 0x180) {
            arg0->message = OpenMessage(&D_sc02_000_801A7CB0);
            switch (AF(arg0, u8, 0x20C)) {
            case 0:
                PlaySe(0x5A1);
                break;
            case 1:
                PlaySe(0x5F1);
                break;
            case 2:
                PlaySe(0x5F2);
                break;
            }
            AF(arg0, u8, 0x20C)++;
        }
    }
}

void func_sc02_000_80183B64(Player *arg0) {
    AF(arg0, s16, 0x20E) = (s16) (D_800A5E94 << 8);
    AF(arg0, s16, 0x210) = (s16) (D_800A5E95 << 8);
    arg0->action210[1] = (s16) (D_800A5E96 << 8);
}

void func_sc02_000_80183BA4(Player *o) {
    o->action20E += 0x30;
    if (AF(o, u8, 0x20F) >= 0xFF) {
        AF(o, u8, 0x20F) = 0xFE;
    }
    o->action210[0] += 0x10;
    if (AF(o, u8, 0x211) > 0x90) {
        AF(o, u8, 0x211) = 0x90;
    }
    o->action210[1] -= 0x10;
    if (AF(o, u8, 0x213) < 0x20) {
        AF(o, u8, 0x213) = 0x20;
    }
    SetLightColorUnchecked(0, AF(o, u8, 0x20F), AF(o, u8, 0x211), AF(o, u8, 0x213));
    g_AmbientColor[0] += 3;
    if (g_AmbientColor[0] > 0x1000) {
        g_AmbientColor[0] = 0x1000;
    }
    SetAmbientColor(g_AmbientColor[0], D_800AE7E2, D_800AE7E4);
}

void func_sc02_000_80183C94(Player *arg0) {
    AF(arg0, u8, 0x20C) = 0;
}

void func_sc02_000_80183C9C(Player *arg0) {
    s16 d;
    d = D_sc02_000_8018EDD8[AF(arg0, u8, 0x20C)];
    if (d != 0) {
        d = d - (u16)arg0->pos[2].h.i;
        if (d < 0) {
            d = -d;
        }
        if (d < 0x180) {
            arg0->message = OpenMessage(&D_sc02_000_801A7CB0);
            switch (AF(arg0, u8, 0x20C)) {
            case 0:
                PlaySe(0x5A1);
                break;
            case 1:
                PlaySe(0x5F1);
                break;
            case 2:
                PlaySe(0x5F2);
                break;
            }
            AF(arg0, u8, 0x20C)++;
        }
    }
}

void PedestalActionFxMain(u8 *o) {
    typedef struct { VoidFn f[3]; } Fn3;
    Fn3 t = *(Fn3 *)D_sc02_000_801E6CA4;
    t.f[AF(o, u16, 2)]();
}

void PedestalActionFxInit(u8 *o) {
    u8 *p;
    ModelObj *c;

    p = AF(o, u8 *, 0x4C);
    c = (u8 *)AllocModel6To16();
    AF(o, u8 *, 0x20) = c;
    if (c != 0) {
        InitModel(c, &D_sc02_000_801DFBA8);
        c->pose = &D_sc02_000_801DF720;
        c->unk04 |= 0x40;
        ObjLocalToWorld16(p, o + 4);
        AF(AF(o, u8 *, 0x20), W32, 0x34) = AF(AF(p, u8 *, 0x20), W32, 0x34);
        SetObjTimer(o, 0x10);
        NextObjState(o);
    }
}

void PedestalActionFxStep_1(s32 arg0) {
    if (TickObjTimer(arg0) != 0) {
        SetObjTimer(arg0, 0x10);
        SetObjPush(arg0, 0, 0x40000, 0);
        NextObjState(arg0);
    }
}

void PedestalActionFxStep_2(s32 arg0) {
    AddObj68PushFacing(arg0, 0, 0x1C000, 0);
    MoveObj68(arg0);
    if (TickObjTimer(arg0) != 0) {
        FreeObj68(arg0);
    }
}

void BoulderMain(StageActor *arg0) {
    D_sc02_000_8018F1B4[arg0->state]();
    if ((u16) arg0->state >= 0xAU) {
        func_8013D064();
    }
}

void BoulderInit(StageActor *o) {
    ModelObj *r;
    u32 i;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    for (i = 0; i < 26; i++) {
        D_sc02_000_8018F07C[i].v[5] = 0;
    }
    D_sc02_000_801E8010 = 0;
    InitModel(r, &D_sc02_000_801AF280);
    SetModelCullBox(r, 0x800, 0x800);
    SetScript(o, &D_sc02_000_8018EDDC);
    AF(o, s16, 0xF8) = 1;
    AF(o, s16, 0xFA) = 0;
    if (D_800B9A0E == 0) {
        func_8013C414(&D_sc02_000_801AFAE8, &D_sc02_000_801B6AD0);
        o->state = o->state + 1;
    } else if (D_800B9A0E == 1) {
        BoulderCameraSnapStart();
        AF(o->model, s16, 0x14) = -0x400;
        D_sc02_000_801E8820 = 0x3E8;
        o->pos[1].h.i = -0x3F4;
        o->pos[2].h.i = 0x3C98;
        o->pos[0].h.i = 0;
        o->state = 9;
    } else {
        BoulderCameraSnapDrop();
        AF(o->model, s16, 0x14) = -0x400;
        D_sc02_000_801E8820 = 0x3E8;
        o->pos[1].h.i = -0x573;
        o->pos[2].h.i = 0x1C59;
        AF(o, s16, 0xDC) = 0x10;
        o->vel[2].w = 0xFFFE0000;
        o->accel[2] = -0x4000;
        AF(o, s16, 0xE2) = 2;
        o->pos[0].h.i = 0;
        AF(o, s16, 0xDE) = 0;
        AF(o, s16, 0xE0) = 0;
        o->state = 0x15;
    }
    o->timer = 0;
}

void BoulderIdle(StageActor *arg0) {
    arg0->model->rot.vy = 0xC00;
}

void BoulderShakeStart(StageActor *arg0) {
    AF(arg0, s16, 0xDC) = 0x5A;
    AF(arg0, s16, 0xDE) = 0x3C;
    AF(arg0, s16, 0xE0) = 1;
    arg0->state = (u16) (arg0->state + 1);
}

void BoulderShakeWait(StageActor *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    if (AF(arg0, s16, 0xDE) != 0) {
        temp_v0 = AF(arg0, u16, 0xE0) - 1;
        AF(arg0, u16, 0xE0) = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            StartCameraShake((s32) &D_sc02_000_8018B358);
            AF(arg0, u16, 0xE0) = (u16) ((D_800B99DC[0] & 7) + 3);
        }
        AF(arg0, s16, 0xDE) = (s16) ((u16) AF(arg0, s16, 0xDE) - 1);
    }
    temp_v0_2 = AF(arg0, u16, 0xDC) - 1;
    AF(arg0, u16, 0xDC) = temp_v0_2;
    if ((temp_v0_2 << 0x10) == 0) {
        arg0->state = (u16) (arg0->state + 1);
    }
}

void BoulderGlowStart(StageActor *arg0) {
    SpriteRec *temp_v0;
    SpriteRec *temp_v0_2;

    temp_v0 = AllocSpriteInRange(0x3E, 0x7D);
    arg0->ext0 = temp_v0;
    if (temp_v0 != 0) {
        SetShapeCircle((s32) &D_sc02_000_8018EFF4, 0x50);
        func_8001CD9C(temp_v0, (s32) &D_sc02_000_8018EFF4);
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000040);
    }
    temp_v0_2 = AllocSpriteInRange(0x3E, 0x7D);
    arg0->ext1 = temp_v0_2;
    if (temp_v0_2 != 0) {
        SetShapeCircle((s32) &D_sc02_000_8018EFF4, 0x40);
        func_8001CD9C(temp_v0_2, (s32) &D_sc02_000_8018EFF4);
        temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x50000040);
    }
    D_sc02_000_8018EFF4 = 0xFF;
    D_sc02_000_8018EFF5 = 0x10;
    D_sc02_000_8018EFF6 = 0x10;
    AF(arg0, s16, 0xDC) = 6;
    AF(arg0, s16, 0xDE) = 0xFF;
    arg0->state = (u16) (arg0->state + 1);
}

void BoulderGlowFade(StageActor *o) {
    u16 sp10[3];
    s16 t;
    u8 *p;
    u16 n;

    UpdateModelZYX(o);
    if ((u8 *)o->ext0 != 0) {
        LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F034, sp10);
        AF(o->ext0, u16, 8) = sp10[0];
        AF(o->ext0, u16, 0xA) = sp10[1];
        AF(o->ext0, u16, 0xC) = sp10[2];
        AF(o->ext0, u16, 0x10) = (u16)o->model->rot.vx;
        AF(o->ext0, u16, 0x12) = (u16)o->model->rot.vy;
        AF(o->ext0, u16, 0x14) = (u16)o->model->rot.vz;
    }
    if ((u8 *)o->ext1 != 0) {
        LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F03C, sp10);
        AF(o->ext1, u16, 8) = sp10[0];
        AF(o->ext1, u16, 0xA) = sp10[1];
        AF(o->ext1, u16, 0xC) = sp10[2];
        AF(o->ext1, u16, 0x10) = (u16)o->model->rot.vx;
        AF(o->ext1, u16, 0x12) = (u16)o->model->rot.vy;
        AF(o->ext1, u16, 0x14) = (u16)o->model->rot.vz;
    }
    t = AF(o, s16, 0xDC);
    if (t == 0) {
        AF(o, u16, 0xDE) -= 0x40;
        if (AF(o, s16, 0xDE) <= 0) {
            AF(o, u16, 0xDE) = 0;
        }
        D_sc02_000_8018EFF4 = AF(o, u16, 0xDE);
        if (AF(o, s16, 0xDE) == 0) {
            p = (u8 *)o->ext0;
            if (p != 0) {
                AF(p, s16, 0) = 0;
            }
            p = (u8 *)o->ext1;
            if (p != 0) {
                AF(p, s16, 0) = 0;
            }
            n = o->state;
            AF(o, s16, 0xDC) = 0x1000;
            D_sc02_000_801E8738 = 0;
            o->state = n + 1;
        }
    } else {
        AF(o, s16, 0xDC) = t - 1;
    }
}

void BoulderRelease(StageActor *o) {
    SV8 a;
    SV8 b;
    SV8 d;
    SV8 c;
    s32 one;
    ModelObj *p;

    if (D_sc02_000_801E8738 == 0) {
        BoulderSound(0x4D5, 0);
        D_sc02_000_801E8738++;
    }
    UpdateModelZYX(o);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F044, &b);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F04C, &c);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F054, &a);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F05C, &d);
    DrawBoulderGlowQuad(&a, &b, &d, &c);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F044, &b);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F04C, &c);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F064, &a);
    LocalToWorld((u8 *)o->model + 0x34, &D_sc02_000_8018F06C, &d);
    DrawBoulderGlowQuad(&a, &b, &d, &c);
    o->model->rot.vy = 0xC00 - AF(o, u16, 0xDC);
    AF(o, s16, 0xDC) -= 0x100;
    if (AF(o, s16, 0xDC) <= 0) {
        one = 1;
        p = o->model;
        D_sc02_000_801E86BC = one;
        D_sc02_000_801E86C4 = 0;
        p->rot.vy = 0xC00;
        AF(o, s16, 0xDC) = 4;
        D_sc02_000_801E87B0 = AF(o->model, SV8, 0x10);
        *(WMtx *)&D_sc02_000_801E8788 = AF(o->model, WMtx, 0x34);
        SpawnReleaseChunk(o);
        func_8013C360(&D_sc02_000_801B6AD0);
        BoulderSetSceneStep();
        D_801270D8 = one;
        AF(o, s16, 0x2)++;
    }
}

void BoulderBurstStep(StageActor *o) {
    u16 s;

    if (--AF(o, s16, 0xDC) == 0) {
        SetScript(o, &D_sc02_000_8018EDF4);
        AF(o, s16, 0xDC) = 0x3C;
        AF(o, s16, 0xDE) = 0xC;
        s = o->state;
        D_sc02_000_801E8754 = 0x1E;
        o->state = s + 1;
    } else {
        BoulderBurstSpray(o);
    }
}

void BoulderBurstSpray(StageActor *o) {
    SV8 v;
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s32 i;
    s32 t;

    if (--D_sc02_000_801E86BC != 0) {
        return;
    }
    D_sc02_000_801E86BC = (D_800B99DC[0] & 1) + 3;
    D_sc02_000_801E86C0 = D_800B99D8;
    for (i = 0; i < 4; i++) {
        D_sc02_000_801E87B0.y = D_800B99DC[0] & 0xFFF;
        RotMatrixZYX(&D_sc02_000_801E87B0, &D_sc02_000_801E8788);
        if ((D_800B99DC[0] & 3) == 0) {
            t = 0x40 - D_sc02_000_801E86C4;
            D_sc02_000_8018F076 = t - (D_800B99DC[0] & 0x3F);
        } else {
            D_sc02_000_8018F076 = 0x80 - D_sc02_000_801E86C4;
        }
        D_sc02_000_8018F078[0] = -0x1A0 - (D_800B99DC[0] & 0x1C);
        LocalToWorld(&D_sc02_000_801E8788, (SV8 *)(D_sc02_000_8018F078 - 2), &v);
        d.x = v.x;
        d.y = v.y;
        d.z = v.z;
        d.kind = 0x3E;
        d.unk8 = d.flags = 0;
        SpawnActorFromDef(&d, o);
        BoulderSound(0x4D6, 0);
        D_800B99DC[0] += D_sc02_000_801E86C0;
        D_sc02_000_801E86C0++;
    }
    D_sc02_000_801E86C4 += 4;
    StartCameraShake(&D_sc02_000_8018B358);
}

void BoulderReleaseWait(StageActor *arg0) {
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    temp_v0 = D_sc02_000_801E8754 - 1;
    D_sc02_000_801E8754 = temp_v0;
    if (temp_v0 == -1) {
        PlayCdTrack(2);
    }
    temp_v0_2 = AF(arg0, u16, 0xDE) - 1;
    AF(arg0, u16, 0xDE) = temp_v0_2;
    if ((temp_v0_2 << 0x10) == 0) {
        BoulderSound(0x4E1, 0);
    }
    temp_v0_3 = AF(arg0, u16, 0xDC) - 1;
    AF(arg0, u16, 0xDC) = temp_v0_3;
    if ((temp_v0_3 << 0x10) == 0) {
        FreeAllButBoulder();
        SetScript((s32) arg0, (s32) &D_sc02_000_8018EDDC);
        D_sc02_000_801E8820 = 0x3E8;
        BoulderCameraSnapStart();
        arg0->model->rot.vz = -0x400;
        BoulderLoadSeqBlock((s32) &D_sc02_000_801B9230);
        arg0->pos[1].h.i = -0x3F4;
        arg0->pos[0].h.i = 0;
        arg0->pos[2].h.i = 0x3C98;
        arg0->state = (u16) (arg0->state + 1);
        return;
    }
    BoulderBurstSpray((s32) arg0);
}

void BoulderPreRise(StageActor *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void BoulderRise(StageActor *o) {
    u16 s;

    o->model->rot.vy += 0x20;
    o->pos[1].w += -0x60000;
    if (o->pos[1].h.i < -0x4F0) {
        o->vel[2].w = -0xDC000;
        BoulderCameraChase();
        BoulderStartChaseAction();
        AF(o, s16, 0xDC) = 0x10;
        o->vel[2].w = -0xB9999;
        s = o->state;
        D_sc02_000_801E874C = 0x20;
        o->vel[1].w = -0x80000;
        AF(o, s16, 0xDE) = 0;
        D_sc02_000_801E873C = 0;
        o->accel[0] = 0;
        o->accel[1] = 0x8000;
        o->accel[2] = 0;
        o->state = s + 1;
    }
}

void BoulderRoll(StageActor *arg0) {
    s32 unused[6];
    s16 v[4];
    s32 sz;
    s32 flag;
    s32 r;
    u16 t;

    BoulderSpawnAhead();
    BoulderSteerX(arg0);
    if (D_sc02_000_801E873C == 0) {
        arg0->model->rot.vy += D_sc02_000_801E874C;
        if (arg0->pos[2].h.i < D_80126B66 + 0x80) {
            HitPlayerFatal();
            PlaySoundId(4, 0x4DF);
            PlaySoundId(4, 0x4E2);
            D_sc02_000_801E8010 = 1;
        }
        if (BoulderPathMove(arg0, 1) != 0) {
            arg0->vel[2].w = 0xFFF46667;
            arg0->vel[1].w = 0xFFF60000;
            arg0->accel[0] = 0;
            arg0->accel[1] = 0x3000;
            arg0->accel[1] = D_800B99DC[0] + 0x3000;
            arg0->accel[2] = 0;
            StartCameraShake(&D_sc02_000_8018B37C);
            BoulderSound(0x4D7, 0);
            v[0] = (u16)arg0->pos[0].h.i - 0xE1;
            v[1] = (u16)arg0->pos[1].h.i + 0x50;
            v[2] = (u16)arg0->pos[2].h.i;
            SpawnRubblePair(arg0, v);
            v[0] = (u16)arg0->pos[0].h.i + 0xE1;
            SpawnRubblePair(arg0, v);
            D_sc02_000_801E874C += 8;
            BoulderSpawnDebrisRow(arg0);
        } else if (BoulderZoneAt(arg0) == 1) {
            arg0->vel[2].w = 0xFFF4999A;
            arg0->vel[1].w = 0xFFF00000;
            AF(arg0, s16, 0xDE) = 0;
            arg0->accel[0] = 0;
            arg0->accel[1] = 0x30000;
            arg0->accel[2] = 0;
            arg0->state += 1;
        }
        return;
    }
    arg0->timer -= 1;
    arg0->model->rot.vy += 0x80;
    t = AF(arg0, u16, 0xDC) - 1;
    AF(arg0, u16, 0xDC) = t;
    if ((t << 0x10) == 0) {
        AF(arg0, u16, 0xDC) = (D_800B99DC[0] & 3) + 1;
        StartCameraShake(&D_sc02_000_8018B37C);
        BoulderSpawnDebrisRow(arg0);
        if ((u16)((u16)arg0->pos[2].h.i + 0x14FF) < 0x29FF && arg0->timer < 0) {
            SpawnActor(0x67, 0);
            arg0->timer = 8;
        }
    }
    if (((u16)arg0->model->rot.vy & 0xF80) == 0x380) {
        arg0->vel[2].w = 0xFFF46667;
        arg0->vel[1].w = 0xFFE00000;
        arg0->accel[1] = 0x80000;
        arg0->accel[0] = 0;
        arg0->accel[2] = 0;
        AF(arg0, s16, 0xDE) = 0x100;
        arg0->state += 1;
        return;
    }
    if (arg0->pos[2].h.i < D_80126B66 + 0x80) {
        HitPlayerFatal();
        PlaySoundId(4, 0x4DF);
        PlaySoundId(4, 0x4E2);
        D_sc02_000_801E8010 = 1;
    }
    if (BoulderPathMove(arg0, 0) == 0) {
        arg0->vel[1].w = 0xFFE00000;
        AF(arg0, s16, 0xDE) = 0;
        arg0->accel[0] = 0;
        arg0->accel[1] = 0x40000;
        arg0->accel[2] = 0;
        arg0->state += 1;
        return;
    }
    r = BoulderZoneAt(arg0);
    if (r == 1 || AF(arg0, s16, 0xDE) == 1) {
        arg0->vel[2].w = 0xFFF4999A;
        arg0->vel[1].w = 0xFFE00000;
        arg0->accel[1] = 0x40000;
        AF(arg0, s16, 0xDE) = 0;
        arg0->accel[0] = 0;
        arg0->accel[2] = 0;
        arg0->state += 1;
        if ((u16)((u16)arg0->pos[2].h.i + 0x17BD) < 0x2BC2) {
            BoulderSound(0x4DD, 0);
        }
        BoulderSound(0x4DF, 0x1000);
        return;
    }
    if (r == 2 || AF(arg0, s16, 0xDE) == 2) {
        arg0->vel[2].w = 0;
        arg0->vel[1].w = 0;
        arg0->vel[0].w = 0;
        arg0->accel[2] = 0;
        arg0->accel[1] = 0;
        arg0->accel[0] = 0;
        BoulderSound(0x4D9, 0);
        PlaySoundId(4, 0x4DF);
        PlaySoundId(4, 0x4E2);
        BoulderOpenExit();
        StartCameraShake(&D_sc02_000_8018B358);
        arg0->state += 2;
        return;
    }
    t = AF(arg0, u16, 0xF8) - 1;
    AF(arg0, u16, 0xF8) = t;
    if ((t << 0x10) == 0) {
        AF(arg0, s16, 0xF8) = 8;
        SetRotMatrix(&D_800AF648);
        SetTransMatrix(&D_800AF648);
        v[0] = (u16)arg0->pos[0].h.i;
        v[1] = (u16)arg0->pos[1].h.i;
        v[2] = (u16)arg0->pos[2].h.i;
        gte_ldv0(v);
        gte_rtps();
        gte_stsz(&sz);
        sz = (sz > 0x424) ? 0x424 : sz;
        sz = (sz < 0x64) ? 0x64 : sz;
        if ((u16)(((XY *)((u8 *)arg0 + 0xC))->y + 0x17BD) < 0x2BC2) {
            BoulderSound(0x4E2, (0x7F - (sz - 0x64) / 12) | 0x1000);
            flag = 1;
        } else {
            flag = 0;
        }
        if (flag != AF(arg0, s16, 0xFA) && flag == 0) {
            PlaySoundId(4, 0x4E2);
        }
        AF(arg0, s16, 0xFA) = flag;
    }
}

void BoulderAirborne(StageActor *o) {
    s32 r;
    s32 t;

    if (D_sc02_000_801E873C == 0) {
        o->model->rot.vy += D_sc02_000_801E874C;
    } else {
        o->model->rot.vy += 0x80;
    }
    BoulderSpawnAhead(o);
    r = BoulderZoneAt(o);
    if (r != 0) {
        AF(o, s16, 0xDE) = r;
    }
    t = D_800B99D8 & 0xF;
    if (t < 16) {
        r = t;
    } else {
        r = 31 - t;
    }
    o->model->rot.vz = -0x420 - r * 4;
    if (o->pos[2].h.i < D_80126B66 + 0x80) {
        HitPlayerFatal();
        D_sc02_000_801E8010 = 1;
    }
    if (D_sc02_000_801E873C == 0) {
        o->model->rot.vy += D_sc02_000_801E874C;
    } else {
        o->model->rot.vy += 0x80;
    }
    if (BoulderPathMove(o, 1) != 0) {
        StartCameraShake(&D_sc02_000_8018B358);
        o->accel[2] = 0;
        o->accel[1] = 0;
        o->accel[0] = 0;
        o->vel[1].w = 0;
        o->model->rot.vz = -0x400;
        BoulderSpawnDebrisRow(o);
        BoulderSound(AF(o, s16, 0xDE) != 0x100 ? 0x4D7 : 0x4DE, 0);
        BoulderSound(0x4DF, 0x107F);
        o->state--;
    }
}

void BoulderSteerX(StageActor *arg0) {
    s16 temp_a1;

    temp_a1 = arg0->pos[2].h.i;
    if (temp_a1 >= 0x18F5) {
        arg0->pos[0].h.i = 0;
        return;
    }
    if (temp_a1 < 0x150E) {
        arg0->pos[0].h.i = 0x35;
        return;
    }
    arg0->pos[0].h.i = (s16) (((0x18F3 - temp_a1) * 0x35) / 998);
}

void BoulderStopped(void) {
}

void BoulderDropHold(StageActor *arg0) {
    arg0->pos[1].h.i = -0x1B26;
    arg0->pos[0].h.i = 0;
    arg0->pos[2].h.i = 0x1C59;
}

void BoulderDropStart(StageActor *o) {
    s16 n;
    o->vel[0].w = 0;
    o->vel[1].w = 0xB3333;
    o->vel[2].w = 0;
    o->accel[0] = 0;
    o->accel[1] = 0x40000;
    o->accel[2] = 0;
    o->pos[0].h.i = 0;
    o->pos[1].h.i = -0xB26;
    o->pos[2].h.i = 0x1C59;
    o->model->rot.vy = 0;
    n = (s16)o->state;
    D_sc02_000_801E8784 = o;
    o->state = n + 1;
}

void BoulderDropLand(StageActor *arg0) {
    if (BoulderPathMove(arg0, 1) != 0) {
        StartCameraShake((s32) &D_sc02_000_8018B358);
        arg0->vel[1].w = 0xFFE00000;
        arg0->vel[2].w = 0;
        arg0->vel[0].w = 0;
        arg0->accel[0] = 0;
        arg0->accel[1] = 0x40000;
        arg0->accel[2] = 0;
        BoulderSpawnDebrisRow(arg0);
        BoulderSound(0x4D7, 0);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void BoulderDropLandAgain(StageActor *arg0) {
    if (BoulderPathMove(arg0, 1) != 0) {
        StartCameraShake((s32) &D_sc02_000_8018B358);
        BoulderSpawnDebrisRow(arg0);
        BoulderSound(0x4D7, 0);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void BoulderDropRest(void) {
}

void BoulderReglowStart(StageActor *arg0) {
    SpriteRec *temp_v0;
    SpriteRec *temp_v0_2;

    temp_v0 = AllocSpriteInRange(0x3E, 0x7D);
    arg0->ext0 = temp_v0;
    if (temp_v0 != 0) {
        SetShapeCircle((s32) &D_sc02_000_8018EFF4, 0x50);
        func_8001CD9C(temp_v0, (s32) &D_sc02_000_8018EFF4);
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000040);
    }
    temp_v0_2 = AllocSpriteInRange(0x3E, 0x7D);
    arg0->ext1 = temp_v0_2;
    if (temp_v0_2 != 0) {
        SetShapeCircle((s32) &D_sc02_000_8018EFF4, 0x40);
        func_8001CD9C(temp_v0_2, (s32) &D_sc02_000_8018EFF4);
        temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x50000040);
    }
    D_sc02_000_8018EFF4 = 0xFF;
    D_sc02_000_8018EFF5 = 0x10;
    D_sc02_000_8018EFF6 = 0x10;
    AF(arg0, s16, 0xDC) = 6;
    AF(arg0, s16, 0xDE) = 0xFF;
    arg0->state = (u16) (arg0->state + 1);
}

void BoulderReglowFade(StageActor *arg0) {
    u16 sp10[3];
    s16 temp_v0;
    u16 temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    UpdateModelZYX(arg0);
    if (arg0->ext0 != NULL) {
        LocalToWorld(AF(arg0, void *, 0x20) + 0x34, (s32) &D_sc02_000_8018F034, (s32) sp10);
        AF(arg0->ext0, u16, 8) = sp10[0];
        AF(arg0->ext0, u16, 0xA) = sp10[1];
        AF(arg0->ext0, u16, 0xC) = sp10[2];
        AF(arg0->ext0, u16, 0x10) = (u16) (u16)arg0->model->rot.vx;
        AF(arg0->ext0, u16, 0x12) = (u16) (u16)arg0->model->rot.vy;
        AF(arg0->ext0, u16, 0x14) = (u16) (u16)arg0->model->rot.vz;
    }
    if (arg0->ext1 != NULL) {
        LocalToWorld((s32) (AF(arg0, void *, 0x20) + 0x34), (s32) &D_sc02_000_8018F03C, (s32) sp10);
        AF(arg0->ext1, u16, 8) = sp10[0];
        AF(arg0->ext1, u16, 0xA) = sp10[1];
        AF(arg0->ext1, u16, 0xC) = sp10[2];
        AF(arg0->ext1, u16, 0x10) = (u16) (u16)arg0->model->rot.vx;
        AF(arg0->ext1, u16, 0x12) = (u16) (u16)arg0->model->rot.vy;
        AF(arg0->ext1, u16, 0x14) = (u16) (u16)arg0->model->rot.vz;
    }
    temp_v0 = AF(arg0, s16, 0xDC);
    if (temp_v0 == 0) {
        temp_v0_2 = AF(arg0, u16, 0xDE) - 0x20;
        AF(arg0, u16, 0xDE) = temp_v0_2;
        if ((temp_v0_2 << 0x10) <= 0) {
            AF(arg0, u16, 0xDE) = 0U;
        }
        (*(s8 *)&D_sc02_000_8018EFF4) = (s8) AF(arg0, u16, 0xDE);
        if ((s16) AF(arg0, s16, 0xDE) == 0) {
            temp_v0_3 = arg0->ext0;
            if (temp_v0_3 != NULL) {
                AF(temp_v0_3, s16, 0) = 0;
            }
            temp_v0_4 = arg0->ext1;
            if (temp_v0_4 != NULL) {
                AF(temp_v0_4, s16, 0) = 0;
            }
            AF(arg0, s16, 0xDC) = 0x2E;
            arg0->state = (u16) (arg0->state + 1);
        }
    } else {
        AF(arg0, s16, 0xDC) = (s16) (temp_v0 - 1);
    }
}

void BoulderSpinUpStart(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = AF(arg0, u16, 0xDC) - 1;
    AF(arg0, u16, 0xDC) = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        AF(arg0, u16, 0xDC) = 0x10U;
        arg0->vel[2].w = 0xFFFE0000;
        arg0->accel[2] = -0x4000;
        AF(arg0, s16, 0xE2) = 2;
        AF(arg0, s16, 0xDE) = 0;
        AF(arg0, s16, 0xE0) = 0;
        D_sc02_000_801E873C = 1;
        D_sc02_000_801E8750 = 0;
        func_8013D164();
        arg0->state = (u16) (arg0->state + 1);
    }
}

void BoulderSpinUp(StageActor *o) {
    s16 h;
    u32 r;

    BoulderPathMove(o, 0);
    o->model->rot.vy += AF(o, s16, 0xE0);
    h = AF(o, s16, 0xE0);
    if (h >= 0x80) {
        AF(o, s16, 0xE0) = 0x80;
    } else {
        AF(o, s16, 0xE0) = h + AF(o, s16, 0xE2);
    }
    D_sc02_000_801E8750 += 0x27D7D;
    r = (u32)D_sc02_000_801E8750 >> 16;
    if (r >= 0x80) {
        r = 0x7F;
    }
    BoulderSound(0x4DF, r + 0x1000);
    if (o->vel[2].w < -0xB9999) {
        o->vel[2].w = -0xB9999;
        o->state = 0xB;
        BoulderSound(0x4DF, 0x107F);
    }
}

void DrawBoulderGlowQuad(SV8 *a, SV8 *b, SV8 *c, SV8 *d) {
    s32 xy[3];
    s32 flag;
    s32 otz;
    u8 *p;
    u32 *row;

    SetRotMatrix(&D_800AF648);
    SetTransMatrix(&D_800AF648);
    gte_ldv3(a, b, c);
    gte_rtpt();
    gte_stflg(&flag);
    if (flag & 0x7F85E000) {
        return;
    }
    p = g_PrimNext;
    gte_stsxy3c(xy);
    gte_ldv0(d);
    gte_rtps();
    AF(p, u8, 3) = 8;
    AF(p, u8, 7) = 0x3A;
    AF(p, s32, 8) = xy[0];
    AF(p, s32, 0x10) = xy[1];
    AF(p, s32, 0x18) = xy[2];
    gte_stsxy(p + 0x20);
    gte_stszotz(&otz);
    AF(p, u8, 0x1C) = AF(p, u8, 0xC) = 0xFF;
    AF(p, u8, 0x14) = AF(p, u8, 4) = 0;
    AF(p, u8, 0x1D) = AF(p, u8, 0x15) = AF(p, u8, 0xD) = AF(p, u8, 5) = 0;
    AF(p, u8, 0x1E) = AF(p, u8, 0x16) = AF(p, u8, 0xE) = AF(p, u8, 6) = 0;
    row = g_WorldOtTable[D_800B9A02];
    ((PTag *)p)->addr = ((PTag *)&row[otz])->addr;
    ((PTag *)&row[otz])->addr = (u32)p;
    p += 0x24;
    SetDrawMode(p, 0, 0, GetTPage(0, 1, 0, 0) & 0xFFFF, 0);
    ((PTag *)p)->addr = ((PTag *)&row[otz])->addr;
    ((PTag *)&row[otz])->addr = (u32)p;
    g_PrimNext = p + 0xC;
}

void BurstPieceMain(StageActor *arg0) {
    D_sc02_000_8018F2E0[arg0->state]();
}

void BurstPieceInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc02_000_8018F210);
    SetScript((s32) arg0, (s32) &D_sc02_000_8018F288);
    AF(arg0, s16, 0xDC) = 0xA;
    arg0->state = (u16) (arg0->state + 1);
}

void BurstPieceStep(StageActor *arg0, s32 arg1) {
    u16 temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AF(arg0, u16, 0xDC) - 1;
    AF(arg0, u16, 0xDC) = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    temp_v1 = arg0->model;
    temp_v1->scale.vz = -0x8000;
    temp_v1->scale.vy = -0x8000;
    temp_v1->scale.vx = -0x8000;
}

s32 BoulderPathMove(StageActor *arg0, s32 arg1) {
    UV4 a;
    UV4 b;
    s32 r;

    a.x = (u16)arg0->prev[0].h.i;
    a.y = (u16)arg0->prev[1].h.i + 0x51;
    a.z = (u16)arg0->prev[2].h.i;
    AF(arg0, V3, 0x10).x += AF(arg0, V3, 0x44).x; AF(arg0, V3, 0x10).y += AF(arg0, V3, 0x44).y; AF(arg0, V3, 0x10).z += AF(arg0, V3, 0x44).z; AF(arg0, V3, 4).x += AF(arg0, V3, 0x10).x; AF(arg0, V3, 4).y += AF(arg0, V3, 0x10).y; AF(arg0, V3, 4).z += AF(arg0, V3, 0x10).z;
    b.x = (u16)arg0->pos[0].h.i;
    b.y = (u16)arg0->pos[1].h.i + 0x51;
    b.z = (u16)arg0->pos[2].h.i;
    r = CollidePath(&a, &b, arg1);
    arg0->pos[0].h.i = b.x;
    arg0->pos[1].h.i = b.y - 0x51;
    arg0->pos[2].h.i = b.z;
    if (r & 0x6000) {
        arg0->vel[1].w = 0;
    }
    return r;
}

s32 BoulderZoneAt(StageActor *o) {
    s32 v = o->pos[2].h.i;

    if (v >= 0x3057 && v < 0x3087) return 1;
    if (v >= 0x2D37 && v < 0x2D47) return 1;
    if (v >= 0x377 && v < 0x387) return 1;
    if (v >= 0x177 && v < 0x187) return 1;
    if (v >= -0xB54 && v < -0xB44) return 1;
    if (v >= -0xF31 && v < -0xF31 + 0x1B3) return 1;
    if (v >= -0x17E4 && v < -0x17D4) return 2;
    if (v >= -0x77E && v < -0x77E + 0x28E) return 1;
    if (v >= -0x99A && v < -0x99A + 0x10A) return 1;
    if (v >= -0x1391 && v < -0x1391 + 0x197) return 1;
    return 0;
}

void FreeAllButBoulder(void) {
    u32 i;
    s32 j;
    u16 t;

    for (i = 0; i < 0x60; i++) {
        j = i * 0x10C;
        t = AF(&g_Actors, u16, j);
        if (t != 0 && t != 0x29) {
            FreeActor((u8 *)&g_Actors + j);
        }
    }
}

s32 BoulderWake(void) {
    s32 t = FindOtherActorByKind(0, 0x29);
    if (t == 0) {
        return 0;
    }
    AF(t, s16, 2) = 4;
    return 1;
}

void func_sc02_000_80185EC8(void) {
    s32 temp_v0;

    temp_v0 = FindOtherActorByKind(0, 0x29);
    if (temp_v0 != 0) {
        PlaySoundId(4, 0x4DF);
        AF(temp_v0, s16, 0xA) = -0x1B26;
        AF(temp_v0, s16, 0xE) = 0x1C59;
        AF(temp_v0, s16, 6) = 0;
        AF(temp_v0, s16, 2) = 0xE;
    }
}

void func_sc02_000_80185F24(void) {
    s32 temp_v0;

    temp_v0 = FindOtherActorByKind(0, 0x29);
    if (temp_v0 != 0) {
        AF(temp_v0, s16, 2) = 0xF;
    }
}

void func_sc02_000_80185F58(void) {
    s32 temp_v0;

    temp_v0 = FindOtherActorByKind(0, 0x29);
    if (temp_v0 != 0) {
        AF(temp_v0, s16, 2) = 0x13;
    }
}

void BoulderSpawnAhead(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    u32 i;
    s32 lim;

    lim = o->pos[2].h.i - 0x400;
    for (i = 0; i < 26; i++) {
        if (D_sc02_000_8018F07C[i].v[5] == 0 && D_sc02_000_8018F07C[i].v[2] < lim
            && D_sc02_000_8018F07C[i].v[2] + 16 >= lim) {
            d.x = D_sc02_000_8018F07C[i].v[0];
            d.y = D_sc02_000_8018F07C[i].v[1];
            d.z = D_sc02_000_8018F07C[i].v[2];
            d.kind = D_sc02_000_8018F07C[i].v[3];
            d.unk8 = D_sc02_000_8018F07C[i].v[4];
            d.flags = 0;
            SpawnActorFromDef(&d, o);
            D_sc02_000_8018F07C[i].v[5] = 1;
        }
    }
}

void ReleaseChunkMain(StageActor *arg0) {
    D_sc02_000_8018F2E8[arg0->state]();
}

void ReleaseChunkInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_000_801DF700);
    SetModelCullBox(temp_v0, 0x800, 0x800);
    SetScript((s32) arg0, (s32) &D_sc02_000_8018EFDC);
    arg0->vel[1].w = 0xFFFC0000;
    arg0->accel[1] = 0x20000;
    arg0->accel[0] = 0;
    arg0->accel[2] = 0;
    AF(arg0, s16, 0xDC) = 0x40;
    arg0->state = (u16) (arg0->state + 1);
}

void ReleaseChunkFly(StageActor *arg0, s32 arg1) {
    u16 temp_v0;

    MoveObject(arg0, arg1);
    temp_v0 = AF(arg0, u16, 0xDC) - 1;
    AF(arg0, u16, 0xDC) = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        FreeActor(arg0);
    }
}

void SpawnReleaseChunk(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;

    d.x = 0;
    d.y = -0xF70;
    d.z = 0;
    d.kind = 0x41;
    d.unk8 = d.flags = 0;
    SpawnActorFromDef(&d, o);
}

s32 BoulderLoadSeqBlock(s32 arg0) {
    return func_8013BD34();
}

s32 BoulderSound(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = D_sc02_000_801E8010;
    if (var_v0 == 0) {
        var_v0 = PlaySoundId(arg0 & 0xFFFF, arg1 & 0xFFFF);
    }
    return var_v0;
}

void SpawnArenaEnemy(void) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    SV8 v;
    UXY w;
    UXY x;
    s32 *p = &D_801270D0;

    *p += 1;
    if (*p >= 0x3C && D_801270CC < D_sc02_000_8018F2F0 && g_PlayerAction == 0) {
        *p = 0;
        v.x = g_PlayerX;
        v.y = D_80126B62;
        v.z = D_80126B66;
        AngleToVec2(&w, (ratan2(D_800D391C - v.z, v.x - AF(&D_800D3918, s16, 0)) - 0x400) & 0xFFF, 0x110);
        x = w;
        d.x = x.s.x;
        d.y = -0x1004;
        d.z = x.s.y;
        d.kind = 0x2F;
        d.unk8 = 0x400;
        d.flags = 0;
        d.unkC = 0x7FFF;
        d.unk10 = 0;
        d.unkE = 0;
        if (SpawnActorFromDef(&d, 0) != 0) {
            D_801270CC++;
        }
    }
}

void ArenaSpawnerMain(StageActor *arg0) {
    D_sc02_000_8018F2F4[arg0->state]();
}

void SwitchAreaMain(StageActor *arg0) {
    D_sc02_000_8018F2FC[arg0->state]();
}

void PedestalSpinLight(StageActor *o) {
    SV8 r;
    WMtx m;
    s32 c;
    s32 x;
    s32 k;
    ModelObj *t;

    c = (rand() & 0xF) ? 0x40000000 : 0x50000000;
    t = o->model;
    x = (s32)t->unk04 & 0xCFFFFFFF;
    k = c | 0x40000000;
    t->unk04 = x | k;
    r.x = o->work108 += 0x80;
    r.y = o->work10A += 0x100;
    r.z = 0;
    RotMatrixYXZ(&r, &m);
    r.x = r.y = 0;
    r.z = 0x200;
    ApplyMatrixSV(&m, &r, &r);
    *(s32 *)&D_sc02_000_801E8270 = D_sc02_000_801E8280 = D_sc02_000_801E8290 = r.x;
    D_sc02_000_801E8274 = D_sc02_000_801E8284 = D_sc02_000_801E8294 = r.y;
    D_sc02_000_801E8278 = D_sc02_000_801E8288 = D_sc02_000_801E8298 = r.z;
}

void PedestalStep(StageActor *o) {
    u8 *c;
    s32 *p;
    s16 v;

    PedestalSpinLight(o);
    o->model->rot.vy += 0x10;
    c = (u8 *)o->ext0;
    AF(c, u16, 0x8) = (u16)o->pos[0].h.i;
    AF(c, u16, 0xA) = (u16)o->pos[1].h.i;
    AF(c, u16, 0xC) = (u16)o->pos[2].h.i;
    AF(c, u16, 0x2C) |= 0x10;
    v = D_sc02_000_8018F318 * o->unkFC / 16 + D_sc02_000_8018F314;
    AF(c, s16, 0x18) = AF(c, s16, 0x1A) = AF(c, s16, 0x1C) = v;
    p = &D_801270C8;
    if ((s32)o->message != *p) {
        o->message = *p;
        o->workE0 = 8;
    }
    if (o->workE0 != 0) {
        o->workE0 -= 1;
    } else if (*p != 0) {
        if (o->workFE == 0) {
            PlaySoundId(0x4C6, 0);
            PlaySoundId(0x4CE, 0);
        }
        o->workFE = 1;
        o->model->unk04 |= 0x80000000;
        o->hitState = 0;
        if (DistSqToPlayer(o) < 0x901) {
            StartPlayerAction(PedestalActionMain, 0x01000000);
            D_801270D4 = 1;
            bzero(AF(o, u8 *, 0xCC), 0x84);
            FreeActor(o);
            return;
        }
    } else {
        if (o->workFE == 1) {
            PlaySoundId(0x4C7, 0);
        }
        o->workFE = 0;
        o->hitState = 0x800;
        o->model->unk04 &= 0x7FFFFFFF;
    }
    if ((s32)o->model->unk04 < 0) {
        if (--o->unkFC < 0) {
            o->unkFC = 0;
        }
    } else {
        if (++o->unkFC > 0x10) {
            o->unkFC = 0x10;
        }
    }
}

void PedestalInit(StageActor *o) {
    ModelObj *t;
    ModelObj *s;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    func_8001C810(t, &D_sc02_000_801DCED0);
    AF(o, u8 *, 0x58) = &D_sc02_000_8018F304;
    o->hitState = 0x800;
    o->model->unk04 |= 0x40000000;
    SetModelCullBox(o->model, 0xDC, 0x98);
    o->model->flags |= 0x20;
    AF(o->model, u8 *, 0x80) = &D_sc02_000_801E8270;
    D_sc02_000_801E827D = 0xFF;
    D_sc02_000_801E829E = 0xFF;
    D_sc02_000_801E82AC = 0xFF;
    D_sc02_000_801E827D = 0xFF;
    D_sc02_000_801E828E = 0xFF;
    D_sc02_000_801E828C = 0xFF;
    D_sc02_000_801E827D = 0xFF;
    D_sc02_000_801E827E = 0xFF;
    D_sc02_000_801E827C = 0xFF;
    s = (u8 *)AllocActorModel();
    o->ext0 = s;
    InitModel(s, &D_sc02_000_801DD528);
    s->pose = AF(&D_sc02_000_8018AF28, s32, 0);
    SetModelCullBox(s, 0xDC, 0x98);
    SetScript(o, &D_sc02_000_8018AF28);
    AF(o, s16, 2) = 1;
    AF(o, s16, 0xFC) = 0x10;
    o->message = D_801270C8;
}

void PedestalMain(StageActor *arg0) {
    D_sc02_000_8018F31C[arg0->state]();
}

void SwitchEventMain(StageActor *arg0) {
    D_sc02_000_8018F394[arg0->state]();
}

void SwitchEventInit(StageActor *o) {
    ModelObj *r;
    u16 s;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, 0);
    PlaceObject(o, &D_sc02_000_8018F324);
    o->def->unkC = 0x7FFF;
    s = o->state;
    D_sc02_000_801E8018 = 0;
    o->stateCount = 0;
    o->state = s + 1;
}

void SwitchEventStep(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (D_sc02_000_801E8018 == 0) {
            return;
        }
        StartEvent(o, &D_sc02_000_8018F33C);
        break;
    case 1:
        if (IsEventDone(o) == 0) {
            return;
        }
        EndEvent(o);
        break;
    case 2:
    default:
        return;
    }
    o->stateCount++;
}

void ArenaSpawnerInit(StageActor *arg0) {
    arg0->timer = 0x96;
    arg0->state = (u16) (arg0->state + 1);
    PlaySoundId(0x402, 0);
}

void ArenaSpawnerStep(Mover *arg0, s32 arg1, s32 arg2) {
    if ((arg0->timer != 0) && (TickTimer((s32) arg0, arg1, arg2) != 0)) {
        PlaySoundId(0xD, 0x402);
    }
    SpawnArenaEnemy();
}

void SwitchAreaStep(Mover *o) {
    u8 *p;

    *(B254 *)&D_sc02_000_801E801C = *(B254 *)&g_Player;
    if (DistSqToPlayer(o) <= 0xC40) {
        D_801270C8 = 1;
        D_sc02_000_801E8018++;
        return;
    }
    D_801270C8 = 0;
    for (p = (u8 *)&g_Actors; p < (u8 *)&g_Actors + 0x6480; p += 0x10C) {
        if (AF(p, u16, 0) == 0x2F && AF(p, u16, 2) != 6 && AF(p, u16, 2) != 4 && DistSq((u8 *)o + 4, p + 4) <= 0xC40) {
            D_801270C8 = 1;
            return;
        }
    }
}

void SwitchAreaInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_000_801DCA30);
    SetScript(arg0, (s32) &D_sc02_000_8018AF28);
    arg0->state = 1;
}

void ShatterObstacleMain(StageActor *arg0) {
    D_sc02_000_8018F3AC[arg0->state]();
}

void ShatterObstacleInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_000_801E0294);
    SetModelCullBox(arg0->model, 0xDC, 0xB8);
    AF(arg0, s32 *, 0x58) = &D_sc02_000_8018F39C;
    arg0->hitState = (u16) (arg0->hitState | 0xC00);
    SetScript((s32) arg0, (s32) &D_sc02_000_8018AF28);
    StopMotion((s32) arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void ShatterObstacleWait(StageActor *o) {
    SV8 v;
    StageActor *t;
    u8 *r;
    u8 *q;

    t = o->parent;
    if (t->pos[2].h.i - 0x80 < o->pos[2].h.i) {
        t->workFE = 1;
        v.x = (u16)o->pos[0].h.i;
        v.y = (u16)o->pos[1].h.i - 0x40;
        v.z = (u16)o->pos[2].h.i;
        r = ((u8 *(*)())SpawnKind1CAt)(&v);
        if (r != 0) {
            q = AF(r, u8 *, 0xCC);
            AF(q, s16, 0x18) = AF(q, s16, 0x1A) = 0x5000;
        }
        SpawnRubbleColumn(o);
        PlaySoundId(0x4DC, 0);
        FreeActor(o);
    }
}

void KnockedObstacleMain(StageActor *arg0) {
    D_sc02_000_8018F3C4[arg0->state]();
}

void KnockedObstacleInit(StageActor *o) {
    ModelObj *p;
    u8 *a;

    p = AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    a = &D_sc02_000_801E071C;
    if (o->param != 0) {
        a = &D_sc02_000_801E2164;
    }
    InitModel(p, a);
    SetModelCullBox(o->model, 0x140, 0xF0);
    o->hitData = (s32) &D_sc02_000_8018F3B4 | 0x40000000;
    o->hitState |= 0xC00;
    SetScript((s32) o, (s32) &D_sc02_000_8018AF28);
    o->targetClass = (o->param != 0) ? 1 : 4;
    StopMotion(o);
    o->state++;
}

void KnockedObstacleWait(StageActor *arg0) {
    if ((arg0->parent->pos[2].h.i - 0x10) < arg0->pos[2].h.i) {
        arg0->vel[2].w = 0xFFDBC000;
        arg0->vel[1].w = 0xFFE00000;
        arg0->accel[1] = 0x80000;
        arg0->accel[0] = 0;
        arg0->accel[2] = 0;
        arg0->vel[0].h.i = (s16) (0xF - (D_800B99DC[0] & 0x1F));
        PlaySoundId(0x4D8, 0);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void KnockedObstacleFall(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x100);
    if (MoveCollide((s32) arg0) != 0) {
        arg0->vel[2].w = 0xFFE80000;
        arg0->vel[1].w = 0xFFC80000;
        arg0->accel[0] = 0;
        arg0->accel[1] = 0x80000;
        arg0->accel[2] = 0;
        SpawnKind1C((s32) arg0, 0);
        arg0->unkFC = 0x40;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void KnockedObstacleSpinOut(StageActor *arg0, s32 arg1) {
    u16 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x100);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vz = (u16) ((u16)temp_v1_2->rot.vz + 0x20);
    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    MoveObject((s32) arg0, arg1);
}

void SplitObstacleMain(StageActor *arg0) {
    D_sc02_000_8018F3D4[arg0->state]();
}

void SplitObstacleInit(StageActor *arg0) {
    s32 *var_a1;
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    var_a1 = &D_sc02_000_801E14AC;
    if (arg0->param == 0) {
        var_a1 = &D_sc02_000_801E10B4;
    }
    InitModel(temp_v0, (s32) var_a1);
    SetModelCullBox(arg0->model, 0x140, 0xF0);
    SetScript((s32) arg0, (s32) &D_sc02_000_8018AF28);
    StopMotion((s32) arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void SplitObstacleWait(StageActor *arg0) {
    if ((arg0->parent->pos[2].h.i - 0x80) < arg0->pos[2].h.i) {
        arg0->vel[2].w = 0xFFDBC000;
        arg0->vel[1].w = 0xFFE00000;
        arg0->accel[0] = 0;
        arg0->accel[1] = 0x80000;
        arg0->accel[2] = 0;
        arg0->vel[0].h.i = (s16) (0xF - (D_800B99DC[0] & 0x1F));
        SpawnObstacleShards();
        PlaySoundId(0x4DA, 0);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void SplitObstacleFall(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x100);
    if (MoveCollide((s32) arg0) != 0) {
        arg0->vel[2].w = 0xFFE80000;
        arg0->vel[1].w = 0xFFC80000;
        arg0->accel[0] = 0;
        arg0->accel[1] = 0x80000;
        arg0->accel[2] = 0;
        SpawnKind1C((s32) arg0, 0);
        arg0->unkFC = 0x40;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void SplitObstacleSpinOut(StageActor *arg0, s32 arg1) {
    u16 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x100);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vz = (u16) ((u16)temp_v1_2->rot.vz + 0x20);
    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    MoveObject((s32) arg0, arg1);
}

void BoulderSpawnDebrisRow(StageActor *o) {
    SV8 b;
    SV8 p;
    s32 i;

    b.x = (u16)o->pos[0].h.i - 0xE1;
    b.y = (u16)o->pos[1].h.i + 0x40;
    b.z = (u16)o->pos[2].h.i - 0x75;
    for (i = 0; i < 16; i++) {
        p.y = b.y + D_sc02_000_8018F424[rand() % 3];
        p.z = b.z + D_sc02_000_8018F430[rand() % 5];
        p.x = b.x + i * 32;
        SpawnDebrisSprite(&p, D_sc02_000_8018F3E4[i * 2]);
    }
}

void SpawnObstacleShards(StageActor *o) {
    SpawnDef d;
    s32 r;
    s32 step;
    s32 i;

    r = D_800B99DC[0];
    step = D_800B99D8;
    for (i = 0; i < 8; i++) {
        d.x = (u16)o->pos[0].h.i + (r & 0x1F) - 0x10;
        d.y = (u16)o->pos[1].h.i + ((r & 0x1F0) >> 4) - 0x10;
        d.z = (u16)o->pos[2].h.i;
        d.kind = 0x48;
        if (i >= 4) {
            d.unk8 = 0;
        } else if (i >= 2) {
            d.unk8 = 1;
        } else {
            d.unk8 = 2;
        }
        d.flags = r >> 16;
        SpawnActorFromDef(&d, o);
        r += ++step;
    }
}

void SpawnRubbleColumn(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s32 i;
    s32 off;
    s32 c;
    s32 x;

    c = D_800B99D8;
    i = 0;
    d.z = o->pos[2].h.i;
    off = 0;
    for (; i < 8; i++) {
        x = o->pos[0].h.i;
        d.x = (i & 1) ? x + 0x20 : x - 0x20;
        d.y = o->pos[1].h.i - off;
        d.kind = 0x4D;
        d.unk8 = rand() % 3;
        d.flags = c++;
        off += 0xC;
        SpawnActorFromDef(&d, o);
    }
}

/* PORT NOTE: reads a variable never set, as the original (undefined under cl) */
void SpawnRubblePair(StageActor *o, SV8 *p) {
    SpawnDef d;
    s32 i;
    u16 n;
    s32 x;

    n = D_800B99D8;
    d.z = p->z;
    for (i = 0; i < 2; i++) {
        x = p->x;
        d.x = (i & 1) ? x + 12 : x - 12;
        d.y = p->y - i * 24;
        d.kind = 0x4D;
        if (i >= 2) {
            d.unk8 = 0;
        }
        d.flags = n;
        n++;
        d.unk8 |= 0x100;
        SpawnActorFromDef(&d, o);
    }
}

void ObstacleShardMain(StageActor *arg0) {
    D_sc02_000_8018F460[arg0->state]();
}

extern u8 D_sc02_000_801E0CBC;
extern u8 D_sc02_000_801E087C;
extern u8 D_sc02_000_801E0B5C;

void ObstacleShardInit(StageActor *o) {
    ModelObj *r;
    u8 *p;
    s32 k;
    s32 n;
    s32 y;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    p = &D_sc02_000_801E0CBC;
    if (o->param == 0) {
        p = &D_sc02_000_801E087C;
    } else if (o->param == 1) {
        p = &D_sc02_000_801E0B5C;
    }
    InitModel(o->model, p);
    SetModelCullBox(o->model, 0x140, 0xF0);
    SetScript(o, &D_sc02_000_8018AF28);
    StopMotion(o);
    o->vel[2].w = 0xFFDBC000;
    o->vel[1].w = 0xFFF40000;
    k = D_800B99DC[0];
    n = o->state;
    y = (s16)o->animFlags;
    o->accel[0] = 0;
    o->accel[1] = 0x80000;
    o->accel[2] = 0;
    n++;
    k &= 0x1F;
    o->vel[0].h.i = 0xF - k;
    o->accel[1] = y + 0x80000;
    o->state = n;
}

void ObstacleShardFall(StageActor *arg0) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x100);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vx = (u16) ((u16)temp_v1_2->rot.vx + 0x40);
    if (MoveCollide((s32) arg0) != 0) {
        arg0->vel[2].w = 0xFFE80000;
        arg0->vel[1].w = 0xFFC80000;
        arg0->accel[0] = 0;
        arg0->accel[1] = 0x80000;
        arg0->accel[2] = 0;
        SpawnKind1C((s32) arg0, 0);
        arg0->unkFC = 0x40;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void ObstacleShardSpinOut(StageActor *arg0, s32 arg1) {
    u16 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x100);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vz = (u16) ((u16)temp_v1_2->rot.vz + 0x20);
    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    MoveObject((s32) arg0, arg1);
}

void RubbleMain(StageActor *arg0) {
    D_sc02_000_8018F46C[arg0->state]();
}

void RubbleInit(StageActor *o) {
    ModelObj *t;
    u8 *a;
    s32 lo;
    s32 hi;
    s32 s;
    s32 v;
    s32 r;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    lo = (u16)o->param & 0xFF;
    hi = (u16)o->param & 0xFF00;
    a = &D_sc02_000_801E1B94;
    if (lo == 0) {
        a = &D_sc02_000_801E1714;
    } else if (lo == 1) {
        a = &D_sc02_000_801E1944;
    }
    InitModel(o->model, a);
    SetModelCullBox(o->model, 0x140, 0xF0);
    SetScript(o, &D_sc02_000_8018AF28);
    StopWithHalfGravity(o);
    r = rand();
    if (hi != 0) {
        s = r << 4;
    } else {
        s = r << 5;
    }
    v = (rand() & 1) ? s : -s;
    o->workE0 = o->vel[0].w = v;
    v = 0xFFE70000 - (rand() << 4);
    o->workE8 = o->vel[2].w = v;
    o->timer = 0x60;
    if (hi != 0) {
        o->workE4 = o->vel[1].w = 0xFFDD0000;
        o->accel[1] = o->accel[1] * (rand() % 3 + 3);
        o->stateCount = 3;
    } else {
        v = 0xFFDA0000 - ((rand() & 0xF) << 16);
        o->workE4 = o->vel[1].w = v;
        o->stateCount = 0;
        o->accel[1] = o->accel[1] * 6;
    }
    o->message = o->accel[1];
    o->state++;
}

void RubbleBounce(StageActor *o) {
    SV8 v;

    o->model->rot.vx += 0x40;
    o->model->rot.vy += 0x100;
    o->model->rot.vz += 0x58;
    if (RubblePathMove(o, 1) != 0) {
        o->accel[2] = 0;
        o->accel[0] = 0;
        o->accel[1] = (s32)o->message;
        switch (o->stateCount) {
        case 0:
            v.x = (u16)o->pos[0].h.i;
            v.y = (u16)o->pos[1].h.i;
            v.z = (u16)o->pos[2].h.i;
            SpawnKind1CAt(&v);
            o->vel[0].w = o->workE0 * 2 / 3;
            o->vel[1].w = o->workE4 * 2 / 3;
            o->vel[2].w = o->workE8 * 2 / 3;
            o->timer += 0x40;
            o->stateCount++;
            break;
        case 1:
            v.x = (u16)o->pos[0].h.i;
            v.y = (u16)o->pos[1].h.i;
            v.z = (u16)o->pos[2].h.i;
            SpawnKind1CAt(&v);
            o->vel[0].w = o->workE0 / 3;
            o->vel[1].w = o->workE4 / 3;
            o->vel[2].w = o->workE8 / 3;
            o->stateCount++;
            break;
        case 2:
            o->timer = 0;
            break;
        case 3:
            o->timer = 0x100;
            o->stateCount++;
        case 4:
            v.x = (u16)o->pos[0].h.i;
            v.y = (u16)o->pos[1].h.i;
            v.z = (u16)o->pos[2].h.i;
            SpawnKind1CAt(&v);
            o->vel[0].w = o->workE0;
            o->vel[1].w = o->workE4;
            o->vel[2].w = o->workE8;
            break;
        }
    }
    if (TickTimer(o) == 1 || o->pos[2].h.i < D_80126B66 - 0x200) {
        FreeActor(o);
    }
}

void func_sc02_000_80187DB8(StageActor *o) {
    SV8 v;

    o->model->rot.vy += 0x100;
    o->model->rot.vx += 0x40;
    o->model->rot.vz += 0x58;
    if (RubblePathMove(o, 1) != 0) {
        v.x = o->pos[0].h.i;
        v.y = o->pos[1].h.i;
        v.z = o->pos[2].h.i;
        SpawnKind1CAt(&v);
        o->accel[2] = 0;
        o->accel[0] = 0;
        o->vel[0].w = o->workE0;
        o->vel[1].w = o->workE4;
        o->vel[2].w = o->workE8;
        o->accel[1] = (s32)o->message;
    }
    if (TickTimer(o) == 1 || D_80126B66 - 0x200 < o->pos[0].h.i) {
        FreeActor(o);
    }
}

void RubbleSpinOut(StageActor *arg0, s32 arg1) {
    u16 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x100);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vz = (u16) ((u16)temp_v1_2->rot.vz + 0x20);
    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    MoveObject((s32) arg0, arg1);
}

s32 RubblePathMove(Mover *arg0, s32 arg1) {
    UV4 a;
    UV4 b;
    s32 r;

    a.x = (u16)arg0->prev[0].h.i;
    a.y = (u16)arg0->prev[1].h.i + 0x10;
    a.z = (u16)arg0->prev[2].h.i;
    MoveObject(arg0);
    b.x = (u16)arg0->pos[0].h.i;
    b.y = (u16)arg0->pos[1].h.i + 0x10;
    b.z = (u16)arg0->pos[2].h.i;
    r = CollidePath(&a, &b, arg1);
    arg0->pos[0].h.i = b.x;
    arg0->pos[1].h.i = b.y - 0x10;
    arg0->pos[2].h.i = b.z;
    if (r & 0x6000) {
        arg0->vel[1].w = 0;
    }
    return r;
}

void SoldierFleeMain(StageActor *arg0) {
    D_sc02_000_8018F540[arg0->state]();
}

void SoldierFleeInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    if (arg0->param == 0) {
        InitModel(temp_v0, (s32) &D_sc02_000_80192D94);
    } else {
        InitModel(temp_v0, (s32) &D_sc02_000_80194294);
        arg0->unkFC = 1;
    }
    SetScript((s32) arg0, (s32) &D_sc02_000_801A7164);
    arg0->model->rot.vy = -0x800;
    arg0->message = 0x30;
    arg0->workE0 = (s32) ((D_800B99DC[0] & 0xF) + 0x20);
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + 0xC0);
    
    arg0->workE8 = (s32) ((D_800B99DC[0] & 0x1F) + 0xE0);
    arg0->workE4 = 0;
    PlaySoundId(0x6A9, 0);
    arg0->state = (u16) (arg0->state + 1);
    SpawnShadow((s32) arg0);
    StopWithGravity((s32) arg0);
}

void SoldierFleeWait(StageActor *o) {
    s32 t;

    t = (s32)o->message - 1;
    o->message = t;
    if (t == 0 || o->parent->pos[2].h.i < o->pos[2].h.i + o->workE8) {
        if (o->pos[0].h.i < 0) {
            o->model->rot.vy = -(u8)D_800B99DC[0];
        } else {
            o->model->rot.vy = (u8)D_800B99DC[0];
        }
        UpdateModelZYX(o);
        SetLocalVelocity(o, &D_sc02_000_8018F48C);
        if (o->param == 0) {
            SetScript(o, &D_sc02_000_801A7604);
        } else {
            SetScript(o, &D_sc02_000_801A766C);
        }
        o->workE4 = 4;
        o->state++;
    }
    if (o->workE4 == 0 && o->parent->pos[2].h.i < o->pos[2].h.i + 0x220) {
        SpawnHeadMarker(o, -0x96);
        o->workE4 = 1;
    }
}

void SoldierFleeRun(StageActor *o) {
    u8 unused[16];
    u8 *c;
    s32 r;

    if (--o->workE0 == 0) {
        o->accel[2] = 0x4000;
    }
    if (o->unkFC != 0) {
        c = (u8 *)SpawnActor(0x3F, o);
        if (c != 0) {
            o->unkFC = 0;
            AF(c, s16, 0xFC) = 0;
            AF(c, s16, 0xE) -= 0x300;
            AF(c, s32, 0xDC) += 0x1E;
            AF(c, s32, 0x64) = (s32)o->parent;
            SnapToGround(c);
        }
    }
    if (--o->workE4 == 0) {
        SpawnKind1C(o, 0);
        o->workE4 = 4;
    }
    if (o->parent->pos[2].h.i - 0x80 < o->pos[2].h.i) {
        o->state = 5;
        StopWithGravity(o);
        SetScript(o, &D_sc02_000_8018F498);
        o->vel[2].w = 0xFFE30000;
        o->vel[1].w = 0xFFE50000;
        o->message = 1;
        PlaySoundId(0x6AA, 0);
        return;
    }
    MoveCollide(o);
    r = SoldierFleeZoneAt(o);
    if (r == 1) {
        o->vel[1].w = 0xFFE00000;
        o->accel[0] = 0;
        o->accel[1] = 0x40000;
        o->accel[2] = 0;
        o->state++;
        SetScript(o, &D_sc02_000_8018F47C);
    } else if (r == 2) {
        o->vel[1].w = 0xFFE00000;
        o->accel[0] = 0;
        o->accel[1] = 0x40000;
        o->accel[2] = 0;
        SetScript(o, &D_sc02_000_801A68A4);
        o->state = 5;
        o->message = 0x20;
    }
}

void SoldierFleeHop(StageActor *o) {
    if (MoveCollide(o) != 0) {
        if (o->param == 0) {
            SetScript(o, &D_sc02_000_801A7604);
        } else {
            SetScript(o, &D_sc02_000_801A766C);
        }
        o->state--;
    }
}

void SoldierFleeCountdownFree(StageActor *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = (s32)arg0->message - 1;
    arg0->message = temp_v0;
    if (temp_v0 == 0) {
        FreeActor((s32) arg0, arg1);
    }
}

void SoldierFleeKnocked(Mover *arg0) {
    if (MoveCollide(arg0) != 0) {
        arg0->accel[2] = 0;
        arg0->accel[1] = 0;
        arg0->accel[0] = 0;
        arg0->vel[1].w = 0;
        arg0->state = 4;
    }
}

s32 SoldierFleeZoneAt(StageActor *o) {
    s32 z = o->pos[2].h.i;

    if ((u32)(z - 0x334) < 0x163) {
        return 1;
    }
    if ((u32)(z - 0xF9) < 0xB5) {
        return 1;
    }
    if (SoldierFleeNearSpot(o, -5, 0xA61) != 0) return 2;
    if (SoldierFleeNearSpot(o, 0x98, 0x8FF) != 0) return 2;
    if (SoldierFleeNearSpot(o, -0x12, 0x2EB) != 0) return 2;
    if (SoldierFleeNearSpot(o, 0xA5, 0x301) != 0) return 2;
    if (SoldierFleeNearSpot(o, 0x6F, 0xCD) != 0) return 2;
    if (SoldierFleeNearSpot(o, -0x2E, -0x17A) != 0) return 2;
    if (SoldierFleeNearSpot(o, 0x69, -0x10CB) != 0) return 2;
    if (SoldierFleeNearSpot(o, -9, -0x1215) != 0) return 2;
    if (SoldierFleeNearSpot(o, 0x77, -0x135A) != 0) return 2;
    if (SoldierFleeNearSpot(o, 0x74, -0x15FA) != 0) return 2;
    if (SoldierFleeNearSpot(o, -0x4B, -0x1553) != 0) return 2;
    if (SoldierFleeNearSpot(o, (s16)g_PlayerX, D_80126B66) == 0) {
        return (u32)(z + 0xB54) < 0x10;
    }
    return 2;
}

s32 SoldierFleeNearSpot(StageActor *o, s32 x0, s32 y0) {
    s16 x = x0;
    s16 y = y0;
    s16 px = o->pos[0].h.i;
    s16 pz = o->pos[2].h.i;

    if (x - 0x30 < px) {
        if (px < x + 0x30) {
            if (y - 0x30 < pz) {
                if (pz < y + 0x30) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void DebrisShowerMain(StageActor *arg0) {
    D_sc02_000_8018F558[arg0->state]();
}

void DebrisShowerSwaySpriteMain(Prop *arg0) {
    D_sc02_000_8018F590[arg0->state]();
}

void DebrisShowerSpinSpriteMain(Prop *arg0) {
    D_sc02_000_8018F598[arg0->state]();
}

void DebrisShowerStep(StageActor *o) {
    Player *d;
    u8 *p;
    s32 f;
    s32 a;
    s16 r;

    a = rand();
    d = &g_Player;
    f = o->timer;
    if (a & 1) {
        p = (u8 *)SpawnProp(0xF);
    } else {
        p = (u8 *)SpawnProp(0xE);
    }
    if (p != 0) {
        r = rand() % 256;
        AF(p, s16, 0xE) = (u16)d->pos[2].h.i + rand() % 640 - 0x290;
        if (f & 1) {
            AF(p, s16, 6) = r + 0x7A;
            AF(p, s16, 0xA) = (u16)d->pos[1].h.i - 0xE0;
        } else {
            AF(p, s16, 6) = r - 0xF8;
            AF(p, s16, 0xA) = (u16)d->pos[1].h.i - 0xC0;
        }
        AF(p, s16, 0x36) = (u16)d->pos[1].h.i - 0x50;
    }
    if (TickTimer(o) == 1) {
        FreeActor(o);
    }
}

void DebrisShowerInit(StageActor *arg0) {
    arg0->timer = 0x10;
    SetState((s32) arg0, 1);
}

static inline void roty_801888F4(WMtx *mp, s32 a) {
    *mp = GsIDMATRIX;
    RotMatrixY(a, mp);
}

void DebrisShowerSwaySpriteInit(Prop *o) {
    V3 v;
    WMtx m;
    SpriteRec *p;

    p = o->model;
    InitSpriteKind3(p, (rand() & 3) * 12 + &D_sc02_000_8018F560, 0x3F0, 0x100);
    p->unk27 = 0x9D;
    p->unk18[0] = p->unk18[1] = 0x1000;
    o->vel[0].w = 0;
    o->vel[1].w = 0x20000;
    o->vel[2].w = 0;
    roty_801888F4(&m, rand() & 0xFFF);
    v.x = 0x4000;
    v.z = 0;
    v.y = 0;
    ApplyMatrixLV(&m, &v, &v);
    o->unk2C.w = v.x;
    o->unk30.w = v.z;
    o->unk34.h.frac = 0;
    o->state++;
}

void DebrisShowerSwaySpriteStep_1(Prop *o) {
    MoveProp();
    o->vel[0].w += o->unk2C.w;
    o->vel[2].w += o->unk30.w;
    o->unk34.h.frac++;
    o->pos[1].w += 0x10000;
    if (o->pos[1].h.i > o->unk34.h.i) {
        FreeProp((s32)o);
    } else if ((s16)o->unk34.h.frac == 8) {
        o->unk2C.w = -o->unk2C.w;
        o->unk30.w = -o->unk30.w;
        o->vel[1].w = -o->vel[1].w;
    } else if ((s16)o->unk34.h.frac == 0x10) {
        o->unk34.h.frac = 0;
        o->vel[1].w = -o->vel[1].w;
    }
}

void DebrisShowerSpinSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind2(temp_s0, (s32) (((rand() & 3) * 0xC) + &D_sc02_000_8018F560), 0x3F0, 0x100);
    temp_s0->unk27 = 0x9D;
    temp_s0->unk18[1] = 0x1000;
    temp_s0->unk18[0] = 0x1000;
    arg0->vel[1].w = (s32) ((rand() + 0xC000) * 2);
    arg0->vel[0].w = (s32) (((rand() & 0x3FFF) * 2) - 0x4000);
    arg0->vel[2].w = (s32) (((rand() & 0x3FFF) * 2) - 0x4000);
    arg0->state = (u16) (arg0->state + 1);
}

void DebrisShowerSpinSpriteStep_1(Prop *arg0) {
    void *temp_v1;

    temp_v1 = arg0->model;
    AF(temp_v1, u16, 0x12) = (u16) (AF(temp_v1, u16, 0x12) + 0x200);
    MoveProp();
    if (arg0->pos[1].h.i > arg0->unk34.h.i) {
        FreeProp((s32) arg0);
    }
}

s32 SpawnDebrisSprite(s32 pos, s32 h0) {
    u8 *o;
    u8 *a;
    s16 h = h0;

    o = (u8 *)SpawnPropAt(0x10, pos);
    if (o == 0) {
        return 0;
    }
    a = AF(o, u8 *, 0x20);
    AF(a, u8 *, 0x20) = &D_800D387C;
    AF(a, u8, 0x27) = 0x9C;
    AF(a, s16, 0x1A) = h;
    AF(a, s16, 0x18) = h;
    AF(a, s32, 4) |= 0x50000000;
    StartSpriteAnim(a, o + 0x24, &D_800D3888);
    return (s32)o;
}

void DebrisSpriteMain(Prop *arg0) {
    D_sc02_000_8018F5A0[arg0->state]();
}

void DebrisSpriteStep_0(Prop *arg0) {
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

void ScenicModelMain(StageActor *arg0) {
    D_sc02_000_8018F5BC[arg0->state]();
}

void ScenicModelInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_000_801AFAC8);
    SetModelCullBox(temp_v0, 0x800, 0x800);
    SetScript((s32) arg0, (s32) &D_sc02_000_8018F5A4);
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x40);
    arg0->state = (u16) (arg0->state + 1);
}

void ScenicModelIdle(void) {
}

void FlareChainInit(StageActor *arg0) {
    FlareChainClear((s32) &D_sc02_000_801E8830);
    SetShapeCircle((s32) &D_sc02_000_8018F5C4, 0x20);
    SetShapeCircle((s32) (&D_sc02_000_8018F5C4 + 0x40), 0x20);
    SetShapeCircle((s32) (&D_sc02_000_8018F5C4 + 0x80), 0x20);
    FlareChainAllocSprites((s32) &D_sc02_000_801E8830, (s32) &D_sc02_000_8018F684);
    NextState(arg0);
}

void FlareChainStep(void) {
    (*(s16 *)&D_sc02_000_801E8830) = -(s16) D_800B9AB8;
    D_sc02_000_801E8832 = 0x10 - (*(u16 *)&D_800B9ABA);
    FlareChainPlace();
}

void FlareChainMain(StageActor *arg0) {
    D_sc02_000_8018F6C4[arg0->state]();
}

s32 FlareChainFree(void) {
    return FlareChainFreeSprites((s32) &D_sc02_000_801E8830);
}

void ArcBarrierStart(arg0, arg1)
StageActor *arg0;
s32 arg1;
{
    arg0->state = 1;
    arg0->timer = 1;
    arg0->unkA8 = 0x7F;
    arg0->unk84 = 1;
    arg0->unkA4 = 0;
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
}

void ArcBarrierStep(StageActor *arg0, s32 arg1) {
    u8 *dst = (u8 *)arg0 + 0x103;
    u8 *tbl = &D_sc02_000_8018F6CC;
    Player *p = &g_Player;
    s32 i;
    s32 t;

    if (TickTimer(arg0, arg1) != 0) {
        arg0->timer = (rand() & 1) + 1;
        for (i = 0; i < 24; i++) {
            if (*tbl != 0) {
                *dst = rand() % *tbl;
            } else {
                *dst = 0;
            }
            dst--;
            tbl++;
        }
    }
    if (arg0->param != 0) {
        D_800A5E98.a = -0x12;
        D_800A5E98.b = (rand() % 31) + 10;
        D_800A5E98.d = arg0->unkA8;
        D_800A5E98.e = ((s16)arg0->unkA8 * 5) / 127;
        D_800A5E98.f = ((s16)arg0->unkA8 * 51) / 127;
        ApplyLight(1, &D_800A5E98);
    }
    t = (s16)arg0->unkA8 >> 1;
    AF(arg0, u16, 0xA8) = t;
    if (D_801270C8 != 1) {
        arg0->unkA8 = t | 0x40;
        if (arg0->param == 0) {
            goto end;
        }
        if (--arg0->unk84 == 0) {
            i = (HeadingToPlayer(arg0) - 0x400) & 0xFFF;
            if (i >= 0x800) {
                i = 0xFFF - i;
            }
            i >>= 5;
            i += 0x10;
            if (p->pos[0].h.i >= 0x381) {
                i += ((p->pos[0].h.i - 0x380) * 80) / 120;
            }
            if (i >= 0x80) {
                i = 0x7F;
            }
            arg0->unk84 = 0xF;
            if (func_800CF8B4() != 0) {
                PlaySoundId(0x4CF, (u16)(i | 0x1000));
            } else {
                PlaySoundId(4, 0x4CF);
            }
            arg0->unkA4 = 1;
        }
    } else {
        if (arg0->param != 0 && arg0->unkA4 != 0) {
            PlaySoundId(4, 0x4CF);
            arg0->unk84 = 1;
            arg0->unkA4 = 0;
        }
        if (D_801270D4 == 1) {
            FreeActor(arg0);
            D_800A5E98.b = 0x18;
            D_800A5E98.d = 0x7F;
            D_800A5E98.e = 0x66;
            D_800A5E98.f = 0x7F;
            ApplyLight(1, &D_800A5E98);
            return;
        }
    }
    if (arg0->param != 0 && arg0->unkA4 != 0 && D_800B9A0E != 0) {
        PlaySoundId(4, 0x4CF);
        arg0->unkA4 = 0;
    }
end:
    DrawArcBarrier(arg0);
}

void ArcBarrierMain(StageActor *arg0) {
    D_sc02_000_8018F714[arg0->state]();
}

void DrawArcBarrier(u8 *arg0) {
    u8 *pp[28];
    s16 sv[4];
    s16 sxy[4];
    s32 p;
    s32 flag;
    u8 *prim;
    u32 *ot;
    u8 mask;
    s32 otz;
    s32 i;
    s32 j;
    s32 d;
    u8 *b;
    u8 *q;

    SetRotMatrix(&D_800AF648);
    SetTransMatrix(&D_800AF648);
    mask = 1;
    b = arg0 + 0x100;
    sv[0] = D_sc02_000_8018F6E4[0 * 3] + arg0[0x103];
    sv[1] = D_sc02_000_8018F6E4[0 * 3 + 1] + arg0[0x102];
    sv[2] = D_sc02_000_8018F6E4[0 * 3 + 2] + arg0[0x101];
    otz = RotTransPers(sv, &sxy[2], &p, &flag);
    if (otz <= 0) return;
    if (flag < 0) return;
    ot = g_WorldOtOrg[D_800B9A02].ot + otz;
    prim = AllocPrim(0x3FC);
    if (prim == 0) return;
    SetDrawMode(prim, 0, 0, GetTPage(0, 1, 0, 0) & 0xFFFF, 0);
    pp[0] = prim + 0xC;
    for (i = 1; i < 28; i++) {
        pp[i] = pp[0] + i * 0x24;
    }
    q = pp[0];
    d = ((g_CameraProj + 500) * 8) / (otz * 4);
    for (i = 1; i < 8; i++) {
        sv[0] = D_sc02_000_8018F6E4[i * 3] + *b--;
        sv[1] = D_sc02_000_8018F6E4[i * 3 + 1] + *b--;
        sv[2] = D_sc02_000_8018F6E4[i * 3 + 2] + *b--;
        sxy[0] = sxy[2];
        sxy[1] = sxy[3];
        RotTransPers(sv, &sxy[2], &p, &flag);
        if (AF(arg0, s16, 0xA8) & mask) {
            p = AF(arg0, s32, 0x1C) << 6;
            for (j = 0; j < 4; j++) {
                AF(q, s32, 4) = p;
                AF(q, s32, 0x14) = p;
                AF(q, u8, 3) = 8;
                AF(q, s32, 0xC) = 0;
                AF(q, s32, 0x1C) = 0;
                AF(q, u8, 7) = 0x3A;
                AF(q, s16, 8) = sxy[0];
                AF(q, s16, 0x10) = sxy[0];
                AF(q, s16, 0x18) = sxy[2];
                AF(q, s16, 0x20) = sxy[2];
                AF(q, s16, 0xA) = sxy[1];
                AF(q, s16, 0x12) = sxy[1];
                AF(q, s16, 0x1A) = sxy[3];
                AF(q, s16, 0x22) = sxy[3];
                switch (j) {
                case 0:
                    AF(q, s16, 0x10) += d;
                    AF(q, s16, 0x20) += d;
                    break;
                case 1:
                    AF(q, s16, 0x10) -= d;
                    AF(q, s16, 0x20) -= d;
                    break;
                case 2:
                    AF(q, s16, 0x12) += d;
                    AF(q, s16, 0x22) += d;
                    break;
                case 3:
                    AF(q, s16, 0x12) -= d;
                    AF(q, s16, 0x22) -= d;
                    break;
                }
                AddPrim(ot, q);
                q += 0x24;
            }
        }
        mask <<= 1;
    }
    AddPrim(ot, prim);
}

void ArcBarrierInit(StageActor *o) {
    ModelObj *t;

    o->model = t = (u8 *) AllocActorModel();
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    if (ArcBarrierSceneVariant() != 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, &D_sc02_000_801965CC);
    SetScript(o, &D_sc02_000_801A629C);
    o->model->unk04 |= 0x80000000;
    ArcBarrierStart((s32) o);
}

void RoomFrame(void) {
    s32 temp_v0;

    if ((D_sc02_000_801E8778 == 0) && (D_800B9A0E == 0)) {
        temp_v0 = D_sc02_000_801E877C + 1;
        D_sc02_000_801E877C = temp_v0;
        if (temp_v0 >= 0x10) {
            PlaySoundId(0x106, 0);
            D_sc02_000_801E8778 = 1;
        }
    }
}

s32 func_sc02_000_80189858(void) {
    if (D_800B9A0E == 1) {
        return 6;
    }
    if (D_800B9A0E == 2) {
        return 7;
    }
    return 5;
}

s32 ArcBarrierSceneVariant(void) {
    return (s32) D_800B9A0E;
}

void StartWallRing(void) {
    StageActor *temp_v0;

    temp_v0 = FindActorByKind(0x338);
    if (temp_v0 != 0) {
        NextState(temp_v0);
    }
}

void WallRingMain(StageActor *arg0) {
    D_sc02_000_8018F724[arg0->state]();
}

void WallRingInit(StageActor *arg0) {
    WallRingBuildCircle();
    WallRingBuildTop(arg0);
    arg0->unkFC = 0;
    D_sc02_000_8018F71E = 1;
    NextState(arg0);
}

void WallRingWait(void) {
}

void WallRingRise(StageActor *o) {
    s16 r[2];
    s32 a;
    s32 b;

    a = (u16)o->work100 + 0x100;
    b = (u16)o->workFE + a;
    o->work100 = a;
    o->workFE = b;
    ((s16 *)&D_sc02_000_8018F71C)[1] = b;
    if ((s16)b > 0x2000) {
        ((s16 *)&D_sc02_000_8018F71C)[1] = 0x2000;
        SetMoverTimer(o, 0xA);
        NextState(o);
    }
    r[0] = 0;
    r[1] = 0x50;
    DrawWallRing(o, r, (s32)&D_sc02_000_8018F71C, WallRingFlickerColor(o, 0x2020F0));
}

void WallRingHold(StageActor *o) {
    s16 r[2];

    if (TickTimer(o) != 0) {
        o->work100 = 0xF0;
        NextState(o);
    }
    r[0] = 0;
    r[1] = 0x50;
    DrawWallRing(o, r, (s32)&D_sc02_000_8018F71C, WallRingFlickerColor(o, 0x2020F0));
}

void WallRingFade(StageActor *o) {
    s16 r[2];
    s32 s;
    s32 c;

    s = (s16)(o->work100 -= 0x10);
    if (s < 0) {
        D_sc02_000_8018F71E = 1;
        SetState(o, 0);
        return;
    }
    c = s;
    if (s >= 0x20) {
        c |= 0x202000;
    } else {
        c |= (s << 16) | (s << 8);
    }
    r[0] = 0;
    r[1] = 0x50;
    DrawWallRing(o, r, (s32)&D_sc02_000_8018F71C, WallRingFlickerColor(o, c));
}

void DrawWallRing(StageActor *o, s16 *r, s32 rot, s32 col) {
    WMtx m;
    QuadArg q;
    u8 unused[0xC];
    SV8 *t;
    SV4 *v;
    s32 i;

    t = &D_sc02_000_801E82A0[r[0]];
    SetScaleMatrix(rot, &m);
    m.t[1] = -0x1003;
    m.t[0] = 0;
    m.t[2] = 0;
    q.code = 0x50000000;
    i = r[0];
    AF(&q.c[1], s32, 0) = col;
    AF(&q.c[0], s32, 0) = col;
    AF(&q.c[3], s32, 0) = 0;
    AF(&q.c[2], s32, 0) = 0;
    v = q.p;
    for (; i < r[1]; i++) {
        v[0].x = t->x;
        v[0].y = 0;
        v[0].z = t->z;
        v[2] = v[0];
        v[2].y = t->y;
        t++;
        v[1].x = t->x;
        v[1].y = 0;
        v[1].z = t->z;
        v[3] = v[1];
        v[3].y = t->y;
        DrawPrimG4Mtx(v, &m);
    }
}

void WallRingBuildCircle(void) {
    SV8 *p;
    s32 i;
    s32 a;

    for (i = 0; i < 0x51; i++) {
        p = &D_sc02_000_801E82A0[i];
        a = (i << 12) / 80;
        p->x = rsin(a) / 8;
        p->z = rcos(a) / 8;
    }
}

void WallRingBuildTop(void) {
    SV8 *p;
    s32 i;

    for (i = 0; i < 0x51; i++) {
        p = &D_sc02_000_801E82A0[i];
        p->y = -((rsin((i << 15) / 80) * 0x110) / 4096 + 0x100);
        if (p->y > 0) p->y = 0;
    }
}

s32 WallRingFlickerColor(StageActor *o, s32 c) {
    CV4 t;

    if (D_800B99DA & 1) {
        *(s32 *) &t = c;
        t.r -= 8;
        if (t.r >= 0xF8) {
            t.r = 0;
        }
        t.g -= 8;
        if (t.g >= 0xF8) {
            t.g = 0;
        }
        t.b -= 8;
        if (t.b >= 0xF8) {
            t.b = 0;
        }
        c = *(s32 *) &t;
    }
    return c;
}

void ThrownShotInit(StageActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    if ((arg0->model = AllocActorModel(arg0)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(arg0->model, &D_sc02_000_801A79A4);
    PlaySoundId(!((u16)arg0->param & 0x1000) ? 0x43A : 0x6D6, 0);
    SetScript(arg0, &D_sc02_000_801A777C);
    AF(arg0, s16, 2) = 1;
    AF(arg0, s32, 0x1C) = 100;
    p.x = g_PlayerPosX;
    p.y = D_80126B60;
    p.z = D_80126B64;
    ((s16 *)&p.y)[1] -= 0x20;
    HeadingPitchTo(&v, (u8 *)arg0 + 4, &p);
    w = v;
    switch ((u16)arg0->param & 0xF) {
    case 0:
        arg0->model->rot.vx = w;
        break;
    case 1:
        arg0->model->rot.vx = w;
    case 3:
        arg0->model->rot.vy = w >> 16;
        break;
    case 2:
        break;
    }
    if ((u16)arg0->param & 0x1000) {
        arg0->timer <<= 1;
    }
    UpdateModelZYX(arg0);
    SpawnActor(0xBC, arg0);
}

void ThrownShotMain(StageActor *arg0) {
    D_sc02_000_801A7818[arg0->state]();
}

void ShotPieceMain(StageActor *arg0) {
    D_sc02_000_801A782C[arg0->state]();
}

void ThrownShotFly(StageActor *arg0) {
    s32 temp_v0;

    SetLocalVelocity(arg0, (s32) &D_sc02_000_801A7804);
    if (MoveCollidePassable(arg0) != 0) {
        SpawnEffect(6, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ 0, /* extra? */ 0);
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            AF(temp_v0, s16, 0x34) = 0x2000;
        }
        goto block_7;
    }
    if ((ActorSegmentDamagesPlayer(arg0, (s32) &D_sc02_000_801A7810, (s32) &D_800D3918, 0x19) != 0) || ((arg0->param != 2) && (g_PlayerAction != 0)) || (TickTimer(arg0) != 0)) {
block_7:
        FreeActor(arg0);
    }
}

void ShotPieceFall(StageActor *arg0) {
    SV4 a;
    SV4 b;

    if (arg0->stateCount == 0) {
        arg0->model->rot.vy = arg0->parent->model->rot.vy;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc02_000_801A7820);
        a.x = 0;
        a.y = 0;
        a.z = 0x10;
        FaceHelper(arg0, &a, &b);
        arg0->pos[0].h.i = b.x;
        arg0->pos[1].h.i = b.y;
        arg0->pos[2].h.i = b.z;
        arg0->timer = 0x5A;
        arg0->stateCount = 1;
    }
    arg0->model->rot.vx -= 0x80;
    arg0->model->rot.vy += 4;
    arg0->model->rot.vz += 5;
    MoveObject(arg0);
    if (TickTimer(arg0) != 0) {
        FreeActor(arg0);
    }
}

void ShotPieceInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_000_801A7AD4);
    arg0->state = 1;
    arg0->stateCount = 0;
}

void FlareChainPlace(void) {
    u8 unused[8];
    s32 vis;
    s16 x;
    s16 y;
    s32 a;
    s32 b;
    s32 i;
    s32 w;
    s32 h;
    u8 *o;

    vis = 0;
    h = D_sc02_000_801E8832; y = h; x = *(s16 *) &D_sc02_000_801E8830; w = (D_800AF7BE >> 1) + 0x10;

    if (h > -w && h < w) {
        h = (D_800AF7BC >> 1) + 0x10;
        if (-h < x) {
            vis = x < h;
        }
    }
    for (i = 0; i < 8; i++) {
        o = ((u8 **) D_sc02_000_801E8844)[i];
        if (o != 0) {
            if (vis) {
                s32 k = ((s16 *) D_sc02_000_801E8844)[i - 8];
                a = (x * k) >> 12; b = (y * k) >> 12; AF(o, s32, 4) &= 0x7FFFFFFF; AF(o, s16, 8) = a; AF(o, s16, 0xA) = b;
            } else {
                AF(o, s32, 4) |= 0x80000000;
            }
        }
    }
}

s32 FlareChainClear(s32 arg0) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;

    var_a0 = arg0;
    var_a1 = 0;
    var_v1 = var_a0;
    AF(var_a0, s16, 2) = 0;
    AF(var_a0, s16, 0) = 0;
    do {
        AF(var_a0, s16, 4) = 0;
        AF(var_v1, s32, 0x14) = 0;
        var_v1 += 4;
        var_a1 += 1;
        temp_v0 = var_a1 < 8;
        var_a0 += 2;
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 FlareChainFreeSprites(S8A3FC *arg0) {
    s32 i;
    s16 *tmp;
    arg0->b = 0;
    arg0->a = 0;
    for (i = 0; i < 8; i++) {
        arg0->c[i] = 0;
        tmp = arg0->p[i];
        arg0->p[i] = 0;
        if (tmp != 0) {
            *tmp = 0;
        }
    }
}

s32 func_sc02_000_8018A440(s32 id0, s32 a1, s32 x1, s32 y1, s32 col0) {
    s32 id = id0;
    s32 x0 = x1;
    s32 y0 = y1;
    u8 col = col0;
    SpriteRec *p;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_sc02_000_801E8844[i] == 0) {
            break;
        }
    }
    if (i < 8) {
        p = (u8 *)AllocSpriteInRange(0x7E, 0x100);
        if (p != 0) {
            InitSpriteKind1(p, a1, (s16)x0, (s16)y0);
            p->unk27 = col;
            p->unk04 |= 0xD0000000;
            D_sc02_000_801E8844[i] = (s32)p;
            ((s16 *)D_sc02_000_801E8844 - 8)[i] = id;
            return i;
        }
    }
    return -1;
}

void FlareChainAllocSprites(u8 *o, u8 *e0) {
    typedef struct { u16 id; u16 pad; u16 a; u16 b; s32 pad2; s32 c; } E;
    E *e = (E *)e0;
    SpriteRec *p;
    s32 i;
    u16 id;
    do {
        for (i = 0; i < 8; i++) {
            if (AF(o, s32, 0x14 + i * 4) == 0) {
                break;
            }
        }
        p = (u8 *)AllocSpriteInRange(0x7E, 0x100);
        if (p != 0) {
            func_8001CD04(p, e->c);
            p->unk04 |= 0xF0000000;
            p->unk18[0] = p->unk18[1] = p->unk18[2] = e->b;
            AF(o, s32, 0x14 + i * 4) = (s32)p;
            AF(o, s16, 0x4 + i * 2) = e->a;
        }
        id = e->id;
        e++;
    } while (id != 0xFF);
}

void func_sc02_000_8018A640(u8 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    AF(arg0, u8, 0) = arg1;
    AF(arg0, u8, 1) = arg2;
    AF(arg0, u8, 2) = arg3;
}

void func_sc02_000_8018A650(u8 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    AF(arg0, u8, 4) = arg1;
    AF(arg0, u8, 5) = arg2;
    AF(arg0, u8, 6) = arg3;
}

s32 SoldierGroundSpawnFlash_2F(StageActor *arg0, s32 arg1, s32 arg2) {
    D_sc02_000_801E8668 = arg1;
    return SpawnActor(0x85, arg0);
}

void func_sc02_000_8018A690(StageActor *o) {
    SV8 a;
    SV8 r;
    SV8 b;
    WMtx mat;
    ModelObj *p;
    u8 *m;
    WMtx *q;
    s16 y;

    if (SetupActor(o, &D_sc02_000_801A7AF0) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc02_000_8018AF28);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc02_000_801E8668, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc02_000_801A7B24++;
    o->ext0 = q;
    if (D_sc02_000_801A7B24 > D_sc02_000_801E8648) {
        D_sc02_000_801A7B24 = D_sc02_000_801E8648 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc02_000_801A7B24++;
        o->ext1 = q;
        if (D_sc02_000_801A7B24 > D_sc02_000_801E8648) {
            D_sc02_000_801A7B24 = D_sc02_000_801E8648 - 9;
        }
        func_800D23D0(&g_GroundNormal);
        RotMatrixYXZ(&g_GroundNormal, q);
        SetMatrixTrans(&b, q);
    }
    o->state++;
}

void PointFlashDraw(StageActor *o) {
    QuadArg q;
    ModelObj *p;
    u8 *m;
    u8 *mm;
    s8 *t;
    s16 i;
    s16 j;
    u16 v;

    p = o->model;
    if (o->timer++ < 2) {
        t = D_sc02_000_801A7ADC;
        i = 0;
        m = (u8 *)o->ext0;
        v = (u16)o->param;
        q.p[1].x = q.p[1].y = q.p[1].z = 0;
        q.p[0].z = q.p[2].z = q.p[3].z = 0;
        q.c[0].r = q.c[0].g = q.c[0].b = 0;
        q.c[2].r = q.c[2].g = q.c[2].b = 0;
        q.c[3].r = q.c[3].g = q.c[3].b = 0;
        q.code = 0x50000000;
        q.c[1].g = v;
        q.c[1].b = v;
        q.c[1].r = v;
        for (; i < 4; i++) {
            q.p[0].x = *t++;
            q.p[0].y = *t++;
            q.p[2].x = *t++;
            q.p[2].y = *t++;
            q.p[3].x = *t++;
            q.p[3].y = *t++;
            t -= 2;
            DrawPrimG4Mtx(&q, m);
        }
        mm = (u8 *)o->ext1;
        if (mm != 0) {
            m = mm;
            t = D_sc02_000_801A7ADC;
            j = 0;
            v = (u16)o->param;
        q.p[1].x = q.p[1].y = q.p[1].z = 0;
        q.p[0].z = q.p[2].z = q.p[3].z = 0;
        q.c[0].r = q.c[0].g = q.c[0].b = 0;
        q.c[2].r = q.c[2].g = q.c[2].b = 0;
        q.c[3].r = q.c[3].g = q.c[3].b = 0;
        q.code = 0x50000000;
        q.c[1].g = v;
        q.c[1].b = v;
        q.c[1].r = v;
        for (; j < 4; j++) {
            q.p[0].x = *t++;
            q.p[0].y = *t++;
            q.p[2].x = *t++;
            q.p[2].y = *t++;
            q.p[3].x = *t++;
            q.p[3].y = *t++;
            t -= 2;
            DrawPrimG4Mtx(&q, m);
        }
        }
        o->param >>= 1;
        p->flags |= 1;
    } else {
        FreeActor(o);
    }
}

void PointFlashMain(u8 *arg0) {
    D_sc02_000_801A7B28[AF(arg0, u16, 2)]();
}
