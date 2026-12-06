#include "common.h"
#include "gte.h"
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
extern void (*D_sc01_084_8018A264[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc01_084_8018A278[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc01_084_8018A28C[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void RampCameraUpdate();
extern void (*D_sc01_084_8018A294[])();
extern void (*D_sc01_084_8018A2F8[])();
extern void StartPlayerAction();
void RoomEntryActionMain(Player *arg0);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc01_084_8018A300[])();
extern void func_800D1EBC();
extern void (*D_sc01_084_8018A47C[])();
extern void (*D_sc01_084_8018A48C[])();
void func_sc01_084_8017E524(Player *arg0);
extern void (*D_sc01_084_8018A4A0[])();
void RampTopActionMain(Player *arg0);
extern void (*D_sc01_084_8018A798[])();
extern void (*D_sc01_084_8018A8A0[])();
extern void (*D_sc01_084_8018A8E4[])();
extern void (*D_sc01_084_8018A8EC[])();
extern void (*D_sc01_084_8018A8F4[])();
extern void (*D_sc01_084_8018A8FC[])();
extern void (*D_sc01_084_8018A904[])();
extern void (*D_sc01_084_8018A90C[])();
extern void (*D_sc01_084_8018A990[])();
extern void (*D_sc01_084_8018AA50[])();
extern void (*D_sc01_084_8018AC10[])();
extern void (*D_sc01_084_8018AC2C[])();
extern void (*D_sc01_084_8018AC38[])();
extern void (*D_sc01_084_8018AC44[])();
extern void (*D_sc01_084_8018AC50[])();
extern void (*D_sc01_084_8018ACBC[])();
extern void (*D_sc01_084_801A2D9C[])();
extern void (*D_sc01_084_801A2DB0[])();

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc01_084_8018A264[arg0->state]();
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

extern s32 D_sc01_084_801C7728;
extern s32 SpawnActor();

extern s32 TickTimer();
extern s32 FinaleTriggerRelease();
extern s32 StepSpriteAnim();
extern void FreeProp();
extern void RampTargetStartCourse();
extern void func_8012E364();
extern s32 EaseScaleNormal();
extern void func_8012E4C8();
extern void FreeActor();
extern void SetLocalVelocity();
extern s32 MoveCollidePassable();
extern u8 D_800D3918;
extern s32 ActorSegmentDamagesPlayer();
extern s32 g_PlayerAction;
extern u8 D_sc01_084_801A2D88;
extern u8 D_sc01_084_801A2D94;
extern s32 SpawnPropFrom();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern u8 D_sc01_084_801A3058;

extern u8 D_sc01_084_801A24C8;

extern void SetMoverTimer();
extern void NextState();

extern s32 GetMessageAnswer();
extern void CloseMessage();

extern u8 D_sc01_084_8018A568;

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
extern s16 g_PlayerX;
extern s16 D_80126B66;
extern void RampCameraFollowPlayer();
extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern u16 D_80126980;
extern s32 OpenMessage();
extern void RoomEntryActionCamera();
extern void EndPlayerActionOf();
extern void ResumeHopAbility();
extern void func_80175414();
extern void func_80175454();
extern s32 EaseAngleStep();
extern void SpawnEffectOn();
extern void func_sc01_084_8017DB44();
extern u8 D_800AE6BD;
extern s32 FindEffectByKind();
extern void func_sc01_084_8017DBA0();
extern u8 D_sc01_084_8018A4C0;
extern u8 D_sc01_084_801A3220;
extern u8 D_sc01_084_801A3288;
extern u8 D_sc01_084_801A32A4;
extern void func_sc01_084_8017DBDC();
extern s32 UnfreezePlayer();
extern s32 D_801270D0;
extern void DropItem();
extern u8 D_sc01_084_8018A6B8;
extern u8 D_sc01_084_8018A714;
extern u8 D_sc01_084_8018A724;
extern u8 D_sc01_084_801BB3C0;
extern void SetModelCullBox();
extern u8 D_sc01_084_8018A778;
extern u8 D_sc01_084_8018A788;
extern u8 D_sc01_084_801BE5E8;
extern u8 D_sc01_084_801C7B00;
extern void func_8001CD9C();
extern s32 D_801270D8;
extern u8 D_sc01_084_801C7B40;
extern void (*D_sc01_084_8018AB4C[])();
extern void SoldierRampTakeHit();
extern s32 D_sc01_084_8018ABC8[];
extern s32 D_sc01_084_8018ABD8[];
extern u8 D_sc01_084_80186B78;
extern s16 D_sc01_084_8018A91A;
extern u8 D_sc01_084_8018A9C0;
extern u8 D_sc01_084_801BE010;
extern u8 D_sc01_084_801C7748;
extern void UpdateModelZYX();
extern s32 MoveOnGround();
extern void HerbPlantEnterLook();
extern s32 D_sc01_084_8018AA40;
extern s32 TargetInSight();
extern void HerbPlantEnterTurn();
extern void HerbPlantEnterTurnBack();
extern s32 D_801270D4;
extern s32 D_801270E4;
extern void MoveObject();
extern void DespawnActor();
extern void func_sc01_084_8018392C();
extern void func_sc01_084_80183A7C();
extern void func_sc01_084_80183BD0();
extern u8 D_sc01_084_8018AC1C;
extern u8 D_sc01_084_801C4854;
extern s32 QueueImage();

extern u8 D_sc01_084_8018A7A8;
extern u8 D_sc01_084_8018A838;
extern void func_8001CA1C();

extern s32 g_CameraProj;
extern s8 D_8012694C;
extern u8 D_sc01_084_801B67C8;
extern void StartCameraPan();
extern u8 D_sc01_084_8018A4C8;
extern void StartActionTable2();
extern u8 D_sc01_084_801A18C8;
extern u8 D_sc01_084_801A1A10;
extern u8 D_sc01_084_801A1B40;
extern void SpawnHeadMarker();
extern void SoldierRampEnterCharge();
extern u8 D_sc01_084_801A2400;
extern s32 StopWithGravity();
extern void SpawnKind39Trio();
extern void func_800CB0E8();
extern u16 D_80126B62;
extern void StopWithHalfGravity();
extern u8 D_sc01_084_801A2750;

extern u8 D_sc01_084_801A1820;
extern void SpawnKind1C();

extern u8 D_sc01_084_801A1AB8;
extern u8 D_sc01_084_801A21E0;
extern u8 D_sc01_084_801A2848;

extern void DropPropDraw();
extern void MoveProp();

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
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc01_084_8018A238[];
extern u16 D_800B99DA;
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();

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
    t = D_sc01_084_8018A238;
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
    t = D_sc01_084_8018A238;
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
        t = D_sc01_084_8018A238;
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

void func_sc01_084_8017C524(u8 *arg0) {
    D_sc01_084_8018A278[AF(arg0, u16, 2)]();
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
    D_sc01_084_8018A28C[arg0->state]();
}

typedef struct { s32 x, y, z, pad; } V4;
extern u8 D_sc01_084_801A2F28;
extern u8 D_sc01_084_801A2D00;
extern s32 g_PlayerPosX;
extern s32 D_80126B60;
extern s32 D_80126B64;
extern s32 HeadingPitchTo();
extern u8 D_sc01_084_801A2DA4;

extern s16 g_PlayerTargetOff;
extern s32 D_801270DC;
extern s32 TurnStep();
extern void SoldierRampPickNextMove();
extern s16 D_sc01_084_801C774A;
extern s32 SpiralProgress();
extern void SoldierRampEnterAttack();
extern s32 SquareRoot0();
extern u8 D_sc01_084_8018AAB4;
extern void DamageActorsNear();
extern s32 MoveCollidePassableAt();
typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
extern void TakeDamage();
extern void StartRumbleScript();
extern u8 D_80062BDC;
extern void StopMotion();
extern void PlayDistanceSound32();
extern u8 D_sc01_084_8018AA9C;
extern u8 D_sc01_084_8018AAA8;
extern u8 D_sc01_084_801A1DA0;
extern W16 D_sc01_084_801C611C;

typedef struct { s16 x, y; s32 col; } Star8;
extern void StartCameraShake();
extern void DrawFadeWhite();
extern u8 *SpawnActorFromDef();
extern void SetAmbientColor();
extern void SetLightColorUnchecked();
extern void RampCameraDropView1();
extern void RampCameraRestore();
extern void DrawStarStreak();
extern s16 D_sc01_084_801C7752;
extern u8 D_sc01_084_8018A9A8;
extern u8 D_sc01_084_8018A9D8;
extern Star8 D_sc01_084_801C74E0[];
extern s32 D_sc01_084_801C75E0;
extern s32 g_PlayerFlags;
extern s32 D_801270E0;
extern s32 D_801270E8;
extern s16 D_sc01_084_8018A914;
extern s16 D_sc01_084_8018A916;
extern s16 D_sc01_084_8018A918;
extern s16 D_sc01_084_801C774C;
extern s16 D_sc01_084_801C774E;
extern s16 D_sc01_084_801C7750;
extern s32 RequestBgmPack();
extern void RampCourseSpawnStep();
extern void SpawnActorArg();
extern u8 D_sc01_084_8018AA8C;
extern u8 D_sc01_084_801A1CD8;
extern u8 D_sc01_084_8018AA6C;
extern u8 D_sc01_084_801A2940;
extern u8 D_sc01_084_801A1C10;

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
extern s32 SetupActor();
extern void LocalToWorld();
extern u8 g_GroundNormal;
extern u8 D_sc01_084_8018AC84;
extern WMtx *D_sc01_084_8018ACB8;
extern WMtx D_sc01_084_801C7708[];
extern s32 FindGround();
extern s8 D_sc01_084_8018AC70[];

typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern void PosToSVec();
extern s32 ProjectPointZ();
extern void SetIdentityRotAlt();
extern void DrawPrimG3Screen();
extern SV8 D_sc01_084_8018AC58;
extern SV8 D_sc01_084_8018AC60;
extern SV8 D_sc01_084_8018AC68;
extern s16 D_sc01_084_8018AC5C;
extern s16 D_sc01_084_8018AC64;
extern s16 D_sc01_084_8018AC6C;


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

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x320;
    g_CameraAngleTarget = 0x60;
    g_CameraOfsTarget = 0x18;
    D_80126978 = -0x80;
    D_8012696A = 0;
    D_8012696C = 0;
    D_8012697A = -0x7D;
    SetCameraUpdate((s32) RampCameraUpdate, 0);
    RampCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
}

typedef union { s32 w; XY s; } UXY;
extern s32 TurnStepToTarget();

extern s32 D_sc01_084_8018AA44;
extern s32 SetScript();
extern void func_8001CD50();
extern u8 D_sc01_084_801C7AC0;
extern u8 *D_sc01_084_801C7B80;
extern s32 ratan2();
extern void RotMatrixYXZ();
extern s16 D_sc01_084_8018A6E0;
extern s16 D_sc01_084_8018A6E2;
extern u16 D_sc01_084_8018A6E4;
extern s16 D_sc01_084_8018A6E6;
extern s16 D_sc01_084_8018A6E8;
extern s16 D_sc01_084_8018A6EA;
extern void GetSpiralPoint();
extern void RampFlierStartSweep();
extern s32 rsin();
extern u8 *SpawnProp();
extern void SetShapeCircle();
extern u8 D_sc01_084_801C7830;
extern s16 D_sc01_084_8018A9D0;
extern s16 D_sc01_084_8018A9D2;

extern s32 TakeFlag125Plus();
extern void SetPlayerMotion();
extern u8 D_sc01_084_8018A310;
extern u8 D_sc01_084_8018A410;
extern u8 D_sc01_084_8018A390;
extern u8 D_800D59EC;
extern u8 D_800D5A34;
extern s16 D_sc01_084_8018AB98;
extern s16 D_sc01_084_8018AB9A;
extern u16 D_sc01_084_8018AB9C;
extern s16 D_sc01_084_8018AB9E;
extern s16 D_sc01_084_8018ABA0;
extern s32 MoveCollide();
extern s32 PosDist();

extern void AngleToVec2();
extern void LoadWorldScreenMatrix();
extern s32 D_801270CC;
extern u8 D_sc01_084_8018AA74;
extern u8 D_sc01_084_801A2378;
extern s32 D_sc01_084_8018AC34;
extern u8 D_sc01_084_8018ABB0;
extern s32 PosSVecDistSq();
extern u8 D_sc01_084_8018ABBC;
extern s32 SpawnPropAt();

extern s16 D_800D391C;
extern s32 EaseValue();
extern s32 EaseAngle();
extern void SetIdentityRot();
extern void RotateMatrixZ();
extern void RotateMatrixY();
extern void RotateMatrixX();
extern u16 D_sc01_084_8018A6EC;
extern s16 D_sc01_084_8018A6EE;
extern s16 D_sc01_084_8018A6F0;
extern s16 D_sc01_084_8018A6F2;
extern s16 D_sc01_084_8018A6F4;
extern s16 D_sc01_084_8018A6F6;
extern u8 D_sc01_084_8018A610;
extern u8 D_sc01_084_8018A6F8;
extern u8 D_sc01_084_8018A704;

typedef struct { s32 x, y, z; u8 r, g, b, cd; } L16;
extern L16 g_Lights[];
extern void ApplyLight();
extern s32 D_801270C8[];
extern s32 rand();
typedef struct { s16 a, b; s32 type; } Ent8;
extern Ent8 D_sc01_084_8018A9EC[];
extern u8 * SoldierRampFireShot();

extern u8 D_sc01_084_8018AB18;
extern u8 D_sc01_084_8018CE0C;
extern u8 D_sc01_084_8018AAE4;
extern void SpawnShadow();
extern u8 D_sc01_084_8018AA7C;
extern u16 D_sc01_084_8018AABC;
extern u16 D_sc01_084_8018AABE;
extern u16 D_sc01_084_8018AAC0;
extern s16 D_801270C0;
extern WMtx D_800AF648;
extern void SetRotMatrix();
extern void SetTransMatrix();
extern s32 D_sc01_084_801C74D8;
extern s32 GetTPage();
extern s32 GetClut();
extern s32 RotTransPers();
extern OtRef g_WorldOtOrg[];
extern u8 *AllocPrim();
extern void SetPolyFT4();
extern void AddPrim();

extern void SphereBatRampTakeHit();
extern XY D_sc01_084_8018A6D4[];
extern u8 D_sc01_084_8018A6C8;
extern s32 D_sc01_084_801C74DC;
extern void AddDrawModeAt();
extern s16 D_sc01_084_8018A998[];
extern s16 D_sc01_084_8018A9A4[];
extern s16 D_sc01_084_8018A9A6[];
extern void DebugDrawActorLine();

extern s16 D_sc01_084_8018ABA4;
extern s16 D_sc01_084_8018ABA6;
extern u16 D_sc01_084_8018ABA8;
extern s16 D_sc01_084_8018ABAA;
extern s16 D_sc01_084_8018ABAC;
extern s32 rcos();

extern s32 func_800CF854();


typedef struct { s32 w[41]; } W164;
extern u8 D_8011F920;
extern void ClearFlags125To12C();
void RoomEntryActionCameraPan(void);
extern void EndScene();
extern u8 D_sc01_084_801C60B8;
extern s32 WalkToPoint();
extern s32 D_sc01_084_8018AA48;
extern s32 D_sc01_084_8018AA4C;
extern u8 D_sc01_084_801C60C0;
extern s32 StepTowardSpeed();
void SoldierRampResumeVolley(StageActor *arg0);


extern void InitSpriteKind2();
extern void StartSpriteAnim();
extern u8 D_sc01_084_8018A8A8;
extern u8 D_sc01_084_8018A8B4;
extern u8 D_sc01_084_80191B50;
extern s32 D_sc01_084_8018A984[];
extern s32 *D_sc01_084_8018A978[];
extern B8 D_sc01_084_8018A790;
extern s32 DistSqToPlayer();
void FinaleTriggerStart(StageActor *arg0);
void func_sc01_084_80183630(StageActor *arg0);
void func_sc01_084_80183790(StageActor *arg0);
extern s32 D_sc01_084_8018ABF4;
void DrawRopeStripB(u8 *o);

void RampCameraDropView1(void) {
    Camera *p;

    p = &g_Camera;
    *(W164 *)&D_8011F920 = *(W164 *)p;
    p->proj = 0x1F4;
    p->projTo = 0x1F4;
    SetCameraUpdate((s32) RampCameraUpdate, 1);
    RampCameraUpdate((s32) p);
    SnapCamera((s32) p);
}

void RampCameraDropView2(void) {
    g_CameraProj = 0x1F4;
    g_CameraProjTarget = 0x1F4;
    SetCameraUpdate((s32) RampCameraUpdate, 2);
    RampCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
}

void RampCameraRestore(void) {
    *(W164 *)&g_Camera = *(W164 *)&D_8011F920;
}

void func_sc01_084_8017DB44(arg0, arg1, arg2, arg3)
    s32 arg0;
    s32 arg1;
    s32 arg2;
    s32 arg3;
{
    g_CameraProj = 0x190;
    g_CameraProjTarget = 0x190;
    SetCameraUpdate((s32) RampCameraUpdate, 3);
    RampCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
}

void func_sc01_084_8017DBA0(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    D_8012694C = 4;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = -0xE3;
    g_CameraOfsTarget = 0;
    D_8012697A = 0;
}

void func_sc01_084_8017DBDC(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    g_CameraDistTarget = 0x320;
    D_8012694C = 0;
    g_CameraAngleTarget = 0x60;
}

void RoomEntryActionCameraPan(void) {
    StartCameraPan((s32) &D_sc01_084_801B67C8);
    g_CameraProj = 0x1F4;
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x320;
    g_CameraAngleTarget = 0x60;
    D_8012696A = 0x800;
    g_CameraOfsTarget = 0x18;
    D_80126978 = -0x80;
    D_8012696C = 0;
    D_8012697A = -0x7D;
    RampCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
}

void RoomEntryActionCamera(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x320;
    g_CameraAngleTarget = 0x60;
    g_CameraOfsTarget = 0x18;
    D_80126978 = -0x80;
    D_8012696A = 0;
    D_8012696C = 0;
    D_8012697A = -0x7D;
    SetCameraUpdate((s32) RampCameraUpdate, 0);
}

void RampCameraUpdate(Camera *arg0) {
    D_sc01_084_8018A294[arg0->mode]();
}

void RampCameraMode_0(Camera *arg0) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = ratan2((s32) g_PlayerX, (s32) D_80126B66) & 0xFFF;
    temp_s1 = temp_s2 - 0x400;
    arg0->ofsTo.x = (s16) (rsin(temp_s1) / 32);
    arg0->ofsTo.z = (s16) (rcos(temp_s1) / 32);
    RampCameraFollowPlayer((s32) arg0, temp_s2);
}

void RampCameraMode_1(Camera *arg0) {
    arg0->base.vpx = 0x380;
    arg0->base.vpy = -0x200;
    arg0->base.vpz = 0;
    arg0->base.vrx = 0;
    arg0->base.vry = -0x440;
    arg0->base.vrz = 0;
}

void RampCameraMode_2(Camera *arg0) {
    arg0->base.vpx = 0x140;
    arg0->base.vpy = -0x880;
    arg0->base.vpz = -0x140;
    arg0->base.vrx = 0;
    arg0->base.vry = -0x440;
    arg0->base.vrz = 0;
}

void RampCameraMode_3(Camera *arg0) {
    arg0->base.vpx = 0x409;
    arg0->base.vpy = -0x840;
    arg0->base.vpz = 0x1DF;
    arg0->base.vrx = 0x129;
    arg0->base.vry = -0x592;
    arg0->base.vrz = 0x36;
}

void RampCameraMode_4(Camera *arg0) {
    RampCameraFollowPlayer(arg0, ratan2((s32) g_PlayerX, (s32) D_80126B66) & 0xFFF);
}

void RampCameraFollowPlayer(Camera *o, s32 a1) {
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
    AF(o, s16, 0x2C) = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    AF(o, s32, 0x48) = o->ofs.x + g_PlayerX;
    o->base.vry = o->ofs.y + (s16)D_80126B62;
    o->base.vrz = o->ofs.z + D_80126B66;
    ang.x = (u16)o->angle.vx;
    ang.y = (u16)o->angle.vy + a1;
    ang.z = (u16)o->angle.vz;
    SetIdentityRot(&m);
    RotateMatrixZ(&m, ang.z);
    RotateMatrixY(&m, ang.y);
    RotateMatrixX(&m, ang.x);
    m.t[0] = o->ofs.x + g_PlayerX;
    m.t[1] = o->ofs.y + (s16)D_80126B62;
    m.t[2] = o->ofs.z + D_80126B66;
    r.x = 0;
    r.y = 0;
    r.z = o->dist;
    LocalToWorld(&m, &r, &out);
    o->base.vpx = out.x;
    o->base.vpy = out.y;
    o->base.vpz = out.z;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc01_084_8018A2F8[arg0->unk15]();
}

s32 RoomEntryStep(SceneTask *arg0) {
    StartPlayerAction((s32) RoomEntryActionMain, 0x01000000);
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask(SceneTask *arg0) {
    D_sc01_084_8018A300[arg0->unk15]();
}

s32 RoomEntryAction(SceneTask *arg0) {
    PlaySoundId(0x1C, 0);
    ClearTimeChime();
    func_800D0C48(2);
    PlaySoundId(7, 0);
    StartPlayerAction((s32) func_sc01_084_8017E524, 0x01000000);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_1(void) {
    return 0;
}

s32 RoomExitStep_2(SceneTask *arg0) {
    PlaySoundId(0x1D, 0);
    func_800D1E28();
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

void RoomExitStep_3(void) {
    func_800D1EBC();
}

void RoomEntryActionMain(Player *arg0) {
    D_sc01_084_8018A47C[arg0->phase]();
}

void RoomEntryActionStep_0(Player *o) {
    ClearFlags125To12C();
    if (func_800CF854() != 0) {
        o->phase = 3;
        return;
    }
    RoomEntryActionCameraPan();
    SetPlayerMotion(o, &D_800D5A34);
    EndScene(o);
    o->phase++;
}

void RoomEntryActionSay(Player *arg0) {
    if (D_80126980 & 0x8000) {
        arg0->action20C = 0;
        arg0->message = OpenMessage(arg0->message);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RoomEntryActionStep_2(Player *arg0) {
    switch (arg0->action20C) {
    case 0:
        if (TakeFlag125Plus(0) != 0) {
            SetPlayerMotion(arg0, &D_sc01_084_8018A310);
            arg0->action20E = 0;
            arg0->action20C++;
        }
        break;
    case 1:
        if ((arg0->animStatus & 0x8000) && arg0->action20E == 0) {
            arg0->action20E = 1;
            SetPlayerMotion(arg0, &D_sc01_084_8018A410);
        }
        if (TakeFlag125Plus(1) != 0) {
            SetPlayerMotion(arg0, &D_sc01_084_8018A390);
            arg0->action20C++;
        }
        break;
    case 3:
        if (TakeFlag125Plus(2) != 0) {
            SetPlayerMotion(arg0, &D_800D59EC);
            arg0->action20C++;
        }
        break;
    case 2:
    case 4:
        if (arg0->animStatus & 0x8000) {
            SetPlayerMotion(arg0, &D_800D5A34);
            arg0->action20C++;
        }
        break;
    case 5:
        break;
    }
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->updatePhase--;
        arg0->phase++;
    }
}

void RoomEntryActionStep_3(Player *arg0) {
    RoomEntryActionCamera();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
    func_80175414();
}

void func_sc01_084_8017E524(Player *arg0) {
    D_sc01_084_8018A48C[arg0->phase]();
}

void func_sc01_084_8017E560(Player *arg0) {
    func_80175454();
    arg0->phase = (u8) (arg0->phase + 1);
}

void func_sc01_084_8017E598(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc01_084_801C60B8;
    if (WalkToPoint(o, &v) != 0) {
        o->phase++;
    }
}

void func_sc01_084_8017E608(Player *arg0) {
    s32 temp_v0;
    ModelObj *temp_v1;

    temp_v0 = EaseAngleStep((s32) arg0->model->rot.vy, 0xB1C, 4);
    if ((temp_v0 << 0x10) == 0) {
        SpawnEffectOn(0x19, (s32) arg0, 0x04BB04BC, 0);
        func_sc01_084_8017DB44();
        arg0->phase = (u8) (arg0->phase + 1);
        arg0->updatePhase = (u8) (arg0->updatePhase + 1);
    }
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (s16) (((u16) temp_v1->rot.vy + temp_v0) & 0xFFF);
}

void func_sc01_084_8017E6A8(Player *arg0) {
    if (FindEffectByKind(arg0, 0x19) == 0) {
        arg0->phase = (u8) (arg0->phase + 1);
        D_800AE6BD += 1;
    }
}

void func_sc01_084_8017E704(void) {
}

void StartRampTopAction(void) {
    StartPlayerAction((s32) RampTopActionMain, 0x05000000);
}

void RampTopActionMain(Player *arg0) {
    D_sc01_084_8018A4A0[arg0->phase]();
}

void RampTopActionStep_0(Player *arg0) {
    PlaySoundId(0x12, 2);
    func_sc01_084_8017DBA0();
    func_80175454();
    arg0->phase = (u8) (arg0->phase + 1);
}

void RampTopActionStep_1(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc01_084_801C60C0;
    if (StepTowardSpeed(o, &v, 0x80) != 0) {
        o->action204 = 8;
        o->phase++;
    }
}

void RampTopActionStep_2(Player *arg0) {
    if ((ActionHelper_1AB0(arg0, (s32) &D_sc01_084_8018A4C0) << 0x10) == 0) {
        arg0->message = OpenMessage((s32) &D_sc01_084_801A3220);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RampTopActionStep_3(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->action204 = 0x40;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RampTopActionStep_4(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->message = OpenMessage((s32) &D_sc01_084_801A3288);
        arg0->action204 = 0;
        arg0->action20C = 0x5A;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RampTopActionStep_5(Player *arg0) {
    s32 temp_v0;

    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->message = OpenMessage((s32) &D_sc01_084_801A32A4);
        arg0->phase = (u8) (arg0->phase + 1);
        return;
    }
    if (arg0->action20C != 0) {
        temp_v0 = arg0->action204;
        arg0->action204 = (s32) (temp_v0 + 1);
        if (!(temp_v0 & 0xF)) {
            arg0->padPressed = 0x40;
            arg0->padHeld = 0x40;
        }
        arg0->action20C = (s16) ((u16) arg0->action20C - 1);
    }
}

void RampTopActionWaitMessage(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RampTopActionStep_7(Player *arg0) {
    func_80175414(arg0);
    PlaySoundId(0x13, 2);
    func_sc01_084_8017DBDC();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

static inline void ea98_track(Mover *o, SV8 *sv, s32 k) {
    V4 p;
    s32 v;
    s32 t;

    ((s16 *)&p.x)[1] = sv->x;
    ((s16 *)&p.y)[1] = sv->y;
    ((s16 *)&p.z)[1] = sv->z;
    SetLocalVelocity(o, &D_sc01_084_8018A6C8);
    MoveObject(o);
    if (((o->pos[0].h.i - sv->x) >= 0 ? (o->pos[0].h.i - sv->x) : (sv->x - o->pos[0].h.i)) +
        ((o->pos[2].h.i - sv->z) >= 0 ? (o->pos[2].h.i - sv->z) : (sv->z - o->pos[2].h.i)) < 0x80) {
        return;
    }
    HeadingPitchTo(&v, (u8 *)o + 4, &p);
    t = v;
    o->model->rot.vx = t;
    o->model->rot.vy += TurnStep(o->model->rot.vy, t >> 16, k);
}

static inline void ea98_track_ang(Mover *o, SV8 *sv, s32 a) {
    SV8 w;
    s32 t;

    AngleToVec2(&w, -a & 0xFFF, 0x400);
    t = *(s32 *)&w;
    sv->x = g_PlayerX;
    sv->y = D_80126B62;
    sv->z = D_80126B66;
    sv->x = t;
    sv->z = t >> 16;
    ea98_track(o, sv, 3);
}

void SphereBatRampChase(StageActor *o) {
    SV8 sv;
    s32 a;
    s32 i;
    s32 j;

    if (o->hitState & 1) {
        SphereBatRampTakeHit();
        return;
    }
    a = *(s16 *)&D_sc01_084_801C7748;
    for (j = 0, i = 0; i < 3; i++, j += 4) {
        if (a >= AF(D_sc01_084_8018A6D4, s16, j) && a < AF(D_sc01_084_8018A6D4, s16, j + 2)) {
            break;
        }
    }
    if (i == 3) {
        ea98_track_ang(o, &sv, a);
    } else {
        sv.x = g_PlayerX;
        sv.y = D_80126B62;
        sv.z = D_80126B66;
        sv.y = (s16)(sv.y - 0xA0) - o->param * 32;
        ea98_track(o, &sv, o->param * 4 + 6);
        o->model->unk04 &= 0x7FFFFFFF;
    }
}

void SphereBatRampTakeHit(StageActor *o) {
    TakeDamage(o);
    SetScript(o, &D_sc01_084_8018A610);
    o->state = 3;
    o->timer = 0x14;
    o->hitState = 0;
    o->model->rot.vy = ((u16)o->hitAngle + 0x800) & 0xFFF;
}

void RampFlierRideIn(u8 *o) {
    SV8 v;
    s32 b;
    s16 e;

    b = *(s16 *)&D_sc01_084_801C7748 + D_sc01_084_8018A6E0 + (AF(o, u8, 0x70) - 1) * D_sc01_084_8018A6EA;
    GetSpiralPoint(b, D_sc01_084_801C774A + D_sc01_084_8018A6E2, &v);
    v.y -= D_sc01_084_8018A6E4 + D_sc01_084_8018A6E8 * AF(o, s32, 0x1C);
    e = AF(o, u16, 0xE2) + 0x70;
    AF(o, s16, 0xE2) = e;
    v.y += rsin(e) >> 8;
    AF(o, s16, 6) = v.x;
    AF(o, s16, 0xA) = v.y;
    AF(o, s16, 0xE) = v.z;
    AF(AF(o, u8 *, 0x20), s16, 0x12) = func_sc01_084_80180720(b) + 0x400;
    AF(o, s32, 0x1C)++;
    if (AF(o, s32, 0x1C) >= D_sc01_084_8018A6E6) {
        RampFlierStartSweep(o);
    }
}

void RampFlierStartSweep(u8 *o) {
    u8 unused[8];
    s16 d;

    AF(o, s16, 2) = 2;
    d = *(s16 *)&D_sc01_084_801C7748;
    AF(o, s32, 0x1C) = 0;
    AF(o, s16, 0x34) = 0;
    AF(o, s16, 0xE0) = 0;
    AF(o, s16, 0xDC) = d + 0x600;
}

void OrbiterStep(StageActor *o) {
    SV8 v;
    s16 e;
    s32 t;

    if (o->hitState & 1) {
        TakeDamage(o);
        SetScript(o, &D_sc01_084_8018A610);
        o->state = 3;
        o->timer = 0x14;
        o->hitState = 0;
        o->model->rot.vy = ((u16)o->hitAngle + 0x800) & 0xFFF;
        return;
    }
    switch (o->stateCount) {
    case 0:
        e = AF(o, u16, 0xDC) - D_sc01_084_8018A6EC;
        AF(o, s16, 0xDC) = e;
        o->model->rot.vy = func_sc01_084_80180720(e);
        GetSpiralPoint(AF(o, s16, 0xDC), D_sc01_084_801C774A + (AF(o, u8, 0x70) - 1) * D_sc01_084_8018A6F4, &v);
        t = D_sc01_084_8018A6F0 - D_sc01_084_8018A6F2 * o->timer;
        if (t < 0) {
            t = 0;
        }
        v.y = v.y - t + 0x10;
        e = AF(o, u16, 0xE2) + 0x70;
        AF(o, s16, 0xE2) = e;
        v.y += rsin(e) >> 8;
        o->pos[0].h.i = v.x;
        o->pos[1].h.i = v.y;
        o->pos[2].h.i = v.z;
        if (AF(o, s16, 0xE0) == 0) {
            if (ActorSegmentDamagesPlayer(o, &D_sc01_084_8018A704, &D_sc01_084_8018A704 + 8, 5) != 0) {
                AF(o, s16, 0xE0) = 1;
            }
        }
        if (o->timer == D_sc01_084_8018A6F6) {
            PlaySoundId(0x4B5, 0);
        }
        AF(o, s32, 0x1C)++;
        if (o->timer >= D_sc01_084_8018A6EE) {
            o->stateCount++;
            SetLocalVelocity(o, &D_sc01_084_8018A6F8);
            o->timer = 0x1E;
        }
        break;
    case 1:
        MoveObject(o);
        if (TickTimer(o) != 0) {
            e = o->param;
            if (e == 0x100) {
                D_801270D0 = 0;
            } else if (!(e & 0xFF00)) {
                SpawnActor(0x26, 0);
            }
            FreeActor(o);
        }
        break;
    }
}

extern void (*D_sc01_084_8018A758[])();
extern void (*D_sc01_084_8018A768[])();
void SphereBatRampMain(StageActor *o) {
    switch (o->param & 0xFF00) {
    case 0:
        D_sc01_084_8018A758[o->state]();
        break;
    case 0x100:
        D_sc01_084_8018A768[o->state]();
        break;
    }
}

void FinaleTriggerStart(StageActor *arg0) {
    arg0->hitState = 0;
    SetScript(arg0, (s32) &D_sc01_084_8018A4C8);
    arg0->state = 2;
    arg0->timer = 0x3C;
    StartActionTable2();
    PlaySoundId(0x4BA, 0);
}

s32 FinaleTriggerRelease(StageActor *arg0) {
    arg0->state = 3;
    arg0->hitState = 0;
    return UnfreezePlayer(arg0);
}

void FinaleTriggerMain(StageActor *arg0) {
    D_sc01_084_8018A798[arg0->state]();
}

void SphereBatRampStartChase(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc01_084_8018A568);
    arg0->state = 2;
}

void SphereBatRampDie(StageActor *arg0, s32 arg1, s32 arg2) {
    s16 temp_v1;

    if (TickTimer(arg0, arg1, arg2) != 0) {
        DropItem(arg0);
        temp_v1 = arg0->param;
        if (temp_v1 == 0x100) {
            D_801270D0 = 0;
        } else if (!(temp_v1 & 0xFF00)) {
            SpawnActor(0x26, 0);
        }
        FreeActor(arg0);
    }
}

void SphereBatRampInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    s32 temp_v1;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc01_084_801BB3C0);
    SetModelCullBox(arg0->model, 0xAA, 0xD0);
    AF(arg0, s32 *, 0x58) = &D_sc01_084_8018A714;
    arg0->params = &D_sc01_084_8018A6B8;
    arg0->init = &D_sc01_084_8018A724;
    temp_v1 = arg0->param & 0xFF00;
    arg0->hitState = (u16) (arg0->hitState | 0x8000);
    switch (temp_v1) {                              /* irregular */
    case 0x0:
        SetScript(arg0, (s32) &D_sc01_084_8018A568);
        arg0->state = 1;
        return;
    case 0x100:
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc01_084_8018A568);
        PlaySoundId(0x4AA, 0);
        arg0->timer = 0;
        AF(arg0, s16, 0xE2) = (s16) (rand() & 0xFFF);
        return;
    }
}

void FinaleTriggerWait(StageActor *o) {
    AF(o, B8, 0x50) = D_sc01_084_8018A790;
    if (D_801270D8 == 6 && TickTimer(o) != 0 && DistSqToPlayer(o) <= 0x27100 && (g_PlayerFlags & 0x08000000)) {
        FinaleTriggerStart((s32) o);
    }
}

void FinaleTriggerHold(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        FinaleTriggerRelease(arg0);
    }
}

void FinaleTriggerDone(void) {
}

void FinaleTriggerInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc01_084_801BE5E8);
    AF(arg0, s32 *, 0x58) = &D_sc01_084_8018A778;
    arg0->hitState = 0x800;
    SetScript(arg0, (s32) &D_sc01_084_8018A788);
    arg0->state = 1;
    arg0->timer = 0x140;
}

void TargetMarkerInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel(arg0, arg1)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc01_084_8018A7A8);
    temp_v0->scale.vy = 0x3000;
    temp_v0->scale.vx = 0x3000;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    AF(arg0, s16, 0xE) = 0;
    AF(arg0, s16, 6) = 0;
    AF(arg0, s16, 0xA) = -0x3AA;
    arg0->message = (s32) D_801270D8;
    SetScript(arg0, (s32) &D_sc01_084_8018A838);
    NextState(arg0);
}

extern void bzero();
extern u8 D_sc01_084_8018ABF8;
extern u8 D_sc01_084_8018ABE4;
extern u8 D_sc01_084_8018AB8C;
void func_sc01_084_801838F0(StageActor *arg0);

extern s16 g_CameraAngle;
extern void TransposeMatrix();
extern void ApplyMatrixSV();
extern s32 TestPadAll();
void HangingTargetHit(Mover *arg0);
extern void CopyPropPos();

void TargetMarkerStep(StageActor *o) {
    Prop *p;

    if ((s32)o->message != D_801270C8[4]) {
        o->message = D_801270C8[4];
        switch (D_801270C8[4]) {
        case 2:
        case 4:
        case 6:
            o->model->unk04 |= 0x80000000;
            p = SpawnProp(3);
            if (p != 0) {
                CopyPropPos(p, o);
                p->pos[1].h.i -= 0x30;
            }
            break;
        case 3:
        case 5:
            o->model->unk04 &= 0x7FFFFFFF;
            break;
        }
    }
}

void TargetMarkerMain(StageActor *arg0) {
    D_sc01_084_8018A8A0[arg0->state]();
}

void TargetMarkerSpriteInit(Prop *o) {
    SpriteRec *m;

    m = o->model;
    InitSpriteKind2(m, &D_sc01_084_8018A8A8, 0x2E0, 0);
    m->unk27 = 0x9E;
    m->unk18[1] = 0x4000;
    m->unk18[0] = 0x4000;
    m->unk10[0] = 0x400;
    m->unk04 |= 0x50000000;
    StartSpriteAnim(m, (u8 *)o + 0x24, &D_sc01_084_8018A8B4);
    o->state++;
}

void TargetMarkerSpriteStep_1(Prop *arg0) {
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

void TargetMarkerSpriteMain(Prop *arg0) {
    D_sc01_084_8018A8E4[arg0->state]();
}

void ClimbFinaleInit(StageActor *o) {
    u8 *p;
    u16 n;

    p = SpawnProp(7);
    if (p != 0) {
        AF(p, s16, 6) = 0x20;
        AF(p, s16, 0xA) = 0x80;
        AF(p, s16, 0xE) = 0;
    }
    SpawnProp(8);
    ((CV4 *)&D_sc01_084_801C7AC0)->r = ((CV4 *)&D_sc01_084_801C7AC0)->g = ((CV4 *)&D_sc01_084_801C7AC0)->b = 0xE0;
    ((CV4 *)&D_sc01_084_801C7AC0)[1].r = ((CV4 *)&D_sc01_084_801C7AC0)[1].g = ((CV4 *)&D_sc01_084_801C7AC0)[1].b = 0;
    SetShapeCircle(&D_sc01_084_801C7AC0, 0xE0);
    ((CV4 *)&D_sc01_084_801C7B00)->r = ((CV4 *)&D_sc01_084_801C7B40)->r = 0xFF;
    ((CV4 *)&D_sc01_084_801C7B00)->g = ((CV4 *)&D_sc01_084_801C7B40)->g = 0xC0;
    ((CV4 *)&D_sc01_084_801C7B00)->b = ((CV4 *)&D_sc01_084_801C7B40)->b = 0x40;
    ((CV4 *)&D_sc01_084_801C7B00)[1].r = ((CV4 *)&D_sc01_084_801C7B00)[1].g = ((CV4 *)&D_sc01_084_801C7B00)[1].b = ((CV4 *)&D_sc01_084_801C7B40)[1].r = ((CV4 *)&D_sc01_084_801C7B40)[1].g = ((CV4 *)&D_sc01_084_801C7B40)[1].b = 0;
    SetShapeCircle(&D_sc01_084_801C7B00, 0x80);
    SetShapeCircle(&D_sc01_084_801C7B40, 0x1C0);
    n = o->state + 1;
    D_sc01_084_801C7B80 = &D_sc01_084_801C7830;
    o->state = n;
}

void ClimbFinaleBurst(StageActor *o) {
    s16 a;
    u8 *p;
    s32 x;

    if (D_801270D8 >= 6) {
        for (a = 0x80; a < 0x1000; a += 0x200) {
            p = SpawnProp(6);
            if (p != 0) {
                AF(p, s16, 6) = (u32)(rcos(a) * 55) >> 8;
                AF(p, s16, 0xA) = -0x220;
                AF(p, s16, 0xE) = (u32)(rsin(a) * 55) >> 8;
            }
        }
        for (a = 0x180; a < 0x1000; a += 0x200) {
            p = SpawnProp(6);
            if (p != 0) {
                AF(p, s16, 6) = (u32)(rcos(a) * 103) >> 9;
                AF(p, s16, 0xA) = -0x388;
                AF(p, s16, 0xE) = (u32)(rsin(a) * 103) >> 9;
            }
        }
        for (a = 0x180; a < 0x1000; a += 0x400) {
            p = SpawnProp(6);
            if (p != 0) {
                /* MATCH-TRICK: the (s16) cast adds two RTL insns so loop.c keeps -0x4F0 in the loop */
                x = (s16)((u32)(rcos(a) * 3) >> 4);
                AF(p, s16, 6) = x;
                AF(p, s16, 0xA) = -0x4F0;
                AF(p, s16, 0xE) = (u32)(rsin(a) * 3) >> 4;
            }
        }
        FreeActor(o);
    }
}

void ClimbFinaleMain(StageActor *arg0) {
    D_sc01_084_8018A8EC[arg0->state]();
}

void ClimbFinaleBurstShapeInit(Prop *o) {
    WMtx m;
    SV8 a;
    u8 *p;
    u8 *q;
    u16 n;

    p = o->model;
    func_8001CD50(p, &D_sc01_084_801C7AC0);
    q = D_sc01_084_801C7B80;
    AF(p, s32, 4) |= 0x50000100;
    AF(p, u8 *, 0x34) = q;
    a.x = 0x40;
    a.y = ratan2(o->pos[0].h.i, o->pos[2].h.i);
    a.z = 0;
    RotMatrixYXZ(&a, &m);
    m.t[0] = o->pos[0].h.i;
    m.t[1] = o->pos[1].h.i;
    m.t[2] = o->pos[2].h.i;
    *(WMtx *)D_sc01_084_801C7B80 = m;
    n = o->state + 1;
    D_sc01_084_801C7B80 += 0x20;
    o->state = n;
}

void ClimbFinaleBurstShapeIdle(void) {
}

void ClimbFinaleBurstShapeMain(Prop *arg0) {
    D_sc01_084_8018A8F4[arg0->state]();
}

void ClimbFinaleFixedShapeInit(Prop *arg0) {
    func_8001CD9C(arg0->model, (s32) &D_sc01_084_801C7B00);
    arg0->state = (u16) (arg0->state + 1);
}

void ClimbFinaleFixedShapeStep_1(Prop *arg0) {
    if (D_801270D8 >= 6) {
        FreeProp(arg0);
    }
}

void ClimbFinaleFixedShapeMain(Prop *arg0) {
    D_sc01_084_8018A8FC[arg0->state]();
}

void ClimbFinaleCameraShapeInit(Prop *arg0) {
    func_8001CD9C(arg0->model, (s32) &D_sc01_084_801C7B40);
    arg0->state = (u16) (arg0->state + 1);
}

void ClimbFinaleCameraShapeStep_1(Prop *o) {
    WMtx m;
    SV8 v;

    v.x = 0x100;
    v.y = -0x440;
    if (D_801270D8 != 0) {
        v.z = 0x600;
    } else if (g_CameraAngle == 0x60) {
        v.z = 0x380;
    } else {
        v.z = 0x600;
    }
    TransposeMatrix(&D_800AF648, &m);
    ApplyMatrixSV(&m, &v, &v);
    o->pos[0].h.i = v.x;
    o->pos[1].h.i = v.y;
    AF(o, s16, 0xE) = v.z;
    if (D_801270D8 >= 2) {
        FreeProp(o);
    }
}

void ClimbFinaleCameraShapeMain(Prop *arg0) {
    D_sc01_084_8018A904[arg0->state]();
}

void FlickerLightInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel(arg0, arg1)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc01_084_80191B50);
    SetScript(arg0, (s32) &D_sc01_084_801A1820);
    arg0->state = 1;
    AF(arg0->model, s32, 4) |= 0x80000000;
    arg0->message = D_801270D8;
    arg0->workE0 = 0;
    arg0->workE4 = 1;
}

