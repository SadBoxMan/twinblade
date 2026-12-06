#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
extern s32 DragonChargeShapeClearRays();
extern void WeakPointBurstFxDraw();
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
extern void (*D_sc04_011_80193E44[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc04_011_80193E58[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc04_011_80193E6C[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc04_011_80193EC8[])();
extern void (*D_sc04_011_80193ED0[])();
extern void (*D_sc04_011_80193F84[])();
extern void (*D_sc04_011_80193FBC[])();
extern void DrawPrimF3AtAxes();
extern s32 IceShardFxDraw();
extern u8 D_sc04_011_80193F64;
extern void (*D_sc04_011_8019429C[])();
extern s32 FadeStep();
extern void (*D_sc04_011_801942A4[])();
void StartRoomExitAction_1(void);
extern void func_800D1EBC();
extern void (*D_sc04_011_801942B0[])();
extern void (*D_sc04_011_801942C8[])();
extern u8 D_sc04_011_801942C0;
extern void StartPlayerActionScript();
extern u8 D_sc04_011_801942D0;
extern void (*D_sc04_011_801942E4[])();
extern u8 D_sc04_011_801942DC;
extern void RoomCameraUpdate();
extern void (*D_sc04_011_8019433C[])();
void FrostDragonBeamResetScroll(StageActor *arg0);
extern void (*D_sc04_011_801947F4[])();
extern void (*D_sc04_011_80194840[])();
extern void (*D_sc04_011_801948D0[])();
extern void (*D_sc04_011_80194904[])();
extern void (*D_sc04_011_801949B0[])();
extern void (*D_sc04_011_801949B8[])();
extern void (*D_sc04_011_80194A60[])();
extern void (*D_sc04_011_80194A88[])();
extern void (*D_sc04_011_80194A90[])();
extern void (*D_sc04_011_80194B18[])();
extern void (*D_sc04_011_80194B24[])();
extern void (*D_sc04_011_80194B5C[])();
extern void (*D_sc04_011_80194C0C[])();
extern void (*D_sc04_011_80194CDC[])();
extern void (*D_sc04_011_80194CE4[])();
extern void (*D_sc04_011_80194D20[])();
extern void (*D_sc04_011_801EBE38[])();
extern s32 BossNameFxDrawQuads();
extern void (*D_sc04_011_801EBE74[])();

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc04_011_80193E44[arg0->state]();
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

extern u8 D_sc04_011_80193EF8;
extern void (*D_sc04_011_80193F1C[])();
extern void StartRumbleScript();
extern u8 D_sc04_011_80193F28;
extern void (*D_sc04_011_80193F4C[])();
extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern void MoveProp();
extern void FreeProp();
extern void ColorPuffPropInit();
extern void ColorPuffPropDraw();
extern s32 SpawnColorPuff();
extern s32 SpawnPropAt();

void StartRoomExitAction_2(void);
extern s32 SetState();
extern s32 FrostDragonFinishInit();
extern void (*D_sc04_011_8019466C[])();
extern void FrostDragonApplyDamage();
extern u8 D_sc04_011_801F141C;
extern u16 D_sc04_011_801F1414;
extern u16 D_sc04_011_801F1416;
extern s16 D_sc04_011_801F1418;
extern s16 D_sc04_011_801F141A;
extern s32 RayFanFindFree();
extern void RayFanSetRay();
extern void PosToSVec();
extern s32 func_sc04_011_8018E738();
extern s32 DragonChargeShapeFindRaySlot();
extern void func_sc04_011_8018E960();

extern s16 D_sc04_011_801F1314;

extern s32 SpawnHudGauge();
extern void CollidePlayerMove();
extern s32 ProbePlatformByMove();
extern void ProbeGroundByMove();
extern void NextObjState();
extern void StunThrownReactionStep_1();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();
extern s32 StunReactionDamage_1();
extern u8 D_80062C04;
extern void StunReactionStep_1();
extern void ClearPlayerHittable();
extern void SetPlayerEvent100();
extern u8 D_sc04_011_80193F30;
extern void ShowQueuedDamageNumber();
extern void SetPlayerMotion();
extern s32 StunReactionDamage_2();
extern void EnterPlayerStanding();
extern void Ability_EndOnHit();
extern void SetObjTimer();
extern s32 TickObjTimer();
extern void IceShardFxMove();
extern u8 D_sc04_011_80194270;
extern void func_800D1724();
extern void SetMoverTimer();
extern void NextState();
extern u8 D_sc04_011_80194D14;
extern void CopyPosInt();
extern void InitSpriteKind3();

extern void BumpSub2Copy();
extern void NextPlayerActionHandler();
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
extern u8 g_AltCameras;
extern s32 D_80126E6C;
extern s32 D_80126E74;
extern s16 D_80126E80;
extern s16 D_80126E82;
extern s16 D_80126E84;
extern s16 D_80126E8E;
extern s16 D_80126E90;
extern s16 D_80126E92;
extern s16 D_80126F00;
extern void SetCameraUpdateOf();
extern s32 SelectCamera();
extern void FrostDragonGetHeadPos();
extern void EaseCameraAroundPoint();
extern s32 FrostDragonSwimStep();
extern void FrostDragonAimAtTarget();
extern s32 TickTimer();
extern void FrostDragonStartCircle();
extern void FrostDragonStartPitchWobble();
extern u8 D_sc04_011_80194468;
extern void FrostDragonStartSwim();
extern s32 FrostDragonSelectAltCamera();
extern s32 ShowBossNameSC4011();
extern u8 D_sc04_011_80194490;
extern u16 D_sc04_011_801EFD20;
extern u16 D_sc04_011_801EFD40;
extern s32 D_sc04_011_801EFC4C[];
extern void FrostDragonAlignBody();
extern s32 FrostDragonSetSwimTarget();
extern u8 D_sc04_011_801944A8;
extern void FrostDragonStopPitchWobble();
extern s32 FrostDragonClearTargets();
extern u8 D_sc04_011_801944D0;
extern s32 D_sc04_011_801EFD18;
extern s32 SpawnSegmentShadow();
extern void FrostDragonResetSway();
extern void ChainKeyStartPitchWave();
extern void ChainKeyStartRollWave();
extern s32 D_sc04_011_80194530[];
extern void FrostDragonClearGlow();
extern void FrostDragonResetHeadHp();
extern void FrostDragonSetScript();
extern u8 D_sc04_011_80194538;
extern s32 FrostDragonShowSegments();
extern s32 FrostDragonShatterSegments();
extern void FrostDragonMeasureToTarget();
extern void func_80175454();
extern void func_80175414();
extern void (*D_sc04_011_801947D8[])();
extern void FrostDragonQueueDamage();
extern void func_8016B3F4();
extern s32 StepAngleToward();
extern u8 g_DefaultPose;
extern u8 D_sc04_011_801AA158;
extern void SetModelParts();
extern s32 FrostDragonAllocGlow();
extern s32 FrostDragonPlaceGlowAtActor();
extern void ZeroFill();
extern s16 g_PlayerX;
extern s16 D_80126B66;
extern u8 D_sc04_011_80194378;
extern u8 D_sc04_011_801EFD28;
extern u8 D_sc04_011_801EFD2C;
extern void SetMessageNumber();
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
void FrostDragonShowGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void FrostDragonEnterSwimChase();
extern u8 D_sc04_011_801EFD50;
extern void (*D_sc04_011_801947E4[])();
extern void FrostDragonBeamCyclePalette();
extern void FrostDragonBeamScrollTexture();
extern s32 SpawnPropFrom();
extern void FreeActor();
extern s32 FrostDragonFinishReturnSwim();
extern s32 SpawnShadow();
extern s32 SpawnActorArg();
extern u8 D_sc04_011_80194BEC;
extern s32 FrostDragonGlowPulse();
extern u8 D_sc04_011_801EA9FC;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern void SetModelParent();
extern void FrostDragonBeamSavePalette();
extern u8 D_sc04_011_801E9634;
extern u8 D_sc04_011_801EA2A4;
extern void UpdateModelZYX();
extern void FrostDragonBeamMakeSprites();
extern void UpdateModelRot();
extern void FrostDragonBeamTraceToWall();
extern void FrostDragonBeamHitPlayer();
extern void FrostDragonBeamShatterSpit();
extern u8 D_sc04_011_80194818;
extern s32 ArenaPostHurtBox();
extern s32 FrostDragonSpitEnterLast();
extern u8 D_sc04_011_80194898;
extern void InitNullModel();
extern u8 D_sc04_011_80194950;
extern void MoveObject();
extern void SpawnDebrisSmoke();
extern u8 D_sc04_011_801E1AF4;
extern s32 FrostDragonCoverSpawnChunks();
extern u8 D_sc04_011_801EC144;
extern s32 DrawStreakQuad();
extern void FlashCircleFlicker();
extern void StartFadeWhite();
extern s32 FadeWhiteStep();
extern s32 SpawnEffectOn();

extern void func_sc04_011_8018E82C();

extern s32 D_8011F9C4;
void StartRoomEntryAction(void);
extern void StartFade();
extern u8 D_sc04_011_801EFF20;
extern void SetShapeCircle();
extern u8 D_sc04_011_80194A10;
extern s32 D_sc04_011_801948F0[];
extern void StopWithGravity();
extern u8 D_sc04_011_801EBD40;
extern u8 D_sc04_011_801EBD68;
extern void DrawPrimF4Screen();
extern void DrawPrimG4ScreenDithered();

extern u8 D_sc04_011_80193F00;
extern void LeavePlatform();
extern void ResetTiltVectors();
extern void SetObjPush();
extern void SetFallSpeed();
extern u8 D_sc04_011_801E30C4;
extern u8 D_sc04_011_801E5870;
extern void ArenaRockSpawnPieces();
extern void PlaceFromRecord();



extern u8 D_800AE6BD;
extern s32 FindActorByKind();
extern s32 D_sc04_011_801EFCA0;
extern s32 SpawnActor();
extern s32 FindEffectByKind();

extern u8 g_CameraFocus;
extern u8 D_801274E8;
extern void RoomCameraLoadTargets();
extern u8 D_sc04_011_80194328;
extern u8 D_sc04_011_80194314;
extern u8 D_sc04_011_80194300;
extern u8 D_sc04_011_801942EC;

extern s32 D_sc04_011_801E6898;
extern u8 D_sc04_011_801E795C;
extern s32 D_sc04_011_801EFEE0[];
extern s32 D_sc04_011_801EFEE4;
extern void CarryPlayerScaled();
extern s32 ArenaRuinHitPlayer();
extern s32 ArenaRuinLanded();
extern void FloorTileDropDust();

extern s32 SelectCamera_0();
extern void func_sc04_011_8018FC84();
extern u8 D_sc04_011_801944EC[];
extern void FrostDragonMarkHeadTarget();
extern u8 D_sc04_011_80194A50;
extern u8 D_sc04_011_801E29B4;
extern u8 D_sc04_011_801E57F8;
extern u8 D_sc04_011_80194D4C[];
extern u8 D_sc04_011_80194D50[];
extern void DespawnActor();

extern u8 D_sc04_011_80194724[];
extern void FrostDragonSegmentSetRot();

extern void *g_ActiveCamera;
extern u8 g_PlayerPosX;
extern s32 HeadingTo();
extern void *D_sc04_011_801EFC48;
extern void *D_sc04_011_801EFC54;
extern u8 D_sc04_011_801DEC6C;
extern void FrostDragonSpawnCover();
extern void FrostDragonSpawnRockAndBlocks();
extern s32 FrostDragonInitCircleShapes();
extern s32 FrostDragonSpawnSegments();
extern s32 PlayerEvent08();
extern void AnchorPropEmitterSpawnOne();
extern void *g_PlayerModel;

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
extern u8 D_sc04_011_80193F7C;
extern s32 D_sc04_011_80193F94[];
extern void IceBlockFxFollowOwner();
extern void QueueImage();
extern void func_sc04_011_8017F8D0();
extern s32 IceBlockFxFadeColor();
extern void ClearEffectKind();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02[];
extern u32 g_WorldOtTable[2][0x1000];
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern s32 D_800AF648[];

typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s32 x, y, z, pad; } V4;
extern s8 D_sc04_011_80193E18[];
extern u16 D_800B99DA;
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
extern PtSys D_sc04_011_801F1308;
extern void DragonChargeShapeUpdateRays();
extern s16 D_sc04_011_801F130E;
extern void SealedRayDraw();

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
    t = D_sc04_011_80193E18;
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
    t = D_sc04_011_80193E18;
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
        t = D_sc04_011_80193E18;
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

void func_sc04_011_8017C524(u8 *arg0) {
    D_sc04_011_80193E58[AF(arg0, u16, 2)]();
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
    D_sc04_011_80193E6C[arg0->state]();
}

extern OtRef g_WorldOtOrg[];
extern Ot14 g_WorldOt[];
extern s32 AddDrawModeAbr();
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern u8 D_sc04_011_801F1310;
extern u8 D_sc04_011_801F1311;
extern u8 D_sc04_011_801F1312;

extern u8 D_sc04_011_80194554[];
extern u8 D_sc04_011_80194550[];
extern void SetParamValues();
extern s32 GiveItem();
extern void FrostDragonEnterWaitIntro();
extern void FrostDragonSegmentBuildMatrix();
extern void FrostDragonPlaceSegmentsAhead();
extern void FrostDragonPlaceSegmentsBehind();
extern u8 D_sc04_011_801E8A1C;
extern void FrostDragonSpitLandingBurst(StageActor *rg0);
extern u8 D_sc04_011_801949C0;
extern u16 D_sc04_011_801949DC;
extern s16 D_sc04_011_801949F2[];
extern s8 D_sc04_011_801EFEA0;
extern s8 D_sc04_011_801EFEA1;
extern s8 D_sc04_011_801EFEA2;
extern u8 D_sc04_011_80194D90;
extern u8 D_sc04_011_801F01C8;
extern void FlashStreakLaunch();

extern u8 D_sc04_011_8019473C[];

extern u8 D_sc04_011_80194BF4;
extern u8 D_sc04_011_80194BFC;

extern u8 D_sc04_011_801EFC64;
extern u8 D_sc04_011_80194350;
extern u8 D_sc04_011_80194348;

extern u16 g_Actors;


extern u8 D_sc04_011_80194CEC;
extern void ObjLocalToWorld();


extern u8 D_sc04_011_80193E98[];
extern s32 SpawnFromDef();
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;




extern s16 D_80126B62;
extern void FrostDragonDropCorridorStep();
extern void StartCameraShake();
extern u8 D_sc04_011_80190B88;
extern u16 D_sc04_011_801944B8[];
extern s32 GroundDistSqToPlayer();
extern void FreeShadow();
extern u8 D_sc04_011_801944C8;
extern void FrostDragonSwimCircle();

typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QuadW;
extern s32 D_sc04_011_801F1500[];
extern void SetIdentityRotAlt();
extern void WaveStripQuad();

extern u8 D_sc04_011_801EEDC8[];
typedef struct { SV8 p[4]; s16 uv[8]; s32 col; s32 code; u8 flag; u8 pad[7]; } Q40;
extern SV8 D_sc04_011_80193ED8[];
extern void RotateSVectorY();
extern s32 ProjectPoint();
extern void RotateMatrixByZYX();
extern void DrawPrimFT4Screen();
extern u8 *AllocPrim();
extern void SetGteLocalMatrix();

typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern s32 AllocSprite16To3E();
extern void InitNullSprite();
extern void SVecToPos();
extern u16 D_sc04_011_80194008[];
extern V4 D_sc04_011_80193FF8;
extern SV8 D_sc04_011_80193FC8[];

typedef struct { CV a; CV b; u8 pad[0x38]; } E40;
extern E40 D_sc04_011_801EFE60[];
extern CV D_sc04_011_801ED994;
extern CV D_sc04_011_801ED9A0;
extern CV D_sc04_011_801ED9A4;
extern void func_8001CD9C();

extern s16 D_sc04_011_80193E94; extern s16 D_sc04_011_80193E88; extern s16 D_sc04_011_80193E7C; extern u8 D_sc04_011_801EED00; extern u8 *AllocActorSprite(); extern void SjisToGlyphs(); extern void InitTextSprite(); extern s16 D_sc04_011_801EED28; extern s16 D_sc04_011_801EED38; extern s16 D_sc04_011_801EED32; extern s16 D_sc04_011_801EED2A; extern s16 D_sc04_011_801EED42; extern s16 D_sc04_011_801EED3A; extern s16 D_sc04_011_801EED66; extern s16 D_sc04_011_801EED5E; extern s16 D_sc04_011_801EED76; extern s16 D_sc04_011_801EED6E; extern s16 D_sc04_011_801EED90; extern s16 D_sc04_011_801EEDA0; extern s16 D_sc04_011_801EED9A; extern s16 D_sc04_011_801EED92; extern s16 D_sc04_011_801EEDAA; extern s16 D_sc04_011_801EEDA2; extern s16 D_sc04_011_801EED94; extern s16 D_sc04_011_801EED60; extern s16 D_sc04_011_801EED2C; extern u8 D_sc04_011_801EED50; extern u8 D_sc04_011_801EED48; extern u8 D_sc04_011_801EED54; extern u8 D_sc04_011_801EED4C; extern u8 D_sc04_011_801EED51; extern u8 D_sc04_011_801EED49; extern u8 D_sc04_011_801EED56; extern u8 D_sc04_011_801EED52; extern u8 D_sc04_011_801EED4E; extern u8 D_sc04_011_801EED4A; extern u8 D_sc04_011_801EED84; extern u8 D_sc04_011_801EED7C; extern u8 D_sc04_011_801EED85; extern u8 D_sc04_011_801EED7D; extern u8 D_sc04_011_801EED89; extern u8 D_sc04_011_801EED81; extern u8 D_sc04_011_801EEDBC; extern u8 D_sc04_011_801EEDB8; extern u8 D_sc04_011_801EEDB4; extern u8 D_sc04_011_801EEDB0; extern u8 D_sc04_011_801EEDBD; extern u8 D_sc04_011_801EEDB9; extern u8 D_sc04_011_801EEDB5; extern u8 D_sc04_011_801EEDB1; extern u8 D_sc04_011_801EEDBE; extern u8 D_sc04_011_801EEDBA; extern u8 D_sc04_011_801EEDB6; extern u8 D_sc04_011_801EEDB2; extern u8 D_sc04_011_801EED8A; extern u8 D_sc04_011_801EED86; extern u8 D_sc04_011_801EED82; extern u8 D_sc04_011_801EED7E; extern s32 D_sc04_011_801EED8C; extern s32 D_sc04_011_801EED58; extern s32 D_sc04_011_801EEDC0;
typedef struct { u8 b[4]; } B4;
extern XY D_sc04_011_801EBCC4[];
extern u8 D_sc04_011_801EBCF0[];
extern B4 D_sc04_011_801EBCFC[];
extern u8 D_sc04_011_801EBD28;
extern B4 D_sc04_011_801EBE28, D_sc04_011_801EBE24, D_sc04_011_801EBDF4, D_sc04_011_801EBDF0, D_sc04_011_801EBDC0, D_sc04_011_801EBDBC, D_sc04_011_801EBD8C, D_sc04_011_801EBD88, D_sc04_011_801EBD60;
extern void InitSpriteKind0();

extern s32 D_sc04_011_80194D2C[];
extern void RotateVectorX();
extern void RotateVectorY();

extern void FrostDragonSetKeyPose();
extern void FrostDragonSwayKeys();
extern void FrostDragonStepKeyPose();
extern s32 FrostDragonSegmentAimYawAtPlayer();
extern void FrostDragonEnterBeamAttack();
extern u8 D_sc04_011_80194C64;
extern u8 D_sc04_011_80194C8C;
extern u8 D_sc04_011_80194C14;
extern u16 D_sc04_011_801F161E;
extern u8 D_sc04_011_80194558[];
extern u8 D_sc04_011_801945A4;
extern void FrostDragonAddDefeatGlows();
extern void FrostDragonInitDefeatQuads();
extern void FrostDragonUpdateDefeatGlows();
extern void FrostDragonDrawDefeatQuads();
extern s32 FrostDragonRewardTouched();
extern void func_8001C810();
typedef struct { s32 a, b; } P8;
extern s32 D_sc04_011_801E4928[];
extern P8 D_sc04_011_801F0020[];
extern V3 D_sc04_011_801E5888[];
extern u16 D_sc04_011_801949F0;
extern s32 D_sc04_011_801E57E4[];
extern P8 D_sc04_011_801F00A0[];
extern V3 D_sc04_011_801E5948[];
extern u8 D_sc04_011_801949E0;

extern u8 D_sc04_011_80194470;
extern s32 D_sc04_011_801EFCA4;
extern s32 D_sc04_011_801EFCE8[];
extern void FrostDragonSpawnArena();
extern void FrostDragonSegmentTrailStep();
extern u8 D_sc04_011_801E6094;
extern s32 D_sc04_011_801E689C;
extern u8 D_sc04_011_801E7944;
extern u8 D_sc04_011_801E7968;
extern u8 D_sc04_011_801E798C;
extern P8 D_sc04_011_801EFEE8;
extern s32 D_sc04_011_801E73D4[];
extern P8 D_sc04_011_801EFEF0[];
extern u8 D_sc04_011_80194A98;

extern s32 D_sc04_011_80194500[][3];
extern void *D_sc04_011_801EFC5C;
extern void *D_sc04_011_801EFC60;
extern void *D_sc04_011_801EFC68;
extern s32 FrostDragonWeakPointSmoke();
extern s32 FrostDragonWeakPointBurst();
extern void FrostDragonMarkWeakTarget();
extern s32 FrostDragonSlamDebrisPair();
extern s32 FrostDragonGlowFade();
extern u16 *D_sc04_011_801DEC8C;
extern s32 D_sc04_011_80194754[];
extern u8 D_sc04_011_8019470C[];
extern u8 D_sc04_011_801946AC[];
extern u8 D_sc04_011_801947A8;
extern u8 D_sc04_011_801947C0;
extern void FrostDragonSegmentFinishInit();
extern s32 func_80135004();
extern u8 *D_sc04_011_801EFD70[];
extern s32 FrostDragonBeamPlaceSprite();
extern B4 D_sc04_011_801EFDC0;
extern B4 D_sc04_011_801ED99C;
extern B4 D_sc04_011_801ED998;

extern u8 D_sc04_011_801DF1D4;
extern void ChainKeyStepPitchWave();
extern void ChainKeyStepRollWave();
extern s32 FrostDragonStartPose();
extern void FrostDragonHeadImpact();
extern void FrostDragonSetKeyYaw();
extern s32 FrostDragonKeyPoseDone();
extern s32 FrostDragonEnterSpitVolley();
extern s16 FrostDragonGetHeadHp();
extern void FrostDragonEnterWeakPointPosed();

extern s32 HeadingToSV();
extern s32 FrostDragonBeamTestSegment();
extern void HitPlayer();
extern u8 g_GroundNormal;

extern s32 SpawnSmokeAtModelPoint();
extern s16 D_sc04_011_801EFD30[];
extern u16 D_sc04_011_801EFD3C;
extern void FrostDragonBlendBetweenKeys();
extern void FrostDragonSetRotAfter();
extern SV8 D_sc04_011_80194850[];

extern s32 D_sc04_011_801EFD14;
extern u8 D_sc04_011_801944D8;
extern u8 D_sc04_011_801DF06C;
extern void ArenaRuinThrowRubble();
extern s32 D_sc04_011_801944E8[];
extern s32 FrostDragonSegmentContactHit();

extern V3 D_sc04_011_801944F0[];
extern void FrostDragonEnterWeakPoint();
extern u8 D_sc04_011_80194C3C;
extern s32 D_sc04_011_80194A78[];
extern V3 D_sc04_011_801E5810[];

extern void RotateMatrixBy();
extern void DrawPrimF3();

extern void DragonChargeShapeFollow();
extern u8 D_sc04_011_801F00C0[];
extern s16 D_sc04_011_801F01C0;
extern s16 D_sc04_011_801F01C4;
extern u8 D_sc04_011_80194BAA[];
extern u8 D_sc04_011_801F00C6[];
extern u8 D_sc04_011_80194B6A[];

extern void FrostDragonSegmentStepPulse();
extern void func_sc04_011_80186020();
extern void FrostDragonSegmentTestContact();
extern void func_80132784();

extern void FrostDragonEnterCorridorRun();
extern u8 D_sc04_011_80194CB4;
extern void WorldToLocal();
extern SV8 D_sc04_011_80194910[];
extern s8 D_sc04_011_80194BE4[];
extern u8 D_sc04_011_801EFD80;
extern u8 D_sc04_011_801EFD84;

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern void FlashStreakMove();
extern SV4 D_sc04_011_80194DD0;
extern SV4 D_sc04_011_80194DD8;
extern SV4 D_sc04_011_80194DE0;
extern SV4 D_sc04_011_80194DE8;
extern s32 DrawPrimFT4Mtx();

extern s32 FrostDragonReachedTarget();
extern UV4 D_sc04_011_80194B2C[];
extern void StopWithHalfGravity();
extern s32 D_sc04_011_801F1501[];
extern s32 D_sc04_011_801F1502[];

extern u8 D_sc04_011_801E33A0;
extern u16 D_sc04_011_80194978[];
extern u16 D_sc04_011_8019497A[];
extern u16 D_sc04_011_8019497C[];
extern u8 D_sc04_011_80194960;
extern u8 D_sc04_011_80194940;
extern s32 SpawnProp();
extern u8 D_sc04_011_80194B64[];
extern u8 D_sc04_011_80194B66[];
extern u8 D_sc04_011_80194B68[];
extern B8 D_sc04_011_80194BA4[];


extern s32 g_PlayerHitData;
extern s32 PathHitsModel();
extern s32 HeadingToPlayer();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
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
extern u8 D_sc04_011_80193F58;
extern s32 func_800D21C4();
extern void IceBlockFxStoreOffset();
extern void ObjLocalToWorld16();
s32 FrostDragonBoxTouchesPlayer(StageActor *arg0, s32 arg1, s32 arg2);
extern CV4 D_sc04_011_801ED9B8;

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

void SpawnBossGaugeDefault(s32 arg0, s32 arg1) {
    SpawnHudGauge(arg0, arg1, 0xC, 0);
}

void func_sc04_011_8017CAA4(s32 arg0, s32 arg1, s16 arg2) {
    SpawnHudGauge(arg0, arg1, (s32) arg2, 0);
}

void FrostDragonShowGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SpawnHudGauge(arg0, arg1, (s32) (s16) arg2, (s32) (s16) arg3);
}

s32 SpawnHudGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    FeS14s s;
    s32 r;

    s.a = 0x6B;
    s.x = -0x94;
    s.e = arg2;
    s.y = -0x68;
    s.z = 0;
    s.b = arg3;
    s.c = 0;
    s.f = ((s32 *)&D_sc04_011_80193E98)[(s16) arg2];
    r = SpawnFromDef((s32) &s);
    if (r != 0) {
        AF(r, s32, 0xD4) = arg0;
        AF(r, s32, 0xD8) = arg1;
    }
    return r;
}

void SetBossGaugeValues(s32 arg0, s32 arg1) {
    s16 i;
    u8 *p;

    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; p += 0x10C, i++) {
        if (*(u16 *)p == 0x6B) {
            AF(p, s32, 0xD4) = arg0;
            AF(p, s32, 0xD8) = arg1;
            return;
        }
    }
}

void RepointBossGauge(s32 arg0, s32 arg1, s16 arg2) {
    s16 i;
    u8 *p;

    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; p += 0x10C, i++) {
        if (*(u16 *)p == 0x6B) {
            AF(p, s16, 0x70) = arg2;
            AF(p, s32, 0xD4) = arg0;
            AF(p, s32, 0xD8) = arg1;
            return;
        }
    }
}

void FreeBossGauge(void) {
    s16 i;
    u8 *p;

    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; p += 0x10C, i++) {
        if (*(u16 *)p == 0x6B) {
            if (AF(p, s32, 0xCC) != 0) {
                ZeroFill(AF(p, s32, 0xCC), 0x38);
            }
            if (AF(p, s32, 0xD0) != 0) {
                ZeroFill(AF(p, s32, 0xD0), 0x38);
            }
            FreeActor((s32) p);
            return;
        }
    }
}

void BossGaugeMain(StageActor *arg0) {
    D_sc04_011_80193EC8[arg0->state]();
}

void BossGaugeInit(StageActor *o) {
    SpriteRec *m;
    s16 x1;
    s16 y1;
    s16 y2;
    s16 x2;
    s16 y;
    D_sc04_011_80193E94 = 0;
    D_sc04_011_80193E88 = 0;
    D_sc04_011_80193E7C = 0;
    if (AF(o, u8 *, 0xD0) == 0) {
        m = AllocActorSprite();
        if (m == 0) return;
        SjisToGlyphs(o->message, &D_sc04_011_801EED00);
        InitTextSprite(m, &D_sc04_011_801EED00);
        m->unk08[0] = o->pos[0].h.i + 6;
        m->unk08[1] = o->pos[1].h.i + 9;
        m->unk2C = 3;
        m->unk27 = 1;
        o->ext1 = m;
    }
    x1 = o->pos[0].h.i;
    D_sc04_011_801EED28 = x1;
    D_sc04_011_801EED38 = x1 - 4;
    y1 = AF(o, s16, 0xA);
    D_sc04_011_801EED2A = D_sc04_011_801EED32 = y1;
    D_sc04_011_801EED3A = D_sc04_011_801EED42 = y1 + 7;
    y2 = AF(o, s16, 0xA);
    D_sc04_011_801EED5E = D_sc04_011_801EED66 = y2;
    D_sc04_011_801EED6E = D_sc04_011_801EED76 = y2 + 7;
    x2 = AF(o, s16, 6);
    D_sc04_011_801EED90 = x2 + 2;
    D_sc04_011_801EEDA0 = x2 - 2;
    y = AF(o, s16, 0xA);
    D_sc04_011_801EED48 = D_sc04_011_801EED50 = 0xFF;
    D_sc04_011_801EED4C = D_sc04_011_801EED54 = 0xFF;
    D_sc04_011_801EED49 = D_sc04_011_801EED51 = 0;
    D_sc04_011_801EED52 = D_sc04_011_801EED56 = 0;
    D_sc04_011_801EED4A = D_sc04_011_801EED4E = 0;
    D_sc04_011_801EED7C = D_sc04_011_801EED84 = 0xFF;
    D_sc04_011_801EED92 = D_sc04_011_801EED9A = y + 4;
    D_sc04_011_801EEDA2 = D_sc04_011_801EEDAA = y + 0xB;
    D_sc04_011_801EED7D = D_sc04_011_801EED85 = 0xFF;
    D_sc04_011_801EED81 = D_sc04_011_801EED89 = 0xFF;
    D_sc04_011_801EEDB0 = D_sc04_011_801EEDB4 = D_sc04_011_801EEDB8 = D_sc04_011_801EEDBC = 0x40;
    D_sc04_011_801EEDB1 = D_sc04_011_801EEDB5 = D_sc04_011_801EEDB9 = D_sc04_011_801EEDBD = 0x40;
    D_sc04_011_801EEDB2 = D_sc04_011_801EEDB6 = D_sc04_011_801EEDBA = D_sc04_011_801EEDBE = 0x40;
    D_sc04_011_801EED7E = D_sc04_011_801EED82 = D_sc04_011_801EED86 = D_sc04_011_801EED8A = 0;
    D_sc04_011_801EED2C = D_sc04_011_801EED60 = 2;
    D_sc04_011_801EED94 = 4;
    D_sc04_011_801EED58 = D_sc04_011_801EED8C = 0;
    D_sc04_011_801EEDC0 = 0x60000000;
    if (AF(o, s16, 0x70) == 0) o->param = 0x100;
    D_sc04_011_80193E94 = 2;
    AF(o, s16, 2)++;
}


void BossGaugeUpdate(StageActor *arg0) {
    s16 cur = arg0->work108;
    s32 tgt = *AF(arg0, s16 *, 0xD4);
    s32 max = *AF(arg0, s16 *, 0xD8);
    s32 half;
    s16 n;

    if (cur != tgt) {
        if (tgt < cur) {
            arg0->work108 = cur - (max * 3) / arg0->param;
            if (arg0->work108 < tgt) {
                arg0->work108 = tgt;
            }
            ((XY *)&D_sc04_011_80193E7C)->x = (arg0->work108 * arg0->param) / max;
            if (((XY *)&D_sc04_011_80193E7C)->x == 0 && tgt != 0) {
                ((XY *)&D_sc04_011_80193E7C)->x = 1;
            }
        } else {
            s16 t = arg0->work10A;
            if (cur < t) {
                arg0->work108 = cur + (max * 3) / arg0->param;
                if (tgt < arg0->work108) {
                    arg0->work108 = max;
                }
                ((XY *)&D_sc04_011_80193E7C)->x = (arg0->work108 * arg0->param) / max;
            } else if (t < max) {
                arg0->work10A = t + (max * 3) / arg0->param;
                if (max < arg0->work10A) {
                    arg0->work10A = max;
                }
                D_sc04_011_80193E88 = (arg0->work10A * arg0->param) / max;
                D_sc04_011_80193E94 = D_sc04_011_80193E88 + 2;
            }
        }
    }
    if (arg0->unkFC == 0xB) {
        u8 c = (arg0->timer++ & 1) ? 0xC0 : 0;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[2].g = c;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[0].g = c;
        ((QuadArg *)&D_sc04_011_801EED28)[1].c[3].b = c;
        ((QuadArg *)&D_sc04_011_801EED28)[1].c[2].b = c;
        ((QuadArg *)&D_sc04_011_801EED28)[1].c[1].b = c;
        ((QuadArg *)&D_sc04_011_801EED28)[1].c[0].b = c;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[3].b = c;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[2].b = c;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[1].b = c;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[0].b = c;
    }
    half = arg0->param >> 1;
    n = ((XY *)&D_sc04_011_80193E7C)->x;
    if (n < (s16)half) {
        s32 v;
        v = (n * 255) / (s16)half;
        ((QuadArg *)&D_sc04_011_801EED28)[0].p[1].x = ((QuadArg *)&D_sc04_011_801EED28)[0].p[0].x + n;
        ((QuadArg *)&D_sc04_011_801EED28)[0].p[3].x = ((QuadArg *)&D_sc04_011_801EED28)[0].p[1].x - 4;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[3].g = v;
        ((QuadArg *)&D_sc04_011_801EED28)[0].c[1].g = v;
    } else {
        s32 x;
        s16 xm;
        u8 *g;
        s32 v;
        v = ((n - (s16)half) * 255) / (s16)half;
        g = &((QuadArg *)&D_sc04_011_801EED28)[0].c[1].g;
        *g = ((QuadArg *)&D_sc04_011_801EED28)[0].c[3].g = 0xFF;
        x = (u16)((QuadArg *)&D_sc04_011_801EED28)[0].p[0].x + half;
        xm = x - 4;
        ((QuadArg *)&D_sc04_011_801EED28)[1].p[0].x = x;
        ((QuadArg *)&D_sc04_011_801EED28)[1].p[1].x = ((QuadArg *)&D_sc04_011_801EED28)[0].p[0].x + n;
        ((QuadArg *)&D_sc04_011_801EED28)[0].p[1].x = x;
        ((QuadArg *)&D_sc04_011_801EED28)[1].p[2].x = xm;
        ((QuadArg *)&D_sc04_011_801EED28)[0].p[3].x = xm;
        ((QuadArg *)&D_sc04_011_801EED28)[1].p[3].x = ((QuadArg *)&D_sc04_011_801EED28)[1].p[1].x - 4;
        ((QuadArg *)&D_sc04_011_801EED28)[1].c[3].r = -v;
        ((QuadArg *)&D_sc04_011_801EED28)[1].c[1].r = -v;
        DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc04_011_801EED28)[1]);
    }
    {
        s16 *p = &((QuadArg *)&D_sc04_011_801EED28)[2].p[3].x;
        ((QuadArg *)&D_sc04_011_801EED28)[2].p[1].x = ((QuadArg *)&D_sc04_011_801EED28)[2].p[0].x + D_sc04_011_80193E88;
        *p = ((QuadArg *)&D_sc04_011_801EED28)[2].p[1].x - 4;
    }
    DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc04_011_801EED28)[0]);
    DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc04_011_801EED28)[2]);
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

void WeakPointBurstFxMain(Effect *arg0) {
    D_sc04_011_80193ED0[arg0->state]();
}

void WeakPointBurstFxInit(Effect *o) {
    s32 i, j;
    u8 *b, *e;
    for (i = 0; i < 8; i++) {
        b = D_sc04_011_801EEDC8 + i * 0x1D0;
        AF(b, s16, 0) = 0;
        AF(b, s16, 2) = i << 9;
        AF(b, s32, 0xC) = (rand() & 0xF) << 16;
        AF(b, s32, 4) = ((rand() & 0xF) << 15) + 0x10000;
        AF(b, s32, 8) = ((rand() & 0xF) << 12) + 0x8000;
        for (j = 0; j < 16; j++) {
            e = b + 0x10 + j * 0x1C;
            AF(e, s16, 0) = 0;
            AF(e, s16, 2) = (rand() & 3) + 4;
            AF(e, s16, 8) = (j << 8) + (rand() & 0xF) * 56;
            AF(e, s16, 0xA) = (rand() & 0xF) << 8;
            AF(e, s32, 0x14) = (rand() & 0xF) << 13;
            AF(e, s32, 0xC) = ((rand() & 0xF) << 14) + 0x10000;
            AF(e, s32, 0x10) = ((rand() & 0xF) << 12) + 0x8000;
            AF(e, s16, 4) = 0x200;
            AF(e, s16, 6) = (rand() & 0xF) << 4;
            AF(e, s32, 0x18) = ((rand() & 3) << 5) + 0x40;
        }
    }
    o->state++;
}

