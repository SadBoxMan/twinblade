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
extern void (*D_sc03_089_8018D07C[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc03_089_8018D090[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc03_089_8018D0A4[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc03_089_8018D2D8[])();
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_089_8018D2E0[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_089_8018D2EC[])();
extern void (*D_sc03_089_8018D2F8[])();
void StartRoomEntryAction_2(void);
extern void (*D_sc03_089_8018D300[])();
extern u8 D_sc03_089_8018D310;
extern void StartPlayerActionScript();
extern u8 D_sc03_089_8018D314;
extern void (*D_sc03_089_8018D328[])();
extern u8 D_sc03_089_8018D320;
extern void (*D_sc03_089_8018D340[])();
extern u8 D_sc03_089_8018D338;
extern void RoomCameraUpdate();
extern void (*D_sc03_089_8018D348[])();
extern void (*D_sc03_089_8018D3BC[])();
extern void (*D_sc03_089_8018D408[])();
extern void (*D_sc03_089_8018D4AC[])();
extern void (*D_sc03_089_801A1B1C[])();
extern void (*D_sc03_089_801A1BD0[])();
extern void (*D_sc03_089_801A3A50[])();
extern void (*D_sc03_089_801A3B88[])();
extern void (*D_sc03_089_801A3D00[])();
extern void (*D_sc03_089_801A3D10[])();
extern void (*D_sc03_089_801C3C2C[])();
extern void (*D_sc03_089_801C3D18[])();

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc03_089_8018D07C[arg0->state]();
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

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

void StartRoomExitAction_3(void);
extern s32 RoomExitActionStep_1();
extern u8 D_800AE6BD;
extern s32 FindEffectByKind();
extern s32 NextPlayerActionHandler();
extern s32 D_sc03_089_8018D368[];
extern s32 func_8013B7F4();
extern s32 SpawnActorArg();
extern u8 D_sc03_089_80189990;
extern u8 D_sc03_089_801A1630;
extern u8 D_sc03_089_801A1650;
extern s32 SetupActor();
extern u8 D_sc03_089_801A1714;
extern s32 MoveCollide();
extern void PlaySoundAtActor();
extern s32 MoveOnGround();
extern void CarryPlayer();
extern void TakeDamageAndRecoil();
extern void StopWithGravity();
extern void PlayParamScript();
extern s32 IsPlayerHitBy();
extern void ClearPlayerHitBy();
extern u8 D_sc03_089_801A663C;
extern void SetLocalVelocity();
extern u8 D_sc03_089_801B2B38;
extern u8 *SpawnActor();
extern u8 D_sc03_089_801A6658;
extern u8 D_sc03_089_801B2920;
extern s16 g_PlayerHitKind;
extern s16 g_PlayerHitDamage;
extern s32 g_PlayerAttacker;
extern u8 D_sc03_089_801A68F0;
extern u8 D_sc03_089_801A68F8;
extern u8 D_sc03_089_801B33E0;
extern u8 D_sc03_089_801B3B60;
extern s32 ActorSegmentHitsPlayer();
extern u8 D_sc03_089_801B3720;
extern u8 D_sc03_089_801B3FD0;
extern void FreeActor();
extern void ExitPadSpinDraw();
extern u8 D_sc03_089_801C3B90;
extern void ExitPadDrawCircle();
extern s32 ExitPadPlayerOnPad();
extern s32 ExitPadStartEvent();
extern void SetFlag();
extern s32 IsEventDone();
extern void EndEvent();
extern void func_800D1724();

extern void SpawnEffectOn();
extern void BumpSub2Copy();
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
extern u8 D_sc03_089_8018D3D4;
extern void SetModelCullBox();
extern u8 D_sc03_089_8018D430;
extern u8 D_sc03_089_8018D4A4;
extern void UpdateModelZYX();
extern void func_8013B7AC();
extern void (*D_sc03_089_801A3ADC[])();
extern void LampBatPlayHum();
extern s32 MoveCollidePassable();
extern s32 PosSVecDistSq();
extern s16 g_PlayerTargetOff;
extern s32 GroundDistSqToPlayer();
extern s32 LampBatPlayerState15();
extern s32 TickTimer();
extern void ShowModel();
extern void GainStat0FromActor();
extern void StopMotion();
extern void HideModel();
extern u8 D_sc03_089_801A3B08;
extern s32 ActorSegmentDamagesPlayer();
extern u8 D_80078EC1;
extern void DroppedLoadFree();
extern void DroppedLoadShowSprite();
extern void DroppedLoadPlaceSprite();
extern u8 D_sc03_089_801A3BA0;
extern void DrawPrimF4Mtx();


extern s32 DistSqToPlayer();
extern void ZeroFill();


extern void RejectSpawn();
extern s32 AllocActorModel();
extern void func_8001CA1C();
extern SV8 D_sc03_089_801A19EC[];
extern u8 D_sc03_089_801A1750;
extern u8 D_sc03_089_801A1810;
extern u8 D_sc03_089_801A1898;
extern u8 D_sc03_089_801A1958;
extern u8 D_sc03_089_801A1A3C;
extern u8 D_sc03_089_801A1A60;
extern u8 D_sc03_089_801A1A4C;
extern u8 D_sc03_089_801A1A58;
extern void DespawnActor();

extern u8 D_sc03_089_801A3BB8;
extern u8 D_sc03_089_801A3C78;

extern s32 D_sc03_089_801C3C18[];
extern void StartEvent();
extern s32 SetState();

extern void (*D_sc03_089_801A69C4[])();
extern s32 ActorTouchesPlayer();
extern void UpdateModelYXZ();

extern u8 D_sc03_089_8018D590;
extern u8 D_sc03_089_8018D61C;
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc03_089_8018D630;
extern u8 D_sc03_089_8018D8B0;
extern u8 D_sc03_089_8018D8C4;
extern u8 D_sc03_089_8018D93C;
extern u8 D_sc03_089_8018D950;
extern u8 D_sc03_089_8018DA18;
extern s32 PointTrackerSetPoint();
extern s32 PointTrackerSetPointRange();
extern u8 D_sc03_089_801A6988;
extern u8 D_sc03_089_801A69A0;
extern u8 D_sc03_089_801A69B8;
extern u8 D_sc03_089_801A69D0;
extern u8 D_sc03_089_801A6A90;
extern u8 D_sc03_089_801A6B18;

void RoomEntryActionIdle();

typedef struct { s16 vx, vy, vz, pad; } SV;
extern void HeadingPitchTo();
extern s32 SpawnKind205();
extern u8 *g_ActiveCamera;
extern u8 D_sc03_089_801B2298;
extern u8 D_sc03_089_801B24A0;
extern u8 D_sc03_089_801B3058;
extern s32 CollidePath();
extern void SetReactionStep();


typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02[];
extern u32 g_WorldOtTable[2][0x1000];

typedef struct { u16 x, y, z, pad; } UV4;
typedef void (*VoidFn)();
extern u8 g_Actors;
extern VoidFn D_sc03_089_801A1748[];
extern s32 HeadingTo();
extern s32 PathHitsModel();
extern void GiveItem();
extern void SnapToGround();
extern u8 D_sc03_089_801ACA0C;
extern u8 D_sc03_089_801B4150;
extern void InitModel();
extern s32 TurnStepToTarget();
extern s32 SetLocalVelocityXZ();
extern u8 D_sc03_089_801A6910;
extern u8 D_sc03_089_801B3618;
extern s32 TraceMap();
extern s32 DistSqToTarget();
extern s32 TargetInFront();
extern s32 g_PlayerPosX;
extern s16 D_80126B62;
extern s32 D_80126B64;

typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc03_089_8018D050[];
extern u16 D_800B99DA;
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
extern s32 TargetInSight();
extern WorkHead D_800AF630;
extern WMtx D_800AF648;
extern s32 GroundDistSqTo();
extern s32 TurnStep();
extern s32 HeadingToPoint();
extern u8 D_sc03_089_801A6648;
extern u8 D_sc03_089_801A691C;
extern u8 D_sc03_089_801B4168;
extern s16 D_sc03_089_801C3C38;
extern s16 D_sc03_089_801C3C3A;
extern s16 D_sc03_089_801C3C3C;
extern Blk30 D_sc03_089_801C3C40;
extern s16 D_sc03_089_801C3C70;
extern s16 D_sc03_089_801C3C72;
extern s16 D_sc03_089_801C3C74;
extern Blk30 D_sc03_089_801C3C78;
extern s16 D_sc03_089_801C3CA8;
extern s16 D_sc03_089_801C3CAA;
extern s16 D_sc03_089_801C3CAC;
extern Blk30 D_sc03_089_801C3CB0;
extern s16 D_sc03_089_801C3CE0;
extern s16 D_sc03_089_801C3CE2;
extern s16 D_sc03_089_801C3CE4;
extern Blk30 D_sc03_089_801C3CE8;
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
    if (D_800B99DA & 1) {
        q.c[0].r = q.c[2].r = q.c[3].r = v >> 1;
    }
    q.code = 0x50000000;
    r.x = AF(o, u16, 6);
    r.y = AF(o, u16, 0xA) - 8;
    r.z = AF(o, u16, 0xE);
    SetMatrixTrans(&r, &m);
    t = D_sc03_089_8018D050;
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
    t = D_sc03_089_8018D050;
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
        t = D_sc03_089_8018D050;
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
    D_sc03_089_8018D090[arg0->state]();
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
    D_sc03_089_8018D0A4[arg0->state]();
}

typedef struct { u8 b[0x34]; } R34;
extern u16 D_sc03_089_801A1684[];
extern u16 D_sc03_089_801A16AC[];
extern u16 D_sc03_089_801A16D4[];
extern VoidFn D_sc03_089_801A16FC[];
extern void PlaySoundFor();
extern R34 D_sc03_089_801A6678[];
extern u8 D_sc03_089_801A67B0;
extern u8 D_sc03_089_801A6850;
extern u8 D_sc03_089_801A6898;
extern u8 D_sc03_089_801B3E50;
extern void SpawnShadow();

typedef struct { u16 v[6]; } U12;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern u8 D_sc03_089_801B32D8;
extern u8 D_sc03_089_801B3958;

extern s32 BlastRingHitPlayer();
extern s32 * LampBatAimAt();
extern void SetForwardVelocity();
extern s32 LampBatOverGround();


extern void SpawnKind1C();
extern u8 D_sc03_089_801B29C8;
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

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern void SetSpriteMatrixLinked();
extern void SetSpriteMatrix();

typedef union { s32 w; XY s; } UXY;
extern u8 D_sc03_089_801A64DC;
extern void AngleToVec2();
extern s32 IsOnScreen();
extern u8 D_sc03_089_801A3B98;
extern void DroppedLoadPlaceSpriteOnParent();

extern s32 PointTrackerIsTarget();

extern u8 D_sc03_089_801A3AA4;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern void RotMatrixZYX();
extern u8 D_sc03_089_801A3BB0;

extern s32 D_8012704C;
extern s32 FindGround();
typedef struct { u16 x, y, z; } Pos3;
extern void func_8013B598();
extern void func_8013B6A0();
typedef struct { u8 r, g, b, cd; s32 pad[3]; } C16;
extern u8 D_sc03_089_801A3B18;
extern u8 D_sc03_089_801A3B19;
extern u8 D_sc03_089_801A3B1A;
extern C16 D_sc03_089_801A3B64[];
extern u8 D_sc03_089_801A3A68;
extern u8 D_sc03_089_801A3AAC;
extern u8 D_sc03_089_801A3B58;
extern u8 D_sc03_089_801A4014;
extern s32 AllocActorSprite();
extern void func_8001CD9C();
extern void HitPlayer();
extern s32 D_sc03_089_801A3D08;
extern void *g_PlayerModel;
extern u8 D_sc03_089_801C53F8;
extern s32 MoveCollidePassableAt();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern VoidFn D_sc03_089_801A1A70[];
extern s16 D_80126CB6;
extern u8 D_sc03_089_801A19E0;
extern s32 HeadingToTarget();
extern s32 HeadingToSV();
extern s16 D_sc03_089_801A1AE2[];
extern u8 D_sc03_089_801A1AA8;
extern u16 D_sc03_089_801A1ADC[];
extern u16 D_sc03_089_801A1ADE[];
extern u16 D_sc03_089_801A1AE0[];
extern u8 D_sc03_089_801A1B28;
extern u8 D_sc03_089_801A1B88;
extern VoidFn D_sc03_089_801A6934[];
extern VoidFn D_sc03_089_801A6B24[];
extern u8 D_sc03_089_801B3EE8;
extern u8 D_sc03_089_801A662C;
extern void QueueGrabbedDamage();
extern u8 D_sc03_089_801B3850;
extern u8 D_sc03_089_801A6900;
extern u8 D_sc03_089_801A6908;
extern u8 D_sc03_089_801A6928;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { u8 b[4]; } B4;
typedef struct { s16 v; } S16R;
extern s16 g_PlayerX;
extern u16 D_80126B66;
extern V16 D_sc03_089_801C3C60;
extern s32 D_800A5EB0;
extern V16 D_sc03_089_801C3C98;
extern s32 D_800A5E90;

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
    ot = g_WorldOtTable[D_800B9A02[0]];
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

typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
extern void NextState();
extern s32 GetVar();
extern void SetShapeCircle();
extern s16 D_sc03_089_801C3B94[];
extern s16 D_sc03_089_801C3B96[];
extern Rec8 D_sc03_089_801C3BFC[];
extern s32 D_sc03_089_801C3C0C[];
extern s32 D_sc03_089_801C6770;
extern void InitSpriteKind2();
extern void InitNullSprite();

extern u8 D_sc03_089_8018D388;
extern s32 GetObjPadPressed();
extern s16 D_sc03_089_8018D35C[];
extern SV8 g_CameraFocus;

extern s16 D_sc03_089_8018D358[];
extern s16 D_sc03_089_8018D360[];
extern s16 D_sc03_089_8018D364[];

extern s32 D_sc03_089_801C67F8;
extern s16 D_sc03_089_801C67FC;
extern s16 D_sc03_089_801C67FE;
extern s16 D_sc03_089_801C6800;
extern s32 D_sc03_089_801C6804;
extern s32 D_sc03_089_801C6814;
extern s16 D_sc03_089_801C6818;
extern s16 D_sc03_089_801C681A;
extern s16 D_sc03_089_801C681C;
extern s32 D_sc03_089_801C6820;
extern s32 D_sc03_089_801C6830;
extern s16 D_sc03_089_801C6834;
extern s16 D_sc03_089_801C6836;
extern s16 D_sc03_089_801C6838;
extern s32 D_sc03_089_801C683C;

void DrawRoomMeshE(u8 *o) {
    u8 *w;
    s32 sxy[3];
    SV8 box[8];
    SV8 scr[8];
    s32 ls[8];
    s32 otz;
    s32 flag;
    s32 z;
    s32 sz0, sz1, sz2, sz3;
    s32 far;
    s32 i;
    u32 j;
    u8 *p3;
    u32 *ot;
    u8 *pkt;
    s16 vx3, vz3, vy3;
    u32 *face;
    u32 count;
    u8 *base;
    s32 n;
    u32 *bb;
    s16 x0_1, x1_1, y0_1, y1_1, z0_1, z1_1;
    s16 x0_2, x1_2, y0_2, y1_2, z0_2, z1_2;
    s16 x0_3, x1_3, y0_3, y1_3, z0_3, z1_3;
    s16 cx1, cy1, cz1;
    s16 cx2, cy2, cz2;
    s16 cx3, cy3, cz3;
    s16 r1, r2, r3, q1, q2, q3;
    s32 in1, in2, in3;
    u8 *hdr;
    u32 wx, wy, wz;
    s16 bz0, bz1;
    s32 mx0, mn0, mx1, mn1, mx, mn;
    s32 v;
    u8 *p0, *p1, *p2;
    u32 hi;
    s32 type;
    s16 tmx, tmn, umx, umn;
    s32 zm;
    u32 q0, qw;
    s16 vx0, vy0, vz0, vx1, vy1, vz1, vx2, vy2, vz2;
    s32 d, a, b, c;
    s32 c0, c1, c2, c3;
    u32 *tex;
    u32 code;
    u32 cw;
    s32 zb;

    w = (u8 *)&D_800AF630;
    far = ReadGeomScreen() + AF(o, s32, 0x64);
    GsGetLs(o + 0x10, ls);
    GsSetLsMatrix(ls);
    q3 = 0;
    q2 = 0;
    q1 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (D_sc03_089_801C67F8 != 0) {
        cx1 = D_sc03_089_801C67FC;
        cy1 = D_sc03_089_801C67FE;
        cz1 = D_sc03_089_801C6800;
        r1 = D_sc03_089_801C6804;
        q1 = r1 - 0x80;
    } else {
        cx1 = cy1 = cz1 = 0x6000;
    }
    if (D_sc03_089_801C6814 != 0) {
        cx2 = D_sc03_089_801C6818;
        cy2 = D_sc03_089_801C681A;
        cz2 = D_sc03_089_801C681C;
        r2 = D_sc03_089_801C6820;
        q2 = r2 - 0x80;
    } else {
        cx2 = cy2 = cz2 = 0x6000;
    }
    if (D_sc03_089_801C6830 != 0) {
        cx3 = D_sc03_089_801C6834;
        cy3 = D_sc03_089_801C6836;
        cz3 = D_sc03_089_801C6838;
        r3 = D_sc03_089_801C683C;
        q3 = r3 - 0x80;
    } else {
        cx3 = cy3 = cz3 = 0x6000;
    }
    x0_1 = cx1 - r1;
    x1_1 = cx1 + r1;
    y0_1 = cy1 - r1;
    y1_1 = cy1 + r1;
    z0_1 = cz1 - r1;
    z1_1 = cz1 + r1;
    x0_2 = cx2 - r2;
    x1_2 = cx2 + r2;
    y0_2 = cy2 - r2;
    y1_2 = cy2 + r2;
    z0_2 = cz2 - r2;
    z1_2 = cz2 + r2;
    x0_3 = cx3 - r3;
    x1_3 = cx3 + r3;
    y0_3 = cy3 - r3;
    y1_3 = cy3 + r3;
    z0_3 = cz3 - r3;
    z1_3 = cz3 + r3;
    pkt = g_PrimNext;
    ot = g_WorldOtTable[AF(w, u16, 0xA3D2)];
    bb = AF(o, u32 *, 0xC);
    hdr = AF(o, u8 *, 8);
    n = AF(hdr, s32, 8);
    base = AF(hdr, u8 *, 0x10);
    for (i = 0; i < n; i++, bb += 5) {
        wx = bb[0];
        wy = bb[1];
        wz = bb[2];
        tmn = wx;
        tmx = wx >> 16;
        umn = wy;
        umx = wy >> 16;
        bz0 = wz;
        bz1 = wz >> 16;
        box[0].x = tmn;
        box[0].y = umn;
        box[1].x = tmx;
        box[1].y = umn;
        box[2].x = tmn;
        box[2].y = umn;
        box[3].x = tmx;
        box[3].y = umn;
        box[4].x = tmn;
        box[4].y = umx;
        box[5].x = tmx;
        box[5].y = umx;
        box[6].x = tmn;
        box[6].y = umx;
        box[7].x = tmx;
        box[7].y = umx;
        box[0].z = bz0;
        box[1].z = bz0;
        box[4].z = bz0;
        box[5].z = bz0;
        box[2].z = bz1;
        box[3].z = bz1;
        box[6].z = bz1;
        box[7].z = bz1;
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
        gte_stszotz(&otz);
        if (far < otz) continue;
        if (scr[0].x > scr[1].x) {
            mx0 = scr[0].x;
            mn0 = scr[1].x;
        } else {
            mn0 = scr[0].x;
            mx0 = scr[1].x;
        }
        v = scr[2].x;
        if (mx0 < v) mx0 = v;
        else if (v < mn0) mn0 = v;
        v = scr[3].x;
        if (mx0 < v) mx0 = v;
        else if (v < mn0) mn0 = v;
        if (scr[4].x > scr[5].x) {
            mx1 = scr[4].x;
            mn1 = scr[5].x;
        } else {
            mn1 = scr[4].x;
            mx1 = scr[5].x;
        }
        v = scr[6].x;
        if (mx1 < v) mx1 = v;
        else if (v < mn1) mn1 = v;
        v = scr[7].x;
        if (mx1 < v) mx1 = v;
        else if (v < mn1) mn1 = v;
        mn = mn0;
        if (mn1 < mn) mn = mn1;
        mx = mx0;
        if (mx < mx1) mx = mx1;
        if ((s16)mx < -0xA0 || (s16)mn > 0xA0) continue;
        if (scr[0].y > scr[1].y) {
            mx0 = scr[0].y;
            mn0 = scr[1].y;
        } else {
            mn0 = scr[0].y;
            mx0 = scr[1].y;
        }
        v = scr[2].y;
        if (mx0 < v) mx0 = v;
        else if (v < mn0) mn0 = v;
        v = scr[3].y;
        if (mx0 < v) mx0 = v;
        else if (v < mn0) mn0 = v;
        if (scr[4].y > scr[5].y) {
            mx1 = scr[4].y;
            mn1 = scr[5].y;
        } else {
            mn1 = scr[4].y;
            mx1 = scr[5].y;
        }
        v = scr[6].y;
        if (mx1 < v) mx1 = v;
        else if (v < mn1) mn1 = v;
        v = scr[7].y;
        if (mx1 < v) mx1 = v;
        else if (v < mn1) mn1 = v;
        mn = mn0;
        if (mn1 < mn) mn = mn1;
        mx = mx0;
        if (mx < mx1) mx = mx1;
        if ((s16)mx < -0x6E || (s16)mn > 0x6E) continue;
        face = (u32 *)bb[4];
        count = bb[3];
        for (j = 0; j < count; j++, face += 3) {
            hi = face[1];
            p0 = base + (hi & 0xFFFF);
            p1 = base + (hi >> 16);
            hi = face[2];
            p2 = base + (hi & 0xFFFF);
            hi = hi >> 16;
            gte_ldv3(p0, p1, p2);
            gte_rtpt();
            gte_stflg(&flag);
            if (flag & 0x7F85E000) continue;
            gte_nclip();
            type = hi & 7;
            p3 = base + (hi & 0xFFF8);
            gte_stopz(&z);
            if (z <= 0) continue;
            switch (type) {
            case 6:
            case 7: {
                gte_stsxy3c(sxy);
                gte_stsz3(&sz0, &sz1, &sz2);
                {
                    s16 pa, pb, pc;
                    pa = AF(sxy, s16, 0);
                    pb = AF(sxy, s16, 4);
                    if (pa > pb) {
                        tmx = pa;
                        tmn = pb;
                    } else {
                        tmn = pa;
                        tmx = pb;
                    }
                    pc = AF(sxy, s16, 8);
                    if (pc > tmx) tmx = pc;
                    else if (pc < tmn) tmn = pc;
                }
                if (tmx < -0xA0 || tmn > 0xA0) break;
                {
                    s16 pa, pb, pc;
                    pa = AF(sxy, s16, 2);
                    pb = AF(sxy, s16, 6);
                    if (pa > pb) {
                        umx = pa;
                        umn = pb;
                    } else {
                        do { umn = pa; } while (0); /* MATCH-TRICK: raises umn above umx in global-alloc (umn a2, umx a3) */
                        umx = pb;
                    }
                    pc = AF(sxy, s16, 10);
                    if (pc > umx) umx = pc;
                    else if (pc < umn) umn = pc;
                }
                if (umx < -0x6E || umn > 0x6E) break;
                if (sz0 > sz1) {
                    zm = sz0;
                    if (zm < sz2) zm = sz2;
                } else {
                    zm = sz1;
                    if (zm < sz2) zm = sz2;
                }
                z = zm;
                in1 = in2 = in3 = 0;
                q0 = AF(p0, u32, 0);
                qw = AF(p0, u32, 4);
                vx0 = q0;
                vy0 = q0 >> 16;
                vz0 = qw;
                if (x0_1 < vx0 && vx0 < x1_1 && y0_1 < vy0 && vy0 < y1_1 && z0_1 < vz0 && vz0 < z1_1) in1 = 1;
                if (x0_2 < vx0 && vx0 < x1_2 && y0_2 < vy0 && vy0 < y1_2 && z0_2 < vz0 && vz0 < z1_2) in2 = 1;
                if (x0_3 < vx0 && vx0 < x1_3 && y0_3 < vy0 && vy0 < y1_3 && z0_3 < vz0 && vz0 < z1_3) in3 = 1;
                q0 = AF(p1, u32, 0);
                qw = AF(p1, u32, 4);
                vx1 = q0;
                vy1 = q0 >> 16;
                vz1 = qw;
                if (x0_1 < vx1 && vx1 < x1_1 && y0_1 < vy1 && vy1 < y1_1 && z0_1 < vz1 && vz1 < z1_1) in1 = 1;
                if (x0_2 < vx1 && vx1 < x1_2 && y0_2 < vy1 && vy1 < y1_2 && z0_2 < vz1 && vz1 < z1_2) in2 = 1;
                if (x0_3 < vx1 && vx1 < x1_3 && y0_3 < vy1 && vy1 < y1_3 && z0_3 < vz1 && vz1 < z1_3) in3 = 1;
                q0 = AF(p2, u32, 0);
                qw = AF(p2, u32, 4);
                vx2 = q0;
                vy2 = q0 >> 16;
                vz2 = qw;
                if (x0_1 < vx2 && vx2 < x1_1 && y0_1 < vy2 && vy2 < y1_1 && z0_1 < vz2 && vz2 < z1_1) in1 = 1;
                if (x0_2 < vx2 && vx2 < x1_2 && y0_2 < vy2 && vy2 < y1_2 && z0_2 < vz2 && vz2 < z1_2) in2 = 1;
                if (x0_3 < vx2 && vx2 < x1_3 && y0_3 < vy2 && vy2 < y1_3 && z0_3 < vz2 && vz2 < z1_3) in3 = 1;
                if (in1 | in2 | in3) {
                    a = 0;
                    if (in1) {
                        d = vx0 - cx1;
                        if (d < 0) d = cx1 - vx0;
                        if (d < r1) {
                            if (d < q1) a = 0x80;
                            else a = r1 - d;
                        }
                        d = vz0 - cz1;
                        if (d < 0) d = cz1 - vz0;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                        d = vy0 - cy1;
                        if (d < 0) d = cy1 - vy0;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                    }
                    b = 0;
                    if (in2) {
                        d = vx0 - cx2;
                        if (d < 0) d = cx2 - vx0;
                        if (d < r2) {
                            if (d < q2) b = 0x80;
                            else b = r2 - d;
                        }
                        d = vz0 - cz2;
                        if (d < 0) d = cz2 - vz0;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                        d = vy0 - cy2;
                        if (d < 0) d = cy2 - vy0;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                    }
                    c = 0;
                    if (in3) {
                        d = vx0 - cx3;
                        if (d < 0) d = cx3 - vx0;
                        if (d < r3) {
                            if (d < q3) c = 0x80;
                            else c = r3 - d;
                        }
                        d = vz0 - cz3;
                        if (d < 0) d = cz3 - vz0;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                        d = vy0 - cy3;
                        if (d < 0) d = cy3 - vy0;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                    }
                    c0 = a + b + c;
                    if (c0 > 0x80) c0 = 0x80;
                    a = 0;
                    if (in1) {
                        d = vx1 - cx1;
                        if (d < 0) d = cx1 - vx1;
                        if (d < r1) {
                            if (d < q1) a = 0x80;
                            else a = r1 - d;
                        }
                        d = vz1 - cz1;
                        if (d < 0) d = cz1 - vz1;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                        d = vy1 - cy1;
                        if (d < 0) d = cy1 - vy1;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                    }
                    b = 0;
                    if (in2) {
                        d = vx1 - cx2;
                        if (d < 0) d = cx2 - vx1;
                        if (d < r2) {
                            if (d < q2) b = 0x80;
                            else b = r2 - d;
                        }
                        d = vz1 - cz2;
                        if (d < 0) d = cz2 - vz1;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                        d = vy1 - cy2;
                        if (d < 0) d = cy2 - vy1;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                    }
                    c = 0;
                    if (in3) {
                        d = vx1 - cx3;
                        if (d < 0) d = cx3 - vx1;
                        if (d < r3) {
                            if (d < q3) c = 0x80;
                            else c = r3 - d;
                        }
                        d = vz1 - cz3;
                        if (d < 0) d = cz3 - vz1;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                        d = vy1 - cy3;
                        if (d < 0) d = cy3 - vy1;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                    }
                    c1 = a + b + c;
                    if (c1 > 0x80) c1 = 0x80;
                    a = 0;
                    if (in1) {
                        d = vx2 - cx1;
                        if (d < 0) d = cx1 - vx2;
                        if (d < r1) {
                            if (d < q1) a = 0x80;
                            else a = r1 - d;
                        }
                        d = vz2 - cz1;
                        if (d < 0) d = cz1 - vz2;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                        d = vy2 - cy1;
                        if (d < 0) d = cy1 - vy2;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                    }
                    b = 0;
                    if (in2) {
                        d = vx2 - cx2;
                        if (d < 0) d = cx2 - vx2;
                        if (d < r2) {
                            if (d < q2) b = 0x80;
                            else b = r2 - d;
                        }
                        d = vz2 - cz2;
                        if (d < 0) d = cz2 - vz2;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                        d = vy2 - cy2;
                        if (d < 0) d = cy2 - vy2;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                    }
                    c = 0;
                    if (in3) {
                        d = vx2 - cx3;
                        if (d < 0) d = cx3 - vx2;
                        if (d < r3) {
                            if (d < q3) c = 0x80;
                            else c = r3 - d;
                        }
                        d = vz2 - cz3;
                        if (d < 0) d = cz3 - vz2;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                        d = vy2 - cy3;
                        if (d < 0) d = cy3 - vy2;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                    }
                    c2 = a + b + c;
                    if (c2 > 0x80) c2 = 0x80;
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x14) = sxy[1];
                    AF(pkt, s32, 0x20) = sxy[2];
                    tex = (u32 *)face[0];
                    code = 0x34000000;
                    cw = code | c0 | (c0 << 8) | (c0 << 16);
                    AF(pkt, u32, 0x04) = cw;
                    cw = code | c1 | (c1 << 8) | (c1 << 16);
                    AF(pkt, u32, 0x10) = cw;
                    cw = code | c2 | (c2 << 8) | (c2 << 16);
                    AF(pkt, u32, 0x1C) = cw;
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x18) = tex[2];
                    AF(pkt, u16, 0x24) = tex[3];
                    {
                        u32 *o;
                        o = (u32 *)(((z >> 2) << 2) + (u32)ot);
                        *(u32 *)pkt = (*o & 0xFFFFFF) | ((9) << 24);
                        *o = (*o & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                    }
                    pkt += 0x28;
                } else {
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x10) = sxy[1];
                    AF(pkt, s32, 0x18) = sxy[2];
                    tex = (u32 *)face[0];
                    code = tex[0] & 0xFF000000;
                    AF(pkt, u32, 0x04) = code;
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x14) = tex[2];
                    AF(pkt, u16, 0x1C) = tex[3];
                    {
                        u32 *o;
                        o = (u32 *)(((z >> 2) << 2) + (u32)ot);
                        *(u32 *)pkt = (*o & 0xFFFFFF) | ((7) << 24);
                        *o = (*o & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                    }
                    pkt += 0x20;
                }
                break;
            }
            case 2:
            case 3: {
                gte_stsxy3c(sxy);
                gte_ldv0(p3);
                gte_rtps();
                {
                    s16 pa, pb, pc;
                    pa = AF(sxy, s16, 0);
                    pb = AF(sxy, s16, 4);
                    if (pa > pb) {
                        tmx = pa;
                        tmn = pb;
                    } else {
                        tmn = pa;
                        tmx = pb;
                    }
                    pc = AF(sxy, s16, 8);
                    if (pc > tmx) tmx = pc;
                    else if (pc < tmn) tmn = pc;
                }
                {
                    s16 pa, pb, pc;
                    pa = AF(sxy, s16, 2);
                    pb = AF(sxy, s16, 6);
                    if (pa > pb) {
                        umx = pa;
                        umn = pb;
                    } else {
                        umn = pa;
                        umx = pb;
                    }
                    pc = AF(sxy, s16, 10);
                    if (pc > umx) umx = pc;
                    else if (pc < umn) umn = pc;
                }
                gte_stflg(&flag);
                if (flag & 0x7F85E000) break;
                gte_stsz4(&sz0, &sz1, &sz2, &sz3);
                gte_stsxy(pkt + 0x20);
                {
                    s16 pd;
                    pd = AF(pkt, s16, 0x20);
                    if (pd < tmn) tmn = pd;
                    else if (tmx < pd) tmx = pd;
                }
                if (tmx < -0xA0 || tmn > 0xA0) break;
                {
                    s16 pd;
                    pd = AF(pkt, s16, 0x22);
                    if (pd < umn) umn = pd;
                    else if (umx < pd) umx = pd;
                }
                if (umx < -0x6E || umn > 0x6E) break;
                {
                s32 za, zc;
                zc = sz2;
                if (zc < sz3) zc = sz3;
                za = sz0;
                if (za < sz1) za = sz1;
                if (za < zc) za = zc;
                z = za;
                }
                in1 = in2 = in3 = 0;
                q0 = AF(p0, u32, 0);
                qw = AF(p0, u32, 4);
                vx0 = q0;
                vy0 = q0 >> 16;
                vz0 = qw;
                if (x0_1 < vx0 && vx0 < x1_1 && y0_1 < vy0 && vy0 < y1_1 && z0_1 < vz0 && vz0 < z1_1) in1 = 1;
                if (x0_2 < vx0 && vx0 < x1_2 && y0_2 < vy0 && vy0 < y1_2 && z0_2 < vz0 && vz0 < z1_2) in2 = 1;
                if (x0_3 < vx0 && vx0 < x1_3 && y0_3 < vy0 && vy0 < y1_3 && z0_3 < vz0 && vz0 < z1_3) in3 = 1;
                q0 = AF(p1, u32, 0);
                qw = AF(p1, u32, 4);
                vx1 = q0;
                vy1 = q0 >> 16;
                vz1 = qw;
                if (x0_1 < vx1 && vx1 < x1_1 && y0_1 < vy1 && vy1 < y1_1 && z0_1 < vz1 && vz1 < z1_1) in1 = 1;
                if (x0_2 < vx1 && vx1 < x1_2 && y0_2 < vy1 && vy1 < y1_2 && z0_2 < vz1 && vz1 < z1_2) in2 = 1;
                if (x0_3 < vx1 && vx1 < x1_3 && y0_3 < vy1 && vy1 < y1_3 && z0_3 < vz1 && vz1 < z1_3) in3 = 1;
                q0 = AF(p2, u32, 0);
                qw = AF(p2, u32, 4);
                vx2 = q0;
                vy2 = q0 >> 16;
                vz2 = qw;
                if (x0_1 < vx2 && vx2 < x1_1 && y0_1 < vy2 && vy2 < y1_1 && z0_1 < vz2 && vz2 < z1_1) in1 = 1;
                if (x0_2 < vx2 && vx2 < x1_2 && y0_2 < vy2 && vy2 < y1_2 && z0_2 < vz2 && vz2 < z1_2) in2 = 1;
                if (x0_3 < vx2 && vx2 < x1_3 && y0_3 < vy2 && vy2 < y1_3 && z0_3 < vz2 && vz2 < z1_3) in3 = 1;
                q0 = AF(p3, u32, 0);
                qw = AF(p3, u32, 4);
                vx3 = q0;
                vy3 = q0 >> 16;
                vz3 = qw;
                if (x0_1 < vx3 && vx3 < x1_1 && y0_1 < vy3 && vy3 < y1_1 && z0_1 < vz3 && vz3 < z1_1) in1 = 1;
                if (x0_2 < vx3 && vx3 < x1_2 && y0_2 < vy3 && vy3 < y1_2 && z0_2 < vz3 && vz3 < z1_2) in2 = 1;
                if (x0_3 < vx3 && vx3 < x1_3 && y0_3 < vy3 && vy3 < y1_3 && z0_3 < vz3 && vz3 < z1_3) in3 = 1;
                if (in1 | in2 | in3) {
                    a = 0;
                    if (in1) {
                        d = vx0 - cx1;
                        if (d < 0) d = cx1 - vx0;
                        if (d < r1) {
                            if (d < q1) a = 0x80;
                            else a = r1 - d;
                        }
                        d = vz0 - cz1;
                        if (d < 0) d = cz1 - vz0;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                        d = vy0 - cy1;
                        if (d < 0) d = cy1 - vy0;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                    }
                    b = 0;
                    if (in2) {
                        d = vx0 - cx2;
                        if (d < 0) d = cx2 - vx0;
                        if (d < r2) {
                            if (d < q2) b = 0x80;
                            else b = r2 - d;
                        }
                        d = vz0 - cz2;
                        if (d < 0) d = cz2 - vz0;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                        d = vy0 - cy2;
                        if (d < 0) d = cy2 - vy0;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                    }
                    c = 0;
                    if (in3) {
                        d = vx0 - cx3;
                        if (d < 0) d = cx3 - vx0;
                        if (d < r3) {
                            if (d < q3) c = 0x80;
                            else c = r3 - d;
                        }
                        d = vz0 - cz3;
                        if (d < 0) d = cz3 - vz0;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                        d = vy0 - cy3;
                        if (d < 0) d = cy3 - vy0;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                    }
                    c0 = a + b + c;
                    if (c0 > 0x80) c0 = 0x80;
                    a = 0;
                    if (in1) {
                        d = vx1 - cx1;
                        if (d < 0) d = cx1 - vx1;
                        if (d < r1) {
                            if (d < q1) a = 0x80;
                            else a = r1 - d;
                        }
                        d = vz1 - cz1;
                        if (d < 0) d = cz1 - vz1;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                        d = vy1 - cy1;
                        if (d < 0) d = cy1 - vy1;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                    }
                    b = 0;
                    if (in2) {
                        d = vx1 - cx2;
                        if (d < 0) d = cx2 - vx1;
                        if (d < r2) {
                            if (d < q2) b = 0x80;
                            else b = r2 - d;
                        }
                        d = vz1 - cz2;
                        if (d < 0) d = cz2 - vz1;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                        d = vy1 - cy2;
                        if (d < 0) d = cy2 - vy1;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                    }
                    c = 0;
                    if (in3) {
                        d = vx1 - cx3;
                        if (d < 0) d = cx3 - vx1;
                        if (d < r3) {
                            if (d < q3) c = 0x80;
                            else c = r3 - d;
                        }
                        d = vz1 - cz3;
                        if (d < 0) d = cz3 - vz1;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                        d = vy1 - cy3;
                        if (d < 0) d = cy3 - vy1;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                    }
                    c1 = a + b + c;
                    if (c1 > 0x80) c1 = 0x80;
                    a = 0;
                    if (in1) {
                        d = vx2 - cx1;
                        if (d < 0) d = cx1 - vx2;
                        if (d < r1) {
                            if (d < q1) a = 0x80;
                            else a = r1 - d;
                        }
                        d = vz2 - cz1;
                        if (d < 0) d = cz1 - vz2;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                        d = vy2 - cy1;
                        if (d < 0) d = cy1 - vy2;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                    }
                    b = 0;
                    if (in2) {
                        d = vx2 - cx2;
                        if (d < 0) d = cx2 - vx2;
                        if (d < r2) {
                            if (d < q2) b = 0x80;
                            else b = r2 - d;
                        }
                        d = vz2 - cz2;
                        if (d < 0) d = cz2 - vz2;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                        d = vy2 - cy2;
                        if (d < 0) d = cy2 - vy2;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                    }
                    c = 0;
                    if (in3) {
                        d = vx2 - cx3;
                        if (d < 0) d = cx3 - vx2;
                        if (d < r3) {
                            if (d < q3) c = 0x80;
                            else c = r3 - d;
                        }
                        d = vz2 - cz3;
                        if (d < 0) d = cz3 - vz2;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                        d = vy2 - cy3;
                        if (d < 0) d = cy3 - vy2;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                    }
                    c2 = a + b + c;
                    if (c2 > 0x80) c2 = 0x80;
                    a = 0;
                    if (in1) {
                        d = vx3 - cx1;
                        if (d < 0) d = cx1 - vx3;
                        if (d < r1) {
                            if (d < q1) a = 0x80;
                            else a = r1 - d;
                        }
                        d = vz3 - cz1;
                        if (d < 0) d = cz1 - vz3;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                        d = vy3 - cy1;
                        if (d < 0) d = cy1 - vy3;
                        if (r1 < d) a = 0;
                        else if (q1 < d) a = (a * (r1 - d)) >> 7;
                    }
                    b = 0;
                    if (in2) {
                        d = vx3 - cx2;
                        if (d < 0) d = cx2 - vx3;
                        if (d < r2) {
                            if (d < q2) b = 0x80;
                            else b = r2 - d;
                        }
                        d = vz3 - cz2;
                        if (d < 0) d = cz2 - vz3;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                        d = vy3 - cy2;
                        if (d < 0) d = cy2 - vy3;
                        if (r2 < d) b = 0;
                        else if (q2 < d) b = (b * (r2 - d)) >> 7;
                    }
                    c = 0;
                    if (in3) {
                        d = vx3 - cx3;
                        if (d < 0) d = cx3 - vx3;
                        if (d < r3) {
                            if (d < q3) c = 0x80;
                            else c = r3 - d;
                        }
                        d = vz3 - cz3;
                        if (d < 0) d = cz3 - vz3;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                        d = vy3 - cy3;
                        if (d < 0) d = cy3 - vy3;
                        if (r3 < d) c = 0;
                        else if (q3 < d) c = (c * (r3 - d)) >> 7;
                    }
                    c3 = a + b + c;
                    if (c3 > 0x80) c3 = 0x80;
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x14) = sxy[1];
                    AF(pkt, s32, 0x20) = sxy[2];
                    gte_stsxy(pkt + 0x2C);
                    tex = (u32 *)face[0];
                    code = 0x3C000000;
                    cw = code | c0 | (c0 << 8) | (c0 << 16);
                    AF(pkt, u32, 0x04) = cw;
                    cw = code | c1 | (c1 << 8) | (c1 << 16);
                    AF(pkt, u32, 0x10) = cw;
                    cw = code | c2 | (c2 << 8) | (c2 << 16);
                    AF(pkt, u32, 0x1C) = cw;
                    cw = code | c3 | (c3 << 8) | (c3 << 16);
                    AF(pkt, u32, 0x28) = cw;
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x18) = tex[2];
                    q0 = tex[3];
                    AF(pkt, u16, 0x24) = q0;
                    AF(pkt, u16, 0x30) = q0 >> 16;
                    {
                        u32 *o;
                        o = (u32 *)(((z >> 2) << 2) + (u32)ot);
                        *(u32 *)pkt = (*o & 0xFFFFFF) | ((12) << 24);
                        *o = (*o & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                    }
                    pkt += 0x34;
                } else {
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x10) = sxy[1];
                    AF(pkt, s32, 0x18) = sxy[2];
                    tex = (u32 *)face[0];
                    code = tex[0] & 0xFF000000;
                    AF(pkt, u32, 0x04) = code;
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x14) = tex[2];
                    q0 = tex[3];
                    AF(pkt, u16, 0x1C) = q0;
                    AF(pkt, u16, 0x24) = q0 >> 16;
                    {
                        u32 *o;
                        o = (u32 *)(((z >> 2) << 2) + (u32)ot);
                        *(u32 *)pkt = (*o & 0xFFFFFF) | ((9) << 24);
                        *o = (*o & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                    }
                    pkt += 0x28;
                }
                break;
            }
            }
        }
    }
    g_PrimNext = pkt;
}