void FlickerLightStep(StageActor *o) {
    s16 y;

    if (o->workE0 != 0 && --o->workE0 == 0) {
        g_Lights[0].x = 0;
        g_Lights[0].y = 0x1E;
        g_Lights[0].z = 0;
        g_Lights[0].r = 0x99;
        g_Lights[0].g = 0xB2;
        g_Lights[0].b = 0xB2;
        ApplyLight(0, &g_Lights[0]);
        g_Lights[1].r = 0x19;
        g_Lights[1].g = 0x19;
        ApplyLight(1, &g_Lights[1]);
        FreeActor(o);
        return;
    }
    if (--o->workE4 == 0) {
        g_Lights[0].x = (rand() - 0x4000) >> 10;
        y = D_80126B62;
        if (y >= -0x2A0) {
            g_Lights[0].y = 0x1E;
        } else if (y >= -0x4A0) {
            g_Lights[0].y = 0;
        } else {
            g_Lights[0].y = -0x1E;
        }
        g_Lights[0].z = (rand() - 0x4000) >> 10;
        ApplyLight(0, &g_Lights[0]);
        o->workE4 = (rand() & 1) + 1;
    }
    if ((s32)o->message != D_801270C8[4]) {
        o->message = D_801270C8[4];
        switch (D_801270C8[4]) {
        case 2:
        case 4:
        case 6:
            o->workE0 = 0x1E;
            break;
        case 3:
        case 5:
            break;
        }
    }
}

