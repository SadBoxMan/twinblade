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
extern void (*D_sc02_017_8018DED8[])();
extern s32 func_800D222C();
extern void func_8001CF30();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc02_017_8018DEC0;
extern void (*D_sc02_017_8018DEE0[])();
extern u8 D_sc02_017_8018DECC;
extern void (*D_sc02_017_8018DFF8[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void AddMaxBp();
extern void AddBp();
extern void PlaySoundId();
extern void RescueSpinGlow();
extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 func_80128CFC();
extern void InitModel();
extern s32 AllocActorModel();
extern void StartEvent();
extern s32 IsEventDone();
extern s32 EndEvent();
extern void SetVar();
extern void func_8002955C();
extern s32 func_8002953C();
extern void GiveItem();
extern void FreeActor();
extern void (*D_sc02_017_8018E050[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void (*D_sc02_017_8018E064[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc02_017_8018E078[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc02_017_8018E08C[])();
extern void (*D_sc02_017_8018E10C[])();
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc02_017_8018E114[])();
void StartRoomEntryAction_2(void);
extern void (*D_sc02_017_8018E11C[])();
void StartRoomExitAction_1(void);
extern void func_800D1EBC();
extern void (*D_sc02_017_8018E128[])();
void StartRoomExitAction_2(void);
extern void (*D_sc02_017_8018E134[])();
extern u8 D_sc02_017_8018E148;
extern void StartPlayerActionScript();
extern u8 D_sc02_017_8018E154;
extern u8 D_sc02_017_8018E158;
extern u8 D_sc02_017_8018E16C;
extern void (*D_sc02_017_8018E1B4[])();
extern u8 D_sc02_017_8018E17C;
extern void (*D_sc02_017_8018E1C4[])();
extern u8 D_sc02_017_8018E1BC;
extern void RoomCameraUpdate();
extern void (*D_sc02_017_8018E1CC[])();
extern s32 RunScript();
extern u8 D_sc02_017_8018E214;
extern void (*D_sc02_017_8018E310[])();
extern s32 ToppleObjectCheckParent();
extern s32 GetItemGetResult();
extern void (*D_sc02_017_8018E368[])();
extern s32 TopplerPartCheckParent();
extern void (*D_sc02_017_8018E52C[])();
extern void (*D_sc02_017_8018E534[])();
extern void (*D_sc02_017_8018E54C[])();
extern void (*D_sc02_017_8018E5C4[])();
extern void (*D_sc02_017_8018E5DC[])();
extern u8 D_sc02_017_8018E5CC;
extern void RejectSpawn();
extern void StandPiecePlaceOnStand();
extern void (*D_sc02_017_8018E780[])();
extern void (*D_sc02_017_8018E914[])();
extern void (*D_sc02_017_8018EE88[])();
extern void (*D_sc02_017_8018EEE0[])();
extern void (*D_sc02_017_801CC350[])();
extern void (*D_sc02_017_801CC3AC[])();
extern void (*D_sc02_017_801CC3CC[])();
extern s32 SleepieNearHit();
extern void (*D_sc02_017_801E1D78[])();
extern void (*D_sc02_017_801E1D8C[])();
extern void (*D_sc02_017_801E2150[])();
extern void (*D_sc02_017_801E2198[])();
extern void (*D_sc02_017_801EAE7C[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc02_017_8018A800;
extern s32 GetFlag();
extern u8 D_sc02_017_801EAB6C;
extern s32 * ChestCanOpen();
extern s32 D_sc02_017_801EABD4[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern s32 D_sc02_017_801EADA0;
extern s32 D_sc02_017_801EADA4;
extern s32 D_sc02_017_801EADB8;
extern s32 D_sc02_017_801EADCC;
extern s32 D_sc02_017_801EAE38;
extern s32 D_sc02_017_801EAD1C[];
extern s32 D_sc02_017_801EAC98[];
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern void (*D_sc02_017_801EAEA4[])();
extern u8 D_sc02_017_801EABA0;
extern u8 D_sc02_017_801EB344;
extern u8 D_sc02_017_801EB564;
extern u8 D_sc02_017_801EB354;
extern u8 D_sc02_017_801EB45C;
extern void (*D_sc02_017_801EB5C0[])();
extern void (*D_sc02_017_801ECD34[])();

void WaterSplashFxMain(Effect *arg0) {
    D_sc02_017_8018DED8[arg0->state]();
}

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
    o = func_800D222C(a, &D_sc02_017_8018DEC0, 0xFD);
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
    D_sc02_017_8018DEE0[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc02_017_8018DECC, 0x18);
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

extern void HidePlayerScene();
extern void SetPlayerFlag7E2();

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern s32 D_sc02_017_801EFBC0;
extern s32 SpawnActor();

extern s16 D_801270C0;
extern void (*D_sc02_017_8018E5FC[])();
extern void (*D_sc02_017_8018E60C[])();
extern u8 D_sc02_017_8018E768;
extern void (*D_sc02_017_8018E90C[])();
extern void NextState();
extern s32 D_sc02_017_801EFBDC;
extern s32 TickTimer();
extern void FourPiecesLaunch();
extern u8 D_sc02_017_801D58EC;
extern u8 D_sc02_017_801E0FEC;
extern u8 D_sc02_017_801E1334;
extern s32 SoldierRushSetAttack();
extern u8 D_sc02_017_801E1A04;
extern u8 D_sc02_017_801E190C;
extern s32 MoveCollidePassable();
extern void SoldierRushStartRoam();
extern s32 D_sc02_017_801D61C0;
extern s32 DistSqToTarget();
extern void SoldierRushAmbushLeap();
extern void SetLocalVelocity();
extern u8 D_800D3918;
extern s32 ActorSegmentDamagesPlayer();
extern s32 g_PlayerAction;
extern u8 D_sc02_017_801E1D64;
extern u8 D_sc02_017_801E1D70;
extern s32 SpawnPropFrom();
extern u8 D_sc02_017_801E2034;
extern void DespawnActor();
extern s16 g_PlayerAbsorbCounter;
extern u8 D_sc02_017_801E9CCC;
extern u8 D_sc02_017_801EA154;
extern u8 D_sc02_017_801EA0AC;
extern void HerbPlantEnterTurn();
extern u8 D_sc02_017_801E9E6C;
extern void SpawnHeadMarker();
extern void (*D_sc02_017_801E2130[])();
extern s32 IsActorFar();
extern u8 D_sc02_017_801E2158;
extern void func_8001CA88();
extern void func_80143994();
extern u8 D_sc02_017_801E21A4;
extern void HerbPlantEnterReady();
extern void ZeroFill();

extern u8 D_sc02_017_8018E194;
extern s32 WalkToPointSpeedTurning();
extern void BumpSub2Copy();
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
extern u16 D_801274EA;
extern u16 D_sc02_017_801EF9F0;
extern void SetCameraUpdate();
extern void SnapCamera();
extern void (*D_sc02_017_8018E234[])();
extern void TopplerBaseHit();
extern s32 D_sc02_017_8018E204[];
extern void (*D_sc02_017_8018E39C[])();
extern void ShowModel();
extern s32 TravelPlatformStart();
extern void SyncModelPos();
extern void TravelPlatformClearMotion();
extern s32 SetForwardVelocity();
extern void (*D_sc02_017_8018E3D8[])();
extern void UpdateRoomAmbientSound();
extern void (*D_sc02_017_8018E450[])();
extern u8 D_sc02_017_8018E410;
extern s32 IsOnScreen();
extern s32 GetPlayerByte1C7();
extern u8 D_sc02_017_8018E490;
extern void SetModelCullBox();
extern u8 D_sc02_017_8018E574;
extern u8 D_sc02_017_8018E5EC;
extern void StartActionTable();
extern void SetMoverTimer();
extern void EndActionTable();
extern void SetState();
void PieceStandStartAction(void);
extern u8 D_sc02_017_801EAB44;
extern u8 D_sc02_017_8118E5E4;
extern s32 GetProgress();
extern s32 EventZonePushPlayer();
extern u8 D_sc02_017_8018EAF0;
extern u8 D_sc02_017_8018ECA8;
extern void PlaceObject();
extern u8 D_sc02_017_8018EE50;
extern s32 D_sc02_017_801EF9F8;
extern void func_800D0F4C();
extern void SetSkipSe();
extern s32 RequestBgmPack();
extern s32 func_800D0F8C();
extern s32 D_801270C8;
void StartTalkNpcAAction(void);
extern s32 TalkNpcAReset();
extern s32 DistSqToPlayer();
extern void RequestTalkCheck();
extern u8 D_sc02_017_80192280;
extern s32 * TalkNpcAMarker();
extern u16 D_sc02_017_8018EEC0;
extern u16 D_sc02_017_8018EEC2;
extern u16 D_sc02_017_8018EEC4;
extern void MoveObject();
extern void FourPiecesArrive();
extern u8 g_PlayerFocus;
extern s32 SVecDistSq();
extern s32 PosSVecDistSq();
extern s32 D_sc02_017_801EFCAC;
extern s32 D_sc02_017_801EFCB0;
extern void UpdateClockTint();
extern void CycleClutColorsTwo();
extern u8 D_sc02_017_801CC310;
extern u8 D_sc02_017_801D0BB4;
extern u8 D_sc02_017_801CC344;
extern s32 StopWithGravity();
extern void (*D_sc02_017_801D0D78[])();
extern void SleepieFinish();
extern u8 D_sc02_017_801D0C6C;
extern u8 D_sc02_017_801D0CA0;
extern void SpawnShadow();
extern void UpdateModelZYX();
extern u8 D_sc02_017_801D29A8;
extern u8 D_sc02_017_801D5AD4;
extern void SetModelParts();
extern s32 TurnStepToTarget();
extern void SleepieBurst();
extern u8 D_sc02_017_801D4358;
extern u8 D_sc02_017_801D5FBC;
extern void DropItem();
extern u8 D_sc02_017_801D61B0;
extern void (*D_sc02_017_801D61E4[])();
extern s32 TargetInSight();
extern void SoldierRushDefeat();
extern void SetReactionStep();


extern u8 D_sc02_017_801D5C84;
extern void SleepiePickAttack();
extern u8 D_sc02_017_801E0F44;

extern u8 D_sc02_017_8018EEB4;
extern void GainStat0FromActor();
extern s32 D_sc02_017_801D619C;
extern u8 D_sc02_017_801E1C4C;
extern s32 D_sc02_017_801EFA78;


extern s32 D_sc02_017_8018E338[];
extern S12 D_sc02_017_8018E344[];

extern u8 D_sc02_017_8018E3E8;
extern u8 D_sc02_017_801CAAA8;
extern u8 D_sc02_017_801E154C;


extern s32 D_sc02_017_8018E2B8;
extern s32 D_sc02_017_8018E2C0;
extern s32 D_sc02_017_8018E2CC;
extern u8 D_sc02_017_8018E2E0;
extern s32 D_sc02_017_8018E294[];
extern s32 D_sc02_017_8018E2A4[];
extern s32 CountToppledDone();
extern void *g_PlayerModel;

extern s16 D_sc02_017_8018EE98;
extern u8 D_sc02_017_8018EE9C;
extern u8 D_sc02_017_8018EEAC[];
extern void HideModel();
extern void *D_sc02_017_801EF9FC;

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
extern u16 D_800B99DA;
extern s16 D_800B9A08;
extern u8 D_sc02_017_8018DFA8;
extern u8 D_sc02_017_8018DF44[];
extern s32 PosDist();
extern void TakePlayerControl();
extern void SetShapeCircle();
extern u8 D_sc02_017_801EF7E0;
extern u8 D_sc02_017_801EF7E1;
extern u8 D_sc02_017_801EF7E2;
extern u8 D_sc02_017_801EF7E4;
extern u8 D_sc02_017_801EF7E5;
extern u8 D_sc02_017_801EF7E6;
extern s32 D_sc02_017_801EF9E4;
extern s32 D_sc02_017_801EF9E8;
extern s32 D_sc02_017_801EF9EC;
extern s32 AllocSpriteInRange();
extern void func_8001CD50();
extern u16 D_sc02_017_801ECC10;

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
extern s8 D_sc02_017_8018E024[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();

typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern s32 StageCos();
extern s32 StageSin();

extern u8 D_sc02_017_8018E080;
extern u8 *func_800D21C4();
extern s32 StepSpriteAnim();
extern void BurnFollowPart();

typedef struct { s32 x, y, z, pad; } V4;
extern u8 D_sc02_017_801E1F04;
extern u8 D_sc02_017_801E1CDC;
extern s32 D_80126B60;
extern s32 D_80126B64;
extern s32 HeadingPitchTo();
extern u8 D_sc02_017_801E1D80;

extern s32 EaseValue();
extern s32 EaseAngle();
extern s32 SleepieStrikeHit();


typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern u8 D_sc02_017_8018DF10;
extern u8 D_sc02_017_8018DF4C;
extern u8 D_sc02_017_801ECBE8;
extern u8 D_sc02_017_801EF770;
extern u8 D_sc02_017_801EF77C;
extern u8 D_sc02_017_801EF77D;
extern u8 D_sc02_017_801EF77E;
extern u8 D_sc02_017_801EF78C;
extern u8 D_sc02_017_801EF78D;
extern u8 D_sc02_017_801EF78E;
extern u8 D_sc02_017_801EF79D;
extern u8 D_sc02_017_801EF79E;
extern u8 D_sc02_017_801EF7A0;
extern u8 D_sc02_017_801EF7A1;
extern u8 D_sc02_017_801EF7A2;
extern u8 D_sc02_017_801EF7A4;
extern u8 D_sc02_017_801EF7A5;
extern u8 D_sc02_017_801EF7A6;
extern u8 D_sc02_017_801EF7AC;
extern u8 D_sc02_017_801EF820;
extern void func_8001C810();
extern u8 D_sc02_017_8018E63C;
extern void InitSpriteKind3();
extern void StartSpriteAnim();
typedef struct { u8 r, g, b, cd; } CV;
extern u8 D_sc02_017_801E13FC;
extern void SpawnKind1C();
extern void RestorePrevPos();
extern s32 MoveOnGround();
extern s32 SoldierRushSeparate();
extern void SoldierRushThrow();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern s32 DistSq();
extern s32 HeadingTo();
extern void AngleToVec2();
extern s32 CollidePath();

extern u8 D_sc02_017_801E1134;
extern u8 D_sc02_017_801E11DC;
extern u8 D_sc02_017_801E1264;
extern u8 D_sc02_017_801E1AFC;
extern s32 HeadingToPoint();
extern void SoldierRushStartThrowOrReload();

typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void LocalToWorld();
extern u8 g_GroundNormal;
extern u8 D_sc02_017_801EB588;
extern WMtx *D_sc02_017_801EB5BC;
extern WMtx D_sc02_017_801EFBA0[];
extern s32 FindGround();
extern s8 D_sc02_017_801EB574[];

extern u16 g_PlayerX;
extern u16 D_80126B66;
extern s32 IsPlayerAsleepCopy();
extern void HitPlayer();

extern s16 g_PlayerHitKind;
extern u8 D_sc02_017_801E2118;
extern SV8 D_sc02_017_801E2128;
extern s32 SpawnActorFromDef();
extern u8 D_sc02_017_801EA2A4;
extern u8 D_sc02_017_801E2148;

extern s32 SleepieMove();
extern void SleepiePickNext();
extern int rand();
extern s32 func_80135A4C();

extern void PosToSVec();
extern s32 D_800AF648[];
extern u8 *D_sc02_017_8018E8DC[];
extern u16 D_800AF7BC;
extern u16 D_800AF7BE;
extern void AmbientEmitterSpawnProp();
extern void AmbientEmitterPlaySound();

extern s32 D_sc02_017_801EF774;
extern s32 D_sc02_017_801EF778;
extern s32 D_sc02_017_801EF780;
extern s32 D_sc02_017_801EF784;
extern s32 D_sc02_017_801EF788;
extern s32 D_sc02_017_801EF790;
extern s32 D_sc02_017_801EF794;
extern s32 D_sc02_017_801EF798;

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
    *(s32 *)&D_sc02_017_801EF770 = D_sc02_017_801EF780 = D_sc02_017_801EF790 = v.vx;
    D_sc02_017_801EF774 = D_sc02_017_801EF784 = D_sc02_017_801EF794 = v.vy;
    D_sc02_017_801EF778 = D_sc02_017_801EF788 = D_sc02_017_801EF798 = v.vz;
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
        if (SetupActor(arg0, &D_sc02_017_8018DF10) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc02_017_801ECBE8);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc02_017_8018DF4C);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc02_017_801EF770;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc02_017_801EF7A0;
        func_8001CD50(o, p);
        D_sc02_017_801EF7A2 = 0x80;
        p[0] = 0x80;
        D_sc02_017_801EF7A1 = 0xE0;
        D_sc02_017_801EF7A5 = 0;
        D_sc02_017_801EF7A4 = 0;
        D_sc02_017_801EF7A6 = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc02_017_801ECC10;
        b = (U12x9 *) &D_sc02_017_801EF820;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc02_017_801EF79E = 0xFF;
        D_sc02_017_801EF7AC = 0xFF;
        D_sc02_017_801EF78E = 0xFF;
        D_sc02_017_801EF78C = 0xFF;
        D_sc02_017_801EF77E = 0xFF;
        D_sc02_017_801EF77C = 0xFF;
        D_sc02_017_801EF79D = 0x80;
        D_sc02_017_801EF78D = 0x80;
        D_sc02_017_801EF77D = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc02_017_801EF820;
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
            if (arg0->hitCode == D_sc02_017_8018DF44[(s16) i]) {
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
            StartEvent(arg0, &D_sc02_017_8018DFA8);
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
        p = &D_sc02_017_801EF7E0;
        func_8001CD50(o, p);
        D_sc02_017_801EF7E1 = 0xFF;
        D_sc02_017_801EF7E2 = 0xFF;
        p[0] = 0xFF;
        D_sc02_017_801EF7E6 = 8;
        D_sc02_017_801EF7E4 = 8;
        D_sc02_017_801EF7E5 = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc02_017_801EF9E4;
        q[0] = v.vx;
        D_sc02_017_801EF9E8 = v.vy;
        D_sc02_017_801EF9EC = v.vz;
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

    t = (U12 *) &D_sc02_017_801ECC10;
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
    D_sc02_017_8018DFF8[arg0->state]();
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

extern u8 D_sc02_017_801D29B8;
extern void SpawnBurn();
extern u8 D_sc02_017_801D609C;

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern s32 EaseValueFrac();
extern void func_sc02_017_8017F4AC();
extern void FreeProp();
extern void MoveProp();
extern void StopMotion();
extern u8 D_sc02_017_801E205C;
extern u8 D_sc02_017_801E2090;
extern u8 D_sc02_017_801E3C4C;
extern void SetIdentityRot();
extern s16 D_sc02_017_801EC008[];
extern u8 D_sc02_017_801ECCE8;
extern u8 D_sc02_017_801ECCF4;
extern s32 BurnOnParentExists();
extern s32 AllocActorSprite();
extern void GetPartWorldMatrix();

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

void func_sc02_017_8017D0AC(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc02_017_8018E050[arg0->state]();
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
    t = D_sc02_017_8018E024;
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
    t = D_sc02_017_8018E024;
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
        t = D_sc02_017_8018E024;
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

void func_sc02_017_8017D714(u8 *arg0) {
    D_sc02_017_8018E064[AF(arg0, u16, 2)]();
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
    D_sc02_017_8018E078[arg0->state]();
}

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

void SpawnEffectPairAtModelPoint(StageActor *arg0, SV *arg1, s32 arg2) {
    SV v;
    s16 i;
    s16 k;

    v.vx = arg1->vx;
    v.vy = arg1->vy - 20;
    v.vz = arg1->vz;
    LocalToWorld((s32)arg0->model + 0x34, &v, &v);
    for (i = 0; i < 2; i++) {
        k = 1;
        if ((s16)arg2 == 0) {
            k = i;
        }
        SpawnEffect(0x25, arg0, v.vx, v.vy, v.vz, k, 0);
    }
}

void WallClimbFxInit(Effect *arg0) {
    SV4 v;
    WMtx m;
    u8 *q;
    ModelObj *o;
    WMtx *pm;
    u16 r;
    s16 k;

    q = (u8 *)arg0->owner;
    o = func_800D21C4(arg0, &D_sc02_017_8018E080, 0x2A);
    if (o == 0) {
        FreeEffect(arg0);
        return;
    }
    arg0->model = o;
    AF(o, s16, 0x2A) = 0x1F0;
    pm = (WMtx *)(AF(q, u8 *, 0x20) + 0x34);
    r = rand();
    if (arg0->arg0 == 0) {
        k = 0x1000;
        v.x = (r & 0xFF) + 0x240;
        AF(o, s16, 0x28) = 0x240;
        o->scale.vx = 0x1000;
    } else {
        k = 0x200;
        v.x = (r & 0xFF) * 4 + 0xD00;
        AF(o, s16, 0x28) = 0x244;
        o->scale.vx = 0x1800;
    }
    v.y = ((u32)(r & 0x7F00) >> 5) + 0xE00;
    v.z = 0;
    RotMatrixYXZ(&v, &m);
    MulMatrix2(pm, &m);
    v.x = 0;
    v.y = 0;
    v.z = k;
    ApplyMatrixSV(&m, &v, &v);
    arg0->vel[0].w = v.x << 8;
    arg0->vel[1].w = v.y << 8;
    arg0->vel[2].w = v.z << 8;
    arg0->timer = 0x20;
    arg0->state++;
}

void WallClimbFxMain(Effect *arg0) {
    D_sc02_017_8018E08C[arg0->state]();
}

void WallClimbFxStep_1(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != -1) {
        func_800D22E4();
        arg0->vel[1].w = (s32) (arg0->vel[1].w + 0x1A000);
        return;
    }
    FreeEffect((s32) arg0);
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

void RoomEntryTask_1(SceneTask *arg0) {
    D_sc02_017_8018E10C[arg0->unk15]();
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
    D_sc02_017_8018E114[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc02_017_8018E11C[arg0->unk15]();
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
    D_sc02_017_8018E128[arg0->unk15]();
}

s32 RoomExitStep_2_0(SceneTask *arg0) {
    StartRoomExitAction_2();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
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

void RoomExitStep_2_2(void) {
    func_800D1EBC();
}

void RoomExitTask_3(SceneTask *arg0) {
    D_sc02_017_8018E134[arg0->unk15]();
}

s32 RoomExitStep_3_0(SceneTask *arg0) {
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_3_1(SceneTask *arg0) {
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

void RoomExitStep_3_2(void) {
    func_800D1EBC();
}

void StartRoomEntryAction_1(void) {
    StartPlayerActionScript((s32) &D_sc02_017_8018E148, 0x01000000);
}

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc02_017_8018E154, 0x01000000);
}

void StartRoomExitAction_1(void) {
    StartPlayerActionScript((s32) &D_sc02_017_8018E158, 0x01000000);
}

void StartRoomExitAction_2(void) {
    StartPlayerActionScript((s32) &D_sc02_017_8018E16C, 0x01000000);
}

void PieceStandActionMain(u8 *arg0) {
    D_sc02_017_8018E1B4[AF(arg0, u8, 0x216)]();
}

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

extern void WorldToLocal16();
extern void LocalToWorld16();
extern s32 TraceMap();
extern u8 D_sc02_017_801EFA68;
extern u8 D_sc02_017_801CC38C;
extern s32 D_sc02_017_801CCE84;
extern void InitMime();
extern void StepMime();
extern SV8 D_sc02_017_8018E328[];
extern void RotTransSV();
extern s32 PathHitsModel();
extern void ResetScriptVM();
extern void CallActionHandler();
extern SV8 D_sc02_017_8018EED4;
extern u8 D_sc02_017_8018E1F4;
extern void TakePlayerControlNoStop();

extern u8 D_sc02_017_8018EEA4;
extern s32 D_sc02_017_8018EEC8;
extern s32 D_sc02_017_8018EECC;
extern s32 D_sc02_017_8018EED0;
extern s32 FaceHelper();
extern u8 D_sc02_017_801C81C8;
extern u8 D_sc02_017_8018E1E4;
extern s32 SetScript();

extern void ToppleObjectLift();
extern u8 D_sc02_017_8018E264;
extern s32 *ToppleObjectTalkCheck();
extern u8 D_sc02_017_8018E254;
extern s16 D_sc02_017_801D61DC;
extern s16 D_sc02_017_801D61DE;
extern s16 D_sc02_017_801D61E0;
extern s32 func_sc02_017_80189354();
extern void ApplyMatrixLV();
extern SV8 D_sc02_017_8018E564;
extern SV8 D_sc02_017_8018E56C;
extern s16 D_sc02_017_8018E40A;
extern void SpawnKind1CAt();
extern s32 MoveCollide();

extern void SoldierRushEnterChase();
extern SV8 D_sc02_017_801CC3BC[];
extern s16 g_CameraFocus[];
extern s16 D_sc02_017_8018E1E0[];
extern u8 D_sc02_017_8018E1D0;
extern s32 GetObjPadPressed();
extern s32 SVecDist();
extern s32 ratan2();
extern s32 EaseAngleFrac();
extern R34 D_sc02_017_801D60BC[];
extern u8 D_sc02_017_801D6158;
extern void ToppleObjectEndPoints();
extern s32 ToppleObjectTestLand();
extern s32 MoveCollideAt();
extern u8 D_sc02_017_8018E28C;

extern s32 MoveTraceMap();
extern void TravelPlatformReset();
extern s32 TurnStep();
extern void Square0();
extern s32 D_sc02_017_801D6198;
extern s32 D_sc02_017_8018EF88;
extern s32 D_sc02_017_8018EF84;
extern u8 D_sc02_017_8018E920;
extern u8 D_sc02_017_8018E928;
extern s32 HeadingToPlayer();
extern void RotateSVectorY();
extern s32 GetPlayerAction();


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
extern s32 TargetInFront();
extern SV8 D_sc02_017_801EAE94[];



extern u8 D_sc02_017_801D0DA8;

extern u8 D_sc02_017_801D5BC4;
extern u8 g_Daytime;

typedef struct { s16 x, y, z, w, f, g, h, i; s32 j; } Arg15DC;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern s32 SoldierRushEnterReload();


extern u32 D_sc02_017_801EFA00;
extern u16 D_sc02_017_801EFA04[];
extern u16 D_sc02_017_801EFA44[];
extern u16 D_sc02_017_8018EF14[];
extern u16 D_sc02_017_8018EEF4[];
extern u8 D_sc02_017_8018EF54;
extern void QueueImage();
extern u8 D_sc02_017_801D61C4;

extern void *D_sc02_017_801EFCBC;
extern s32 FindActorByKindArg();
extern u8 D_sc02_017_8018E408;
extern u8 D_sc02_017_8018E3F8;
extern void StartCameraShake();

extern u8 D_sc02_017_8018E4C4;
extern s16 D_sc02_017_8018EEDC;
void FourPiecesJoin(StageActor *o);
extern u8 D_sc02_017_8018E244;
extern u8 D_sc02_017_801EA648;
extern u8 D_sc02_017_801EA6E8;
extern void SetVarCF();
extern void StandPieceSetRide();
extern SV8 D_sc02_017_801EE3F4;
extern void StandPiecePlaceOnPlayer();
void StandPieceOffsetUnused(StageActor *arg0, SV8 *arg1);

void PieceStandActionStep_0(u8 *o) {
    s32 i;

    AF(o, s32, 0xB0) = (s32) &D_sc02_017_801EA648;
    AF(o, s32, 0xCC) = (s32) &D_sc02_017_801EA6E8;
    AF(o, s16, 0x20C) = 0;
    AF(o, s16, 0x20E) = 0;
    AF(o, s16, 0x210) = 0;
    SetVarCF(4);
    for (i = 0; i < 4; i++) {
        StandPieceSetRide((s16) i);
    }
    BumpSub2Copy(o);
}

extern u8 D_sc02_017_8018EAA0;
extern u8 D_sc02_017_8018E9E4;

extern u8 D_sc02_017_8018E3B0;
extern s32 SetupActorTrans();
extern u8 D_sc02_017_8018E4F8;
extern u8 D_sc02_017_8018E540;
extern u8 D_sc02_017_801CA2D0;
extern u8 D_sc02_017_8018E38C;
extern u8 D_sc02_017_8018E374;
extern s32 D_sc02_017_801CC3B4[];
extern SV8 D_sc02_017_8018E61C[];
extern void StartRumbleScript();
s32 func_sc02_017_8017F474(s32 arg0);
extern s16 D_sc02_017_8018E19A[];
extern u8 D_sc02_017_8018E140;
extern u8 D_sc02_017_8018E0B8;
extern void func_800D1724();
extern void NextPlayerActionHandler();

void EventExitWalk(u8 *o) {
    StartRumbleScript(&D_sc02_017_8018E140);
    func_sc02_017_8017F4AC(o);
    if (func_sc02_017_8017F474((s32)o) != 0) {
        switch (D_sc02_017_8018E19A[AF(o, s16, 0x210) * 4]) {
        case 0:
            break;
        case 1:
            func_800D1724(&D_sc02_017_8018E0B8);
            break;
        case 2:
            NextPlayerActionHandler(o);
            return;
        }
        AF(o, s16, 0x210)++;
        func_sc02_017_8017F474((s32)o);
    }
}

s32 func_sc02_017_8017F474(s32 arg0) {
    return WalkToPointSpeedTurning(arg0, (s32) ((AF(arg0, s16, 0x210) * 8) + &D_sc02_017_8018E194), 0x80, 0xA);
}

void func_sc02_017_8017F4AC(u8 *arg0) {
    u16 *p = &D_800B99DA;
    AF(arg0, s16, 0x20E) = EaseValueFrac(AF(arg0, s16, 0x20E), 0, 10, 1);
    AF(arg0, s16, 0x12E) = 1;
    AF(arg0, s16, 0x128) = AF(arg0, u16, 0x20E) + rsin((*p & 0x3F) << 6) / 4;
    AF(arg0, s16, 0x12C) = rcos((*p & 0x3F) << 6) / 8;
    if (AF(arg0, s16, 0x13A) != 0) {
        AF(arg0, s16, 0x13A) += (s8)AF(arg0, u8, 0x20D);
        AF(arg0, s16, 0x20C) -= 0xE0;
        if (AF(arg0, s16, 0x13A) < 0) {
            AF(arg0, s16, 0x13A) = 0;
            AF(arg0, s16, 0x20C) = 0;
        }
    }
}

void PieceStandStartAction(void) {
    StartPlayerActionScript((s32) &D_sc02_017_8018E17C, 0x01000000);
}

void TalkNpcAActionMain(u8 *arg0) {
    D_sc02_017_8018E1C4[AF(arg0, u8, 0x216)]();
}

void EventSetFlag97(s32 arg0) {
    BeginScene();
    SetFlag(0x97, 1);
    BumpSub2Copy(arg0);
}

void TalkNpcAActionIdle(void) {
}

void StartTalkNpcAAction(void) {
    StartPlayerActionScript((s32) &D_sc02_017_8018E1BC, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraProj = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x1C7;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x10;
    D_8012697A = 0;
    D_sc02_017_801EF9F0 = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    D_sc02_017_801EF9F0 = D_801274EA;
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc02_017_8018E1CC[arg0->mode]();
}

void RoomCameraMode_0(Camera *o) {
    SV8 a;
    SV8 b;
    s32 d;
    s16 ang;
    s32 r;
    s32 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc02_017_8018E1E0[o->pad05[0]];
    }
    a.x = g_CameraFocus[0];
    a.y = 0;
    a.z = g_CameraFocus[2];
    d = (s16)SVecDist(&D_sc02_017_8018E1D0, &a);
    if (d < 0x200) {
        ang = 0x800;
        o->angleTo.vx = 0x71;
        o->angleTo.vy = 0;
        o->angleTo.vz = 0;
        o->ofsTo.x = 0;
        o->ofsTo.y = -0xC0;
        o->ofsTo.z = 0;
    } else {
        o->angleTo.vy = 0;
        t = ratan2(g_CameraFocus[0] << 16, g_CameraFocus[2] << 16) & 0xFFF;
        ang = t;
        o->angleTo.vx = 0x1C7;
        o->ofsTo.y = -0x10;
        o->angleTo.vy = 0;
        o->angleTo.vz = 0;
        o->ofsTo.x = 0;
        o->ofsTo.z = 0;
        if (d > 0x800) {
            b.x = 0;
            b.y = g_CameraFocus[1];
            b.z = 0x800;
            func_sc02_017_801898A4(t, &b, &b);
            g_CameraFocus[0] = b.x >> 3;
            g_CameraFocus[1] = b.y >> 3;
            g_CameraFocus[2] = b.z >> 3;
        }
    }
    D_801274EA = ang;
    r = EaseAngleFrac((s16)D_sc02_017_801EF9F0, ang, 0x14, 1);
    D_sc02_017_801EF9F0 = r;
    EaseCameraAroundPointYaw(o, (s16)r, g_CameraFocus);
}

void EaseCameraAroundPointYaw(Camera *arg0, s32 arg1, s32 arg2) {
    WMtx m;
    SV a;
    u16 o[4];
    SV r;

    arg0->proj = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    arg0->dist = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + AF(arg2, s16, 0);
    arg0->base.vry = arg0->ofs.y + AF(arg2, s16, 2);
    arg0->base.vrz = arg0->ofs.z + AF(arg2, s16, 4);
    r.vx = arg0->angle.vx;
    r.vy = arg0->angle.vy + arg1;
    r.vz = arg0->angle.vz;
    StageRotMatrix(&r, &m);
    a.vx = 0;
    a.vy = 0;
    a.vz = arg0->dist;
    ApplyMatrixSV(&m, &a, o);
    arg0->base.vpx = ((s16) o[0] >> 3) + arg0->ofs.x + AF(arg2, s16, 0);
    arg0->base.vpy = ((s16) o[1] >> 3) + arg0->ofs.y + AF(arg2, s16, 2);
    arg0->base.vpz = ((s16) o[2] >> 3) + arg0->ofs.z + AF(arg2, s16, 4);
}

s32 PickMusicPack_18(void) {
    return 0x18;
}

void TopplerBaseMain(StageActor *arg0) {
    D_sc02_017_8018E234[arg0->state]();
    if (arg0->kind != 0) {
        TopplerBaseHit((s32) arg0);
    }
}

void TopplerBaseInit(StageActor *o) {
    ModelObj *p;
    s32 r;
    s32 v;

    o->hp = 1;
    o->hitState = 0x8800;
    p = (u8 *)AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, &D_sc02_017_801C81C8);
    r = GetVar(D_sc02_017_8018E204[(u16)o->param & 0xF]) & 0xFF;
    if (r != 3) {
        v = SpawnActorArg(0xAF, o->param, o);
        o->ext0 = v;
        if (v == 0) {
            RejectSpawn(o);
            return;
        }
        if (r == 0) {
            o->hitData = ((s32)&D_sc02_017_8018E1E4 | 0x40000000) | 0x20000000;
        } else {
            o->hitData = ((s32)&D_sc02_017_8018E1F4 | 0x40000000) | 0x20000000;
            o->hitState |= 0x400;
        }
    } else {
        o->hitData = ((s32)&D_sc02_017_8018E1F4 | 0x40000000) | 0x20000000;
        o->hitState |= 0x400;
    }
    o->targetClass = 4;
    o->state = 1;
    AF(o, s16, 0xAE) = -4;
    SetScript(o, &D_sc02_017_8018A800);
}

void TopplerBaseIdle(void) {
}

void TopplerBaseRunScript(StageActor *arg0) {
    arg0->state = 3;
    RunScript((s32) arg0, (s32) &D_sc02_017_8018E214);
}

void TopplerBaseScriptEnd(StageActor *arg0) {
    if (UpdateScript(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
        arg0->message = 0;
    }
}

void TopplerBaseHit(StageActor *o) {
    s16 n;
    u16 f;
    u16 v;

    n = o->workFE;
    if (n != 0) {
        o->workFE = n - 1;
        return;
    }
    f = o->hitState;
    if (!(f & 1)) {
        return;
    }
    o->hitState = f & 0xFFFE;
    if (GetVar(D_sc02_017_8018E204[(u16)o->param & 0xF]) & 0xFF) {
        o->hitCode = 0;
        o->workFE = 8;
        return;
    }
    v = o->hitCode;
    if (v != 0xC) {
        o->workFE = 8;
        if (v != 0x1D && (s32)o->message == 0) {
            o->message = 1;
            TakePlayerControlNoStop();
            ResetScriptVM();
            o->state = 2;
            PlaySoundId(0x59D, 0);
        }
    } else {
        o->hitData = ((s32)&D_sc02_017_8018E1F4 | 0x40000000) | 0x20000000;
        SetVar(D_sc02_017_8018E204[(u16)o->param & 0xF], 1);
        o->hitState = 0x8C00;
    }
    o->hitCode = 0;
}

void ToppleObjectMain(StageActor *arg0) {
    D_sc02_017_8018E310[arg0->state]();
}

extern u8 D_sc02_017_801C8558;
extern s32 TurnTopCheckParent(StageActor *o);
extern s32 TurnTopStopSound(StageActor *o);
extern void CarryPlayerExact();
extern B8 D_sc02_017_801EE3EC;
extern void InitNullModel();
extern SV8 D_sc02_017_8018E8EC[];

void ToppleObjectInit(StageActor *o) {
    ModelObj *t;

    o->hp = 1;
    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, &D_sc02_017_801C8558);
    o->pos[1].h.i -= 0x42;
    SpawnActorArg(0x101, 0, o);
    SpawnActorArg(0x101, 1, o);
    o->targetClass = 4;
    o->state = 1;
    o->work108 = (s16)o->parent->id;
    AF(o, u8 *, 0xE4) = (u8 *)o + 0xFC;
    AF(o, s16, 0xE8) = 1;
    o->workEC = 0;
    AF(o, s16, 0xF0) = -2;
    SetScript(o, (u8 *)o + 0xE4);
    UpdateModelZYX(o);
}

void ToppleObjectWait(StageActor *o) {
    s32 r;

    if (ToppleObjectCheckParent() == 1) {
        return;
    }
    r = GetVar(D_sc02_017_8018E204[(u16)o->param & 0xF]) & 0xFF;
    if (r == 1) {
        o->state = 3;
        o->stateCount = 0;
        ToppleObjectLift(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc02_017_8018E264);
        PlaySoundId(0x59E, 0);
        PlaySoundId(0x5C1, 0);
    } else if (r == 2) {
        o->state = 2;
        o->pos[1].h.i += 0x42;
        o->model->rot.vx = 0x400;
        o->hitData = ((s32)&D_sc02_017_8018E254 | 0x40000000) | 0x20000000;
        o->hitState = 0x8C00;
        o->ext0 = SpawnTalkMarker(o, ToppleObjectTalkCheck);
        UpdateModelZYX(o);
    }
}

void ToppleObjectLie(StageActor *arg0) {
    ToppleObjectCheckParent(arg0);
}

void ToppleObjectFall(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 one;
    ModelObj *p;

    one = 1;
    if (ToppleObjectCheckParent() == one) {
        return;
    }
    if (o->stateCount == 0) {
        ToppleObjectEndPoints(o, (u8 *)o + 0xEC, (u8 *)o + 0xF4);
        if (o->model->rot.vx == 0) {
            PlaySoundId(0x5C1, 0);
        }
        p = o->model;
        p->rot.vx = ((u16)p->rot.vx + 0x100) & 0xFFF;
        if (MoveCollideAt(o, &D_sc02_017_8018E28C) & 0x2000) {
            o->state = 2;
            return;
        }
        UpdateModelZYX(o);
        ToppleObjectEndPoints(o, &a, &b);
        if (ToppleObjectTestLand(o, (u8 *)o + 0xEC, &a) == one || ToppleObjectTestLand(o, (u8 *)o + 0xF4, &b) == one) {
            PlaySoundId(0x5A6, 0);
            o->stateCount++;
        }
    } else {
        o->workE0 += 0x40000;
        o->model->rot.vx += AF(o, u16, 0xE2);
        if (o->model->rot.vx >= 0x400) {
            PlaySoundId(0x5A7, 0);
            o->model->rot.vx = 0x400;
            o->workE0 = -(o->workE0 >> 1);
            if (--o->timer == 0) {
                o->state = 2;
                o->ext0 = SpawnTalkMarker(o, ToppleObjectTalkCheck);
                SetVar(D_sc02_017_8018E204[(u16)o->param & 0xF], 2);
            }
        }
    }
}

s32 ToppleObjectExamine(StageActor *arg0) {
    if (ToppleObjectCheckParent() != 1) {
        arg0->state = 5;
        D_sc02_017_8018E2B8 = D_sc02_017_8018E294[((u16)arg0->param & 0xF)];
        D_sc02_017_8018E2C0 = (s32) (s16) AF(arg0, u16, 0x70);
        D_sc02_017_8018E2CC = D_sc02_017_8018E2A4[CountToppledDone()];
        RunScript((s32) arg0, (s32) &D_sc02_017_8018E2E0);
    }
}

void ToppleObjectScriptEnd(StageActor *arg0) {
    if ((ToppleObjectCheckParent() != 1) && (UpdateScript(arg0) != 0)) {
        EndEvent(arg0);
        if ((GetVar(D_sc02_017_8018E204[((u16)arg0->param & 0xF)]) & 0xFF) == 3) {
            ToppleObjectFree(arg0);
            return;
        }
        arg0->state = 2;
    }
}

void ToppleObjectLift(StageActor *o) {
    s32 x, y, z;

    o->workFE = 0x83;
    o->unkFC = 0;
    o->work100 = 0;
    x = o->pos[0].h.i;
    y = o->pos[1].h.i - 0x83;
    z = o->pos[2].h.i;
    o->pos[0].h.i = x;
    o->pos[1].h.i = y;
    o->pos[2].h.i = z;
    SyncModelPos(o);
    o->hitState = 0x8C00;
    o->hitData = ((s32) &D_sc02_017_8018E244 | 0x40000000) | 0x20000000;
}

s32 TurnTopStartSound(StageActor *o);
extern u16 D_sc02_017_8018E55C[];
extern s16 D_sc02_017_8018E560[];
extern s32 SpawnPropAt();
extern SV8 D_sc02_017_8018E27C[];

void ToppleObjectEndPoints(StageActor *o, SV8 *a, SV8 *b) {
    u8 *m;
    s32 flag;

    m = (u8 *)o->model + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&D_sc02_017_8018E27C[0], a, &flag);
    RotTransSV(&D_sc02_017_8018E27C[1], b, &flag);
}

s32 ToppleObjectTestLand(StageActor *o, SV8 *a, SV8 *b) {
    if (CollidePath(a, b, 1) & 0x2000) {
        o->workFE = 0;
        o->hitData = ((s32)&D_sc02_017_8018E254 | 0x40000000) | 0x20000000;
        o->pos[1].h.i += 0x83;
        SyncModelPos(o);
        o->timer = 3;
        o->workE0 = 0;
        return 1;
    }
    return 0;
}

s32 IsItemGetDone_1(void) {
    return GetItemGetResult() == 1;
}

void ToppleObjectExamineCall(StageActor *arg0) {
    SetVar(D_sc02_017_8018E204[((u16)arg0->param & 0xF)], 3);
}

void ToppleObjectFree(StageActor *arg0) {
    StageActor *temp_a0;

    temp_a0 = (s32)arg0->ext0;
    if (temp_a0 != 0) {
        FreeActor(temp_a0);
    }
    FreeActor(arg0);
}

s32 ToppleObjectCheckParent(StageActor *o) {
    if (o->work108 == (s16)o->parent->id) {
        return 0;
    }
    FreeActor(o);
    return 1;
}

s32 CountToppledDone(void) {
    s32 n = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if ((GetVar(D_sc02_017_8018E204[i]) & 0xFF) == 3) {
            n++;
        }
    }
    return n;
}

void TopplerPartMain(StageActor *arg0) {
    D_sc02_017_8018E368[arg0->state]();
}

void TopplerPartInit(StageActor *arg0) {
    ModelObj *t;

    t = AllocActorModel();
    arg0->model = t;
    if (t == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(t, D_sc02_017_8018E338[(u16)arg0->param & 0xF]);
    arg0->state = 1;
    AF(arg0, S12, 0xFC) = D_sc02_017_8018E344[(u16)arg0->param & 0xF];
    arg0->ext0 = (u8 *)arg0 + 0xFC;
    AF(arg0, s16, 0xD0) = 1;
    arg0->workD4 = 0;
    AF(arg0, s16, 0xD8) = -2;
    arg0->work108 = arg0->parent->id;
    SetScript(arg0, (u8 *)arg0 + 0xCC);
}

void TopplerPartFollow(StageActor *o) {
    StageActor *p;
    S12 *e;
    u8 *q;
    s16 v;

    q = 0; /* MATCH-TRICK: an early set makes cse keep q (not o) as the 0x100 store base, so it shares a0 */
    p = o->parent;
    if (((s32 (*)())TopplerPartCheckParent)() == 1) {
        return;
    }
    if (p->state == 2) {
        *(SV8 *)((u8 *)o->model + 0x10) = *(SV8 *)((u8 *)p->model + 0x10);
        o->pos[0].w = p->pos[0].w;
        o->pos[1].w = p->pos[1].w;
        o->pos[2].w = p->pos[2].w;
        o->stateCount = 2;
    }
    if (p->state == 3) {
        *(SV8 *)((u8 *)o->model + 0x10) = *(SV8 *)((u8 *)p->model + 0x10);
        o->pos[0].w = p->pos[0].w;
        o->pos[1].w = p->pos[1].w;
        o->pos[2].w = p->pos[2].w;
        e = &D_sc02_017_8018E344[(u16)o->param & 0xF];
        o->unkFC = e->v[0] + o->parent->unkFC;
        o->workFE = e->v[1] + o->parent->workFE;
        v = e->v[2] + o->parent->work100;
        q = o;
        AF(q, s16, 0x100) = v;
        UpdateModelZYX(q);
    }
}

void TopplerPartWaitParent(StageActor *arg0) {
    TopplerPartCheckParent(arg0);
}

s32 TopplerPartCheckParent(StageActor *o) {
    if (o->work108 == (s16)o->parent->id) {
        return 0;
    }
    FreeActor(o);
    return 1;
}

void TravelPlatformHandler(StageActor *arg0) {
    D_sc02_017_8018E39C[arg0->state]();
    if (arg0->unkFC != (s16)arg0->parent->id) {
        FreeActor((s32) arg0);
    }
}

void TravelPlatformInit(StageActor *o) {
    ModelObj *t;

    o->hitState = 0xCC00;
    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, &D_sc02_017_801CA2D0);
    o->hitData = (s32)&D_sc02_017_8018E374 | 0x40000000 | 0x20000000;
    o->unkFC = o->parent->id;
    o->targetClass = 4;
    o->state = 1;
    SetScript(o, &D_sc02_017_8018E38C);
    HideModel(o);
}

void TravelPlatformWait(StageActor *arg0) {
    if ((s32)arg0->message != 0) {
        arg0->state = 2;
        arg0->stateCount = 0;
        ShowModel((s32) arg0);
        TravelPlatformStart((s32) arg0);
    }
}

void TravelPlatformTravel(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (!(MoveTraceMap(o, 0) & 0x2000)) {
            o->timer = 0;
            o->stateCount++;
            TravelPlatformClearMotion(o);
        }
        break;
    case 1:
        if (++o->timer >= 300) {
            o->state = 1;
            o->timer = 0;
            TravelPlatformReset(o);
        } else if (MoveTraceMap(o, 1) & 0x2000) {
            SpawnEffect(0x10, o, o->pos[0].h.i, (s16)((u16)o->pos[1].h.i - 0x50), o->pos[2].h.i, 0, 0);
            o->timer = 0x1E;
            o->stateCount++;
        }
        break;
    case 2:
        MoveObject(o);
        if (TickTimer(o) != 0) {
            o->state = 1;
            TravelPlatformReset(o);
        }
        break;
    }
    TravelPlatformCarry(o);
}

void TravelPlatformReset(StageActor *o) {
    o->message = 0;
    o->pos[0].h.i = (u16)o->origin[0];
    o->pos[1].h.i = (u16)o->origin[1];
    o->pos[2].h.i = (u16)o->origin[2];
    HideModel(o);
    TravelPlatformStart((s32)o);
}

s32 TravelPlatformStart(Mover *arg0) {
    SyncModelPos(arg0);
    TravelPlatformClearMotion(arg0);
    return SetForwardVelocity(arg0, 0x20000);
}

void TravelPlatformClearMotion(StageActor *arg0) {
    arg0->vel[2].w = 0;
    arg0->vel[1].w = 0;
    arg0->vel[0].w = 0;
    arg0->accel[2] = 0;
    arg0->accel[0] = 0;
    arg0->accel[1] = 0x1000;
}

s32 MoveTraceMap(Mover *o, s32 a1) {
    SV8 a;
    SV8 b;
    s32 r;

    a.x = o->prev[0].h.i;
    a.y = o->prev[1].h.i;
    a.z = o->prev[2].h.i;
    MoveObject(o);
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    r = TraceMap((s16)a1, &a, &b);
    o->pos[0].h.i = b.x;
    o->pos[1].h.i = b.y;
    o->pos[2].h.i = b.z;
    return r;
}

void TravelPlatformCarry(StageActor *o) {
    Player *p;
    V4 a;
    V4 b;
    V4 c;
    SV8 v;

    p = &g_Player;
    if (o->unk74 != 0) {
        a.x = g_PlayerPosX;
        a.y = D_80126B60;
        a.z = D_80126B64;
        WorldToLocal16((u8 *)o->model + 0x34, &a, &c);
        UpdateModelZYX(o);
        LocalToWorld16((u8 *)o->model + 0x34, &c, &b);
        g_PlayerPosX = b.x;
        D_80126B60 = b.y;
        D_80126B64 = b.z;
        v.x = ((u16 *)&g_PlayerPosX)[1];
        v.y = ((u16 *)&D_80126B60)[1];
        v.z = ((u16 *)&D_80126B64)[1];
        if (TraceMap(1, (u8 *)p + 0x88, &v) & 0x8000) {
            g_PlayerPosX = a.x;
            D_80126B60 = a.y;
            D_80126B64 = a.z;
        }
    }
}

void PlatformPairMain(StageActor *arg0) {
    D_sc02_017_8018E3D8[arg0->state]();
    UpdateRoomAmbientSound();
}

void PlatformPairInit(StageActor *o) {
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, 0);
    t = SpawnActorFromDef(&D_sc02_017_8018E3B0, o);
    o->ext0 = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    t = SpawnActorFromDef(&D_sc02_017_8018E3B0 + 0x14, o);
    o->ext1 = t;
    if (t == 0) {
        FreeActor(o->ext0);
        RejectSpawn(o);
        return;
    }
    o->state = 1;
}

void PlatformPairRelease(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_a0;
    void *temp_v1;

    temp_a0 = arg0->ext0;
    temp_v1 = arg0->ext1;
    if ((AF(temp_a0, s32, 0xDC) == 0) && (AF(temp_v1, s32, 0xDC) == 0)) {
        if (arg0->unkFC == 0) {
            AF(temp_a0, s32, 0xDC) = 1;
            arg0->state = 2;
            arg0->unkFC = (s16) ((u16) arg0->unkFC + 1);
        } else {
            AF(temp_v1, s32, 0xDC) = 1;
            arg0->unkFC = 0;
            arg0->state = 3;
        }
        arg0->timer = (s32) ((rand() % 5) + 0x10);
    }
}

void PlatformPairReleaseSecond(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        AF(arg0->ext1, s32, 0xDC) = 1;
        arg0->state = 1;
    }
}

void PlatformPairReleaseFirst(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        AF(arg0->ext0, s32, 0xDC) = 1;
        arg0->state = 1;
    }
}

void DropObjectHandler(StageActor *arg0) {
    D_sc02_017_8018E450[arg0->state]();
    UpdateRoomAmbientSound();
}

void DropObjectInit(StageActor *arg0) {
    ModelObj *temp_v0;

    arg0->hitState = 0xCC00;
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_017_801CAAA8);
    arg0->hitData = (s32) ((s32) &D_sc02_017_8018E3E8 | 0x40000000 | 0x20000000);
    arg0->targetClass = 1;
    if (!(GetFlag(0xA0) & 0xFF)) {
        arg0->state = 1;
    } else {
        arg0->state = 3;
        arg0->pos[1].h.i = -0xB73;
    }
    SetScript((s32) arg0, (s32) &D_sc02_017_8018A800);
}

void DropObjectWaitAction(StageActor *arg0) {
    if ((IsOnScreen(arg0, 0x8200AA) == 1) && ((GetPlayerByte1C7() & 0x7FFFFFFF) == 2)) {
        arg0->state = 2;
        arg0->timer = 0x3C;
        arg0->unkFC = 1;
        StartEvent(arg0, (s32) &D_sc02_017_8018E410);
    }
}

void DropObjectWaitEvent(StageActor *arg0, s32 arg1, s32 arg2) {
    if (IsEventDone(arg0, arg1, arg2) == 1) {
        EndEvent(arg0);
        arg0->state = 3;
    }
}

s32 DropObjectWaitActionWait(StageActor *o) {
    SV v;
    ModelObj *p;
    u8 *q;
    s32 i;
    s32 r;
    s32 x;
    s32 y;
    s32 z;

    p = o->model;
    q = (u8 *)p + 0x10;
    if (rand() & 1) {
        p->rot.vz += o->unkFC * (rand() % 8 + 1);
    }
    if (AF(q, s16, 4) > 0x38) {
        o->unkFC = -1;
        AF(q, s16, 4) = 0x38;
    } else if (AF(q, s16, 4) < -0x38) {
        o->unkFC = 1;
        AF(q, s16, 4) = -0x38;
    }
    if (o->timer % 10 == 0) {
        v.vy = D_sc02_017_8018E40A;
        for (i = 0; i < 5; i++) {
            r = rand() % 80;
            v.vx = (rand() & 1) ? r : -r;
            z = rand() % 16;
            v.vz = ((rand() & 1) ? z : -z) + 0x40;
            SpawnEffectPairAtModelPoint((s32)o, &v, 1);
        }
        PlaySoundId(0xBA0, 0);
        if (o->timer % 10 == 0) {
            v.vx = o->pos[0].h.i;
            v.vy = o->pos[1].h.i;
            v.vz = o->pos[2].h.i + 0x50;
            for (i = 0; i < 10; i++) {
                r = rand() % 80;
                x = o->pos[0].h.i;
                v.vx = (rand() & 1) ? x + r : x - r;
                r = rand() % 56;
                y = o->pos[1].h.i;
                v.vy = (rand() & 1) ? y + r : y - r;
                SpawnKind1CAt(&v);
            }
        }
    }
    if (TickTimer(o) != 0) {
        AF(q, s16, 4) = 0;
        StopWithGravity(o);
        return 1;
    }
    return 0;
}

s32 DropObjectLand(Mover *o) {
    if (MoveCollideAt(o, &D_sc02_017_8018E408) & 0x2000) {
        o->timer = 4;
        StartCameraShake(&D_sc02_017_8018E3F8);
        SetFlag(0xA0, 1);
        PlaySoundId(0xBA1, 0);
        return 1;
    }
    return 0;
}

void DropObjectCarry(StageActor *o) {
    SV8 v;
    SV8 p;
    V4 a;
    V4 b;
    V4 c;
    s32 i;
    s32 r;
    s32 x;
    s32 z;

    if (o->timer != 0) {
        v.x = o->pos[0].h.i;
        v.y = o->pos[1].h.i;
        v.z = o->pos[2].h.i;
        v.y += D_sc02_017_8018E40A;
        p.y = v.y;
        for (i = 0; i < 10; i++) {
            r = rand() % 112;
            x = v.x;
            p.x = (rand() & 1) ? x + r : x - r;
            r = rand() % 112;
            z = v.z;
            p.z = (rand() & 1) ? z + r : z - r;
            SpawnKind1CAt(&p);
        }
        o->timer--;
    }
    if (o->unk74 != 0) {
        a.x = g_PlayerPosX;
        a.y = D_80126B60;
        a.z = D_80126B64;
        WorldToLocal16((u8 *)o->model + 0x34, &a, &c);
        UpdateModelZYX(o);
        LocalToWorld16((u8 *)o->model + 0x34, &c, &b);
        g_PlayerPosX = b.x;
        D_80126B60 = b.y;
        D_80126B64 = b.z;
        v.x = ((u16 *)&g_PlayerPosX)[1];
        v.y = ((u16 *)&D_80126B60)[1];
        v.z = ((u16 *)&D_80126B64)[1];
        if (TraceMap(1, (u8 *)&g_Player + 0x88, &v) & 0x8000) {
            g_PlayerPosX = a.x;
            D_80126B60 = a.y;
            D_80126B64 = a.z;
        }
    }
}

s32 *ToppleObjectTalkCheck(StageActor *o) {
    WMtx m;
    SV8 a;
    SV8 b;
    s32 flag;

    m = AF(g_PlayerModel, WMtx, 0x34);
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);
    RotTransSV(&D_sc02_017_8018E328[0], &a, &flag);
    RotTransSV(&D_sc02_017_8018E328[1], &b, &flag);
    if (PathHitsModel(o->parent->model, o->parent->hitData, &a, &b) != 0) {
        o->parent->state = 4;
        ResetScriptVM();
        return (s32 *)&CallActionHandler;
    }
    return 0;
}

void TurntableBaseMain(StageActor *arg0) {
    D_sc02_017_8018E52C[arg0->state]();
}

void TurntableBaseInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_017_8018E490) != 0) {
        if ((SpawnActor(0xB4, arg0) == 0) || (SpawnActorArg(0xB5, (s32) arg0->param, arg0) == 0)) {
            RejectSpawn(arg0);
            return;
        }
        SetModelCullBox(arg0->model, 0x1E0, 0x168);
        SetScript(arg0, (s32) &D_sc02_017_8018A800);
        arg0->targetClass = 2;
        arg0->state = 1;
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x70);
    }
}