void RoomSetSpawnLists(void) {
    g_SpawnListFixed = &D_sc03_089_8018D590;
    g_SpawnListRanged = &D_sc03_089_8018D61C;
    RestartRoomSeq(0);
}

void RoomStart_1(void) {
    g_SpawnListFixed = &D_sc03_089_8018D630;
    g_SpawnListRanged = &D_sc03_089_8018D8B0;
    RestartRoomSeq(1);
}

void RoomStart_2(void) {
    g_SpawnListFixed = &D_sc03_089_8018D8C4;
    g_SpawnListRanged = &D_sc03_089_8018D93C;
    RestartRoomSeq(2);
}

void RoomStart_3(void) {
    g_SpawnListFixed = &D_sc03_089_8018D950;
    g_SpawnListRanged = &D_sc03_089_8018DA18;
    RestartRoomSeq(3);
}

void RoomEntryTask_1(SceneTask *arg0) {
    D_sc03_089_8018D2D8[arg0->unk15]();
}

s32 RoomEntryStep_1_0(SceneTask *arg0) {
    StartRoomEntryAction_1();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc03_089_8018D2E0[arg0->unk15]();
}

s32 RoomTaskStartAction(SceneTask *arg0) {
    StartRoomExitAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_1_1(SceneTask *arg0) {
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

void MapChangeFadeStep(void) {
    func_800D1EBC();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc03_089_8018D2EC[arg0->unk15]();
}

s32 RoomExitStep_2_1(SceneTask *arg0) {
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

void RoomEntryTask_2(SceneTask *arg0) {
    D_sc03_089_8018D2F8[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_2_1(void) {
    if (FadeStep(0) & 0xFFFF) {
        BumpSub2Copy((s32) &g_Player);
        return 1;
    }
    return 0;
}

void RoomExitTask_3(u8 *arg0) {
    D_sc03_089_8018D300[AF(arg0, u8, 0x15)]();
}

s32 RoomExitStep_3_0(u8 *arg0) {
    StartRoomExitAction_3();
    AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    return 0;
}

s32 RoomExitStep_3_1(void) {
    return 0;
}

s32 RoomExitStep_3_2(u8 *arg0) {
    PlaySoundId(0x1C, 0);
    ClearTimeChime();
    PlaySoundId(0x1D, 0);
    func_800D1E28();
    AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    return 0;
}

void RoomExitStep_3_3(void) {
    func_800D1EBC();
}

void StartRoomEntryAction_1(void) {
    StartPlayerActionScript((s32) &D_sc03_089_8018D310, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_089_8018D314, 0x01000000);
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc03_089_8018D328[AF(arg0, u8, 0x216)]();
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
    SpawnEffectOn(0x1A, arg0, 0x06E706E8, 0);
    BumpSub2Copy(arg0);
}

void RoomEntryActionStep_3(s32 arg0) {
    if (FindEffectByKind(arg0, 0x1A) == 0) {
        NextPlayerActionHandler(arg0);
    }
}

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc03_089_8018D320, 0x01000000);
}

void RoomExitActionMain(u8 *arg0) {
    D_sc03_089_8018D340[AF(arg0, u8, 0x216)]();
}

void RoomExitActionStep_0(s32 arg0) {
    BumpSub2Copy();
    SpawnEffectOn(0x19, arg0, 0x06920693, 0);
    RoomExitActionStep_1(arg0);
}

s32 RoomExitActionStep_1(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v0;

    var_v0 = FindEffectByKind(arg0, 0x19);
    if (var_v0 == 0) {
        D_800AE6BD += 1;
        var_v0 = NextPlayerActionHandler(arg0);
    }
    return var_v0;
}

void StartRoomExitAction_3(void) {
    StartPlayerActionScript((s32) &D_sc03_089_8018D338, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0xA6;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x41;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x31C;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_3(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0xA6;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x41;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_4(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x80;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 3);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_089_8018D348[arg0->mode]();
}

void RoomCameraMode_0(Camera *o) {
    SV8 v;
    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc03_089_8018D358[o->pad05[0]];
    }
    v = g_CameraFocus;
    v.x = 0;
    v.z = -0x920;
    EaseCameraAroundPoint(o, &v);
}

void RoomCameraMode_1(Camera *o) {
    SV8 v;
    s16 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc03_089_8018D35C[o->pad05[0]];
    }
    v = g_CameraFocus;
    AF(o, s16, 0x2E) = -rsin(AF(g_PlayerModel, s16, 0x12)) / 64;
    o->ofsTo.z = -rcos(AF(g_PlayerModel, s16, 0x12)) / 32;
    t = -0x120 - o->ofs.x;
    if (v.x < t) {
        v.x = t;
    }
    t = 0x120 - o->ofs.x;
    if (v.x > t) {
        v.x = t;
    }
    t = -0x700 - o->ofs.y;
    if (v.y < t) {
        v.y = t;
    }
    t = -0x6C0 - o->ofs.z;
    if (v.z < t) {
        v.z = t;
    }
    t = 0xC0 - o->ofs.z;
    if (v.z > t) {
        v.z = t;
    }
    EaseCameraAroundPoint(o, &v);
}

void RoomCameraMode_2(Camera *o) {
    SV8 v;
    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc03_089_8018D360[o->pad05[0]];
    }
    v = g_CameraFocus;
    v.x = 0;
    v.z = 0x3A0;
    EaseCameraAroundPoint(o, &v);
}

void RoomCameraMode_3(Camera *o) {
    SV8 v;
    s16 lim;
    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc03_089_8018D364[o->pad05[0]];
    }
    v = g_CameraFocus;
    v.x = 0;
    lim = 0x2A0;
    if (v.z < lim) {
        v.z = lim;
    }
    EaseCameraAroundPoint(o, &v);
}

void EaseCameraAroundPoint(Camera *arg0, u8 *arg1) {
    FeMtx m;
    FeSv v;
    FeSv o;

    arg0->proj = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    arg0->dist = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + AF(arg1, s16, 0);
    arg0->base.vry = arg0->ofs.y + AF(arg1, s16, 2);
    arg0->base.vrz = arg0->ofs.z + AF(arg1, s16, 4);
    RotMatrixZYX((u8 *)arg0 + 0x18, &m);
    m.t[0] = arg0->ofs.x + AF(arg1, s16, 0);
    m.t[1] = arg0->ofs.y + AF(arg1, s16, 2);
    m.t[2] = arg0->ofs.z + AF(arg1, s16, 4);
    v.x = 0;
    v.y = 0;
    v.z = arg0->dist;
    LocalToWorld(&m, &v, &o);
    arg0->base.vpx = o.x;
    arg0->base.vpy = o.y;
    arg0->base.vpz = o.z;
}

void RoomFrameEmpty(void) {
}

s32 RestartRoomSeq(s32 arg0) {
    return func_8013B7F4(D_sc03_089_8018D368[arg0], 0);
}

void EnemyPlateInit(StageActor *o) {
    u8 *c;

    SnapToGround();
    if (SetupActor(o, &D_sc03_089_8018D388) != 0) {
        SetScript(o, &D_sc03_089_80189990);
        o->state = 1;
        c = SpawnActor(0x1B8, o);
        o->ext0 = c;
        if (c != 0) {
            AF(c, s16, 0xE) -= 0x100;
            AF(c, s16, 0xA) += 0x78;
            if (o->pos[0].h.i < 0) {
                AF(AF(c, u8 *, 0x20), s16, 0x12) = 0x800;
                AF(c, s16, 0x12) = 0x20;
                AF(c, s16, 6) -= 0x180;
            } else {
                AF(c, s16, 0x12) = -0x20;
                AF(c, s16, 6) += 0x180;
            }
        }
        c = SpawnActor(0x1B8, o);
        o->ext1 = c;
        if (c != 0) {
            AF(c, s16, 0xE) += 0x100;
            AF(c, s16, 0xA) += 0x78;
            if (o->pos[0].h.i < 0) {
                AF(AF(c, u8 *, 0x20), s16, 0x12) = 0x800;
                AF(c, s16, 0x12) = 0x20;
                AF(c, s16, 6) -= 0x180;
            } else {
                AF(c, s16, 0x12) = -0x20;
                AF(c, s16, 6) += 0x180;
            }
        }
        o->targetClass = 0;
        SetModelCullBox(o->model, 0x104, 0xDC);
    }
}

void EnemyPlateHandler(StageActor *arg0) {
    D_sc03_089_8018D3BC[arg0->state]();
}

void PlateFlapHandler(StageActor *arg0) {
    D_sc03_089_8018D408[arg0->state]();
}

void ShuttlePlatformHandler(StageActor *arg0) {
    D_sc03_089_8018D4AC[arg0->state]();
}

static inline s32 near_12C(StageActor *o) {
    u8 *p;
    s32 i;
    s32 d;
    for (p = &g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0x12C) {
            d = AF(p, s16, 0xA) - o->pos[1].h.i;
            if ((u32)(d + 0x30) < 0x51) {
                d = AF(p, s16, 6) - o->pos[0].h.i;
                if ((u32)(d + 0x80) < 0x101) {
                    d = AF(p, s16, 0xE) - o->pos[2].h.i;
                    if ((u32)(d + 0x80) < 0x101) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

void EnemyPlateWatch(StageActor *o) {
    if (o->workFE == 0) {
        if (near_12C(o) == 1) {
            if ((u8 *)o->ext0 != 0) {
                AF(o->ext0, s16, 0xFC) = 0xC;
            }
            if ((u8 *)o->ext1 != 0) {
                AF(o->ext1, s16, 0xFC) = 0xC;
            }
            o->workFE = 1;
            PlaySoundId(0x6EB, 0);
        }
    }
}

void PlateFlapInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_089_8018D3D4) != 0) {
        SetScript(arg0, (s32) &D_sc03_089_80189990);
        arg0->state = 1;
        arg0->targetClass = 0;
        SetModelCullBox(arg0->model, 0x104, 0xDC);
    }
}

void PlateFlapMove(StageActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 1);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + (u16)arg0->vel[0].h.i);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 4);
    }
}