void FlickerLightMain(StageActor *arg0) {
    D_sc01_084_8018A90C[arg0->state]();
}

s32 RoomSpawnRangeTest(u8 *o) {
    s32 a;
    s32 y;

    a = *(s16 *)&D_sc01_084_801C7748 + 0xC00;
    y = AF(o, s16, 2);
    if (y >= -0x60) {
        y = 0;
    } else if (y < -0x601) {
        y = 0x3000;
    } else {
        y = ((y + 0x20) * 0x3000) / -0x600;
    }
    if (((a - y) < 0 ? -(a - y) : (a - y)) < 0x21) {
        return 1;
    }
    return 0;
}

s32 RoomFarTest(u8 *o) {
    s32 y = AF(o, s16, 0xA);
    s32 d = *(s16 *)&D_sc01_084_801C7748;

    if (y >= -0x60) {
        y = 0;
    } else if (y < -0x601) {
        y = 0x3000;
    } else {
        y = (y + 0x20) * 0x3000 / -0x600;
    }
    d -= y;
    if (d >= 0x100) {
        return 1;
    }
    return d < -0xBFF;
}

void func_sc01_084_80180300(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 i;

    for (i = 0; i < 8; i++) {
        a.x = i << 8;
        a.y = 0;
        a.z = 0;
        b.x = (i + 1) << 8;
        b.y = 0;
        b.z = 0;
        DebugDrawActorLine(o, &a, &b, 0xFF);
        b.y += 0x10;
        a.x = b.x;
        a.y = b.y;
        a.z = b.z;
        a.y -= 0x20;
        DebugDrawActorLine(o, &a, &b, 0xFF);
        a.x = -(i << 8);
        a.y = 0;
        a.z = 0;
        b.x = -((i + 1) << 8);
        b.y = 0;
        b.z = 0;
        DebugDrawActorLine(o, &a, &b, 0xFF);
        b.y += 0x10;
        a.x = b.x;
        a.y = b.y;
        a.z = b.z;
        a.y -= 0x20;
        DebugDrawActorLine(o, &a, &b, 0xFF);
    }
    for (i = 0; i < 8; i++) {
        a.x = 0;
        a.y = i << 8;
        a.z = 0;
        b.x = 0;
        b.y = (i + 1) << 8;
        b.z = 0;
        DebugDrawActorLine(o, &a, &b, 0xFF00);
        b.z += 0x10;
        a.x = b.x;
        a.y = b.y;
        a.z = b.z;
        a.z -= 0x20;
        DebugDrawActorLine(o, &a, &b, 0xFF00);
        a.x = 0;
        a.y = -(i << 8);
        a.z = 0;
        b.x = 0;
        b.y = -((i + 1) << 8);
        b.z = 0;
        DebugDrawActorLine(o, &a, &b, 0xFF00);
        b.z += 0x10;
        a.x = b.x;
        a.y = b.y;
        a.z = b.z;
        a.z -= 0x20;
        DebugDrawActorLine(o, &a, &b, 0xFF00);
    }
    for (i = 0; i < 8; i++) {
        a.x = 0;
        a.y = 0;
        a.z = i << 8;
        b.x = 0;
        b.y = 0;
        b.z = (i + 1) << 8;
        DebugDrawActorLine(o, &a, &b, 0xFF0000);
        b.y += 0x10;
        a.x = b.x;
        a.y = b.y;
        a.z = b.z;
        a.y -= 0x20;
        DebugDrawActorLine(o, &a, &b, 0xFF0000);
        a.x = 0;
        a.y = 0;
        a.z = -(i << 8);
        b.x = 0;
        b.y = 0;
        b.z = -((i + 1) << 8);
        DebugDrawActorLine(o, &a, &b, 0xFF0000);
        b.y += 0x10;
        a.x = b.x;
        a.y = b.y;
        a.z = b.z;
        a.y -= 0x20;
        DebugDrawActorLine(o, &a, &b, 0xFF0000);
    }
}