void WeakPointBurstFxStep_1(Effect *o) {
    s32 i, j, n;
    u8 *b, *e;
    n = 0;
    for (i = 0; i < 8; i++) {
        b = D_sc04_011_801EEDC8 + i * 0x1D0;
        if (AF(b, s16, 0) == 0) AF(b, s32, 0xC) += 0x10000;
        for (j = 0; j < 16; j++) {
            e = b + 0x10 + j * 0x1C;
            switch (AF(e, s16, 0)) {
            case 0:
                AF(e, s32, 0xC) += AF(e, s32, 0x10);
                AF(e, s32, 0x14) += AF(e, s32, 0xC);
                AF(e, s16, 2)--;
                if (AF(e, s16, 2) == -1) AF(e, s16, 0)++;
                AF(e, s16, 4) += AF(e, s16, 6);
                AF(e, s16, 0xA) += 0x10;
                break;
            case 1:
                AF(e, s16, 4) += 0x80;
                AF(e, s32, 0x18) -= 8;
                if (AF(e, s32, 0x18) < 0) { AF(e, s32, 0x18) = 0; AF(e, s16, 0)++; }
                break;
            case 2:
                n++;
                break;
            }
        }
        WeakPointBurstFxDraw(o, b);
    }
    if (n == 0x80) FreeEffect(o);
}

void WeakPointBurstFxDraw(Effect *o, u8 *b) {
    Q40 q;
    SMtx m;
    SV8 pos;
    SV8 rot;
    SV8 out;
    SV8 v[4];
    s32 k;
    u8 *e;
    s32 a;
    Q40 *qp;

    PosToSVec((u8 *)o + 4, &pos);
    rot.x = 0;
    rot.y = 0;
    rot.z = AF(b, s16, 0xE);
    RotateSVectorY(AF(b, s16, 2), &rot, &rot);
    if (ProjectPoint(&pos, &pos) & ~0x1000) return;
    q.p[0].z = 3;
    q.flag = 0x12;
    q.code = 0x50000000;
    q.uv[0] = 0x870;
    q.uv[1] = 0x1A8;
    q.uv[2] = 0x88F;
    q.uv[3] = 0x1A8;
    q.uv[4] = 0x870;
    q.uv[5] = 0x1C7;
    q.uv[6] = 0x88F;
    q.uv[7] = 0x1C7;
    pos.x += rot.x;
    pos.y += rot.y;
    pos.z += rot.z;
    qp = &q;
    for (k = 0; k < 16; k++) {
        e = b + 0x10 + k * 0x1C;
        a = AF(e, s32, 0x18);
        qp->col = a | (a << 16 | a << 8);
        rot.x = rot.y = rot.z = AF(e, s16, 4);
        SetScaleMatrix(&rot, &m);
        rot.x = 0;
        rot.y = 0;
        rot.z = AF(e, s16, 0xA);
        RotateMatrixByZYX(&rot, &m);
        ApplyMatrixSV(&m, &D_sc04_011_80193ED8[0], &v[0]);
        ApplyMatrixSV(&m, &D_sc04_011_80193ED8[1], &v[1]);
        ApplyMatrixSV(&m, &D_sc04_011_80193ED8[2], &v[2]);
        ApplyMatrixSV(&m, &D_sc04_011_80193ED8[3], &v[3]);
        rot.x = 0;
        rot.y = 0;
        rot.z = AF(e, s16, 0x16);
        RotateSVectorY(AF(e, s16, 8), &rot, &out);
        out.x += pos.x;
        out.z += pos.y;
        qp->p[0].x = out.x + v[0].x;
        qp->p[0].y = out.z + v[0].y;
        qp->p[1].x = out.x + v[1].x;
        qp->p[1].y = out.z + v[1].y;
        qp->p[2].x = out.x + v[2].x;
        qp->p[2].y = out.z + v[2].y;
        qp->p[3].x = out.x + v[3].x;
        qp->p[3].y = out.z + v[3].y;
        DrawPrimFT4Screen(qp);
    }
}

void StunThrownReactionMain(u8 *arg0) {
    StartRumbleScript((s32) &D_sc04_011_80193EF8);
    D_sc04_011_80193F1C[AF(arg0, u16, 2)](arg0);
}

void StunThrownReactionStep_0(s32 arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    StunThrownReactionStep_1(arg0);
    NextObjState(arg0);
}

void StunThrownReactionStep_1(s32 arg0) {
    s16 temp_v0;

    ClearPlayerHittable();
    PlaySe(0x451);
    ShowQueuedDamageNumber(arg0);
    SetPlayerMotion(arg0, (s32) &D_sc04_011_80193F00);
    LeavePlatform(arg0);
    ResetTiltVectors(arg0);
    temp_v0 = (AF(arg0, u16, 0xF4) + 0x800) & 0xFFF;
    AF(AF(arg0, void *, 0x20), s16, 0x12) = temp_v0;
    AF(arg0, s16, 0x244) = temp_v0;
    SetObjPush(arg0, 0, 0, 0x100000);
    SetFallSpeed(arg0, -0xC0000);
    AF(arg0, u8, 0xDF) = 0;
    AF(arg0, u8, 0xDE) = 0x5A;
    PlaySe(0x7EB);
    SpawnEffect(0x3F, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    NextObjState(arg0);
}



extern u8 D_sc04_011_801E81A4;
extern u8 D_sc04_011_80194800;
extern u8 D_sc04_011_80194808;
extern u8 D_sc04_011_80194828;
extern void FrostDragonSpitLaunch();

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
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;


extern s32 FindActorByKindArg();
extern u8 D_sc04_011_801F12C8;

extern void StoreImage();


extern s32 FrostDragonPlaceGlowOnModel(s32 arg0, s32 arg1);
extern s32 D_sc04_011_801EFD1C;
extern void FrostDragonSpawnColorPuffs(void);
extern s32 FrostDragonSetDefeatModel(StageActor *arg0);
extern u16 D_sc04_011_801948D8[];

extern void SetVelFromPushKeepAxes();
extern void MoveObjByVel();
extern void AddFallSpeedLimited();
extern void ApplyFallSpeed();
extern s32 func_801535F4();
extern void ClearObjPush();
extern u16 D_sc04_011_801EFD24;
extern s32 FrostDragonClampDamage();
extern void ShowDamage();
s32 FrostDragonStartFlash(void);
extern u8 D_sc04_011_80194A68;

void StunThrownReactionStep_2(s32 arg0) {
    s32 r;
    u8 t;

    ClearPlayerHittable(arg0);
    if (AF(arg0, u8, 0xDF) == 0) {
        SetVelFromPushKeepAxes(arg0);
        MoveObjByVel(arg0);
        AddFallSpeedLimited(arg0, 0x18000);
        ApplyFallSpeed(arg0);
    }
    r = func_801535F4(arg0);
    switch (r) {
    case 0:
        break;
    case 1:
    case 2:
        if (AF(arg0, s32, 0x34) > 0 && AF(arg0, u8, 0xDF) == 0) {
            AF(arg0, u8, 0xDF) = 1;
            ClearObjPush(arg0);
        }
        break;
    }
    t = AF(arg0, u8, 0xDE);
    AF(arg0, u8, 0xDE) = (u8)(t + 0xFF);
    if (t == 0) {
        StunReactionDamage_1(arg0);
        EnterPlayerStanding(arg0);
        Ability_EndOnHit(arg0);
    }
}

s32 StunReactionDamage_1(s32 arg0) {
    StartRumbleScript((s32) &D_80062C04);
    DamagePlayerHp(arg0, (s32) AF(arg0, s16, 0xF2));
    AF(arg0, u8, 0xA8) = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void StunReactionMain(u8 *arg0) {
    StartRumbleScript((s32) &D_sc04_011_80193F28);
    D_sc04_011_80193F4C[AF(arg0, u16, 2)](arg0);
}

void StunReactionStep_0(s32 arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    StunReactionStep_1(arg0);
    NextObjState(arg0);
}

void StunReactionStep_1(s32 arg0) {
    ClearPlayerHittable(arg0);
    PlaySe(0x451);
    ShowQueuedDamageNumber(arg0);
    SetPlayerMotion(arg0, (s32) &D_sc04_011_80193F30);
    AF(arg0, u8, 0xDE) = 0x5A;
    PlaySe(0x7EB);
    SpawnEffect(0x3F, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    SetPlayerEvent100(arg0);
    NextObjState(arg0);
}

void StunReactionStep_2(s32 arg0) {
    u8 temp_v1;

    ClearPlayerHittable(arg0);
    temp_v1 = AF(arg0, u8, 0xDE);
    AF(arg0, u8, 0xDE) = (u8) (temp_v1 + 0xFF);
    if (temp_v1 == 0) {
        StunReactionDamage_2(arg0);
        EnterPlayerStanding(arg0);
        Ability_EndOnHit(arg0);
        return;
    }
    SetPlayerEvent100(arg0);
}

s32 StunReactionDamage_2(s32 arg0) {
    StartRumbleScript((s32) &D_80062C04);
    DamagePlayerHp(arg0, (s32) AF(arg0, s16, 0xF2));
    AF(arg0, u8, 0xA8) = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void IceBlockFxMain(Effect *arg0) {
    D_sc04_011_80193F84[arg0->state]();
}

void IceBlockFxInit(Effect *arg0) {
    V4 v;
    WMtx m;
    ModelObj *o;

    o = (u8 *)func_800D21C4(arg0, &D_sc04_011_80193F58, 0x2B);
    arg0->model = o;
    if (o != 0) {
        AF(o, s16, 0x28) = 0x224;
        AF(o, s16, 0x2A) = 0x1A8;
        o->scale.vy = 0x3000;
        o->scale.vx = 0x3000;
        o->rot.vz = -0x400;
        o->flags = 0xC080;
        o->unk04 |= 0x48000000;
        IceBlockFxStoreOffset(arg0);
        IceBlockFxFollowOwner(arg0);
        arg0->arg0 = 0;
        arg0->arg1 = 0;
        SetObjTimer(arg0, 0x5A);
        arg0->state++;
        return;
    }
    FreeEffect(arg0);
}

void IceBlockFxStep_1(Effect *arg0) {
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    ModelObj *temp_s6;

    temp_s6 = arg0->model;
    IceBlockFxFollowOwner((s32) arg0);
    temp_v0 = (s32)arg0->arg1;
    if (temp_v0 == 0) {
        var_a0 = D_sc04_011_80193F94[arg0->arg0];
        if (var_a0 == 0) {
            arg0->arg1 = 0x20;
            arg0->arg0 = 0;
            var_a0 = D_sc04_011_80193F94[0];
        }
        QueueImage(var_a0);
        arg0->arg0 = (s32) (arg0->arg0 + 1);
    } else {
        arg0->arg1 = temp_v0_2 = temp_v0 - 1; if ((temp_v0_2 == 0) && (arg0->timer != 0)) {
            PlaySe(0x7EC);
        }
    }
    temp_s5 = arg0->timer;
    if (temp_s5 == 1) {
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ temp_s5, /* extra? */ 0);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 2, /* extra? */ 0);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 3, /* extra? */ 0);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 4, /* extra? */ 0);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 5, /* extra? */ 0);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ temp_s5, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 2, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 3, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 4, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 5, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ temp_s5, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 2, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 3, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 4, /* extra? */ temp_s5);
        SpawnEffect(0x40, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 5, /* extra? */ temp_s5);
        func_sc04_011_8017F8D0((s32) &D_sc04_011_80193F7C);
        PlaySe(0x7F4);
        temp_s6->unk04 = (s32) ((s32)temp_s6->unk04 | 0x80000000);
    }
    if ((TickObjTimer((s32) arg0) != 0) && (IceBlockFxFadeColor((s32) &D_sc04_011_80193F7C) != 0)) {
        ClearEffectKind(0x40);
        FreeEffect((s32) arg0);
    }
}

void IceBlockFxStoreOffset(s32 *arg0) {
    arg0[4] = arg0[1];
    arg0[5] = arg0[2];
    arg0[6] = arg0[3];
}

void IceBlockFxFollowOwner(Effect *arg0) {
    s32 t = (s32)arg0->owner;
    arg0->pos[0].w = arg0->vel[0].w;
    arg0->pos[1].w = arg0->vel[1].w;
    arg0->pos[2].w = arg0->vel[2].w;
    ObjLocalToWorld16(t, (u8 *)arg0 + 4);
}

void IceShardFxMain(Effect *arg0) {
    D_sc04_011_80193FBC[arg0->state]();
}

void IceShardFxInit(Effect *o) {
    SV8 a;
    SV8 r;
    WMtx m;
    V4 v;
    u8 *p;
    ModelObj *w;
    s16 *q;
    s32 i;

    p = (u8 *)o->owner;
    w = (u8 *)AllocSprite16To3E();
    o->model = w;
    if (w != 0) {
        InitNullSprite(w);
        w->unk04 |= 0x80000000;
        PosToSVec(p + 4, &a);
        SVecToPos(&a, (u8 *)o + 4);
        w->scale.vx = w->scale.vy = w->scale.vz = D_sc04_011_80194008[(s32)o->arg1];
        v = D_sc04_011_80193FF8;
        r = D_sc04_011_80193FC8[o->arg0];
        if ((s32)o->arg1 != 0) {
            r.x += (rand() & 0x3F) * 16 - 0x200;
            r.y += (rand() & 0x3F) * 16 - 0x200;
            r.z += (rand() & 0x3F) * 16 - 0x200;
            v.x = ((rand() & 0x1F) - 0x10) << 16;
            v.y = ((rand() & 0x1F) - 0x10) << 16;
            v.z = ((rand() & 0x1F) - 0x10) << 16;
        }
        RotMatrixZYX(&r, &m);
        ApplyMatrixLV(&m, &v, &v);
        o->vel[0].w = v.x;
        o->vel[1].w = v.y;
        o->vel[2].w = v.z;
        o->mtx.t[0] = ((rand() & 0x1F) - 0x10) * 11;
        o->mtx.t[1] = ((rand() & 0x1F) - 0x10) * 11;
        o->mtx.t[2] = ((rand() & 0x1F) - 0x10) * 11;
        q = (s16 *)((u8 *)o + 0x38);
        for (i = 0; i < 3; i++) {
            *q++ = (rand() & 0x7F) - 0x40;
            *q++ = (rand() & 0x7F) - 0x40;
            *q++ = (rand() & 0x7F) - 0x40;
        }
        SetObjTimer(o, 2);
        o->state++;
    } else {
        FreeEffect(o);
    }
}