void ShuttlePlatformInit(StageActor *arg0) {
    if (SetupActor((s32) arg0, (s32) ((arg0->param * 0x34) + &D_sc03_089_8018D430)) != 0) {
        SetScript((s32) arg0, (s32) &D_sc03_089_8018D4A4);
        arg0->state = 1;
        arg0->targetClass = 0;
        UpdateModelZYX((s32) arg0);
        SetModelCullBox(arg0->model, 0x1E0, 0x12C);
    }
}

void ShuttlePlatformMove(StageActor *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    u16 temp_v0_3;
    u16 var_v0;

    temp_v0 = arg0->work102;
    if (temp_v0 != 0) {
        temp_v0_2 = temp_v0 - 1;
        arg0->work102 = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            PlaySoundId(0x6EA, 0);
        }
    } else {
        temp_v0_3 = (u16)arg0->workFE + 1;
        arg0->workFE = temp_v0_3;
        if ((s16) temp_v0_3 == 0x43) {
            arg0->workFE = 0U;
            arg0->work102 = 0x1E;
            arg0->work100 = (u16) ((u16)arg0->work100 ^ 1);
            PlaySoundId(0x6E9, 0);
        }
        if ((s16) arg0->work100 != 0) {
            var_v0 = (u16)arg0->pos[0].h.i + 6;
        } else {
            var_v0 = (u16)arg0->pos[0].h.i - 6;
        }
        arg0->pos[0].h.i = var_v0;
    }
    CarryPlayer((s32) arg0);
}