void TurntableBaseIdle(void) {
}

void TurntableSideMain(StageActor *arg0) {
    D_sc02_017_8018E534[arg0->state]();
}

void TurntableSideInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_017_8018E4C4) != 0) {
        SetModelCullBox(arg0->model, 0x1E0, 0x168);
        SetScript(arg0, (s32) &D_sc02_017_8018A800);
        arg0->unkFC = arg0->parent->id;
        arg0->targetClass = 2;
        arg0->state = 1;
    }
}

void TurntableSideCopyRot(StageActor *o) {
    *(SV8 *)((u8 *)o->model + 0x10) = *(SV8 *)((u8 *)o->parent->model + 0x10);
    o->state = 2;
}

void TurntableSideWaitParent(StageActor *arg0) {
    if (arg0->unkFC != (s16)arg0->parent->id) {
        DespawnActor((s32) arg0);
    }
}

void TurnTopHandler(StageActor *arg0) {
    D_sc02_017_8018E54C[arg0->state]();
}

void TurnTopInit(StageActor *o) {
    u8 *p;

    if (SetupActorTrans(o, &D_sc02_017_8018E4F8) != 0) {
        SetModelCullBox(o->model, 0x1E0, 0x168);
        o->model->pose = &D_sc02_017_8018E540;
        o->workFE = o->parent->id;
        o->targetClass = 4;
        o->model->unk04 |= 0x8000;
        SetModelCullBox(o->model, 0x1E0, 0x168);
        o->state = 1;
        o->pos[1].h.i += 0x36;
    }
}