void IceShardFxStep_1(Effect *arg0) {
    IceShardFxDraw(arg0);
    IceShardFxMove(arg0);
    if (TickObjTimer(arg0) != 0) {
        arg0->vel[0].w = (s32) ((s32) arg0->vel[0].w >> 2);
        arg0->vel[1].w = (s32) ((s32) arg0->vel[1].w >> 2);
        arg0->vel[2].w = (s32) ((s32) arg0->vel[2].w >> 2);
        SetObjTimer(arg0, 0x40);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void IceShardFxStep_2(Effect *arg0) {
    IceShardFxDraw(arg0);
    IceShardFxMove(arg0);
    if (TickObjTimer(arg0) != 0) {
        FreeEffect(arg0);
    }
}

s32 IceShardFxDraw(Effect *arg0) {
    DrawPrimF3AtAxes(arg0, (s32) &D_sc04_011_80193F64);
}

void DrawPrimF3AtAxes(Effect *o, u8 *p) {
    WMtx m;
    SV8 v;
    ModelObj *q;

    q = o->model;
    AF(p, s32, 0x1C) = 0x50000000;
    SetScaleMatrix((u8 *)q + 0x18, &m);
    RotateMatrixBy((u8 *)q + 0x10, &m);
    PosToSVec((u8 *)o + 4, &v);
    SetMatrixTrans(&v, &m);
    DrawPrimF3(p, &m);
    m.t[0] += o->mtx.m[0][0];
    m.t[1] += o->mtx.m[0][1];
    m.t[2] += o->mtx.m[0][2];
    DrawPrimF3(p, &m);
    SetMatrixTrans(&v, &m);
    m.t[0] += o->mtx.m[1][0];
    m.t[1] += o->mtx.m[1][1];
    m.t[2] += o->mtx.m[1][2];
    DrawPrimF3(p, &m);
    SetMatrixTrans(&v, &m);
    m.t[0] += o->mtx.m[2][0];
    m.t[1] += o->mtx.m[2][1];
    m.t[2] += o->mtx.m[2][2];
    DrawPrimF3(p, &m);
}

void IceShardFxMove(Effect *arg0) {
    ModelObj *p;
    arg0->pos[0].w += arg0->vel[0].w;
    arg0->pos[1].w += arg0->vel[1].w;
    arg0->pos[2].w += arg0->vel[2].w;
    p = arg0->model;
    p->rot.vx += arg0->mtx.t[0];
    p->rot.vy += arg0->mtx.t[1];
    p->rot.vz += arg0->mtx.t[2];
}

void func_sc04_011_8017F8D0(u8 *arg0) {
    AF(arg0, s32, 0) = 0x80404080;
}

s32 IceBlockFxFadeColor(u8 *p) {
    s32 t;
    s16 v;

    t = p[3] - 2;
    p[3] = t;
    if (t & 0xFF) {
    if (D_800B99DA & 1) {
        v = (u8)t;
    } else {
        v = (u8)t + 0x40;
    }
    if (v > 0x100) {
        v = 0xFF;
    }
    p[2] = v;
    if (v < p[0]) {
        p[0] = v;
    }
    if (v < p[1]) {
        p[1] = v;
    }
    return 0;
    }
    return 1;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc04_011_8019429C[arg0->unk15]();
}

s32 RoomEntryStep_0(SceneTask *arg0, s32 arg1, s32 arg2) {
    D_8011F9C4 = 1;
    PlaySoundId(6, 0, arg2);
    StartRoomEntryAction();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc04_011_801942A4[arg0->unk15]();
}

s32 RoomExitStep_1_0(SceneTask *arg0) {
    StartRoomExitAction_1();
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

void RoomExitStep_1_2(void) {
    func_800D1EBC();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc04_011_801942B0[arg0->unk15]();
}

s32 RoomExitStep_2_0(SceneTask *arg0) {
    StartRoomExitAction_2();
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_2_1(void) {
    return 0;
}

s32 RoomExitStep_2_2(SceneTask *arg0) {
    PlaySoundId(0x1C, 0);
    ClearTimeChime();
    PlaySoundId(0x1D, 0);
    func_800D0C48(1);
    func_800D1E28();
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

void RoomExitStep_2_3(void) {
    func_800D1EBC();
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc04_011_801942C8[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_0(s32 arg0) {
    BumpSub2Copy(arg0);
}

void RoomEntryActionEnd(u8 *arg0) {
    if (AF(arg0, s16, 0xA) >= -0x7A2) {
        NextPlayerActionHandler((s32) arg0);
    }
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc04_011_801942C0, 0x01000000);
}

void StartRoomExitAction_1(void) {
    StartPlayerActionScript((s32) &D_sc04_011_801942D0, 0x01000000);
}

void RoomExitActionMain(u8 *arg0) {
    D_sc04_011_801942E4[AF(arg0, u8, 0x216)]();
}

s32 FrostDragonSegmentSetTargetRot(s32 arg0, s32 arg1);
s32 FrostDragonClearSegmentModes(void);
extern void FrostDragonRestoreFrontSegments();
extern void FrostDragonClearPosed();
extern s32 MoveImage();
s32 SpawnImpactPuff(u8 *p, s32 *q, s32 c);
extern u8 D_sc04_011_801EFD81;
extern SV4 D_sc04_011_801EBE44[];
void WaveStripColors(StageActor *a0, s32 a);
void WaveStripDraw(StageActor *arg0, SV4 *p, SV4 *q, s32 ang0);

extern s32 D_sc04_011_801EFCA8[];
extern s32 D_sc04_011_801EFCF8[];
extern u8 *ArenaPostShapeFindSlot();
extern CV D_sc04_011_801ED9A8;
extern void func_8001CD50();
extern SV8 D_sc04_011_801ED9AC;

extern void FrostDragonGrowDefeatGlows();
extern void FrostDragonFreeDefeatGlows();
extern void ArenaRuinClear();
extern void DrawFadeWhite();
s32 FrostDragonSegmentSetTargetYaw(s32 arg0, s32 arg1);
extern s16 D_sc04_011_801EFD44;
extern s16 D_sc04_011_801EFD48;
extern s16 D_sc04_011_801EFD4C;
extern void DrawPrimG4Screen();

extern s16 g_PlayerHitFacing;
extern u8 D_sc04_011_801948A8;
extern void ArenaRuinRebound();
extern s16 D_800B9AB0;
extern s16 D_800B9AB2;
extern s32 SquareRoot0();
extern s32 ratan2();

extern void FrostDragonRestoreAllSegments();
extern void FrostDragonStartTrail();
void FrostDragonSpitAimAtTarget(StageActor *o);
s32 FrostDragonSpitLand(StageActor *arg0);
extern s32 FrostDragonSpitFlightHit();

void RoomExitActionStep_0(s32 arg0) {
    s32 i;
    StageActor *p;

    func_80175454();
    BumpSub2Copy(arg0);
    for (i = 0; i < 0x60; i++) {
        p = (u8 *)&g_Actors + i * 0x10C;
        if (*(u16 *)p == 0x3AF) {
            NextState(p);
        }
    }
    RoomExitActionStep_1(arg0);
}

void RoomExitActionStep_1(s32 arg0) {
    if (FindActorByKind(0x3AF) == 0) {
        D_800AE6BD += 1;
        NextPlayerActionHandler(arg0);
    }
}

void StartRoomExitAction_2(void) {
    StartPlayerActionScript((s32) &D_sc04_011_801942DC, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    g_CameraAngleTarget = 0x2AA;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void func_sc04_011_8017FF04(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x2EE;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x96;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
}

s32 FrostDragonSelectAltCamera(void) {
    s32 temp_v0;

    D_80126E6C = 0x190;
    D_80126E74 = 0x258;
    D_80126E80 = -0xE3;
    D_80126E82 = 0x400;
    D_80126E84 = 0;
    D_80126E8E = 0;
    D_80126E90 = 0x20;
    D_80126E92 = 0;
    SetCameraUpdateOf((s32) &g_AltCameras, (s32) RoomCameraUpdate, 2);
    SnapCamera((s32) &g_AltCameras);
    RoomCameraUpdate((s32) &g_AltCameras);
    temp_v0 = SelectCamera(1);
    D_80126F00 = 0;
    return temp_v0;
}

s32 SelectCamera_0(void) {
    return SelectCamera(0);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc04_011_8019433C[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    SV8 v;
    u8 *a;

    v = *(SV8 *)&g_CameraFocus;
    if (v.z > 0x1500) {
        *(SV8 *)&D_801274E8 = v;
        g_CameraProjTarget = 0x12C;
        g_CameraDistTarget = 0x2EE;
        g_CameraAngleTarget = 0x155;
        D_8012696A = 0x800;
        D_8012696C = 0;
        g_CameraOfsTarget = 0;
        D_80126978 = -0x96;
        D_8012697A = 0;
        SetCameraUpdate(RoomCameraUpdate, 1);
    } else {
        if (v.z > 0x900) {
            a = &D_sc04_011_80194328;
        } else if (v.x > 0x440) {
            a = &D_sc04_011_80194314;
        } else if (v.z > 0x340) {
            a = &D_sc04_011_80194300;
        } else {
            a = &D_sc04_011_801942EC;
        }
        RoomCameraLoadTargets(a);
    }
    if (v.y > -0x680) {
        v.y = -0x680;
    }
    EaseCameraAroundPoint(arg0, &v);
}

void CameraDistNear(void) {
    AF(g_ActiveCamera, s32, 0x14) = 0x2EE;
}

void CameraDistFar(void) {
    AF(g_ActiveCamera, s32, 0x14) = 0x4B0;
}

void RoomCameraMode_1(Camera *o) {
    SV8 v;

    v = *(SV8 *)&g_CameraFocus;
    if (v.x < 0x340) {
        v.x = 0x340;
    }
    if (v.x > 0x6C0) {
        v.x = 0x6C0;
    }
    if (v.z < 0x1580) {
        v.z = 0x1580;
    }
    if (v.z > 0x1800) {
        v.z = 0x1800;
    }
    if (AF(&D_801274E8, s16, 2) != -0x782) {
        AF(&D_801274E8, s16, 2) = EaseValue(AF(&D_801274E8, s16, 2), -0x782, 0x10);
    }
    v.y = AF(&D_801274E8, s16, 2);
    EaseCameraAroundPoint(o, &v);
}

void RoomCameraMode_2(Camera *arg0) {
    s32 sp10;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;

    temp_v1 = arg0->unkA0;
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_v0 = (u16)arg0->angleTo.vy + 2;
        arg0->angleTo.vy = (u16) temp_v0;
        arg0->angle.vy = temp_v0;
        if (temp_v0 >= 0x801) {
            arg0->unkA0 = 1;
        }
        break;
    case 1:
        temp_v0_2 = (u16)arg0->angleTo.vy - 2;
        arg0->angleTo.vy = (u16) temp_v0_2;
        arg0->angle.vy = temp_v0_2;
        if (temp_v0_2 < 0x400) {
            arg0->unkA0 = 0;
        }
        break;
    }
    FrostDragonGetHeadPos((s32) &sp10);
    EaseCameraAroundPoint((s32) arg0, (s32) &sp10);
}

void EaseCameraAroundPoint(Camera *o, s16 *v) {
    WMtx m;
    SV8 s;
    SV8 r;

    o->proj = (s16)EaseValue(AF(o, s16, 8), AF(o, s16, 0xC), 10);
    o->dist = (s16)EaseValue(AF(o, s16, 0x10), AF(o, s16, 0x14), 10);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 10);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 10);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 10);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    o->base.vrx = o->ofs.x + v[0];
    o->base.vry = o->ofs.y + v[1];
    o->base.vrz = o->ofs.z + v[2];
    RotMatrixZYX((u8 *)o + 0x18, &m);
    m.t[0] = o->ofs.x + v[0];
    m.t[1] = o->ofs.y + v[1];
    m.t[2] = o->ofs.z + v[2];
    s.x = 0;
    s.y = 0;
    s.z = o->dist;
    LocalToWorld(&m, &s, &r);
    o->base.vpx = r.x;
    o->base.vpy = r.y;
    o->base.vpz = r.z;
}

void RoomCameraLoadTargets(u8 *a) {
    g_CameraProjTarget = AF(a, s16, 0);
    g_CameraDistTarget = AF(a, s16, 2);
    g_CameraAngleTarget = AF(a, s16, 4);
    D_8012696A = AF(a, s16, 6);
    D_8012696C = AF(a, s16, 8);
    g_CameraOfsTarget = AF(a, s16, 0xC);
    D_80126978 = AF(a, s16, 0xE);
    D_8012697A = AF(a, s16, 0x10);
}

s32 FrostDragonFinishInit(StageActor *arg0) {
    return SetState(arg0, 1);
}

void FrostDragonEnterWaitIntro(o)
    StageActor *o;
{
    FrostDragonSetScript(o, &D_sc04_011_801DEC6C);
    SetState(o, 2);
}

void FrostDragonWaitIntroCall_2(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->timer = 0x40;
    PlaySoundId(0x7F2, 0, arg2);
}

s32 FrostDragonWaitIntroWait_1(Mover *o) {
    if (TickTimer(o) != 0) {
        return 1;
    }
    if ((o->timer & 0xF) == 0) {
        StartCameraShake(&D_sc04_011_80190B88);
    }
    return 0;
}

extern u8 D_sc04_011_80194460;
void BossCoverSetBreak(s32 arg0);
void FrostDragonWaitIntroCall_3(StageActor *o) {
    s32 t;
    D_sc04_011_801EFD40 = (D_sc04_011_801EFD40 | 0x20) & 0xFFF7;
    FrostDragonStartSwim(o, &D_sc04_011_80194460);
    t = D_sc04_011_801EFCA0;
    o->timer = 0x20;
    BossCoverSetBreak(t);
}

void FrostDragonWaitIntroWait_2(Mover *arg0) {
    FrostDragonSwimStep(arg0, -0x40);
    FrostDragonAimAtTarget(arg0);
    TickTimer(arg0);
}

s32 FrostDragonWaitIntroWait_3(StageActor *o) {
    if (FrostDragonSwimStep(o, -0x40) != 0) {
        return 1;
    }
    FrostDragonAimAtTarget(o);
    return 0;
}

void FrostDragonWaitIntroCall_4(StageActor *arg0) {
    FrostDragonStartCircle(arg0);
    FrostDragonStartPitchWobble(arg0);
    arg0->work100 = 0;
    arg0->timer = 0x70;
}

s32 FrostDragonWaitIntroWait_4(Mover *o) {
    u8 *t = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
    s32 v;
    s16 a;
    s16 b;

    v = AF(AF(t, u8 *, 0x20), u16, 0x12) & 0xFFF;
    a = v >= 0x800 ? v | 0xF000 : v;
    FrostDragonSwimCircle(o);
    v = AF(AF(t, u8 *, 0x20), u16, 0x12) & 0xFFF;
    b = v >= 0x800 ? v | 0xF000 : v;
    if ((a < -0x200 && b >= -0x200) || (a > -0x200 && b <= -0x200)) {
        PlaySoundId(0x9C3, 0);
    }
    StepAngleToward(0, AF(t, s32, 0x20) + 0x14, 0xFFC0);
    if (TickTimer(o) != 0) {
        return AF(AF(t, u8 *, 0x20), s16, 0x14) == 0;
    }
    return 0;
}

void FrostDragonWaitIntroCall_5(StageActor *arg0) {
    FrostDragonStartSwim(arg0, (s32) &D_sc04_011_80194468);
    arg0->timer = 0x10;
    PlaySoundId(0x9C3, 0);
}

s32 FrostDragonWaitIntroWait_5(StageActor *o) {
    if (FrostDragonSwimStep(o, 0x20) != 0) {
        return 1;
    }
    FrostDragonAimAtTarget(o);
    return 0;
}

extern u8 D_sc04_011_801DECA4;
void FrostDragonWaitIntroCall_6(StageActor *o) {
    D_sc04_011_801EFD40 &= 0xFFFB;
    FrostDragonRestoreAllSegments(o);
    o->pos[0].h.i = -0x40;
    o->pos[2].h.i = 0x40;
    o->pos[1].h.i = -0x200;
    FrostDragonSetScript(o, &D_sc04_011_801DECA4);
}

s32 func_sc04_011_801809D4(StageActor *arg0) {
    return arg0->animTimer == 0;
}

void FrostDragonWaitIntroCall_7(StageActor *arg0) {
    FrostDragonSelectAltCamera();
    ShowBossNameSC4011(3);
    arg0->timer = 0xC0;
    arg0->unk84 = 0x28;
}

s32 FrostDragonWaitIntroWait_6(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    u16 temp_v0_2;

    temp_v0_2 = (u16)arg0->unk84 - 1;
    arg0->unk84 = temp_v0_2;
    if ((s16) temp_v0_2 == 0x14) {
        PlaySoundId(0x9C2, 0, arg2);
    }
    if ((s16) arg0->unk84 == 0) {
        PlaySoundId(0x9C4, 0);
        arg0->unk84 = 0x28U;
    }
    temp_v0 = TickTimer((s32) arg0);
    if (temp_v0 != 0) {
        SelectCamera_0();
        func_sc04_011_8018FC84();
    }
    return temp_v0;
}

void FrostDragonEnterSwimChase(StageActor *o) {
    u16 f;
    AF(o, s16, 0xF4) = 0;
    FrostDragonStartSwim(o, &D_sc04_011_80194470);
    FrostDragonStartPitchWobble(o);
    f = D_sc04_011_801EFD40;
    AF(o, s16, 0xE0) = 0x10;
    AF(o, s16, 0xF2) = 0;
    D_sc04_011_801EFD40 = f | 0x200;
    SetState(o, 3);
    o->stateCount = 3;
}

void FrostDragonSwimChase(StageActor *o) {
    typedef struct { u8 p0[0x34]; u16 st; u8 p1[0xF2 - 0x36]; u16 f2; u16 f4; } ObjS;
    SV8 s;
    Player *pl = &g_Player;
    u8 *e;
    s16 a;
    s16 b;
    s16 n;

    if (o->stateCount == 4) {
        e = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
        a = AF(AF(e, u8 *, 0x20), u16, 0x12) & 0xFFF;
        if (a >= 0x800) {
            a |= 0xF000;
        }
        FrostDragonSwimCircle(o);
        b = AF(AF(e, u8 *, 0x20), u16, 0x12) & 0xFFF;
        if (b >= 0x800) {
            b |= 0xF000;
        }
        if ((a < -0x200 && b >= -0x200) || (a > -0x200 && b <= -0x200)) {
            PlaySoundId(0x9C3, 0);
        }
        if (TickTimer(o) != 0) {
            s.x = (u16)pl->pos[0].h.i;
            s.y = (u16)pl->pos[1].h.i - 0x50;
            s.z = (u16)pl->pos[2].h.i;
            FrostDragonStopPitchWobble(o);
            FrostDragonSetSwimTarget(o, &s);
            AF(o, s16, 0xE0) = 0x10;
            o->stateCount = 0;
        }
        return;
    }
    if (FrostDragonSwimStep(o, 0) != 0) {
        switch (o->stateCount) {
        case 0:
            AF(o, u16, 0xF4)++;
            AF(o, u16, 0xF2)++;
            o->stateCount++;
            PlaySoundId(0x992, 0);
            break;
        case 1:
            {
                ObjS *q = (ObjS *)o;
                D_sc04_011_801EFD40 &= 0xFFFE;
                q->f4 += 1 + (q->f2 & 1);
                q->st++;
            }
            break;
        case 2:
            if (o->hp == 0) {
                FrostDragonEnterArenaBreak(o);
                return;
            }
            AF(o, s16, 0xF4) = 0;
            FrostDragonStartPitchWobble(o);
            o->stateCount = 3;
            break;
        case 3:
            FrostDragonStartCircle(o);
            FrostDragonStartPitchWobble(o);
            o->timer = 0x80;
            o->work100 = 0;
            o->stateCount = 4;
            return;
        }
        FrostDragonSetSwimTarget(o, &((SV8 *)&D_sc04_011_80194470)[AF(o, s16, 0xF4)]);
        AF(o, s16, 0xE0) = 0x10;
        return;
    }
    n = AF(o, s16, 0xE0);
    if (n != 0) {
        AF(o, s16, 0xE0) = n - 1;
    } else {
        FrostDragonAimAtTarget(o);
        AF(o, s16, 0xE0) = 0x10;
    }
    if (o->stateCount == 0 && !(D_sc04_011_801EFD40 & 1)) {
        e = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
        if ((u16)(((u16)o->work106 & 0xFFF) - (AF(AF(e, u8 *, 0x20), u16, 0x12) & 0xFFF) - 0x180) > 0xD00) {
            D_sc04_011_801EFD40 |= 1;
            PlaySoundId(0x7E3, 0);
        }
    }
}

s32 FrostDragonEnterArenaBreak(StageActor *arg0) {
    void *temp_v1;

    temp_v1 = D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
    AF(temp_v1, s16, 6) = 0x640;
    AF(temp_v1, s16, 0xA) = -0x980;
    AF(temp_v1, s16, 0xE) = 0x240;
    AF(AF(temp_v1, void *, 0x20), s16, 0x12) = 0x600;
    AF(AF(temp_v1, void *, 0x20), s16, 0x10) = 0;
    arg0->workFE = 0;
    FrostDragonAlignBody();
    AF(arg0, s16, 0xF4) = 0;
    AF(arg0, s16, 0xF2) = 0;
    FrostDragonSetSwimTarget(arg0, (s32) &D_sc04_011_80194490);
    D_sc04_011_801EFD40 &= 0xFDFF;
    return SetState(arg0, 4);
}

void FrostDragonArenaBreak(StageActor *o) {
    s32 i;
    s32 *p;
    u16 n;

    if (o->stateCount < 4) {
        if (FrostDragonSwimStep(o, 0x30) != 0) {
            switch (o->stateCount) {
            case 0:
                o->unk84 = 0;
            case 1:
                n = AF(o, u16, 0xF4) + 1;
                AF(o, u16, 0xF4) = n;
                FrostDragonSetSwimTarget(o, &D_sc04_011_80194490 + (s16)n * 8);
                o->stateCount++;
                break;
            case 2:
                ArenaRockBreak(D_sc04_011_801EFCA4);
                AF(o, s16, 0xF2) = 0x20;
                FrostDragonSetSwimTarget(o, &D_sc04_011_80194470);
                o->stateCount++;
                SpawnActor(0x3D8, o);
                break;
            case 3:
                FrostDragonStartCircle(o);
                FrostDragonStartPitchWobble(o);
                o->work100 = 0;
                o->timer = 8;
                o->stateCount++;
                FrostDragonSpawnArena(o);
                break;
            }
        } else {
            FrostDragonAimAtTarget(o);
            if (o->stateCount == 1) {
                if (++o->unk84 == 0x50) {
                    PlaySoundId(0x992, 0);
                }
            }
        }
    } else {
        FrostDragonSwimCircle(o);
        StepAngleToward(0, AF(D_sc04_011_801EFC4C[D_sc04_011_801EFD20], s32, 0x20) + 0x14, 0x40);
        switch (o->stateCount) {
        case 4:
            if (TickTimer(o) != 0) {
                AF(o, s16, 0xF2) = 0xC0;
                for (i = 0x10, p = D_sc04_011_801EFCE8; i < 0x14; i++) {
                    FloorTileRelease(*p++);
                }
                o->stateCount = 5;
            }
            break;
        case 5:
            if (AF(o, s16, 0xF2) == 0) {
                FrostDragonEnterCircleChase(o);
            }
            break;
        }
    }
    if (AF(o, s16, 0xF2) != 0) {
        if ((AF(o, u16, 0xF2) & 0xF) == 0) {
            StartCameraShake(&D_sc04_011_80190B88);
        }
        AF(o, u16, 0xF2)--;
    }
}

s32 FrostDragonEnterCircleChase(StageActor *arg0) {
    AF(arg0, s16, 0xF4) = 0;
    FrostDragonStartSwim(arg0, (s32) &D_sc04_011_801944A8);
    FrostDragonStopPitchWobble(arg0);
    AF(arg0, s16, 0xF2) = 0;
    FrostDragonClearTargets();
    return SetState(arg0, 5);
}

void FrostDragonCircleChase(StageActor *o) {
    SV8 v;
    Player *p = &g_Player;
    s16 t;

    if (FrostDragonSwimStep(o, 0) != 0) {
        switch (o->stateCount) {
        case 0:
        case 2:
            if (AF(o, s16, 0xF2) != 0) {
                FrostDragonEnterCorridorRun(o);
            } else {
                v.x = (u16)p->pos[0].h.i;
                v.y = (u16)p->pos[1].h.i - 0x50;
                v.z = (u16)p->pos[2].h.i;
                FrostDragonSetSwimTarget(o, &v);
                o->stateCount++;
            }
            break;
        case 1:
        case 3:
            AF(o, u16, 0xF4) = (AF(o, u16, 0xF4) + 1) & 1;
            FrostDragonSetSwimTarget(o, &D_sc04_011_801944A8 + AF(o, u16, 0xF4) * 8);
            o->stateCount = (o->stateCount + 1) & 3;
            PlaySoundId(0x992, 0);
            break;
        }
    } else {
        FrostDragonAimAtTarget(o);
    }
    t = AF(o, s16, 0xF2);
    if (t == 0 && p->pos[2].h.i >= 0xA01 && p->pos[1].h.i >= -0x73F) {
        AF(o, s16, 0xF2) = t + 1;
    }
}

void FrostDragonEnterCorridorRun(StageActor *o) {
    SV8 v;

    AF(o, s16, 0xF4) = 0;
    v.x = 0x500;
    v.y = -0xE00;
    v.z = D_sc04_011_801944B8[0] + 0x200;
    FrostDragonStartSwim(o, &v);
    FrostDragonClearTargets();
    SetState(o, 6);
    o->stateCount = 3;
}

void FrostDragonCorridorRun(StageActor *o) {
    SV8 s;
    Player *pl = &g_Player;
    s16 n;
    u16 t;
    typedef struct { u8 pad[0x34]; s16 state; } ObjS;

    if (o->stateCount != 7) {
        if (FrostDragonSwimStep(o, 0) != 0) {
            switch (o->stateCount) {
            case 0:
                FrostDragonDropCorridorStep(o);
                StartCameraShake(&D_sc04_011_80190B88);
                s.x = 0x500;
                s.y = -0xB00;
                s.z = D_sc04_011_801944B8[AF(o, s16, 0xF4)] - 0x100;
                FrostDragonSetSwimTarget(o, &s);
                ((ObjS *)o)->state = 1;
                if (GroundDistSqToPlayer(D_sc04_011_801EFC4C[D_sc04_011_801EFD20]) < 0x24000) {
                    PlaySoundId(0x992, 0);
                }
                break;
            case 1:
                if ((s16)++AF(o, u16, 0xF4) >= 8) {
                    FrostDragonClearSegmentModes();
                    ((ObjS *)o)->state = 6;
                    D_sc04_011_801EFD40 |= 8;
                } else {
                    s.x = 0x500;
                    s.y = -0xB00;
                    t = D_sc04_011_801944B8[AF(o, s16, 0xF4)];
                    s.z = t + 0x580;
                    if ((s16)D_sc04_011_801944B8[AF(o, s16, 0xF4)] + 0xE0 < pl->pos[2].h.i) {
                        s.z = t + 0x280;
                    }
                    FrostDragonSetSwimTarget(o, &s);
                    o->stateCount = 2;
                }
                break;
            case 2:
                s.x = 0x600;
                s.y = -0xB00;
                s.z = D_sc04_011_801944B8[AF(o, s16, 0xF4)] + 0x180;
                FrostDragonSetSwimTarget(o, &s);
                o->stateCount = 3;
                break;
            case 3:
                s.x = 0x500;
                s.y = -0x700;
                s.z = D_sc04_011_801944B8[AF(o, s16, 0xF4)];
                D_sc04_011_801EFD18 = SpawnSegmentShadow(D_sc04_011_801EFC4C[D_sc04_011_801EFD20], &s);
                FrostDragonSetSwimTarget(o, &s);
                o->unk84 = 0;
                o->stateCount = 4;
                break;
            case 4:
                FrostDragonDropCorridorStep(o);
                StartCameraShake(&D_sc04_011_80190B88);
                if (D_sc04_011_801EFD18 != 0) {
                    FreeShadow(D_sc04_011_801EFD18);
                    D_sc04_011_801EFD18 = 0;
                }
                FrostDragonSetSwimTarget(o, &D_sc04_011_801944C8);
                o->stateCount = 5;
                break;
            case 5:
                FrostDragonStartCircle(o);
                FrostDragonStartPitchWobble(o);
                o->work100 = 0;
                n = ++AF(o, u16, 0xF4);
                if ((s16)D_sc04_011_801944B8[n] + 0xC0 < pl->pos[2].h.i || n == 7) {
                    o->timer = 0x18;
                } else {
                    o->timer = 0x90;
                }
                o->stateCount = 7;
                break;
            case 6:
                break;
            }
            return;
        }
        FrostDragonAimAtTarget(o);
        if (o->stateCount == 4 && o->unk84 == 0) {
            if (GroundDistSqToPlayer(D_sc04_011_801EFC4C[D_sc04_011_801EFD20]) < 0x24000) {
                if (D_80126B62 - AF(D_sc04_011_801EFC4C[D_sc04_011_801EFD20], s16, 0xA) < 0x180) {
                    PlaySoundId(0x992, 0);
                    o->unk84 = 1;
                }
            }
        }
    } else {
        FrostDragonSwimCircle(o);
        if (TickTimer(o) != 0) {
            s.x = 0x500;
            s.y = -0x700;
            s.z = D_sc04_011_801944B8[AF(o, s16, 0xF4)];
            FrostDragonStopPitchWobble(o);
            FrostDragonSetSwimTarget(o, &s);
            o->stateCount = 0;
        }
    }
}

s32 FrostDragonFinishReturnSwim(StageActor *arg0) {
    StageActor *temp_s0;

    temp_s0 = D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
    if (!(D_sc04_011_801EFD40 & 0x400)) {
        D_sc04_011_801EFD18 = SpawnSegmentShadow(temp_s0, (s32) &D_sc04_011_801944D0);
    }
    temp_s0->pos[0].h.i = 0x500;
    temp_s0->pos[1].h.i = -0xD88;
    temp_s0->pos[2].h.i = 0x1980;
    temp_s0->model->rot.vy = 0;
    temp_s0->model->rot.vx = 0x380;
    arg0->workFE = 0x380;
    FrostDragonAlignBody();
    FrostDragonStopPitchWobble(arg0);
    D_sc04_011_801EFD40 &= 0xFFF7;
    FrostDragonSetSwimTarget(arg0, (s32) &D_sc04_011_801944D0);
    FrostDragonClearTargets();
    return SetState(arg0, 7);
}

void FrostDragonBreakRuin(StageActor *o) {
    u8 unused[8];
    u16 t = D_sc04_011_801EFD20;

    switch (o->stateCount) {
    case 0:
    case 1:
        if (FrostDragonSwimStep(o, 0) != 0) {
        switch (o->stateCount) {
        case 0:
            if ((D_sc04_011_801EFD40 & 0x400) == 0) {
                ArenaRuinBreak(D_sc04_011_801EFD14);
                ArenaRuinThrowRubble(D_sc04_011_801EFD14);
                D_sc04_011_801EFD40 |= 0x400;
                if (D_sc04_011_801EFD18 != 0) {
                    FreeShadow(D_sc04_011_801EFD18);
                    D_sc04_011_801EFD18 = 0;
                }
            } else {
                ArenaRuinThrowRubble(D_sc04_011_801EFD14);
            }
            AF(o, s16, 0xF4) = 0;
            FrostDragonSetSwimTarget(o, &D_sc04_011_801944D8);
            StartCameraShake(&D_sc04_011_80190B88);
            o->stateCount++;
            break;
        case 1:
            o->pos[0].h.i = 0;
            o->pos[2].h.i = 0;
            o->pos[1].h.i = 0;
            FrostDragonStartPose(o, &D_sc04_011_801DF06C, 0);
            o->stateCount++;
            break;
        }
        } else {
            FrostDragonAimAtTarget(o);
        }
        break;
    case 2:
        if (o->animTimer == 0) {
            D_sc04_011_801EFD20 = 0xD;
            D_sc04_011_801EFD40 &= 0xFFDF;
            FrostDragonSetKeyPose(o, &D_sc04_011_80194C14);
            o->stateCount++;
        }
        break;
    case 3:
        FrostDragonStepKeyPose(t);
        if (FrostDragonKeyPoseDone() != 0) {
            FrostDragonEnterPosedAttack(o);
            FrostDragonResetHeadHp();
        }
        break;
    }
}

s32 FrostDragonEnterPosedAttack(StageActor *arg0) {
    FrostDragonResetSway(arg0);
    ChainKeyStartPitchWave(1, 0x20);
    ChainKeyStartRollWave(3, 0x30);
    FrostDragonClearTargets();
    AF(arg0, s16, 0xF2) = 0;
    arg0->timer = (s32) ((AF(arg0, s16, 0xF6) * 6) + 0x10);
    return SetState(arg0, 8);
}

void FrostDragonPosedAttack(StageActor *o) {
    typedef struct { u8 pad[0x1C]; s32 f1C; u8 pad2[0x14]; u16 st; } ObjS;
    u8 unused[8];
    s16 t;

    switch (o->stateCount) {
    case 0:
        FrostDragonTurnToPlayer(D_sc04_011_801EFC4C[D_sc04_011_801EFD20], (u16)(0x18 - AF(o, s16, 0xF6) * 4));
        FrostDragonSwayKeys(o);
        ChainKeyStepPitchWave(1);
        ChainKeyStepRollWave(3);
        FrostDragonStepKeyPose(D_sc04_011_801EFD20);
        FrostDragonSegmentAimYawAtPlayer(0);
        if (TickTimer(o) != 0) {
            o->pos[0].h.i = 0x508;
            o->pos[1].h.i = -0x76C;
            o->pos[2].h.i = 0x18CD;
            FrostDragonStartPose(o, &D_sc04_011_801DF1D4, o->model->rot.vy);
            FrostDragonMarkHeadTarget();
            ((ObjS *)o)->st++;
            D_sc04_011_801EFD40 |= 0x800;
        }
        break;
    case 1:
        if (o->animTimer == 0) {
            ((ObjS *)o)->f1C = AF(o, s16, 0xF6) * 8;
            ((ObjS *)o)->st++;
            D_sc04_011_801EFD40 &= ~0x800;
        } else {
            if (o->index == 0x28) {
                AF(o, s16, 0xF2) = 0x20;
            }
            if (o->index == 0x24) {
                PlaySoundId(0x889, 0);
            }
            if ((u32)(o->index - 0x24) < 6) {
                FrostDragonHeadImpact(D_sc04_011_801EFC4C[0]);
            }
        }
        break;
    case 2:
        if (TickTimer(o) != 0) {
            D_sc04_011_801EFD40 |= 0x20;
            FrostDragonSetKeyPose(o, &D_sc04_011_80194C14);
            FrostDragonResetSway(o);
            ChainKeyStartPitchWave(1, 0x20);
            ChainKeyStartRollWave(3, 0x30);
            FrostDragonSetKeyYaw(o->model->rot.vy);
            D_sc04_011_801EFD40 |= 2;
            ((ObjS *)o)->st++;
        }
        break;
    case 3:
        FrostDragonStepKeyPose(D_sc04_011_801EFD20);
        if (FrostDragonKeyPoseDone() != 0) {
            D_sc04_011_801EFD40 &= 0xFFDD;
            FrostDragonClearTargets();
            FrostDragonEnterSpitVolley(o);
        }
        break;
    }
    t = AF(o, s16, 0xF2);
    if (t > 0) {
        if ((t & 0xF) == 0) {
            StartCameraShake(&D_sc04_011_80190B88);
        }
        AF(o, s16, 0xF2)--;
    }
    if (FrostDragonGetHeadHp() == 0) {
        FrostDragonEnterWeakPointPosed(o);
    }
}

s32 FrostDragonEnterSpitVolley(StageActor *o) {
    u16 f;

    FrostDragonSetKeyPose(o, &D_sc04_011_80194C3C);
    o->timer = 0x18;
    f = D_sc04_011_801EFD40;
    AF(o, s16, 0xF2) = 5;
    D_sc04_011_801F161E = 0;
    D_sc04_011_801EFD40 = (f & 0xFFFE) | 2;
    return SetState(o, 9);
}

void FrostDragonSpitVolley(StageActor *o) {
    typedef struct { u8 pad[0x34]; u16 s34; u8 pad2[0xF2 - 0x36]; s16 sF2; } ObjS;
    Player *pl = &g_Player;

    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) != 0) {
            FrostDragonSetKeyPose(o, &D_sc04_011_80194C64);
            o->timer = 8;
            D_sc04_011_801EFD40 &= 0xFFFD;
            ((ObjS *)o)->s34++;
        }
        break;
    case 1:
        if (TickTimer(o) != 0) {
            FrostDragonSetKeyPose(o, &D_sc04_011_80194C8C);
            o->timer = 3;
            D_sc04_011_801EFD40 |= 1;
            ((ObjS *)o)->s34++;
        }
        break;
    case 2:
        if (TickTimer(o) != 0) {
            FrostDragonSpawnSpit();
            o->timer = (AF(o, s16, 0xF6) - 1) * 2 + 1;
            o->stateCount++;
        }
        break;
    case 3:
        if (TickTimer(o) != 0) {
            D_sc04_011_801EFD40 &= 0xFFFE;
            if (((ObjS *)o)->sF2 != 0) {
                ((ObjS *)o)->sF2--;
                o->timer = 3;
                o->stateCount = 0;
            } else {
                o->timer = 0x10;
                o->stateCount++;
            }
        }
        break;
    case 4:
        if (TickTimer(o) != 0) {
            if (D_sc04_011_801F161E < 2) {
                FrostDragonEnterBeamAttack(o, pl->pos[0].h.i >= 0x509);
                return;
            }
            FrostDragonSetKeyPose(o, &D_sc04_011_80194C14);
            ChainKeyStartPitchWave(1, 0x20);
            ChainKeyStartRollWave(3, 0x30);
            SetState(o, 8);
        }
        break;
    }
    FrostDragonTurnToPlayer(D_sc04_011_801EFC4C[D_sc04_011_801EFD20], 8);
    FrostDragonSwayKeys(o);
    FrostDragonStepKeyPose(D_sc04_011_801EFD20);
    FrostDragonSegmentAimYawAtPlayer(0);
}

void FrostDragonEnterBeamAttack(StageActor *o, s32 a) {
    if (a < 0) {
        AF(o, s16, 0xE2) = rand() & 1;
    } else {
        AF(o, s16, 0xE2) = a & 1;
    }
    SetParamValues(D_sc04_011_801944E8[AF(o, s16, 0xE2) * 3], 2);
    D_sc04_011_801EFD40 |= 0x20;
    FrostDragonSetKeyPose(o, &D_sc04_011_80194C14);
    SetState(o, 0xA);
}

void FrostDragonBeamAttack(StageActor *o) {
    SV8 a;
    SV8 b;
    s16 v;

    switch (o->stateCount) {
    case 0:
        StepAngleToward(0, (u8 *)o->model + 0x12, 0x40);
        if (o->model->rot.vy == 0 && FrostDragonKeyPoseDone() != 0) {
            o->pos[0].h.i = 0x508;
            o->pos[1].h.i = -0x76C;
            o->pos[2].h.i = 0x18CD;
            FrostDragonStartPose(o, D_sc04_011_801944E8[AF(o, s16, 0xE2) * 3], o->model->rot.vy);
            FrostDragonSpawnChargeProp(D_sc04_011_801EFC4C[0], D_sc04_011_801EFC48);
            FrostDragonChargePulse();
            o->stateCount++;
        } else {
            FrostDragonSetKeyYaw(o->model->rot.vy);
            FrostDragonStepKeyPose(D_sc04_011_801EFD20);
        }
        break;
    case 1:
        v = o->animTimer;
        if (v != 0) {
            if (v == 1) {
            if (o->index == 0x29) {
                o->ext1 = SpawnActor(0x2B6, D_sc04_011_801EFC4C[0]);
                PlaySoundId(0x88B, 0);
            } else if (o->index == 0x75) {
                if ((s32)o->ext1 != 0) {
                    BossBeamStop(o->ext1);
                    FrostDragonResetPulses(1);
                }
            }
            }
        } else {
            FrostDragonEnterBeamHold(o);
        }
        break;
    }
    b.y = 0x20;
    a.y = 0x20;
    b.x = 0;
    a.x = 0;
    a.z = 0;
    b.z = 0x100;
    FrostDragonSegmentContactHit(D_sc04_011_801EFC4C[0], &a, &b);
}

s32 FrostDragonEnterBeamHold(StageActor *arg0) {
    FrostDragonSetScript(arg0, (*(s32 *)&D_sc04_011_801944EC[(AF(arg0, s16, 0xE2) * 0xC)]));
    FrostDragonMarkHeadTarget();
    return SetState(arg0, 0xB);
}

void FrostDragonBeamHold(StageActor *o) {
    s16 n;
    s16 c;

    switch (o->stateCount) {
    case 0:
        if ((s16)FrostDragonGetHeadHp() == 0) {
            FrostDragonEnterWeakPoint(o);
            break;
        }
        if (o->animTimer != 0) break;
        FrostDragonSetScript(o, D_sc04_011_801944F0[AF(o, s16, 0xE2)].x);
        AF(o, s16, 0xF2) = 0;
        o->stateCount++;
        break;
    case 1:
        if ((s16)FrostDragonGetHeadHp() == 0) {
            FrostDragonEnterWeakPoint(o);
            break;
        }
        if ((o->animFlags & 0x400) && o->index == 0) {
            n = AF(o, u16, 0xF6) - 1;
            c = AF(o, u16, 0xF2) + 1;
            AF(o, s16, 0xF2) = c;
            if (n <= 0) n = 1;
            if (c == n) {
                FrostDragonClearTargets();
                FrostDragonSetKeyPose(o, &D_sc04_011_80194C3C);
                o->stateCount++;
                break;
            }
        }
        if (o->index == 0xC) FrostDragonHeadEmitProp(D_sc04_011_801EFC4C[0]);
        break;
    case 2:
        FrostDragonStepKeyPose(D_sc04_011_801EFD20);
        if (FrostDragonKeyPoseDone() == 0) break;
        FrostDragonSetKeyPose(o, &D_sc04_011_80194C14);
        FrostDragonResetSway(o);
        ChainKeyStartPitchWave(1, 0x20);
        ChainKeyStartRollWave(3, 0x30);
        FrostDragonClearTargets();
        AF(o, s16, 0xF2) = 0;
        o->timer = AF(o, s16, 0xF6) * 6 + 0x10;
        SetState(o, 8);
        break;
    }
}

void FrostDragonEnterWeakPoint(StageActor *o) {
    u8 *p;
    void **w;

    AF(o, u16, 0xE2) |= rand() & 2;
    FrostDragonSetScript(o, D_sc04_011_80194500[AF(o, s16, 0xE2)][0]);
    w = &D_sc04_011_801EFC54;
    p = (u8 *)FrostDragonAllocGlow(*w);
    o->ext1 = p;
    if (p != 0) {
        FrostDragonPlaceGlowOnModel((s32)*w, (s32)p);
        AF(p, s16, 0x18) = AF(p, s16, 0x1A) = 0x1400;
    }
    SetState(o, 0xC);
}

void FrostDragonEnterWeakPointPosed(StageActor *o) {
    u8 *p;
    void **w;

    o->pos[0].h.i = 0x508;
    o->pos[1].h.i = -0x76C;
    o->pos[2].h.i = 0x18CD;
    AF(o, s16, 0xE2) = 0;
    if ((o->model->rot.vy & 0xFFF) < 0x800) {
        AF(o, s16, 0xE2) = 1;
    }
    AF(o, u16, 0xE2) |= rand() & 2;
    FrostDragonStartPose(o, D_sc04_011_80194500[AF(o, s16, 0xE2)][0], 0);
    w = &D_sc04_011_801EFC54;
    p = (u8 *)FrostDragonAllocGlow(*w);
    o->ext1 = p;
    if (p != 0) {
        FrostDragonPlaceGlowOnModel((s32)*w, (s32)p);
        AF(p, s16, 0x18) = AF(p, s16, 0x1A) = 0x1400;
    }
    SetState(o, 0xC);
}

void FrostDragonWeakPointPhase(StageActor *o) {
    u8 *t;

    switch (o->stateCount) {
    case 0:
    case 1:
        if (o->animTimer == 0) {
            FrostDragonSetScript(o, D_sc04_011_80194500[AF(o, s16, 0xE2)][o->stateCount + 1]);
            o->stateCount++;
        }
        FrostDragonPlaceGlowOnModel(D_sc04_011_801EFC54, o->ext1);
        break;
    case 2:
        if (o->index == 11) {
            FrostDragonMarkWeakTarget();
            o->hp = 100;
            o->timer = 0x80;
            AF(o, s16, 0xF2) = 1;
            AF(o, s16, 0xE2) = AF(o, s16, 0xE2) >> 1;
            StartCameraShake(&D_sc04_011_80190B88);
            FrostDragonSlamDebrisPair(D_sc04_011_801EFC4C[0]);
            FrostDragonSlamDebrisPair(D_sc04_011_801EFC54);
            FrostDragonSlamDebrisPair(D_sc04_011_801EFC5C);
            FrostDragonSlamDebrisPair(D_sc04_011_801EFC60);
            FrostDragonSlamDebrisPair(*(void **)&D_sc04_011_801EFC64);
            FrostDragonSlamDebrisPair(D_sc04_011_801EFC68);
            PlaySoundId(0x907, 0);
            o->stateCount++;
        }
        FrostDragonPlaceGlowOnModel(D_sc04_011_801EFC54, o->ext1);
        break;
    case 3:
        if (o->hp == 0) {
            *(s16 *)&D_sc04_011_801EFD28 = --AF(o, s16, 0xF6) * 100;
            FrostDragonWeakPointBurst();
            t = (u8 *)o->ext1;
            if (t != 0) {
                AF(t, s16, 0x18) = AF(t, s16, 0x1A) = 0x800;
            }
            FrostDragonGlowFlash();
            o->stateCount++;
            if (AF(o, s16, 0xF6) == 0) {
                u16 d = D_sc04_011_801EFD40;
                o->timer = 8;
                D_sc04_011_801EFD40 = d | 0x100;
            } else {
                o->timer = 0x10;
            }
        } else {
            if (TickTimer(o) != 0) {
                FrostDragonEndWeakPoint(o);
                break;
            }
            if ((o->timer & 0xF) == 0 && AF(o, s16, 0xF2) != 0) {
                AF(o, s16, 0xF2)--;
                StartCameraShake(&D_sc04_011_80190B88);
            }
            FrostDragonPlaceGlowOnModel(D_sc04_011_801EFC54, o->ext1);
            if (!(o->timer & 1)) {
                FrostDragonWeakPointSmoke();
            }
        }
        break;
    case 4:
        if (TickTimer(o) != 0) {
            if (AF(o, s16, 0xF6) == 0) {
                FrostDragonDefeat(o);
            } else {
                FrostDragonEndWeakPoint(o);
            }
        } else {
            t = (u8 *)o->ext1;
            if (t != 0) {
                AF(t, u16, 0x1A) = AF(t, u16, 0x18) = AF(t, u16, 0x18) + 0x600;
            }
            FrostDragonGlowFade();
        }
        break;
    }
}

s32 FrostDragonEndWeakPoint(StageActor *arg0) {
    FrostDragonClearGlow(arg0);
    FrostDragonResetHeadHp();
    FrostDragonClearTargets();
    FrostDragonSetScript(arg0, D_sc04_011_80194530[AF(arg0, s16, 0xE2)]);
    return SetState(arg0, 0xD);
}

s32 FrostDragonEnterReturnSwim(StageActor *arg0) {
    AF(arg0, s16, 0xF4) = 0;
    FrostDragonStartSwim(arg0, (s32) &D_sc04_011_80194538);
    FrostDragonShowSegments();
    D_sc04_011_801EFD40 |= 0x20;
    return SetState(arg0, 0xE);
}

void FrostDragonReturnSwim(StageActor *o) {
    u8 unused[8];
    StageActor *e;

    switch (o->stateCount) {
    case 0:
    case 1:
        if (FrostDragonSwimStep(o, 0) != 0) {
            AF(o, s16, 0xF4)++;
            FrostDragonSetSwimTarget(o, &D_sc04_011_80194538 + AF(o, s16, 0xF4) * 8);
            o->stateCount++;
        } else {
            FrostDragonAimAtTarget(o);
        }
        break;
    case 2:
        if (FrostDragonSwimStep(o, 0) != 0) {
            e = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
            if (!(D_sc04_011_801EFD40 & 0x400)) {
                D_sc04_011_801EFD18 = SpawnSegmentShadow(e, &D_sc04_011_801944D0);
            }
            e->pos[0].h.i = 0x500;
            e->pos[1].h.i = -0xD88;
            e->pos[2].h.i = 0x1980;
            e->model->rot.vy = 0;
            o->workFE = e->model->rot.vx = 0x380;
            FrostDragonAlignBody();
            FrostDragonStopPitchWobble(o);
            D_sc04_011_801EFD40 &= 0xFFF7;
            FrostDragonSetSwimTarget(o, &D_sc04_011_801944D0);
            FrostDragonClearTargets();
            SetState(o, 7);
        } else {
            FrostDragonAimAtTarget(o);
        }
        break;
    }
}

s32 FrostDragonDefeat(StageActor *arg0) {
    SetParamValues(*(s32 *)&D_sc04_011_80194554[(AF(arg0, s16, 0xE2) * 0xC)], 2);
    FrostDragonSetScript(arg0, *(s32 *)&D_sc04_011_80194550[(AF(arg0, s16, 0xE2) * 0xC)]);
    FrostDragonClearGlow(arg0);
    SetState(arg0, 0xF);
    func_800D0C48(1);
    return GiveItem(0x18);
}

void FrostDragonDefeatEvent(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (o->animTimer != 0) {
            break;
        }
        FrostDragonSetScript(o, *(s32 *)&D_sc04_011_80194554[AF(o, s16, 0xE2) * 0xC]);
        AF(o, s16, 0xF2) = 0;
        o->work10A = 0;
        StartEvent(o, &D_sc04_011_801945A4);
        o->stateCount++;
        break;
    case 1:
        o->pos[0].h.i += rsin(AF(o, s16, 0xF2)) >> 9;
        AF(o, s16, 0xF2) += 0x400;
        if (o->animTimer != 0) {
            break;
        }
        FrostDragonSetScript(o, *(s32 *)&D_sc04_011_80194558[AF(o, s16, 0xE2) * 0xC]);
        o->stateCount++;
        FrostDragonAddDefeatGlows(D_sc04_011_801EFC4C);
        break;
    case 2:
        if (o->animTimer == 0) {
            FrostDragonResetPulses(0);
            o->timer = 0x10;
            o->stateCount++;
        }
        FrostDragonUpdateDefeatGlows(D_sc04_011_801EFC4C);
        break;
    case 3:
        if (TickTimer(o) != 0) {
            FrostDragonInitDefeatQuads(D_sc04_011_801EFC4C);
            o->timer = 0x38;
            o->stateCount++;
        }
        FrostDragonUpdateDefeatGlows(D_sc04_011_801EFC4C);
        break;
    case 4:
        FrostDragonDrawDefeatQuads(D_sc04_011_801EFC4C, 0);
        FrostDragonUpdateDefeatGlows(D_sc04_011_801EFC4C);
        if (TickTimer(o) != 0) {
            o->work10A = 1;
            o->stateCount++;
        }
        break;
    case 5:
        if (o->work10A == 0) {
            o->stateCount++;
        }
        break;
    case 6:
        FrostDragonRewardDescend(o);
        if (FrostDragonRewardTouched(o) != 0) {
            if (D_sc04_011_801EFD18 != 0) {
                FreeShadow(D_sc04_011_801EFD18);
                D_sc04_011_801EFD18 = 0;
            }
            o->stateCount++;
        }
        break;
    case 7:
        break;
    }
    IsEventDone(o);
}

s32 func_sc04_011_80183008(void) {
    return 0;
}

s16 func_sc04_011_80183010(StageActor *arg0) {
    return arg0->work10A;
}

void FrostDragonDefeatEventCall(StageActor *arg0) {
    FrostDragonShatterSegments();
    AF(arg0, s16, 0xF2) = 0x20;
    PlaySoundId(0x8C2, 0);
}

s32 FrostDragonDefeatEventWait_1(StageActor *o) {
    FrostDragonDrawDefeatQuads(D_sc04_011_801EFC4C, 1);
    FrostDragonGrowDefeatGlows(D_sc04_011_801EFC4C);
    if (AF(o, s16, 0xF2) < 0x60) {
        AF(o, s16, 0xF2) += 1;
    } else {
        AF(o, s16, 0xF2) += 8;
    }
    if (AF(o, s16, 0xF2) >= 0x100) AF(o, s16, 0xF2) = 0xFF;
    DrawFadeWhite(AF(o, u8, 0xF2), 1);
    if (AF(o, s16, 0xF2) == 0xFF) {
        if (D_sc04_011_801EFD14 != 0) {
            ArenaRuinClear(D_sc04_011_801EFD14);
            D_sc04_011_801EFD14 = 0;
        }
        FrostDragonFreeDefeatGlows(D_sc04_011_801EFC4C);
        D_sc04_011_801EFD18 = SpawnShadow(o);
        FreeBossGauge();
        return 1;
    }
    return 0;
}

void func_sc04_011_8018314C(StageActor *arg0) {
    arg0->timer = 0x10;
    arg0->unk84 = 0;
}

s32 FrostDragonDefeatEventWait_2(StageActor *o) {

    DrawFadeWhite(AF(o, u8, 0xF2), 1);
    if (o->timer != 0) {
        if (--o->timer != 0) {
            return 0;
        }
        FrostDragonSpawnColorPuffs();
        if (D_sc04_011_801EFD1C != 0) {
            FreeActor(D_sc04_011_801EFD1C);
            D_sc04_011_801EFD1C = 0;
        }
        FrostDragonSetDefeatModel((s32)o);
        o->work10A = 0;
        if (o->timer != 0) {
            return 0;
        }
    }
    if (o->unk84 == 0) {
        if (RequestBgmPack(0x68) != 0) {
            o->unk84 = 1;
        }
    }
    if (AF(o, s16, 0xF2) != 0) {
        AF(o, s16, 0xF2) -= 2;
        if (AF(o, s16, 0xF2) < 0) {
            AF(o, s16, 0xF2) = 0;
        }
    }
    if (AF(o, s16, 0xF2) != 0 || o->unk84 == 0) {
        return 0;
    }
    return 1;
}

extern s32 GetItemGiven();
s32 FrostDragonDefeatEventWait_3(StageActor *o) {
    if (GetItemGiven() != 0) {
        o->model->unk04 |= 0x80000000;
        FrostDragonClearGlow(o);
        return 1;
    }
    return 0;
}

void RoomExit(void) {
    func_800D1724((s32) &D_sc04_011_80194270);
}

void FrostDragonTick(StageActor *arg0) {
    D_sc04_011_8019466C[arg0->state]();
    FrostDragonApplyDamage((s32) arg0);
}

void FrostDragonStartSwim(StageActor *o, s32 p) {
    u8 *e;

    e = (u8 *)D_sc04_011_801EFC4C[0];
    D_sc04_011_801EFD20 = 0;
    D_sc04_011_801EFD40 |= 4;
    if (D_sc04_011_801EFD40 & 0x10) {
        FrostDragonRestoreAllSegments();
        FrostDragonClearPosed(o);
    }
    FrostDragonStartTrail(D_sc04_011_801EFD20);
    FrostDragonSetSwimTarget((s32)o, p);
    o->workFE = AF(AF(e, u8 *, 0x20), s16, 0x10);
    o->work102 = 0;
    o->work104 = 0;
}

s32 FrostDragonSwimStep(StageActor *o, s32 d0) {
    s16 d = d0;
    u8 unused[8];
    V3 v;
    u8 *e;
    u16 n;
    u16 k;
    s32 r;

    n = D_sc04_011_801EFD20;
    r = 0;
    e = (u8 *)D_sc04_011_801EFC4C[n];
    if (D_sc04_011_801EFD40 & 4) {
        FrostDragonSegmentBuildMatrix(n);
        FrostDragonPlaceSegmentsAhead(n);
        FrostDragonPlaceSegmentsBehind(n);
        v.x = v.y = 0;
        if (D_sc04_011_801EFD40 & 0x20) {
            v.z = -0x280000;
        } else {
            v.z = -0x140000;
        }
        ApplyMatrixLV(AF(e, u8 *, 0x20) + 0x34, &v, &v);
        AF(e, s32, 4) += v.x;
        AF(e, s32, 8) += v.y;
        AF(e, s32, 0xC) += v.z;
        AF(AF(e, u8 *, 0x20), s16, 0x14) += d;
        FrostDragonStepPitchWobble(o);
        AF(AF(e, u8 *, 0x20), s16, 0x10) = (u16)o->workFE + (u16)o->work102;
        if (FrostDragonReachedTarget(o, e) != 0) {
            r = 1;
        } else {
            k = 0x20;
            if (D_sc04_011_801EFD40 & 0x20) k = 0x40;
            StepAngleToward(o->work106, AF(e, u8 *, 0x20) + 0x12, k);
            StepAngleToward(o->work100, (u8 *)o + 0xFE, k);
        }
    }
    return r;
}

s32 FrostDragonSetSwimTarget(StageActor *arg0, s32 arg1) {
    AF(arg0, u16, 0xE4) = (u16) AF(arg1, u16, 0);
    AF(arg0, u16, 0xE6) = (u16) AF(arg1, u16, 2);
    AF(arg0, u16, 0xE8) = (u16) AF(arg1, u16, 4);
    FrostDragonAimAtTarget(arg0, arg1);
    return ((s32 (*)())FrostDragonMeasureToTarget)(arg0);
}

void FrostDragonMeasureToTarget(u8 *o) {
    u8 *e;
    s16 *s;
    s16 *d;
    s16 m;
    s16 v;
    s16 tx, ty, tz;

    d = (s16 *)(o + 0xEC);
    e = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
    s = (s16 *)(o + 0xE4);
    if (s != 0) {
        d[0] = s[0] - AF(e, u16, 0x6);
        d[1] = s[1] - AF(e, u16, 0xA);
        d[2] = s[2] - AF(e, u16, 0xE);
    } else {
        d[0] = d[1] = d[2] = 0;
    }
    AF(o, s16, 0xEA) = 0x1E0;
    tx = d[0]; if (tx < 0) m = -tx; else m = tx;
    AF(o, s16, 0xE2) = 0;
    ty = d[1]; if (ty < 0) v = -ty; else v = ty;
    if (m < v) {
        m = v;
        AF(o, s16, 0xE2) = 1;
    }
    tz = d[2]; if (tz < 0) v = -tz; else v = tz;
    if (m < v) {
        AF(o, s16, 0xE2) = 2;
    }
}

s32 FrostDragonReachedTarget(StageActor *o, u8 *e) {
    s16 dv[3];
    u8 unused[0x18];
    s32 lim;
    s32 l2;
    s16 d;
    u16 ov;
    s32 b;
    d = AF(o, s16, 0xEA);
    if (d != 0) AF(o, s16, 0xEA) = d - 1;
    switch (AF(o, s16, 0xE2)) {
    case 0:
        ov = AF(o, u16, 0xE4);
        d = AF(e, u16, 0x6);
        d = ov - d;
        dv[0] = d;
        lim = AF(o, s16, 0xEC);
        break;
    case 1:
        ov = AF(o, u16, 0xE6);
        d = AF(e, u16, 0xA);
        d = ov - d;
        dv[1] = d;
        lim = AF(o, s16, 0xEE);
        break;
    case 2:
        ov = AF(o, u16, 0xE8);
        d = AF(e, u16, 0xE);
        d = ov - d;
        dv[2] = d;
        lim = AF(o, s16, 0xF0);
        break;
    default:
        return AF(o, s16, 0xEA) == 0;
    }
    if (lim == 0) return 1;
    l2 = (s16)lim;
    if (d == 0 || (s16)(d ^ l2) < 0) return 1;
    return AF(o, s16, 0xEA) == 0;
}

void FrostDragonStartCircle(StageActor *o) {
    u8 *e = (u8 *)D_sc04_011_801EFC4C[0];

    D_sc04_011_801EFD20 = 0;
    D_sc04_011_801EFD40 |= 4;
    if (D_sc04_011_801EFD40 & 0x10) {
        FrostDragonRestoreAllSegments();
        FrostDragonClearPosed(o);
    }
    FrostDragonStartTrail(D_sc04_011_801EFD20);
    o->workFE = AF(AF(e, u8 *, 0x20), u16, 0x10);
    o->work102 = 0;
    o->work104 = 0;
    AF(AF(e, u8 *, 0x20), u16, 0x12) &= 0xFFF;
    o->work106 = AF(AF(e, u8 *, 0x20), u16, 0x12);
}

void FrostDragonSwimCircle(StageActor *o) {
    V3 v;
    u8 *e;
    u16 n;
    s32 d;

    n = D_sc04_011_801EFD20;
    e = (u8 *)D_sc04_011_801EFC4C[n];
    if (!(D_sc04_011_801EFD40 & 4)) return;
    FrostDragonSegmentBuildMatrix(n);
    FrostDragonPlaceSegmentsAhead(n);
    FrostDragonPlaceSegmentsBehind(n);
    v.x = v.y = 0;
    if (D_sc04_011_801EFD40 & 0x20) {
        v.z = -0x280000;
    } else {
        v.z = -0x140000;
    }
    ApplyMatrixLV(AF(e, u8 *, 0x20) + 0x34, &v, &v);
    AF(e, s32, 4) += v.x;
    AF(e, s32, 8) += v.y;
    AF(e, s32, 0xC) += v.z;
    FrostDragonStepPitchWobble(o);
    AF(AF(e, u8 *, 0x20), s16, 0x10) = (u16)o->workFE + (u16)o->work102;
    StepAngleToward(o->work100, (u8 *)o + 0xFE, 0x20);
    d = 0x20;
    if (D_sc04_011_801EFD40 & 0x20) d = 0x40;
    if (AF(AF(e, u8 *, 0x20), s16, 0x12) < o->work106 + 0x1000) {
        AF(AF(e, u8 *, 0x20), s16, 0x12) += d;
        if (AF(AF(e, u8 *, 0x20), s16, 0x12) >= o->work106 + 0x1000) {
            AF(AF(e, u8 *, 0x20), s16, 0x12) = o->work106 + 0x2000;
        }
    } else {
        AF(AF(e, u8 *, 0x20), s16, 0x12) -= d;
        if (AF(AF(e, u8 *, 0x20), s16, 0x12) <= o->work106 + 0x1000) {
            AF(AF(e, u8 *, 0x20), s16, 0x12) = o->work106;
        }
    }
}

void FrostDragonAimAtTarget(StageActor *o) {
    WMtx m;
    SV8 s;
    u8 *e;

    m = GsIDMATRIX;
    e = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD20];
    m.t[0] = AF(e, s16, 6);
    m.t[1] = AF(e, s16, 0xA);
    m.t[2] = AF(e, s16, 0xE);
    RotMatrixZ(AF(AF(e, u8 *, 0x20), s16, 0x14), &m);
    WorldToLocal(&m, (u8 *)o + 0xE4, &s);
    o->work106 = (-ratan2(s.z, s.x) - 0x400) & 0xFFF;
    m = GsIDMATRIX;
    RotMatrixY(o->work106, &m);
    WorldToLocal(&m, &s, &s);
    o->work100 = (ratan2(s.z, s.y) + 0x400) & 0xFFF;
}