s32 PickModeId(void) {
    if (D_8012704C == 0) {
        return 0x3E;
    }
    return 0x47;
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
        a.x = D_sc03_089_801A1684[i];
        a.z = D_sc03_089_801A1684[i + 1];
        b.x = D_sc03_089_801A1684[i + 2];
        b.z = D_sc03_089_801A1684[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_089_801A16AC[i];
        a.z = D_sc03_089_801A16AC[i + 1];
        b.x = D_sc03_089_801A16AC[i + 2];
        b.z = D_sc03_089_801A16AC[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_089_801A16D4[i];
        a.z = D_sc03_089_801A16D4[i + 1];
        b.x = D_sc03_089_801A16D4[i + 2];
        b.z = D_sc03_089_801A16D4[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    D_sc03_089_801A16FC[arg0->state](arg0);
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
    D_sc03_089_801A1748[AF(arg0, u16, 2)]();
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

void BouncerInit(StageActor *arg0) {
    ModelObj *o;

    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopWithGravity(arg0);
    arg0->vel[0].h.i = D_sc03_089_801A19EC[arg0->unkFC].x;
    arg0->vel[1].h.i = D_sc03_089_801A19EC[arg0->unkFC].y;
    arg0->vel[2].h.i = D_sc03_089_801A19EC[arg0->unkFC].z;
    switch (arg0->param) {
    case 0:
        func_8001CA1C(arg0->model, &D_sc03_089_801A1750);
        SetScript(arg0, &D_sc03_089_801A1810);
        arg0->state = 1;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 1:
        func_8001CA1C(arg0->model, &D_sc03_089_801A1898);
        SetScript(arg0, &D_sc03_089_801A1958);
        arg0->state = 4;
        arg0->model->unk04 |= 0x80000000;
        arg0->timer = 8;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->reactive = 1;
        AF(arg0, u8 *, 0x58) = &D_sc03_089_801A1A3C;
        arg0->hitState = 0x8000;
        AF(arg0, s16, 0xAE) = -9;
        arg0->params = &D_sc03_089_801A1A60;
        arg0->reactMask = 0;
        arg0->init = &D_sc03_089_801A1714;
        arg0->reactOpts |= 2;
        arg0->ext0 = SpawnActorArg(0x12F, 4, arg0);
        break;
    case 2:
        func_8001CA1C(arg0->model, &D_sc03_089_801A1750);
        SetScript(arg0, &D_sc03_089_801A1810);
        arg0->state = 6;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 3:
        func_8001CA1C(arg0->model, &D_sc03_089_801A1898);
        SetScript(arg0, &D_sc03_089_801A1958);
        arg0->state = 7;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->timer = 6;
        break;
    case 4:
        func_8001CA1C(arg0->model, &D_sc03_089_801A1A4C);
        SetScript(arg0, &D_sc03_089_801A1A58);
        arg0->state = 8;
        arg0->model->unk04 |= 0x08000000;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        break;
    case 5:
        func_8001CA1C(arg0->model, &D_sc03_089_801A1750);
        SetScript(arg0, &D_sc03_089_801A1810);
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

    D_sc03_089_801A1A70[arg0->state]();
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
    D_sc03_089_801A1B1C[AF(arg0, u16, 2)]();
}

void TwinkleSpriteMain(u8 *arg0) {
    D_sc03_089_801A1BD0[AF(arg0, u16, 2)]();
}

void func_sc03_089_8018323C(StageActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xC800);
}

void SpinnerHazardInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_089_801A1650) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc03_089_801A1630;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc03_089_80189990);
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

    if (SetupActor(arg0, (s32) &D_sc03_089_801A1714) != 0) {
        temp_a2 = arg0->model;
        temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x80000000);
        arg0->reactive = 1;
        arg0->params = &D_sc03_089_801A1630;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc03_089_80189990, (s32) temp_a2);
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

void BouncerFall(StageActor *arg0) {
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

void BouncerChase(StageActor *arg0) {
    if (DistSqToTarget(arg0) > 0x63FFF) {
        arg0->state = 5;
        return;
    }
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToTarget(arg0), 0x10);
    SetLocalVelocityXZ(arg0, &D_sc03_089_801A19E0);
    arg0->vel[1].w += (D_80126CB6 - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) != 0) {
        arg0->vel[1].h.i = -0x18;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReappear(StageActor *arg0) {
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
        arg0->vel[0].h.i = D_sc03_089_801A19EC[arg0->unkFC].x;
        arg0->vel[1].h.i = D_sc03_089_801A19EC[arg0->unkFC].y;
        arg0->vel[2].h.i = D_sc03_089_801A19EC[arg0->unkFC].z;
    }
}

void BouncerWaitNear(StageActor *arg0) {
    if (DistSqToPlayer(arg0) <= 0x64000) {
        arg0->state = 1;
        arg0->model->unk04 &= 0x7FFFFFFF;
        SpawnShadow(arg0);
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReturnHome(StageActor *arg0) {
    SV8 a;

    if (DistSqToTarget(arg0) <= 0x38400) {
        arg0->state = 2;
        return;
    }
    a.x = arg0->pos[0].h.i;
    a.z = arg0->pos[2].h.i;
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToSV(&a, (u8 *)arg0 + 0x88), 4);
    SetLocalVelocityXZ(arg0, &D_sc03_089_801A19E0);
    arg0->vel[1].w += (arg0->origin[1] - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) & 0x8000) {
        arg0->vel[1].h.i = -4;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerIdle(void) {
}

void BouncerShrinkFree(StageActor *arg0) {
    StageActor *t;

    if (arg0->timer != 0) {
        arg0->timer--;
    }
    arg0->model->scale.vx -= 0x100;
    arg0->model->scale.vy -= 0x100;
    if (arg0->model->scale.vy <= 0x80) {
        if (arg0->param == 1) {
            t = (s32)arg0->ext0;
            if (arg0 != NULL) {
                FreeActor(t);
            }
        }
        GainStat0FromActor(arg0);
        FreeActor(arg0);
    }
}

void ShadowShuttleInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_089_801A1AA8) != 0) {
        SetScript(arg0, (s32) &D_sc03_089_80189990);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->vel[0].h.i = D_sc03_089_801A1ADC[arg0->unkFC * 4];
        arg0->vel[1].h.i = D_sc03_089_801A1ADE[arg0->unkFC * 4];
        arg0->vel[2].h.i = D_sc03_089_801A1AE0[arg0->unkFC * 4];
        arg0->timer = D_sc03_089_801A1AE2[arg0->unkFC * 4];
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
        t = D_sc03_089_801A1AE2[arg0->unkFC * 4];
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
    func_8001CA1C(o, &D_sc03_089_801A1B28);
    SetScript(arg0, &D_sc03_089_801A1B88);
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

void PointTrackerMain(StageActor *arg0) {
    D_sc03_089_801A3A50[arg0->state]();
}

void PointTrackerInit(StageActor *arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_8013B7AC(var_s0);
        var_s0 += 1;
    } while (var_s0 < 3);
    arg0->ext0 = 0;
    arg0->state = (u16) (arg0->state + 1);
}

void PointTrackerUpdate(StageActor *p) {
    u8 *a;
    u8 *b;
    u8 *o;
    s32 i;
    s32 found;
    s32 da;
    s32 db;
    s32 d;
    u8 unused[8];

    a = 0;
    b = 0;
    found = 0;
    if ((u8 *)p->ext0 != 0) {
        PointTrackerSetPoint((u8 *)p->ext0 + 4, 0);
    } else {
        func_8013B7AC(0);
    }
    for (o = (u8 *) &g_Actors, i = 0; i < 0x60; i++, o += 0x10C) {
        if (PointTrackerIsTarget(o) == 1) {
            da = DistSqToPlayer(o);
            a = o;
            found = 1;
            break;
        }
    }
    if (found == 0) {
        func_8013B7AC(1);
        func_8013B7AC(2);
        return;
    }
    found = 0;
    for (; i < 0x60; i++, o += 0x10C) {
        if (PointTrackerIsTarget(o) == 1) {
            db = DistSqToPlayer(o);
            b = o;
            found = 1;
            break;
        }
    }
    if (found == 0) {
        PointTrackerSetRecord(a, 1);
        func_8013B7AC(2);
        return;
    }
    for (; i < 0x60; i++, o += 0x10C) {
        if (PointTrackerIsTarget(o) == 1) {
            d = DistSqToPlayer(o);
            if (d < da) {
                b = a;
                a = o;
                db = da;
                da = d;
            } else if (d < db) {
                b = o;
                db = d;
            }
        }
    }
    PointTrackerSetRecord(a, 1);
    PointTrackerSetRecord(b, 2);
}

s32 PointTrackerIsTarget(u8 *o) {
    if (AF(o, u16, 0) == 0x1E8 || AF(o, u16, 0) == 0x19E ||
        (AF(o, u16, 0) == 0x178 && AF(AF(o, u8 *, 0x20), s32, 4) >= 0)) {
        return 1;
    }
    return AF(o, u16, 0) == 0x1AA;
}

s32 PointTrackerSetRecord(s32 arg0, s32 arg1) {
    u16 temp_v1;

    temp_v1 = AF(arg0, s32, 0);
    if ((temp_v1 != 0x178) && (temp_v1 != 0x1E8)) {
        return PointTrackerSetPoint(arg0 + 4, arg1);
    }
    return PointTrackerSetPointRange(arg0 + 4, arg1, 0xC0);
}

s32 PointTrackerSetPoint(u16 *a, s32 b) {
    Pos3 p;

    p.x = a[1];
    p.y = a[3];
    p.z = a[5];
    func_8013B598(b, &p);
}

s32 PointTrackerSetPointRange(u16 *a, s32 b, s32 n) {
    Pos3 p;

    p.x = a[1];
    p.y = a[3];
    p.z = a[5];
    func_8013B6A0(b, &p, n);
}

void Unused3FE8(void) {
}

void LampBatMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc03_089_801A3ADC[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->workE4 + 1;
        arg0->workE4 = temp_v0;
        if (!(temp_v0 & 0xF)) {
            LampBatPlayHum((s32) arg0);
        }
    }
}