void TurnTopSyncParent(StageActor *o) {
    *(B8 *)((u8 *)o->model + 0x10) = *(B8 *)((u8 *)o->parent->model + 0x10);
    o->state = 2;
    o->timer = rand() % 30 + 0x2D;
}

void TurnTopWait(StageActor *o) {
    if (TurnTopCheckParent(o) == 1) {
        return;
    }
    if (TickTimer(o) == 0) {
        return;
    }
    o->state = 3;
    AF(o, u16, 0xDC) = D_sc02_017_8018E55C[o->unkFC];
    o->unkFC ^= 1;
    o->timer = D_sc02_017_8018E560[(u16)o->param & 1];
    TurnTopStartSound(o);
}

void TurnTopTurn(StageActor *o) {
    u8 unused[0x30];
    ModelObj *p;

    if (TurnTopCheckParent(o) == 1) {
        return;
    }
    p = o->model;
    p->rot.vy += AF(o, s16, 0xDC);
    if (o->unk74 != 0) {
        AF(g_PlayerModel, s16, 0x12) += AF(o, s16, 0xDC);
        CarryPlayerExact(o);
    }
    if (--o->timer == 0) {
        o->state = 2;
        o->timer = rand() % 30 + 0x2D;
        TurnTopStopSound(o);
    }
}