void FrostDragonStartPitchWobble(StageActor *o) {
    u16 f = D_sc04_011_801EFD40;
    o->work104 = -0x20;
    D_sc04_011_801EFD40 = f | 0x40;
}

void FrostDragonStopPitchWobble(StageActor *o) {
    u16 f = D_sc04_011_801EFD40;
    o->work104 = 0;
    D_sc04_011_801EFD40 = f & 0xFFBF;
}

void FrostDragonStepPitchWobble(StageActor *arg0, s32 arg1) {
    u16 temp_v0;

    if (D_sc04_011_801EFD40 & 0x40) {
        temp_v0 = (u16)arg0->work102 + (u16)arg0->work104;
        arg0->work102 = temp_v0;
        if ((s16) temp_v0 < -0x17F) {
            arg0->work104 = 0x20U;
        }
        if ((s16) (u16)arg0->work102 >= 0x180) {
            arg0->work104 = -0x20U;
        }
    } else {
        StepAngleToward(0, (u8 *)arg0 + 0x102, 0x20);
    }
}

s32 FrostDragonTurnToPlayer(s32 arg0, s32 arg1) {
    s32 var_a0;

    var_a0 = HeadingTo(arg0 + 4, (s32) &g_PlayerPosX) & 0xFFF;
    if (var_a0 < 0x800) {
        if (var_a0 >= 0x221) {
            var_a0 = 0x220;
        }
    } else if (var_a0 < 0xDE0) {
        var_a0 = 0xDE0;
    }
    return StepAngleToward(var_a0, AF(D_sc04_011_801EFC48, s32, 0x20) + 0x12, arg1 & 0xFFFF);
}

void FrostDragonResetSway(StageActor *arg0) {
    arg0->work108 = 0;
    AF(arg0, s16, 0xE2) = 0;
}

void FrostDragonSwayKeys(StageActor *o) {
    s16 a[5];
    u8 *p;
    s32 i;

    p = (u8 *)o->ext0;
    o->work108 = rsin(AF(o, s16, 0xE2) += 0x20) >> 3;
    a[4] = 0;
    a[3] = o->work108 / 4 * 3;
    a[2] = -(o->work108 >> 1);
    a[1] = o->work108;
    for (i = 1; i < 5; i++) {
        FrostDragonSegmentSetTargetYaw(p[i * 8 + 6], (s16)(a[i] + (AF(p, u16, i * 8 + 2) + (u16)o->model->rot.vy)));
        if (AF(p, s16, i * 8 + 6) & 0x8000) break;
    }
}

s32 FrostDragonSpawnSpit(void) {
    return SpawnActor(0x2A9, (*(s32 *)D_sc04_011_801EFC4C));
}

void FrostDragonApplyDamage(StageActor *o) {
    u16 f = D_sc04_011_801EFD40;

    if (f & 0x80) {
        s32 v;
        o->hp -= o->hitDamage;
        o->hitDamage = 0;
        v = o->hp;
        D_sc04_011_801EFD40 = f & 0xFF7F;
        if (v < 0) {
            o->hp = 0;
        }
    }
    if (D_sc04_011_801EFD24 != 0) {
        D_sc04_011_801EFD24--;
        if (D_sc04_011_801EFD24 == 0) {
            FrostDragonEndFlash();
        }
    }
}

s32 FrostDragonWeakPointSmoke(void) {
    SV8 v;
    void *p;

    p = D_sc04_011_801EFC54;
    v.x = (rand() & 0x3F) - 0x20;
    v.y = 0x80;
    v.z = (rand() & 0x3F) - 0x20;
    return SpawnSmokeAtModelPoint(p, &v, 0, 8);
}

s32 FrostDragonWeakPointBurst(void) {
    SV8 s;
    WMtx m;
    V4 v;
    V4 r;
    void *w;
    s32 i;

    w = D_sc04_011_801EFC54;
    s.x = 0;
    s.y = 0x80;
    s.z = 0;
    v.x = 0;
    v.y = 0xE0000;
    v.z = -0xE0000;
    for (i = 0; i < 8; i++) {
        m = GsIDMATRIX;
        RotMatrixY(i << 9, &m);
        ApplyMatrixLV(&m, &v, &r);
        SpawnSmokeAtModelPoint(w, &s, &r, 0x10);
    }
    v.x = 0;
    v.y = 0x80000;
    v.z = -0x120000;
    for (i = 0; i < 8; i++) {
        m = GsIDMATRIX;
        RotMatrixY((i << 9) + 0x100, &m);
        ApplyMatrixLV(&m, &v, &r);
        SpawnSmokeAtModelPoint(w, &s, &r, 0x10);
    }
}

void FrostDragonWaitIntroCall_1(void) {
    func_80175454();
}

void FrostDragonWaitIntroCall_8(void) {
    func_80175414();
}

void FrostDragonSegmentInit(StageActor *o) {
    u16 n;
    u16 m;
    u16 *tb;
    u8 *d;
    s16 *s;
    u16 *p;
    u16 *q;
    ModelObj *a;

    n = (u16)o->param;
    tb = D_sc04_011_801DEC8C;
    s = (s16 *)((u8 *)o + 0x104);
    a = AllocActorModel();
    o->model = a;
    if (a == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(a, D_sc04_011_80194754[n]);
    o->work102 = D_sc04_011_8019470C[n];
    if (D_sc04_011_80194724[n] != 0 && (d = (u8 *)o->parent) != 0) {
        SetModelParent(o->model, AF(d, s32, 0x20));
        o->unk86 |= 8;
        o->pos[0].h.i = tb[n * 6 + 0] - tb[(n - 1) * 6 + 0];
        o->pos[1].h.i = tb[n * 6 + 1] - tb[(n - 1) * 6 + 1];
        o->pos[2].h.i = tb[n * 6 + 2] - tb[(n - 1) * 6 + 2];
        o->model->rot.vx = tb[n * 6 + 3] - tb[(n - 1) * 6 + 3];
        o->model->rot.vy = tb[n * 6 + 4] - tb[(n - 1) * 6 + 4];
        o->model->rot.vz = tb[n * 6 + 5] - tb[(n - 1) * 6 + 5];
    } else {
        m = n + 1;
        if (D_sc04_011_80194724[m] != 0) {
            m = n + 2;
        }
        if (m < 21) {
            s[0] = tb[m * 6 + 0] - tb[n * 6 + 0];
            s[1] = tb[m * 6 + 1] - tb[n * 6 + 1];
            s[2] = tb[m * 6 + 2] - tb[n * 6 + 2];
        }
        o->pos[0].h.i = 0;
        o->pos[1].h.i = 0;
        o->pos[2].h.i = 0;
        o->hitData = (s32)(D_sc04_011_801946AC + o->work102 * 16) | 0x40000000;
    }
    FrostDragonSegmentFinishInit(o);
    o->model->flags |= 0x80;
    o->model->unk80 = &D_sc04_011_80194348;
    o->targetClass = 0x15;
    switch (n) {
    case 0:
        o->reactive = 1;
        o->params = &D_sc04_011_801947A8;
        o->hitState = 0x8000;
        o->reactMask = 0;
        o->react = 0;
        AF(o, s16, 0xAE) = -5;
        o->reactOpts |= 2;
        break;
    case 2:
        o->reactive = 1;
        o->params = &D_sc04_011_801947C0;
        o->hitState = 0x8000;
        o->reactMask = 0;
        o->react = 0;
        o->reactOpts |= 2;
        o->model->flags |= 0x10;
        AF(o, s16, 0xAE) = -1;
        break;
    default:
        AF(o, s16, 0xAE) = -1;
        o->hitState = 0xC000;
        break;
    }
    FrostDragonSegmentStartPulse((s32)o);
}

extern void FrostDragonSegmentInitTilt();
void FrostDragonSegmentFinishInit(StageActor *o) {
    if (o->param == 1) {
        FrostDragonSegmentInitTilt(o);
    }
    SetState(o, 1);
}

void FrostDragonSegmentTick(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    D_sc04_011_801947D8[arg0->state]();
    if ((D_sc04_011_801EFD40 & 8) || (arg0->unk86 & 0x10)) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
        return;
    }
    temp_a0 = arg0->model;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
}

void FrostDragonSegmentHeadHit(StageActor *o) {
    u8 *w = D_sc04_011_801EFC54;
    u8 *p;
    s16 t;
    s16 v;

    o->react = 1;
    o->timer = 4;
    o->hitState &= 0xFFFE;
    if (o->hp != 0) {
        t = o->hp - (u16)o->hitDamage;
        o->hp = t;
        if (t < 0) {
            o->hp = 0;
        }
        v = 0x1000 - (0x240 - o->hp) * 3;
        p = AF(w, u8 *, 0x20);
        AF(p, s16, 0x18) = AF(p, s16, 0x1A) = AF(p, s16, 0x1C) = v;
    }
    FrostDragonQueueDamage(o, o->hitDamage, 1);
}

void FrostDragonSegmentRecoil_1(StageActor *o) {
    s16 s;
    void *g;

    if (TickTimer(o) != 0) {
        o->react = 0;
        o->hitCode = 0;
    }
    FrostDragonSegmentStepPulse(o);
    if (o->param == 1) {
        func_sc04_011_80186020(o);
    }
    if (o->unk86 & 0x10) {
        return;
    }
    if (!(D_sc04_011_801EFD40 & 4)) {
        g = D_sc04_011_801EFC48;
        o->pos[0].h.i = o->pos[1].h.i = o->pos[2].h.i = 0;
        o->model->rot.vx = o->model->rot.vy = AF(o->model, s16, 0x14) = 0;
        func_80132784(o, g, (u16)o->param);
    }
    s = o->param;
    if (s == 0 || s == 2) {
        if (D_sc04_011_801EFD40 & 0x1000) {
            FrostDragonSegmentTestContact(o, 0x30, -0x20);
            FrostDragonSegmentTestContact(o, 0x30, 0x20);
        } else {
            FrostDragonSegmentTestContact(o, 0x30, 0);
        }
    } else {
        FrostDragonSegmentTestContact(o, 0x24, 0);
    }
}

void FrostDragonSegmentWeakPointHit(StageActor *arg0) {
    arg0->react = 1;
    arg0->timer = 8;
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    FrostDragonQueueDamage((s32) arg0, 0x64, 1);
    func_8016B3F4((s32) arg0);
    FrostDragonClearTargets();
    PlaySoundId(0xB36, 0);
}

void FrostDragonSegmentRecoil_2(StageActor *o) {
    s16 s;
    void *g;

    if (TickTimer(o) != 0) {
        o->react = 0;
        o->hitCode = 0;
    }
    FrostDragonSegmentStepPulse(o);
    if (o->param == 1) {
        func_sc04_011_80186020(o);
    }
    if (o->unk86 & 0x10) {
        return;
    }
    if (!(D_sc04_011_801EFD40 & 4)) {
        g = D_sc04_011_801EFC48;
        o->pos[0].h.i = o->pos[1].h.i = o->pos[2].h.i = 0;
        o->model->rot.vx = o->model->rot.vy = AF(o->model, s16, 0x14) = 0;
        func_80132784(o, g, (u16)o->param);
    }
    s = o->param;
    if (s == 0 || s == 2) {
        if (D_sc04_011_801EFD40 & 0x1000) {
            FrostDragonSegmentTestContact(o, 0x30, -0x20);
            FrostDragonSegmentTestContact(o, 0x30, 0x20);
        } else {
            FrostDragonSegmentTestContact(o, 0x30, 0);
        }
    } else {
        FrostDragonSegmentTestContact(o, 0x24, 0);
    }
}

void FrostDragonResetHeadHp(void) {
    u8 *p;
    u8 *q;

    p = (u8 *)D_sc04_011_801EFC4C[0];
    AF(p, s16, 0x76) = 0x240;
    AF(D_sc04_011_801EFC48, s16, 0x76) = 0x1000;
    p = D_sc04_011_801EFC54;
    q = AF(p, u8 *, 0x20);
    AF(q, s16, 0x18) = AF(q, s16, 0x1A) = AF(q, s16, 0x1C) = 0x1000;
}

s16 FrostDragonGetHeadHp(void) {
    return AF(D_sc04_011_801EFC4C[0], s16, 0x76);
}

void FrostDragonSegmentTestContact(StageActor *o, s32 x0, s32 y0) {
    s16 x = x0;
    s16 y = y0;
    SV8 a;
    SV8 b;
    u8 *t;
    s32 n;
    if (D_sc04_011_801EFD24 != 0) return;
    n = -x0;
    if (D_sc04_011_801EFD40 & 0x100) return;
    t = D_sc04_011_801946AC + o->work102 * 16;
    a.z = AF(t, u16, 0xC);
    b.z = AF(t, u16, 0xE);
    b.y = y;
    a.y = y;
    b.x = n;
    a.x = n;
    if (FrostDragonSegmentContactHit(o, &a, &b) != 0) return;
    b.x = 0;
    a.x = 0;
    if (FrostDragonSegmentContactHit(o, &a, &b) != 0) return;
    b.x = x;
    a.x = x;
    FrostDragonSegmentContactHit(o, &a, &b);
}

s32 FrostDragonSegmentContactHit(StageActor *o, SV8 *a, SV8 *b) {
    SV8 p;
    SV8 q;
    s16 n;
    Player *cam;

    FaceHelper(o, a, &p);
    FaceHelper(o, b, &q);
    cam = &g_Player;
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &p, &q) == 0) {
        return 0;
    }

    n = 0x28;
    if (D_sc04_011_801EFD40 & 0x800) {
        n = 0x50;
    } else if (D_sc04_011_801EFD40 & 0x1000) {
        n = 0x40;
    }

    if (D_sc04_011_801EFD40 & 0x200) {
        HitPlayer(1, 0x4017, o->model->rot.vy, n, &q, &g_GroundNormal);
        if (((HeadingToPlayer(o) + 0x200) & 0xFFF) < 0x800) {
            cam->hitAngle = 0x200;
        } else {
            cam->hitAngle = 0xA00;
        }
    } else {
        HitPlayer(1, 0x4013, o->model->rot.vy, n, &q, &g_GroundNormal);
    }
    return 1;
}

extern void FrostDragonSegmentInitTrail();
void FrostDragonStartTrail(u32 a) {
    s32 i;
    if (a < 0x14) {
        for (i = a + 1; i < 0x15; i++) {
            if (D_sc04_011_80194724[i] == 0) {
                FrostDragonSegmentInitTrail(D_sc04_011_801EFC4C[i]);
            }
        }
    }
}

void FrostDragonSegmentInitTrail(u8 *o) {
    s32 i;
    u16 *p;

    p = (u16 *)(o + 0xE4);
    if (AF(o, u8, 0x10A) != 1) {
        for (i = 0; i < 4; i++) {
            *p++ = AF(AF(o, u8 *, 0x20), u16, 0x10);
            *p++ = AF(AF(o, u8 *, 0x20), u16, 0x12);
            *p++ = AF(AF(o, u8 *, 0x20), u16, 0x14);
        }
        AF(o, u8, 0x10B) = 0;
        AF(o, u8, 0x10A) = 1;
    }
}

void FrostDragonSegmentTrailStep(u8 *o, u8 *p) {
    u8 k;
    s16 *v;
    s32 step;
    s32 mask;

    k = AF(o, u8, 0x10B);
    v = (s16 *)(o + (k * 6 + 0xE4));
    if (D_sc04_011_801EFD40 & 0x20) {
        step = 0x80;
        mask = 1;
    } else {
        step = 0x40;
        mask = 3;
    }
    StepAngleToward(v[0], AF(o, u8 *, 0x20) + 0x10, (u16)step);
    StepAngleToward(v[1], AF(o, u8 *, 0x20) + 0x12, (u16)step);
    StepAngleToward(v[2], AF(o, u8 *, 0x20) + 0x14, (u16)step);
    AF(o, u8, 0x10B) = mask & (k + 1);
    v = (s16 *)(o + (k * 6 + 0xE4));
    v[0] = AF(AF(p, u8 *, 0x20), u16, 0x10);
    v[1] = AF(AF(p, u8 *, 0x20), u16, 0x12);
    v[2] = AF(AF(p, u8 *, 0x20), u16, 0x14);
}

void FrostDragonSetKeyPose(StageActor *o, SV8 *e) {
    s32 n;
    s32 c;

    D_sc04_011_801EFD40 |= 4;
    if (D_sc04_011_801EFD40 & 0x10) {
        FrostDragonRestoreFrontSegments();
        FrostDragonClearPosed(o);
    }
    FrostDragonClearSegmentModes();
    n = 0;
    o->ext0 = e;
    do {
        c = AF(e, u8, 6);
        if (c < 0x15 && D_sc04_011_80194724[c] == 0) {
            D_sc04_011_801EFD30[n] = c;
            FrostDragonSegmentSetTargetRot(c, (s32)e);
            n++;
        }
        if (e->pad & 0x8000) break;
        e++;
    } while (n < 5);
    D_sc04_011_801EFD3C = n;
}

void FrostDragonStepKeyPose(s32 arg) {
    s32 i;
    u8 *p;
    SV8 s;

    for (i = 0; i < D_sc04_011_801EFD3C; i++) {
        p = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD30[i]];
        FrostDragonSegmentEaseToTarget(p);
    }
    for (i = 0; i < D_sc04_011_801EFD3C - 1; i++) {
        FrostDragonBlendBetweenKeys(D_sc04_011_801EFD30[i], D_sc04_011_801EFD30[i + 1]);
    }
    if (D_sc04_011_801EFD30[i] < 0x13) {
        p = (u8 *)D_sc04_011_801EFC4C[D_sc04_011_801EFD30[i]];
        s.x = AF(AF(p, u8 *, 0x20), u16, 0x10);
        s.y = AF(AF(p, u8 *, 0x20), u16, 0x12);
        s.z = AF(AF(p, u8 *, 0x20), u16, 0x14);
        FrostDragonSetRotAfter(D_sc04_011_801EFD30[i], &s);
    }
    if (D_sc04_011_801EFD40 & 4) {
        FrostDragonSegmentBuildMatrix(arg);
        FrostDragonPlaceSegmentsAhead(arg);
        FrostDragonPlaceSegmentsBehind(arg);
    }
}

extern s32 FrostDragonSegmentAtTarget();
s32 FrostDragonKeyPoseDone(void) {
    s32 r;
    s32 i;
    r = 1;
    for (i = 0; i < D_sc04_011_801EFD3C; i++) {
        r &= FrostDragonSegmentAtTarget(D_sc04_011_801EFD30[i]);
    }
    return r;
}

s32 FrostDragonSegmentAtTarget(s32 i) {
    u8 *o = (u8 *)D_sc04_011_801EFC4C[i];
    u8 *p = AF(o, u8 *, 0x20);
    s32 r;

    if (AF(p, s16, 0x10) != AF(o, s16, 0xE4)) {
        r = 0;
    } else if (AF(p, s16, 0x12) != AF(o, s16, 0xE6)) {
        r = 0;
    } else {
        r = AF(p, s16, 0x14) == AF(o, s16, 0xE8);
    }
    return r;
}

void FrostDragonBlendBetweenKeys(u32 s, u32 e) {
    u32 i;
    s32 n;
    u8 *a;
    u8 *b;
    u8 *q;
    s32 d;
    s32 dx, dy, dz;
    s32 x, y, z;

    n = 0;
    for (i = s + 1; i < e; i++) {
        if (D_sc04_011_80194724[i] == 0) {
            n++;
        }
    }
    if (n == 0) {
        return;
    }
    b = AF(D_sc04_011_801EFC4C[s], u8 *, 0x20);
    a = AF(D_sc04_011_801EFC4C[e], u8 *, 0x20);
    d = (AF(a, s16, 0x10) - AF(b, s16, 0x10)) & 0xFFF;
    if (d >= 0x800) d -= 0x1000;
    dx = (d << 16) / (n + 1);
    d = (AF(a, s16, 0x12) - AF(b, s16, 0x12)) & 0xFFF;
    if (d >= 0x800) d -= 0x1000;
    dy = (d << 16) / (n + 1);
    d = (AF(a, s16, 0x14) - AF(b, s16, 0x14)) & 0xFFF;
    if (d >= 0x800) d -= 0x1000;
    dz = (d << 16) / (n + 1);
    x = AF(b, s16, 0x10) << 16;
    y = AF(b, s16, 0x12) << 16;
    z = AF(b, s16, 0x14) << 16;
    for (i = s + 1; i < e; i++) {
        if (D_sc04_011_80194724[i] == 0) {
            x += dx;
            y += dy;
            q = (u8 *)D_sc04_011_801EFC4C[i];
            z += dz;
            AF(AF(q, u8 *, 0x20), s16, 0x10) = x >> 16;
            AF(AF(q, u8 *, 0x20), s16, 0x12) = y >> 16;
            AF(AF(q, u8 *, 0x20), s16, 0x14) = z >> 16;
        }
    }
}

void FrostDragonSetKeyYaw(s32 n) {
    typedef struct { s16 a; s16 b; s16 c; u8 id; u8 fl; } Ent;
    Ent *b;
    s32 i;
    s32 id;

    b = AF(D_sc04_011_801EFC48, Ent *, 0xCC);
    for (i = 0; i < 5; i++) {
        id = b[i].id;
        if (id < 0x15 && D_sc04_011_80194724[id] == 0) {
            FrostDragonSegmentSetTargetYaw(id, (s16)(b[i].b + n));
        }
        if (AF(&b[i], s16, 6) & 0x8000) {
            break;
        }
    }
}

void FrostDragonSegmentBuildMatrix(s32 n) {
    WMtx m;
    u8 *o;

    o = (u8 *)D_sc04_011_801EFC4C[n];
    RotMatrixZYX(AF(o, u8 *, 0x20) + 0x10, &m);
    m.t[0] = AF(o, s16, 6);
    m.t[1] = AF(o, s16, 0xA);
    m.t[2] = AF(o, s16, 0xE);
    AF(AF(o, u8 *, 0x20), WMtx, 0x34) = m;
    AF(AF(o, u8 *, 0x20), WMtx, 0x54) = m;
    AF(AF(o, u8 *, 0x20), s32, 0x30) = 1;
    AF(AF(o, u8 *, 0x20), u16, 0x2C) |= 1;
}

void FrostDragonPlaceSegmentsAhead(s32 n) {
    WMtx m;
    SV8 v;
    V4 r;
    s32 flag;
    s32 i;
    u8 *o;
    u8 *t;

    if (n == 0 || (u32)n >= 0x15) {
        return;
    }
    for (i = n - 1; i >= 0; i--) {
        if (D_sc04_011_80194724[i] != 0) {
            continue;
        }
        o = (u8 *)D_sc04_011_801EFC4C[i];
        if (D_sc04_011_80194724[i + 1] != 0) {
            t = (u8 *)D_sc04_011_801EFC4C[i + 2];
        } else {
            t = (u8 *)D_sc04_011_801EFC4C[i + 1];
        }
        RotMatrixZYX(AF(o, u8 *, 0x20) + 0x10, &m);
        gte_SetTransMatrix(AF(t, u8 *, 0x20) + 0x34);
        gte_SetRotMatrix(&m);
        v.x = -AF(o, u16, 0x104);
        v.y = -AF(o, u16, 0x106);
        v.z = -AF(o, u16, 0x108);
        gte_ldv0(&v);
        gte_rtv0tr();
        gte_stlvnl(&r);
        gte_stflg(&flag);
        m.t[0] = AF(o, s16, 0x6) = r.x;
        m.t[1] = AF(o, s16, 0xA) = r.y;
        m.t[2] = AF(o, s16, 0xE) = r.z;
        *(WMtx *)(AF(o, u8 *, 0x20) + 0x34) = m;
        *(WMtx *)(AF(o, u8 *, 0x20) + 0x54) = m;
        AF(AF(o, u8 *, 0x20), s32, 0x30) = 1;
        AF(AF(o, u8 *, 0x20), u16, 0x2C) |= 1;
    }
}

void FrostDragonPlaceSegmentsBehind(u32 n) {
    u8 unused[0x20];
    WMtx m;
    V3 v;
    s32 flag;
    s32 i;
    u8 *a;
    u8 *b;
    u8 *t;

    if (n < 0x14) {
        for (i = n + 1; i < 0x15; i++) {
            if (D_sc04_011_80194724[i] != 0) {
                continue;
            }
            a = (u8 *)D_sc04_011_801EFC4C[i];
            if (D_sc04_011_80194724[i - 1] != 0) {
                b = (u8 *)D_sc04_011_801EFC4C[i - 2];
            } else {
                b = (u8 *)D_sc04_011_801EFC4C[i - 1];
            }
            t = AF(b, u8 *, 0x20) + 0x34;
            gte_SetRotMatrix(t);
            gte_SetTransMatrix(t);
            gte_ldv0(b + 0x104);
            gte_rtv0tr();
            gte_stlvnl(&v);
            gte_stflg(&flag);
            RotMatrixZYX(AF(a, u8 *, 0x20) + 0x10, &m);
            m.t[0] = AF(a, s16, 6) = v.x;
            m.t[1] = AF(a, s16, 0xA) = v.y;
            m.t[2] = AF(a, s16, 0xE) = v.z;
            AF(AF(a, u8 *, 0x20), WMtx, 0x34) = m;
            AF(AF(a, u8 *, 0x20), WMtx, 0x54) = m;
            AF(AF(a, u8 *, 0x20), s32, 0x30) = 1;
            AF(AF(a, u8 *, 0x20), u16, 0x2C) |= 1;
            switch (AF(a, u8, 0x10A)) {
            case 1:
                FrostDragonSegmentTrailStep(a, b);
                break;
            case 2:
                FrostDragonSegmentEaseToTarget(a);
                break;
            }
        }
    }
}

s32 FrostDragonSegmentEaseToTarget(s32 arg0) {
    s32 temp_s0;
    s32 var_s0;

    var_s0 = 0x20;
    if (D_sc04_011_801EFD40 & 0x20) {
        var_s0 = 0x40;
    }
    temp_s0 = var_s0 & 0xFFFF;
    StepAngleToward((s32) AF(arg0, s16, 0xE4), AF(arg0, s32, 0x20) + 0x10, temp_s0);
    StepAngleToward((s32) AF(arg0, s16, 0xE6), AF(arg0, s32, 0x20) + 0x12, temp_s0);
    return StepAngleToward((s32) AF(arg0, s16, 0xE8), AF(arg0, s32, 0x20) + 0x14, temp_s0);
}

s32 StepAngleToward(s32 a, u16 *p, s32 n) {
    s32 v;
    s16 d;
    s16 m;

    v = (a - *p) & 0xFFF;
    d = v >= 0x800 ? v | 0xF000 : v;
    if (d < 0) {
        m = -d;
    } else {
        m = d;
    }
    if (m > (u16)n) {
        if (d < 0) {
            *p -= n;
        } else {
            *p += n;
        }
    } else {
        *p = a;
    }
}

s32 FrostDragonSegmentSetTargetRot(s32 arg0, s32 arg1) {
    u16 temp_v0;
    void *temp_v1;

    temp_v1 = D_sc04_011_801EFC4C[arg0];
    AF(temp_v1, u16, 0xE4) = (u16) AF(arg1, u16, 0);
    AF(temp_v1, u16, 0xE6) = (u16) AF(arg1, u16, 2);
    temp_v0 = AF(arg1, u16, 4);
    AF(temp_v1, u16, 0xE8) = temp_v0;
    return (s32) temp_v0;
}

s32 FrostDragonSegmentSetTargetYaw(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = D_sc04_011_801EFC4C[arg0];
    AF(temp_v0, s16, 0xE6) = (s16) arg1;
    return (s32) temp_v0;
}

s32 FrostDragonSegmentAimYawAtPlayer(s32 i) {
    Mover *o;
    Player *pl;
    u8 *p;
    s32 a;

    o = (u8 *)D_sc04_011_801EFC4C[i];
    pl = &g_Player;
    p = (u8 *)o + 0xE4;
    if (GroundDistSqToPlayer(o) < 0x4000) {
        return AF(p, s16, 2);
    }
    a = HeadingTo((u8 *)o + 4, (u8 *)pl + 4) & 0xFFF;
    if (a < 0x800) {
        if (a >= 0x401) {
            a = 0x800 - a;
        }
        if (a >= 0x301) {
            a = 0x300;
        }
    } else {
        if (a < 0xC00) {
            a = 0x17FF - a;
        }
        if (a < 0xD00) {
            a = 0xD00;
        }
    }
    AF(p, s16, 2) = a;
    return (s16)a;
}

void ChainKeyStartPitchWave(s32 n0, s32 a) {
    u16 n = n0;
    u8 *e;

    e = (u8 *)D_sc04_011_801EFC4C[AF(D_sc04_011_801EFC48, u8 *, 0xCC)[n * 8 + 6]];
    if (e != 0) {
        AF(e, s16, 0xEC) = 0;
        AF(e, s16, 0xEE) = 0;
        AF(e, s16, 0xF2) = a;
        AF(e, s16, 0xF0) = AF(e, s16, 0xE4);
    }
}

void ChainKeyStepPitchWave(s32 n0) {
    u16 n = n0;
    u8 *e;
    s16 v;

    e = (u8 *)D_sc04_011_801EFC4C[AF(D_sc04_011_801EFC48, u8 *, 0xCC)[n * 8 + 6]];
    if (e != 0) {
        AF(e, s16, 0xEE) += AF(e, s16, 0xF2);
        v = rsin(AF(e, s16, 0xEE)) / 22;
        AF(e, s16, 0xEC) = v;
        AF(e, s16, 0xE4) = AF(e, s16, 0xF0) + v;
    }
}

void ChainKeyStartRollWave(s32 n0, s32 a) {
    u16 n = n0;
    u8 *e;

    e = (u8 *)D_sc04_011_801EFC4C[AF(D_sc04_011_801EFC48, u8 *, 0xCC)[n * 8 + 6]];
    if (e != 0) {
        AF(e, s16, 0xF4) = 0;
        AF(e, s16, 0xF6) = 0;
        AF(e, s16, 0xFA) = a;
        AF(e, s16, 0xF8) = AF(e, s16, 0xE8);
    }
}

void ChainKeyStepRollWave(s32 n0) {
    u16 n = n0;
    u8 *e;
    s16 v;

    e = (u8 *)D_sc04_011_801EFC4C[AF(D_sc04_011_801EFC48, u8 *, 0xCC)[n * 8 + 6]];
    if (e != 0) {
        AF(e, s16, 0xF6) += AF(e, s16, 0xFA);
        v = rsin(AF(e, s16, 0xF6)) / 22;
        AF(e, s16, 0xF4) = v;
        AF(e, s16, 0xE8) = AF(e, s16, 0xF8) + v;
    }
}

s32 FrostDragonResetPulses(s32 arg0) {
    s32 i;
    void *o;

    for (i = 6; i < 0x15; i++) {
        o = ((void **)&D_sc04_011_801EFC64)[i - 6];
        AF(AF(o, void *, 0x20), s16, 0x18) = 0x1000;
        AF(AF(o, void *, 0x20), s16, 0x1A) = 0x1000;
        AF(o, u16, 0x86) &= 0xFFFE;
        if (arg0 != 0) {
            FrostDragonSegmentStartPulse((s32) o);
        }
    }
}

void FrostDragonSegmentStartPulse(s32 arg0) {
    u16 temp_v1;

    temp_v1 = AF(arg0, u16, 0x70);
    if ((u32) (temp_v1 - 6) < 0xDU) {
        AF(arg0, s16, 0x84) = (s16) (temp_v1 * 8);
        AF(arg0, s16, 0xFE) = 0x30;
        AF(arg0, s16, 0x100) = 0x40;
        AF(arg0, u16, 0x86) = (u16) (AF(arg0, u16, 0x86) | 3);
    }
}

void FrostDragonSegmentStepPulse(StageActor *o) {
    s16 t;

    if (o->unk86 & 1) {
        t = o->unk84;
        if (t != 0) {
            o->unk84 = t - 1;
            return;
        }
        o->model->flags |= 0x10;
        if (o->unk86 & 2) {
            o->model->scale.vx += (u16)o->work100;
            o->model->scale.vy += (u16)o->work100;
            if (o->model->scale.vx >= 0x1380) {
                o->unk86 &= ~2;
            }
        } else {
            o->model->scale.vx -= (u16)o->work100;
            o->model->scale.vy -= (u16)o->work100;
            if (o->model->scale.vx < 0x1001) {
                o->unk86 |= 2;
                o->unk84 = (u16)o->workFE;
                o->model->flags &= ~0x10;
            }
        }
    }
}

s32 FrostDragonChargePulse(void) {
    s32 i;
    void *o;

    for (i = 6; i < 0x15; i++) {
        o = ((void **)&D_sc04_011_801EFC64)[i - 6];
        AF(AF(o, void *, 0x20), s16, 0x18) = 0x1000;
        AF(AF(o, void *, 0x20), s16, 0x1A) = 0x1000;
        if (i < 0xD) {
            AF(o, s16, 0x84) = (0xC - i) * 4;
            AF(o, s16, 0xFE) = 0x10;
            AF(o, s16, 0x100) = 0x80;
            AF(o, u16, 0x86) |= 3;
        } else {
            AF(o, u16, 0x86) &= 0xFFFE;
        }
    }
}