void LampBatInit(StageActor *arg0) {
    s32 r;

    if (SetupActor(arg0, &D_sc03_089_801A3A68) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32 *)&D_sc03_089_801A3AAC;
        arg0->reactOpts |= 1;
        r = rand();
        arg0->workE0 = -((r % 8 + 8) << 16);
        SetScript(arg0, &D_sc03_089_801A64DC);
        arg0->ext0 = SpawnActorArg(0x178, arg0->param, arg0);
        if ((u16)arg0->param & 1) {
            arg0->state = 1;
        } else {
            arg0->state = 4;
        }
    }
}

void LampBatStartRoam(StageActor *arg0) {
    s16 r;

    r = rand();
    arg0->work104 = arg0->unkFC;
    StopMotion(arg0);
    arg0->timer = rand() % 60 + 0x78;
    arg0->workFE = r % 32 + 10;
    arg0->state = 2;
}

void LampBatRoam(StageActor *arg0) {
    s32 w;
    s32 t;
    s32 x;

    LampBatAimAt(&w, arg0, (u8 *)arg0 + 0x102);
    x = w;
    arg0->model->rot.vx = x;
    t = TurnStep(arg0->model->rot.vy, w >> 16, arg0->workFE);
    arg0->model->rot.vy += t;
    SetForwardVelocity(arg0, arg0->workE0);
    MoveCollidePassable(arg0);
    if (TickTimer(arg0) != 0 && LampBatPlayerState15(arg0) != 1 && LampBatOverGround(arg0) == 1) {
        if (GroundDistSqToPlayer(arg0) <= 0x8000) {
            arg0->state = 8;
            return;
        }
        arg0->timer = rand() % 60 + 0x78;
        arg0->workFE = rand() % 32 + 0xA;
    }
}

void LampBatReturn(StageActor *arg0, s32 arg1) {
    MoveCollidePassable(arg0, arg1);
    if (PosSVecDistSq((u8 *)arg0 + 4, (u8 *)arg0 + 0x88) < 0x101) {
        arg0->model->rot.vx = 0;
        arg0->state = 4;
    }
}

void LampBatWait(StageActor *arg0) {
    if ((GroundDistSqToPlayer(arg0) <= 0x40000) && (g_PlayerTargetOff == 0) && (LampBatPlayerState15(arg0) == 0)) {
        arg0->state = 5;
    }
}

void LampBatAim(StageActor *arg0) {
    s16 v[3];
    s32 w;
    s16 r;
    s32 x;

    AngleToVec2(&w, AF(g_PlayerModel, s16, 0x12) + 0x800, (s16)(r % 128) + 0x100);
    v[0] = w;
    v[1] = -0x20;
    v[2] = w >> 16;
    LampBatAimAt(&w, arg0, v);
    x = w;
    arg0->model->rot.vx = x;
    arg0->model->rot.vy = w >> 16;
    StopMotion(arg0);
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, arg0->workE0 - 0x20000);
    arg0->state = 6;
    arg0->stateCount = 0;
}

void LampBatSwoop(StageActor *p) {
    s16 v[8];
    UXY w;
    UXY *wp;
    UXY x;
    s16 t;

    switch (p->stateCount) {
    case 0:
        if (MoveCollidePassable(p) != 0) {
            p->timer = 0x1E;
            p->model->rot.vx = 0;
            p->stateCount++;
            break;
        }
        t = p->work100;
        if (t < p->pos[1].h.i) {
            p->pos[1].h.i = t;
            p->timer = 0x1E;
            p->model->rot.vx = 0;
            p->stateCount++;
        }
        break;
    case 1:
        p->model->rot.vy += TurnStepToTarget(p, 6);
        if (TickTimer(p) != 0) {
            p->stateCount++;
            StopMotion(p);
            p->timer = 0x20;
            PlaySoundId(0x6FF, 0);
        }
        break;
    case 2:
        wp = &w;
        LampBatAimAt(wp, p, &D_sc03_089_801A3AA4);
        x = w;
        p->model->rot.vx = x.s.x;
        p->model->rot.vy = x.s.y;
        SetForwardVelocity(p, p->workE0 - 0x80000);
        MoveCollidePassable(p);
        if (LampBatTouchPlayer(p) == 1 || TickTimer(p) != 0) {
            p->stateCount++;
            v[1] = (u16)p->origin[0];
            v[3] = (u16)p->origin[1];
            v[5] = (u16)p->origin[2];
            HeadingPitchTo(wp, (u8 *)p + 4, v);
            x = w;
            p->model->rot.vx = x.s.x;
            p->model->rot.vy = x.s.y;
            UpdateModelZYX(p);
            SetForwardVelocity(p, p->workE0 - 0x80000);
            p->timer = 0x80;
        }
        break;
    case 3:
        MoveCollidePassable(p);
        if (TickTimer(p) != 0 || p->pos[1].h.i < p->origin[1]) {
            p->pos[1].h.i = (u16)p->origin[1];
            p->model->rot.vx = 0;
            p->timer = 0x3C;
            p->stateCount++;
        }
        break;
    case 4:
        if (TickTimer(p) != 0) {
            p->state = 4;
        }
        break;
    default:
        p->state = 4;
        break;
    }
}

void LampBatRespawn(StageActor *p) {
    s16 v[8];
    UXY w;
    UXY *wp;
    UXY x;
    s32 h;

    if (TickTimer() != 0) {
        if ((u16)p->param & 1) {
            p->state = 1;
        } else {
            p->state = 3;
            wp = &w;
            AngleToVec2(wp, rand() % 4096, 0x100);
            x = w;
            p->pos[0].h.i += x.s.x;
            p->pos[1].h.i -= 0x100;
            p->pos[2].h.i += x.s.y;
            v[1] = (u16)p->origin[0];
            v[3] = (u16)p->origin[1];
            v[5] = (u16)p->origin[2];
            HeadingPitchTo(wp, (u8 *)p + 4, v);
            x = w;
            p->model->rot.vx = x.s.x;
            p->model->rot.vy = x.s.y;
            UpdateModelZYX(p, x);
            SetForwardVelocity(p, p->workE0);
        }
        p->hitState = p->init->hitState;
        p->hp = (u16)p->init->hp;
        ShowModel(p);
        SetScript(p, &D_sc03_089_801A64DC);
        if ((u8 *)p->ext0 != 0) {
            AF(p->ext0, s16, 0xFC) = 0;
        }
    }
}

void LampBatDropLoad(StageActor *arg0) {
    void *temp_v1;

    temp_v1 = arg0->ext0;
    arg0->state = 9;
    arg0->timer = 0x20;
    arg0->stateCount = 0;
    if (temp_v1 != NULL) {
        AF(temp_v1, s16, 0xFC) = 1;
    }
}

void LampBatFlyOff(StageActor *p) {
    s16 v[8];
    s32 pad[2];
    UXY w;
    UXY *wp;
    UXY x;
    s16 r;

    if (p->stateCount == 0) {
        if (TickTimer() != 0) {
            r = rand();
            wp = &w;
            AngleToVec2(wp, (s16) (r % 4096), (s16) (r % 128) + 0xC0);
            x = w;
            v[1] = x.s.x;
            v[3] = (u16)p->pos[1].h.i - 0x180;
            v[5] = x.s.y;
            HeadingPitchTo(wp, (u8 *)p + 4, v);
            x = w;
            p->model->rot.vx = x.s.x;
            p->model->rot.vy = x.s.y;
            StopMotion(p);
            UpdateModelZYX(p);
            SetForwardVelocity(p, p->workE0 - 0x20000);
            p->stateCount++;
        }
    } else {
        MoveCollidePassable(p);
        if (IsOnScreen(p, 0xA000C8) == 0) {
            p->state = 0xA;
            p->timer = 0x80;
            HideModel(p);
        }
    }
}

void LampBatHidden(StageActor *arg0, s32 arg1) {
    void *temp_a0;

    if (TickTimer(arg0, arg1) != 0) {
        arg0->state = 1;
        ShowModel(arg0);
        temp_a0 = arg0->ext0;
        if (temp_a0 != NULL) {
            AF(temp_a0, s16, 0xFC) = 0;
        }
    }
}