void func_sc01_084_80180614(u8 *arg0) {
    D_sc01_084_8018A990[AF(arg0, u16, 2)]();
}

void func_sc01_084_80180650(s32 ang, SV8 *out) {
    s32 y;
    s32 r;
    s32 x;

    y = -(ang * 0x600) / 0x3000 - 0x22;
    r = -(ang * 0xA0) / 0x3000 + 0x260;
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    out->z = (rsin(ang) * r) >> 12;
    out->x = x;
    out->y = y;
}

s32 func_sc01_084_80180720(s32 arg0) {
    return -arg0 & 0xFFF;
}

void GetSpiralPoint(s32 ang, s32 r, SV8 *v) {
    s32 x;
    s32 y;
    s32 z;

    y = -(ang * 0x600) / 0x3000 - 0x22;
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    z = (rsin(ang) * r) >> 12;
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 SpiralProgress(SV8 *p) {
    s32 ang;
    s32 r;
    s32 h[3];
    u8 unused[8];
    s32 d[3];
    u8 unused2[8];
    s32 y;

    ang = (ratan2(D_800D391C - p->z, p->x - *(s16 *)&D_800D3918) - 0x400) & 0xFFF;
    ang = (-ang - 0x400) & 0xFFF;
    if (ang >= 0xC00 && p->y >= -0x80) {
        return 0;
    }
    h[0] = -(ang * 0x600) / 0x3000 - 0x22;
    h[1] = -((ang + 0x1000) * 0x600) / 0x3000 - 0x22;
    h[2] = -((ang + 0x2000) * 0x600) / 0x3000 - 0x22;
    y = p->y;
    if (y >= -0x60) {
        return 0;
    }
    if (y < -0x601) {
        return 0x3000;
    }
    d[0] = p->y - h[0];
    if (d[0] < 0) {
        d[0] = -d[0];
    }
    d[1] = p->y - h[1];
    if (d[1] < 0) {
        d[1] = -d[1];
    }
    d[2] = p->y - h[2];
    if (d[2] < 0) {
        d[2] = -d[2];
    }
    if (d[0] == 0) {
        r = 0;
    } else if (d[1] == 0) {
        r = 0x1000;
    } else if (d[2] == 0) {
        r = 0x2000;
    } else if (d[0] < d[1] && d[0] < d[2]) {
        r = 0;
    } else if (d[1] < d[2]) {
        r = 0x1000;
    } else {
        r = 0x2000;
    }
    return ang | r;
}

void DrawStarStreak(u8 *o) {
    SV8 v[6];
    s32 sxy[6];
    u8 *pr[2];
    SV8 w;
    s32 p;
    s32 flag;
    s32 i;
    s32 x;
    s32 y;
    s32 z;
    u32 c;
    u32 d;
    u16 *pt;

    x = AF(o, s16, 0);
    y = AF(o, s16, 2);
    for (i = 0; i < 3; i++) {
        AngleToVec2(&w, y - D_sc01_084_8018A998[i], D_sc01_084_8018A9A4[0]);
        v[i].y = x;
        v[i].x = *(s32 *)&w;
        v[i].z = *(s32 *)&w >> 16;
        AngleToVec2(&w, y - D_sc01_084_8018A998[i + 3], D_sc01_084_8018A9A6[0]);
        v[i + 3].y = x;
        v[i + 3].x = *(s32 *)&w;
        v[i + 3].z = *(s32 *)&w >> 16;
    }
    LoadWorldScreenMatrix();
    z = 0;
    for (i = 0; i < 6; i++) {
        z += RotTransPers(&v[i], &sxy[i], &p, &flag);
    }
    z /= 6;
    pr[0] = AllocPrim(0x48);
    pr[1] = pr[0] + 0x24;
    c = AF(o, u32, 4);
    AF(pr[0], s32, 4) = AF(pr[1], s32, 4) = 0;
    AF(pr[0], s32, 0xC) = AF(pr[1], s32, 0xC) = 0;
    d = (((c >> 16) * 7 >> 3) << 16) | (c & 0xFFFF);
    AF(pr[0], u32, 0x14) = AF(pr[1], u32, 0x14) = d;
    AF(pr[0], u32, 0x1C) = AF(pr[1], u32, 0x1C) = (d & 0xFCFCFC) >> 2;
    AF(pr[0], u8, 7) = 0x3A;
    AF(pr[0], u32, 0) = 0x8000000;
    AF(pr[1], u8, 7) = 0x3A;
    AF(pr[1], u32, 0) = 0x8000000;
    AF(pr[0], s32, 8) = sxy[0];
    AF(pr[0], s32, 0x10) = sxy[3];
    AF(pr[0], s32, 0x18) = sxy[1];
    AF(pr[0], s32, 0x20) = sxy[4];
    AF(pr[1], s32, 8) = sxy[2];
    AF(pr[1], s32, 0x10) = sxy[5];
    AF(pr[1], s32, 0x18) = sxy[1];
    AF(pr[1], s32, 0x20) = sxy[4];
    pt = &D_800B9A02;
    AddPrim(g_WorldOtOrg[*pt].ot + z, pr[0]);
    AddPrim(g_WorldOtOrg[*pt].ot + z, pr[1]);
    AddDrawModeAt(z, 1);
}

void RampTargetStartCourse(StageActor *o) {
    SetScript(o, &D_sc01_084_80186B78);
    AF(o, s16, 2) = 2;
    AF(o, s32, 0xDC) = D_sc01_084_8018A9D0;
    o->workE0 = D_sc01_084_8018A9D2;
    AF(o, s32, 0xE4) = 0;
    o->unkFC = 0x18;
    AF(o->model, s16, 0x10) = o->workE4;
    o->timer = 0x12C;
    D_sc01_084_801C774C = 1;
}

void RampTargetSway(StageActor *o) {
    s32 f;
    s32 dc;

    f = 0;
    if (o->workE4 > 0) {
        o->message -= o->workE0;
    } else {
        f = 1;
        o->message += o->workE0;
    }
    o->workE4 += (s32)o->message;
    o->model->rot.vx = o->workE4;
    if (o->workE4 <= 0) {
        if (f == 1) goto end;
    } else {
        if (f == 0) goto end;
    }
    dc = (s32)o->message;
    if (dc > 0) {
        if (dc - 3 >= 0) goto end;
    } else {
        if (dc + 3 <= 0) goto end;
    }
    SetScript(o, &D_sc01_084_80186B78);
    AF(o, s16, 2) = 2;
    AF(o, s32, 0xDC) = D_sc01_084_8018A9D0;
    o->workE0 = D_sc01_084_8018A9D2;
    AF(o, s32, 0xE4) = 0;
    o->unkFC = 0x18;
    AF(o->model, s16, 0x10) = o->workE4;
    o->timer = 0x12C;
    D_sc01_084_801C774C = 1;
end:
    o->work24[0] = o->pos[0].h.i;
    o->work24[1] = o->pos[1].h.i;
    o->work24[2] = o->pos[2].h.i;
}

void RampTargetCollapse(StageActor *arg0) {
    s32 i;
    s32 c;
    Star8 *p;

    arg0->work24[1] -= 8;
    switch (arg0->stateCount) {
    case 0:
        if (arg0->timer >= 0xF) {
            MoveObject(arg0);
        }
        if (arg0->timer == 2) {
            RampCameraDropView1();
        }
        if (arg0->timer == 0xF) {
            D_sc01_084_801C7752 = 1;
            PlaySoundId(0x4B3, 0);
            StartCameraShake(&D_sc01_084_8018A9A8);
            D_801270D8 = 2;
        }
        if (TickTimer(arg0) != 0) {
            arg0->timer = 0x27;
            arg0->pos[1].h.frac = 0;
            arg0->stateCount++;
            arg0->pos[1].h.i = (u16)arg0->workFE;
            StopWithHalfGravity(arg0);
            D_801270D8 = 3;
        }
        break;
    case 1:
        if (arg0->timer >= 0xF) {
            MoveObject(arg0);
        }
        if (arg0->timer == 2) {
            RampCameraDropView2();
        }
        if (arg0->timer == 0xF) {
            PlaySoundId(0x4B3, 0);
            StartCameraShake(&D_sc01_084_8018A9A8);
            D_801270D8 = 4;
        }
        if (TickTimer(arg0) != 0) {
            arg0->timer = 0x27;
            arg0->pos[1].h.frac = 0;
            arg0->stateCount++;
            arg0->pos[1].h.i = (u16)arg0->workFE;
            StopWithHalfGravity(arg0);
            D_801270D8 = 5;
        }
        break;
    case 2:
        if (arg0->timer >= 0xF) {
            MoveObject(arg0);
        }
        if (arg0->timer == 0xF) {
            PlaySoundId(0x4B3, 0);
            StartCameraShake(&D_sc01_084_8018A9A8);
            D_801270D8 = 6;
        }
        if (arg0->timer == 0x1A) {
            PlaySoundId(0x4B2, 0);
        }
        if (TickTimer(arg0) != 0) {
            arg0->timer = 0x100;
            arg0->stateCount++;
            StopWithHalfGravity(arg0);
            D_sc01_084_801C75E0 = 0;
            p = D_sc01_084_801C74E0;
            for (i = 0; i < 0x20; i++) {
                p->y = rand() & 0xFFF;
                p->x = -((rand() & 0x3FF) + 0x180);
                p->col = 0x1F1F1F;
                p++;
            }
            PlaySoundId(4, 0x4BD);
            if ((s32)arg0->ext0 != 0) {
                FreeActor(arg0->ext0);
            }
        }
        break;
    case 3:
        p = D_sc01_084_801C74E0;
        for (i = 0; i < D_sc01_084_801C75E0 / 4; i++, p++) {
            c = p->col;
            if (c != 0xFFFFFF) {
                c += 0x10101;
            }
            p->col = c;
            DrawStarStreak(p);
        }
        if (D_sc01_084_801C75E0 < 0x80) {
            D_sc01_084_801C75E0++;
        }
        if (arg0->timer < 0x20) {
            DrawFadeWhite(((0x20 - arg0->timer) * 8 - 1) & 0xFF, 0);
        }
        if (arg0->timer == 2) {
            RampCameraRestore();
        }
        if (TickTimer(arg0) != 0) {
            RampRestoreImage();
            SetAmbientColor(0x800, 0x800, 0x800);
            SetLightColorUnchecked(0, 0x80, 0x80, 0x80);
            arg0->timer = 0x20;
            arg0->stateCount++;
        }
        break;
    case 4:
        DrawFadeWhite(((arg0->timer - 1) * 8) & 0xF8, 0);
        if (TickTimer(arg0) != 0) {
            func_80175414();
            RampTargetEnterParked(arg0);
            UnfreezePlayer();
            SpawnActorFromDef(&D_sc01_084_8018A9D8, 0);
        }
        break;
    }
}

void RampTargetEnterParked(StageActor *arg0) {
    arg0->state = 4;
    D_sc01_084_8018A91A = -1;
}

void RampCourseSpawnStep(void) {
    Ent8 *e;
    s32 pos;
    s32 *q;

    if (D_sc01_084_801C774C == 1) {
        D_801270C8[0] = 0;
        pos = *(s16 *)&D_sc01_084_801C7748;
        for (e = D_sc01_084_8018A9EC; e->type != -1; e++) {
            if (e->a <= pos && pos < e->b) {
                switch (e->type) {
                case 1:
                    q = &D_801270D0;
                    if (*q == 0) {
                        *q = 1;
                        SpawnActorArg(0x26, 0x100, 0);
                        SpawnActorArg(0x26, 0x101, 0);
                        SpawnActorArg(0x26, 0x102, 0);
                    }
                    break;
                case 2:
                    if (D_801270C8[3] == 0 && *(s16 *)&D_sc01_084_801C7748 < 0x2501) {
                        SpawnActorArg(0x1D, 0, 0);
                        D_801270C8[3]++;
                    }
                    break;
                case 3:
                    if (D_801270C8[3] == 0 && *(s16 *)&D_sc01_084_801C7748 < 0x2501) {
                        SpawnActorArg(0x1D, 1, 0);
                        D_801270C8[3]++;
                    }
                    break;
                case 4:
                    D_801270C8[0] = 1;
                    break;
                }
            }
        }
    }
}

void RampTargetMain(StageActor *arg0) {
    extern void (*D_sc01_084_8018AA2C[])();
    SV8 sv;
    s32 v;
    u16 t;

    D_sc01_084_8018AA2C[arg0->state]();
    if (arg0->state != 0) {
        if (D_sc01_084_801C774C > 0) {
            D_sc01_084_8018A914 = arg0->work24[0];
            D_sc01_084_8018A916 = AF(arg0, s32, 0x28);
            D_sc01_084_8018A918 = AF(arg0, s32, 0x2C);
            D_sc01_084_8018A91A = 0;
        }
        if (g_PlayerFlags & 0x08000000) {
            sv.x = g_PlayerX;
            sv.y = D_80126B62;
            sv.z = D_80126B66;
            (&D_sc01_084_801C774A)[-1] = SpiralProgress(&sv);
            D_sc01_084_801C774A = SquareRoot0(sv.x * sv.x + sv.z * sv.z);
            if (D_sc01_084_801C774E < *(s16 *)&D_sc01_084_801C7748) {
                D_sc01_084_801C774E = *(s16 *)&D_sc01_084_801C7748;
            }
        }
        if (D_sc01_084_801C774C == 1) {
            if (*(s16 *)&D_sc01_084_801C7748 >= 0x1E80) {
                v = 0x7F;
            } else {
                v = 0x7F - (0x1E80 - *(s16 *)&D_sc01_084_801C7748) * 0x7F / 7808;
            }
            PlaySoundId(0x4BD, (u16)(v | 0x1000));
        }
        if (D_sc01_084_801C7752 == 1) {
            if (D_sc01_084_801C7750 == 0) {
                PlaySoundId(1, 0);
            }
            if (++D_sc01_084_801C7750 >= 0x52 && RequestBgmPack(0x12) != 0) {
                D_sc01_084_801C7752 = 2;
            }
        }
        switch (D_801270DC) {
        case 0:
            if (*(s16 *)&D_sc01_084_801C7748 >= 0x1AE6) {
                D_801270DC = 1;
                StartRampTopAction();
            }
            break;
        case 1:
            D_801270E0++;
            if (g_PlayerAction == 0) {
                D_801270DC = 2;
                D_801270E0 = 0;
            }
            break;
        case 2:
            break;
        }
        RampCourseSpawnStep();
        if (D_sc01_084_801C774C == 1 && D_801270D8 == 0 && *(s16 *)&D_sc01_084_801C7748 >= 0x23F0 && D_801270E4 <= 0) {
            if (--D_801270E8 <= 0) {
                D_801270E8 = 0x1E;
                SpawnActorArg(0x1D, 2, 0);
                D_801270E4++;
            }
        }
    }
    if (arg0->state == 2) {
        t = arg0->hitState;
        if (t & 1) {
            if (arg0->hitCode == 0x10) {
                arg0->hitState = 0;
                arg0->model->rot.vx = 0;
                arg0->state = 3;
                StopWithHalfGravity(arg0);
                arg0->timer = 0x27;
                arg0->stateCount = 0;
                AF(arg0, u16, 0xFE) = (u16)arg0->pos[1].h.i;
                D_sc01_084_801C774C = 2;
                PlaySoundId(0x4BD, 0x1000);
                StartActionTable2();
                D_801270D8 = 1;
                func_80175454();
            } else {
                arg0->hitState = t & 0xFFFE;
            }
        }
    }
}

void HerbPlantEnterLook(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc01_084_801A18C8);
    arg0->state = 2;
    arg0->timer = 0x28;
}