s32 TurnTopCheckParent(StageActor *o) {
    if (o->workFE != (s16)o->parent->id) {
        DespawnActor(o);
        return 1;
    }
    return 0;
}

s32 TurnTopStopSound(StageActor *o) {
    SV8 a;
    SV8 b;
    UXY s;
    s32 flag;

    FaceHelper(o, &D_sc02_017_8018E564, &a);
    gte_SetRotMatrix(D_800AF648);
    gte_SetTransMatrix(D_800AF648);
    gte_ldv0(&a);
    gte_rtps();
    gte_stsxy(&s);
    gte_stflg(&flag);
    if (flag & ~0x1000) {
        return 0;
    }
    if (!((s.s.x >= 0 ? s.s.x < 0xAB : -s.s.x < 0xAB) && (s.s.y >= 0 ? s.s.y < 0x83 : -s.s.y < 0x83))) {
        b.x = o->pos[0].h.i;
        b.y = o->pos[1].h.i;
        b.z = o->pos[2].h.i;
        gte_ldv0(&b);
        gte_rtps();
        gte_stsxy(&s);
        gte_stflg(&flag);
        if (flag & ~0x1000) {
            return 0;
        }
        if (!((s.s.x >= 0 ? s.s.x < 0x105 : -s.s.x < 0x105) && (s.s.y >= 0 ? s.s.y < 0x8D : -s.s.y < 0x8D))) {
            return 0;
        }
    }
    PlaySoundId(PosSVecDistSq(&g_PlayerPosX, &a) <= 0x41010 ? 0x59F : 0x5A0, 0);
    return 1;
}

s32 TurnTopStartSound(StageActor *o) {
    SV8 a;
    SV8 b;
    UXY s;
    s32 flag;

    FaceHelper(o, &D_sc02_017_8018E56C, &a);
    gte_SetRotMatrix(D_800AF648);
    gte_SetTransMatrix(D_800AF648);
    gte_ldv0(&a);
    gte_rtps();
    gte_stsxy(&s);
    gte_stflg(&flag);
    if (flag & ~0x1000) {
        return 0;
    }
    if (!((s.s.x >= 0 ? s.s.x < 0xAB : -s.s.x < 0xAB) && (s.s.y >= 0 ? s.s.y < 0x83 : -s.s.y < 0x83))) {
        b.x = o->pos[0].h.i;
        b.y = o->pos[1].h.i;
        b.z = o->pos[2].h.i;
        gte_ldv0(&b);
        gte_rtps();
        gte_stsxy(&s);
        gte_stflg(&flag);
        if (flag & ~0x1000) {
            return 0;
        }
        if (!((s.s.x >= 0 ? s.s.x < 0x105 : -s.s.x < 0x105) && (s.s.y >= 0 ? s.s.y < 0x8D : -s.s.y < 0x8D))) {
            return 0;
        }
    }
    if (PosSVecDistSq(&g_PlayerPosX, &a) <= 0x41010) {
        PlaySoundId(0xB67, 0);
    }
    return 1;
}

void HitBoxPickMain(StageActor *arg0) {
    D_sc02_017_8018E5C4[arg0->state]();
}

void HitBoxPickInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->state = 1;
    arg0->hitState = 0x40;
    AF(arg0, void *, 0x58) = (void *) ((((u16)arg0->param & 0xF) * 0x10) + &D_sc02_017_8018E574);
}

void HitBoxPickIdle(void) {
}

void AngledHitBoxMain(StageActor *arg0) {
    D_sc02_017_8018E5DC[arg0->state]();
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
    arg0->hitData = (s32) ((s32) &D_sc02_017_8018E5CC | 0x40000000);
    arg0->model->rot.vy = (u16) (u16)arg0->unkFC;
}

void AngledHitBoxIdle(void) {
}

void PieceStandMain(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_sc02_017_8018E5FC[arg0->state]();
    }
}

void PieceStandInit(StageActor *o) {
    B8 tmp;
    ModelObj *p;
    u8 i;

    tmp = D_sc02_017_801EE3EC;
    o->animFlags |= 0x1000;
    if ((u32)GetProgress() >= 0xC8) {
        RejectSpawn(o);
        return;
    }
    p = (u8 *)AllocActorModel();
    o->model = p;
    if (p == 0) {
        return;
    }
    InitNullModel(p);
    AF(p, B8, 0x10) = tmp;
    for (i = 0; i < 4; i++) {
        SpawnActorArg(0x118, i, o);
    }
    NextState(o);
}

void PieceStandWait(StageActor *arg0) {
    if (GetFlag(0x96) & 0xFF) {
        AF(arg0, s32 *, 0x58) = &D_sc02_017_8018E5EC;
        arg0->targetClass = 0x18;
        arg0->hitState = (u16) (arg0->hitState | 0xC00);
        if ((GetFlag(0x97) & 0xFF) && (arg0->unk74 != 0)) {
            PlaySe(0x433);
            StartActionTable();
            SetMoverTimer((s32) arg0, 0x10);
            NextState((s32) arg0);
        }
    }
}

void PieceStandHold(StageActor *arg0, s32 arg1) {
    if (arg0->unk74 == 0) {
        EndActionTable();
        SetState((s32) arg0, 1);
        return;
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        PieceStandStartAction();
        arg0->hitState = (u16) (arg0->hitState & 0xF3FF);
        NextState((s32) arg0);
    }
}

void PieceStandDone(void) {
}

void StandPieceMain(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_sc02_017_8018E60C[arg0->state]();
    }
}

void StandPieceInit(StageActor *arg0) {
    ModelObj *temp_v0;

    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc02_017_801EAB44);
        temp_v0->pose = &D_sc02_017_8118E5E4;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
        NextState((s32) arg0);
    }
}

void StandPieceWaitFlag(StageActor *o) {
    if (GetFlag(0x96) & 0xFF) {
        StandPiecePlaceOnStand(o);
        o->model->unk04 &= 0x7FFFFFFF;
        NextState(o);
    }
}

void StandPieceFollow(StageActor *arg0) {
    StandPiecePlaceOnStand(arg0);
}

void StandPieceRide(StageActor *o) {
    SV8 v;

    v = D_sc02_017_801EE3F4;
    StandPiecePlaceOnPlayer(o);
    if ((D_800B99DA & 3) == 0) {
        StandPieceOffsetUnused((s32) o, &v);
    }
}

void StandPieceSetRide(s32 arg0) {
    s32 p = FindActorByKindArg(0x118, (s16)arg0);
    if (p != 0) {
        AF(p, s16, 2) = 3;
    }
}

void StandPiecePlaceOnStand(StageActor *o) {
    SV8 v;

    *(WMtx *)((u8 *)o->model + 0x34) = *(WMtx *)((u8 *)o->parent->model + 0x34);
    FaceHelper(o, &D_sc02_017_8018E61C[o->param], &v);
    o->pos[0].h.i = v.x;
    o->pos[1].h.i = v.y;
    o->pos[2].h.i = v.z;
    SyncModelPos(o);
}

void StandPiecePlaceOnPlayer(StageActor *o) {
    SV8 v;

    *(WMtx *)((u8 *)o->model + 0x34) = *(WMtx *)((u8 *)g_PlayerModel + 0x34);
    FaceHelper(o, &D_sc02_017_8018E61C[o->param], &v);
    o->pos[0].h.i = v.x;
    o->pos[1].h.i = v.y;
    o->pos[2].h.i = v.z;
    SyncModelPos(o);
}

void StandPieceOffsetUnused(StageActor *arg0, SV8 *arg1) {
    SV8 v;

    v.x = arg0->pos[0].h.i;
    v.y = arg0->pos[1].h.i;
    v.z = arg0->pos[2].h.i;
    v.x += arg1->x;
    v.y += arg1->y;
    v.z += arg1->z;
}

void AmbientEmitterSpriteMain(Prop *arg0) {
    D_sc02_017_8018E780[arg0->state]();
}

void AmbientEmitterSpriteInit(Prop *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_s1;

    temp_s1 = (arg0->unk2C.w * 0xC) + &D_sc02_017_8018E768;
    if (AF(temp_s1, u16, 6) != 0) {
        arg0->timer = (s32) (rand((s32) arg0, arg1, arg2, arg3) % (s32) AF(temp_s1, u16, 6));
    } else {
        arg0->timer = 0;
    }
    arg0->state = (u16) (arg0->state + 1);
}

void AmbientEmitterSpriteStep_1(Prop *arg0) {
    SpriteRec *obj;
    u8 *ent;
    V4F20 range;
    V4F20 off;
    s32 r;

    obj = arg0->model;
    if (--arg0->timer == -1) {
        InitSpriteKind3(obj, &D_sc02_017_8018E63C, 0, 0);
        obj->unk27 = 0x9C;
        obj->unk18[1] = 0x4000;
        obj->unk18[0] = 0x4000;
        obj->unk04 |= 0x50000040;
        ent = (arg0->unk2C.w * 0xC) + &D_sc02_017_8018E768;
        StartSpriteAnim(obj, (u8 *)arg0 + 0x24, AF(ent, s32, 0));
        range = *(V4F20 *)(AF(ent, u8 *, 8) + 0x10);
        r = rand();
        off.vx = r % (range.vx + 1);
        if (r & 1) off.vx = -off.vx;
        off.vy = r % (range.vy + 1);
        if (r & 1) off.vy = -off.vy;
        off.vz = r % (range.vz + 1);
        if (r & 1) off.vz = -off.vz;
        arg0->vel[0].w = AF(AF(ent, u8 *, 8), s32, 0) + off.vx;
        arg0->vel[1].w = AF(AF(ent, u8 *, 8), s32, 4) + off.vy;
        arg0->vel[2].w = AF(AF(ent, u8 *, 8), s32, 8) + off.vz;
        range = *(V4F20 *)(AF(ent, u8 *, 8) + 0x30);
        r = rand();
        off.vx = r % (range.vx + 1);
        if (r & 1) off.vx = -off.vx;
        off.vy = r % (range.vy + 1);
        if (r & 1) off.vy = -off.vy;
        off.vz = r % (range.vz + 1);
        if (r & 1) off.vz = -off.vz;
        arg0->unk2C.w = AF(AF(ent, u8 *, 8), s32, 0x20) + off.vx;
        arg0->unk30.w = AF(AF(ent, u8 *, 8), s32, 0x24) + off.vy;
        arg0->unk34.w = AF(AF(ent, u8 *, 8), s32, 0x28) + off.vz;
        arg0->timer = AF(ent, u16, 4);
        arg0->state++;
    }
}

void AmbientEmitterSpriteStep_2(Prop *arg0) {
    u8 *p;

    p = arg0->model;
    arg0->vel[0].w += arg0->unk2C.w;
    arg0->vel[1].w += arg0->unk30.w;
    arg0->vel[2].w += arg0->unk34.w;
    MoveProp(arg0);
    AF(p, s16, 0x18) = AF(p, s16, 0x1A) -= 0x100;
    if (StepSpriteAnim(p, (u8 *)arg0 + 0x24) != 0 || (arg0->timer != 0 && --arg0->timer == 0)) {
        FreeProp(arg0);
    }
}

void AmbientEmitterMain(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_sc02_017_8018E90C[arg0->state]();
    }
}

void AmbientEmitterInit(StageActor *arg0, s32 arg1) {
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    NextState((s32) arg0, arg1);
}

void AmbientEmitterTick(StageActor *o) {
    SV8 sv;
    s32 flag;
    u8 *p;
    s32 h;
    s32 h2;
    s32 *m;

    p = D_sc02_017_8018E8DC[o->unkFC];
    m = D_800AF648;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    PosToSVec((u8 *)o + 4, &sv);
    gte_ldv0(&sv);
    gte_rtps();
    gte_stsxy(&sv);
    gte_stflg(&flag);
    h = (D_800AF7BC >> 1) + 0x20;
    if (-h < sv.x && sv.x < h) {
        h2 = (D_800AF7BE >> 1) + 0x20;
        if (-h2 < sv.y && sv.y < h2 && flag >= 0) {
            if (o->timer == 0) {
                while (AF(p, s16, 6) != 0xFF) {
                    AmbientEmitterSpawnProp(o, p);
                    p += 8;
                }
                o->timer = (s32)o->message;
            }
            o->timer--;
        }
    }
    AmbientEmitterPlaySound(o);
}

void AmbientEmitterSpawnProp(StageActor *o, u8 *p) {
    SV8 a;
    u8 *q;

    a.x = (u16)o->pos[0].h.i;
    a.y = (u16)o->pos[1].h.i;
    a.z = (u16)o->pos[2].h.i;
    a.x += AF(p, u16, 0);
    a.y += AF(p, u16, 2);
    a.z += AF(p, u16, 4);
    q = (u8 *)SpawnPropAt(0x3F, &a);
    if (q != 0) {
        AF(q, s32, 0x2C) = AF(p, s16, 6);
    }
}

void AmbientEmitterPlaySound(StageActor *o) {
    SV8 v;
    SV8 *e;
    Player *q;
    s32 d;
    s32 t;
    s16 vol;

    q = &g_Player;
    e = &D_sc02_017_8018E8EC[o->unkFC];
    if (e->pad == 0) {
        return;
    }
    PosToSVec((u8 *)q + 4, &v);
    if (o->unkFC == 3) {
        if (v.y < -0xB00) {
            return;
        }
        v.y = e->y;
    }
    d = (s16)SVecDist(&v, e);
    if (d < 0x800) {
        t = (0x800 - d) * 127 / 2048;
        if (t < 0) {
            vol = 0;
        } else {
            vol = t;
        }
        if (vol >= 0x80) {
            vol = 0x7F;
        }
        PlaySoundId(AF(e, u16, 6), (u16)(vol | 0x1000));
    }
}

void EventZoneMain(StageActor *arg0) {
    D_sc02_017_8018E914[arg0->state]();
}

void EventZoneInit(StageActor *arg0) {
    if (GetProgress() >= 0x104) {
        NextState(arg0);
        return;
    }
    RejectSpawn(arg0);
}

void EventZoneWait(StageActor *o) {
    s32 t = GetProgress();
    if (EventZonePushPlayer(o, 0x190, 0x200) != 0) {
        if (t >= 0x10E) {
            StartEvent(o, &D_sc02_017_8018EAA0);
        } else {
            StartEvent(o, &D_sc02_017_8018E9E4);
        }
        NextState(o);
    }
}

void EventZoneEnd(Mover *arg0) {
    s32 temp_s1;

    temp_s1 = GetProgress();
    EventZonePushPlayer(arg0, 0x190, 0);
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        if (temp_s1 < 0x10E) {
            SetProgress(0x10E);
        }
        arg0->state = (u16) (arg0->state - 1);
    }
}

s32 EventZonePushPlayer(Mover *o, s32 a1, s32 a2) {
    Player *q;
    SV8 v;
    s16 d;
    s16 x;

    q = &g_Player;
    if (q->state == 0x19) {
        return 0;
    }
    PosToSVec((u8 *)q + 4, &v);
    v.y = 0;
    d = SVecDist(&D_sc02_017_8018E920, &v);
    if ((s16)a1 != 0 && d < (s16)a1) {
        RotateSVectorY((s16)HeadingToPlayer(o), &D_sc02_017_8018E928, &v);
        g_PlayerX = v.x;
        D_80126B66 = v.z;
    }
    if (q->pos[1].h.i < -0xD00 && q->pos[2].h.i < 0) {
        x = q->pos[0].h.i;
        if (x >= 0) {
            if (x < 0x160) {
                q->pos[0].h.i = 0x160;
            }
        } else if (x >= -0x15F) {
            q->pos[0].h.i = -0x160;
        }
    }
    if ((s16)a2 != 0 && d < (s16)a2 && GetPlayerAction() == 0) {
        return 1;
    }
    return 0;
}

void EventZoneWaitCall_3(void) {
    if ((s16)g_PlayerX < 0) {
        AF(D_sc02_017_801EFCBC, s32, 4) = 0xFE40;
    } else {
        AF(D_sc02_017_801EFCBC, s32, 4) = 0x1C0;
    }
}

void EventZoneWaitCall_2(void) {
    if ((s16)g_PlayerX < 0) {
        AF(D_sc02_017_801EFCBC, s32, 4) = 0xFE70;
    } else {
        AF(D_sc02_017_801EFCBC, s32, 4) = 0x190;
    }
}

void EventZoneWaitCall_1(void) {
    if ((s16)g_PlayerX < 0) {
        AF(D_sc02_017_801EFCBC, s32, 4) = 0xFD80;
    } else {
        AF(D_sc02_017_801EFCBC, s32, 4) = 0x280;
    }
}

s32 EventZoneWaitTest(void) {
    return D_sc02_017_801EFBDC == 1;
}

s32 TalkNpcAReset(arg0, arg1)
    StageActor *arg0;
    s32 arg1;
{
    arg0->state = 1;
    PlaceObject(arg0, (s32) &D_sc02_017_8018ECA8);
    return SetScript(arg0, (s32) &D_sc02_017_8018EAF0);
}

void TalkNpcAMain(StageActor *arg0) {
    D_sc02_017_8018EE88[arg0->state]();
}

void FourPiecesLaunch(StageActor *arg0) {
    arg0->state = 2;
    ShowModel(arg0);
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    SetLocalVelocity(arg0, (s32) &D_sc02_017_8018EEB4);
    arg0->timer = 0x16;
    PlaySoundId(0x5D8, 0);
}