void LampBatDefeatStart(StageActor *arg0) {
    void *temp_v1;

    temp_v1 = arg0->ext0;
    if (temp_v1 != NULL) {
        AF(temp_v1, s16, 0xFC) = 1;
    }
}

void LampBatFinish(StageActor *arg0) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    GainStat0FromActor(arg0);
    if (arg0->param & 0x8000) {
        temp_v1 = arg0->model;
        arg0->state = 7;
        arg0->react = 0;
        arg0->timer = 0x40;
        arg0->hitCode = 0;
        arg0->hitState = 0;
        temp_v1->rot.vy = 0;
        temp_v1->rot.vx = 0;
        temp_v1_2 = arg0->model;
        temp_v1_2->flags = (u16) (temp_v1_2->flags & 0xFFEF);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = 0x1000;
        temp_v1_3->scale.vy = 0x1000;
        temp_v1_3->scale.vx = 0x1000;
        StopMotion(arg0);
        HideModel(arg0);
        arg0->pos[0].h.i = (u16) (u16)arg0->origin[0];
        arg0->pos[1].h.i = (u16) (u16)arg0->origin[1];
        arg0->pos[2].h.i = (u16) (u16)arg0->origin[2];
        return;
    }
    FreeActor(arg0);
}

void LampBatRecover(StageActor *arg0) {
    if ((u16)arg0->param & 1) {
        arg0->state = 1;
    } else {
        arg0->state = 4;
    }
    arg0->hitState = arg0->init->hitState;
    SetScript((s32) arg0, (s32) &D_sc03_089_801A64DC);
}

s32 LampBatTouchPlayer(StageActor *arg0) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_089_801A3B08, (s32) (&D_sc03_089_801A3B08 + 8), 5) != 0;
}

s32 *LampBatAimAt(s32 *ret, StageActor *p, u16 *off) {
    s16 v[8];
    s32 r;
    u16 *b;
    s16 *g;

    g = &g_PlayerTargetOff;
    if (*g == 0 && LampBatPlayerState15(p) == 0) {
        b = (u16 *)(g - 3);
        p->message = 0;
    } else {
        b = (u16 *)((u8 *)p + 0x88);
        p->message = 1;
    }
    v[1] = b[0] + off[0];
    v[3] = b[1] + off[1];
    p->work100 = v[3];
    v[5] = b[2] + off[2];
    HeadingPitchTo(&r, (u8 *)p + 4, v);
    *ret = r;
    return ret;
}

s32 LampBatOverGround(StageActor *arg0) {
    UV4 v;

    v.x = (u16)arg0->pos[0].h.i;
    v.y = (u16)arg0->pos[1].h.i;
    v.z = (u16)arg0->pos[2].h.i;
    return FindGround(&v) != 0;
}

void LampBatPlayHum(Mover *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0x7F;
    temp_v0 = DistSqToPlayer(arg0);
    if (temp_v0 >= 0x1001) {
        var_s0 = 0x7F - ((temp_v0 - 0x1000) / 9984);
    }
    PlaySoundId(0x6FE, (var_s0 | 0x1000) & 0xFFFF);
}

s32 LampBatPlayerState15(StageActor *arg0) {
    return D_80078EC1 == 0x15;
}

void DroppedLoadMain(StageActor *arg0) {
    D_sc03_089_801A3B88[arg0->state]();
}

void DroppedLoadInit(StageActor *arg0) {
    ModelObj *o;
    SpriteRec *q;
    ModelObj *t;


    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(o, &D_sc03_089_801A4014);
    q = AllocActorSprite();
    if (q != 0) {
        arg0->ext0 = q;
        func_8001CD9C(q, &D_sc03_089_801A3B18);
        q->unk18[0] = 0x800;
        q->unk18[1] = 0x800;
        q->unk04 |= 0x50000000;
    }
    t = arg0->model;
    t->flags |= 0x20;
    arg0->model->unk80 = &D_sc03_089_801A3B58;
    arg0->workFE = arg0->parent->id;
    arg0->state = 1;
}

void DroppedLoadFollow(StageActor *p) {
    u16 sp10[4];
    StageActor *o;

    o = p->parent;
    if (p->unkFC != 0) {
        p->state = 2;
        StopWithGravity(p);
        p->timer = 0x5A;
        return;
    }
    if (p->workFE != (s16)o->id) {
        DroppedLoadFree(p);
        return;
    }
    FaceHelper(o, &D_sc03_089_801A3B98, sp10);
    p->pos[0].h.i = sp10[0];
    p->pos[1].h.i = sp10[1];
    p->pos[2].h.i = sp10[2];
    DroppedLoadPlaceSpriteOnParent(p);
    p->model->pose = (s32)o->model->pose;
    AF(p->model, B8, 0x10) = AF(o->model, B8, 0x10);
    AF(p->model, B8, 0x18) = AF(o->model, B8, 0x18);
    p->model->flags = o->model->flags | 0x20;
    p->model->unk04 = (s32)o->model->unk04;
}

void DroppedLoadFall(StageActor *arg0) {
    B8 sp10;
    s32 i;

    sp10 = *(B8 *)&D_sc03_089_801C53F8;
    if (MoveCollidePassableAt(arg0, &sp10) & 0x2000) {
        arg0->state = 3;
        HideModel(arg0);
        DroppedLoadHideSprite(arg0->ext0);
        SpawnActor(0x1AA, arg0);
        for (i = 0; i < 8; i++) {
            SpawnActor(0x1B0, arg0);
        }
        PlaySoundId(0x705, 0);
    } else if (TickTimer(arg0) != 0) {
        arg0->state = 3;
        HideModel(arg0);
        DroppedLoadHideSprite(arg0->ext0);
    } else {
        DroppedLoadTouchPlayer((s32) arg0);
        DroppedLoadPlaceSprite(arg0);
    }
}

void DroppedLoadWaitHidden(StageActor *arg0) {
    if (arg0->workFE != (s16)arg0->parent->id) {
        DroppedLoadFree((s32) arg0);
        return;
    }
    if (arg0->unkFC == 0) {
        arg0->state = 1;
        ShowModel((s32) arg0);
        DroppedLoadShowSprite(arg0->ext0);
        arg0->pos[0].w = (s32) arg0->parent->pos[0].w;
        arg0->pos[1].w = (s32) arg0->parent->pos[1].w;
        arg0->pos[2].w = (s32) arg0->parent->pos[2].w;
        UpdateModelZYX((s32) arg0);
        DroppedLoadPlaceSprite((s32) arg0);
    }
}

void DroppedLoadFree(StageActor *arg0) {
    ZeroFill(arg0->ext0, 0x38);
    FreeActor(arg0);
}

s32 DroppedLoadTouchPlayer(StageActor *arg0) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_089_801A3BA0, (s32) (&D_sc03_089_801A3BA0 + 8), 5);
}

void DroppedLoadPlaceSpriteOnParent(StageActor *p) {
    B8 o;
    SV4 a;
    WMtx m;
    WMtx r;
    u8 *s;
    u32 w;
    WMtx *g;
    u8 *q;
    u8 unused[8];

    if ((u8 *)p->ext0 == 0) {
        return;
    }
    s = (u8 *) ((u32)p->parent->model->pose & 0xFEFFFFFF);
    a.x = AF(s, u16, 6);
    w = AF(s, u32, 0);
    a.y = AF(s, u8, 1) | ((w & 0xF) << 8);
    a.z = ((w >> 16) & 0xFF) | ((w & 0xF0) << 4);
    RotMatrixZYX(&a, &m);
    m.t[0] = AF(s, s8, 3);
    m.t[1] = AF(s, s8, 4);
    m.t[2] = AF(s, s8, 5);
    g = (WMtx *) ((u8 *)p->parent->model + 0x34);
    gte_SetRotMatrix(g);
    gte_ldclmv(&m.m[0][0]);
    gte_rtir();
    gte_stclmv(&r.m[0][0]);
    gte_ldclmv(&m.m[0][1]);
    gte_rtir();
    gte_stclmv(&r.m[0][1]);
    gte_ldclmv(&m.m[0][2]);
    gte_rtir();
    gte_stclmv(&r.m[0][2]);
    g = (WMtx *) ((u8 *)p->parent->model + 0x34);
    gte_SetTransMatrix(g);
    gte_ldlv0(m.t);
    gte_rtv0tr();
    gte_stlvnl(r.t);
    LocalToWorld(&r, &D_sc03_089_801A3BB0, &o);
    AF(p->ext0, B8, 8) = o;
    if (AF(p->parent->model, TB, 4).top) {
        AF(p->ext0, TB, 4).top = 1;
    } else {
        AF(p->ext0, TB, 4).top = 0;
    }

}

void DroppedLoadPlaceSprite(StageActor *arg0) {
    void *temp_v1;

    temp_v1 = arg0->ext0;
    if (temp_v1 != NULL) {
        AF(temp_v1, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
        AF(temp_v1, s16, 0xA) = (s16) ((u16)arg0->pos[1].h.i - 0x19);
        AF(temp_v1, u16, 0xC) = (u16) (u16)arg0->pos[2].h.i;
    }
}

void DroppedLoadShowSprite(s32 arg0) {
    if (arg0 != 0) {
        AF(arg0, s32, 4) = (s32) (AF(arg0, s32, 4) & 0x7FFFFFFF);
    }
}

void DroppedLoadHideSprite(s32 arg0) {
    if (arg0 != 0) {
        AF(arg0, s32, 4) = (s32) (AF(arg0, s32, 4) | 0x80000000);
    }
}

void PulseColors178(StageActor *arg0) {
    C16 *p;
    s32 i;
    s32 v;

    v = ((rsin((arg0->timer << 6) & 0x7C0) * 0x64) >> 0xC) + 0x64;
    i = 0;
    p = D_sc03_089_801A3B64;
loop:
    i++;
    p->b = v;
    p->g = v;
    p->r = v;
    p++;
    if (i < 3) goto loop;
    D_sc03_089_801A3B1A = v;
    D_sc03_089_801A3B19 = v;
    D_sc03_089_801A3B18 = v;
    AF(arg0, s32, 0x1C)++;
}

void BlastRingMain(StageActor *arg0) {
    D_sc03_089_801A3D00[arg0->state]();
}

void BlastRingInit(StageActor *arg0) {
    s32 pad[2];
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->model = temp_v0;
    func_8001CA1C(temp_v0, (s32) &D_sc03_089_801A3BB8);
    temp_v0->scale.vx = 0x2000;
    temp_v0->scale.vy = 1;
    temp_v0->unk2E = 0xC004;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    temp_v0->flags = (u16) (temp_v0->flags | 0x10);
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x19);
    SetScript(arg0, (s32) &D_sc03_089_801A3C78);
    arg0->state = (u16) (arg0->state + 1);
}

void BlastRingGrow(StageActor *arg0) {
    s32 v;

    switch (arg0->stateCount) {
    case 0:
        v = rsin(arg0->timer << 6);
        arg0->model->scale.vx = v * 7;
        arg0->model->scale.vy = v * 2;
        if (++arg0->timer >= 0x10) {
            arg0->model->scale.vy = 0x7000;
            arg0->model->scale.vy = 0x2000;
            arg0->timer = 0x40;
            arg0->stateCount++;
        }
        break;
    case 1:
        if (TickTimer(arg0) != 0) {
            arg0->timer = 0x10;
            arg0->stateCount++;
        }
        break;
    case 2:
        arg0->model->scale.vy = rsin(arg0->timer << 6) * 2;
        if (--arg0->timer == 0) {
            FreeActor(arg0);
            return;
        }
        break;
    }
    BlastRingHitPlayer(arg0);
}

s32 BlastRingHitPlayer(Mover *arg0) {
    s32 r;
    s32 lim;
    UV4 v;

    r = arg0->model->scale.vx;
    r = (r & ~0xFF) >> 8;
    if (GroundDistSqToPlayer(arg0) > r * r) {
        return 0;
    }
    lim = arg0->model->scale.vy;
    lim = (lim & ~0x3F) >> 6;
    if (lim < ((arg0->pos[1].h.i - D_80126B62) >= 0 ? (arg0->pos[1].h.i - D_80126B62) : -(arg0->pos[1].h.i - D_80126B62))) {
        return 0;
    }
    v.x = (u16)arg0->pos[0].h.i;
    v.y = (u16)arg0->pos[1].h.i;
    v.z = (u16)arg0->pos[2].h.i;
    return ((s32 (*)())HitPlayer)(1, 0x4201, 0, 0x1C, &v, &D_sc03_089_801A3D08);
}

void DebrisQuadMain(StageActor *arg0) {
    D_sc03_089_801A3D10[arg0->state]();
}

void DebrisQuadInit(StageActor *arg0) {
    ModelObj *o;
    s32 t;
    s32 r;
    s32 sign;
    s32 x;
    s32 pad[2];
    s32 v;
    s32 m;

    o = AllocActorModel();
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->model = o;
    InitModel(o, 0);
    t = rand();
    r = (s16)t;
    sign = -1;
    o->flags |= 0x10;
    o->scale.vx = o->scale.vy = o->scale.vz = r % 384 + 0x400;
    if (t & 1) {
        sign = 1;
    }
    m = sign * (r % 128);
    o->rot.vx = m - 0x300;
    o->rot.vy = r % 4096;
    o->rot.vz = 0;
    arg0->pos[1].h.i -= 0x19;
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    SetForwardVelocity(arg0, -0xC0000 - ((r % 8) << 16));
    arg0->timer = 0x5A;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x - 16; else v = x - 16;
    AF(arg0, s16, 0xDC) = v;
    AF(arg0, s16, 0xDE) = 0;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x - 16; else v = x - 16;
    AF(arg0, s16, 0xE0) = v;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x + 16; else v = x + 16;
    AF(arg0, s16, 0xE4) = v;
    AF(arg0, s16, 0xE6) = 0;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x - 16; else v = x - 16;
    AF(arg0, s16, 0xE8) = v;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x - 16; else v = x - 16;
    AF(arg0, s16, 0xEC) = v;
    AF(arg0, s16, 0xEE) = 0;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x + 16; else v = x + 16;
    AF(arg0, s16, 0xF0) = v;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x + 16; else v = x + 16;
    AF(arg0, s16, 0xF4) = v;
    AF(arg0, s16, 0xF6) = 0;
    x = rand() % 8;
    if (!(rand() & 1)) v = -x + 16; else v = x + 16;
    AF(arg0, s16, 0xF8) = v;
    AF(arg0, u8, 0xFC) = 0x80;
    AF(arg0, u8, 0xFD) = 0x80;
    AF(arg0, u8, 0xFE) = 0x80;
    AF(arg0, s32, 0x100) |= 0x50000000;
    arg0->state++;
}