void HerbPlantEnterTurnBack(StageActor *arg0) {
    arg0->state = 3;
    arg0->stateCount = 0;
    arg0->timer = 0x3C;
    SetScript(arg0, (s32) &D_sc01_084_801A1A10);
    AF(arg0, u16, 0xDC) = (u16) (u16)arg0->model->rot.vy;
}

void HerbPlantEnterTurn(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc01_084_801A1B40);
    arg0->state = 4;
    arg0->timer = 0x19;
    SpawnHeadMarker(arg0, -0x96);
    PlaySoundId(0x6A9, 0);
}

void HerbPlantEnterMove(StageActor *o) {
    V3 v;

    v.x = 0;
    v.y = 0;
    v.z = D_sc01_084_8018AA48;
    SetScript(o, &D_sc01_084_801A1AB8);
    AF(o, s16, 2) = 5;
    o->timer = D_sc01_084_8018AA4C;
    StopWithHalfGravity(o);
    SetLocalVelocity(o, &v);
    o->unkFC = 0;
}

void func_sc01_084_80181A40(u8 *arg0) {
    D_sc01_084_8018AA50[AF(arg0, u16, 2)]();
}

void SoldierRampPatrol(StageActor *arg0) {
    SV8 v[1];
    s32 a1;
    u16 dc;
    s32 x;
    s32 z;
    s16 de;
    s32 t;
    s32 ang;
    s32 r;
    s32 y;
    s32 d;

    if (arg0->stateCount == 0) {
        a1 = -AF(arg0, s16, 0xDC) & 0xFFF;
        if (arg0->unkFC == 0) {
            a1 += 0x800;
        }
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, a1, 4);
        if (TickTimer(arg0) != 0) {
            arg0->timer = 0x3C;
            arg0->stateCount++;
        }
        return;
    }
    if (arg0->unkFC == 0) {
        dc = AF(arg0, u16, 0xDC) + 4;
        a1 = (-(s16)dc & 0xFFF) + 0x800;
        AF(arg0, u16, 0xDC) = dc;
    } else {
        dc = AF(arg0, u16, 0xDC) - 4;
        a1 = -(s16)dc & 0xFFF;
        AF(arg0, u16, 0xDC) = dc;
    }
    if (AF(arg0, s16, 0xDC) < 0x400) {
        arg0->work100 |= 3;
    }
    arg0->model->rot.vy = a1;
    t = -(AF(arg0, s16, 0xDC) * 0xA0) / 12288 + 0x260;
    de = AF(arg0, s16, 0xDE);
    if (t < de) {
        if (de - t >= 6) {
            AF(arg0, s16, 0xDE) = de - 6;
        } else {
            AF(arg0, s16, 0xDE) = t;
        }
    } else if (de < t) {
        if (t - de < 6) {
            AF(arg0, s16, 0xDE) = t;
        } else {
            AF(arg0, s16, 0xDE) = de + 6;
        }
    }
    ang = AF(arg0, s16, 0xDC);
    y = -(ang * 0x600) / 12288 - 0x22;
    r = AF(arg0, s16, 0xDE);
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    z = (rsin(ang) * r) >> 12;
    v[0].x = x;
    v[0].y = y;
    v[0].z = z;
    arg0->pos[0].h.i = x;
    arg0->pos[1].h.i = v[0].y;
    arg0->pos[2].h.i = v[0].z;
    if (TickTimer(arg0) != 0) {
        SoldierRampPickNextMove(arg0);
        return;
    }
    if (arg0->unkFC == 0) {
        return;
    }
    if (D_801270DC == 1) {
        return;
    }
    if (D_801270DC == 0 && arg0->pos[1].h.i < -0x37F) {
        return;
    }
    d = AF(arg0, s16, 0xDC) - *(s16 *)&D_sc01_084_801C7748;
    if (d < -0xFF) {
        if (arg0->param == 2) {
            D_801270E4--;
        } else {
            D_801270D4--;
        }
        DespawnActor(arg0);
    } else if (d > 0) {
        if (d < 0x601) {
            if (!((u16)arg0->work100 & 2) && g_PlayerTargetOff == 0) {
                SoldierRampAlert((s32) arg0);
            }
        } else if (d > 0xD00) {
            if (arg0->param == 2) {
                D_801270E4--;
            } else {
                D_801270D4--;
            }
            DespawnActor(arg0);
        }
    }
}

void SoldierRampPickNextMove(StageActor *o) {
    SV8 sv;

    if (rand() & 1) {
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        SetScript(o, &D_sc01_084_801A1A10);
        o->timer = 10;
        o->hitCode = 0;
        o->hitState |= 0x8000;
        o->unkFC ^= 1;
        sv.x = o->pos[0].h.i;
        sv.y = o->pos[1].h.i;
        sv.z = o->pos[2].h.i;
        AF(o, s16, 0xDE) = SquareRoot0(sv.x * sv.x + sv.z * sv.z);
        AF(o, s16, 0xDC) = SpiralProgress(&sv);
    } else {
        o->state = 5;
        SetScript(o, &D_sc01_084_801A18C8);
        o->timer = 0x28;
    }
}

void SoldierRampAlert(StageActor *arg0) {
    if ((u16)arg0->work100 & 4) {
        SoldierRampEnterCharge(arg0);
        return;
    }
    SetScript(arg0, (s32) &D_sc01_084_801A1B40);
    arg0->state = 2;
    arg0->timer = 0x19;
}

void SoldierRampEnterCharge(StageActor *arg0) {
    arg0->hitState = 0xAA00;
    SetScript(arg0, (s32) &D_sc01_084_801A1AB8);
    arg0->state = 3;
    arg0->workFE = 0;
}

void SoldierRampCharge(StageActor *arg0) {
    SV8 sv;
    s16 cur;
    s32 tgt;
    s32 x;
    s32 z;
    s32 ang;
    s32 y;
    s32 r;
    s32 d;

    AF(arg0, s16, 0xDC) -= 8;
    if (AF(arg0, s16, 0xDC) < 0x400) {
        arg0->unkFC = 1;
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->work100 |= 3;
        SetScript(arg0, (s32) &D_sc01_084_801A1A10);
        arg0->timer = 10;
        arg0->hitCode = 0;
        arg0->hitState |= 0x8000;
        arg0->unkFC ^= 1;
        sv.x = arg0->pos[0].h.i;
        sv.y = arg0->pos[1].h.i;
        sv.z = arg0->pos[2].h.i;
        AF(arg0, s16, 0xDE) = SquareRoot0(sv.x * sv.x + sv.z * sv.z);
        AF(arg0, s16, 0xDC) = SpiralProgress(&sv);
    }
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, -AF(arg0, s16, 0xDC) & 0xFFF, 0x10);
    cur = AF(arg0, s16, 0xDE);
    tgt = D_sc01_084_801C774A;
    if (tgt < cur) {
        if (cur - tgt < 6) {
            AF(arg0, s16, 0xDE) = tgt;
        } else {
            AF(arg0, s16, 0xDE) = cur - 6;
        }
    } else if (cur < tgt) {
        if (tgt - cur < 6) {
            AF(arg0, s16, 0xDE) = tgt;
        } else {
            AF(arg0, s16, 0xDE) = cur + 6;
        }
    }
    ang = AF(arg0, s16, 0xDC);
    y = -(ang * 0x600) / 0x3000 - 0x22;
    r = AF(arg0, s16, 0xDE);
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    z = (rsin(ang) * r) >> 12;
    sv.x = x;
    sv.y = y;
    sv.z = z;
    arg0->pos[0].h.i = sv.x;
    arg0->pos[1].h.i = sv.y;
    AF(arg0, s16, 0xE) = sv.z;
    d = AF(arg0, s16, 0xDC) - *(s16 *) &D_sc01_084_801C7748;
    if (d < -0xFF) {
        if (arg0->param == 2) {
            D_801270E4 -= 1;
        } else {
            D_801270D4 -= 1;
        }
        DespawnActor(arg0);
        return;
    }
    if (d <= 0) {
        arg0->work100 |= 1;
    } else if (!((u16)arg0->work100 & 1)) {
        if (arg0->param == 0 ? d < 0x51 : d < 0x201) {
            SoldierRampEnterAttack(arg0);
            return;
        }
    }
    if (--arg0->workFE <= 0) {
        SpawnKind1C(arg0, 0);
        arg0->workFE = 8;
    }
}

void SoldierRampEnterAttack(StageActor *o) {
    if (o->param == 0) {
        o->state = 4;
        o->stateCount = 0;
        SetScript(o, &D_sc01_084_801A1C10);
        o->timer = 0x18;
        o->work100 |= 4;
    } else {
        o->state = 4;
        o->stateCount = 3;
        SetScript(o, &D_sc01_084_801A2848);
        o->timer = 0x1E;
        o->work100 |= 4;
    }
}

void SoldierRampAttack(StageActor *arg0) {
    SV8 sv;
    s32 t;

    switch (arg0->stateCount) {
    case 0:
        if (arg0->timer == 9) {
            ActorSegmentDamagesPlayer(arg0, &D_sc01_084_8018AA8C, &D_sc01_084_8018AA8C + 8, 11);
        }
        if (TickTimer(arg0) == 0) {
            break;
        }
        if (DistSqToTarget(arg0) > 0x40000) {
            goto reset;
        }
        arg0->state = 4;
        arg0->stateCount = 1;
        SetScript(arg0, &D_sc01_084_801A1820);
        arg0->timer = 10;
        arg0->work100 |= 4;
        break;
    case 1:
        if (TickTimer(arg0) != 0) {
            arg0->state = 4;
            arg0->stateCount = 2;
            SetScript(arg0, &D_sc01_084_801A1CD8);
            arg0->timer = 0x18;
            arg0->work100 |= 4;
        }
        break;
    case 2:
        if (arg0->timer == 10) {
            ActorSegmentDamagesPlayer(arg0, &D_sc01_084_8018AA8C, &D_sc01_084_8018AA8C + 8, 11);
        }
        if (TickTimer(arg0) != 0) {
            arg0->unkFC = 0;
            arg0->react = 0;
            arg0->state = 1;
            arg0->stateCount = 0;
            SetScript(arg0, &D_sc01_084_801A1A10);
            arg0->hitCode = 0;
            arg0->timer = 10;
            arg0->hitState |= 0x8000;
            arg0->unkFC ^= 1;
            sv.x = arg0->pos[0].h.i;
            sv.y = arg0->pos[1].h.i;
            sv.z = arg0->pos[2].h.i;
            AF(arg0, s16, 0xDE) = SquareRoot0(sv.x * sv.x + sv.z * sv.z);
            AF(arg0, s16, 0xDC) = SpiralProgress(&sv);
        }
        break;
    case 3:
        arg0->model->rot.vy += TurnStepToTarget(arg0, 4);
        t = arg0->timer;
        if (t == 12) {
            SoldierRampFireShot(arg0, 0);
        } else if (t == 15) {
            SpawnShotFlash(arg0, &D_sc01_084_8018AA6C);
        }
        if (TickTimer(arg0) != 0) {
            if (++AF(arg0, s16, 0xE0) >= 3) {
                AF(arg0, s16, 0xE0) = 0;
                arg0->stateCount++;
                SetScript(arg0, &D_sc01_084_801A2940);
                arg0->timer = 0x1E;
            } else {
                arg0->timer = 1;
                arg0->stateCount++;
            }
        }
        break;
    case 4:
        if (TickTimer(arg0) == 0) {
            break;
        }
        if (DistSqToTarget(arg0) > 0x64000 || AF(arg0, s16, 0xDC) <= *(s16 *)&D_sc01_084_801C7748) {
            goto reset;
        }
        if (arg0->param == 0) {
            arg0->state = 4;
            arg0->stateCount = 0;
            SetScript(arg0, &D_sc01_084_801A1C10);
            arg0->timer = 0x18;
            arg0->work100 |= 4;
        } else {
            arg0->state = 4;
            arg0->stateCount = 3;
            SetScript(arg0, &D_sc01_084_801A2848);
            arg0->timer = 0x1E;
            arg0->work100 |= 4;
        }
        break;
    reset:
        arg0->unkFC = 0;
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        SetScript(arg0, &D_sc01_084_801A1A10);
        arg0->timer = 10;
        arg0->hitCode = 0;
        arg0->hitState |= 0x8000;
        arg0->unkFC ^= 1;
        sv.x = arg0->pos[0].h.i;
        sv.y = arg0->pos[1].h.i;
        sv.z = arg0->pos[2].h.i;
        AF(arg0, s16, 0xDE) = SquareRoot0(sv.x * sv.x + sv.z * sv.z);
        AF(arg0, s16, 0xDC) = SpiralProgress(&sv);
        break;
    }
}

void SoldierRampKnockFlight(StageActor *arg0) {
    SV6 v;
    s32 ret;
    s32 cnt;

    DamageActorsNear(arg0, 0x50, arg0->model->rot.vy + 0x800, 0x1D);
    switch (arg0->reactMode) {
    case 0:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer > 0x28) {
            SoldierRampEnterFall(arg0);
            break;
        }
        if (arg0->vel[1].w <= 0) {
            ret = MoveCollidePassable(arg0);
        } else {
            ret = MoveCollidePassableAt(arg0, &D_sc01_084_8018AAB4);
        }
        if (ret & 0x2000) {
            arg0->reactMode = 1;
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = -0xD0000;
            arg0->timer = 0;
        }
        break;
    case 1:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer > 0x28) {
            SoldierRampEnterFall(arg0);
            break;
        }
        cnt = arg0->vel[1].w;
        if (MoveCollidePassableAt(arg0, &D_sc01_084_8018AAB4) & 0x2000) {
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = cnt;
            arg0->reactMode = 2;
            arg0->timer = 0;
            arg0->model->rot.vx = 0;
        }
        break;
    case 2:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        if (arg0->reactBits & 1) {
            ret = MoveOnGround(arg0);
            if (!(ret & 0x2000)) {
                SoldierRampEnterFall(arg0);
                break;
            }
        } else {
            ret = MoveCollidePassable(arg0);
            if (ret & 0x2000) {
                arg0->reactBits |= 1;
            }
        }
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer > 0x10) {
            if (!(ret & 0x2000)) {
                SoldierRampEnterFall(arg0);
            } else if (arg0->hp > 0 && arg0->pos[1].h.i < -0x28) {
                arg0->unkFC = 0;
                arg0->react = 0;
                arg0->state = 1;
                arg0->stateCount = 0;
                SetScript(arg0, &D_sc01_084_801A1A10);
                arg0->timer = 10;
                arg0->hitCode = 0;
                arg0->hitState |= 0x8000;
                arg0->unkFC ^= 1;
                v.x = arg0->pos[0].h.i;
                v.y = arg0->pos[1].h.i;
                v.z = arg0->pos[2].h.i;
                AF(arg0, s16, 0xDE) = SquareRoot0(v.x * v.x + v.z * v.z);
                AF(arg0, s16, 0xDC) = SpiralProgress(&v);
            } else {
                SoldierRampEnterDefeat(arg0);
            }
        }
        break;
    }
}