s32 FrostDragonClearSegmentModes(void) {
    s32 temp_v0;
    s32 var_v1;
    void **var_a0;

    var_v1 = 0;
    var_a0 = &D_sc04_011_801EFC4C;
    do {
        if (D_sc04_011_80194724[var_v1] == 0) {
            AF(*var_a0, u8, 0x10A) = 0;
        }
        var_v1 += 1;
        temp_v0 = var_v1 < 0x15;
        var_a0 += 1;
    } while (temp_v0 != 0);
    return temp_v0;
}

void FrostDragonSegmentInitTilt(StageActor *o) {
    ModelObj *p = o->model;
    D_sc04_011_801EFD48 = 0;
    D_sc04_011_801EFD44 = (u16)p->rot.vx;
    D_sc04_011_801EFD4C = 0x60;
}

void func_sc04_011_80186020(StageActor *o) {
    typedef struct { u8 pad[0x20]; u8 *p20; } ObjS;
    s16 v;

    if (D_sc04_011_801EFD40 & 2) {
        v = D_sc04_011_801EFD48;
        if (v >= 0x120) {
            D_sc04_011_801EFD4C = -0x60;
        } else if (v < -0x5F) {
            D_sc04_011_801EFD4C = 0x60;
        }
        D_sc04_011_801EFD48 += D_sc04_011_801EFD4C;
        AF(((ObjS *)o)->p20, s16, 0x10) = D_sc04_011_801EFD44 + D_sc04_011_801EFD48;
    } else if (D_sc04_011_801EFD40 & 1) {
        v = D_sc04_011_801EFD48;
        if (v < 0x120) {
            v += 0x60;
            D_sc04_011_801EFD48 = v;
            AF(((ObjS *)o)->p20, s16, 0x10) = D_sc04_011_801EFD44 + v;
        }
    } else {
        v = D_sc04_011_801EFD48;
        if (v >= -0x5F) {
            v -= 0x60;
            D_sc04_011_801EFD48 = v;
            AF(((ObjS *)o)->p20, s16, 0x10) = D_sc04_011_801EFD44 + v;
        }
    }
}

void FrostDragonSpawnCover(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = SpawnActor(0x214, arg0);
    if (temp_v0 != 0) {
        AF(temp_v0, s16, 6) = 0x60;
        AF(temp_v0, s16, 0xA) = -0x540;
        AF(temp_v0, s16, 0xE) = 0x900;
    }
    D_sc04_011_801EFCA0 = temp_v0;
}

void FrostDragonSpawnRockAndBlocks(StageActor *o) {
    s32 i;
    D_sc04_011_801EFCA4 = SpawnActor(0x255, o);
    for (i = 0x10; i < 0x14; i++) {
        D_sc04_011_801EFCE8[i - 0x10] = SpawnActorArg(0x257, i, o);
    }
}

void FrostDragonSpawnArena(StageActor *o) {
    s32 i;

    for (i = 0; i < 16; i++) {
        D_sc04_011_801EFCA8[i] = SpawnActorArg(0x257, i, o);
    }
    for (i = 0; i < 7; i++) {
        D_sc04_011_801EFCF8[i] = SpawnActorArg(0x258, i + 1, o);
    }
    D_sc04_011_801EFD14 = SpawnActor(0x272, o);
    D_sc04_011_801EFD1C = SpawnActor(0x291, o);
}

s32 FrostDragonSpawnSegments(StageActor *arg0) {
    s32 *var_s1;
    s32 temp_v0;
    StageActor *var_a2;
    s32 var_s0;

    var_a2 = 0;
    var_s0 = 0;
    var_s1 = &D_sc04_011_801EFC4C;
    do {
        var_a2 = SpawnActorArg(0x200, var_s0, var_a2);
        *var_s1 = var_a2;
        var_s0 += 1;
        temp_v0 = var_s0 < 0x15;
        var_s1 = (s32 *)((u8 *)var_s1 + 4);
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 FrostDragonStartPose(StageActor *o, s32 a1, s32 a2_0) {
    s16 a2 = a2_0;
    D_sc04_011_801EFD40 &= 0xFFFB;
    FrostDragonRestoreFrontSegments(o);
    o->model->rot.vx = 0;
    o->model->rot.vy = a2;
    o->model->rot.vz = 0;
    FrostDragonSetScript(o, a1);
}

void FrostDragonSetScript(StageActor *arg0, s32 arg1) {
    SetScript();
    D_sc04_011_801EFD40 |= 0x10;
}

void FrostDragonClearPosed(StageActor *o) {
    u16 f = D_sc04_011_801EFD40;
    o->animTimer = 0;
    D_sc04_011_801EFD40 = f & 0xFFEF;
}

void FrostDragonRestoreAllSegments(u8 *o) {
    s32 i;
    u8 *e;

    for (i = 0; i < 0x15; i++) {
        e = (u8 *)D_sc04_011_801EFC4C[i];
        if (D_sc04_011_801EFD40 & 4) {
            FrostDragonSegmentCaptureFromPose(o, e, i);
            AF(e, u16, 0x86) &= 0xFFEF;
        } else {
            FrostDragonSegmentZeroLocal((s32)e);
            AF(e, u16, 0x86) &= 0xFFEF;
        }
    }
}

void FrostDragonRestoreFrontSegments(u8 *o) {
    s32 i;
    u8 *e;

    for (i = 0; i < 0x15; i++) {
        e = (u8 *)D_sc04_011_801EFC4C[i];
        if (D_sc04_011_801EFD40 & 4) {
            if (i < 0xE) {
                FrostDragonSegmentCaptureFromPose(o, e, i);
            }
        } else if (i >= 0xE) {
            AF(e, u16, 0x86) |= 0x10;
        } else {
            FrostDragonSegmentZeroLocal((s32)e);
        }
    }
}

void FrostDragonSegmentCaptureFromPose(u8 *q, u8 *o, s32 n) {
    u16 *tb;
    u16 *t;
    s16 *p;
    s32 i;

    tb = D_sc04_011_801DEC8C;
    if (AF(o, u16, 0x86) & 8) {
        AF(o, s16, 0x6) = tb[n * 6 + 0] - tb[(n - 1) * 6 + 0];
        AF(o, s16, 0xA) = tb[n * 6 + 1] - tb[(n - 1) * 6 + 1];
        AF(o, s16, 0xE) = tb[n * 6 + 2] - tb[(n - 1) * 6 + 2];
        AF(AF(o, u8 *, 0x20), s16, 0x10) = tb[n * 6 + 3] - tb[(n - 1) * 6 + 3];
        AF(AF(o, u8 *, 0x20), s16, 0x12) = tb[n * 6 + 4] - tb[(n - 1) * 6 + 4];
        AF(AF(o, u8 *, 0x20), s16, 0x14) = tb[n * 6 + 5] - tb[(n - 1) * 6 + 5];
        SetModelParent(AF(o, s32, 0x20), AF(AF(o, u8 *, 0x64), s32, 0x20));
        return;
    }
    t = AF(AF(q, u8 *, 0x20), u16 *, 0x20);
    if (t != 0) {
        AF(AF(o, u8 *, 0x20), s16, 0x10) = t[n * 6 + 3];
        AF(AF(o, u8 *, 0x20), s16, 0x12) = t[n * 6 + 4] + AF(AF(q, u8 *, 0x20), u16, 0x12);
        AF(AF(o, u8 *, 0x20), s16, 0x14) = t[n * 6 + 5];
    }
    AF(o, s16, 0x6) = AF(AF(o, u8 *, 0x20), s32, 0x48);
    AF(o, s16, 0xA) = AF(AF(o, u8 *, 0x20), s32, 0x4C);
    AF(o, s16, 0xE) = AF(AF(o, u8 *, 0x20), s32, 0x50);
    p = (s16 *)(o + 0xE4);
    for (i = 0; i < 4; i++) {
        *p++ = AF(AF(o, u8 *, 0x20), s16, 0x10);
        *p++ = AF(AF(o, u8 *, 0x20), s16, 0x12);
        *p++ = AF(AF(o, u8 *, 0x20), s16, 0x14);
    }
}

s32 FrostDragonSegmentZeroLocal(s32 arg0) {
    void *temp_v0;

    if (AF(arg0, u16, 0x86) & 8) {
        AF(AF(arg0, void *, 0x20), s32, 0x78) = 0;
    }
    AF(arg0, s16, 6) = 0;
    AF(arg0, s16, 0xA) = 0;
    AF(arg0, s16, 0xE) = 0;
    AF(AF(arg0, void *, 0x20), s16, 0x10) = 0;
    AF(AF(arg0, void *, 0x20), s16, 0x12) = 0;
    temp_v0 = AF(arg0, void *, 0x20);
    AF(temp_v0, s16, 0x14) = 0;
    return (s32) temp_v0;
}

void FrostDragonAlignBody(void) {
    SV8 s;
    u16 n = D_sc04_011_801EFD20;
    u8 *e = (u8 *)D_sc04_011_801EFC4C[n];

    s.x = AF(AF(e, u8 *, 0x20), s16, 0x10);
    s.y = AF(AF(e, u8 *, 0x20), s16, 0x12);
    s.z = AF(AF(e, u8 *, 0x20), s16, 0x14);
    FrostDragonSetRotBefore(n, (s32)&s);
    FrostDragonSetRotAfter(n, &s);
}

void FrostDragonSetRotBefore(s32 arg0, s32 arg1) {
    s32 pad[2];
    s32 *var_s1;
    u32 var_s0;

    var_s0 = 0;
    if (arg0 != 0) {
        var_s1 = &D_sc04_011_801EFC4C;
        do {
            if (D_sc04_011_80194724[var_s0] == 0) {
                FrostDragonSegmentSetRot(*var_s1, arg1);
            }
            var_s0 += 1;
            var_s1 += 0x1;
        } while (var_s0 < (u32) arg0);
    }
}

void FrostDragonSetRotAfter(s32 a, s32 b) {
    s32 i;
    for (i = a + 1; i < 0x15; i++) {
        if (D_sc04_011_80194724[i] == 0) {
            FrostDragonSegmentSetRot(D_sc04_011_801EFC4C[i], b);
        }
    }
}

void FrostDragonSegmentSetRot(u8 *o, u16 *v) {
    u16 *p;
    s32 i;

    AF(AF(o, u8 *, 0x20), u16, 0x10) = v[0];
    AF(AF(o, u8 *, 0x20), u16, 0x12) = v[1];
    AF(AF(o, u8 *, 0x20), u16, 0x14) = v[2];
    p = (u16 *)(o + 0xE4);
    for (i = 0; i < 4; i++) {
        *p++ = v[0];
        *p++ = v[1];
        *p++ = v[2];
    }
}

s32 FrostDragonShowSegments(void) {
    s32 i;

    for (i = 0; i < 0x15; i++) {
        AF(((void **)&D_sc04_011_801EFC4C)[i], u16, 0x86) &= 0xFFEF;
    }
}

void FrostDragonQueueDamage(StageActor *o, s32 a1, s32 a2) {
    s32 r;

    D_sc04_011_801EFD40 |= 0x80;
    r = FrostDragonClampDamage(D_sc04_011_801EFC48, (s16)a1);
    AF(D_sc04_011_801EFC48, u16, 0x60) += r;
    if ((s16)a2 != 0) {
        ShowDamage(o, (s16)r);
    }
    D_sc04_011_801EFD24 = 8;
    if ((s16)r != 0) {
        FrostDragonStartFlash();
        PlaySoundId((*(u16 *)&D_sc04_011_801EFD28 - AF(D_sc04_011_801EFC48, s16, 0x60)) > 0 ? 0x906 : 0xBA9, 0);
    }
}

s32 FrostDragonClampDamage(u8 *o, s32 n) {
    u16 t = AF(o, u16, 0x76) - AF(o, u16, 0x60);
    s16 d = t;
    s16 r = t - n;
    if (d <= 0) {
        return 0;
    }
    if (r <= 0) {
        return d;
    }
    return (s16)n;
}

s32 FrostDragonStartFlash(void) {
    s32 i;
    void *o;

    for (i = 0; i < 0x15; i++) {
        o = ((void **)&D_sc04_011_801EFC4C)[i];
        if (o != NULL) {
            o = AF(o, void *, 0x20);
            if (o != NULL) {
                AF(o, s32 *, 0x80) = &D_sc04_011_80194350;
            }
        }
    }
}

s32 FrostDragonEndFlash(void) {
    s32 i;
    void *o;

    for (i = 0; i < 0x15; i++) {
        o = ((void **)&D_sc04_011_801EFC4C)[i];
        if (o != NULL) {
            o = AF(o, void *, 0x20);
            if (o != NULL) {
                AF(o, s32 *, 0x80) = &D_sc04_011_80194348;
            }
        }
    }
}

extern s32 D_sc04_011_801EFCF4[];
void FrostDragonDropCorridorStep(StageActor *o) {
    s16 n;
    s32 i;
    s32 *p;
    s32 *b;
    s32 *b2;

    n = AF(o, s16, 0xF4);
    if (n != 0) {
        b = D_sc04_011_801EFCF4;
        p = &b[n];
        if (*p != 0) {
            FreeActor(*p);
            *p = 0;
        }
    }
    i = (s16)(n * 2);
    b2 = D_sc04_011_801EFCA8;
    p = &b2[i];
    if (*p != 0) {
        FloorTileRelease(*p);
        *p = 0;
    }
    i = (s16)(n * 2 + 1);
    p = &b2[i];
    if (*p != 0) {
        FloorTileRelease(*p);
        *p = 0;
    }
}

s32 FrostDragonClearTargets(s32 arg0, s32 arg1) {
    AF((*(void * *)D_sc04_011_801EFC4C), s16, 0xAE) = -1;
    AF(D_sc04_011_801EFC54, s16, 0xAE) = -1;
    return (s32) D_sc04_011_801EFC54;
}

void FrostDragonMarkHeadTarget(void) {
    AF(D_sc04_011_801EFC4C[0], s16, 0xAE) = -5;
    AF(D_sc04_011_801EFC54, s16, 0xAE) = -1;
}

void FrostDragonMarkWeakTarget(void) {
    AF(D_sc04_011_801EFC4C[0], s16, 0xAE) = -1;
    AF(D_sc04_011_801EFC54, s16, 0xAE) = -3;
}

s32 FrostDragonShatterSegments(void) {
    s32 temp_v0;
    s32 var_s2;
    void **var_s1;
    StageActor *temp_s0;

    var_s2 = 0;
    var_s1 = &D_sc04_011_801EFC4C;
    do {
        temp_s0 = *var_s1;
        if (temp_s0 != NULL) {
            temp_s0->unk86 = (u16) (temp_s0->unk86 | 0x10);
            if (D_sc04_011_8019473C[temp_s0->param] != 0) {
                SpawnSegmentShards((s32) temp_s0);
            }
            SetState((s32) temp_s0, 2);
        }
        var_s2 += 1;
        temp_v0 = var_s2 < 0x15;
        var_s1 += 1;
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 FrostDragonSetDefeatModel(StageActor *arg0) {
    s32 var_v0;

    SetModelParts(arg0->model, (s32) &D_sc04_011_801AA158);
    arg0->model->pose = &g_DefaultPose;
    arg0->pos[0].h.i = 0x500;
    arg0->pos[1].h.i = -0x9C0;
    arg0->pos[2].h.i = 0x18A0;
    AF(arg0, s16, 0xF4) = 0;
    var_v0 = FrostDragonAllocGlow(arg0);
    arg0->ext1 = var_v0;
    if (var_v0 != 0) {
        var_v0 = FrostDragonPlaceGlowAtActor(arg0, var_v0);
    }
    return var_v0;
}

void FrostDragonRewardDescend(StageActor *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;

    FrostDragonPlaceGlowAtActor(arg0, arg0->ext1);
    temp_v0 = arg0->pos[1].h.i;
    if (temp_v0 < -0x7C0) {
        arg0->pos[1].h.i = (s16) (temp_v0 + 3);
        return;
    }
    temp_v0_2 = AF(arg0, u16, 0xF4) + 0x40;
    AF(arg0, u16, 0xF4) = (u16) temp_v0_2;
    arg0->ofs[1] = (s16) (rsin((s32) temp_v0_2) >> 8);
}

s32 FrostDragonRewardTouched(StageActor *o) {
    SV8 a;
    SV8 b;

    a.x = -0x18;
    b.x = 0x18;
    b.y = 0x18;
    a.y = 0x18;
    b.z = -0x18;
    a.z = -0x18;
    if (FrostDragonBoxTouchesPlayer(o, (s32)&a, (s32)&b) == 0) {
        b.z = 0x18;
        a.z = 0x18;
        return FrostDragonBoxTouchesPlayer(o, (s32)&a, (s32)&b) != 0;
    }
    return 1;
}

s32 FrostDragonBoxTouchesPlayer(StageActor *arg0, s32 arg1, s32 arg2) {
    SV8 a;
    SV8 b;

    FaceHelper(arg0, arg1, &a);
    FaceHelper(arg0, arg2, &b);
    return PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b);
}

void FrostDragonClearGlow(StageActor *arg0) {
    s32 temp_a0;

    temp_a0 = (s32)arg0->ext1;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x38);
        arg0->ext1 = 0;
    }
}

void FrostDragonGetHeadPos(s16 *out) {
    u8 *p = (u8 *)D_sc04_011_801EFC4C[0];
    out[0] = AF(AF(p, u8 *, 0x20), s32, 0x48);
    out[1] = AF(AF(p, u8 *, 0x20), s32, 0x4C);
    out[2] = AF(AF(p, u8 *, 0x20), s32, 0x50);
}

void FrostDragonInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitNullModel(temp_v0);
    D_sc04_011_801EFC48 = arg0;
    (*(s16 *)&D_sc04_011_801EFD40) = 8;
    FrostDragonSpawnCover((s32) arg0);
    FrostDragonSpawnRockAndBlocks((s32) arg0);
    FrostDragonInitCircleShapes();
    (*(s16 *)&D_sc04_011_801EFD20) = 0;
    FrostDragonSetScript((s32) arg0, (s32) &D_sc04_011_801DEC6C);
    FrostDragonSpawnSegments((s32) arg0);
    arg0->hp = 0x40;
    AF(arg0, s16, 0xF6) = 3;
    (*(s16 *)&D_sc04_011_801EFD2C) = 0x12C;
    (*(s16 *)&D_sc04_011_801EFD28) = 0x12C;
    FrostDragonFinishInit((s32) arg0);
}

void FrostDragonIntroPose(void) {
    s32 temp_s0;

    temp_s0 = D_sc04_011_801EFD20;
    FrostDragonEnterWaitIntro();
    if (D_sc04_011_801EFD40 & 4) {
        FrostDragonSegmentBuildMatrix((s32) temp_s0);
        FrostDragonPlaceSegmentsAhead((s32) temp_s0);
        FrostDragonPlaceSegmentsBehind((s32) temp_s0);
    }
}

void FrostDragonWaitIntro(StageActor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if ((g_PlayerX >= 0x201) && (D_80126B66 >= 0x5F9) && ((u32) (g_Player.state - 2) >= 2U)) {
            SetMessageNumber(4, 0);
            SetMessageNumber(0xC, 1);
            StartEvent((s32) arg0, (s32) &D_sc04_011_80194378);
            arg0->work10A = 0;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            return;
        }
        return;
    case 1:
        if (IsEventDone((s32) arg0) != 0) {
            EndEvent((s32) arg0);
            FrostDragonShowGauge((s32) &D_sc04_011_801EFD28, (s32) &D_sc04_011_801EFD2C, 4, 0xB4);
            FrostDragonEnterSwimChase((s32) arg0);
            PlaySoundId(0xB37, 0);
        }
        break;
    }
}

void FrostDragonRetreat(StageActor *o) {
    u16 n;

    switch (o->stateCount) {
    case 0:
        if (o->animTimer == 0) {
            FrostDragonSetKeyPose(o, &D_sc04_011_80194C14);
            n = o->stateCount + 1;
            D_sc04_011_801EFD40 |= 0x20;
            o->stateCount = n;
            D_sc04_011_801EFD40 &= ~0x1000;
        } else if (o->index == 0x42) {
            D_sc04_011_801EFD40 |= 0x1000;
            PlaySoundId(0x994, 0);
        }
        break;
    case 1:
        FrostDragonStepKeyPose(D_sc04_011_801EFD20);
        if (FrostDragonKeyPoseDone() != 0) {
            FrostDragonSetKeyPose(o, &D_sc04_011_80194CB4);
            o->stateCount++;
        }
        break;
    case 2:
        FrostDragonStepKeyPose(D_sc04_011_801EFD20);
        if (FrostDragonKeyPoseDone() != 0) {
            FrostDragonEnterReturnSwim(o);
        }
        break;
    }
}

void FrostDragonSegmentFollow(StageActor *o) {
    s16 s;
    void *g;

    FrostDragonSegmentStepPulse(o);
    if (o->param == 1) {
        func_sc04_011_80186020(o);
    }
    if (o->unk86 & 0x10) {
        return;
    }
    if (!(D_sc04_011_801EFD40 & 4)) {
        g = D_sc04_011_801EFC48;
        o->pos[0].h.i = o->pos[1].h.i = o->pos[2].h.i = 0;
        o->model->rot.vx = o->model->rot.vy = AF(o->model, s16, 0x14) = 0;
        func_80132784(o, g, (u16)o->param);
    }
    s = o->param;
    if (s == 0 || s == 2) {
        if (D_sc04_011_801EFD40 & 0x1000) {
            FrostDragonSegmentTestContact(o, 0x30, -0x20);
            FrostDragonSegmentTestContact(o, 0x30, 0x20);
        } else {
            FrostDragonSegmentTestContact(o, 0x30, 0);
        }
    } else {
        FrostDragonSegmentTestContact(o, 0x24, 0);
    }
}

void FrostDragonSegmentInactive(void) {
}

s32 BossBeamStop(StageActor *arg0) {
    return SetState(arg0, 3);
}

void FrostDragonBeamFade(StageActor *o) {
    ModelObj *p;
    u8 *m;
    u8 *q;
    s16 v;
    u16 t;
    s32 i;

    p = o->model;
    v = p->scale.vx;
    m = (u8 *)o->ext0;
    if (v != 0) {
        p->scale.vx = v - 0x400;
        t = (u16)o->model->scale.vx;
        o->model->scale.vy = t;
        if (m != 0) {
            AF(m, u16, 0x18) = t;
            AF(m, u16, 0x1A) = t;
        }
        for (i = 0; i < 4; i++) {
            q = D_sc04_011_801EFD70[i];
            if (q != 0) {
                AF(q, u16, 0x18) = t;
                AF(q, u16, 0x1A) = t;
            }
        }
        if (o->model->scale.vx != 0) goto alive;
    }
    for (i = 0; i < 4; i++) {
        q = D_sc04_011_801EFD70[i];
        if (q != 0) ZeroFill(q, 0x38);
    }
    if ((u8 *)o->ext1 != 0) ZeroFill(o->ext1, 0x38);
    if (AF(o, u8 *, 0xD4) != 0) ZeroFill(AF(o, u8 *, 0xD4), 0x38);
    if (m != 0) ZeroFill(m, 0x84);
    FreeActor(o);
    PlaySoundId(4, 0x88A);
    PlaySoundId(4, 0x88B);
    return;
alive:
    o->model->rot.vz += 0x100;
    UpdateModelRot(o);
    FrostDragonBeamTraceToWall(o);
}

void FrostDragonBeamTick(StageActor *arg0) {
    D_sc04_011_801947E4[arg0->state]();
    FrostDragonBeamCyclePalette((s32) &D_sc04_011_801EFD50, 0x160, 0x18F);
    FrostDragonBeamScrollTexture((s32) arg0);
}

void FrostDragonBeamSavePalette(s32 p, s32 x, s32 y) {
    SV8 r;
    r.x = x;
    r.y = y;
    r.z = 0x10;
    r.pad = 1;
    StoreImage(&r, p);
}

void FrostDragonBeamCyclePalette(u32 *p, s32 x, s32 y) {
    RECT r;
    u32 a, b;
    s32 i;
    a = p[7];
    b = p[6];
    for (i = 7; i >= 3; i -= 2) {
        p[i] = p[i - 2];
        p[i - 1] = p[i - 3];
    }
    p[i] = a;
    p[i - 1] = b;
    r.x = x;
    r.y = y;
    r.w = 16;
    r.h = 1;
    LoadImage(&r, p);
}

void FrostDragonBeamResetScroll(StageActor *arg0) {
    arg0->workFE = 0;
}

void FrostDragonBeamScrollTexture(StageActor *o) {
    typedef struct { s16 x, y, w, h; } RC;
    RC r;

    o->workFE += 8;
    if (o->workFE >= 0x80) {
        o->workFE = 0;
    }
    if (o->workFE != 0) {
        r.x = 0x2B0;
        r.y = 0x200 - o->workFE;
        r.w = 0x10;
        r.h = o->workFE;
        MoveImage(&r, 0x2B0, 0x100);
        r.y = 0x180;
        r.h = 0x80 - o->workFE;
        MoveImage(&r, 0x2B0, o->workFE + 0x100);
    } else {
        r.x = 0x2B0;
        r.y = 0x180;
        r.w = 0x10;
        r.h = 0x80;
        MoveImage(&r, 0x2B0, 0x100);
    }
}

void FrostDragonBeamHitPlayer(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 r;
    s32 i;

    a.x = o->parent->model->coord.coord.t[0];
    a.y = o->parent->model->coord.coord.t[1];
    a.z = o->parent->model->coord.coord.t[2];
    b.x = g_PlayerX;
    b.y = D_80126B62;
    b.z = D_80126B66;
    r = HeadingToSV(&a, &b) & 0xFFF;
    for (i = 0; i < 3; i++) {
        a.x = b.x = i * 0x40 - 0x40;
        a.z = -0x140;
        b.z = 0;
        a.y = b.y = -0x40;
        if (FrostDragonBeamTestSegment(o, &a, &b, r)) return;
        a.y = b.y = 0;
        if (FrostDragonBeamTestSegment(o, &a, &b, r)) return;
        a.y = b.y = 0x40;
        if (FrostDragonBeamTestSegment(o, &a, &b, r)) return;
        a.z = -0x280;
        b.z = -0x140;
        if (FrostDragonBeamTestSegment(o, &a, &b, r)) return;
        a.y = b.y = 0;
        if (FrostDragonBeamTestSegment(o, &a, &b, r)) return;
        a.y = b.y = -0x40;
        if (FrostDragonBeamTestSegment(o, &a, &b, r)) return;
    }
}

s32 FrostDragonBeamTestSegment(StageActor *o, SV8 *a, SV8 *b, s32 r0) {
    SV8 p;
    SV8 q;
    s16 r = r0;

    LocalToWorld((u8 *)o->model + 0x54, a, &p);
    LocalToWorld((u8 *)o->model + 0x54, b, &q);
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &p, &q) != 0) {
        HitPlayer(1, 0x4017, r, 0x78, &q, &g_GroundNormal);
        g_PlayerHitFacing = r;
        return 1;
    }
    return 0;
}

void FrostDragonBeamShatterSpit(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 flag;
    s32 d;
    s32 i;
    u8 *p;
    s16 t;

    SetRotMatrix((u8 *)o->model + 0x54);
    SetTransMatrix((u8 *)o->model + 0x54);
    a.x = o->model->coord.workm.t[0];
    a.y = o->model->coord.workm.t[1];
    a.z = o->model->coord.workm.t[2];
    b.x = 0;
    b.y = 0;
    b.z = -0x280;
    RotTransSV(&b, &b, &flag);
    d = HeadingToSV(&a, &b);
    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p == 0x2A9) {
            b.x = AF(p, u16, 0x6);
            b.y = AF(p, u16, 0xA);
            b.z = AF(p, u16, 0xE);
            t = HeadingToSV(&a, &b) - d;
            if (t < 0) {
                t = -t;
            }
            if (t < 0x80) {
                FrostDragonSpitShatter(p);
            }
        }
    }
}

extern CV D_sc04_011_801ED990;

void FrostDragonBeamMakeSprites(StageActor *o) {
    s32 k;
    SpriteRec *e;
    s32 i;
    u8 **p;

    SetShapeCircle(&D_sc04_011_801EFD80, 0xC0);
    ((E40 *)&D_sc04_011_801EFD80)[0].a = D_sc04_011_801ED990;
    ((E40 *)&D_sc04_011_801EFD80)[0].b = D_sc04_011_801ED994;
    i = 0;
    k = 0x1000;
    p = D_sc04_011_801EFD70;
loop:
    do {
        e = AllocActorSprite();
        *p = e;
        if (e != 0) {
            func_8001CD9C(e, &D_sc04_011_801EFD80);
            e->unk2C = 0xC060;
            e->unk18[0] = k;
            e->unk18[1] = k;
            e->unk04 |= 0x50000000;
        }
    } while (0);
    i++;
    p++;
    if (i < 4) goto loop;
    SetShapeCircle((E40 *)&D_sc04_011_801EFD80 + 1, 0x120);
    ((E40 *)&D_sc04_011_801EFD80)[1].a = *(CV *)&D_sc04_011_801ED998;
    ((E40 *)&D_sc04_011_801EFD80)[1].b = D_sc04_011_801ED994;
    e = AllocActorSprite();
    o->ext1 = e;
    if (e != 0) {
        func_8001CD9C(e, (E40 *)&D_sc04_011_801EFD80 + 1);
        e->unk18[0] = 0x1000;
        e->unk18[1] = 0x1000;
        e->unk2C = 0xC060;
        e->unk04 |= 0x50000000;
    }
    SetShapeCircle((E40 *)&D_sc04_011_801EFD80 + 2, 0x100);
    ((E40 *)&D_sc04_011_801EFD80)[2].a = *(CV *)&D_sc04_011_801ED998;
    ((E40 *)&D_sc04_011_801EFD80)[2].b = D_sc04_011_801ED994;
    e = AllocActorSprite();
    AF(o, u8 *, 0xD4) = e;
    if (e != 0) {
        func_8001CD9C(e, (E40 *)&D_sc04_011_801EFD80 + 2);
        e->unk18[0] = 0x1000;
        e->unk18[1] = 0x1000;
        e->unk2C = 0xC060;
        e->unk04 |= 0x50000000;
    }
    FrostDragonBeamTraceToWall(o);
}

void FrostDragonBeamTraceToWall(StageActor *o) {
    SV8 a;
    SV8 b;
    SV8 c;
    s32 flag;
    s32 i;
    s32 r;
    s32 z;
    u8 **pp;
    u8 *e;
    s32 k;

    SetRotMatrix((u8 *)o->model + 0x54);
    SetTransMatrix((u8 *)o->model + 0x54);
    b.x = o->model->coord.workm.t[0];
    b.y = o->model->coord.workm.t[1];
    b.z = o->model->coord.workm.t[2];
    for (i = 0; i < 7; ) {
        a.x = a.y = 0;
        a.z = -((i + 1) * 128);
        RotTransSV(&a, &c, &flag);
        r = func_80135004(1, &b, &c);
        i++;
        if (r != 0) {
            break;
        }
        b = c;
    }
    for (i = 0, z = -0x40, pp = D_sc04_011_801EFD70; i < 4; z -= 0xC0, i++, pp++) {
        e = *pp;
        if (e != 0) {
            a.x = 0;
            a.y = 0;
            a.z = z;
            RotTransSV(&a, &a, &flag);
            AF(e, s16, 0x8) = a.x;
            AF(e, s16, 0xA) = a.y;
            AF(e, s16, 0xC) = a.z;
            AF(e, u32, 0x4) &= 0x7FFFFFFF;
            if (r != 0 && AF(e, s16, 0xC) < c.z) {
                AF(e, u32, 0x4) |= 0x80000000;
            }
        }
    }
    if (r == 0) {
        e = (u8 *)o->ext1;
        if (e != 0) {
            AF(e, u32, 0x4) |= 0x80000000;
        }
        e = AF(o, u8 *, 0xD4);
        if (e != 0) {
            AF(e, u32, 0x4) |= 0x80000000;
        }
    } else {
        k = o->model->coord.workm.t[0];
        c.x = ((c.x - k) * 20 >> 4) + k;
        k = o->model->coord.workm.t[1];
        c.y = ((c.y - k) * 20 >> 4) + k;
        k = o->model->coord.workm.t[2];
        c.z = ((c.z - k) * 20 >> 4) + k;
        FrostDragonBeamPlaceSprite(o->ext1, &c);
        FrostDragonBeamPlaceSprite(AF(o, u8 *, 0xD4), &c);
        if (D_sc04_011_801EFDC0.b[0] == 0xFF) {
            D_sc04_011_801EFDC0 = D_sc04_011_801ED99C;
        } else {
            D_sc04_011_801EFDC0 = D_sc04_011_801ED998;
        }
    }
}

s32 FrostDragonBeamPlaceSprite(u8 *e, SV8 *c) {
    if (e != 0) {
        AF(e, s16, 0x8) = c->x;
        AF(e, s16, 0xA) = c->y;
        AF(e, s16, 0xC) = c->z;
        AF(e, u32, 0x4) &= 0x7FFFFFFF;
    }
}

void DragonChargeShapeInit(Prop *o) {
    WMtx m;
    SV8 v;
    CV c;
    s32 k;

    m = GsIDMATRIX;
    c = D_sc04_011_801ED9A0;
    k = o->unk2C.h.frac & 1;
    func_8001CD9C(o->model, &D_sc04_011_801EFE60[k]);
    AF(o->model, s32, 4) |= 0x50000000;
    AF(o->model, u16, 0x2C) = 0xC040;
    if (k == 0) {
        SetShapeCircle(D_sc04_011_801EFE60, 0x80);
        D_sc04_011_801EFE60[0].a = D_sc04_011_801ED994;
        D_sc04_011_801EFE60[0].b = D_sc04_011_801ED994;
        DragonChargeShapeClearRays();
        func_sc04_011_8018E82C(0, &c, -8);
    } else {
        SetShapeCircle(&D_sc04_011_801EFE60[1], 0x10);
        D_sc04_011_801EFE60[1].a = D_sc04_011_801ED9A4;
        D_sc04_011_801EFE60[1].b = D_sc04_011_801ED994;
        RotMatrixZ(rand() & 0xFFF, &m);
        v.x = 0xC0;
        v.z = 0;
        v.y = 0;
        ApplyMatrixSV(&m, &v, &v);
        o->pos[0].h.i += v.x;
        o->pos[1].h.i += v.y;
        o->pos[2].h.i += v.z;
        o->vel[0].w = -(v.x << 12);
        o->vel[1].w = -(v.y << 12);
        AF(o->model, s16, 0x18) = 0;
        AF(o->model, s16, 0x1A) = 0;
        o->timer = 0xC;
    }
    o->state++;
}

void DragonChargeShapeStep_1(Prop *o) {
    SV8 v;
    u8 *w;
    u8 *p;
    s32 r;
    s32 m;
    s32 n;
    s32 c;
    u8 q;

    w = AF(o, u8 *, 0x30);
    if (!(o->unk2C.h.frac & 1)) {
        if (AF(w, s32, 0x94) < 3) return;
        DragonChargeShapeFollow();
        DragonChargeShapeSetRayOrigin((u8 *)o + 4);
        if (AF(w, s32, 0x94) == 0x75) {
            o->state++;
            return;
        }
        p = &D_sc04_011_801EFE60[0].a.b;
        n = *p;
        if (n < 0xFF) {
            m = n + 5;
            if (m > 0xFF) q = 0xFF; else q = m;
            c = D_sc04_011_801EFE60[0].a.r;
            *p = D_sc04_011_801EFE60[0].a.g = q;
            D_sc04_011_801EFE60[0].a.r = c + 3;
        }
        if (AF(w, s32, 0x94) == 0x19) {
            AF(o->model, s16, 0x18) = 0;
            AF(o->model, s16, 0x1A) = 0;
        }
        if (AF(w, s32, 0x94) == 0x29) {
            AF(o->model, s16, 0x18) = 0x800;
            AF(o->model, s16, 0x1A) = 0x800;
            D_sc04_011_801EFE60[0].a.b = D_sc04_011_801EFE60[0].a.g = D_sc04_011_801EFE60[0].a.r = 0xFF;
        }
        if (AF(w, s32, 0x94) < 0x14) {
            if (!(++o->timer & 1)) {
                v.x = o->pos[0].h.i;
                v.y = o->pos[1].h.i;
                v.z = o->pos[2].h.i;
                r = SpawnPropAt(0x5C, &v);
                if (r != 0) AF(r, s16, 0x2C) = 1;
            } else {
                DragonChargeShapeAddRay(rand() & 0xFF0, 0x40);
            }
        }
        DragonChargeShapeUpdateRays();
        return;
    }
    p = o->model;
    if (AF(p, s16, 0x18) < 0x1000) {
        AF(p, s16, 0x18) += 0x400;
        AF(o->model, s16, 0x1A) += 0x400;
    }
    MoveProp(o);
    if (o->timer != 0) {
        o->timer--;
        return;
    }
    o->state++;
}

void DragonChargeShapeMain(Prop *arg0) {
    D_sc04_011_801947F4[arg0->state]();
}