void FourPiecesArrive(StageActor *o) {
    ModelObj *p;
    s16 n;
    o->state = 3;
    PlaceObject(o, &D_sc02_017_8018EEA4);
    HideModel(o);
    p = o->model;
    p->rot.vz = 0;
    p->rot.vy = 0;
    p->rot.vx = 0;
    UpdateModelZYX(o);
    n = D_sc02_017_8018EE98;
    o->stateCount = 0;
    D_sc02_017_8018EE98 = n + 1;
}

void FourPiecesJoin(StageActor *o) {
    SV8 a;
    SV8 b;

    o->state = 4;
    PlaceObject(o, &D_sc02_017_8018EEA4);
    ShowModel(o);
    UpdateModelZYX(o);
    StopWithGravity(o);
    AF(o, s32, 0x10) = D_sc02_017_8018EEC8;
    AF(o, s32, 0x14) = D_sc02_017_8018EECC;
    o->vel[2].w = D_sc02_017_8018EED0;
    o->timer = 0x3C;
    if (o->param != 0) {
        a.x = o->param * 16;
        a.y = 0;
        a.z = 0;
        FaceHelper(D_sc02_017_801EF9FC, &a, &b);
        o->pos[0].h.i = b.x;
        o->pos[1].h.i = b.y;
        o->pos[2].h.i = b.z;
        *(B8 *)((u8 *)o->model + 0x10) = *(B8 *)(AF(D_sc02_017_801EF9FC, u8 *, 0x20) + 0x10);
    }
}

void FourPiecesHandler(StageActor *arg0) {
    D_sc02_017_8018EEE0[arg0->state]();
}

void TalkNpcAStart(StageActor *arg0) {
    arg0->state = 3;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc02_017_8018EE50);
    D_sc02_017_801EF9F8 = 0;
    PlaySoundId(0x12, 0);
}

s32 IsFlagE8Set(void) {
    return (GetFlag(0xE8) & 0xFF) != 0;
}

void TakeFourItemsSetProgress50(StageActor *arg0) {
    SpawnActorArg(0x121, 0, arg0);
    SpawnActorArg(0x121, 1, arg0);
    SpawnActorArg(0x121, 2, arg0);
    SpawnActorArg(0x121, 3, arg0);
    func_800D0F4C(0x4E);
    func_800D0F4C(0x50);
    func_800D0F4C(0x51);
    func_800D0F4C(0x52);
    SetProgress(0x50);
    arg0->timer = 0x5A;
}

s32 TalkNpcAWait_2(Mover *o) {
    if (TickTimer(o) != 0) {
        o->model->rot.vy = 0x806;
        return 1;
    }
    if ((o->timer & 7) >= 4) {
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0x5E0, 2);
    } else {
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0x9E0, 2);
    }
    return 0;
}

void SetFlag96(void) {
    SetFlag(0x96, 1);
    SetSkipSe(0x430);
}

void TalkNpcACall(void) {
    AF(g_PlayerModel, s16, 0x12) = 0xC00;
}

s32 RequestMusicPack_2C(void) {
    return RequestBgmPack(0x2C) != 0;
}

s32 TalkNpcATest(void) {
    if ((func_800D0F8C(0x4E) != 0) && (func_800D0F8C(0x50) != 0) && (func_800D0F8C(0x51) != 0)) {
        if (func_800D0F8C(0x52) != 0) {
            D_sc02_017_801EF9F8 = 1;
            return 1;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

void TalkNpcAEnd(StageActor *arg0, s32 arg1, s32 arg2) {
    D_801270C8 = 1;
    if (AF(arg0, u16, 0x34) == 0) {
        if (IsEventDone((s32) arg0, arg1, arg2) != 0) {
            EndEvent((s32) arg0);
            if (D_sc02_017_801EF9F8 != 0) {
                StartTalkNpcAAction();
            }
            arg0->stateCount = 1U;
        }
    } else {
        PlaySoundId(0x13, 0, arg2);
        TalkNpcAReset((s32) arg0);
    }
}

void TalkNpcAWait(StageActor *arg0) {
    D_801270C8 = 0;
    if (DistSqToPlayer(arg0) < 0x5100) {
        RequestTalkCheck();
    }
}

void NpcAInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((GetProgress() >= 0x50U) || (temp_v0 = AllocActorModel(), arg0->model = temp_v0, (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_017_80192280);
    arg0->def->unkC = 0x7FFF;
    SetScript((s32) arg0, (s32) &D_sc02_017_8018EAF0);
    arg0->workD4 = SpawnTalkMarker((s32) arg0, (s32) &TalkNpcAMarker);
    arg0->state = 1;
    PlaceObject((s32) arg0, (s32) &D_sc02_017_8018ECA8);
    SetScript((s32) arg0, (s32) &D_sc02_017_8018EAF0);
}

void FourPiecesWait(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        FourPiecesLaunch(arg0);
    }
}

void FourPiecesFlyOff(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + D_sc02_017_8018EEC0);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (u16) ((u16)temp_a0_2->rot.vy + D_sc02_017_8018EEC2);
    temp_a1 = arg0->model;
    temp_a1->rot.vz = (u16) ((u16)temp_a1->rot.vz + D_sc02_017_8018EEC4);
    MoveObject((s32) arg0, (s32) temp_a1);
    if (TickTimer((s32) arg0) != 0) {
        FourPiecesArrive((s32) arg0);
    }
}

void FourPiecesWaitAll(StageActor *o) {
    u16 t = o->stateCount;
    if (t == 0) {
        if (D_sc02_017_8018EE98 == 4) {
            o->timer = D_sc02_017_8018EEDC;
            o->stateCount = t + 1;
        }
    } else if (TickTimer(o) != 0) {
        FourPiecesJoin(o);
    }
}

void FourPiecesFlyJoined(StageActor *o) {
    SV8 a;
    SV8 b;

    if (TickTimer(o) != 0) {
        PlaySoundId(0x5D7, 0);
        FreeActor(o);
        return;
    }
    if (o->param != 0) {
        a.x = o->param * 16;
        a.y = 0;
        a.z = 0;
        FaceHelper(D_sc02_017_801EF9FC, &a, &b);
        o->pos[0].h.i = b.x;
        o->pos[1].h.i = b.y;
        o->pos[2].h.i = b.z;
        AF(o->model, B8, 0x10) = AF(AF(D_sc02_017_801EF9FC, u8 *, 0x20), B8, 0x10);
    } else {
        o->model->rot.vx += D_sc02_017_8018EED4.x;
        o->model->rot.vy += D_sc02_017_8018EED4.y;
        o->model->rot.vz += D_sc02_017_8018EED4.z;
        MoveObject(o);
        UpdateModelZYX(o);
    }
}

void FourPiecesInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v0_2;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_017_801EAB44);
    PlaceObject((s32) arg0, (s32) &D_sc02_017_8018EE9C);
    HideModel((s32) arg0);
    arg0->state = 1;
    PlaceObject((s32) arg0, (s32) &D_sc02_017_8018EE9C);
    HideModel((s32) arg0);
    temp_v0_2 = arg0->model;
    arg0->timer = (s32) (*(s16 *)&D_sc02_017_8018EEAC[(arg0->param * 2)]);
    temp_v0_2->rot.vz = 0;
    temp_v0_2->rot.vy = 0;
    temp_v0_2->rot.vx = 0;
    if (arg0->param == 0) {
        D_sc02_017_8018EE98 = 0;
        D_sc02_017_801EF9FC = arg0;
    }
}

s32 *TalkNpcAMarker(StageActor *o) {
    if (o->parent->state == 1 && DistSqToPlayer(o) < 0x5100) {
        o->parent->state++;
        ResetScriptVM();
        return (s32 *) &CallActionHandler;
    }
    return 0;
}

s32 RoomSpawnRangeTest(s32 arg0) {
    return (u32) (SVecDistSq((s32) &g_PlayerFocus, arg0) + 0xFFF9BFFF) <= 0x14FFEU;
}

s32 RoomFarTest(s32 arg0) {
    return PosSVecDistSq(arg0 + 4, (s32) &g_PlayerFocus) > 0xA8FFF;
}

void RoomFrame(void) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;

    UpdateClockTint();
    CycleClutColorsTwo();
    if (D_sc02_017_801EFCB0 != 1) {
        if (D_sc02_017_801EFCB0 < 2) {
            var_a0 = 0x618;
            if (D_sc02_017_801EFCB0 == 0) {
                var_a1 = 0;
                goto block_6;
            }
        }
    } else {
        temp_v0 = D_sc02_017_801EFCAC + 1;
        D_sc02_017_801EFCAC = temp_v0;
        var_a0 = 0xD;
        if (temp_v0 >= 0x97) {
            var_a1 = 0x618;
block_6:
            PlaySoundId(var_a0, var_a1);
            D_sc02_017_801EFCB0 += 1;
        }
    }
}

void CycleClutColorsTwo(void) {
    u32 i;

    for (i = 0; i < 0x20; i++) {
        D_sc02_017_801EFA04[i] = D_sc02_017_8018EF14[((D_sc02_017_801EFA00 >> 8) + i) & 0x1F] | 0x8000;
    }
    for (i = 0; i < 0x10; i++) {
        D_sc02_017_801EFA44[i] = D_sc02_017_8018EEF4[((D_sc02_017_801EFA00 >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_sc02_017_8018EF54);
    D_sc02_017_801EFA00 += 0x100;
}

void UpdateRoomAmbientSound(void) {
    SV8 a;
    SV8 b;
    s32 d;
    s32 v;

    if (D_800B99DA != D_sc02_017_8018EF88) {
        D_sc02_017_8018EF88 = D_800B99DA;
        if (D_80126B62 >= -0x7FF) {
            d = D_sc02_017_8018EF84;
        } else if (D_80126B62 < -0xC00) {
            d = D_sc02_017_8018EF84;
        } else {
            a.x = g_PlayerX;
            a.y = 0;
            a.z = D_80126B66;
            b.x = 0x11;
            b.z = -0x3AA;
            b.y = 0;
            d = SVecDistSq(&a, &b);
        }
        if (d >= D_sc02_017_8018EF84) {
            PlaySoundId(4, 0x5E5);
        } else {
            v = D_sc02_017_8018EF84 - d - 0x10000;
            if (v < 0) {
                v = -v;
            }
            v = v * 127 / D_sc02_017_8018EF84;
            if (v <= 0) {
                v = 0;
            } else if (v >= 0x80) {
                v = 0x7F;
            }
            if (D_801270C8 != 0) {
                v /= 2;
            }
            PlaySoundId(0x5E5, (v | 0x1000) & 0xFFFF);
        }
    }
}

void HopperMain(StageActor *arg0) {
    D_sc02_017_801CC350[arg0->state]();
}

void HopperInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_017_801CC310) != 0) {
        if ((SpawnActor(0xF3, arg0) == 0) || (SpawnActorArg(0xFC, 0, arg0) == 0) || (SpawnActorArg(0xFC, 1, arg0) == 0)) {
            RejectSpawn(arg0);
            return;
        }
        arg0->reactive = 1;
        arg0->state = 2;
        SetScript(arg0, (s32) &D_sc02_017_801D0BB4);
    }
}

void HopperIdle(void) {
}

void HopperLaunch(StageActor *arg0) {
    StopWithGravity(arg0);
    SetLocalVelocity(arg0, (s32) &D_sc02_017_801CC344);
    SetScript(arg0, (s32) &D_sc02_017_801D0BB4);
    arg0->model->rot.vx = -0x400;
    arg0->state = 3;
    arg0->timer = 0x28;
}

void HopperFly(StageActor *o) {
    ModelObj *p;

    o->model->rot.vx += 0x40;
    p = o->model;
    if (p->rot.vx > 0x400) {
        p->rot.vx = 0x400;
    }
    MoveObject(o);
    if (TickTimer(o) != 0) {
        o->state = 2;
        o->pos[0].h.i = o->origin[0];
        o->pos[1].h.i = o->origin[1];
        o->pos[2].h.i = o->origin[2];
        o->model->rot.vx = 0;
        UpdateModelZYX(o);
    }
}

void HopperSpinStart(StageActor *arg0) {
    arg0->state = 5;
    arg0->timer = 0x10;
}

void HopperSpin(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x80);
    if (TickTimer((s32) arg0, arg1) != 0) {
        arg0->state = 2;
    }
}

void HopperMimePartMain(StageActor *arg0) {
    D_sc02_017_801CC3AC[arg0->state]();
}

void HopperMimePartInit(StageActor *o) {
    ModelObj *t;
    s32 *p;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    p = &D_sc02_017_801CCE84;
    InitModel(t, p);
    o->unkFC = o->parent->id;
    o->state = 1;
    SetScript(o, &D_sc02_017_8018A800);
    InitMime(&D_sc02_017_801EFA68, &D_sc02_017_801CC38C, *p);
}

void HopperMimePartFollow(StageActor *o) {
    StageActor *t;

    t = o->parent;
    if (o->unkFC != (s16)t->id) {
        FreeActor(o);
    } else if (t->timer == 0) {
        InitMime(&D_sc02_017_801EFA68, &D_sc02_017_801CC38C, D_sc02_017_801CCE84);
    } else {
        o->pos[0].w = t->pos[0].w;
        o->pos[1].w = t->pos[1].w;
        o->pos[2].w = t->pos[2].w;
        AF(o->model, B8, 0x10) = AF(t->model, B8, 0x10);
        AF(o->model, B8, 0x18) = AF(t->model, B8, 0x18);
        o->model->flags = (s16)t->model->flags;
        o->model->unk04 = (s32)t->model->unk04;
        StepMime(&D_sc02_017_801EFA68);
    }
}

void HopperSpinPartMain(StageActor *arg0) {
    D_sc02_017_801CC3CC[arg0->state]();
}

void HopperSpinPartInit(StageActor *o) {
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, D_sc02_017_801CC3B4[(u16)o->param & 1]);
    o->unkFC = o->parent->id;
    o->state = 1;
    SetScript(o, &D_sc02_017_8018A800);
    if ((u16)o->param & 1) {
        o->workFE = 1000;
    } else {
        o->workFE = -250;
    }
}

void HopperSpinPartFollow(StageActor *o) {
    StageActor *p;
    SV8 sv;

    p = o->parent;
    if (o->unkFC != (s16)p->id) {
        FreeActor(o);
        return;
    }
    *(B8 *)((u8 *)o->model + 0x10) = *(B8 *)((u8 *)p->model + 0x10);
    if ((u16)o->param & 1) {
        if (p->timer == 0) {
            o->workFE = 0x400;
        }
        if (p->timer >= 0x18 && p->timer <= 0x28) {
            o->workFE -= 0x40;
        }
    } else {
        if (p->timer == 0) {
            o->workFE = -0xFA;
        }
        if (p->timer >= 0x18 && p->timer <= 0x22) {
            o->workFE += 0x19;
        }
    }
    o->model->rot.vx += (u16)o->workFE;
    FaceHelper(o->parent, &D_sc02_017_801CC3BC[(u16)o->param & 1], &sv);
    o->pos[0].h.i = sv.x;
    o->pos[1].h.i = sv.y;
    o->pos[2].h.i = sv.z;
    *(B8 *)((u8 *)o->model + 0x18) = *(B8 *)((u8 *)p->model + 0x18);
    o->model->flags = p->model->flags;
    o->model->unk04 = (s32)p->model->unk04;
}

void Sleepie(StageActor *arg0) {
    ModelObj *temp_v0;

    D_sc02_017_801D0D78[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        if (IsActorFar((s32) arg0) == 1) {
            arg0->work102 = 1;
            SleepieFinish((s32) arg0);
        }
    }
}

void SleepieInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_017_801D0C6C) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc02_017_801D0CA0;
        arg0->reactMask = 0xFFFBDFD9;
        arg0->message = 0;
        arg0->work100 = 0x1000;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        SpawnShadow(arg0);
        arg0->state = 1;
        UpdateModelZYX(arg0);
    }
}

s32 SleepieEnterSleep(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc02_017_801D58EC);
}

void SleepieWake(StageActor *arg0) {
    ModelObj *temp_a1;
    s32 temp_v0;

    if (arg0->stateCount == 0) {
        if (DistSqToTarget((s32) arg0) <= 0x10000) {
            SetModelParts(arg0->model, (s32) &D_sc02_017_801D29A8);
            SetScript((s32) arg0, (s32) &D_sc02_017_801D5AD4);
            arg0->timer = 0x1E;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
    } else {
        temp_v0 = TurnStepToTarget((s32) arg0, 0xA);
        temp_a1 = arg0->model;
        temp_a1->rot.vy = (u16) ((u16)temp_a1->rot.vy + temp_v0);
        if ((TickTimer((s32) arg0, temp_a1) != 0) || (temp_v0 == 0)) {
            arg0->state = 5;
        }
    }
}

void SleepieEnterRest(StageActor *arg0) {
    arg0->state = 4;
    SetScript((s32) arg0, (s32) &D_sc02_017_801D5AD4);
    arg0->timer = (rand() % 17) + 0x28;
    arg0->ofs[1] = 0;
}

void SleepieRest(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        arg0->state = 5;
    }
}

void SleepiePickMode(StageActor *o) {
    StopWithGravity(o);
    SetForwardVelocity(o, -0x20000);
    SetScript(o, &D_sc02_017_801D5BC4);
    AF(o, s32, 0x1C) = 0x96;
    if (g_Daytime == 0) {
        o->state = 7;
    } else {
        o->state = 6;
    }
}

void SleepieWander(StageActor *o) {
    if (TargetInSight(o, 0x400, 0x10000) == 1) {
        if (DistSqToTarget(o) < 0x3001) {
            o->state = 8;
            return;
        }
        o->model->rot.vy += TurnStepToTarget(o, (s16) (rand() % 11 + 10));
        SetForwardVelocity(o, -0x20000);
        if (SleepieMove(o) == 0) {
            return;
        }
    } else {
        if (SleepieMove(o) == 0) {
            o->state = 10;
            AF(o, s32, 0xDC) |= 0x40;
            return;
        }
    }
    if (TickTimer(o) != 0) {
        SleepiePickNext(o);
    }
}

void SleepieHunt(StageActor *o) {
    if (TargetInFront(o, 0x400) == 1) {
        if (DistSqToTarget(o) > 0x3000) {
            o->model->rot.vy += TurnStepToTarget(o, (s16)(rand() % 5 + 4));
            SetForwardVelocity(o, -0x40000);
            SleepieMove(o);
        } else {
            o->state = 8;
        }
    } else if (SleepieMove(o) == 0) {
        o->state = 10;
    }
}

void SleepieEnterAttack(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 9;
    SetScript((s32) arg0, (s32) &D_sc02_017_801D5C84, arg2);
    arg0->timer = 0x1E;
    SleepiePickAttack((s32) arg0);
}

void SleepieAttack(StageActor *arg0) {
    s32 f;
    s32 m;

    arg0->model->rot.vy += TurnStepToTarget(arg0, 0xA);
    if ((s32)arg0->message & 0x20) {
        if (arg0->timer >= 0xA && arg0->timer < 0x17) {
            SleepieStrikeHit(arg0);
        }
    } else {
        if (arg0->timer == 0x16) {
            SleepieBurst(arg0);
        }
        if (arg0->timer < 0x10) {
            SleepieNearHit(arg0);
        }
    }
    if (TickTimer(arg0) != 0) {
        f = (s32)arg0->message;
        if (f & 1) {
            m = ~1;
        } else if (f & 0x10) {
            m = ~0x10;
        } else {
            goto other;
        }
        arg0->message = f & m;
        arg0->state = 3;
        return;
other:
        if (TargetInSight(arg0, 0x400, 0x4000) == 0) {
            arg0->state = 5;
        } else {
            arg0->timer = 0x1E;
            SleepiePickAttack(arg0);
        }
    }
}