void SoldierRampTakeHit(arg0)
    StageActor *arg0;
{
    W16 sp;

    sp = D_sc01_084_801C611C;
    TakeDamage(arg0);
    if (AF(arg0, u8, 0x5E) == 5) {
        StartRumbleScript(&D_80062BDC);
    }
    arg0->react = 0;
    arg0->hp -= arg0->hitDamage;
    arg0->hitState &= ~1;
    arg0->model->rot.vy = ((u16)arg0->hitAngle + 0x800) & 0xFFF;
    UpdateModelZYX(arg0);
    StopMotion(arg0);
    arg0->state = 6;
    SpawnKind1C(arg0, 0);
    switch (arg0->hitCode) {
    case 13:
        arg0->state = 8;
        arg0->animTimer = 0;
        arg0->timer = 0;
        arg0->hitState = 0;
        break;
    case 14:
        if (arg0->param == 2) {
            D_801270E4 -= 1;
        } else {
            D_801270D4 -= 1;
        }
        DespawnActor(arg0);
        break;
    case 10:
        arg0->state = 9;
        arg0->animTimer = 0;
        arg0->timer = 0x10;
        break;
    case 9:
        arg0->state = 0xA;
        SetScript(arg0, (s32) &D_sc01_084_801A24C8);
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc01_084_8018AA9C);
        arg0->timer = 0;
        arg0->hp = 0;
        arg0->hitState = 0;
        PlayDistanceSound32(arg0);
        arg0->reactMode = 0;
        arg0->reactBits = 0;
        break;
    case 17:
        arg0->react = 7;
        arg0->state = 0xA;
        SetScript(arg0, (s32) &D_sc01_084_801A24C8);
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc01_084_8018AA9C);
        arg0->timer = 0;
        arg0->hp = 0;
        arg0->hitState = 0;
        PlayDistanceSound32(arg0);
        arg0->reactMode = 0;
        arg0->reactBits = 0;
        SetLocalVelocity(arg0, &D_sc01_084_8018AAA8);
        break;
    case 33:
        arg0->state = 0xF;
        arg0->timer = 6;
        arg0->hitState = 0;
        break;
    case 15:
        if (arg0->hp > 0) {
            SoldierRampEnterStun(arg0);
            break;
        }
        goto block;
    default:
        if (arg0->hp > 0) {
            arg0->timer = 0x10;
            SetScript(arg0, (s32) &D_sc01_084_801A1DA0);
            break;
        }
    block:
        PlaySoundId(0x6AA, 0);
        arg0->state = 0xA;
        SetScript(arg0, (s32) &D_sc01_084_801A24C8);
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc01_084_8018AA9C);
        arg0->timer = 0;
        arg0->hp = 0;
        arg0->hitState = 0;
        PlayDistanceSound32(arg0);
        arg0->reactMode = 0;
        arg0->reactBits = 0;
        arg0->model->rot.vx = 0x300;
        arg0->pos[1].w -= 0x240000;
        UpdateModelZYX(arg0);
        break;
    }
}

void SoldierRampEnterStun(StageActor *arg0) {
    arg0->state = 0xC;
    SetScript(arg0, (s32) &D_sc01_084_801A2400);
    StopWithGravity(arg0);
    arg0->timer = 0x78;
    SpawnKind39Trio(arg0);
    PlaySoundId(0x47B, 0);
    PlaySoundId(0x478, 0);
    func_800CB0E8(arg0);
    arg0->react = 6;
}

void SoldierRampEnterFall(StageActor *arg0) {
    arg0->state = 7;
    arg0->hitState = 0;
    SetScript(arg0, (s32) &D_sc01_084_801A24C8);
    arg0->timer = 0x1E;
}

void SoldierRampEnterDefeat(StageActor *arg0) {
    arg0->state = 0xB;
    arg0->hitState = 0;
    arg0->timer = 0x1E;
    arg0->animTimer = 0;
}

void SoldierRampDropIn(StageActor *arg0) {
    s32 v;

    switch (arg0->stateCount) {
    case 0:
        arg0->model->rot.vx += 0xE0;
        arg0->model->rot.vy = 0;
        if (MoveCollide(arg0) != 0) {
            v = PosDist((u8 *)arg0 + 4, &g_PlayerPosX);
            if (v < 0) {
                v = 0;
            }
            if (v > 0x300) {
                v = 0x300;
            }
            v = (0x300 - v) * 0x7F / 0x300;
            if (v < 0) {
                v = 0;
            }
            if (v > 0x7F) {
                v = 0x7F;
            }
            PlaySoundId(0x43B, (u16) (v | 0x1000));
            StopWithGravity(arg0);
            arg0->vel[1].w = 0xFFF00000;
            arg0->model->rot.vx = 0;
            arg0->stateCount = 1;
        }
        break;
    case 1:
        if (MoveCollide(arg0) != 0) {
            StopWithGravity(arg0);
            arg0->stateCount = 2;
            arg0->model->rot.vx = 0;
            arg0->timer = 10;
        }
        break;
    case 2:
        if (TickTimer(arg0) != 0) {
            SoldierRampEnterVolley(arg0);
        }
        break;
    }
}

s32 SoldierRampEnterVolley(StageActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 0xE;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc01_084_801A21E0);
    temp_v1 = arg0->model;
    arg0->hitState = 0xAA00;
    arg0->hitCode = 0;
    temp_v1->rot.vz = 0;
    temp_v1->rot.vx = 0;
    return StopWithGravity(arg0);
}

void SoldierRampResumeVolley(StageActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 0xE;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc01_084_801A21E0);
    temp_v1 = arg0->model;
    arg0->hitState = 0xAA00;
    arg0->hitCode = 0;
    temp_v1->rot.vz = 0;
    temp_v1->rot.vx = 0;
    StopWithGravity(arg0);
    SetScript(arg0, (s32) &D_sc01_084_801A2848);
    arg0->timer = 0x1E;
    arg0->stateCount = 1;
}

void SoldierRampVolley(StageActor *o) {
    ModelObj *t;

    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc01_084_801A2848);
            o->timer = 0x1E;
            o->stateCount = 1;
        }
        break;
    case 1:
    case 2:
    case 3:
        if (D_801270D8 != 0) {
            if (o->param == 2) {
                D_801270E4 -= 1;
            } else {
                D_801270D4 -= 1;
            }
            DespawnActor(o);
            break;
        }
        if (o->timer == 12) {
            SoldierRampFireShot(o, 0);
        } else if (o->timer == 15) {
            SpawnShotFlash(o, &D_sc01_084_8018AA6C);
        }
        if (TickTimer(o) != 0) {
            o->stateCount++;
            o->timer = 0x1E;
            if (o->stateCount == 4) {
                SetScript(o, &D_sc01_084_801A2940);
            }
        }
        break;
    case 4:
        if (o->animFlags & 0x4000) {
            o->state = 0xE;
            o->stateCount = 0;
            SetScript(o, &D_sc01_084_801A21E0);
            t = o->model;
            o->hitState = 0xAA00;
            o->hitCode = 0;
            t->rot.vz = 0;
            t->rot.vx = 0;
            StopWithGravity(o);
            SetScript(o, &D_sc01_084_801A2848);
            o->timer = 0x1E;
            o->stateCount = 1;
        }
        break;
    }
}

void SoldierRampInit(StageActor *o) {
    SV8 sv;
    SV8 sv2;
    s32 ang;
    s32 y;
    s32 r;
    s32 x;
    s32 z;

    if (SetupActor(o, &D_sc01_084_8018AB18) == 0) {
        return;
    }
    if (o->param != 0) {
        InitModel(o->model, &D_sc01_084_8018CE0C);
        o->init = &D_sc01_084_8018AAE4;
    }
    SetModelCullBox(o->model, 0xBE, 0x8C);
    AF(o, s16, 0x100) = 0;
    AF(o, s16, 0xDC) = *(u16 *)&D_sc01_084_801C7748 + 0x800;
    ang = AF(o, s16, 0xDC);
    y = -(ang * 0x600) / 0x3000 - 0x22;
    r = -(ang * 0xA0) / 0x3000 + 0x260;
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    z = (rsin(ang) * r) >> 12;
    sv.x = x;
    sv.y = y;
    sv.z = z;
    o->pos[0].h.i = x;
    o->pos[1].h.i = sv.y;
    o->pos[2].h.i = sv.z;
    SpawnShadow(o);
    o->params = &D_sc01_084_8018AA7C;
    if (o->param == 2) {
        o->state = 0xD;
        o->stateCount = 0;
        SetScript(o, (s32) &D_sc01_084_801A24C8);
        o->hitState = 0;
        o->hitCode = 0;
        AF(o->model, s16, 0x10) = 0xE00;
        AF(o, u16, 6) = D_sc01_084_8018AABC;
        AF(o, u16, 0xA) = D_sc01_084_8018AABE;
        o->pos[2].h.i = D_sc01_084_8018AAC0;
        StopWithGravity(o);
    } else {
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        SetScript(o, (s32) &D_sc01_084_801A1A10);
        o->timer = 10;
        o->hitCode = 0;
        o->hitState |= 0x8000;
        o->unkFC ^= 1;
        sv2.x = o->pos[0].h.i;
        sv2.y = o->pos[1].h.i;
        sv2.z = o->pos[2].h.i;
        AF(o, s16, 0xDE) = SquareRoot0(sv2.x * sv2.x + sv2.z * sv2.z);
        AF(o, s16, 0xDC) = SpiralProgress(&sv2);
    }
}

void SoldierRampMain(StageActor *arg0) {
    if ((arg0->state != 0) && (arg0->hitState & 1)) {
        SoldierRampTakeHit();
    }
    if (arg0->kind != 0) {
        D_sc01_084_8018AB4C[arg0->state](arg0);
    }
}

void func_sc01_084_8018353C(StageActor *o) {
    SV8 sv;
    V4 p;
    s32 v;
    s32 k;
    s32 t;

    sv.x = g_PlayerX;
    sv.y = D_80126B62;
    sv.z = D_80126B66;
    sv.y = (s16)(sv.y - 0x40) - o->param * 32;
    k = o->param * 4 + 6;
    ((s16 *)&p.x)[1] = sv.x;
    ((s16 *)&p.y)[1] = sv.y;
    ((s16 *)&p.z)[1] = sv.z;
    SetLocalVelocity(o, &D_sc01_084_8018AB8C);
    MoveObject(o);
    HeadingPitchTo(&v, (u8 *)o + 4, &p);
    t = v;
    o->model->rot.vx = t;
    o->model->rot.vy += TurnStep(o->model->rot.vy, t >> 16, k);
    if (o->param == 0) {
        func_sc01_084_801838F0((s32)o);
    }
}

void func_sc01_084_80183630(StageActor *arg0) {
    SV8 sv;
    s32 ang;
    s32 r;
    s32 y;
    s32 x;
    s32 z;

    ang = *(s16 *) &D_sc01_084_801C7748;
    r = D_sc01_084_801C774A;
    ang += D_sc01_084_8018AB98;
    r += D_sc01_084_8018AB9A;
    y = -(ang * 0x600) / 0x3000 - 0x22;
    x = (rcos(ang & 0xFFF) * r) >> 12;
    z = (rsin(ang & 0xFFF) * r) >> 12;
    sv.x = x;
    sv.y = y;
    sv.z = z;
    y -= D_sc01_084_8018AB9C + D_sc01_084_8018ABA0 * arg0->timer;
    sv.y = y;
    arg0->pos[0].h.i = x;
    arg0->pos[1].h.i = sv.y;
    arg0->pos[2].h.i = sv.z;
    arg0->model->rot.vy = (-ang & 0xFFF) + 0x400;
    AF(arg0, s32, 0x1C)++;
    if (arg0->timer >= D_sc01_084_8018AB9E) {
        arg0->timer = 0;
        arg0->stateCount++;
    }
}

void func_sc01_084_80183790(StageActor *arg0) {
    SV8 sv;
    s32 ang;
    s32 r;
    s32 t;
    s32 y;
    s32 x;
    s32 z;

    ang = *(s16 *) &D_sc01_084_801C7748;
    ang = D_sc01_084_8018ABA4 + ang;
    t = D_sc01_084_8018ABA6;
    r = D_sc01_084_801C774A;
    r += t;
    y = -(ang * 0x600) / 0x3000 - 0x22;
    x = (rcos(ang & 0xFFF) * r) >> 12;
    z = (rsin(ang & 0xFFF) * r) >> 12;
    sv.x = x;
    sv.y = y;
    sv.z = z;
    y -= D_sc01_084_8018ABA8 + D_sc01_084_8018ABAC * arg0->timer;
    sv.y = y;
    arg0->pos[0].h.i = x;
    arg0->pos[1].h.i = sv.y;
    arg0->pos[2].h.i = sv.z;
    arg0->model->rot.vy = -ang & 0xFFF;
    AF(arg0, s32, 0x1C)++;
    t = D_sc01_084_8018ABAA;
    if (arg0->timer >= t) {
        arg0->timer = 0x3C;
        arg0->stateCount++;
    }
}

void func_sc01_084_801838F0(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc01_084_8018A568);
    arg0->state = 3;
    arg0->stateCount = 0;
}

void func_sc01_084_8018392C(o)
    Mover *o;
{
    SV8 a;
    V4 p;
    s32 v;
    s32 w;
    s32 ang;
    s32 y;
    s32 r;
    s32 x;
    s32 z;

    ang = *(s16 *)&D_sc01_084_801C7748 + 0x400;
    y = -(ang * 0x600) / 0x3000;
    r = 0x180;
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    z = (rsin(ang) * r) >> 12;
    a.x = x;
    a.y = y - 0x22;
    a.z = z;
    a.y = y - 0x32;
    ((s16 *)&p.x)[1] = x;
    ((s16 *)&p.y)[1] = y - 0x32;
    ((s16 *)&p.z)[1] = z;
    SetLocalVelocity(o, &D_sc01_084_8018ABB0);
    MoveObject(o);
    HeadingPitchTo(&v, (u8 *)o + 4, &p);
    w = v;
    o->model->rot.vx = w;
    o->model->rot.vy += TurnStep(o->model->rot.vy, w >> 16, 6);
    if (PosSVecDistSq((u8 *)o + 4, &a) < 0x1000) {
        o->timer = 0x28;
        AF(o, u16, 0x34)++;
    }
}

void func_sc01_084_80183A7C(o)
    Mover *o;
{
    SV8 a;
    V4 p;
    s32 v;
    s32 w;
    s32 ang;
    s32 y;
    s32 r;
    s32 x;
    s32 z;

    ang = *(s16 *)&D_sc01_084_801C7748 + 0x200;
    y = -(ang * 0x600) / 0x3000;
    r = D_sc01_084_801C774A;
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    z = (rsin(ang) * r) >> 12;
    a.x = x;
    a.y = y - 0x22;
    a.z = z;
    a.y = y - 0x32;
    ((s16 *)&p.x)[1] = x;
    ((s16 *)&p.y)[1] = y - 0x32;
    ((s16 *)&p.z)[1] = z;
    SetLocalVelocity(o, &D_sc01_084_8018ABBC);
    MoveObject(o);
    HeadingPitchTo(&v, (u8 *)o + 4, &p);
    w = v;
    o->model->rot.vx = w;
    o->model->rot.vy += TurnStep(o->model->rot.vy, w >> 16, 4);
    if (PosSVecDistSq((u8 *)o + 4, &a) < 0x1000) {
        o->timer = 0x78;
        AF(o, u16, 0x34)++;
    }
}