void DebrisQuadFly(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx + 0x40);
    if ((MoveCollide((s32) arg0) != 0) || (TickTimer((s32) arg0) != 0)) {
        FreeActor((s32) arg0);
        return;
    }
    DrawPrimF4Mtx((s32) ((u8 *)arg0 + 0xDC), (s32) (AF(arg0, void *, 0x20) + 0x34));
}

void VambeeDefeatStart(StageActor *arg0) {
    UV4 a;
    UV4 b;
    u16 s;
    StageActor *o;
    s16 t;
    u16 v;

    GiveItem(0xD);
    if (arg0->kind != 0) {
        b.x = a.x = (u16)arg0->pos[0].h.i;
        b.y = a.y = (u16)arg0->pos[1].h.i;
        b.z = a.z = (u16)arg0->pos[2].h.i;
        a.y -= 8;
        b.y += 8;
        if (!(CollidePath(&a, &b, 0) & 0x1F) && !(arg0->work100 & 0x8000)) {
            s = (u16)arg0->model->rot.vy;
            InitModel(arg0->model, &D_sc03_089_801ACA0C);
            SetScript(arg0, &D_sc03_089_801B4150);
            arg0->model->rot.vy = s;
            o = (u8 *)SpawnActorArg(0x12C, 1, arg0);
            if (o != 0) {
                if (arg0->pos[1].h.i >= 0x10) {
                    FreeActor(o);
                    return;
                }
                o->model->rot.vy = s;
                SnapToGround(o);
                if (arg0->param == 5) {
                    v = (u16)arg0->work100;
                    o->param = 6;
                    o->workFE = 1;
                    o->work100 = v;
                    do {
                        SpawnActorArg(0x12F, 5, o);
                        t = o->workFE + 3;
                        o->workFE = t;
                    } while (t < 0x10);
                    o->workFE = 0;
                }
            }
        }
    }
}

void VambeeInit(StageActor *arg0) {
    s16 t;

    if (SetupActor(arg0, &D_sc03_089_801A6678[arg0->param]) == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->reactive = 1;
    arg0->reactMask = -0x401;
    SpawnShadow(arg0);
    switch (arg0->param) {
    case 0:
        SetScript(arg0, &D_sc03_089_801B3058);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->params = &D_sc03_089_801A67B0;
        arg0->work100 = arg0->unkFC;
        arg0->unkFC = 0;
        break;
    case 2:
        SetScript(arg0, &D_sc03_089_801B2920);
        arg0->state = 9;
        arg0->params = &D_sc03_089_801A6850;
        arg0->work100 = arg0->unkFC;
        break;
    case 1:
    case 3:
        SetScript(arg0, &D_sc03_089_801B3FD0);
        arg0->state = 6;
        arg0->params = &D_sc03_089_801A6898;
        break;
    case 4:
        SetScript(arg0, &D_sc03_089_801B3058);
        arg0->state = 0xD;
        StopWithGravity(arg0);
        arg0->params = &D_sc03_089_801A67B0;
        arg0->unkFC = 0x1E;
        break;
    case 5:
        if (arg0->unkFC != 0) {
            SetScript(arg0, &D_sc03_089_801B3E50);
            arg0->state = 0xE;
            arg0->model->rot.vy = rand() & 0xFFF;
        } else {
            SetScript(arg0, &D_sc03_089_801B3058);
            arg0->state = 1;
        }
        StopWithGravity(arg0);
        arg0->params = &D_sc03_089_801A67B0;
        arg0->workFE = 1;
        do {
            SpawnActorArg(0x12F, 5, arg0);
            t = arg0->workFE + 1;
            arg0->workFE = t;
        } while (t < 6);
        arg0->workFE = 0;
        break;
    }
    UpdateModelZYX(arg0);
}

void VambeePatrol(StageActor *arg0) {
    s32 vec[8];
    SV a;
    SV b;
    SV c;
    s32 sxy;
    s32 p;
    s32 flag;
    s32 x;
    s32 ax;
    s32 r;

    if (arg0->animFlags & 0x4000) {
        SetScript(arg0, &D_sc03_089_801B3058);
        arg0->workFE = 0;
    }
    arg0->unkFC++;
    if (GroundDistSqTo(arg0, (u8 *)arg0 + 0x88) >= 0x1000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, (u8 *)arg0 + 0x88), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    vec[0] = 0;
    vec[1] = 0;
    vec[2] = -(arg0->unkFC << 17) / 24;
    SetLocalVelocityXZ(arg0, vec);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, (u8 *)arg0 + 0x88), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    r = 0x30;
    a.vx = arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.vy = arg0->pos[1].h.i - 0x20;
    a.vz = arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.vx = a.vx;
    b.vy = a.vy + 0x60;
    b.vz = a.vz;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    if (arg0->workFE == 0 && TargetInSight(arg0, 0x200, 0x40000) == 1) {
        SetScript(arg0, &D_sc03_089_801B29C8);
        arg0->state = 2;
        c.vx = arg0->model->coord.coord.t[0];
        c.vy = arg0->model->coord.coord.t[1];
        c.vz = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&c, &sxy, &p, &flag);
        if (flag >= 0 && (u16)(((s16 *)&sxy)[0] + 0x9F) < 0x13F && (u16)(((s16 *)&sxy)[1] + 0x77) < 0xEF) {
            x = ((s16 *)&sxy)[0];
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = (0xA0 - ax) * 0x7F / 160;
            x = (x + 0xA0) / 20;
            if (x == 16) {
                x = 15;
            }
            x <<= 8;
            PlaySoundId(0xA9B, (u16)(ax | 0x3000 | x));
        }
    }
    if (arg0->unkFC == 0x18) {
        arg0->unkFC = 0;
    }
}

void VambeeChase(StageActor *arg0) {
    s32 v[4];
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    s32 t;
    s32 r;

    arg0->unkFC++;
    v[0] = 0;
    v[1] = 0;
    v[2] = -(arg0->unkFC << 17) / 36;
    SetLocalVelocityXZ(arg0, v);
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    r = 0x30;
    a.x = (u16)arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.y = (u16)arg0->pos[1].h.i - 0x20;
    a.z = (u16)arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.x = a.x;
    b.y = a.y + 0x60;
    b.z = a.z;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    t = DistSqToTarget(arg0);
    if (t < 0x1001 && TargetInFront(arg0, 0x200) == 1) {
        if (!(rand() & 3)) {
            SetScript(arg0, &D_sc03_089_801B3958);
            arg0->state = 5;
        } else {
            SetScript(arg0, &D_sc03_089_801B32D8);
            arg0->state = 0xF;
        }
    }
    if (t > 0x40000) {
        SetScript(arg0, &D_sc03_089_801B3B60);
        arg0->state = 1;
        arg0->unkFC = 0;
        arg0->workFE = 1;
    }
    if (arg0->unkFC == 0x24) {
        arg0->unkFC = 0;
    }
}

void VambeePatrolSteady(StageActor *arg0) {
    u8 unused[0x10];
    SV4 p;
    s32 sxy;
    s32 pp;
    s32 flag;
    u8 *q;
    s32 x;
    s32 a;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x1000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    SetLocalVelocityXZ(arg0, &D_sc03_089_801A6910);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 7;
        p.x = arg0->model->coord.coord.t[0];
        p.y = arg0->model->coord.coord.t[1];
        p.z = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&p, &sxy, &pp, &flag);
        if (flag >= 0 && ((s16 *)&sxy)[0] >= -0x9F && ((s16 *)&sxy)[0] < 0xA0 && ((s16 *)&sxy)[1] >= -0x77 && ((s16 *)&sxy)[1] < 0x78) {
            x = ((s16 *)&sxy)[0];
            a = x;
            if (x < 0) {
                a = -x;
            }
            a = (0xA0 - a) * 0x7F / 160;
            x = (x + 0xA0) / 20;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8;
            PlaySoundId(0xA9B, (u16)(a | 0x3000 | x));
        }
    }
}

void VambeeChaseSteady(StageActor *arg0) {
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    s32 t;
    s32 r;

    SetLocalVelocityXZ(arg0, &D_sc03_089_801A6910);
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    r = 0x30;
    a.x = (u16)arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.y = (u16)arg0->pos[1].h.i - 0x20;
    a.z = (u16)arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.x = a.x;
    b.y = a.y + 0x60;
    b.z = a.z;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    t = DistSqToTarget(arg0);
    if (t < 0x2401 && TargetInFront(arg0, 0x200) == 1) {
        arg0->state = 0x11;
        SetScript(arg0, &D_sc03_089_801B3618);
    }
    if (t > 0x40000) {
        arg0->state = 6;
    }
}

void VambeeHover(StageActor *arg0) {
    SV4 p;
    s32 sxy;
    s32 pp;
    s32 flag;
    s32 x;
    s16 y;

    if (arg0->index == 0xD) {
        p.x = arg0->model->coord.coord.t[0];
        p.y = arg0->model->coord.coord.t[1];
        p.z = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&p, &sxy, &pp, &flag);
        if (flag >= 0 && ((s16 *)&sxy)[0] >= -0x9F && ((s16 *)&sxy)[0] < 0xA0 && ((s16 *)&sxy)[1] >= -0x77 && ((s16 *)&sxy)[1] < 0x78) {
            x = ((s16 *)&sxy)[0];
            if (x < 0) {
                x = -x;
            }
            x = (0xA0 - x) * 0x7F / 160;
            PlaySoundId(0x702, (u16)(x | 0x1000));
        }
    }
    if (DistSqToTarget(arg0) <= 0x24000) {
        if (++arg0->work102 >= 0x78) {
            if (!((u16)arg0->work100 & 0x2000)) {
                SetScript(arg0, &D_sc03_089_801B4168);
                arg0->state = 0xA;
                arg0->work102 = 0;
                arg0->hitData = (s32)&D_sc03_089_801A6648 | 0x40000000 | 0x20000000;
            }
        }
    }
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    AF(arg0->model, u16, 0x12) &= 0xFFF;
    y = arg0->pos[1].h.i;
    if (y <= D_80126B62 - 0x100) {
        arg0->pos[1].h.i = y + 8;
    } else if (y >= D_80126B62 - 0x80) {
        arg0->pos[1].h.i = y - 8;
    }
    SetLocalVelocityXZ(arg0, &D_sc03_089_801A691C);
    MoveCollide(arg0);
}

void VambeeSwoop(StageActor *arg0) {
    s32 v[4];
    s32 d;
    s16 y;

    if (arg0->index == 0xA) {
        arg0->animTimer = 0;
    }
    arg0->model->rot.vy += TurnStepToTarget(arg0, 4);
    arg0->model->rot.vy &= 0xFFF;
    v[0] = 0;
    v[1] = 0;
    d = arg0->pos[0].w - g_PlayerPosX;
    v[2] = d;
    if (d > 0) {
        v[2] = -d;
    }
    d = arg0->pos[2].w - D_80126B64;
    v[3] = d;
    if (d > 0) {
        v[3] = -d;
    }
    v[2] = (v[2] + v[3]) >> 4;
    SetLocalVelocityXZ(arg0, v);
    y = arg0->pos[1].h.i;
    if (y <= D_80126B62 - 0xA) {
        arg0->pos[1].h.i = y + 8;
    } else if (y >= D_80126B62) {
        arg0->pos[1].h.i = y - 8;
    } else if (arg0->index == 0xA) {
        arg0->state = 0xB;
        arg0->animTimer = 1;
    }
    MoveCollide(arg0);
}

void VambeeMain(StageActor *arg0) {
    u8 *p;
    s32 i;

    D_sc03_089_801A6934[arg0->state]();
    if (arg0->kind != 0 && ((u16)arg0->work100 & 0x1000)) {
        for (p = &g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x15E) {
                if (arg0->pos[0].h.i < AF(p, s16, 6) + 0xF0) {
                    arg0->pos[0].h.i = AF(p, s16, 6) + 0xF0;
                }
                return;
            }
        }
    }
}

void ThrowShotSettle(StageActor *arg0) {
    s16 v[8];
    s32 r[2];
    s32 t;
    u8 *o;
    u8 *g;

    g = g_ActiveCamera;
    arg0->timer -= 1;
    v[1] = AF(g, s32, 0x5C);
    v[3] = AF(g, s32, 0x60);
    v[5] = AF(g, s32, 0x64);
    HeadingPitchTo(r, (u8 *)arg0 + 4, v);
    arg0->model->rot.vx = (r[0] + 0x400) & 0xFFF;
    arg0->model->scale.vx += 0x55;
    arg0->model->scale.vy += 0x55;
    t = arg0->timer;
    if (t == 0xF) {
        PlaySoundId(0xCBA, 0);
        t = arg0->timer;
    }
    if (t < 0x10) {
        if (t == 0) {
            FreeActor(arg0);
            return;
        }
        o = (u8 *) SpawnKind205(arg0, 0);
        if (o != 0) {
            AF(o, s16, 0x16) = -4;
            AF(o, s16, 0x12) = (rand() & 7) - 4;
            AF(o, s16, 0x1A) = (rand() & 7) - 4;
            AF(o, s16, 6) += (rand() & 0x1F) - 0x10;
            AF(o, s16, 0xE) += (rand() & 0x1F) - 0x10;
        }
    }
}

void ThrowShotMain(StageActor *arg0) {
    D_sc03_089_801A69C4[arg0->state]();
    if (arg0->kind != 0) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer((s32) arg0, (s32) ((u16)arg0->model->scale.vx << 0x10) >> 0x18, 0x14) == 1) {
            FreeActor((s32) arg0);
            return;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
        UpdateModelYXZ(arg0);
    }
}

void HurlShotMain(StageActor *arg0) {
    D_sc03_089_801A6B24[arg0->state]();
    if (arg0->kind != 0) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer(arg0, 0x10, 0x16) == 1) {
            s16 *q = &g_PlayerHitKind;
            *q |= 0x200;
            FreeActor(arg0);
            return;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
    }
}

void VambeeRecover_1(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x1F) {
        SetReactionStep(arg0, 6);
        return;
    }
    SetScript(arg0, &D_sc03_089_801B3EE8);
    arg0->state = 1;
    arg0->hitState = 0xAA10;
    arg0->params = &D_sc03_089_801A67B0;
    arg0->unkFC = 0;
    arg0->hitData = (s32)&D_sc03_089_801A6648 | 0x40000000 | 0x20000000;
    arg0->origin[0] = (u16)arg0->pos[0].h.i;
    arg0->origin[1] = (u16)arg0->pos[1].h.i;
    arg0->origin[2] = (u16)arg0->pos[2].h.i;
}