void SleepieEnterTurn(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    arg0->state = 0xB;
    SetScript((s32) arg0, (s32) &D_sc02_017_801D5AD4, arg2);
    temp_v0 = (s32)arg0->message;
    temp_v1 = temp_v0 & ~8;
    arg0->message = temp_v1;
    if (temp_v0 & 0x40) {
        arg0->message = (s32) (temp_v1 & ~0x40);
        var_v0 = 0x1E;
    } else {
        temp_v0_2 = rand();
        var_v0_2 = temp_v0_2 / 16;
        var_v0 = (temp_v0_2 - (var_v0_2 * 0x10)) + 0xF;
    }
    arg0->timer = var_v0;
    if (TargetInSight((s32) arg0, 0x400, 0x8000) == 0) {
        arg0->message = (s32) ((s32)arg0->message | 8);
    }
}

void SleepieTurn(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    if ((s32)arg0->message & 8) {
        temp_v1 = arg0->model;
        temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x44);
        goto block_3;
    }
    temp_v0 = TurnStepToTarget((s32) arg0, 8);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vy = (u16) ((u16)temp_v1_2->rot.vy + temp_v0);
    if (temp_v0 != 0) {
block_3:
        if (TickTimer((s32) arg0) != 0) {
            goto block_4;
        }
    } else {
block_4:
        arg0->state = 5;
    }
}

void SleepieLift(StageActor *arg0) {
    arg0->message = (s32) ((s32)arg0->message & ~0x10);
    SleepieBurst((s32) arg0);
}

void SleepieCarry(StageActor *arg0) {
    SleepieNearHit(arg0);
}

void SleepieRecover(StageActor *arg0) {
    arg0->state = 3;
    arg0->hitState = 0xAA10;
    arg0->workFE = 0;
}

void SleepieThrownStart(StageActor *arg0) {
    if (arg0->hp <= 0) {
        arg0->message = (s32) ((s32)arg0->message | 2);
    }
    arg0->ofs[1] = -0x30;
}

void SleepieKnockFlying(StageActor *arg0) {
    if (arg0->timer == ((arg0->timer / 5) * 5)) {
        SleepieBurst((s32) arg0);
    }
    if (arg0->timer >= 0xB) {
        SleepieNearHit((s32) arg0);
    }
}

void SleepieHit(StageActor *arg0) {
    s16 sp[3];
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    if ((s32)temp_a0->parts == (s32) &D_sc02_017_801D29B8) {
        SetModelParts(temp_a0, &D_sc02_017_801D29A8);
    }
    arg0->timer = 0x18;
    AF(arg0, s32, 0xDC) &= ~0x10;
    if (arg0->hitCode == 0x23) {
        arg0->workFE = 1;
        PlaySoundId(0xAA1, 0);
    } else if (arg0->hitCode == 0x24) {
        sp[0] = 0;
        sp[1] = 0x10;
        sp[2] = 0;
        SpawnBurn(arg0, sp, 0);
    }
}

void SleepieRecoil(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_a0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0xE) {
        SleepieBurst((s32) arg0);
    }
    if ((u32) (arg0->timer - 4) < 8U) {
        SleepieNearHit((s32) arg0);
    }
    if (arg0->workFE != 0) {
        temp_v1 = arg0->model;
        temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x40);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy + 0x40);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = (u16) ((u16)temp_v1_3->scale.vz + 0x40);
        temp_a0 = arg0->model;
        if ((s16) (u16)temp_a0->scale.vx >= 0x1800) {
            temp_a0->scale.vz = 0x1800U;
            temp_a0->scale.vy = 0x1800U;
            temp_a0->scale.vx = 0x1800U;
        }
    }
}

void SleepieAbsorbStart(StageActor *arg0) {
    arg0->hitState = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    if (arg0->shrinkTimer == 0) {
        arg0->work100 = (u16)arg0->model->scale.vx;
        AF(arg0, s32, 0xDC) &= ~0x80;
    } else {
        arg0->work104 = (u16)arg0->model->scale.vx;
        AF(arg0, s32, 0xDC) |= 0x80;
    }
}

void SleepieAbsorb(StageActor *arg0) {
    s32 temp_a0;
    s32 var_lo;
    s32 var_v0;
    u32 temp_v0;
    ModelObj *temp_a0_2;
    ModelObj *temp_v1;

    temp_a0 = rsin(0x400 - (g_PlayerAbsorbCounter * 8));
    if (arg0->shrinkTimer == 0) {
        var_lo = temp_a0 * arg0->work100;
    } else {
        var_lo = temp_a0 * arg0->work104;
    }
    temp_v1 = arg0->model;
    var_v0 = var_lo;
    if (var_v0 < 0) {
        var_v0 += 0xFFF;
    }
    temp_v0 = (u32) var_v0 >> 0xC;
    temp_v1->scale.vz = (s16) temp_v0;
    temp_v1->scale.vx = (s16) temp_v0;
    temp_a0_2 = arg0->model;
    if (temp_a0_2->scale.vx <= 0) {
        temp_a0_2->scale.vz = 1;
        temp_a0_2->scale.vx = 1;
    }
}

void SleepieAbsorbLost(StageActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void SleepieAbsorbLostEase(StageActor *arg0, s32 arg1) {
    ModelObj *p1;
    ModelObj *p2;
    ModelObj *p3;
    s32 old;
    s32 d;

    if (TickTimer((s32) arg0, arg1) != 0) {
        if ((s32)arg0->message & 0x80) {
            p1 = arg0->model;
            p1->scale.vx = p1->scale.vz = 0x1000;
            AF(arg0, s32, 0xDC) &= ~0x80;
        } else {
            p2 = arg0->model;
            p2->scale.vx = p2->scale.vz = arg0->work100;
        }
        arg0->hitDamage = 0;
        arg0->hitState |= 1;
        arg0->hitAngle = arg0->model->rot.vy + 0x800;
        arg0->hitCode = 1;
        SetReactionStep((s32) arg0, 1);
    } else {
        p3 = arg0->model;
        old = p3->scale.vx;
        d = (arg0->work100 - old) / 4;
        old += d;
        p3->scale.vx = p3->scale.vz = old;
    }
}

void SleepieDefeatStart_1(StageActor *arg0) {
    arg0->timer = 0x37;
    SetModelParts(arg0->model, (s32) &D_sc02_017_801D4358);
    SetScript((s32) arg0, (s32) &D_sc02_017_801D5FBC);
    arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
}

void SleepieDefeat_1(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if (arg0->timer < 0x11) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        GiveItem(0xB);
        DropItem((s32) arg0);
        SleepieFinish((s32) arg0);
    }
}

void SleepieDefeatStart_2(StageActor *arg0) {
    arg0->hitState = 0;
    if ((s32)arg0->message & 2) {
        arg0->timer = 0x2D;
        SetScript((s32) arg0, (s32) &D_sc02_017_801D609C);
        arg0->model->rot.vx = 0;
        arg0->model->rot.vy = (u16) (((u16)arg0->hitAngle + 0x800) & 0xFFF);
        arg0->ofs[1] = 0;
    } else {
        arg0->timer = 0x37;
        SetModelParts((s32) arg0->model, (s32) &D_sc02_017_801D4358);
        SetScript((s32) arg0, (s32) &D_sc02_017_801D5FBC);
        arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
    }
    PlaySoundId(DistSqToTarget((s32) arg0) <= 0x8FFF ? 0x51F : 0x520, 0);
}

void SleepieDefeat_2(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if (((s32)arg0->message & 2) && (arg0->timer >= 0x15)) {
        temp_v1 = arg0->model;
        temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx - 0x28);
    }
    if (arg0->timer < 0x11) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        GiveItem(0xB);
        DropItem((s32) arg0);
        SleepieFinish((s32) arg0);
    }
}

void SleepieBurst(u8 *o) {
    UXY w;
    s32 a;
    u8 *p;
    s32 i;
    s32 t;

    if (AF(o, s16, 0xAA) > 0) {
        return;
    }
    for (i = 0; i < 10; i++) {
        p = (u8 *) SpawnPropFrom(o, 0x22);
        if (p != 0) {
            AngleToVec2(&w, rand() % 4096, rand() % 64);
            t = w.w;
            AF(p, u16, 6) += t;
            AF(p, u16, 0xA) -= 0x60;
            AF(p, u16, 0xE) += t >> 16;
            AF(p, s16, 0x34) = (rand() % 3 << 12) + 0x3000;
        }
    }
    PlaySoundId(0x521, 0);
}

s32 SleepieStrikeHit(StageActor *o) {
    if ((s32)o->message & 1) {
        return 0;
    }
    if (ActorSegmentDamagesPlayer(o, (s32)&D_sc02_017_801D0DA8, (s32)(&D_sc02_017_801D0DA8 + 8), 0xB) != 1) {
        return 0;
    }
    AF(o, s32, 0xDC) |= 1;
    return 1;
}

s32 SleepieNearHit(StageActor *arg0) {
    SV4 d;
    SV4 p;
    u16 x;
    u16 y;
    u16 z;

    if (arg0->hitCode == 0x1E) {
        return 0;
    }
    if (IsPlayerAsleepCopy() != 0) {
        return 0;
    }
    if ((s32)arg0->message & 0x10) {
        return 0;
    }
    if (DistSqToPlayer(arg0) < 0x2401) {
        x = g_PlayerX;
        y = D_80126B62;
        z = D_80126B66;
        p.x = x;
        p.y = y;
        p.z = z;
        d.x = x - (u16)arg0->pos[0].h.i;
        d.y = y - (u16)arg0->pos[1].h.i;
        d.z = z - (u16)arg0->pos[2].h.i;
        VectorNormalSS(&d, &d);
        p.y -= 0x20;
        HitPlayer(1, 6, 0, 0, &p, &d);
        AF(arg0, s32, 0xDC) |= 0x10;
        return 1;
    }
    return 0;
}

void SleepiePickNext(StageActor *arg0) {
    if (rand() & 1) {
        arg0->state = 10;
    } else {
        arg0->state = 3;
    }
}

void SleepiePickAttack(StageActor *o) {
    if (IsPlayerAsleepCopy(o) != 0) {
        AF(o, s32, 0xDC) |= 0x20;
    } else if (rand() & 1) {
        AF(o, s32, 0xDC) |= 0x20;
    } else {
        AF(o, s32, 0xDC) &= ~0x20;
    }
}

s32 SleepieMove(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 ret;
    s32 f;
    s32 i;
    u8 *p;

    ret = 1;
    f = MoveOnGround(o);
    if ((f & 0xFF) == 2) {
        SetReactionStep(o, 0x12);
        return 0;
    }
    if (f & 0x8000) {
        if (!(f & 0x2000)) {
            RestorePrevPos(o);
        }
        ret = 0;
    }
    if ((f & 0x6000) != 0x2000) {
        RestorePrevPos(o);
        ret = 0;
    }
    AF(o, s32, 0xDC) &= ~0x40;
    for (p = (u8 *) &g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0xAF || AF(p, u16, 0) == 0x6F || AF(p, u16, 0) == 0x100) {
            if (AF(p, s32, 0x58) != 0 && o != p) {
                a.x = (u16)o->prev[0].h.i;
                a.y = (u16)o->prev[1].h.i;
                a.z = (u16)o->prev[2].h.i;
                b.x = (u16)o->pos[0].h.i;
                b.y = (u16)o->pos[1].h.i;
                b.z = (u16)o->pos[2].h.i;
                if (func_80135A4C(AF(p, s32, 0x20), AF(p, s32, 0x58), &a, &b) != 0) {
                    if (!(CollidePath(&a, &b, 0) & 0x2000)) {
                        RestorePrevPos(o);
                        return ret;
                    }
                    o->pos[0].h.i = b.x;
                    o->pos[1].h.i = b.y;
                    o->pos[2].h.i = b.z;
                    break;
                }
            }
        }
    }
    return ret;
}

void SleepieFinish(StageActor *arg0) {
    SpawnDef *temp_v1;

    if (arg0->work102 == 0) {
        GainStat0FromActor();
        if (arg0->react == 0xE) {
            GiveItem(0xB);
        }
    }
    if (!(arg0->param & 0x8000)) {
        temp_v1 = arg0->def;
        if ((temp_v1 != NULL) && ((s16)arg0->animFlags & 0x8000)) {
            temp_v1->flags = (u16) (temp_v1->flags & 0x7FFF);
        }
    }
    FreeActor(arg0);
}

s32 SoldierRushSeparate(Mover *p) {
    SV4 a;
    SV4 b;
    UXY w;
    UXY x;
    UXY *wp;
    s32 t;
    u16 c;
    u8 *q;
    u8 *o;
    s32 i;

    for (o = (u8 *) &g_Actors, i = 0; i < 0x60; i++, o += 0x10C) {
        if (p->kind == AF(o, u16, 0) && p != o) {
            if (DistSq((u8 *)p + 4, o + 4) < 0x1000) {
                wp = &w;
                AngleToVec2(wp, HeadingTo((u8 *)p + 4, o + 4), 0x41);
                b.x = AF(o, u16, 6);
                b.y = AF(o, u16, 0xA);
                b.z = AF(o, u16, 0xE);
                x = w;
                b.x += x.s.x;
                b.z += x.s.y;
                a.x = (u16)p->prev[0].h.i;
                a.y = (u16)p->prev[1].h.i;
                a.z = (u16)p->prev[2].h.i;
                if (!(CollidePath(&a, &b, 0) & 0x2000)) {
                    RestorePrevPos(p);
                } else {
                    p->pos[0].h.i = b.x;
                    p->pos[1].h.i = b.y;
                    p->pos[2].h.i = b.z;
                }
                return 1;
            }
        }
    }
    return 0;
}

void SoldierRushDefeatFlyStart(StageActor *arg0, s32 arg1, s32 arg2) {
    PlaySoundId(0x6AA, 0, arg2);
}

void SoldierRushDefeat(o)
    StageActor *o;
{
    if (o->work100 == 0) {
        GainStat0FromActor();
    }
    DespawnActor(o);
}

void SoldierRushRecover(StageActor *o) {
    SV8 a;
    SV8 b;
    ModelObj *t;
    s32 r;

    o->model->flags &= ~0x10;
    t = o->model;
    t->scale.vx = t->scale.vy = t->scale.vz = 0x1000;
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    b = a;
    b.y += 8;
    if (TraceMap(1, &a, &b) & 0x6000) {
        r = 1;
    } else {
        StopWithGravity(o);
        r = 0;
    }
    if (r == 0) {
        o->state = 0x11;
        o->animTimer = 0;
    } else if ((s32)o->reactOpts & 4) {
        SoldierSetState5(o);
    } else {
        SoldierRushStartRoam(o);
    }
}

s32 SoldierSetState5(StageActor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    arg0->hitState = 0xAA10;
    SetScript(arg0, (s32) &D_sc02_017_801E154C);
    return StopWithGravity(arg0);
}

void SoldierRushStartRoam(StageActor *o) {
    V3 v;
    s32 t;
    u8 *q;

    q = (u8 *)o + 0x88;
    o->state = 1;
    o->stateCount = 0;
    o->hitState = 0xAA10;
    o->timer = (rand() & 0x1F) + 0x28;
    v.x = o->pos[0].h.i - o->origin[0];
    v.y = 0;
    v.z = o->pos[2].h.i - o->origin[2];
    Square0(&v, &v);
    if (v.x + v.z >= 0x90000) {
        o->unkFC = HeadingToPoint((u8 *)o + 4, q);
    } else {
        t = (rand() & 0x3FF) - 0x200;
        if (t < 0) t -= 0x300; else t += 0x300;
        o->unkFC = ((u16)o->model->rot.vy + t) & 0xFFF;
    }
    SetScript(o, &D_sc02_017_801E1134);
}

void SoldierRushRoam(StageActor *o) {
    s32 v[3];
    s32 f;

    if (o->timer >= 8) {
        o->model->rot.vy += TurnStep(o->model->rot.vy, o->unkFC, 8);
    }
    v[0] = o->pos[0].h.i - o->origin[0];
    v[1] = 0;
    v[2] = o->pos[2].h.i - o->origin[2];
    Square0(v, v);
    if (v[0] + v[2] <= 0x8FFFF && TargetInSight(o, 0x300, 0x24000) != 0) {
        SoldierRushEnterChase(o);
        return;
    }
    SetForwardVelocity(o, D_sc02_017_801D6198);
    f = MoveOnGround(o);
    if (f & 0x1000) {
        SetReactionStep(o, 0x12);
    } else if (f != 0x2000) {
        RestorePrevPos(o);
    }
    SoldierRushSeparate(o);
    if (TickTimer(o) != 0) {
        SoldierRushEnterIdle(o);
    }
}

s32 SoldierRushEnterIdle(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc02_017_801E0FEC);
}

void SoldierRushIdle(StageActor *o) {
    s32 v[3];
    s32 a;
    u8 *t;

    if (o->stateCount == 0 && (o->animFlags & 0x4000)) {
        v[0] = o->pos[0].h.i - o->origin[0];
        v[1] = 0;
        v[2] = o->pos[2].h.i - o->origin[2];
        Square0(v, v);
        if (v[0] + v[2] <= 0x8FFFF && TargetInSight(o, 0x600, 0x24000) != 0) {
            SoldierRushEnterChase(o);
            return;
        }
        t = (u8 *)o + 0x88;
        o->state = 1;
        o->stateCount = 0;
        o->hitState = 0xAA10;
        o->timer = (rand() & 0x1F) + 0x28;
        v[0] = o->pos[0].h.i - o->origin[0];
        v[1] = 0;
        v[2] = o->pos[2].h.i - o->origin[2];
        Square0(v, v);
        if (v[0] + v[2] > 0x8FFFF) {
            o->unkFC = HeadingToPoint((u8 *)o + 4, t);
        } else {
            a = (rand() & 0x3FF) - 0x200;
            if (a < 0) {
                a -= 0x300;
            } else {
                a += 0x300;
            }
            o->unkFC = ((u16)o->model->rot.vy + a) & 0xFFF;
        }
        SetScript(o, &D_sc02_017_801E1134);
    }
}

void SoldierRushEnterChase(StageActor *o) {
    o->state = 3;
    if (o->unk86 & 2) {
        o->stateCount = 1;
        o->timer = 0x28;
        if ((u16)o->param & 0x200) {
            SetScript(o, &D_sc02_017_801E1AFC);
        } else {
            SetScript(o, &D_sc02_017_801E11DC);
        }
        o->workFE = 0;
    } else {
        o->stateCount = 0;
        SetScript(o, &D_sc02_017_801E1264);
        o->timer = 0x19;
        o->unk86 |= 2;
    }
}