void func_sc01_084_80183BD0(arg0)
    StageActor *arg0;
{
    SV8 sv;
    s32 ang;
    s32 r;
    s32 y;
    s32 x;
    s32 z;

    sv.x = arg0->pos[0].h.i;
    sv.y = arg0->pos[1].h.i;
    sv.z = arg0->pos[2].h.i;
    ang = SpiralProgress(&sv);
    r = SquareRoot0(sv.x * sv.x + sv.z * sv.z);
    ang -= 4;
    y = -(ang * 0x600) / 0x3000 - 0x22;
    ang &= 0xFFF;
    x = (rcos(ang) * r) >> 12;
    z = (rsin(ang) * r) >> 12;
    sv.x = x;
    sv.y = y;
    sv.z = z;
    sv.y = y - 0x10;
    arg0->pos[0].h.i = x;
    arg0->pos[1].h.i = sv.y;
    arg0->pos[2].h.i = sv.z;
    arg0->model->rot.vy += TurnStepToTarget(arg0, 8);
    if (TickTimer(arg0) != 0) {
        SetScript(arg0, (s32) &D_sc01_084_8018A568);
        arg0->state = 3;
        arg0->stateCount = 0;
    }
}

void func_sc01_084_80183D38(u8 *arg0) {
    s32 (*var_v0)();

    if (AF(arg0, s16, 0x70) != 1) {
        var_v0 = D_sc01_084_8018ABC8[AF(arg0, u16, 2)];
    } else {
        var_v0 = D_sc01_084_8018ABD8[AF(arg0, u16, 2)];
    }
    var_v0();
}

void DrawRopeStripB(u8 *o) {
    SV8 a;
    SV8 b;
    UXY s0;
    s32 p;
    s32 flag;
    UXY s1;
    u8 *pk;
    u32 *ot;
    s32 z;
    s32 sc;
    s32 u0;
    s32 v;
    u16 tp;
    u16 cl;

    if (D_801270C0 == 3) {
        return;
    }
    SetRotMatrix(&D_800AF648);
    SetTransMatrix(&D_800AF648);
    D_sc01_084_801C74D8 = g_CameraProj;
    tp = GetTPage(0, 0, 0x300, 0x100);
    cl = GetClut(0x160, 0x14C);
    u0 = 0xF0;
    v = 0;
    b.x = AF(o, s16, 0);
    b.y = AF(o, s16, 2);
    b.z = AF(o, s16, 4);
    for (;;) {
        a.x = b.x;
        a.y = b.y - 0x40;
        a.z = b.z;
        z = RotTransPers(&a, &s0, &p, &flag);
        if (z <= D_sc01_084_801C74D8 >> 3) {
            return;
        }
        if (flag < 0) {
            return;
        }
        if (RotTransPers(&b, &s1, &p, &flag) <= D_sc01_084_801C74D8 >> 3) {
            return;
        }
        if (flag < 0) {
            return;
        }
        ot = g_WorldOtOrg[D_800B9A02].ot + z;
        sc = (D_sc01_084_801C74D8 << 3) / (z * 4);
        if (s0.s.y < 0x78) {
            if (s1.s.y < -0x77) {
                return;
            }
            if ((s16)sc >= 2) {
                pk = AllocPrim(0x28);
                AF(pk, s32, 4) = 0x808080;
                SetPolyFT4(pk);
                AF(pk, s16, 0x8) = s0.s.x - sc;
                AF(pk, s16, 0xA) = s0.s.y;
                AF(pk, s16, 0x10) = s0.s.x + sc;
                AF(pk, s16, 0x12) = s0.s.y;
                AF(pk, s16, 0x18) = s1.s.x - sc;
                AF(pk, s16, 0x1A) = s1.s.y;
                AF(pk, s16, 0x20) = s1.s.x + sc;
                AF(pk, s16, 0x22) = s1.s.y;
                AF(pk, u8, 0xC) = u0;
                AF(pk, u8, 0xD) = v;
                AF(pk, u8, 0x14) = 0xF7;
                AF(pk, u8, 0x15) = v;
                AF(pk, u8, 0x1C) = u0;
                AF(pk, u8, 0x1D) = v + 0x3F;
                AF(pk, u8, 0x24) = 0xF7;
                AF(pk, u8, 0x25) = v + 0x3F;
                AF(pk, u16, 0x16) = tp;
                AF(pk, u16, 0xE) = cl;
                AddPrim(ot, pk);
            }
        }
        b.y -= 0x40;
    }
}

void HangingTargetHit(Mover *arg0) {
    arg0->state = 2;
    AF(arg0, s16, 0x34) = 0;
    arg0->hitState = (u16) (arg0->hitState & 0x7FFE);
    StopWithHalfGravity(arg0);
    AF(arg0, s32, 0x1C) = 0;
    AF(arg0, u16, 0x24) = (u16) (u16)arg0->pos[0].h.i;
    AF(arg0, u16, 0x28) = (u16) (u16)arg0->pos[2].h.i;
    AF(arg0, u16, 0x26) = (u16) D_80126B62;
    PlaySoundId(0x4B4, 0);
}

void HangingTargetMain(StageActor *arg0) {
    D_sc01_084_8018AC10[arg0->state]();
}

void DrawRopeStripA(u8 *o) {
    SV8 v;
    SV8 base;
    UXY sxy;
    s32 p;
    s32 flag;
    UXY sxy2;
    u8 *prim;
    u32 *ot;
    s32 z;
    s16 w;
    s32 d;
    s32 u0;
    s32 vv;
    u16 tp;
    u16 clut;

    if (D_801270C0 == 3) {
        return;
    }
    SetRotMatrix(&D_800AF648);
    SetTransMatrix(&D_800AF648);
    D_sc01_084_801C74DC = g_CameraProj;
    tp = GetTPage(0, 0, 0x300, 0x100);
    clut = GetClut(0x160, 0x14D);
    base.x = AF(o, u16, 0);
    base.y = AF(o, u16, 2);
    base.z = AF(o, u16, 4);
    u0 = 0xF8;
    vv = 0;
    for (;;) {
        v.x = base.x;
        v.y = base.y - 0x40;
        v.z = base.z;
        z = RotTransPers(&v, &sxy, &p, &flag);
        if ((D_sc01_084_801C74DC >> 3) >= z || flag < 0) {
            return;
        }
        d = RotTransPers(&base, &sxy2, &p, &flag);
        if ((D_sc01_084_801C74DC >> 3) >= d || flag < 0) {
            return;
        }
        ot = g_WorldOtOrg[D_800B9A02].ot + z;
        w = (D_sc01_084_801C74DC * 8) / (z * 4);
        if (sxy.s.y < 0x78) {
            if (sxy2.s.y < -0x77) {
                return;
            }
            if (w >= 2) {
                prim = AllocPrim(0x28);
                AF(prim, u32, 4) = 0x808080;
                SetPolyFT4(prim);
                AF(prim, s16, 8) = sxy.s.x - w;
                AF(prim, s16, 0xA) = sxy.s.y;
                AF(prim, s16, 0x10) = sxy.s.x + w;
                AF(prim, s16, 0x12) = sxy.s.y;
                AF(prim, s16, 0x18) = sxy2.s.x - w;
                AF(prim, s16, 0x1A) = sxy2.s.y;
                AF(prim, s16, 0x20) = sxy2.s.x + w;
                AF(prim, s16, 0x22) = sxy2.s.y;
                AF(prim, u8, 0xC) = u0;
                AF(prim, u8, 0xD) = vv;
                AF(prim, u8, 0x14) = 0xFF;
                AF(prim, u8, 0x15) = vv;
                AF(prim, u8, 0x1C) = u0;
                AF(prim, u8, 0x1D) = vv + 0x3F;
                AF(prim, u8, 0x24) = 0xFF;
                AF(prim, u8, 0x25) = vv + 0x3F;
                AF(prim, u16, 0x16) = tp;
                AF(prim, u16, 0xE) = clut;
                AddPrim(ot, prim);
            }
        }
        base.y -= 0x3C;
    }
}

void RopeAnchorMain(StageActor *arg0) {
    D_sc01_084_8018AC2C[arg0->state]();
}

void RopeClimberRise(StageActor *o) {
    SV8 w;
    UXY sxy;
    s32 p;
    s32 flag;

    AngleToVec2(&w, o->model->rot.vy, 0x18);
    o->pos[0].h.i = (u16)o->parent->pos[0].h.i + *(s32 *)&w;
    o->pos[2].h.i = (u16)o->parent->pos[2].h.i + (*(s32 *)&w >> 16);
    MoveObject(o);
    if (o->unkFC == 0 && o->pos[1].h.i <= (s16)D_80126B62 && D_sc01_084_801C774C == 1) {
        if (g_PlayerTargetOff != 0) {
            o->unkFC = 1;
        } else {
            RopeClimberStartShoot(o);
            return;
        }
    }
    if (o->unkFC == 1) {
        w.x = (u16)o->pos[0].h.i;
        w.y = (u16)o->pos[1].h.i;
        w.z = (u16)o->pos[2].h.i;
        LoadWorldScreenMatrix();
        RotTransPers(&w, &sxy, &p, &flag);
        if (sxy.s.y < -0x6F) {
            D_801270CC = 0;
            FreeActor(o);
        }
    }
}

void RopeClimberStartShoot(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc01_084_801A2750);
    arg0->state = 2;
    arg0->timer = 0x1E;
    arg0->stateCount = 0;
    arg0->unkFC = 1;
}

u8 *SoldierRampFireShot(StageActor *o, s32 n) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s16 pos[4];
    Mover *p;

    FaceHelper(o, &D_sc01_084_8018AA6C + n * 8, pos);
    d.x = pos[0];
    d.y = pos[1];
    d.z = pos[2];
    d.kind = 0x20;
    d.unk8 = n;
    d.flags = 0;
    d.unk10 = 0;
    d.unkE = 0;
    p = SpawnActorFromDef(&d, o);
    if (n == 0 && p != 0) {
        if ((u8 *)o->model != 0) {
            p->model->rot.vy = o->model->rot.vy;
        }
        UpdateModelZYX(p);
    }
    return p;
}

void RopeClimberShoot(StageActor *o) {
    SV8 w;
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s16 pos[4];

    AngleToVec2(&w, o->model->rot.vy, 0x18);
    o->pos[0].h.i = (u16)o->parent->pos[0].h.i + *(s32 *)&w;
    o->pos[2].h.i = (u16)o->parent->pos[2].h.i + (*(s32 *)&w >> 16);
    o->model->rot.vy += TurnStepToTarget(o, 4);
    if (o->timer == 0x11) {
        SpawnShotFlash(o, &D_sc01_084_8018AA74);
    } else if (o->timer == 0xF) {
        FaceHelper(o, &D_sc01_084_8018AA74, pos);
        d.x = pos[0];
        d.y = pos[1];
        d.z = pos[2];
        d.kind = 0x20;
        d.unk8 = 1;
        d.flags = 0;
        d.unk10 = 0;
        d.unkE = 0;
        SpawnActorFromDef(&d, o);
    }
    if (TickTimer(o) != 0) {
        SetScript(o, &D_sc01_084_801A2378);
        o->state = 1;
        StopMotion(o);
        o->vel[1].w = D_sc01_084_8018AC34;
    }
}

void RopeClimberMain(StageActor *arg0) {
    D_sc01_084_8018AC38[arg0->state]();
}

void func_sc01_084_80184834(StageActor *o) {
    AnimEntry *s;
    s16 n;

    if ((s16)TestPadAll(1, 0, 0x40) != 0) {
        o->model->rot.vy += 0x200;
    }
    if ((s16)TestPadAll(1, 0, 0x20) != 0) {
        n = (u16)o->unkFC + 1;
        o->unkFC = n;
        s = D_sc01_084_8018A978[o->param][n];
        if (s == 0) {
            o->unkFC = 0;
            s = D_sc01_084_8018A978[o->param][0];
        }
        SetScript(o, s);
    }
}

void func_sc01_084_80184908(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, D_sc01_084_8018A984[arg0->param]);
    SetScript(arg0, D_sc01_084_8018A978[arg0->param][arg0->unkFC]);
    arg0->state = 1;
}

void RampTargetWaitStart(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        RampTargetStartCourse(arg0);
    }
}

void RampTargetParked(StageActor *arg0) {
    arg0->pos[1].h.i = -0x4BD;
}

void RampTargetInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x70000000);
    InitModel(arg0->model, (s32) &D_sc01_084_801BE010);
    SetModelCullBox(arg0->model, 0xBE, 0xD0);
    AF(arg0, s32 *, 0x58) = &D_sc01_084_8018A9C0;
    AF(arg0, u16, 0x5C) = (u16) (arg0->hitState | 0x8000);
    D_sc01_084_8018A91A = -1;
    SetScript(arg0, (s32) &D_sc01_084_80186B78);
    arg0->state = 1;
    arg0->timer = 0x14;
    arg0->workE0 = 0;
    arg0->message = 0;
    UpdateModelZYX(arg0);
    arg0->ext0 = SpawnActor(0x17, 0);
    bzero((s32) &D_sc01_084_801C7748, 0xC);
}

void func_sc01_084_80184AD0(Mover *arg0) {
    MoveOnGround(arg0);
    if (TickTimer(arg0) != 0) {
        HerbPlantEnterLook(arg0);
    }
}

void func_sc01_084_80184B10(Mover *arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    temp_s1 = D_sc01_084_8018AA40;
    if (TickTimer(arg0, arg1, arg2) != 0) {
        if (TargetInSight(arg0, 0x400, temp_s1 * temp_s1) != 0) {
            HerbPlantEnterTurn(arg0);
            return;
        }
        HerbPlantEnterTurnBack(arg0);
    }
}

void func_sc01_084_80184B80(StageActor *o) {
    V3 v;

    v.x = 0;
    v.y = 0;
    v.z = D_sc01_084_8018AA44;
    if (o->stateCount == 0) {
        o->model->rot.vy += TurnStep(o->model->rot.vy, AF(o, s16, 0xDC) + 0x800, 4);
        if (o->timer == 0x28) {
            o->stateCount = 1;
            o->model->rot.vy = (AF(o, u16, 0xDC) + 0x800) & 0xFFF;
            UpdateModelZYX(o);
            StopWithHalfGravity(o);
            SetLocalVelocity(o, &v);
        }
    } else if (MoveOnGround(o) & 0x2000) {
        o->vel[1].w = 0;
    }
    if (TickTimer(o) != 0) {
        SetScript(o, &D_sc01_084_801A1820);
        o->state = 1;
        StopWithHalfGravity(o);
        o->timer = 0x14;
    }
}

void HerbPlantTurn(Mover *arg0) {
    s32 v;
    ModelObj *p;

    v = TurnStepToTarget(arg0, 4);
    p = arg0->model;
    p->rot.vy += v;
    if (TickTimer(arg0) != 0) {
        HerbPlantEnterMove(arg0);
    }
}

void func_sc01_084_80184CE8(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        SpawnKind1C((s32) arg0, 0);
        arg0->unkFC = 8U;
    }
    if (MoveOnGround((s32) arg0) & 0x2000) {
        arg0->vel[1].w = 0;
    }
    if (TickTimer((s32) arg0) != 0) {
        SetScript((s32) arg0, (s32) &D_sc01_084_801A1820);
        arg0->state = 1;
        StopWithHalfGravity((s32) arg0);
        arg0->timer = 0x14;
    }
}

void func_sc01_084_80184D88(void) {
}

void func_sc01_084_80184D90(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc01_084_80191B50);
    AF(arg0, s16, 0xDC) = arg0->model->rot.vy;
    arg0->pos[1].h.i -= 0x80;
    SpawnShadow(arg0);
    SetScript(arg0, (s32) &D_sc01_084_801A1820);
    arg0->state = 1;
    StopWithHalfGravity(arg0);
    arg0->timer = 0x14;
}