void func_sc03_089_80187260(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x1F) {
        arg0->work100 |= 0x8000;
        SetReactionStep(arg0, 6);
        return;
    }
    if ((u8 *)arg0->script == &D_sc03_089_801B24A0) {
        SetScript(arg0, &D_sc03_089_801B2298);
        arg0->state = 0x14;
        arg0->stateCount = 1;
        arg0->workFE = 0;
        arg0->ext0 = &D_sc03_089_801B3058;
    } else {
        if (arg0->workFE != 0) {
            SetScript(arg0, &D_sc03_089_801B3B60);
        } else {
            SetScript(arg0, &D_sc03_089_801B3058);
        }
        arg0->state = 1;
    }
    arg0->unkFC = 0;
    arg0->hitState = 0xAA10;
}

void func_sc03_089_8018737C(StageActor *arg0) {
    s32 temp_v0;

    if (arg0->kind != 0) {
        if (arg0->param == 4) {
            temp_v0 = SpawnActorArg(0x12C, 4, (s32) arg0);
            if (temp_v0 != 0) {
                AF(temp_v0, u16, 6) = (u16) (u16)arg0->origin[0];
                AF(temp_v0, u16, 0x88) = (u16) (u16)arg0->origin[0];
                AF(temp_v0, u16, 0xE) = (u16) (u16)arg0->origin[2];
                AF(temp_v0, u16, 0x8C) = (u16) (u16)arg0->origin[2];
                AF(temp_v0, s16, 0xA) = (s16) ((u16)arg0->origin[1] - 0x400);
                AF(temp_v0, u16, 0x8A) = (u16) (u16)arg0->origin[1];
                UpdateModelZYX(temp_v0);
            }
        }
        if (IsPlayerHitBy((s32) arg0) != 0) {
            ClearPlayerHitBy((s32) arg0);
        }
        if ((s32)arg0->init != 0) {
            GainStat0FromActor((s32) arg0);
        }
        DespawnActor((s32) arg0);
    }
}

void func_sc03_089_8018745C(StageActor *arg0) {
    SV8 a;
    SV8 b;

    if (arg0->index >= 8) {
        arg0->workFE = 1;
        SetLocalVelocityXZ(arg0, &D_sc03_089_801A662C);
        if (!(MoveOnGround(arg0) & 0x6000)) {
            a.x = (u16)arg0->prev[0].h.i;
            a.y = (u16)arg0->prev[1].h.i;
            a.z = (u16)arg0->prev[2].h.i;
            b = a;
            b.y += 8;
            if (TraceMap(1, &a, &b) != 0) {
                arg0->pos[0].w = arg0->prev[0].w;
                arg0->pos[1].w = arg0->prev[1].w;
                arg0->pos[2].w = arg0->prev[2].w;
            }
        }
    }
}

void VambeeGrabbedStart(StageActor *arg0) {
    arg0->work100 = (u16) ((u16)arg0->work100 | 0x8000);
    arg0->hitDamage = (u16) ((u16)arg0->hitDamage * 4);
    TakeDamageAndRecoil();
    arg0->reactMode = 0;
    arg0->animTimer = 0;
    StopWithGravity((s32) arg0);
    PlayParamScript((s32) arg0, 8);
    PlaySoundId(0xA74, 0);
}

void VambeeStunStart(StageActor *arg0) {
    arg0->workFE = 0;
    if (IsPlayerHitBy((s32) arg0) != 0) {
        ClearPlayerHitBy((s32) arg0);
    }
}

void VambeeRecover_2(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x19) {
        SetReactionStep(arg0, 6);
        return;
    }
    SetScript(arg0, &D_sc03_089_801B3FD0);
    arg0->state = 6;
    arg0->hitState = 0xA810;
}

void VambeeRecoil(Mover *arg0) {
    UV4 a;
    UV4 b;

    SetLocalVelocityXZ(arg0, &D_sc03_089_801A662C);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        a.x = (u16)arg0->prev[0].h.i;
        a.y = (u16)arg0->prev[1].h.i;
        a.z = (u16)arg0->prev[2].h.i;
        b = a;
        b.y += 8;
        if (TraceMap(1, &a, &b) != 0) {
            arg0->pos[0].w = arg0->prev[0].w;
            arg0->pos[1].w = arg0->prev[1].w;
            arg0->pos[2].w = arg0->prev[2].w;
        }
    }
}

void func_sc03_089_8018773C(StageActor *arg0) {
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts & ~4);
    SetLocalVelocity((s32) arg0, (s32) &D_sc03_089_801A663C);
}

void func_sc03_089_80187770(StageActor *arg0) {
    if (AF(arg0, u8, 0x5E) == 0x23) {
        arg0->work100 = (u16) ((u16)arg0->work100 | 0x4000);
    }
    if (IsPlayerHitBy((s32) arg0) != 0) {
        ClearPlayerHitBy((s32) arg0);
    }
}

void func_sc03_089_801877CC(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) != 0) {
        ClearPlayerHitBy(arg0);
    }
}

void VambeeNotice(StageActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->animFlags & 0x4000) {
        SetScript((s32) arg0, (s32) &D_sc03_089_801B2B38, arg2);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 1;
    }
}

void VambeeHoldStrike(StageActor *arg0) {
    s32 temp_v1;

    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc03_089_801B2B38);
        arg0->state = 0x13;
        arg0->stateCount = 3;
        arg0->unkFC = 0;
        arg0->timer = 0x1E;
    }
    temp_v1 = arg0->index;
    if ((temp_v1 == 0xA || temp_v1 == 0x1A) && ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_089_801A68F0, (s32) &D_sc03_089_801A68F8) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            QueueGrabbedDamage(3, 0x18);
        } else {
            QueueGrabbedDamage(1, 0x14);
        }
    }
}

void VambeeThrow(StageActor *arg0) {
    s32 var_a0;

    if (arg0->index == 0x17) {
        if (arg0->param == 2) {
            var_a0 = 0x1A7;
        } else {
            PlaySoundId(0xCB3, 0);
            var_a0 = 0x19F;
        }
        SpawnActor(var_a0, (s32) arg0);
    }
    if (arg0->animFlags & 0x4000) {
        SetScript((s32) arg0, (s32) &D_sc03_089_801B2B38);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 0;
    }
}

void VambeeHoldStrikeSteady(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc03_089_801B3850);
        arg0->stateCount = 7;
        arg0->state = 0x13;
        arg0->timer = 0x1E;
    }
    if (arg0->index == 0x17 && ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_089_801A68F0, (s32) &D_sc03_089_801A68F8) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            QueueGrabbedDamage(3, 0x18);
        } else {
            QueueGrabbedDamage(1, 0x14);
        }
    }
}

void VambeeSwoopStrike(StageActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->state = 0xC;
        SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_089_801A6928);
        arg0->vel[1].h.i = -8;
        SetScript((s32) arg0, (s32) &D_sc03_089_801B2920);
        arg0->animTimer = 1;
    }
    if (arg0->index == 0xF && ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc03_089_801A6900, (s32) &D_sc03_089_801A6908, 0x14) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            s16 *q = &g_PlayerHitKind;
            g_PlayerHitDamage = 0x18;
            *q |= 0x2000;
        }
    }
}

void VambeeRise(StageActor *arg0) {
    u16 temp_v0;

    if (arg0->index == 0xD) {
        PlaySoundId(0x702, 0x107F);
    }
    MoveCollide((s32) arg0);
    temp_v0 = (u16)arg0->work102 + 1;
    arg0->work102 = temp_v0;
    if ((s16) temp_v0 == 0x1E) {
        arg0->state = 9;
        SetScript((s32) arg0, (s32) &D_sc03_089_801B2920);
        arg0->work102 = 0U;
        arg0->vel[1].w = 0;
        arg0->hitData = (s32) ((s32) &D_sc03_089_801A6658 | 0x40000000 | 0x20000000);
    }
}

void VambeeDropIn(StageActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 1);
        return;
    }
    if (MoveCollide((s32) arg0) & 0x6000) {
        arg0->state = 1;
    }
}

void VambeeIdle(void) {
}

void VambeeGrab(StageActor *arg0) {
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_089_801A68F0, (s32) &D_sc03_089_801A68F8) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x10;
        SetScript(arg0, (s32) &D_sc03_089_801B33E0);
        return;
    }
    SetScript(arg0, (s32) &D_sc03_089_801B3B60);
    arg0->state = 3;
    arg0->unkFC = 0;
    arg0->workFE = 1;
}

void VambeeGrabCheck(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc03_089_801B3B60);
        arg0->state = 3;
        arg0->unkFC = 0;
        return;
    }
    arg0->state = 4;
}

void VambeeGrabSteady(StageActor *arg0) {
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_089_801A68F0, (s32) &D_sc03_089_801A68F8) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x12;
        SetScript(arg0, (s32) &D_sc03_089_801B3720);
        return;
    }
    SetScript(arg0, (s32) &D_sc03_089_801B3FD0);
    arg0->state = 6;
}

void VambeeGrabCheckSteady(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc03_089_801B3850);
        arg0->state = 6;
    } else {
        arg0->state = 8;
    }
}

void VambeeWaitTimer(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        arg0->state = (u16) arg0->stateCount;
    }
}

void VambeeWaitClip(StageActor *arg0, s32 arg1, s32 arg2) {
    if ((arg0->animFlags & 0x4000) || (arg0->animTimer == 0)) {
        arg0->state = (u16) arg0->stateCount;
        SetScript((s32) arg0, arg0->ext0, arg2);
    }
}

void ThrowShotInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc03_089_801A6988);
    SetScript((s32) arg0, (s32) &D_sc03_089_801A69A0);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc03_089_801A69B8);
    arg0->state = 1;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x90);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - (rsin((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - (rcos((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
}

void ThrowShotFly(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v1;

    if (MoveCollide(arg0) & 0x2000) {
        temp_v1 = arg0->model;
        arg0->state = 2;
        arg0->timer = 0x3C;
        arg0->animTimer = 1;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x08000000);
        arg0->model->rot.vy = 0;
        PlaySoundId(0xCB4, 0);
    }
}

void HurlShotInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc03_089_801A69D0);
    SetScript((s32) arg0, (s32) &D_sc03_089_801A6A90);
    arg0->index = (s32) (rand() & 0xF);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc03_089_801A6B18);
    temp_v1 = arg0->model;
    arg0->state = 1;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x90);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - (rsin((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - (rcos((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
}

void HurlShotFly(StageActor *arg0) {
    if (MoveCollide(arg0) & 0x2000) {
        arg0->state = 2;
    }
}

void HurlShotSquash(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x200);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy - 0x200);
    if ((s16) (u16)arg0->model->scale.vy < 0x401) {
        FreeActor((s32) arg0, arg1);
    }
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
        r = &D_sc03_089_801C3BFC[i];
        InitSpriteKind2(o, D_sc03_089_801C3C0C[i], r->x, r->y);
        c = r->c;
        o->rot.vx = 0x400;
        o->scale.vy = 0x2000;
        o->scale.vx = 0x2000;
        AF(o, u8, 0x27) = c;
    } else {
        InitNullSprite(o);
        o->pose = &D_sc03_089_801C6770;
        AF(o, s16, 0x28) = 0x300;
        AF(o, s16, 0x2A) = 0x110;
        AF(o, u8, 0x27) = 0x78;
        o->rot.vx = 0x400;
        o->scale.vy = 0x800;
        o->scale.vx = 0x800;
        if (!((u16)arg0->param & 3)) {
            SetShapeCircle(&D_sc03_089_801C6770, 0x80);
        }
        if ((u16)arg0->param & 1) {
            D_sc03_089_801C3B94[((u16)arg0->param & 3) * 6] = 0x10;
            o->rot.vz = 0x400;
        } else {
            D_sc03_089_801C3B94[((u16)arg0->param & 3) * 6] = 0x20;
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
        D_sc03_089_801C3B96[((u16)arg0->param & 3) * 6] = 0x20;
        if ((u16)arg0->param & 0x4000) {
            o->scale.vy = 0;
            o->scale.vx = 0;
        }
    }
    NextState(arg0);
}

s32 ExitPadStartEvent(StageActor *arg0) {
    D_sc03_089_801C3C18[0] = (u16)arg0->pos[0].h.i | (arg0->pos[2].h.i << 0x10);
    StartEvent(arg0, (s32) (D_sc03_089_801C3C18 - 0x1), D_sc03_089_801C3C18);
    return SetState(arg0, 2);
}

void ExitPadMain(StageActor *arg0) {
    D_sc03_089_801C3C2C[arg0->state]();
}

void ExitPadSpinDraw(StageActor *arg0) {
    ModelObj *temp_s1;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_s2;

    temp_s1 = arg0->model;
    temp_s2 = (((u16)arg0->param & 3) * 0xC) + &D_sc03_089_801C3B90;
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

void func_sc03_089_80188664(void) {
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

    ot = g_WorldOtTable[D_800B9A02[0]];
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

void Unused9124(void) {
}

void RoomLightsMain(StageActor *arg0) {
    D_sc03_089_801C3D18[arg0->state]();
}

void RoomLightsInit(StageActor *arg0) {
    Blk30 *p;

    arg0->workFE = 0;
    switch (arg0->unkFC) {
    case 0:
        SetAmbientColor(D_sc03_089_801C3C38, D_sc03_089_801C3C3A, D_sc03_089_801C3C3C);
        p = &D_sc03_089_801C3C40;
        SetState(arg0, 1);
        break;
    case 1:
        SetAmbientColor(D_sc03_089_801C3C70, D_sc03_089_801C3C72, D_sc03_089_801C3C74);
        p = &D_sc03_089_801C3C78;
        SetState(arg0, 2);
        break;
    case 2:
        SetAmbientColor(D_sc03_089_801C3CA8, D_sc03_089_801C3CAA, D_sc03_089_801C3CAC);
        p = &D_sc03_089_801C3CB0;
        SetState(arg0, 3);
        break;
    case 3:
        SetAmbientColor(D_sc03_089_801C3C38, D_sc03_089_801C3C3A, D_sc03_089_801C3C3C);
        p = &D_sc03_089_801C3C40;
        SetState(arg0, 4);
        break;
    case 4:
        SetAmbientColor(D_sc03_089_801C3CE0, D_sc03_089_801C3CE2, D_sc03_089_801C3CE4);
        p = &D_sc03_089_801C3CE8;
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
    g_Lights.c = D_sc03_089_801C3C60;
    D_800A5EB0 = rsin(arg0->workFE) * 10 / 4096 - 5;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2(StageActor *arg0) {
    g_Lights.c = D_sc03_089_801C3C98;
    D_800A5EB0 = rsin(arg0->workFE) * 6 / 4096 - 3;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight0(StageActor *arg0) {
    g_Lights.a = D_sc03_089_801C3CB0.a;
    D_800A5E90 = rsin(arg0->workFE) * 20 / 4096 - 10;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}

void RoomLightsSteady(void) {
}

void RoomLightsWaverLight0Raised(StageActor *arg0) {
    g_Lights.a = D_sc03_089_801C3CE8.a;
    D_800A5E90 = rsin(arg0->workFE) / 512 + 8;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}