void SoldierRushNoticeChase(StageActor *arg0) {
    s32 v[3];
    s32 r;
    s32 a;
    ModelObj *p;
    s32 p2;
    s32 d;
    u8 *t;

    switch (arg0->stateCount) {
    case 0:
        arg0->model->rot.vy += TurnStepToTarget((s32) arg0, 4);
        if (arg0->timer == 0xF) {
            SpawnHeadMarker((s32) arg0, -0x78);
            PlaySoundId(0x6A9, 0);
        }
        if (TickTimer((s32) arg0) != 0) {
            arg0->state = 3;
            if (arg0->unk86 & 2) {
                arg0->stateCount = 1;
                arg0->timer = 0x28;
                if ((u16)arg0->param & 0x200) {
                    SetScript((s32) arg0, (s32) &D_sc02_017_801E1AFC);
                } else {
                    SetScript((s32) arg0, (s32) &D_sc02_017_801E11DC);
                }
                arg0->workFE = 0;
                return;
            }
            arg0->stateCount = 0;
            SetScript((s32) arg0, (s32) &D_sc02_017_801E1264);
            arg0->timer = 0x19;
            arg0->unk86 = (u16) (arg0->unk86 | 2);
        }
        break;
    case 1:
        r = TurnStepToTarget((s32) arg0, 6);
        p = arg0->model;
        p2 = (u16)p->rot.vy + r;
        d = D_sc02_017_801D619C;
        p->rot.vy = p2;
        SetForwardVelocity((s32) arg0, d, p2);
        r = MoveOnGround((s32) arg0);
        if (r & 0x1000) {
            SetReactionStep((s32) arg0, 0x12);
        } else if (r != 0x2000) {
            RestorePrevPos((s32) arg0);
        }
        SoldierRushSeparate((s32) arg0);
        if (--arg0->workFE <= 0) {
            SpawnKind1C((s32) arg0, 0);
            arg0->workFE = 8;
        }
        if ((u16)arg0->param & 0x200) {
            SoldierRushBodyHit((s32) arg0, 0x11);
        }
        v[0] = arg0->pos[0].h.i - arg0->origin[0];
        v[1] = 0;
        v[2] = arg0->pos[2].h.i - arg0->origin[2];
        Square0(v, v);
        t = (u8 *)arg0 + 0x88;
        if (v[0] + v[2] > 0x8FFFF || DistSqToTarget((s32) arg0) > 0x24000) {
            arg0->state = 1;
            arg0->stateCount = 0;
            arg0->hitState = 0xAA10;
            arg0->timer = (rand() & 0x1F) + 0x28;
            v[0] = arg0->pos[0].h.i - arg0->origin[0];
            v[1] = 0;
            v[2] = arg0->pos[2].h.i - arg0->origin[2];
            Square0(v, v);
            if (v[0] + v[2] > 0x8FFFF) {
                arg0->unkFC = HeadingToPoint((u8 *)arg0 + 4, t);
            } else {
                a = (rand() & 0x3FF) - 0x200;
                if (a < 0) {
                    a -= 0x300;
                } else {
                    a += 0x300;
                }
                arg0->unkFC = ((u16)arg0->model->rot.vy + a) & 0xFFF;
            }
            SetScript((s32) arg0, (s32) &D_sc02_017_801E1134);
        }
        if (!((u16)arg0->param & 0x100)) {
            if (TargetInSight((s32) arg0, 0x400, 0x1000) != 0) {
                if (!((u16)arg0->param & 0xF00)) {
                    SoldierRushStartStrike((s32) arg0);
                } else {
                    SoldierRushStartRush((s32) arg0);
                }
            }
        } else if (TargetInSight((s32) arg0, 0x400, 0x40000) != 0) {
            SoldierRushStartThrowOrReload((s32) arg0);
        }
        break;
    }
}

s32 SoldierRushStartStrike(StageActor *arg0) {
    return SoldierRushSetAttack(arg0, 0, 0x14, (s32) &D_sc02_017_801E1334);
}

void SoldierRushStartRush(StageActor *arg0) {
    SoldierRushSetAttack(arg0, 3, 0x28, (s32) &D_sc02_017_801E1C4C);
    D_sc02_017_801EFA78 = D_sc02_017_801D619C;
    PlaySoundId(0x660, 0);
}

void SoldierRushStartThrowOrReload(StageActor *arg0) {
    if (arg0->work100 == 0) {
        SoldierRushEnterReload(arg0);
    } else {
        SoldierRushSetAttack(arg0, 5, 0x1E, (s32) &D_sc02_017_801E190C);
    }
}

s32 SoldierRushEnterReload(StageActor *arg0, s32 arg1) {
    arg0->state = 8;
    return SetScript(arg0, (s32) &D_sc02_017_801E1A04);
}

s32 SoldierRushSetAttack(StageActor *arg0, s32 arg1, s32 arg2, AnimEntry *arg3) {
    s32 temp_v0;

    arg0->stateCount = (s16) arg1;
    arg0->state = 4;
    temp_v0 = SetScript(arg0, arg3);
    arg0->timer = arg2;
    return temp_v0;
}

s32 SoldierRushBodyHit(StageActor *arg0, s32 arg1) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc02_017_801D61B0, (s32) (&D_sc02_017_801D61B0 + 8), arg1);
}

void SoldierRushAttack(StageActor *arg0) {
    s32 flags;
    s32 go;

    switch (arg0->stateCount) {
    case 0:
        if (arg0->timer == 7) {
            ActorSegmentDamagesPlayer(arg0, &D_sc02_017_801D61B0, &D_sc02_017_801D61B0 + 8, 0xB);
        }
        break;
    case 1:
        arg0->model->rot.vy += TurnStepToTarget(arg0, 6);
        break;
    case 2:
        if (arg0->timer == 10) {
            ActorSegmentDamagesPlayer(arg0, &D_sc02_017_801D61B0, &D_sc02_017_801D61B0 + 8, 0xB);
        }
        break;
    case 3:
        if (arg0->timer % 10 == 0) {
            D_sc02_017_801EFA78 += 0x10000;
        }
        SetForwardVelocity(arg0, D_sc02_017_801EFA78);
        flags = MoveOnGround(arg0);
        if (flags & 0x1000) {
            SetReactionStep(arg0, 0x12);
            go = 0;
        } else {
            if (flags != 0x2000) {
                RestorePrevPos(arg0);
            }
            go = 1;
        }
        SoldierRushSeparate(arg0);
        ActorSegmentDamagesPlayer(arg0, &D_sc02_017_801D61B0, &D_sc02_017_801D61B0 + 8, 0x11);
        if (--arg0->workFE <= 0) {
            SpawnKind1C(arg0, 0);
            arg0->workFE = -(D_sc02_017_801EFA78 / 0x10000);
        }
        if (go == 1) {
            arg0->state = 2;
            arg0->stateCount = 0;
            SetScript(arg0, &D_sc02_017_801E0FEC);
        }
        break;
    case 4:
        break;
    case 5:
        arg0->model->rot.vy += TurnStepToTarget(arg0, 6);
        if (arg0->timer == 0xC) {
            SoldierRushThrow(arg0);
        }
        break;
    }
    if (TickTimer(arg0) != 0) {
        switch (arg0->stateCount) {
        case 0:
            if (TargetInSight(arg0, 0x400, 0x4000) != 0) {
                arg0->stateCount++;
                SetScript(arg0, &D_sc02_017_801E0F44);
                arg0->timer = 0xA;
                break;
            }
            arg0->state = 2;
            arg0->stateCount = 0;
            SetScript(arg0, &D_sc02_017_801E0FEC);
            break;
        case 1:
            arg0->stateCount = 2;
            arg0->timer = 0x18;
            SetScript(arg0, &D_sc02_017_801E13FC);
            break;
        case 2:
        case 4:
            arg0->state = 2;
            arg0->stateCount = 0;
            SetScript(arg0, &D_sc02_017_801E0FEC);
            break;
        case 3:
            arg0->timer = 0xA;
            arg0->stateCount++;
            break;
        case 5:
            if (--arg0->work100 == 0) {
                arg0->state = 8;
                SetScript(arg0, &D_sc02_017_801E1A04);
            } else {
                arg0->timer = 0x1E;
            }
            break;
        }
    }
}

void SoldierRushAmbushLeap(StageActor *o) {
    s32 *p;

    p = (s32 *) &D_sc02_017_801D61C4;
    if (!((u16)o->param & 0x2000)) {
        p += 3;
    }
    o->state = 7;
    if ((u16)o->param & 0x200) {
        SetScript(o, &D_sc02_017_801E1AFC);
    } else {
        SetScript(o, p[0]);
    }
    StopMotion(o);
    SetForwardVelocity(o, p[1]);
    o->timer = p[2];
}

void SoldierRushLeapMove(StageActor *o) {
    s16 t;

    MoveObject(o);
    if ((u16)o->param & 0x2000) {
        t = o->workFE - 1;
        o->workFE = t;
        if (t <= 0) {
            SpawnKind1C(o, 0);
            o->workFE = 8;
        }
        if ((u16)o->param & 0x200) {
            ActorSegmentDamagesPlayer(o, &D_sc02_017_801D61B0, &D_sc02_017_801D61B0 + 8, 0x11);
        }
    }
    if (TickTimer(o) != 0) {
        o->unk86 |= 2;
        o->state = 3;
        if (o->unk86 & 2) {
            o->stateCount = 1;
            o->timer = 0x28;
            if ((u16)o->param & 0x200) {
                SetScript(o, &D_sc02_017_801E1AFC);
            } else {
                SetScript(o, &D_sc02_017_801E11DC);
            }
            o->workFE = 0;
        } else {
            o->stateCount = 0;
            SetScript(o, &D_sc02_017_801E1264);
            o->timer = 0x19;
            o->unk86 |= 2;
        }
    }
}

void SoldierRushThrow(StageActor *o) {
    SpawnDef d;
    V4 m;
    V4 r;
    s16 *q;

    q = &D_sc02_017_801D61DC;
    func_sc02_017_80189354(o, q);
    m.x = *q << 8;
    m.y = D_sc02_017_801D61DE << 8;
    m.z = D_sc02_017_801D61E0 << 8;
    ApplyMatrixLV((u8 *)o->model + 0x34, &m, &r);
    r.x += o->pos[0].h.i << 8;
    r.y += o->pos[1].h.i << 8;
    r.z += o->pos[2].h.i << 8;
    d.x = r.x / 256;
    d.y = r.y / 256;
    d.z = r.z / 256;
    d.kind = 0x20;
    d.unk8 = 3;
    d.flags = 0;
    d.unk10 = 0;
    d.unkE = 0;
    SpawnActorFromDef(&d, o);
}

void SoldierRushDropIn(StageActor *o) {
    SV8 sv;
    s32 v[3];
    s32 s;
    ModelObj *p;

    switch (o->stateCount) {
    case 0:
        sv.x = g_PlayerX;
        sv.z = D_80126B66;
        v[0] = o->pos[0].h.i - sv.x;
        v[1] = 0;
        v[2] = o->pos[2].h.i - sv.z;
        Square0(v, v);
        if (v[0] + v[2] > 0x10000) {
            break;
        }
        if (IsOnScreen(o, 0xA000C8) != 0) {
            break;
        }
        o->stateCount++;
        StopWithGravity(o);
        o->model->unk04 &= 0x7FFFFFFF;
        SpawnShadow(o);
        break;
    case 1:
        if (!(MoveCollide(o) & 0x2000)) {
            break;
        }
        SpawnKind1C(o, 1);
        o->stateCount++;
        o->model->flags |= 0x10;
        o->timer = 0x10;
    case 2:
        s = rsin((o->timer << 7) & 0x780);
        p = o->model;
        p->scale.vx = p->scale.vz = ((s << 9) >> 12) + 0x1000;
        o->model->scale.vy = 0x1000 - ((s << 10) >> 12);
        if (TickTimer(o) != 0) {
            o->state = 3;
            if (o->unk86 & 2) {
                o->stateCount = 1;
                o->timer = 0x28;
                if ((u16)o->param & 0x200) {
                    SetScript(o, &D_sc02_017_801E1AFC);
                } else {
                    SetScript(o, &D_sc02_017_801E11DC);
                }
                o->workFE = 0;
            } else {
                o->stateCount = 0;
                SetScript(o, &D_sc02_017_801E1264);
                o->timer = 0x19;
                o->unk86 |= 2;
            }
            o->model->flags &= ~0x10;
        }
        break;
    }
}

void SoldierRushInit(StageActor *o) {
    u16 f;
    s32 v[3];
    s32 a;
    u8 *t;

    if (SetupActor(o, &D_sc02_017_801D60BC[((u16)o->param & 0xF00) >> 8]) == 0) {
        return;
    }
    o->reactive = 1;
    o->reactMask = -1;
    o->react = 0;
    o->params = &D_sc02_017_801D6158;
    f = (u16)o->param;
    if (f & 0x6000) {
        o->state = 6;
        SetScript(o, &D_sc02_017_801E0FEC);
    } else if (f & 1) {
        o->state = 0xF;
        o->model->unk04 |= 0x80000000;
        return;
    } else if (f & 0x100) {
        o->state = 9;
    } else {
        t = (u8 *)o + 0x88;
        o->state = 1;
        o->stateCount = 0;
        o->hitState = 0xAA10;
        o->timer = (rand() & 0x1F) + 0x28;
        v[0] = o->pos[0].h.i - o->origin[0];
        v[1] = 0;
        v[2] = o->pos[2].h.i - o->origin[2];
        Square0(v, v);
        if (v[0] + v[2] > 0x8FFFF) {
            o->unkFC = HeadingToPoint((u8 *)o + 4, t);
        } else {
            a = (rand() & 0x3FF) - 0x200;
            if (a < 0) {
                a -= 0x300;
            } else {
                a += 0x300;
            }
            o->unkFC = ((u16)o->model->rot.vy + a) & 0xFFF;
        }
        SetScript(o, &D_sc02_017_801E1134);
    }
    SpawnShadow(o);
}

void SoldierRushMain(StageActor *arg0) {
    D_sc02_017_801D61E4[arg0->state]();
    if (IsActorFar((s32) arg0) != 0) {
        arg0->work100 = 1;
        DespawnActor((s32) arg0);
    }
}

void SoldierRushReload(StageActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->work100 = 3;
        if (TargetInSight((s32) arg0, 0x400, 0x40000) != 0) {
            SoldierRushSetAttack((s32) arg0, 5, 0x1E, (s32) &D_sc02_017_801E190C);
            return;
        }
        arg0->state = 2;
        arg0->stateCount = 0;
        SetScript((s32) arg0, (s32) &D_sc02_017_801E0FEC);
    }
}

void SoldierRushThrowerEnterWait(StageActor *arg0) {
    arg0->state = 0xA;
    SetScript((s32) arg0, (s32) &D_sc02_017_801E0FEC);
}

void SoldierRushThrowerWait(StageActor *o) {
    if (o->work100 == 0) {
        o->state = 0xB;
    } else if (TargetInSight(o, 0x400, 0x40000) != 0) {
        o->state = 0xD;
    }
}

void SoldierRushThrowerEnterReload(StageActor *arg0) {
    arg0->state = 0xC;
    SetScript((s32) arg0, (s32) &D_sc02_017_801E1A04);
}

void SoldierRushThrowerReload(StageActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->state = 9;
        arg0->work100 = 3;
    }
}

void SoldierRushThrowerEnterThrow(StageActor *arg0) {
    arg0->state = 0xE;
    SetScript((s32) arg0, (s32) &D_sc02_017_801E190C);
    arg0->timer = 0x1E;
}

void SoldierRushThrowerThrow(StageActor *o) {
    o->model->rot.vy += TurnStepToTarget(o, 6);
    if (o->timer == 0xC) {
        SoldierRushThrow(o);
    }
    if (TickTimer(o) != 0) {
        if (--o->work100 == 0) {
            o->state = 0xB;
        } else {
            o->timer = 0x1E;
        }
    }
}

void SoldierRushHide(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_a0;
    ModelObj *temp_v1;

    SetScript(arg0, (s32) &D_sc02_017_801E0F44, arg2);
    temp_a0 = arg0->model;
    arg0->state = 0x10;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
    temp_v1 = arg0->model;
    arg0->stateCount = 0;
    temp_v1->scale.vz = 0x1000;
    temp_v1->scale.vy = 0x1000;
    temp_v1->scale.vx = 0x1000;
}

void SoldierRushHitFall(StageActor *arg0) {
    s32 temp_v0;

    if (arg0->pos[1].h.i >= 0x10) {
        SoldierRushDefeat();
        return;
    }
    temp_v0 = MoveCollidePassable((s32) arg0);
    if (temp_v0 & 0x2000) {
        if (temp_v0 & 0x1000) {
            SetReactionStep((s32) arg0, 0x12);
            return;
        }
        SoldierRushStartRoam((s32) arg0);
    }
}

void SoldierRushHitRecover(StageActor *arg0) {
    MoveCollidePassable(arg0);
    if (arg0->animFlags & 0x4000) {
        SoldierRushStartRoam(arg0);
    }
}

void SoldierRushAmbushWait(StageActor *arg0) {
    if (DistSqToTarget(arg0) < D_sc02_017_801D61C0) {
        SoldierRushAmbushLeap(arg0);
    }
}

void ThrownShotInit(StageActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    if ((arg0->model = AllocActorModel(arg0)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(arg0->model, &D_sc02_017_801E1F04);
    PlaySoundId(!((u16)arg0->param & 0x1000) ? 0x43A : 0x6D6, 0);
    SetScript(arg0, &D_sc02_017_801E1CDC);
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
    D_sc02_017_801E1D78[arg0->state]();
}

void ShotPieceMain(StageActor *arg0) {
    D_sc02_017_801E1D8C[arg0->state]();
}

void ThrownShotFly(StageActor *arg0) {
    s32 temp_v0;

    SetLocalVelocity(arg0, (s32) &D_sc02_017_801E1D64);
    if (MoveCollidePassable(arg0) != 0) {
        SpawnEffect(6, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ 0, /* extra? */ 0);
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            AF(temp_v0, s16, 0x34) = 0x2000;
        }
        goto block_7;
    }
    if ((ActorSegmentDamagesPlayer(arg0, (s32) &D_sc02_017_801E1D70, (s32) &D_800D3918, 0x19) != 0) || ((arg0->param != 2) && (g_PlayerAction != 0)) || (TickTimer(arg0) != 0)) {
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
        SetLocalVelocity(arg0, &D_sc02_017_801E1D80);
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
    InitModel(temp_v0, (s32) &D_sc02_017_801E2034);
    arg0->state = 1;
    arg0->stateCount = 0;
}

void HerbPlantFinish(StageActor *arg0) {
    DespawnActor(arg0);
}

void HerbPlantHit(StageActor *arg0) {
    s16 v[3];
    u16 t;

    t = arg0->hitCode;
    if (t == 0x23) {
        arg0->workFE = 1;
        PlaySoundId(0xAA1, 0);
    } else if (t == 0x24) {
        v[0] = 2;
        v[1] = 0xF;
        v[2] = -2;
        SpawnBurn((s32) arg0, v, 0xD);
    }
}

void HerbPlantRecoil(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    if (arg0->workFE != 0) {
        temp_v1 = arg0->model;
        temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x40);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy + 0x40);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = (u16) ((u16)temp_v1_3->scale.vz + 0x40);
        temp_a0 = arg0->model;
        if ((s16) (u16)temp_a0->scale.vx >= 0x1800) {
            temp_a0->scale.vz = 0x1800U;
            temp_a0->scale.vy = 0x1800U;
            temp_a0->scale.vx = 0x1800U;
        }
    }
}

void HerbPlantAbsorbStart(StageActor *arg0) {
    arg0->hitState = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    if (arg0->shrinkTimer == 0) {
        arg0->work100 = (u16) (u16)arg0->model->scale.vx;
        return;
    }
    arg0->work102 = (u16) (u16)arg0->model->scale.vx;
}

void HerbPlantAbsorb(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 var_lo;
    s32 var_v0;
    u32 temp_v0;
    ModelObj *temp_a0_2;
    ModelObj *temp_v1;

    temp_a0 = rsin(0x400 - (g_PlayerAbsorbCounter * 8), arg1, arg2, arg3);
    if (arg0->shrinkTimer == 0) {
        var_lo = temp_a0 * arg0->work100;
    } else {
        var_lo = temp_a0 * arg0->work102;
    }
    temp_v1 = arg0->model;
    var_v0 = var_lo;
    if (var_v0 < 0) {
        var_v0 += 0xFFF;
    }
    temp_v0 = (u32) var_v0 >> 0xC;
    temp_v1->scale.vz = (s16) temp_v0;
    temp_v1->scale.vx = (s16) temp_v0;
    temp_a0_2 = arg0->model;
    if (temp_a0_2->scale.vx <= 0) {
        temp_a0_2->scale.vz = 1;
        temp_a0_2->scale.vx = 1;
    }
}