void SoldierRampPause(StageActor *arg0) {
    SV8 sv;

    if (TickTimer(arg0) != 0) {
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        SetScript(arg0, (s32) &D_sc01_084_801A1A10);
        arg0->timer = 10;
        arg0->hitCode = 0;
        arg0->hitState |= 0x8000;
        arg0->unkFC ^= 1;
        sv.x = arg0->pos[0].h.i;
        sv.y = arg0->pos[1].h.i;
        sv.z = arg0->pos[2].h.i;
        AF(arg0, s16, 0xDE) = SquareRoot0(sv.x * sv.x + sv.z * sv.z);
        AF(arg0, s16, 0xDC) = SpiralProgress(&sv);
    }
}

void SoldierRampAlertTurn(StageActor *o) {
    s32 v = TurnStepToTarget(o, 4);
    o->model->rot.vy += v;
    if (o->timer == 0xF) {
        PlaySoundId(0x6A9, 0);
        SpawnHeadMarker(o, -0x78);
    }
    if (TickTimer(o) != 0) {
        SoldierRampEnterCharge(o);
    }
}

void SoldierRampSquashed(void) {
    func_8012E364();
}

void SoldierRampRestoreScale(StageActor *arg0) {
    if (EaseScaleNormal() != 0) {
        func_8012E4C8(arg0);
    }
}

void SoldierRampCode10React(StageActor *arg0, s32 arg1, s32 arg2) {
    TickTimer(arg0, arg1, arg2);
    if (arg0->timer == 1) {
        SetScript(arg0, (s32) &D_sc01_084_801A24C8);
    }
}

void SoldierRampRecoil(StageActor *o) {
    if (TickTimer(o) == 0) {
        return;
    }
    if (o->param == 2) {
        SoldierRampResumeVolley((s32)o);
        return;
    }
    o->hitCode = 0;
    o->hitState = 0xAA00;
    SetScript(o, &D_sc01_084_801A1AB8);
    o->state = 3;
    o->workFE = 0;
}

void SoldierRampStunned(StageActor *o) {
    SV8 v;

    MoveOnGround(o);
    if (TickTimer(o) != 0) {
        o->unkFC = 0;
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        SetScript(o, &D_sc01_084_801A1A10);
        o->timer = 0xA;
        o->hitCode = 0;
        o->hitState |= 0x8000;
        o->unkFC ^= 1;
        v.x = o->pos[0].h.i;
        v.y = o->pos[1].h.i;
        v.z = o->pos[2].h.i;
        AF(o, s16, 0xDE) = SquareRoot0(v.x * v.x + v.z * v.z);
        AF(o, s16, 0xDC) = SpiralProgress(&v);
    }
}

void SoldierRampFallOff(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v1;

    MoveObject(arg0, arg1);
    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx - 0x100);
    if (TickTimer(arg0) != 0) {
        if (arg0->param == 2) {
            D_801270E4 -= 1;
        } else {
            D_801270D4 -= 1;
        }
        DespawnActor(arg0);
    }
}

void SoldierRampBlinkOut(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;

    temp_v0 = arg0->model;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    if (TickTimer((s32) arg0, 0x80000000, arg2) != 0) {
        DropItem((s32) arg0);
        if (arg0->param == 2) {
            D_801270E4 -= 1;
        } else {
            D_801270D4 -= 1;
        }
        DespawnActor((s32) arg0);
    }
}

void func_sc01_084_8018528C(Mover *o) {
    switch (AF(o, u16, 0x34)) {
    case 0:
        AF(o, s16, 0x34)++;
        o->timer = 0;
        PlaySoundId(0x4AA, 0);
        break;
    case 1:
        func_sc01_084_80183630(o);
        break;
    case 2:
        func_sc01_084_80183790(o);
        break;
    case 3:
        if (TickTimer(o) != 0) {
            AF(o, s16, 0x34) = 0;
        }
        break;
    }
}

void func_sc01_084_80185348(u8 *arg0) {
    u16 temp_v1;

    temp_v1 = AF(arg0, u16, 0x34);
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_sc01_084_8018392C();
        return;
    case 1:
        func_sc01_084_80183A7C();
        return;
    case 2:
        func_sc01_084_80183BD0();
        return;
    }
}

void func_sc01_084_801853C4(void) {
}

void func_sc01_084_801853CC(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc01_084_801BB3C0);
    SetModelCullBox(arg0->model, 0xAA, 0xD0);
    SetScript(arg0, (s32) &D_sc01_084_8018A568);
    arg0->state = 2;
    arg0->stateCount = 0;
    arg0->timer = 0;
}

void HangingTargetBob(StageActor *o) {
    SV8 v;
    s16 a;

    a = AF(o, u16, 0xDC) + 0x10;
    AF(o, s16, 0xDC) = a;
    o->pos[1].h.i = AF(o, u16, 0xDE) + ((rsin(a) * 32) >> 12);
    v.x = o->pos[0].h.i;
    v.y = o->pos[1].h.i;
    v.z = o->pos[2].h.i;
    AF(o->ext0, s16, 8) = v.x;
    AF(o->ext0, s16, 0xA) = v.y;
    AF(o->ext0, s16, 0xC) = v.z;
    DrawRopeStripB((u8 *)&v);
    if (o->hitState & 1) {
        if (o->hitCode == 0x10) {
            HangingTargetHit((s32)o);
        } else {
            o->hitState &= ~1;
        }
    }
}

void HangingTargetFall(StageActor *o) {
    SV8 sv;

    MoveObject(o);
    sv.x = o->pos[0].h.i;
    sv.y = o->pos[1].h.i;
    sv.z = o->pos[2].h.i;
    AF(o->ext0, s16, 8) = sv.x;
    AF(o->ext0, s16, 0xA) = sv.y;
    AF(o->ext0, s16, 0xC) = sv.z;
    AF(o, s16, 0x26) -= D_sc01_084_8018ABF4;
    DrawRopeStripB((u8 *)o + 0x24);
    if (++o->timer >= 0x28) {
        bzero(o->ext0, 0x84);
        DespawnActor(o);
    }
}

void HangingTargetInit(StageActor *o) {
    ModelObj *r;

    r = (u8 *)AllocActorModel(o);
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    func_8001CA1C(r, &D_sc01_084_8018ABF8 + ((u16)o->param & 1) * 12);
    r->scale.vx = r->scale.vy = r->scale.vz = 0x3000;
    if ((o->model = AllocActorModel()) == 0) {
        bzero(r, 0x84);
        RejectSpawn(o);
        return;
    }
    AF(o, s16, 0xDE) = o->pos[1].h.i;
    o->ext0 = r;
    InitModel(o->model, 0);
    AF(o, void *, 0x58) = &D_sc01_084_8018ABE4;
    o->state = 1;
    o->hitState |= 0x8000;
    o->animFlags |= 0x1000;
    AF(o, s16, 0xDC) = rand() & 0xFFF;
}

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void RopeAnchorStep(StageActor *o) {
    SV8 v;
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    SpawnDef *q;

    if (TickTimer(o) != 0) {
        v.x = o->pos[0].h.i;
        v.y = o->pos[1].h.i;
        v.z = o->pos[2].h.i;
        DrawRopeStripA((u8 *)&v);
        if ((&D_sc01_084_8018A914)[3] == 0) {
            DrawRopeStripB((u8 *)&D_sc01_084_8018A914);
        }
    }
    q = &d;
    if (D_801270C8[0] != 0 && D_801270CC == 0) {
        D_801270CC = 1;
        d.x = AF(o, s16, 6);
        d.y = o->pos[1].h.i;
        d.z = o->pos[2].h.i;
        d.kind = 0x1E;
        d.flags = 0;
        d.unk8 = 0;
        d.unk10 = 0;
        d.unkE = 0;
        SpawnActorFromDef(q, o);
    }
}

void RopeAnchorInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    AF(arg0, s32 *, 0x58) = &D_sc01_084_8018AC1C;
    arg0->state = 1;
    arg0->timer = 0x10;
    arg0->unkFC = 0;
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
}

void RopeClimberInit(StageActor *o) {
    ModelObj *p;
    u8 unused[8];

    if ((o->model = p = (u8 *)AllocActorModel(o)) == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, &D_sc01_084_8018CE0C);
    SetModelCullBox(o->model, 0xBE, 0x8C);
    UpdateModelZYX(o);
    p = o->model;
    o->model->rot.vy = (ratan2(D_800D391C - p->pos[2], p->pos[0] - *(s16 *)&D_800D3918) - 0x400) & 0xFFF;
    SetScript(o, &D_sc01_084_801A2378);
    o->state = 1;
    StopMotion(o);
    o->vel[1].w = D_sc01_084_8018AC34;
}

s32 RampRestoreImage(void) {
    return QueueImage((s32) &D_sc01_084_801C4854);
}

void PropDropper2Main(StageActor *arg0) {
    D_sc01_084_8018AC44[arg0->state]();
}

void PropDropper2Init(StageActor *arg0) {
    SetMoverTimer(arg0, 0);
    NextState(arg0);
}

void PropDropper2Step(StageActor *o) {
    SV8 pos;
    SV8 v;
    s32 i;
    s32 d;
    s32 d2;
    s16 t;
    u8 *q;
    Player *g;

    g = &g_Player;
    if (TickTimer(o) == 0) {
        return;
    }
    PosToSVec((u8 *)o + 4, &pos);
    for (i = 0; i < 4; i++) {
        if ((s32)o->message != 0) {
            d = ((rand() & 0xF) << 6) + ((rand() & 0xF) << 2);
            t = d;
            if (rand() & 1) {
                t = -d;
            }
            v.x = pos.x + t;
            d2 = ((rand() & 0xF) << 6) + ((rand() & 0xF) << 2);
            t = d2;
            if (rand() & 1) {
                t = -d2;
            }
            v.z = pos.z + t;
            v.y = (u16)g->pos[1].h.i - 0x200;
        }
        q = (u8 *)SpawnPropAt(0x67, &v);
        if (q != 0) {
            AF(q, s16, 0x2E) = (u16)o->unkFC;
        }
    }
    SetMoverTimer(o, (rand() & 0x1F) + 8);
}

void DropPropMain(Prop *arg0) {
    D_sc01_084_8018AC50[arg0->state]();
}

void DropPropInit(Prop *arg0, s32 arg1) {
    arg0->vel[1].w = 0x20000;
    arg0->timer = (s32) (rand((s32) arg0, arg1) & 0x1F);
    arg0->state = (u16) (arg0->state + 1);
}

void DropPropStep_1(Prop *arg0) {
    s32 pad[2];
    s16 temp_v0_2;
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = arg0->timer;
    if (temp_v0 == 0) {
        DropPropDraw();
        arg0->vel[0].w = (s32) arg0->vel[0].w;
        temp_a1 = arg0->vel[2].w;
        arg0->vel[2].w = temp_a1;
        arg0->vel[1].w = (s32) (arg0->vel[1].w + 0xC000);
        MoveProp((s32) arg0, temp_a1);
        temp_v0_2 = arg0->unk2C.h.i;
        if (temp_v0_2 < arg0->pos[1].h.i) {
            arg0->pos[1].h.i = temp_v0_2;
            FreeProp((s32) arg0);
        }
    } else {
        arg0->timer = (s32) (temp_v0 - 1);
    }
}

void DropPropDraw(u8 *o) {
    TriArg t;
    SV8 a;
    SV8 b;
    SV8 s[4];
    WMtx m;
    s32 z;
    s32 flag;
    TriArg *p;
    u16 y;

    p = &t;
    PosToSVec(o + 4, &a);
    if (ProjectPointZ(&a, &b) & ~0x1000) {
        return;
    }
    gte_stszotz(&z);
    D_sc01_084_8018AC5C = b.z;
    D_sc01_084_8018AC64 = b.z;
    D_sc01_084_8018AC6C = b.z;
    SetIdentityRotAlt(&m);
    m.t[0] = m.t[1] = m.t[2] = 0;
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);
    gte_ldv3(&D_sc01_084_8018AC58, &D_sc01_084_8018AC60, &D_sc01_084_8018AC68);
    gte_rtpt();
    gte_stsxy3(&s[0], &s[1], &s[2]);
    gte_stflg(&flag);
    if (flag < 0) {
        return;
    }
    t.c[0].r = t.c[0].g = t.c[0].b = 0xC0;
    t.c[1].r = t.c[1].g = 0x20;
    t.c[1].b = 0x40;
    t.c[2].r = t.c[2].g = 0x20;
    t.c[2].b = 0x40;
    t.code = 0x50000000;
    t.p[0].x = s[0].x + b.x;
    t.p[0].y = s[0].y + b.y;
    t.p[1].x = s[1].x + b.x;
    t.p[1].y = s[1].y + b.y;
    t.p[2].x = s[2].x + b.x;
    t.p[2].y = s[2].y + b.y;
    t.p[0].z = z;
    DrawPrimG3Screen(p);
    y = s[1].y;
    t.p[1].y = b.y - y;
    DrawPrimG3Screen(p);
    y = s[2].x;
    t.p[2].x = b.x - y;
    DrawPrimG3Screen(p);
    t.p[1].y = s[1].y + b.y;
    DrawPrimG3Screen(p);
}

s32 func_sc01_084_80185E38(void) {
    s32 r;

    r = func_800CF854();
    if (r == 0) {
        return 3;
    }
    return 4;
}

s32 SpawnShotFlash(StageActor *arg0, s32 arg1, s32 arg2) {
    D_sc01_084_801C7728 = arg1;
    return SpawnActor(0x85, arg0);
}

void PointFlashInit(StageActor *o) {
    SV8 a;
    SV8 r;
    SV8 b;
    WMtx mat;
    ModelObj *p;
    u8 *m;
    WMtx *q;
    s16 y;

    if (SetupActor(o, &D_sc01_084_8018AC84) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc01_084_80186B78);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc01_084_801C7728, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc01_084_8018ACB8++;
    o->ext0 = q;
    if (D_sc01_084_8018ACB8 > D_sc01_084_801C7708) {
        D_sc01_084_8018ACB8 = D_sc01_084_801C7708 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc01_084_8018ACB8++;
        o->ext1 = q;
        if (D_sc01_084_8018ACB8 > D_sc01_084_801C7708) {
            D_sc01_084_8018ACB8 = D_sc01_084_801C7708 - 9;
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
        t = D_sc01_084_8018AC70;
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
            t = D_sc01_084_8018AC70;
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

void PointFlashMain(StageActor *arg0) {
    D_sc01_084_8018ACBC[arg0->state]();
}

void ThrownShotInit(StageActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    if ((arg0->model = AllocActorModel(arg0)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(arg0->model, &D_sc01_084_801A2F28);
    PlaySoundId(!((u16)arg0->param & 0x1000) ? 0x43A : 0x6D6, 0);
    SetScript(arg0, &D_sc01_084_801A2D00);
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
    D_sc01_084_801A2D9C[arg0->state]();
}

void ShotPieceMain(StageActor *arg0) {
    D_sc01_084_801A2DB0[arg0->state]();
}

void ThrownShotFly(StageActor *arg0) {
    s32 temp_v0;

    SetLocalVelocity(arg0, (s32) &D_sc01_084_801A2D88);
    if (MoveCollidePassable(arg0) != 0) {
        SpawnEffect(6, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ 0, /* extra? */ 0);
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            AF(temp_v0, s16, 0x34) = 0x2000;
        }
        goto block_7;
    }
    if ((ActorSegmentDamagesPlayer(arg0, (s32) &D_sc01_084_801A2D94, (s32) &D_800D3918, 0x19) != 0) || ((arg0->param != 2) && (g_PlayerAction != 0)) || (TickTimer(arg0) != 0)) {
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
        SetLocalVelocity(arg0, &D_sc01_084_801A2DA4);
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
    InitModel(temp_v0, (s32) &D_sc01_084_801A3058);
    arg0->state = 1;
    arg0->stateCount = 0;
}