s32 FrostDragonSpawnChargeProp(Prop *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = SpawnPropFrom(arg0, 0x5C);
    if (temp_v0 != 0) {
        AF(temp_v0, s32, 0x34) = arg0;
        AF(temp_v0, s32, 0x30) = arg1;
    }
    PlaySoundId(0x88A, 0);
    return temp_v0;
}

void DragonChargeShapeFollow(u8 *o) {
    SV8 a;
    s32 flag;
    u8 *p;

    p = AF(o, u8 *, 0x34);
    a.x = 0;
    a.y = 0x40;
    a.z = -0x28;
    SetRotMatrix(AF(p, u8 *, 0x20) + 0x34);
    SetTransMatrix(AF(p, u8 *, 0x20) + 0x34);
    RotTransSV(&a, &a, &flag);
    AF(o, s16, 6) = a.x;
    AF(o, s16, 0xA) = a.y;
    AF(o, s16, 0xE) = a.z;
}

extern void SetForwardVelocity();
void FrostDragonSpitLaunch(StageActor *o) {
    AF(o, s16, 0xFE) = g_PlayerX;
    AF(o, s16, 0x100) = -0x788;
    o->work102 = D_80126B66;
    FrostDragonSpitAimAtTarget(o);
    UpdateModelZYX(o);
    SetForwardVelocity(o, 0xFFD00000);
    PlaySoundId(0x88C, 0);
    SetState(o, 1);
}

s32 FrostDragonSpitLand(StageActor *arg0) {
    SetModelParts(arg0->model, (s32) &D_sc04_011_801E8A1C);
    arg0->model->rot.vx = 0;
    arg0->model->rot.vy = 0;
    arg0->model->rot.vz = 0;
    arg0->model->scale.vy = 0x800;
    arg0->hitData = (s32) ((s32) &D_sc04_011_80194818 | 0x20000000);
    arg0->hitState = 0x8C00;
    FrostDragonSpitLandingBurst(arg0);
    PlaySoundId(0x8F8, 0);
    return SetState(arg0, 2);
}

s32 FrostDragonSpitEnterLast(StageActor *arg0) {
    AF(arg0, s16, 0xAE) = -5;
    arg0->timer = 0x100;
    return SetState(arg0, 3);
}

void FrostDragonSpitTick(StageActor *arg0) {
    D_sc04_011_80194840[arg0->state]();
}

void FrostDragonSpitHit(StageActor *arg0) {
    s16 temp_v0;

    arg0->react = 1;
    temp_v0 = (u16)arg0->model->scale.vy - 0x200;
    arg0->work104 = temp_v0;
    if (temp_v0 < 0x801) {
        arg0->work104 = 0;
    }
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
}

void FrostDragonSpitRecoil(StageActor *arg0) {
    ModelObj *temp_a1;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_a1 = arg0->model;
    if (arg0->work104 < temp_a1->scale.vy) {
        temp_a1->scale.vx = (u16) ((u16)temp_a1->scale.vx - 0x10);
        temp_v1 = arg0->model;
        temp_v1->scale.vy = (s16) ((u16) temp_v1->scale.vy - 0x80);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = (u16) ((u16)temp_v1_2->scale.vz - 0x10);
    } else {
        arg0->react = 0;
        arg0->hitCode = 0;
    }
    if (arg0->model->scale.vy <= 0) {
        FreeActor((s32) arg0);
    }
}

void FrostDragonSpitAimAtTarget(StageActor *o) {
    WMtx m;
    SV8 v;

    m = GsIDMATRIX;
    m.t[0] = o->pos[0].h.i;
    m.t[1] = o->pos[1].h.i;
    m.t[2] = o->pos[2].h.i;
    RotMatrixZ(o->model->rot.vz, &m);
    WorldToLocal(&m, (u8 *)o + 0xFE, &v);
    o->model->rot.vy = (-ratan2(v.z, v.x) - 0x400) & 0xFFF;
    m = GsIDMATRIX;
    RotMatrixY(o->model->rot.vy, &m);
    WorldToLocal(&m, &v, &v);
    o->model->rot.vx = (ratan2(v.z, v.y) + 0x400) & 0xFFF;
}

extern s16 D_sc04_011_80194814;
extern s16 D_sc04_011_80194816;
extern s32 ActorSegmentHitsPlayer();
extern s16 g_PlayerHitDamage;
s32 FrostDragonSpitFlightHit(StageActor *o) {
    SV8 a;
    SV8 b;
    u16 t;

    a.x = a.y = 0;
    b.x = b.y = 0;
    a.z = D_sc04_011_80194814;
    b.z = D_sc04_011_80194816;
    if (ActorSegmentHitsPlayer(o, &a, &b)) {
        g_PlayerHitDamage = 0x18;
        if (AF(o, s16, 0x106) == 0) {
            t = D_sc04_011_801F161E;
            o->work106 = 1;
            D_sc04_011_801F161E = t + 1;
        }
    }
}

void FrostDragonSpitLandingBurst(StageActor *o) {
    u8 *q;
    SV8 s;

    q = (u8 *)SpawnPropFrom(o, 0x22);
    if (q != 0) {
        AF(AF(q, u8 *, 0x20), u16, 0x2C) = 0xC020;
        AF(q, u16, 0x34) = 0x7001;
        AF(q, s16, 0xA) -= 0x10;
    }
    s.x = o->pos[0].h.i;
    s.y = o->pos[1].h.i - 0x10;
    s.z = o->pos[2].h.i;
    SpawnImpactPuff((u8 *)&s, 0, 8);
    SpawnImpactPuff((u8 *)&s, 0, 8);
    SpawnImpactPuff((u8 *)&s, 0, 8);
    SpawnImpactPuff((u8 *)&s, 0, 8);
}

void FrostDragonSpitShatter(StageActor *o) {
    WMtx m;
    SV8 s;
    V4 a;
    V4 b;
    u8 *e;
    s32 n;
    s32 i;
    s16 y;

    m = GsIDMATRIX;
    y = o->model->scale.vy;
    n = 9;
    if (y < 0x801) {
        n = 4;
    } else if (y < 0xC01) {
        n = 8;
    }
    i = 0;
    RotMatrixY(rand() & 0xFF0, &m);
    SetRotMatrix(&m);
    for (; i < n; i++) {
        ApplyRotMatrix(&D_sc04_011_80194850[i], &a);
        s.x = o->pos[0].h.i + a.x;
        s.y = o->pos[1].h.i + a.y;
        s.z = o->pos[2].h.i + a.z;
        s.pad = 0x10;
        b.x = a.x << 15;
        b.y = (a.y * 3) << 13;
        b.z = a.z << 15;
        b.pad = 0;
        e = (u8 *)SpawnColorPuff(&s, &b, 0xE08060);
        if (e != 0) {
            AF(AF(e, u8 *, 0x20), u16, 0x2C) = 0xC010;
            AF(AF(e, u8 *, 0x20), s16, 0x18) = (rand() & 0x1F0) + 0x600;
        }
    }
    FreeActor(o);
}

void PhaseZoneMain(StageActor *arg0) {
    D_sc04_011_801948D0[arg0->state]();
}

void PhaseZoneNextPhase(StageActor *arg0) {
    FrostDragonFinishReturnSwim(arg0->parent);
}

void FrostDragonSegmentShadowTick(StageActor *o) {
    s32 d = o->pos[1].h.i - o->parent->pos[1].h.i;
    u8 *p = (u8 *)o->ext0;
    s16 v;
    if ((u32)d > 0x600) {
        AF(p, u32, 4) |= 0x80000000;
    } else {
        v = (0x600 - d) * 0x5000 / 0x600;
        AF(p, u32, 4) &= 0x7FFFFFFF;
        AF(p, s16, 0x18) = AF(p, s16, 0x1A) = AF(p, s16, 0x1C) = v;
    }
}

s32 SpawnSegmentShadow(StageActor *arg0, s32 arg1) {
    s16 temp_v0_3;
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_4;
    void *temp_v1;

    temp_v0 = SpawnShadow(arg0);
    if (temp_v0 != 0) {
        temp_v1 = AF(temp_v0, void *, 0xCC);
        AF(temp_v0, s16, 0) = 0x278;
        temp_v0_2 = AF(arg1, u16, 0);
        AF(temp_v1, u16, 8) = temp_v0_2;
        AF(temp_v0, u16, 6) = temp_v0_2;
        temp_v0_3 = AF(arg1, u16, 2) - 0x10;
        AF(temp_v1, s16, 0xA) = temp_v0_3;
        AF(temp_v0, s16, 0xA) = temp_v0_3;
        temp_v0_4 = AF(arg1, u16, 4);
        AF(temp_v1, u16, 0xC) = temp_v0_4;
        AF(temp_v0, u16, 0xE) = temp_v0_4;
        AF(temp_v1, s16, 0x10) = 0x400;
        AF(temp_v1, s16, 0x12) = 0;
        AF(temp_v1, s16, 0x14) = 0x200;
    }
    return temp_v0;
}

void ArenaRuinInit(StageActor *o) {
    u8 unused[8];
    ModelObj *m;
    s32 i;

    m = AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    switch (o->param) {
    case 0:
        func_8001C810(m, &D_sc04_011_801E6094);
        o->model->unk04 |= 0x8040;
        o->model->flags |= 0x10;
        o->model->scale.vx = o->model->scale.vy = o->model->scale.vz = 0x1100;
        PlaceFromRecord(o, &D_sc04_011_801E7944);
        o->pos[1].h.i++;
        break;
    case 1:
        D_sc04_011_801EFEE8.a = D_sc04_011_801E689C;
        D_sc04_011_801EFEE8.b = 0;
        InitModel(o->model, &D_sc04_011_801EFEE8);
        PlaceFromRecord(o, &D_sc04_011_801E7968);
        o->pos[1].h.i++;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        i = o->param - 2;
        D_sc04_011_801EFEF0[i].a = D_sc04_011_801E73D4[i];
        D_sc04_011_801EFEF0[i].b = 0;
        InitModel(o->model, &D_sc04_011_801EFEF0[i]);
        PlaceFromRecord(o, &D_sc04_011_801E798C + i * 12);
        StopWithGravity(o);
        o->vel[0].w = (o->pos[0].h.i - o->parent->pos[0].h.i) << 13;
        o->workE0 = o->vel[1].w = (o->pos[1].h.i - o->parent->pos[1].h.i) << 15;
        o->vel[2].w = (o->pos[2].h.i - o->parent->pos[2].h.i) << 13;
        o->work106 = rand() & 0xF0;
        o->work108 = rand() & 0xF0;
        o->timer = o->param;
        break;
    default:
        InitModel(o->model, D_sc04_011_801948F0[(u16)o->param & 3]);
        o->model->scale.vx = o->model->scale.vy = o->model->scale.vz = 0x500;
        o->model->flags |= 0x10;
        StopWithGravity(o);
        o->work106 = rand() & 0xF0;
        o->work108 = rand() & 0xF0;
        o->timer = o->param;
        break;
    }
    NextState(o);
}

void ArenaRuinRebound(StageActor *o) {
    o->vel[0].w >>= 1;
    o->vel[1].w = o->workE0 >> 1;
    o->vel[2].w >>= 1;
    SetState(o, 2);
}

void ArenaRuinUpdate(StageActor *arg0) {
    D_sc04_011_80194904[arg0->state]();
}

void ArenaRuinBreak(StageActor *arg0) {
    if (arg0->param == 0) {
        D_sc04_011_801EFEE4 = 0;
        D_sc04_011_801EFEE0[0] = D_sc04_011_801E6898;
        SetModelParts(AF(arg0, s32, 0x20), D_sc04_011_801EFEE0);
        PlaceFromRecord(arg0, (s32) &D_sc04_011_801E795C);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 1);
        arg0->ext0 = SpawnActorArg(0x272, 1, arg0);
        SpawnActorArg(0x272, 2, arg0);
        SpawnActorArg(0x272, 3, arg0);
        SpawnActorArg(0x272, 4, arg0);
        SpawnActorArg(0x272, 5, arg0);
        SpawnActorArg(0x272, 6, arg0);
        PlaySoundId(0x84C, 0);
    }
}

void ArenaRuinThrowRubble(StageActor *a) {
    SV8 v;
    s32 i;
    u8 *p;
    s32 n = 6;

    for (i = 0; i < n; i++) {
        p = (u8 *) SpawnActorArg(0x272, (rand() & 3) | 8, a);
        if (p != 0) {
            v.x = D_sc04_011_80194910[i].x + (rand() & 0x1F) - 0x10;
            v.y = D_sc04_011_80194910[i].y;
            v.z = D_sc04_011_80194910[i].z + (rand() & 0x1F) - 0x10;
            AF(p, s16, 0x6) += v.x;
            AF(p, s16, 0xA) += v.y;
            AF(p, s16, 0xE) += v.z;
            AF(p, s32, 0x10) = v.x << 13;
            AF(p, s32, 0xE0) = AF(p, s32, 0x14) = -0x188000 - ((rand() & 0x3F0) << 8);
            AF(p, s32, 0x18) = v.z << 13;
        }
    }
    PlaySoundId(0x946, 0);
}

s32 ArenaRuinLanded(StageActor *o) {
    if (o->vel[1].w < 0) {
        return 0;
    }
    return o->pos[1].h.i >= o->parent->pos[1].h.i - 0x40;
}

extern u8 D_sc04_011_801E793C;
void ArenaRuinClear(u8 *o) {
    if (AF(o, s16, 0x70) == 0) {
        SetModelParts(AF(o, s32, 0x20), &D_sc04_011_801E793C);
        AF(o, s16, 0xA) += 2;
        if (AF(o, s32, 0xCC) != 0) {
            FreeActor(AF(o, s32, 0xCC));
            AF(o, s32, 0xCC) = 0;
        }
    }
}

s32 ArenaRuinHitPlayer(StageActor *o) {
    SV8 a;
    SV8 b;
    SV8 p;
    SV8 q;

    a.x = -D_sc04_011_801948D8[o->param];
    b.x = D_sc04_011_801948D8[o->param];
    a.y = b.y = 0;
    a.z = b.z = 0;
    LocalToWorld((u8 *)o->model + 0x54, &a, &p);
    LocalToWorld((u8 *)o->model + 0x54, &b, &q);
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &p, &q) != 0) {
        HitPlayer(1, 1, 0, 0x10, &q, &g_GroundNormal);
        return 1;
    }
    return 0;
}

void ArenaPostInit(StageActor *o) {
    ModelObj *r;
    s32 t;

    r = AllocActorModel(o);
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, &D_sc04_011_801E33A0);
    o->model->flags |= 0x10;
    o->model->scale.vy = 0x1400;
    if (o->param != 0) {
        t = (o->param - 1) * 8;
        o->pos[0].h.i = *(u16 *)((u8 *)D_sc04_011_80194978 + t);
        t = (o->param - 1) * 8;
        o->pos[1].h.i = *(u16 *)((u8 *)D_sc04_011_8019497A + t);
        t = (o->param - 1) * 8;
        o->pos[2].h.i = *(u16 *)((u8 *)D_sc04_011_8019497C + t);
    }
    o->reactive = 1;
    o->params = &D_sc04_011_80194960;
    AF(o, s16, 0xAE) = -5;
    o->hitData = (s32)&D_sc04_011_80194940 | 0x20000000;
    o->hitState = 0x8C00;
    o->reactMask = 0;
    o->react = 0;
    o->targetClass = 0xC;
    o->reactOpts |= 2;
    o->timer = rand() & 0xF;
    NextState(o);
}

void ArenaPostMain(StageActor *arg0) {
    D_sc04_011_801949B0[arg0->state]();
}

void ArenaPostOnHit(u8 *arg0) {
    s16 temp_v0;

    AF(arg0, u8, 0xC1) = 1;
    temp_v0 = AF(AF(arg0, void *, 0x20), u16, 0x1A) - 0x180;
    AF(arg0, s16, 0xFE) = temp_v0;
    if (temp_v0 < 0x601) {
        AF(arg0, s16, 0xFE) = 0;
        AF(arg0, s16, 0x100) = 0x10;
    }
    AF(arg0, s16, 0xAE) = -1;
    AF(arg0, u16, 0x5C) = (u16) (AF(arg0, u16, 0x5C) & 0xFFFE);
    SpawnPropFrom((s32) arg0, 0x79);
}

void ArenaPostShrink(StageActor *arg0) {
    s16 temp_v1;
    u16 temp_v0;
    ModelObj *temp_a1;
    ModelObj *temp_v1_2;

    if (arg0->model->scale.vy < 0x601) {
        temp_v0 = (u16)arg0->work100 - 1;
        arg0->work100 = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            SpawnPropFrom((s32) arg0, 0x79);
        }
    }
    temp_a1 = arg0->model;
    temp_v1 = temp_a1->scale.vy;
    if (arg0->workFE < temp_v1) {
        temp_a1->scale.vy = (s16) (temp_v1 - 0x30);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = (u16) ((u16)temp_v1_2->scale.vz - 0xC);
    } else {
        arg0->react = 0;
        arg0->hitCode = 0;
        AF(arg0, s16, 0xAE) = -5;
    }
    if (arg0->workFE != 0) {
        ArenaPostHurtBox((s32) arg0, (s32) &D_sc04_011_80194950);
    }
    if (arg0->model->scale.vy <= 0) {
        FreeActor((s32) arg0);
    }
}

s32 ArenaPostHurtBox(StageActor *o, u8 *p) {
    WMtx m;
    SV8 d;
    SV8 a;
    SV8 b;
    SV8 x;

    d.x = g_PlayerX - (u16)o->pos[0].h.i;
    d.z = D_80126B66 - (u16)o->pos[2].h.i;
    SetScaleMatrix((u8 *)o->model + 0x18, &m);
    a.x = AF(p, u16, 4);
    b.x = AF(p, u16, 6);
    a.z = AF(p, u16, 0xC);
    b.z = AF(p, u16, 0xE);
    gte_SetRotMatrix(&m);
    gte_ldv0(&a);
    gte_rtv0();
    gte_stsv(&a);
    gte_SetRotMatrix(&m);
    gte_ldv0(&b);
    gte_rtv0();
    gte_stsv(&b);
    if (d.x > a.x && d.x < b.x && d.z > a.z && d.z < b.z) {
        HitPlayer(1, 0x4001, 0, 0x14, &x, &g_GroundNormal);
        return 1;
    }
    return 0;
}

void ArenaPostShapeMain(Prop *arg0) {
    D_sc04_011_801949B8[arg0->state]();
}

u8 *ArenaPostShapeFindSlot(void) {
    u8 *p = &D_sc04_011_801EFF20;
    s32 i;

    for (i = 0; i < 4; i++, p += 0x40) {
        if (p[0xB] == 0) {
            return p;
        }
    }
    return 0;
}

s32 FrostDragonInitCircleShapes(s32 arg0) {
    s32 *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = &D_sc04_011_801EFF20;
    var_s1 = 0;
    do {
        SetShapeCircle((s32) var_s0, 0x40);
        AF(var_s0, u8, 0xB) = 0;
        var_s1 += 1;
        temp_v0 = var_s1 < 4;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x40);
    } while (temp_v0 != 0);
    return temp_v0;
}

void FloorTileInit(StageActor *o) {
    s32 k;
    s32 t;
    u16 *p;

    o->model = AllocActorModel();
    if ((s32)o->model == 0) {
        RejectSpawn(o);
        return;
    }
    if (o->param < 0x10) {
        D_sc04_011_801F0020[o->param].a = D_sc04_011_801E4928[o->param];
        D_sc04_011_801F0020[o->param].b = 0;
        InitModel(o->model, &D_sc04_011_801F0020[o->param]);
        o->model->unk04 |= 0x50000000;
        PlaceFromRecord(o, &D_sc04_011_801E5888[o->param]);
        if (o->param == 0xF) {
            p = &D_sc04_011_801949DC;
            *p = D_sc04_011_801949F0;
            o->hitData = (s32)((u8 *)&D_sc04_011_801949DC - 0xC) | 0x10000000 | 0x40000000;
            o->hitState = 0xCC00;
            o->targetClass = 2;
        }
        o->workFE = 1;
    } else {
        k = o->param - 0x10;
        t = D_sc04_011_801E57E4[k];
        D_sc04_011_801F00A0[k].b = 0;
        D_sc04_011_801F00A0[k].a = t;
        func_8001C810(o->model, &D_sc04_011_801F00A0[k]);
        o->model->unk04 |= 0x8040;
        o->model->flags |= 0x10;
        o->model->scale.vz = 0x1008;
        PlaceFromRecord(o, &D_sc04_011_801E5948[o->param]);
        o->model->colour = 0x01000180;
        o->workFE = 0;
        o->accel[1] >>= 1;
        if (o->param == 0x10) {
            o->hitData = (s32)&D_sc04_011_801949E0 | 0x10000000 | 0x40000000;
            o->hitState = 0xCC00;
            o->targetClass = 2;
        } else {
            o->hitState = 0;
        }
    }
    StopWithGravity(o);
    NextState(o);
}

void FloorTileRelease(StageActor *arg0) {
    u16 temp_v1;

    if (arg0->workFE != 0) {
        SpawnTileDebris(arg0);
        temp_v1 = (u16)arg0->param;
        if (temp_v1 & 1) {
            D_sc04_011_801949DC = D_sc04_011_801949F2[((s32) (temp_v1 << 0x10) >> 0x11)];
        }
        FreeActor(arg0);
        PlaySoundId(0x84C, 0);
        return;
    }
    arg0->hitData = (s32) ((s32) &D_sc04_011_801949C0 | 0x40000000);
    arg0->hitState = 0xCC00;
    arg0->unk84 = 0;
    arg0->timer = (s32) ((((s16) (u16)arg0->param - 0x10) << 5) + 0x10);
    SetState(arg0, 2);
}

extern void (*D_sc04_011_80194A04[])();
extern u16 D_sc04_011_801949C8[][8];

void FloorTileUpdate(StageActor *o) {
    s32 t;

    D_sc04_011_80194A04[o->state]();
    if (o->kind != 0) {
        if (o->unk74 != 0) {
            t = D_sc04_011_801949C8[o->workFE][0] - 1;
            D_80126B62 = (u16)o->pos[1].h.i + t;
        }
        if (o->pos[1].h.i >= -0x3FF) {
            FreeActor(o);
        }
    }
}

s32 SpawnTileDebris(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        SpawnActorArg(0x276, var_s0, arg0);
        var_s0 += 1;
        temp_v0 = var_s0 < 8;
    } while (temp_v0 != 0);
    return temp_v0;
}

void FloorTileSpawnDust(StageActor *arg0, s32 arg1);
void FloorTileDropDust(StageActor *o) {
    SV8 v;

    v.x = (u16)o->pos[0].h.i + (rand() & 0x3F) - 0x20;
    v.y = (u16)o->pos[1].h.i - 0x40;
    v.z = (u16)o->pos[2].h.i + (rand() & 0xFF) - 0x80;
    FloorTileSpawnDust((s32)o, (s32)&v);
}

void FloorTileSpawnDust(StageActor *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = SpawnPropAt(0x22, arg1);
    if (temp_v0 != 0) {
        AF(AF(temp_v0, void *, 0x20), u16, 0x2C) = 0xC020;
        AF(temp_v0, s32, 0x34) = 0x4001;
        AF(temp_v0, s32, 0x10) = (s32) (((rand() & 0x7FF0) - 0x4000) * 0x10);
        AF(temp_v0, s32, 0x18) = (s32) (((rand() & 0x7FF0) - 0x4000) * 0x10);
    }
}

void ArenaRockMain(StageActor *arg0) {
    D_sc04_011_80194A60[arg0->state]();
}

void ArenaRockBreak(s32 arg0) {
    ArenaRockSpawnPieces();
    SetModelParts(AF(arg0, s32, 0x20), (s32) &D_sc04_011_801E30C4);
    PlaceFromRecord(arg0, (s32) &D_sc04_011_801E5870);
    AF(arg0, s32, 0x58) = 0;
    PlaySoundId(0x84C, 0);
}

void ArenaRockSpawnDust(StageActor *o);
void ArenaRockSpawnPieces(StageActor *o) {
    s32 i;
    StageActor *r;

    for (i = 0; i < 4; i++) {
        r = SpawnActorArg(0x256, i, o);
        if (r != 0) {
            SpawnActorArg(0x256, i + 4, r);
        }
    }
    ArenaRockSpawnDust(o);
}

void ArenaRockSpawnDust(StageActor *o) {
    WMtx m;
    s32 i;
    u8 *e;

    m = GsIDMATRIX;
    RotMatrixZ(-0x200, &m);
    for (i = 0; i < 6; i++) {
        e = (u8 *)SpawnPropFrom(o, 0x22);
        if (e != 0) {
            AF(e, s32, 0x34) = 0x6002;
            ApplyMatrixLV(&m, &D_sc04_011_80194A68, e + 0x10);
        }
        RotMatrixZ(0x100, &m);
    }
}

void WallPieceInit(StageActor *o) {
    SV8 d;
    ModelObj *r;

    r = (u8 *)AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    if (o->param < 4) {
        InitModel(r, D_sc04_011_80194A78[o->param]);
        PlaceFromRecord(o, &D_sc04_011_801E5810[o->param]);
        StopWithGravity(o);
        o->vel[0].w = 0xFFFA0000 - ((o->pos[0].h.i - o->parent->pos[0].h.i) << 13);
        o->vel[1].w = ((o->pos[1].h.i - o->parent->pos[1].h.i) << 13) + 0xFFE80000;
        o->vel[2].w = ((o->pos[2].h.i - o->parent->pos[2].h.i) << 13) + 0xFFF80000;
    } else {
        InitModel(r, D_sc04_011_801948F0[o->param & 3]);
        o->model->scale.vx = o->model->scale.vy = o->model->scale.vz = 0x300;
        o->model->flags |= 0x10;
        d.x = (rand() & 0x3F) - 0x20;
        d.y = (rand() & 0x3F) - 0x20;
        d.z = (rand() & 0x3F) - 0x20;
        o->pos[0].h.i = (u16)o->parent->pos[0].h.i + d.x;
        o->pos[1].h.i = (u16)o->parent->pos[1].h.i + d.y;
        o->pos[2].h.i = (u16)o->parent->pos[2].h.i + d.z;
        StopWithGravity(o);
        o->vel[0].w = o->parent->vel[0].w + (d.x << 14);
        o->vel[1].w = o->parent->vel[1].w + (d.y << 14);
        o->vel[2].w = o->parent->vel[2].w + (d.z << 14);
    }
    o->work106 = rand() & 0xF0;
    o->work108 = rand() & 0xF0;
    o->timer = o->param;
    NextState(o);
}

void WallPieceUpdate(StageActor *arg0) {
    D_sc04_011_80194A88[arg0->state]();
}

void PlaceFromRecord(s32 arg0, s32 arg1) {
    AF(arg0, u16, 6) = (u16) AF(arg1, u16, 0);
    AF(arg0, u16, 0xA) = (u16) AF(arg1, u16, 2);
    AF(arg0, u16, 0xE) = (u16) AF(arg1, u16, 4);
    AF(AF(arg0, void *, 0x20), u16, 0x10) = (u16) AF(arg1, u16, 6);
    AF(AF(arg0, void *, 0x20), u16, 0x12) = (u16) AF(arg1, u16, 8);
    AF(AF(arg0, void *, 0x20), u16, 0x14) = (u16) AF(arg1, u16, 0xA);
}

void BossCoverSetBreak(s32 arg0) {
    AF(arg0, s16, 0xFC) = 1;
}

void FrostDragonCoverMain(StageActor *arg0) {
    D_sc04_011_80194A90[arg0->state]();
}

void BlockChunkInit(StageActor *o) {
    ModelObj *m;
    u8 *e;
    u8 *p;
    s16 c;
    s32 t;

    m = AllocActorModel();
    p = (u8 *)m;
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    if (o->param < 0x10) {
        e = &D_sc04_011_80194A98 + o->param * 8;
        c = AF(e, u16, 6) & 7;
        o->workFE = c;
        InitModel(m, D_sc04_011_801948F0[c]);
        c = AF(e, u16, 6) & 0xFFF0;
        m->scale.vz = c;
        m->scale.vy = c;
        m->scale.vx = c;
        m->flags |= 0x10;
        o->pos[0].h.i = (u16)o->parent->pos[0].h.i + AF(e, u16, 0);
        o->pos[1].h.i = (u16)o->parent->pos[1].h.i + AF(e, u16, 2);
        o->pos[2].h.i = (u16)o->parent->pos[2].h.i + AF(e, u16, 4);
        StopWithGravity(o);
        o->vel[0].w = AF(e, s16, 0) * 0xC00;
        o->vel[1].w = (AF(e, s16, 2) << 12) - 0x80000;
        t = AF(e, s16, 4) * 0xC00;
        o->timer = o->param;
        o->vel[2].w = t;
    } else {
        InitModel(p, D_sc04_011_801948F0[rand() & 3]);
        AF(p, s16, 0x1C) = 0x600;
        AF(p, s16, 0x1A) = 0x600;
        AF(p, s16, 0x18) = 0x600;
        AF(p, u16, 0x2C) |= 0x10;
        o->pos[0].h.i = (u16)o->parent->pos[0].h.i + (rand() & 0x7F) - 0x40;
        o->pos[1].h.i = (u16)o->parent->pos[1].h.i + (rand() & 0x7F) - 0x40;
        o->pos[2].h.i = (u16)o->parent->pos[2].h.i + (rand() & 0x7F) - 0x40;
        StopWithGravity(o);
        o->vel[0].w = o->parent->vel[0].w * 4 / 3;
        o->vel[1].w = o->parent->vel[1].w * 4 / 3;
        o->vel[2].w = o->parent->vel[2].w * 4 / 3;
    }
    o->work106 = rand() & 0xF0;
    o->work108 = rand() & 0xF0;
    NextState(o);
}

void BlockChunkUpdate(StageActor *arg0) {
    D_sc04_011_80194B18[arg0->state]();
}

s32 FrostDragonCoverSpawnChunks(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    StageActor *temp_v0_2;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_v0_2 = SpawnActorArg(0x215, var_s0, arg0);
        if (temp_v0_2 != 0) {
            SpawnActorArg(0x215, 0x10, temp_v0_2);
        }
        var_s0 += 1;
        temp_v0 = var_s0 < 0x10;
    } while (temp_v0 != 0);
    return temp_v0;
}

void SpawnDebrisSmoke(StageActor *o) {
    typedef struct { s32 x, y, z, pad; } V4;
    SV8 s;
    V4 b;
    u8 *e;

    s.x = (rand() & 0x7F) - 0x40;
    s.y = (rand() & 0x7F) - 0x40;
    s.z = (rand() & 0x7F) - 0x40;
    b.x = s.x << 13;
    b.y = 0;
    b.z = s.z << 13;
    b.pad = 0xC000;
    s.x += o->pos[0].h.i;
    s.y += o->pos[1].h.i;
    s.z += o->pos[2].h.i;
    s.pad = 0x10;
    e = (u8 *)SpawnColorPuff(&s, &b, 0xC0C040);
    if (e != 0) {
        AF(AF(e, u8 *, 0x20), s16, 0x18) = (rand() & 0x1F0) + 0x600;
        AF(AF(e, u8 *, 0x20), u32, 0x4) |= 0x50000000;
        AF(AF(e, u8 *, 0x20), u16, 0x2C) = 0xC030;
    }
}

void TileDebrisInit(StageActor *arg0) {
    s16 temp_v0_2;
    ModelObj *temp_v0;
    void *temp_s0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    temp_s0 = (arg0->param * 8) + &D_sc04_011_80194A10;
    InitModel(temp_v0, D_sc04_011_801948F0[(AF(temp_s0, u16, 6) & 3)]);
    temp_v0_2 = AF(temp_s0, u16, 6) & 0xFFF0;
    temp_v0->scale.vz = temp_v0_2;
    temp_v0->scale.vy = temp_v0_2;
    temp_v0->scale.vx = temp_v0_2;
    temp_v0->flags = (u16) (temp_v0->flags | 0x10);
    arg0->pos[0].h.i = (s16) ((u16)arg0->parent->pos[0].h.i + AF(temp_s0, u16, 0));
    arg0->pos[1].h.i = (s16) ((u16)arg0->parent->pos[1].h.i + AF(temp_s0, u16, 2));
    arg0->pos[2].h.i = (s16) ((u16)arg0->parent->pos[2].h.i + AF(temp_s0, u16, 4));
    StopWithGravity((s32) arg0);
    arg0->vel[0].w = (s32) ((s16) AF(temp_s0, u16, 0) << 0xE);
    arg0->vel[2].w = (s32) ((s16) AF(temp_s0, u16, 4) << 0xD);
    arg0->vel[1].w = (s32) -(((rand() & 0xF) + 0x10) << 0x10);
    arg0->work106 = (s16) (rand() & 0xF0);
    arg0->work108 = (s16) (rand() & 0xF0);
    NextState((s32) arg0);
}

void TileDebrisMain(StageActor *arg0) {
    D_sc04_011_80194B24[arg0->state]();
}

extern s32 FrostDragonSpawnImpactDebris();
void FrostDragonHeadImpact(u8 *o) {
    SV8 v;
    SetRotMatrix(AF(o, u8 *, 0x20) + 0x34);
    SetTransMatrix(AF(o, u8 *, 0x20) + 0x34);
    v.x = -0x28;
    v.y = 0x20;
    v.z = -0x50;
    FrostDragonSpawnImpactDebris(o, &v);
    v.x = 0x28;
    FrostDragonSpawnImpactDebris(o, &v);
}

s32 FrostDragonSpawnImpactDebris(u8 *o, SV8 *in) {
    typedef struct { s32 x, y, z, pad; } V4;
    SV8 s;
    V4 b;
    s32 flag;
    s32 r;

    RotTransSV(in, &s, &flag);
    s.y = -0x778;
    b.x = (s.x - AF(AF(o, u8 *, 0x20), s32, 0x48)) << 11;
    b.y = -0x30000;
    b.z = (s.z - AF(AF(o, u8 *, 0x20), s32, 0x50)) << 11;
    r = SpawnProp(0x22);
    if (r != 0) {
        AF(r, s16, 6) = s.x;
        AF(r, s16, 0xA) = s.y;
        AF(r, s16, 0xE) = s.z;
        AF(r, s32, 0x10) = b.x;
        AF(r, s32, 0x14) = b.y;
        AF(r, s32, 0x18) = b.z;
        AF(r, s16, 0x34) = 0x6002;
        AF(AF(r, u8 *, 0x20), u16, 0x2C) = 0xC010;
    }
    SpawnImpactPuff(&s, &b, 0x20);
    SpawnImpactPuff(&s, &b, 0x20);
    SpawnImpactPuff(&s, &b, 0x20);
    return r;
}

s32 FrostDragonSpawnSlamDebris(u8 *o, SV8 *in);
s32 FrostDragonSlamDebrisPair(u8 *o) {
    SV8 v;
    v.x = -0x40;
    v.z = -0x50;
    FrostDragonSpawnSlamDebris(o, &v);
    v.x = 0x40;
    return FrostDragonSpawnSlamDebris(o, &v);
}

s32 FrostDragonSpawnSlamDebris(u8 *o, SV8 *in) {
    typedef struct { s32 x, y, z, pad; } V4;
    V4 b;
    SV8 s;
    s32 r;

    s.x = in->x + AF(AF(o, u8 *, 0x20), s32, 0x48);
    s.y = -0x778;
    s.z = in->z + AF(AF(o, u8 *, 0x20), s32, 0x50);
    b.x = in->x << 11;
    b.y = -0x30000;
    b.z = 0;
    r = SpawnProp(0x22);
    if (r != 0) {
        AF(r, s16, 6) = s.x;
        AF(r, s16, 0xA) = s.y;
        AF(r, s16, 0xE) = s.z;
        AF(r, s32, 0x10) = b.x;
        AF(r, s32, 0x14) = b.y;
        AF(r, s32, 0x18) = b.z;
        AF(r, s16, 0x34) = 0x6002;
        AF(AF(r, u8 *, 0x20), u16, 0x2C) = 0xC010;
    }
    SpawnImpactPuff(&s, &b, 0x20);
    return r;
}

s32 SpawnImpactPuff(u8 *p, s32 *q, s32 c) {
    typedef struct { s32 x, y, z, pad; } V4;
    SV8 a;
    V4 b;
    s32 r;

    a.x = AF(p, u16, 0) + (rand() & 0x3F) - 0x1F;
    a.y = AF(p, u16, 2) + (rand() & 0x3F) - 0x1F;
    a.z = AF(p, u16, 4) + (rand() & 0x3F) - 0x1F;
    a.pad = c;
    if (q != 0) {
        b.x = q[0] * 22 / 16;
        b.y = q[1];
        b.z = q[2] * 22 / 16;
        b.pad = 0;
        r = SpawnColorPuff(&a, &b, 0xE08060);
    } else {
        r = SpawnColorPuff(&a, 0, 0xE08060);
    }
    if (r != 0) {
        AF(AF(r, u8 *, 0x20), u16, 0x2C) = 0xC080;
        AF(AF(r, u8 *, 0x20), u32, 0x4) |= 0x50000000;
        AF(AF(r, u8 *, 0x20), s16, 0x18) = (rand() & 0x1F0) + 0x600;
    }
    return r;
}