void HerbPlantAbsorbLost(StageActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void HerbPlantAbsorbLostEase(StageActor *arg0) {
    ModelObj *p2;
    ModelObj *p3;
    s32 old;
    s32 d;

    if (TickTimer((s32) arg0) != 0) {
        p2 = arg0->model;
        p2->scale.vx = p2->scale.vz = arg0->work100;
        arg0->hitDamage = 0;
        arg0->hitState |= 1;
        arg0->hitAngle = arg0->model->rot.vy + 0x800;
        arg0->hitCode = 1;
        SetReactionStep((s32) arg0, 1);
    } else {
        p3 = arg0->model;
        old = p3->scale.vx;
        d = (arg0->work100 - old) / 4;
        old += d;
        p3->scale.vx = p3->scale.vz = old;
    }
}

void HerbPlantKnockFlying(StageActor *arg0) {
    if ((arg0->reactBits & 1) && ((s32)arg0->script != &D_sc02_017_801E9CCC)) {
        SetScript((s32) arg0, (s32) &D_sc02_017_801E9CCC);
    }
}

void HerbPlantDefeatStart(StageActor *arg0) {
    s32 var_a0;

    GiveItem(8);
    var_a0 = 0x43F;
    if (arg0->hitCode == 0x1D) {
        var_a0 = 0x440;
    }
    PlaySoundId(var_a0, 0);
}

void HerbPlantEnterAlert(StageActor *arg0) {
    arg0->state = 2;
    SetScript(arg0, (s32) &D_sc02_017_801EA154);
    arg0->timer = 0x14;
}

s32 HerbPlantCheckRange(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    u16 temp_v0_2;

    temp_v0 = DistSqToTarget(arg0);
    if (arg1 >= temp_v0) {
        HerbPlantEnterTurn(arg0);
        return 1;
    }
    temp_v0_2 = AF(arg0, u16, 0xDC) + 1;
    AF(arg0, u16, 0xDC) = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x79) {
        if (arg2 < temp_v0) {
            arg0->state = 1;
            SetScript(arg0, (s32) &D_sc02_017_801EA0AC);
            return 1;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

void HerbPlantEnterTurn(StageActor *arg0) {
    arg0->state = 4;
    SetScript(arg0, (s32) &D_sc02_017_801E9E6C);
    arg0->timer = 0x1E;
    if (arg0->unkFC == 0) {
        arg0->unkFC = 1;
        SpawnHeadMarker(arg0, -0x96);
    }
}

s32 HerbPlantEnterStrike(StageActor *arg0) {
    arg0->state = 5;
    arg0->timer = 0x14;
    return 0x14;
}

void HerbPlantEnterReady(StageActor *arg0) {
    arg0->state = 3;
    SetScript(arg0, &D_sc02_017_801E9CCC);
    arg0->hitState = arg0->init->hitState;
    arg0->hitCode = 0;
    AF(arg0, s16, 0xDC) = 0;
    arg0->timer = 0x3C;
    arg0->workFE = 0;
}

void HerbPlantMain(StageActor *arg0) {
    ModelObj *temp_v1;

    D_sc02_017_801E2130[arg0->state]();
    if (arg0->kind != 0) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        if (IsActorFar((s32) arg0) != 0) {
            DespawnActor((s32) arg0);
        }
    }
}

void HerbPlantCompanionMain_125(StageActor *arg0) {
    D_sc02_017_801E2150[arg0->state]();
}

void ShotMain_126(StageActor *arg0) {
    D_sc02_017_801E2198[arg0->state]();
}

void ShotInit_126(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->state = 1;
    func_8001CA88(arg0->model, (s32) &D_sc02_017_801E2158);
    func_80143994(arg0, 0x1000);
}

void ShotLaunch_126(StageActor *arg0) {
    arg0->state = 2;
    arg0->timer = 0x50;
    arg0->model->rot.vy = (u16)arg0->unkFC;
    UpdateModelZYX(arg0);
    StopMotion(arg0);
    SetForwardVelocity(arg0, -0xE0000);
}

void ShotFly_126(StageActor *arg0) {
    s32 temp_v0;

    if ((MoveCollidePassable(arg0) != 0) || (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc02_017_801E21A4, (s32) &D_800D3918, 0xA) != 0) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
        FreeActor(arg0);
    }
}

void HerbPlantStrike(StageActor *o) {
    SV8 c;
    SpawnDef d;

    if (o->timer == 9) {
        if (ActorSegmentDamagesPlayer(o, &D_sc02_017_801E2118, &D_sc02_017_801E2118 + 8, 10) != 0) {
            g_PlayerHitKind |= 0x800;
        }
        if (o->param & 0x8000) {
            FaceHelper(o, &D_sc02_017_801E2128, &c);
            d.kind = 0x126;
            d.flags = 0;
            d.unkC = 0x7FFF;
            d.x = c.x;
            d.y = c.y;
            d.z = c.z;
            d.unkE = (u16)o->model->rot.vy;
            SpawnActorFromDef(&d, o);
            d.unkE = (u16)o->model->rot.vy + 0x100;
            SpawnActorFromDef(&d, o);
            d.unkE = (u16)o->model->rot.vy - 0x100;
            SpawnActorFromDef(&d, o);
        }
        PlaySoundId(0x43E, 0);
    }
    if (TickTimer(o) != 0) {
        HerbPlantEnterReady(o);
    }
}

void HerbPlantWait(StageActor *arg0) {
    if (arg0->param & 0x8000) {
        if (DistSqToTarget(arg0) <= 0x90000) {
            HerbPlantEnterAlert((s32) arg0);
        }
    } else {
        if (DistSqToTarget(arg0) <= 0x24000) {
            HerbPlantEnterAlert((s32) arg0);
        }
    }
}

void HerbPlantAlert(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        HerbPlantEnterReady(arg0);
    }
}

void HerbPlantReady(StageActor *arg0) {
    if (TickTimer(arg0) == 1) {
        if (arg0->param & 0x8000) {
            HerbPlantCheckRange(arg0, 0x40000, 0xC4000);
        } else {
            HerbPlantCheckRange(arg0, 0x9000, 0x24000);
        }
    }
}

void HerbPlantTurn(StageActor *arg0) {
    s32 v;
    ModelObj *p;

    v = TurnStepToTarget(arg0, 4);
    p = arg0->model;
    p->rot.vy += v;
    if (TickTimer(arg0) != 0) {
        HerbPlantEnterStrike(arg0);
    }
}

void HerbPlantInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, &D_sc02_017_801E205C) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = 0xFFFBFFFD;
        arg0->params = (s32 *)&D_sc02_017_801E2090;
        arg0->reactOpts = 1;
        arg0->model->flags |= 0x10;
        arg0->work100 = (u16)arg0->model->scale.vx;
        temp_v0 = SpawnActorArg(0x125, arg0->param, arg0);
        arg0->link = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn(arg0);
            return;
        }
        arg0->state = 1;
        SetScript(arg0, &D_sc02_017_801EA0AC);
    }
}

void HerbPlantCompanionInit_125(StageActor *arg0) {
    ModelObj *temp_v0;
    u16 t;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_017_801E3C4C);
    t = arg0->parent->id;
    arg0->state = 1;
    arg0->workFE = 0x7FFF;
    arg0->unkFC = t;
}

void HerbPlantCompanionFollow_125(StageActor *o) {
    StageActor *p;
    SV8 c;

    p = o->parent;
    if (o->workFE == 0x7FFF) {
        o->workFE = (u16)o->model->rot.vy;
    }
    if (o->unkFC != (s16)o->parent->id) {
        FreeActor(o);
        return;
    }
    AF(o->model, SV8, 0x10) = AF(p->model, SV8, 0x10);
    if ((u8 *)o->parent->script != &D_sc02_017_801EA2A4) {
        o->model->rot.vy = o->workFE;
        o->pos[0].w = o->parent->pos[0].w;
        o->pos[1].w = o->parent->pos[1].w;
        o->pos[2].w = o->parent->pos[2].w;
    } else {
        FaceHelper(o->parent, &D_sc02_017_801E2148, &c);
        o->pos[0].h.i = c.x;
        o->pos[1].h.i = c.y;
        o->pos[2].h.i = c.z;
    }
    AF(o->model, SV8, 0x18) = AF(p->model, SV8, 0x18);
    o->model->flags |= p->model->flags & 0x10;
    o->model->unk04 = (s32)p->model->unk04;
}

void ChestMain(StageActor *arg0) {
    D_sc02_017_801EAE7C[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc02_017_801EAB6C) != 0) {
        if (!(GetFlag(D_sc02_017_801EABD4[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc02_017_8018A800);
        arg0->state = 1;
    }
}

void ChestAlignLid(StageActor *arg0) {
    arg0->link->model->rot.vy = (s16) (((u16)arg0->model->rot.vy + 0x800) & 0xFFF);
    arg0->state = 2;
}

void ChestIdle(void) {
}

void ChestStartOpen(StageActor *arg0) {
    s32 *var_a1;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = arg0->message;
    if (!(AF(temp_s0, u16, 8) & 0x8000)) {
        if (GetFlag(0x1D) & 0xFF) {
            D_sc02_017_801EADB8 = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc02_017_801EAD1C[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc02_017_801EADA4 = 0;
            SetFlag(D_sc02_017_801EAD1C[AF(temp_s0, u16, 0xC)], 1);
            D_sc02_017_801EADA0 = 2;
        } else {
            D_sc02_017_801EADB8 = AF(temp_s0, s32, 0);
            var_v0 = D_sc02_017_801EAC98[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc02_017_801EADA0 = 0;
            D_sc02_017_801EADA4 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc02_017_801EADCC);
    } else {
        var_a1 = &D_sc02_017_801EAE38;
        *var_a1 = AF(temp_s0, s32, 0);
        RunScript((s32) arg0, (s32) (var_a1 - 7));
    }
    arg0->state = 4;
    arg0->param = (u16) ((u16)arg0->param | 0x8000);
}

void ChestFinishOpen(StageActor *arg0) {
    void *temp_s2;

    temp_s2 = arg0->message;
    if (UpdateScript((s32) arg0) != 0) {
        EndEvent((s32) arg0);
        if (GetFlag(D_sc02_017_801EABD4[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc02_017_801EABD4[AF(temp_s2, u16, 0xA)] == 0x54) {
                SetProgress(0x5A);
                SetFlag(0xEA, 1);
            }
            if ((AF(temp_s2, u16, 8) & 0x4000) && (GetFlag(0x1D) & 0xFF)) {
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

void ChestRemoveMarker(StageActor *arg0) {
    arg0->state = 2;
    FreeActor(arg0->ext0);
}

void func_sc02_017_80188F4C(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc02_017_80188F5C(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc02_017_801EABD4[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
}

void ChestAddMoney(u8 *arg0) {
    AddMoney((s32) &g_Player, (s32) AF(AF(arg0, void *, 0xDC), u16, 0xC));
}

s32 IsItemGetDone_2(void) {
    return GetItemGetResult() == 1;
}

s32 ChestAllFlagsSet(void) {
    s32 i;

    for (i = 0; i < 0x26; i++) {
        if (!(GetFlag(D_sc02_017_801EABD4[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc02_017_801EAEA4[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_017_801EABA0) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc02_017_801EB564);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc02_017_801EB344);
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
        SetScript((s32) arg0, (s32) &D_sc02_017_801EB354);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc02_017_801EB45C);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc02_017_801EB564);
        } else {
            SetScript((s32) arg0, (s32) &D_sc02_017_801EB344);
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
    RotTransSV(&D_sc02_017_801EAE94[0], &a, &f);
    RotTransSV(&D_sc02_017_801EAE94[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

s32 func_sc02_017_80189354(StageActor *arg0, s32 arg1, s32 arg2) {
    D_sc02_017_801EFBC0 = arg1;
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

    if (SetupActor(o, &D_sc02_017_801EB588) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc02_017_8018A800);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc02_017_801EFBC0, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc02_017_801EB5BC++;
    o->ext0 = q;
    if (D_sc02_017_801EB5BC > D_sc02_017_801EFBA0) {
        D_sc02_017_801EB5BC = D_sc02_017_801EFBA0 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc02_017_801EB5BC++;
        o->ext1 = q;
        if (D_sc02_017_801EB5BC > D_sc02_017_801EFBA0) {
            D_sc02_017_801EB5BC = D_sc02_017_801EFBA0 - 9;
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
        t = D_sc02_017_801EB574;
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
            t = D_sc02_017_801EB574;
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
    D_sc02_017_801EB5C0[arg0->state]();
}

void func_sc02_017_801898A4(s32 arg0, s32 arg1, s32 arg2) {
    WMtx m;

    SetIdentityRot(&m);
    func_sc02_017_80189908((s16)arg0, &m);
    ApplyMatrixSV(&m, arg1, arg2);
}

void func_sc02_017_80189908(s32 arg0, WMtx *m) {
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
        return D_sc02_017_801EC008[a];
    }
    if (a - 0x400 < 0x400) {
        return D_sc02_017_801EC008[0x7FF - a];
    }
    if (a - 0x800 < 0x400) {
        return (s16)-D_sc02_017_801EC008[a - 0x800];
    }
    if (a - 0xC00 < 0x400) {
        return (s16)-D_sc02_017_801EC008[0xFFF - a];
    }
}

s32 StageCos(s32 a) {
    if (a >= 0 && a < 0x400) {
        return D_sc02_017_801EC008[0x3FF - a];
    }
    if (a >= 0x400 && a < 0x800) {
        return (s16)-D_sc02_017_801EC008[a - 0x400];
    }
    if (a >= 0x800 && a < 0xC00) {
        return (s16)-D_sc02_017_801EC008[0xBFF - a];
    }
    if (a >= 0xC00 && a < 0x1000) {
        return D_sc02_017_801EC008[a - 0xC00];
    }
}

void BurnMain(StageActor *arg0) {
    D_sc02_017_801ECD34[arg0->state]();
}

void BurnInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    s32 temp_a2;
    u16 x;

    if ((BurnOnParentExists() == 1) || (temp_v0 = AllocActorSprite(), (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc02_017_801ECCE8, 0x214, 0x168);
    temp_v0->unk04 = 0x50000000;
    temp_v0->unk27 = 0x24;
    StartSpriteAnim(temp_v0, (s32) ((u8 *)arg0 + 0xDC), (s32) &D_sc02_017_801ECCF4);
    BurnFollowPart((s32) arg0);
    temp_v0->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_v0->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_v0->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
    temp_v0->unk18[1] = 0x2000;
    temp_v0->unk18[0] = 0x2000;
    temp_v0->unk2C = 0xC010;
    x = arg0->state;
    x++;
    temp_a2 = arg0->parent->id;
    arg0->timer = 0x180;
    arg0->state = x;
    arg0->work10A = temp_a2;
    PlaySoundId(0xAA0, 0, temp_a2);
}

void BurnTick(StageActor *arg0) {
    StageActor *q;
    u8 *o;
    u8 *p;
    s32 t;

    q = arg0->parent;
    if (arg0->work10A == (s16)q->id && q->hp > 0) {
        if (arg0->timer % 48 == 0 && q->react == 0) {
            q->hitDamage = 0xA;
            q->hitState |= 1;
            q->hitAngle = q->model->rot.vy + 0x800;
            q->hitCode = 1;
            q->hitPos[0] = arg0->pos[0].h.i;
            q->hitPos[1] = arg0->pos[1].h.i;
            q->hitPos[2] = arg0->pos[2].h.i;
        }
        if (!(arg0->timer & 7)) {
            o = SpawnPropFrom(arg0, 0x22);
            if (o != 0) {
                AF(o, s16, 6) += (rand() & 0x1F) - 0x10;
                AF(o, s16, 0xE) += (rand() & 0x1F) - 0x10;
                AF(o, s16, 0xA) -= 0x20;
                AF(o, s32, 0x14) = 0xFFFC0000 - ((rand() % 3) << 16);
                t = rand();
                AF(o, s16, 0x34) = ((t % 6144 + 0x1000) & ~0xF) | (rand() & 1);
                AF(AF(o, u8 *, 0x20), u16, 0x2C) = 0xC010;
                AF(AF(o, u8 *, 0x20), s32, 4) |= 0x40000000;
            }
        }
        p = (u8 *)arg0->ext0;
        if (p != 0) {
            StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
            BurnFollowPart(arg0);
            AF(p, s16, 8) = arg0->pos[0].h.i;
            AF(p, s16, 0xA) = arg0->pos[1].h.i;
            AF(p, s16, 0xC) = arg0->pos[2].h.i;
            AF(p, s16, 0x18) += 0x15;
            AF(p, s16, 0x1A) += 0x15;
        }
        if (q->hitCode == 0x23) {
            arg0->state++;
        }
        if (TickTimer(arg0) == 0) {
            return;
        }
    }
    BurnFree(arg0);
}

void BurnFadeOut(StageActor *arg0) {
    u8 *p;
    u8 *o;

    p = (u8 *)arg0->ext0;
    if (p != 0) {
        StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
        BurnFollowPart(arg0);
        AF(p, s16, 8) = arg0->pos[0].h.i;
        AF(p, s16, 0xA) = arg0->pos[1].h.i;
        AF(p, s16, 0xC) = arg0->pos[2].h.i;
        AF(p, s16, 0x18) -= 0x200;
        AF(p, s16, 0x1A) -= 0x200;
        if (AF(p, s16, 0x18) >= 0) {
            if (D_800B99DA % 5 == 0) {
                o = SpawnPropFrom(arg0, 0x22);
                if (o != 0) {
                    AF(o, s16, 6) += (rand() & 0x1F) - 0x10;
                    AF(o, s16, 0xE) += (rand() & 0x1F) - 0x10;
                    AF(o, s16, 0xA) -= 0x20;
                    AF(o, s32, 0x14) = 0xFFFC0000 - ((rand() % 4) << 16);
                    AF(o, s16, 0x34) = rand() % 6144 + 0x2000;
                    AF(AF(o, u8 *, 0x20), u16, 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    BurnFree(arg0);
}

s32 BurnOnParentExists(u8 *p) {
    u8 *o;
    s32 i;

    for (o = (u8 *) &g_Actors, i = 0; i < 0x60; i++, o += 0x10C) {
        if (AF(o, u16, 0) == 0x35C && AF(p, s32, 0x64) == AF(o, s32, 0x64) && p != o) {
            return 1;
        }
    }
    return 0;
}

void BurnFollowPart(StageActor *o) {
    SMtx m;
    SV8 c;
    StageActor *p;

    p = o->parent;
    if ((s16)p->id == o->work10A) {
        GetPartWorldMatrix(p, o->unkFC, &m);
        LocalToWorld(&m, (u8 *)o + 0x88, &c);
        o->pos[0].h.i = c.x;
        o->pos[1].h.i = c.y;
        o->pos[2].h.i = c.z;
    }
}

void BurnFree(StageActor *arg0) {
    s32 temp_a0;

    temp_a0 = (s32)arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x38);
    }
    FreeActor(arg0);
}

void SpawnBurn(StageActor *o, s16 *v, s32 arg2) {
    SpawnDef d;

    d.x = v[0];
    d.y = v[1];
    d.z = v[2];
    d.kind = 0x35C;
    d.flags = 0;
    d.unk8 = 0;
    d.unkE = arg2;
    d.unk10 = 0;
    d.unkC = 0x7FFF;
    SpawnActorFromDef(&d, o);
}