void SegmentShardInit(StageActor *o) {
    ModelObj *m;
    UV4 *p;

    if ((o->model = m = (u8 *)AllocActorModel(o)) == 0) {
        RejectSpawn(o);
        return;
    }
    p = &D_sc04_011_80194B2C[o->param];
    InitModel(m, D_sc04_011_801948F0[p->pad & 7]);
    m->scale.vx = m->scale.vy = m->scale.vz = p->pad & 0xFFF0;
    m->flags |= 0x10;
    o->pos[0].h.i = p->x + o->parent->model->coord.workm.t[0];
    o->pos[1].h.i = p->y + o->parent->model->coord.workm.t[1];
    o->pos[2].h.i = p->z + o->parent->model->coord.workm.t[2];
    StopWithHalfGravity(o);
    o->vel[0].w = ((s16)p->x + (rand() & 0x1F) - 0x10) << 14;
    o->vel[1].w = ((s16)p->y - 0x48) << 14;
    o->vel[2].w = ((rand() & 0xF) - 8) << 14;
    o->work106 = rand() & 0xF0;
    o->work108 = rand() & 0xF0;
    o->timer = o->param;
    NextState(o);
}

void SegmentShardUpdate(StageActor *arg0) {
    D_sc04_011_80194B5C[arg0->state]();
}

s32 SpawnSegmentShards(StageActor *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        SpawnActorArg(0x2DD, var_s0, arg0);
        var_s0 += 1;
        temp_v0 = var_s0 < 6;
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 SpawnSmokeAtModelPoint(u8 *o, SV8 *v, s32 *w, s32 c) {
    typedef struct { s32 x, y, z, pad; } V4;
    SV8 s;
    V4 b;
    s32 flag;
    u8 *e;

    SetRotMatrix(AF(o, u8 *, 0x20) + 0x34);
    SetTransMatrix(AF(o, u8 *, 0x20) + 0x34);
    RotTransSV(v, &s, &flag);
    if ((u16)c > 0x40) {
        c = 0x40;
    }
    s.pad = c;
    if (w != 0) {
        ApplyRotMatrixLV(w, &b);
        e = (u8 *)SpawnColorPuff(&s, &b, 0xC0C040);
    } else {
        e = (u8 *)SpawnColorPuff(&s, 0, 0xC0C040);
    }
    if (e != 0) {
        AF(AF(e, u8 *, 0x20), s16, 0x18) = (rand() & 0x1F0) + 0x600;
        AF(AF(e, u8 *, 0x20), u32, 0x4) |= 0x50000000;
        AF(AF(e, u8 *, 0x20), u16, 0x2C) = 0xC040;
    }
}

void FrostDragonInitDefeatQuads(u8 *o) {
    typedef struct { s16 x, y, z, w; B8 uv; CV c0; CV c1; s16 a, b; s32 code; } E20;
    E20 *d;
    s32 i;
    s32 j;
    u8 *q;

    d = (E20 *)D_sc04_011_801F00C0;
    for (i = 0; i < 8; i++, d++) {
        j = i * 8;
        q = AF(o, u8 *, *(s16 *)(D_sc04_011_80194B6A + j) * 4);
        if (q != 0) {
            d->x = *(u16 *)(D_sc04_011_80194B64 + j) + AF(AF(q, u8 *, 0x20), s32, 0x68);
            d->y = *(u16 *)(D_sc04_011_80194B66 + j) + AF(AF(q, u8 *, 0x20), s32, 0x6C);
            d->z = *(u16 *)(D_sc04_011_80194B68 + j) + AF(AF(q, u8 *, 0x20), s32, 0x70);
            d->uv = D_sc04_011_80194BA4[i];
            d->c0 = D_sc04_011_801ED994;
            d->c1 = D_sc04_011_801ED994;
            d->a = 0;
            d->b = 0;
            d->w = 0;
            d->code = 0x50000000;
        }
    }
    D_sc04_011_801F01C0 = 0;
    D_sc04_011_801F01C4 = 0;
}

void FrostDragonDrawDefeatQuads(s32 *tbl, s32 mode) {
    s16 n;
    u16 t;
    s32 w;
    s32 i;
    u8 *e;
    u8 *p;
    s32 v;
    s16 k;
    s32 q;
    u8 r;

    n = D_sc04_011_801F01C0;
    e = D_sc04_011_801F00C0;
    if (n < 8) {
        if (D_sc04_011_801F01C4 != 0) {
            D_sc04_011_801F01C4--;
        } else {
            k = n + 1;
            t = AF(D_sc04_011_80194BAA, u16, n * 8);
            AF(D_sc04_011_801F00C6, s16, n * 32) = 0x240;
            D_sc04_011_801F01C0 = k;
            D_sc04_011_801F01C4 = t;
            PlaySoundId(0x8C1, 0);
        }
    }
    p = e + 0x10;
    i = 0;
top:
    do {
        if (tbl[AF(D_sc04_011_80194B6A, s16, i)] != 0) {
            if (AF(p, s16, -0xA) != 0) {
                if (mode == 0) {
                    if (AF(p, u16, 8) < 0x18) {
                        AF(p, u16, 8) += 3;
                        AF(p, u16, 0xA) += 0xC;
                    }
                    if (p[2] < 0xF0) {
                        p[2] += 0x10;
                        p[1] += 0x10;
                        p[0] += 0xA;
                    }
                } else {
                    if (AF(p, u16, 8) != 0) {
                        AF(p, u16, 8) -= 6;
                        AF(p, u16, 0xA) -= 0x18;
                    }
                    if (p[2] != 0) {
                        v = p[2] - 0x20;
                        q = v;
                        if (v < 0) q = 0;
                        p[2] = q;
                        p[1] = q;
                        q = p[0];
                        v = q - 0x14;
                        if (v < 0) r = 0; else r = v;
                        p[0] = r;
                    }
                }
            }
            DrawTaperedQuad(e);
        }
    } while (0);
    i += 8;
    p += 0x20;
    e += 0x20;
    if (i < 0x40) goto top;
}

u8 *func_sc04_011_8018B4E0(u8 *o) {
    SpriteRec *e;

    SetShapeCircle(&D_sc04_011_801EFD80, 0x100);
    *(CV *)&D_sc04_011_801EFD80 = D_sc04_011_801ED994;
    *(CV *)&D_sc04_011_801EFD84 = D_sc04_011_801ED994;
    e = AllocActorSprite();
    if (e != 0) {
        func_8001CD9C(e, &D_sc04_011_801EFD80);
        e->unk18[0] = 0xC00;
        e->unk18[1] = 0x1C00;
        e->unk2C = 0xC040;
        e->unk04 |= 0x50000000;
        e->unk08[0] = AF(AF(o, u8 *, 0x20), s32, 0x68);
        e->unk08[1] = AF(AF(o, u8 *, 0x20), s32, 0x6C);
        e->unk08[2] = AF(AF(o, u8 *, 0x20), s32, 0x70);
    }
    return e;
}

void FrostDragonAddDefeatGlows(u8 **t) {
    s32 i;
    u8 *q;
    SpriteRec *r;
    s32 j;

    SetShapeCircle(&D_sc04_011_801EFD80, 0xC0);
    *(CV *) &D_sc04_011_801EFD80 = D_sc04_011_801ED994;
    *(CV *) &D_sc04_011_801EFD84 = D_sc04_011_801ED994;
    for (i = 0; (j = D_sc04_011_80194BE4[i]) >= 0; i++) {
        q = t[j];
        if (q != 0) {
            r = AllocActorSprite();
            if (r != 0) {
                func_8001CD9C(r, &D_sc04_011_801EFD80);
                r->unk2C = 0xC040;
                r->unk04 |= 0x50000000;
                r->unk18[0] = 0x1000;
                r->unk18[1] = 0x1000;
                r->unk08[0] = AF(AF(q, u8 *, 0x20), s32, 0x68);
                r->unk08[1] = AF(AF(q, u8 *, 0x20), s32, 0x6C);
                r->unk08[2] = AF(AF(q, u8 *, 0x20), s32, 0x70);
            }
            AF(q, u8 *, 0xCC) = r;
        }
    }
}

void FrostDragonUpdateDefeatGlows(u8 **tab) {
    s32 i;
    u8 v;
    s32 t;
    s32 w;
    u8 *p;
    u8 *m;
    u8 *c;

    c = &D_sc04_011_801EFD80 + 2;
    t = *c;
    if (t < 0x50) {
        w = t + 3;
        if (w > 0x50) {
            v = 0x50;
        } else {
            v = w;
        }
        D_sc04_011_801EFD81 = v;
        *c = v;
        D_sc04_011_801EFD80 += 2;
    }
    i = 0;
    while ((w = D_sc04_011_80194BE4[i]) >= 0) {
        p = tab[w];
        if (p != 0) {
            m = AF(p, u8 *, 0xCC);
            if (m != 0) {
                AF(m, s16, 8) = AF(AF(p, u8 *, 0x20), s32, 0x68);
                AF(m, s16, 0xA) = AF(AF(p, u8 *, 0x20), s32, 0x6C);
                AF(m, s16, 0xC) = AF(AF(p, u8 *, 0x20), s32, 0x70);
            }
        }
        i++;
    }
}

void FrostDragonGrowDefeatGlows(u8 **t) {
    s32 i;
    s32 j;
    u8 *q;
    u8 *r;

    for (i = 0; (j = D_sc04_011_80194BE4[i]) >= 0; i++) {
        q = t[j];
        if (q != 0) {
            r = AF(q, u8 *, 0xCC);
            if (r != 0 && AF(r, s16, 0x18) < 0x5000) {
                AF(r, s16, 0x18) += 0x100;
                AF(r, s16, 0x1A) += 0x100;
            }
        }
    }
}

void FrostDragonFreeDefeatGlows(s32 *arr) {
    s32 i;
    s32 k;
    u8 *e;
    for (i = 0; (k = D_sc04_011_80194BE4[i]) >= 0; i++) {
        e = (u8 *)arr[k];
        if (e != 0 && AF(e, s32, 0xCC) != 0) {
            ZeroFill(AF(e, s32, 0xCC), 0x38);
        }
    }
}

extern CV D_sc04_011_801ED9B4;
s32 FrostDragonAllocGlow(u8 *o) {
    SpriteRec *e;

    e = AllocActorSprite();
    if (e != 0) {
        func_8001CD9C(e, &D_sc04_011_801EFEA0);
        e->unk2C = 0xC010;
        e->unk04 |= 0x50000000;
        SetShapeCircle(&D_sc04_011_801EFEA0, 0x40);
        *(CV *)&D_sc04_011_801EFEA0 = D_sc04_011_801ED9B4;
    }
    return (s32)e;
}

s32 FrostDragonPlaceGlowOnModel(s32 arg0, s32 arg1) {
    s32 sp10;

    if ((arg0 != 0) && (arg1 != 0)) {
        SetRotMatrix(AF(arg0, s32, 0x20) + 0x34, arg1);
        SetTransMatrix(AF(arg0, s32, 0x20) + 0x34);
        RotTransSV((s32) &D_sc04_011_80194BEC, arg1 + 8, (s32) &sp10);
    }
    return FrostDragonGlowPulse();
}

s32 FrostDragonPlaceGlowAtActor(StageActor *arg0, s32 arg1) {
    AF(arg1, s16, 8) = (s16) ((u16)arg0->pos[0].h.i + (u16)arg0->ofs[0]);
    AF(arg1, s16, 0xA) = (s16) ((u16)arg0->pos[1].h.i + (u16)arg0->ofs[1]);
    AF(arg1, s16, 0xC) = (s16) ((u16)arg0->pos[2].h.i + (u16)arg0->ofs[2]);
    return FrostDragonGlowPulse();
}

void FrostDragonGlowFlash(void) {
    *(u8 *)&D_sc04_011_801EFEA0 = 0xF0;
    *(u8 *)&D_sc04_011_801EFEA1 = 0xF0;
    *(u8 *)&D_sc04_011_801EFEA2 = 0x80;
}

s32 FrostDragonGlowFade(void) {
    s16 v;
    v = *(u8 *)&D_sc04_011_801EFEA0;
    if (v != 0) { v -= 0x18; if (v < 0) v = 0; *(u8 *)&D_sc04_011_801EFEA0 = v; }
    v = *(u8 *)&D_sc04_011_801EFEA1;
    if (v != 0) { v -= 0x18; if (v < 0) v = 0; *(u8 *)&D_sc04_011_801EFEA1 = v; }
    v = *(u8 *)&D_sc04_011_801EFEA2;
    if (v != 0) { v -= 0xD; if (v < 0) v = 0; *(u8 *)&D_sc04_011_801EFEA2 = v; }
}

extern u8 D_sc04_011_801EFEA3;

s32 FrostDragonGlowPulse(void) {
    u8 *f = &D_sc04_011_801EFEA3;

    if (*f == 0) {
        D_sc04_011_801EFEA0 -= 3;
        D_sc04_011_801EFEA1 -= 5;
        D_sc04_011_801EFEA2 -= 7;
        if ((u8)D_sc04_011_801EFEA2 < 0x61) {
            *f = 1;
        }
    } else {
        D_sc04_011_801EFEA0 += 3;
        D_sc04_011_801EFEA1 += 5;
        D_sc04_011_801EFEA2 += 7;
        if ((u8)D_sc04_011_801EFEA2 >= 0xE0) {
            *f = 0;
        }
    }
}

void FrostDragonSpawnColorPuffs(void) {
    typedef struct { s32 x, y, z, pad; } V4;
    SV8 s;
    V4 b;
    s32 i;
    s32 e;

    for (i = 0; i < 0x20; i++) {
        s.x = (rand() & 0x3F0) + 0x300;
        s.y = (rand() & 0x1F0) - 0xA80;
        s.z = (rand() & 0x1F0) + 0x1800;
        s.pad = (rand() & 0x1F) + 0x50;
        b.x = ((rand() & 0xF) - 8) << 15;
        b.z = ((rand() & 0xF) - 8) << 15;
        b.y = 0x40000;
        b.pad = 0;
        e = SpawnColorPuff(&s, &b, 0xC0C040);
        if (e != 0) {
            AF(AF(e, u8 *, 0x20), s16, 0x18) = (rand() & 0x1F0) + 0x500;
            AF(AF(e, u8 *, 0x20), u32, 0x4) |= 0x50000000;
            AF(AF(e, u8 *, 0x20), u16, 0x2C) = 0xC040;
        }
    }
}

void FrostDragonHeadEmitProp(Prop *arg0) {
    u16 sp10[3];
    s32 sp18;
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = SpawnPropFrom(arg0, 0x22);
        SetRotMatrix((s32)arg0->model + 0x34);
        SetTransMatrix((s32)arg0->model + 0x34);
        RotTransSV((s32) &D_sc04_011_80194BF4, (s32) sp10, (s32) &sp18);
        AF(temp_s0, u16, 6) = sp10[0];
        AF(temp_s0, u16, 0xA) = sp10[1];
        AF(temp_s0, u16, 0xE) = sp10[2];
        AF(AF(temp_s0, void *, 0x20), u16, 0x2C) = 0xC008;
        AF(temp_s0, s16, 0x34) = 0x6001;
        ApplyRotMatrixLV((s32) &D_sc04_011_80194BFC, temp_s0 + 0x10);
        AF(temp_s0, s32, 0x14) = (s32) (AF(temp_s0, s32, 0x14) + 0xFFFC0000);
    }
}

void HeadMarkerMain(StageActor *arg0) {
    D_sc04_011_80194C0C[arg0->state]();
}

void FrostDragonBeamInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_011_801EA9FC);
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->pos[1].h.i = 0x30;
    arg0->pos[2].h.i = -0x28;
    arg0->pos[0].h.i = 0;
    arg0->model->rot.vx = 0xC0;
    arg0->model->scale.vx = 0x400;
    arg0->model->scale.vy = 0x400;
    arg0->model->scale.vz = 0x400;
    SetModelParent(arg0->model, arg0->parent->model);
    FrostDragonBeamSavePalette((s32) &D_sc04_011_801EFD50, 0x160, 0x18F);
    FrostDragonBeamResetScroll((s32) arg0);
    NextState((s32) arg0);
}

void FrostDragonBeamGrow(StageActor *arg0) {
    s16 temp_v0;
    ModelObj *temp_v0_2;
    ModelObj *temp_a0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    UpdateModelZYX(arg0);
    temp_a0 = arg0->model;
    temp_v0 = temp_a0->scale.vx;
    if (temp_v0 < 0x1000) {
        temp_a0->scale.vx = (s16) (temp_v0 + 0x400);
        temp_v1 = arg0->model;
        temp_v1->scale.vy = (u16) ((u16)temp_v1->scale.vy + 0x400);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = (u16) ((u16)temp_v1_2->scale.vz + 0x400);
        return;
    }
    SetModelParts((s32) temp_a0, (s32) &D_sc04_011_801E9634);
    temp_v0_2 = AllocActorModel();
    arg0->ext0 = temp_v0_2;
    if (temp_v0_2 != 0) {
        InitModel(temp_v0_2, (s32) &D_sc04_011_801EA2A4);
        temp_v0_2->flags = (u16) (temp_v0_2->flags | 0x10);
        temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x50000000);
        temp_v0_2->pos[0] = (u16) (u16)arg0->pos[0].h.i;
        temp_v0_2->pos[1] = (u16) (u16)arg0->pos[1].h.i;
        temp_v0_2->pos[2] = (u16) (u16)arg0->pos[2].h.i;
        temp_v0_2->rot.vx = (u16) (u16)arg0->model->rot.vx;
        SetModelParent(temp_v0_2, arg0->parent->model);
    }
    FrostDragonBeamMakeSprites(arg0);
    NextState(arg0);
}

void FrostDragonBeamFire(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vz = (u16) ((u16)temp_v1->rot.vz + 0x100);
    UpdateModelRot();
    FrostDragonBeamTraceToWall((s32) arg0);
    FrostDragonBeamHitPlayer((s32) arg0);
    FrostDragonBeamShatterSpit((s32) arg0);
}

void DragonChargeShapeStep_2(Prop *o) {
    u8 *p;

    MoveProp();
    p = o->model;
    if (AF(p, s16, 0x18) >= 0x400) {
        AF(p, s16, 0x18) -= 0x400;
        AF(o->model, s16, 0x1A) -= 0x400;
        if (!(o->unk2C.h.frac & 1)) {
            D_sc04_011_801EFE60[0].a.r -= 8;
            D_sc04_011_801EFE60[0].a.g -= 0x20;
            D_sc04_011_801EFE60[0].a.b -= 0x30;
            DragonChargeShapeFollow(o);
        }
    } else {
        FreeProp(o);
    }
}

void FrostDragonSpitInit(StageActor *o) {
    SV8 v;
    s32 flag;
    u32 c;
    o->model = AllocActorModel(o);
    if ((s32)o->model == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(o->model, &D_sc04_011_801E81A4);
    o->model->flags |= 0x10;
    SetRotMatrix((u8 *)o->parent->model + 0x34);
    SetTransMatrix((u8 *)o->parent->model + 0x34);
    RotTransSV(&D_sc04_011_80194800, &v, &flag);
    o->pos[0].h.i = v.x;
    c = o->reactOpts;
    o->pos[1].h.i = v.y;
    o->pos[2].h.i = v.z;
    o->reactive = 1;
    o->reactOpts = c | 2;
    o->params = &D_sc04_011_80194828;
    AF(o, s16, 0xAE) = -1;
    o->hitData = (s32)&D_sc04_011_80194808 | 0x40000000;
    o->reactMask = 0;
    o->react = 0;
    o->hitState = 0;
    o->targetClass = 2;
    FrostDragonSpitLaunch(o);
}

void FrostDragonSpitFly(StageActor *o) {
    SV8 s;

    o->model->rot.vz += 0x100;
    MoveObject(o);
    FrostDragonSpitAimAtTarget(o);
    s.x = o->pos[0].h.i;
    s.y = o->pos[1].h.i;
    s.z = o->pos[2].h.i + 0x20;
    SpawnImpactPuff((u8 *)&s, 0, 8);
    SpawnImpactPuff((u8 *)&s, 0, 8);
    if (o->pos[1].h.i >= -0x780) {
        FrostDragonSpitLand((s32)o);
    } else {
        FrostDragonSpitFlightHit(o);
    }
}

void FrostDragonSpitMoundGrow(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->scale.vy = (u16) ((u16)temp_v1->scale.vy + 0x800);
    ArenaPostHurtBox((s32) arg0, (s32) &D_sc04_011_80194818);
    if ((s16) (u16)arg0->model->scale.vy >= 0x1800) {
        FrostDragonSpitEnterLast((s32) arg0);
    }
}

void FrostDragonSpitMoundLast(StageActor *arg0, s32 arg1) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    if (TickTimer(arg0, arg1) != 0) {
        FreeActor(arg0);
        return;
    }
    if (arg0->timer < 0x18) {
        arg0->hitState = 0;
        if (arg0->timer & 1) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
        return;
    }
    if (arg0->unk74 != 0) {
        CarryPlayerScaled(arg0);
        ArenaPostHurtBox(arg0, (s32) &D_sc04_011_80194818);
    }
}

void PhaseZoneInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitNullModel(temp_v0);
    AF(arg0, s32 *, 0x58) = &D_sc04_011_80194898;
    arg0->hitState = 0x800;
    arg0->pos[0].h.i = 0x500;
    arg0->pos[1].h.i = -0x780;
    arg0->pos[2].h.i = 0x1820;
    NextState((s32) arg0);
}

void PhaseZoneWait(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (D_80126B66 >= 0x14FF && D_80126B62 < -0x780 && (u16)(g_Player.state - 2) >= 2) {
            StartEvent(o, &D_sc04_011_801948A8);
            o->stateCount++;
        }
        break;
    case 1:
        if (IsEventDone(o)) {
            EndEvent(o);
            o->stateCount++;
        }
        break;
    }
}

void ArenaRuinFly(StageActor *o) {
    if (o->param < 2) {
        if (o->param >= 0) return;
    }
    MoveObject(o);
    o->model->rot.vx += (u16)o->work106;
    o->model->rot.vz += (u16)o->work108;
    if ((o->timer & 3) == 0) {
        SpawnDebrisSmoke(o);
    }
    o->timer++;
    if (ArenaRuinLanded(o)) {
        ArenaRuinRebound(o);
    }
    ArenaRuinHitPlayer(o);
}

void ArenaRuinBounce(StageActor *arg0, s32 arg1) {
    u16 temp_v1;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        MoveObject((s32) arg0, arg1);
        ArenaRuinHitPlayer((s32) arg0);
        if (ArenaRuinLanded((s32) arg0) != 0) {
            arg0->timer = 0x10;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            return;
        }
        return;
    case 1:
        if (TickTimer((s32) arg0, arg1) != 0) {
            FreeActor((s32) arg0);
            return;
        }
        if (arg0->timer & 1) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
        break;
    }
}

void ArenaPostTick(StageActor *arg0) {
    if (arg0->unk74 != 0) {
        ArenaPostHurtBox((s32) arg0, (s32) &D_sc04_011_80194950);
    }
}

void ArenaPostShapeInit(Prop *o) {
    u8 *p;
    u8 *q;

    p = ArenaPostShapeFindSlot();
    if (p == 0) {
        FreeProp(o);
    }
    p[0xB] = 1;
    *(CV *)p = D_sc04_011_801ED994;
    *(CV *)(p + 4) = D_sc04_011_801ED9A8;
    func_8001CD50(o->model, p);
    AF(o, u8 *, 0x34) = p;
    AF(o->model, s32, 4) |= 0x50000000;
    AF(o->model, s16, 0x10) = 0xC00;
    q = o->model;
    AF(q, s16, 0x18) = AF(q, s16, 0x1A) = 0x400;
    o->state++;
}

void ArenaPostShapeStep_1(Prop *arg0) {
    s16 temp_v0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = arg0->model;
    temp_a1 = AF(arg0, void *, 0x34);
    AF(temp_v0, u16, 0x18) = (u16) (AF(temp_v0, u16, 0x18) + 0xA0);
    temp_a2 = arg0->model;
    temp_v0_2 = (s16) AF(temp_a2, u16, 0x18);
    if (temp_v0_2 >= 0x1200) {
        AF(temp_a1, u8, 0xB) = 0;
        FreeProp((s32) arg0);
        return;
    }
    AF(temp_a2, s16, 0x1A) = temp_v0_2;
    temp_v1 = arg0->model;
    AF(temp_v1, u16, 0x1E) = (u16) (AF(temp_v1, u16, 0x1E) + 0x20);
    AF(temp_a1, u8, 5) = (u8) (AF(temp_a1, u8, 5) - 5);
    AF(temp_a1, u8, 6) = (u8) (AF(temp_a1, u8, 6) - 8);
}

void FloorTileIdle(void) {
}

void FloorTileDrop(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        if (arg0->unk84 == 0) {
            PlaySoundId(0x84C, 0);
            arg0->unk84 = (s16) ((u16) arg0->unk84 + 1);
        }
        MoveObject(arg0);
        if (arg0->workFE == 0) {
            FloorTileDropDust(arg0);
        }
    }
}

void ArenaRockInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_011_801E29B4);
    PlaceFromRecord((s32) arg0, (s32) &D_sc04_011_801E57F8);
    temp_v1 = arg0->model;
    arg0->hitData = (s32) ((s32) &D_sc04_011_80194A50 | 0x40000000);
    arg0->hitState = 0xCC00;
    arg0->targetClass = 2;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vz = 0x1100;
    temp_v1_2->scale.vy = 0x1100;
    temp_v1_2->scale.vx = 0x1100;
    NextState((s32) arg0);
}

void ArenaRockIdle(void) {
}

void WallPieceFall(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->work106);
    temp_a1 = arg0->model;
    temp_a1->rot.vz = (u16) ((u16)temp_a1->rot.vz + (u16)arg0->work108);
    MoveObject((s32) arg0, (s32) temp_a1);
    if (!(arg0->timer & 3)) {
        SpawnDebrisSmoke((s32) arg0);
    }
    arg0->timer = (s32) (arg0->timer + 1);
    if (arg0->pos[1].h.i >= -0x3FF) {
        FreeActor((s32) arg0);
    }
}

void FrostDragonCoverInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_011_801E1AF4);
    NextState((s32) arg0);
}

void FrostDragonCoverWaitBreak(StageActor *arg0) {
    ModelObj *temp_a1;

    if ((arg0->stateCount == 0) && (arg0->unkFC != 0)) {
        temp_a1 = arg0->model;
        temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x80000000);
        FrostDragonCoverSpawnChunks((s32) arg0, (s32) temp_a1);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
        PlaySoundId(0x7E2, 0);
    }
}

void BlockChunkFall(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->work106);
    temp_a1 = arg0->model;
    temp_a1->rot.vz = (u16) ((u16)temp_a1->rot.vz + (u16)arg0->work108);
    MoveObject((s32) arg0, (s32) temp_a1);
    if (arg0->param < 0x10) {
        if (arg0->timer & 1) {
            SpawnDebrisSmoke((s32) arg0);
        }
        arg0->timer = (s32) (arg0->timer + 1);
    }
    if (arg0->pos[1].h.i >= -0x3FF) {
        FreeActor((s32) arg0);
    }
}

void BlockChunkUnused(void) {
}

void TileDebrisFly(StageActor *arg0, s32 arg1) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;

    MoveObject(arg0, arg1);
    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->work106);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vz = (u16) ((u16)temp_a0_2->rot.vz + (u16)arg0->work108);
    if (!(arg0->timer & 3)) {
        SpawnDebrisSmoke(arg0);
    }
    arg0->timer = (s32) (arg0->timer + 1);
    if (arg0->pos[1].h.i >= -0x3FF) {
        FreeActor(arg0);
    }
}

void SegmentShardFall(StageActor *o) {
    SV8 v;

    v = D_sc04_011_801ED9AC;
    MoveObject(o);
    o->model->rot.vx += o->work106;
    o->model->rot.vz += o->work108;
    if ((o->timer & 3) == 0) {
        SpawnSmokeAtModelPoint(o, &v, 0, 8);
    }
    o->timer++;
    if (o->pos[1].h.i >= -0x77F) {
        FreeActor(o);
    }
}

void HeadMarkerInit(StageActor *arg0) {
    ModelObj *temp_a1;
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_011_801EC144);
    arg0->model->rot.vy = 0x600;
    temp_a1 = arg0->model;
    arg0->timer = 0x20;
    temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x80000000);
    NextState((s32) arg0, temp_a1);
}

void HeadMarkerFollow(StageActor *o) {
    typedef struct { s16 v; } W16;
    u8 unused[8];
    s16 x;

    x = g_PlayerX;
    if (x >= 0x429 || ((W16 *)&D_80126B62)->v >= -0x6BF) {
        FreeActor(o);
        return;
    }
    AF(o, s16, 6) = x;
    AF(o, s16, 0xA) = D_80126B62 - 0xE0;
    o->pos[2].h.i = D_80126B66;
    o->model->rot.vx -= 0x40;
    if (TickTimer(o) != 0) {
        if (o->stateCount == 0) {
            o->model->unk04 &= 0x7FFFFFFF;
            o->timer = 0xC;
            o->stateCount = 1;
        } else {
            o->model->unk04 |= 0x80000000;
            o->timer = 4;
            o->stateCount = 0;
        }
    }
}

s32 PickMusicPack_5D(void) {
    return 0x5D;
}

void BgLayerFollowInit(StageActor *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void BgLayerFollowCamera(void) {
    u8 *p = g_ActiveCamera;
    s16 dx;
    s16 dz;
    s16 t;

    dx = AF(p, s32, 0x48) - AF(p, s32, 0x5C);
    dz = AF(p, s32, 0x50) - AF(p, s32, 0x64);
    t = ratan2(AF(p, s32, 0x4C) - AF(p, s32, 0x60), (s16)SquareRoot0(dx * dx + dz * dz));
    t = (t >> 2) + 0x58;
    D_800B9AB2 = t;
    t = ratan2(dx, dz);
    D_800B9AB0 = t >> 1;
}

void BgLayerFollowMain(StageActor *arg0) {
    D_sc04_011_80194CDC[arg0->state]();
}

void AnchorPropEmitterMain(StageActor *arg0) {
    D_sc04_011_80194CE4[arg0->state]();
}

void AnchorPropEmitterInit(StageActor *arg0) {
    SetMoverTimer(arg0, 0);
    NextState(arg0);
}

void AnchorPropEmitterTick(StageActor *arg0, s32 arg1) {
    s16 temp_v1;
    s32 var_s0;
    s32 var_s0_2;

    if (TickTimer(arg0, arg1) != 0) {
        temp_v1 = arg0->param;
        switch (temp_v1) {                          /* irregular */
        case 0:
            if ((AF(g_PlayerModel, s32, 4) >= 0) && (PlayerEvent08((s32) &g_Player) == 0)) {
            case 1:
                AnchorPropEmitterSpawnOne(arg0);
                var_s0 = 0;
loop_7:
                if (!(rand() & 1)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                if (!(rand() & 3)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                var_s0 += 1;
                if (var_s0 < 3) {
                    goto loop_7;
                }
            }
            break;
        default:
            AnchorPropEmitterSpawnOne(arg0);
            var_s0_2 = 0;
            do {
                if (!(rand() & 1)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                if (!(rand() & 3)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                var_s0_2 += 1;
            } while (var_s0_2 <= 0);
            break;
        }
        SetMoverTimer(arg0, (rand() & 0x1F) | 0x20);
    }
}

void AnchorPropEmitterSpawnOne(StageActor *arg0) {
    s32 sp10;
    s16 t;
    s32 i;
    StageActor *v;
    u8 *q;
    u8 *p;

    t = arg0->param;
    p = (t * 8) + (u8 *)&D_sc04_011_80194CEC;
    switch (t) {
    case 0:
        ObjLocalToWorld((s32) &g_Player, (s32) p, (s32) &sp10);
        SpawnPropAt(0x56, (s32) &sp10);
        break;
    case 1:
        v = FindActorByKind(0x245);
        if (v != 0) {
            FaceHelper(v, (s32) p, (s32) &sp10);
            SpawnPropAt(0x56, (s32) &sp10);
        }
        break;
    default:
        q = (u8 *)&g_Actors;
        for (i = 0; i < 0x60; i++, q += 0x10C) {
            if (*(u16 *)q == AF(p, s16, 6)) {
                FaceHelper((s32) q, (s32) p, (s32) &sp10);
                SpawnPropAt(0x56, (s32) &sp10);
            }
        }
        break;
    }
}

void AnchorEmitterSpriteMain(Prop *arg0) {
    D_sc04_011_80194D20[arg0->state]();
}

void AnchorEmitterSpriteInit(Prop *arg0) {
    s32 temp_s0;
    SpriteRec *temp_s1;

    temp_s1 = (s32)arg0->model;
    CopyPosInt((u8 *)arg0 + 4, (s32) ((u8 *)arg0 + 0x10));
    InitSpriteKind3(temp_s1, (s32) &D_sc04_011_80194D14, 0x270, 0x100);
    temp_s1->unk27 = 0x9C;
    temp_s1->unk24[2] = 0x40;
    temp_s1->unk24[1] = 0x40;
    temp_s1->unk24[0] = 0x40;
    temp_s1->unk04 = (s32) ((s32)temp_s1->unk04 | 0xD0000000);
    arg0->unk2C.w = 0;
    arg0->unk30.h.frac = (s16) ((rand() & 3) + 1);
    temp_s0 = rand();
    temp_s1->unk10[1] = (s16) (((temp_s0 & 3) << 0xA) + ((rand() & 0xF) * 0x44));
    SetObjTimer((s32) arg0, rand() & 0xF);
    arg0->state = (u16) (arg0->state + 1);
}

void AnchorEmitterSpriteStep_1(Prop *arg0) {
    void *temp_s1;

    temp_s1 = arg0->model;
    if (TickObjTimer((s32) arg0) != 0) {
        AF(temp_s1, s32, 4) = (s32) (AF(temp_s1, s32, 4) & 0x7FFFFFFF);
        SetObjTimer((s32) arg0, 0x10);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void AnchorEmitterSpriteStep_2(Prop *o) {
    u8 *p;
    SV8 v;
    u16 a;

    p = o->model;
    a = o->unk2C.h.frac + 0x40;
    o->unk2C.h.frac = a;
    v.z = rsin((s16)a) / 256;
    v.x = v.y = 0;
    RotateSVectorY(AF(p, s16, 0x12), &v, &v);
    o->pos[0].h.i = o->vel[0].h.i + v.x;
    o->pos[2].h.i = o->vel[2].h.i + v.z;
    o->pos[1].h.i -= (s16)o->unk30.h.frac;
    o->unk2C.h.i += 0x10;
    AF(p, s16, 0x18) = AF(p, s16, 0x1A) = AF(p, s16, 0x1A) + o->unk2C.h.i;
    AF(p, u8, 0x24) = AF(p, u8, 0x25) = AF(p, u8, 0x26) = AF(p, u8, 0x26) - 4;
    if (TickObjTimer(o) != 0) {
        FreeProp(o);
    }
}

extern void (*D_sc04_011_80194D5C[])();
extern void (*D_sc04_011_80194D6C[])();

void FlashFxMain(StageActor *o) {
    switch (o->param) {
    case 0:
        D_sc04_011_80194D5C[o->state](o);
        break;
    case 1:
        D_sc04_011_80194D6C[o->state](o);
        break;
    }
}

void FlashStreaksWait(void) {
}

void FlashStreaksInit(StageActor *arg0) {
    u8 *p;
    s32 i;

    p = (u8 *)&D_sc04_011_801F01C8;
    ZeroFill((s32) &D_sc04_011_801F01C8, 0x1100);
    arg0->message = (void *) ((arg0->unkFC << 5) + &D_sc04_011_80194D90);
    for (i = 0; i < 0x40; i++) {
        FlashStreakLaunch((s32) p, (s32) arg0->message);
        p += 0x44;
    }
    SetMoverTimer((s32) arg0, 0xA);
    NextState((s32) arg0);
}

void FlashStreaksSound(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        PlaySoundId((s32) (*(u16 *)&D_sc04_011_80194D4C[(arg0->unkFC * 8)]), 0);
        NextState(arg0);
    }
}

void FlashStreaksStep(StageActor *o) {
    s32 i;
    u8 *p;

    for (i = 0; i < 0x40; i++) {
        p = (u8 *)&D_sc04_011_801F01C8 + i * 0x44;
        switch (AF(p, s16, 0)) {
        case 0:
            if (--AF(p, s16, 2) == -1) {
                AF(p, s16, 2) = 10;
                AF(p, s16, 0)++;
            }
            break;
        case 1:
            if (--AF(p, s16, 2) == -1) {
                FlashStreakLaunch(p, o->message);
            } else {
                FlashStreakDraw(o, p);
                FlashStreakMove(p);
            }
            break;
        }
    }
}

void FlashStreakLaunch(u8 *p, u8 *q) {
    s32 r;
    s16 t;

    AF(p, s16, 6) = AF(p, s16, 4) = 0x100;
    AF(p, s16, 0) = 0;
    AF(p, s16, 2) = (rand() & 7) + 1;
    r = rand() % AF(p, s16, 4);
    t = r;
    if (rand() & 1) {
        t = -r;
    }
    AF(p, s16, 0x3C) = t;
    r = rand() % AF(p, s16, 6);
    t = r;
    if (rand() & 1) {
        t = -r;
    }
    AF(p, s16, 0x3E) = t;
    AF(p, s16, 0x40) = 0;
    AF(p, s16, 0xC) = -AF(p, s16, 0x3E);
    AF(p, s16, 0xE) = (0x800 - AF(p, s16, 0x3C)) & 0xFFF;
    AF(p, s32, 8) = D_sc04_011_80194D2C[rand() & 7];
    RotateVectorX(AF(p, s16, 0xC), q, p + 0x1C);
    RotateVectorY(AF(p, s16, 0xE), p + 0x1C, p + 0x1C);
    RotateVectorX(AF(p, s16, 0xC), q + 0x10, p + 0x2C);
    RotateVectorY(AF(p, s16, 0xE), p + 0x2C, p + 0x2C);
    AF(p, s16, 0x16) = 0x1000;
    if (rand() & 1) {
        AF(p, s16, 0x14) = 0x1000;
        AF(p, s16, 0x18) = 0x7000;
    } else {
        AF(p, s16, 0x14) = AF(p, s16, 0x18) = 0x2000;
    }
}

void FlashStreakMove(u8 *p) {
    s32 t[3];

    t[0] = AF(p, s32, 0x1C) += AF(p, s32, 0x2C);
    t[1] = AF(p, s32, 0x20) += AF(p, s32, 0x30);
    t[2] = AF(p, s32, 0x24) += AF(p, s32, 0x34);
    AF(p, s16, 0x3C) += ((s16 *)t)[1];
    AF(p, s16, 0x3E) += ((s16 *)t)[3];
    AF(p, s16, 0x40) += ((s16 *)t)[5];
}

s32 FlashStreakDraw(StageActor *arg0, s32 arg1) {
    s32 sp18;

    PosToSVec((u8 *)arg0 + 4, (s32) &sp18);
    return DrawStreakQuad(arg1 + 0x14, arg1 + 0xC, (s32) &sp18, arg1 + 8, /* extra? */ (arg1 + 0x3C));
}

s32 DrawStreakQuad(s32 r, s32 t, s16 *a, s32 *c, s16 *b) {
    typedef struct { SV4 p[4]; s32 uv[4]; s32 col; s32 code; u8 n; } Arg;
    Arg g;
    WMtx m;
    s32 k;

    g.code = 0x50000000;
    g.n = 0x9B;
    g.p[0] = D_sc04_011_80194DD0;
    g.p[1] = D_sc04_011_80194DD8;
    g.p[2] = D_sc04_011_80194DE0;
    g.p[3] = D_sc04_011_80194DE8;
    k = *c;
    g.uv[0] = 0x10009C0;
    g.uv[1] = 0x10009DF;
    g.uv[2] = 0x11F09C0;
    g.uv[3] = 0x11F09DF;
    g.col = k;
    SetScaleMatrix(r, &m);
    RotateMatrixByZYX(t, &m);
    m.t[0] = a[0] + b[0];
    m.t[1] = a[1] + b[1];
    m.t[2] = a[2] + b[2];
    return DrawPrimFT4Mtx(&g, &m);
}

void FlashFxIdle(void) {
}

extern s32 D_sc04_011_801F12CC;
void FlashCircleInit(StageActor *o) {
    u8 *d;
    SpriteRec *p;

    d = &D_sc04_011_801F12C8;
    o->model = p = (u8 *)AllocActorSprite();
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    func_8001CD9C(p, d);
    p->unk2C = 3;
    p->unk18[0] = p->unk18[1] = 0;
    p->unk04 |= 0x50000000;
    SetShapeCircle(d, 0x80);
    D_sc04_011_801F12CC = 0;
    FlashCircleFlicker(o);
    NextState(o);
}

void FlashCircleGrow(StageActor *arg0) {
    u16 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    FlashCircleFlicker((s32) arg0);
    temp_v0 = (u16)temp_s0->scale.vx + 0x200;
    temp_s0->scale.vx = temp_v0;
    if ((s16) temp_v0 >= 0x1001) {
        temp_s0->scale.vx = 0x1000U;
    }
    temp_s0->scale.vy = (u16) (u16)temp_s0->scale.vx;
    if ((s16) (u16)temp_s0->scale.vx == 0x1000) {
        SetMoverTimer((s32) arg0, 0x78);
        NextState((s32) arg0);
    }
}

void FlashCircleHold(StageActor *arg0) {
    FlashCircleFlicker(arg0);
    if (TickTimer(arg0) != 0) {
        PlaySoundId((s32) (*(u16 *)&D_sc04_011_80194D50[(arg0->unkFC * 8)]), 0);
        NextState(arg0);
    }
}

void FlashCircleExpand(StageActor *arg0) {
    u16 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    FlashCircleFlicker((s32) arg0);
    temp_v0 = (u16)temp_s0->scale.vx + 0x200;
    temp_s0->scale.vx = temp_v0;
    if ((s16) temp_v0 >= 0x7001) {
        temp_s0->scale.vx = 0x7000U;
    }
    temp_s0->scale.vy = (u16) (u16)temp_s0->scale.vx;
    if ((s16) (u16)temp_s0->scale.vx == 0x7000) {
        StartFadeWhite(4);
        NextState((s32) arg0);
    }
}

void FlashCircleSwap(StageActor *o) {
    Player *p;
    StageActor *r;

    FlashCircleFlicker(o);
    p = &g_Player;
    if (FadeWhiteStep(4) & 0xFFFF) {
        r = FindActorByKindArg(0x3AF, 0);
        if (r != 0) {
            DespawnActor(r);
        }
        if (o->unkFC == 0) {
            HidePlayerScene((s32) p);
            SetPlayerFlag7E2((s32) p);
        } else {
            ShowPlayerScene((s32) p);
            ClearPlayerFlag7E2((s32) p);
        }
        NextState(o);
    }
}

void FlashCircleFadeBack(StageActor *arg0) {
    FlashCircleFlicker(arg0);
    if (FadeWhiteStep(0) & 0xFFFF) {
        NextState(arg0);
    }
}

void FlashCircleSquash(StageActor *arg0) {
    u16 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    FlashCircleFlicker((s32) arg0);
    temp_v0 = (u16)temp_s0->scale.vy - 0x800;
    temp_s0->scale.vy = temp_v0;
    if ((s16) temp_v0 < 0x100) {
        temp_s0->scale.vy = 0x100U;
    }
    if ((s16) (u16)temp_s0->scale.vy == 0x100) {
        NextState((s32) arg0);
    }
}

void FlashCircleShrinkFree(StageActor *arg0) {
    u16 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    FlashCircleFlicker((s32) arg0);
    temp_v0 = (u16)temp_s0->scale.vx - 0x800;
    temp_s0->scale.vx = temp_v0;
    if ((s16) (temp_v0) < 0) {
        temp_s0->scale.vx = 0U;
    }
    if ((s16) temp_s0->scale.vx == 0) {
        DespawnActor((s32) arg0);
    }
}

void FlashCircleFlicker() {
    s32 *p = (s32 *)&D_sc04_011_801F12C8;

    if (D_800B99DA & 1) {
        *p = 0xE0E0E0;
    } else {
        *p = 0xFFFFFF;
    }
}

void func_sc04_011_8018E010(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc04_011_801F141C;
    var_v0 = 0xF;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 = (s16 *)((u8 *)var_v1 + 0xE);
    } while (var_v0 >= 0);
}

void func_sc04_011_8018E034(s32 arg0, s32 arg1, s32 arg2, u16 *arg3) {
    SV4 v;
    s32 i;
    s16 ang;

    RayFanSetup(arg0, 0x1000, 0);
    v.x = arg3[0];
    v.z = arg3[1];
    v.pad = 1;
    for (i = 0, ang = 0; i < 0x10; i++, ang += 0x100) {
        v.y = ang;
        RayFanSetRay(i, (s32) &v, arg1, arg2);
    }
}

s32 RayFanSetup(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_v0;

    D_sc04_011_801F1414 = AF(arg0, u16, 0);
    temp_v0 = AF(arg0, u16, 2);
    D_sc04_011_801F1418 = (s16) arg1;
    D_sc04_011_801F141A = (s16) arg2;
    D_sc04_011_801F1416 = temp_v0;
    return (s32) temp_v0;
}

void RayFanSetCenter(s32 arg0) {
    u16 sp10[2];
    s32 sp18[2];
    s32 sp20;
    s32 sp24;

    PosToSVec(arg0, (s32) &sp18);
    SetRotMatrix((s32) &D_800AF648);
    SetTransMatrix((s32) &D_800AF648);
    RotTransPers((s32) &sp18, (s32) sp10, (s32) &sp20, (s32) &sp24);
    D_sc04_011_801F1414 = sp10[0];
    D_sc04_011_801F1416 = sp10[1];
}

void RayFanTurn(s32 arg0) {
    s16 *p = &D_sc04_011_801F141A;
    *p += arg0;
}

void RayFanAdd(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = RayFanFindFree();
    if (temp_v0 >= 0) {
        RayFanSetRay(temp_v0, arg0, arg1, arg2);
    }
}

void RayFanSetRay(s32 arg0, s16 *arg1, s32 arg2, s32 arg3) {
    struct C8E8 { u8 r, g, b, cd; };
    struct E8E8 { u16 a; s16 y; s16 z; struct C8E8 c0; struct C8E8 c1; } *e;

    e = (struct E8E8 *)(&D_sc04_011_801F141C + arg0 * 14);
    e->a = arg1[0];
    e->c0 = *(struct C8E8 *)arg2;
    e->c0.cd = 0;
    e->c1 = *(struct C8E8 *)arg3;
    e->c1.cd = 0;
    e->y = arg1[1] + (rand() & 0x3F) - 0x20;
    e->z = (arg1[2] * ((rand() & 0x7F0) + 0xC00)) >> 12;
    if (arg1[3] != 0) {
        e->c0.cd = 1;
        e->c1.cd = e->z;
        e->z = 0;
    }
}

s32 RayFanFindFree(void) {
    s32 i;
    s32 off;

    for (i = 0, off = 0; i < 0x10; i++, off += 0xE) {
        if (*(u16 *)&((u8 *)&D_sc04_011_801F141C)[off] == 0) {
            return i;
        }
    }
    return -1;
}

void RayFanEndRay(s32 arg0, s32 arg1) {
    void *temp_v1;

    if ((arg0 < 0x10) && (temp_v1 = (arg0 * 0xE) + &D_sc04_011_801F141C, (AF(temp_v1, u16, 0) != 0))) {
        if (arg1 == 0) {
            AF(temp_v1, u16, 0) = 0U;
            return;
        }
        AF(temp_v1, u8, 9) = 2;
    }
}

void RayFanUpdate(void) {
    u8 *p;
    s32 i;
    s16 v;
    s16 w;

    for (p = &D_sc04_011_801F141C, i = 0; i < 0x10; i++, p += 14) {
        if (AF(p, u16, 0) != 0) {
            RayFanDrawRay(i);
            switch (AF(p, u8, 9)) {
            case 1:
                v = AF(p, s16, 4);
                if (v < AF(p, u8, 13)) {
                    AF(p, s16, 4) = v + 8;
                } else {
                    AF(p, u8, 9) = 0;
                }
                break;
            case 2:
                w = AF(p, s16, 4);
                if (w == 0 || (w -= 0x10, AF(p, s16, 4) = w, w <= 0)) {
                    AF(p, u16, 0) = 0;
                }
                break;
            }
        }
    }
}

void RayFanDrawRay(s32 i) {
    WMtx m;
    SV4 v;
    SV4 o;
    V4 s;
    u8 *p;
    u8 *r;
    u16 cx;
    u16 cy;

    m = GsIDMATRIX;
    p = g_PrimNext;
    g_PrimNext = p + 0x1C;
    AF(p, u8, 3) = 6;
    AF(p, u8, 7) = 0x32;
    r = &D_sc04_011_801F141C + i * 14;
    AF(p, u8, 4) = AF(r, u8, 6);
    AF(p, u8, 5) = AF(r, u8, 7);
    AF(p, u8, 6) = AF(r, u8, 8);
    AF(p, u8, 0xC) = AF(r, u8, 0xA);
    AF(p, u8, 0xD) = AF(r, u8, 0xB);
    AF(p, u8, 0xE) = AF(r, u8, 0xC);
    AF(p, u8, 0x14) = AF(r, u8, 0xA);
    AF(p, u8, 0x15) = AF(r, u8, 0xB);
    AF(p, u8, 0x16) = AF(r, u8, 0xC);
    cx = D_sc04_011_801F1414;
    cy = D_sc04_011_801F1416;
    RotMatrixZ(D_sc04_011_801F141A, &m);
    s.x = s.y = s.z = D_sc04_011_801F1418;
    ScaleMatrix(&m, &s);
    v.x = AF(r, u16, 0);
    v.y = v.z = 0;
    AF(p, u16, 8) = cx;
    AF(p, u16, 0xA) = cy;
    RotMatrixZ(AF(r, s16, 2) - (AF(r, s16, 4) >> 1), &m);
    ApplyMatrixSV(&m, &v, &o);
    AF(p, u16, 0x10) = cx + o.x;
    AF(p, u16, 0x12) = cy + o.y;
    RotMatrixZ(AF(r, s16, 4), &m);
    ApplyMatrixSV(&m, &v, &o);
    AF(p, u16, 0x18) = cx + o.x;
    AF(p, u16, 0x1A) = cy + o.y;
    ((PTag *)p)->addr = ((PTag *)&g_WorldOtOrg[D_800B9A02[0]].ot[16])->addr;
    ((PTag *)&g_WorldOtOrg[D_800B9A02[0]].ot[16])->addr = (u32)p;
    AddDrawModeAbr(&g_WorldOt[D_800B9A02[0]], 0x10, 1);
}

s32 DragonChargeShapeClearRays(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc04_011_801F1314;
    var_v0 = 0xF;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 = (s16 *)((u8 *)var_v1 + 0x10);
    } while (var_v0 >= 0);
    return var_v0;
}

s32 func_sc04_011_8018E710(s32 arg0) {
    s32 sp10;

    PosToSVec(arg0, (s32) &sp10);
    return func_sc04_011_8018E738((s32) &sp10);
}

s32 func_sc04_011_8018E738(s32 arg0) {
    s16 sxy[2];
    CV4 col;
    s32 p;
    s32 flag;

    col = D_sc04_011_801ED9B8;
    SetRotMatrix((s32) &D_800AF648);
    SetTransMatrix((s32) &D_800AF648);
    RotTransPers(arg0, (s32) sxy, (s32) &p, (s32) &flag);
    return func_sc04_011_8018E7C0((s32) sxy, (s32) &col, 0x10, 0x18);
}

s32 func_sc04_011_8018E7C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 pad[4];
    s16 var_s1;
    s32 temp_v0;
    s32 var_s0;

    func_sc04_011_8018E82C(arg0, arg1, (s32) (s16) arg2);
    var_s0 = 0;
    var_s1 = 0;
    do {
        func_sc04_011_8018E960(var_s0, (s32) var_s1, arg3 & 0xFFFF);
        var_s0 += 1;
        temp_v0 = var_s0 < 0x10;
        var_s1 += 0x100;
    } while (temp_v0 != 0);
    return temp_v0;
}

void func_sc04_011_8018E82C(u16 *p, u8 *c, s32 g) {
    if (p != 0) {
        D_sc04_011_801F1308.a = p[0];
        D_sc04_011_801F1308.b = p[1];
    } else {
        D_sc04_011_801F1308.a = 0;
        D_sc04_011_801F1308.b = 0;
    }
    D_sc04_011_801F1310 = c[0];
    D_sc04_011_801F1311 = c[1];
    D_sc04_011_801F1312 = c[2];
    AF(&D_sc04_011_801F1308, s32, 4) = g << 16;
}

void DragonChargeShapeSetRayOrigin(s32 arg0) {
    u16 sp10[2];
    s32 sp18[2];
    s32 sp20;
    s32 sp24;

    PosToSVec(arg0, (s32) &sp18);
    SetRotMatrix((s32) &D_800AF648);
    SetTransMatrix((s32) &D_800AF648);
    RotTransPers((s32) &sp18, (s32) sp10, (s32) &sp20, (s32) &sp24);
    D_sc04_011_801F1308.a = sp10[0];
    D_sc04_011_801F1308.b = sp10[1];
}

void DragonChargeShapeAddRay(s16 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = DragonChargeShapeFindRaySlot();
    if (temp_v0 >= 0) {
        func_sc04_011_8018E960(temp_v0, (s32) arg0, arg1 & 0xFFFF);
    }
}

void func_sc04_011_8018E960(s32 i, s32 ang, s32 spd) {
    u8 unused[0x10];
    Pt16 *p;
    s16 vx;
    s16 vz;
    u16 s;
    s32 m;
    s32 gg;

    p = &D_sc04_011_801F1308.pts[i];
    s = spd;
    s += rand() % (s >> 2) - (s >> 3);
    m = s;
    p->ang = ang + (rand() & 0x3F) - 0x20;
    vx = (rcos(p->ang) * m) >> 12;
    vz = (rsin(p->ang) * m) >> 12;
    p->x = vx << 16;
    p->z = vz << 16;
    p->active = (rand() & 0xF) + 0x10;
    p->y = m << 6;
    gg = D_sc04_011_801F1308.g;
    p->dy = gg << 6;
}

s32 DragonChargeShapeFindRaySlot(void) {
    s32 i;
    s32 off;

    for (i = 0, off = 0; i < 0x10; i++, off += 0x10) {
        if (*(u16 *)&((u8 *)&D_sc04_011_801F1314)[off] == 0) {
            return i;
        }
    }
    return -1;
}

void DragonChargeShapeUpdateRays(void) {
    Pt16 *p;
    s32 i;
    s16 g;
    s32 dx;
    s32 dz;

    g = D_sc04_011_801F130E;
    p = (Pt16 *)&D_sc04_011_801F1314;
    for (i = 0; i < 16; i++, p++) {
        if (p->active == 0) {
            continue;
        }
        if ((g > 0 && p->y >= 0x4001) || (g < 0 && p->y <= 0)) {
            p->active = 0;
            continue;
        }
        SealedRayDraw(i);
        dx = (rcos(p->ang) * g) << 4;
        dz = (rsin(p->ang) * g) << 4;
        p->x += dx;
        p->z += dz;
        p->y += p->dy;
    }
}

void SealedRayDraw(s32 i) {
    WMtx m;
    SV4 v;
    SV4 o;
    V4 s;
    u8 *p;
    Pt16 *r;
    u16 cx;
    u16 cz;

    p = g_PrimNext;
    m = GsIDMATRIX;
    g_PrimNext = p + 0x14;
    AF(p, u8, 3) = 4;
    AF(p, u8, 7) = 0x22;
    AF(p, u8, 4) = D_sc04_011_801F1310;
    AF(p, u8, 5) = D_sc04_011_801F1311;
    AF(p, u8, 6) = D_sc04_011_801F1312;
    r = (Pt16 *)&D_sc04_011_801F1314 + i;
    cx = AF(r, u16, 0xA) + D_sc04_011_801F1308.a;
    cz = AF(r, u16, 0xE) + D_sc04_011_801F1308.b;
    RotMatrixZ(r->ang, &m);
    s.x = r->y;
    s.y = r->y;
    s.z = r->y;
    ScaleMatrix(&m, &s);
    v.x = r->active;
    v.y = v.z = 0;
    ApplyMatrixSV(&m, &v, &o);
    AF(p, u16, 8) = cx + (o.x >> 1) * 3;
    AF(p, u16, 0xA) = cz + (o.y >> 1) * 3;
    AF(p, u16, 0xC) = cx - (o.x >> 1);
    AF(p, u16, 0xE) = cz - (o.y >> 1);
    AF(p, u16, 0x10) = cx + o.x;
    AF(p, u16, 0x12) = cz + o.y;
    if (r->active & 1) {
        RotMatrixZ(0x400, &m);
    } else {
        RotMatrixZ(-0x400, &m);
    }
    v.x = 2;
    ApplyMatrixSV(&m, &v, &o);
    AF(p, u16, 0x10) += o.x;
    AF(p, u16, 0x12) += o.y;
    ((PTag *)p)->addr = ((PTag *)&g_WorldOtOrg[D_800B9A02[0]].ot[16])->addr;
    ((PTag *)&g_WorldOtOrg[D_800B9A02[0]].ot[16])->addr = (u32)p;
    AddDrawModeAbr(&g_WorldOt[D_800B9A02[0]], 0x10, 1);
}

void ColorPuffPropMain(Prop *arg0) {
    s32 temp_v0;
    void *temp_a0;

    if (arg0->state == 0) {
        ColorPuffPropInit();
        return;
    }
    temp_v0 = arg0->timer;
    if ((temp_v0 == 0) || ((arg0->timer = (s32) (temp_v0 - 1), MoveProp((s32) arg0), (arg0->unk30.h.i == 0)) && ((u32) (((u16)arg0->pos[1].h.i + 0x1000) & 0xFFFF) >= 0x1001U))) {
        FreeProp((s32) arg0);
        return;
    }
    temp_a0 = arg0->model;
    arg0->vel[1].w = (s32) (arg0->vel[1].w + arg0->unk34.w);
    AF(temp_a0, u16, 0x14) = (u16) (AF(temp_a0, u16, 0x14) + arg0->unk30.h.frac);
    AF(arg0->model, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
    AF(arg0->model, u16, 0xA) = (u16) (u16)arg0->pos[1].h.i;
    AF(arg0->model, u16, 0xC) = (u16) (u16)arg0->pos[2].h.i;
    ColorPuffPropDraw((s32) arg0->model);
}

void ColorPuffPropInit(u8 *o) {
    u8 *p = AF(o, u8 *, 0x20);
    AF(p, s16, 2) = 0xB;
    AF(p, s32, 4) |= 0x50000000;
    if (AF(p, s16, 0x18) == 0) AF(p, s16, 0x18) = 0x600;
    AF(p, s16, 0x14) = rand() & 0xFF0;
    AF(o, s16, 0x30) = 0x100;
    AF(o, s16, 2)++;
}

void ColorPuffPropDraw(u8 *arg0) {
    XY sxy;
    MAT3 m;
    SV8 v;
    s32 unused[6];
    s32 flag;
    s32 sz;
    s32 otz;
    UXY d;
    u32 fl;
    s32 z;
    u32 *ot;
    u16 h;
    s32 r;
    s32 hi;
    PF4 *p;
    PF4 *p1;
    u32 semi;
    PTAG *t;
    s32 *wm;

    wm = D_800AF648;
    fl = AF(arg0, u32, 4);
    gte_SetRotMatrix(wm);
    gte_SetTransMatrix(wm);
    gte_ldv0(arg0 + 8);
    gte_rtps();
    gte_stsxy(&sxy);
    gte_stflg(&flag);
    gte_stsz(&sz);
    gte_stszotz(&otz);
    if (flag & ~0x1000) return;
    z = otz + 1;
    ot = g_WorldOtTable[D_800B9A02[0]];
    h = AF(arg0, u16, 0x2C);
    if ((h & 0xC000) != 0) {
        if ((h & 0xC000) == 0xC000) {
            z -= h & 0xFFF;
            if (z < 0) z = 0;
        } else {
            z += h & 0xFFF;
        }
    }
    if ((u32)z >= 0x1000) return;
    m.m[0][0] = AF(arg0, s16, 0x18);
    m.m[0][1] = 0;
    m.m[0][2] = 0;
    m.m[1][0] = 0;
    m.m[1][1] = AF(arg0, s16, 0x18);
    m.m[1][2] = 0;
    m.m[2][0] = 0;
    m.m[2][1] = 0;
    m.m[2][2] = 0x1000;
    m.t[2] = 0;
    m.t[1] = 0;
    m.t[0] = 0;
    r = (s32)&m;
    RotMatrixZ(AF(arg0, s16, 0x14), r);
    gte_SetRotMatrix(r);
    gte_SetTransMatrix(r);
    v.x = 0x20;
    v.y = 0;
    v.z = sz;
    gte_ldv0(&v);
    gte_rtps();
    gte_stsxy(&d);
    r = (d.s.x >> 3) & 0xFFFF;
    r |= (d.s.y >> 3) << 16;
    p = (PF4 *)g_PrimNext;
    p1 = p + 1;
    p->tag.len = 5;
    p->code = 0x28;
    p1->tag.len = 5;
    p1->code = 0x28;
    semi = fl & 0x40000000;
    if (semi) {
        p->code |= 2;
        p1->code |= 2;
    }
    p->r0 = arg0[0x24];
    p->g0 = arg0[0x25];
    p->b0 = arg0[0x26];
    p1->r0 = arg0[0x24];
    p1->g0 = arg0[0x25];
    p1->b0 = arg0[0x26];
    hi = r >> 16;
    p->x0 = sxy.x + d.s.x;
    p->y0 = sxy.y + d.s.y;
    p->x1 = sxy.x - hi;
    p->y1 = sxy.y + r;
    p->x2 = sxy.x + hi;
    p->y2 = sxy.y - r;
    p->x3 = sxy.x - d.s.x;
    p->y3 = sxy.y - d.s.y;
    p1->x0 = sxy.x - d.s.y;
    p1->y0 = sxy.y + d.s.x;
    p1->x1 = sxy.x - r;
    p1->y1 = sxy.y - hi;
    p1->x2 = sxy.x + r;
    p1->y2 = sxy.y + hi;
    p1->x3 = sxy.x + d.s.y;
    p1->y3 = sxy.y - d.s.x;
    p->tag.addr = ((PTAG *)(ot + z))->addr;
    ((PTAG *)(ot + z))->addr = (u32)p;
    p1->tag.addr = ((PTAG *)(ot + z))->addr;
    ((PTAG *)(ot + z))->addr = (u32)p1;
    g_PrimNext += 0x30;
    if (semi) {
        s32 unused2[2];
        t = (PTAG *)g_PrimNext;
        g_PrimNext += 8;
        t->len = 1;
        ((u32 *)t)[1] = 0xE1000000 | ((fl >> 23) & 0x60);
        t->addr = ((PTAG *)(ot + z))->addr;
        ((PTAG *)(ot + z))->addr = (u32)t;
    }
}

void func_sc04_011_8018F4CC(u16 *cnt, s16 *pos, s16 *rng, s32 sh, s32 arg4) {
    SV8 v;
    u8 *r;
    if (!(*cnt & (s16)((1 << sh) - 1))) {
        v.x = pos[0] + rand() % (rng[0] * 2) - rng[0];
        v.y = pos[1] + rand() % (rng[1] * 2) - rng[1];
        v.z = pos[2] + rand() % (rng[2] * 2) - rng[2];
        v.pad = rng[3];
        r = SpawnColorPuff(&v, 0, arg4);
        if (r != 0) {
            AF(AF(r, u8 *, 0x20), s16, 0x18) = pos[3];
        }
    }
    (*cnt)++;
}

s32 func_sc04_011_8018F658(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = SpawnColorPuff(arg0, arg1, arg2);
    if (temp_v0 != 0) {
        AF(temp_v0, s16, 0x32) = 1;
    }
    return temp_v0;
}

s32 SpawnColorPuff(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = SpawnPropAt(0x55, arg0);
    if (temp_v0 != 0) {
        AF(temp_v0, s32, 0x1C) = (s32) AF(arg0, s16, 6);
        if (arg1 != 0) {
            AF(temp_v0, s32, 0x10) = (s32) AF(arg1, s32, 0);
            AF(temp_v0, s32, 0x14) = (s32) AF(arg1, s32, 4);
            AF(temp_v0, s32, 0x18) = (s32) AF(arg1, s32, 8);
            AF(temp_v0, s32, 0x34) = (s32) AF(arg1, s32, 0xC);
        }
        if (arg2 != 0) {
            AF(AF(temp_v0, void *, 0x20), s32, 0x24) = arg2;
        }
    }
    return temp_v0;
}

void DrawTaperedQuad(u8 *o) {
    SV8 v[4];
    SMtx m;
    s32 pp;
    s32 flag;
    u32 *ot;
    u8 *p;
    u8 *t;
    s32 z;
    u16 w;

    ot = g_WorldOtTable[D_800B9A02[0]];
    w = AF(o, u16, 6);
    if (w == 0) return;
    v[0].x = 0;
    v[0].y = -(AF(o, u16, 0x18) >> 1);
    v[0].z = 0;
    v[1].x = 0;
    v[1].y = AF(o, u16, 0x18) >> 1;
    v[1].z = 0;
    v[2].x = w;
    v[2].y = -(AF(o, u16, 0x1A) >> 1);
    v[2].z = 0;
    v[3].x = w;
    v[3].y = AF(o, u16, 0x1A) >> 1;
    v[3].z = 0;
    RotMatrixZYX(o + 8, &m);
    m.t[0] = AF(o, s16, 0);
    m.t[1] = AF(o, s16, 2);
    m.t[2] = AF(o, s16, 4);
    p = AllocPrim(0x24);
    AF(p, s32, 4) = AF(o, s32, 0x10);
    AF(p, s32, 0xC) = AF(o, s32, 0x10);
    AF(p, s32, 0x14) = AF(o, s32, 0x14);
    AF(p, s32, 0x1C) = AF(o, s32, 0x14);
    p[3] = 8;
    p[7] = 0x38;
    SetGteLocalMatrix(&m);
    z = RotTransPers4(&v[0], &v[1], &v[2], &v[3], p + 8, p + 0x10, p + 0x18, p + 0x20, &pp, &flag);
    if (flag & ~0x1000) return;
    z++;
    if ((u32)z >= 0x1000) return;
    ((PTAG *)p)->addr = ((PTAG *)(ot + z))->addr;
    ((PTAG *)(ot + z))->addr = (u32)p;
    if (AF(o, u32, 0x1C) & 0x40000000) {
        p[7] |= 2;
        t = AllocPrim(8);
        t[3] = 1;
        AF(t, u32, 4) = 0xE1000200 | ((AF(o, u32, 0x1C) >> 23) & 0x60);
        ((PTAG *)t)->addr = ((PTAG *)(ot + z))->addr;
        ((PTAG *)(ot + z))->addr = (u32)t;
    }
}

void BossNameFxMain(Effect *arg0) {
    D_sc04_011_801EBE38[arg0->state]();
}

void BossNameFxInit(Effect *o) {
    ModelObj *a;
    B4 *p;

    a = AllocSprite16To3E();
    if (a != 0) {
        o->model = a;
        InitSpriteKind0(a, &D_sc04_011_801EBD28, D_sc04_011_801EBCC4[o->arg0].x, D_sc04_011_801EBCC4[o->arg0].y);
        AF(a, u8, 0x27) = D_sc04_011_801EBCF0[o->arg0];
        a->flags = 3;
        o->pos[0].h.i = 0;
        o->pos[1].h.i = 0x50;
        D_sc04_011_801EBE28 = D_sc04_011_801EBCFC[o->arg0];
        D_sc04_011_801EBE24 = AF(&D_sc04_011_801EBE24, B4, 0x4);
        D_sc04_011_801EBDF4 = AF(&D_sc04_011_801EBDF4, B4, 0x30);
        D_sc04_011_801EBDF0 = AF(&D_sc04_011_801EBDF0, B4, 0x4);
        D_sc04_011_801EBDC0 = AF(&D_sc04_011_801EBDC0, B4, 0x30);
        D_sc04_011_801EBDBC = AF(&D_sc04_011_801EBDBC, B4, 0x4);
        D_sc04_011_801EBD8C = AF(&D_sc04_011_801EBD8C, B4, 0x30);
        p = &D_sc04_011_801EBD88;
        *p = D_sc04_011_801EBD8C;
        D_sc04_011_801EBD60 = *p;
        o->state++;
    } else {
        FreeEffect(o);
    }
}

void BossNameFxStep_1(Effect *arg0) {
    BossNameFxDrawQuads(arg0);
}

void BossNameFxStep_2(Effect *arg0) {
    FreeEffect(arg0);
}

s32 BossNameFxDrawQuads(void) {
    s32 *var_s0;
    s32 temp_v0;
    s32 var_s1;

    DrawPrimF4Screen((s32) &D_sc04_011_801EBD40);
    var_s1 = 0;
    var_s0 = &D_sc04_011_801EBD68;
    do {
        DrawPrimG4ScreenDithered((s32) var_s0);
        var_s1 += 1;
        temp_v0 = var_s1 < 4;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x34);
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 ShowBossNameSC4011(s32 arg0) {
    return SpawnEffectOn(0x28, 0, arg0, 0);
}

void func_sc04_011_8018FC84(void) {
    s32 temp_v0;

    temp_v0 = FindEffectByKind((s32) &g_Player, 0x28);
    if (temp_v0 != 0) {
        AF(temp_v0, u16, 2) = (u16) (AF(temp_v0, u16, 2) + 1);
    }
}

void WaveStripsUpdate(StageActor *arg0) {
    D_sc04_011_801EBE74[arg0->state]();
}

void WaveStripsInit(StageActor *arg0, s32 arg1) {
    arg0->work100 = 0x7D;
    arg0->unkFC = 0;
    arg0->workFE = 0;
    arg0->work102 = 0x533;
    NextState((s32) arg0, arg1);
}

void WaveStripsDraw(StageActor *o) {
    SV4 *p;
    SV4 *q;

    WaveStripColors((s32)o, o->workFE);
    p = D_sc04_011_801EBE44;
    q = p + 1;
    WaveStripDraw((s32)o, p, q, o->unkFC);
    p += 2;
    o->workFE += 12;
    WaveStripColors((s32)o, o->work100);
    WaveStripDraw((s32)o, p, p + 1, o->unkFC);
    o->work100 += 12;
    WaveStripColors((s32)o, o->work102);
    WaveStripDraw((s32)o, q + 3, q + 4, o->unkFC);
    AF(o, s16, 0x102) += 12;
    if (D_80126B66 > 0x900) {
        DespawnActor(o);
    }
}

void WaveStripDraw(StageActor *arg0, SV4 *p, SV4 *q, s32 ang0) {
    QuadW prim;
    s32 pad;
    WMtx m;
    SV4 d;
    SV4 a;
    SV4 b;
    SV4 u;
    SV4 s;
    s32 i;
    s32 col;
    s32 *tbl;
    QuadW *pr;
    s16 ang = ang0;

    prim.code = 0x50000000;
    SetIdentityRotAlt(&m);
    m.t[0] = p->x;
    m.t[1] = p->y;
    m.t[2] = p->z;
    tbl = D_sc04_011_801F1500;
    d.x = q->x - p->x;
    d.y = q->y - p->y;
    d.z = q->z - p->z;
    col = 0x78D878;
    b.x = b.y = b.z = 0;
    pr = &prim;
    if (D_800B99DA & 1) {
        col = 0x80E080;
    }
    for (i = 1; i < 16; i++) {
        a = b;
        s.y = (rsin(i * 0x1800 / 15 + ang) << 4) / 4096;
        b.x = d.x * i / 16;
        b.y = s.y + d.y * i / 16;
        b.z = d.z * i / 16;
        pr->p[0] = a;
        pr->p[1] = b;
        pr->p[2] = a;
        pr->p[3] = b;
        pr->c[0] = pr->c[1] = col;
        pr->c[2] = pr->c[3] = 0;
        pr->p[2].y += 0x33;
        pr->p[3].y += 0x33;
        pr->p[2].x -= 0x19;
        pr->p[3].x -= 0x19;
        WaveStripQuad(pr, &m, i);
        pr->c[2] = tbl[0];
        pr->c[3] = tbl[1];
        tbl++;
        pr->p[2].y -= 0x99;
        pr->p[3].y -= 0x99;
        pr->p[2].x += 0x4C;
        pr->p[3].x += 0x4C;
        WaveStripQuad(pr, &m, i);
        pr->c[0] = pr->c[1] = 0;
        pr->p[0].y -= 0x1CC;
        pr->p[1].y -= 0x1CC;
        pr->p[0].x += 0xE6;
        pr->p[1].x += 0xE6;
        WaveStripQuad(pr, &m, i);
    }
}

void WaveStripQuad(QuadW *src, WMtx *m, s32 n) {
    QuadW q;
    s32 pp;
    s32 flag;

    q = *src;
    if (n == 1) {
        q.c[0] = q.c[2] = 0;
    } else if (n == 15) {
        q.c[1] = q.c[3] = 0;
    }
    SetGteLocalMatrix(m);
    RotTransPers4(&q.p[0], &q.p[1], &q.p[2], &q.p[3], &q.p[0], &q.p[1], &q.p[2], &q.p[3], &pp, &flag);
    if (!(flag & ~0x1000)) {
        q.p[0].z = 0xFFD;
        DrawPrimG4Screen(&q);
    }
}

void WaveStripColors(StageActor *a0, s32 a) {
    s32 i;
    u16 t;
    s32 k;
    u8 v;

    for (i = 0; i < 16; i++) {
        t = (i << 8) - a;
        v = rsin((s16)t + 0x155) / 64 < 0 ? -(rsin((s16)t + 0x155) / 64) : rsin((s16)t + 0x155) / 64;
        *(u8 *)&D_sc04_011_801F1500[i] = v;
        k = i * 4;
        ((u8 *)D_sc04_011_801F1502)[k] = rsin((s16)t + 0x155) / 128 < 0 ? -(rsin((s16)t + 0x155) / 128) : rsin((s16)t + 0x155) / 128;
        v = rcos((s16)t) * 63 / 4096 - 0x80;
        *(u8 *)&D_sc04_011_801F1501[i] = v;
    }
}
