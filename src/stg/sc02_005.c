#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "actor_kinds.h"
extern s32 BossPushBackEnterFinale();
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

typedef struct { s16 x, y, z, pad; } SV8;
typedef struct { s16 v[6]; } S12;
extern void (*D_sc02_005_80194320[])();
extern void StageCameraDispatch();
extern void (*D_sc02_005_80194328[])();
extern void StageCameraOrbit();
extern s32 StageCameraMode_1();
extern u8 D_sc02_005_801E4C50;
extern void (*D_sc02_005_8019439C[])();
extern void StartPlayerAction();
void RootrickTalkActionMain(Player *arg0);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc02_005_801943A4[])();
extern void (*D_sc02_005_80194454[])();
void RoomEntryActionMain(u8 *arg0);
extern void (*D_sc02_005_80194464[])();
void RoomExitActionMain(u8 *arg0);
extern void EndPlayerActionOf();
extern void (*D_sc02_005_80194470[])();
extern void (*D_sc02_005_801944E8[])();
void EventIntroActionMain(Player *arg0);
extern void (*D_sc02_005_8019452C[])();
void SteamKnightEndingActionMain_1(Player *arg0);
extern void (*D_sc02_005_80194544[])();
void IntroWalkActionMain(Player *arg0);
extern void (*D_sc02_005_8019455C[])();
void SteamKnightEndingActionMain_2(Player *arg0);
extern void (*D_sc02_005_8019458C[])();
void SteamKnightEndingActionMain_3(Player *arg0);
extern void (*D_sc02_005_80196320[])();
extern void (*D_sc02_005_801963E8[])();
extern void (*D_sc02_005_80196470[])();
extern s32 SteamKnightBodyFaceFront();
extern void SteamKnightLeapStompCrouch();
extern void (*D_sc02_005_801964BC[])();
extern void (*D_sc02_005_801964FC[])();
extern void (*D_sc02_005_801965B0[])();
extern void (*D_sc02_005_801965C0[])();
extern void (*D_sc02_005_801965D4[])();
extern void (*D_sc02_005_8019660C[])();
extern void (*D_sc02_005_801966A0[])();
extern void (*D_sc02_005_801966B8[])();
extern void (*D_sc02_005_80196760[])();
extern void (*D_sc02_005_801967C4[])();
extern void (*D_sc02_005_801967CC[])();
extern void (*D_sc02_005_80196814[])();
extern void (*D_sc02_005_80196868[])();
extern void (*D_sc02_005_801968F4[])();
extern void (*D_sc02_005_80196B80[])();
extern void (*D_sc02_005_80196B8C[])();
extern void (*D_sc02_005_80196B98[])();
extern void (*D_sc02_005_80196BA0[])();
extern void (*D_sc02_005_80196BB0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void FreeActor();
extern void (*D_sc02_005_80196C9C[])();
extern void (*D_sc02_005_80196CB0[])();
extern void (*D_sc02_005_80196CC0[])();
extern void (*D_sc02_005_80196CD4[])();
extern void (*D_sc02_005_80196CDC[])();
extern void (*D_sc02_005_80196CE8[])();
extern void (*D_sc02_005_80196CF4[])();
extern void (*D_sc02_005_80196CFC[])();
extern void (*D_sc02_005_80196EA4[])();
extern s32 BossNameFxDrawQuads();
extern void (*D_sc02_005_80196F00[])();

extern void SteamKnightLeapStompClearSolid();

extern s32 PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern s32 GetMessageAnswer();
extern void CloseMessage();
extern void ResumeHopAbility();
extern void HudShow();
extern s32 TickTimer();
extern void SteamKnightLeapStompDrop();
extern s32 SteamKnightFinaleEnd();
extern s32 SetState();
extern s32 ThrowableEnterIdle();
extern s32 StepSpriteAnim();
extern void FreeProp();

extern s32 SpawnGaugeFromDef();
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
extern void MoveProp();

void SpawnBossGaugeDefault(s32 arg0, s32 arg1) {
    SpawnGaugeFromDef(arg0, arg1, 0xC, 0);
}

void SpawnBossGaugeStyle(s32 arg0, s32 arg1, s16 arg2) {
    SpawnGaugeFromDef(arg0, arg1, (s32) arg2, 0);
}

void SpawnBossGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SpawnGaugeFromDef(arg0, arg1, (s32) (s16) arg2, (s32) (s16) arg3);
}

extern s32 DefeatFlashClearScale();
extern u8 D_sc02_005_801E491C;
extern void CircleShapeShiftColor();
extern void SetShapeCircle();
extern u8 D_sc02_005_8019AA5C;
extern u8 D_sc02_005_801D91D4;
extern s32 RelocateMeshPatch();
extern u8 D_sc02_005_801DA5FC;
extern u8 D_sc02_005_801DB658;
extern u8 D_sc02_005_801DC180;
extern u8 D_sc02_005_801DCD04;
extern u8 D_sc02_005_801DD2D4;
extern u8 D_sc02_005_801DDD30;
extern u8 D_sc02_005_801DE674;
extern u8 D_sc02_005_801DF3B4;
extern s32 ApplyMeshPatches();
extern void FreeEffect();
extern s32 ShowBossNameSC2005();
extern s32 SpawnEffectOn();
extern s32 FindEffectByKind();
extern void PushAwayReactionStep_1();
extern void NextObjState();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();

extern u8 D_80126FA8;
extern void SetCameraUpdateOf();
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
extern s32 SelectCamera();
extern void SelectMainCamera();
extern u8 D_801274E8;
extern void StageCameraSetBossDistance();
extern void ClearWalkCount();
extern u8 D_800D5A34;
extern s32 AutoWalkFrames();
extern s32 func_800CF854();
extern void SetPlayerMotion();
extern s32 OpenMessage();
extern s32 D_801270C8;
extern s32 RootrickTalkSay_4();
extern s32 D_80126CF0;
extern u8 D_80126D6C;
extern u8 D_sc02_005_8019718C;
extern u8 D_sc02_005_801943B0;
extern u8 D_sc02_005_8019727C;
extern void RootrickTalkCamera_10();
extern s32 RootrickTalkSay_11();
extern u8 D_sc02_005_801972DC;
extern void RootrickTalkCamera_8();
extern s32 EaseAngleStep();
extern u8 D_sc02_005_80197540;
extern u8 D_800D5C6C;
extern u8 D_sc02_005_80197570;
extern u8 D_sc02_005_801975AC;
extern s32 GetStreamState();
extern s32 RequestBgmPack();
extern s32 RootrickTalkCamera_25();
extern void RoomCameraInit_1();
extern s16 D_800B9AAC;
extern void EnableAreaKeep();
extern s32 SetPlayerAction();
extern void DisableAreaKeep();
extern s32 g_CameraDist;
extern s16 g_CameraAngle;
extern s16 D_80126962;
extern s16 D_sc02_005_80194556;
extern s32 FindActorByKindAny();
extern void SteamKnightEndingCamera_2_6();
extern s16 g_CameraOfs;
extern void SteamKnightEndingCameraRestore();
extern void SteamKnightEndingFindArm();
extern void StartSteamKnightEndingAction_3();
extern u8 D_sc02_005_80197628;
extern void SteamKnightEndingCamera_3_2();
extern u8 D_800D5C00;
extern u8 D_800D6004;
extern u8 D_sc02_005_80194370;
extern s32 SteamKnightEndingPitchStep();
extern void func_800D1724();
extern void StopWithGravity();
extern void SetCameraTrackBoss();
extern s32 SteamKnightChooseAction();
extern s32 SteamKnightStartBurstCycle();
extern u8 D_sc02_005_80191060;
extern s32 MoveOnGround();
extern void StartCameraShake();
extern s32 SteamKnightCheckPlayerOnTop();
extern void SteamKnightHideAll();
extern void SteamKnightPlayAnim();
extern s32 StopMotion();
extern s32 SteamKnightMarkAnimDone();
extern void SteamKnightFinaleLandSmoke();
extern u8 D_sc02_005_80196288;
extern s32 SpawnActor();
extern s32 SpawnPropFrom_13();
extern void StartRumbleScript();
extern s32 IncAreaCount();
extern void (*D_sc02_005_801962C0[])();
extern void SteamKnightUpperBodyStep();
extern void BossTakeDamage();
extern void SteamKnightStepBurstCycle();
extern void SteamKnightArmLandDebris();
extern void SteamKnightArmLandSmoke();
extern u8 D_sc02_005_80196414;
extern u16 D_sc02_005_801E43BC;
extern void SteamKnightPartRemoveHitList();
extern void SteamKnightPartFollowNode();
extern u16 D_800B99D8;
extern u16 D_sc02_005_801E4BBC;
extern void (*D_sc02_005_801964A8[])();
extern void PutPlayerOnBox();
extern void SteamKnightPartStompHitPlayer();
extern void SteamKnightPartSpinHitPlayer();
extern void SteamKnightPartRandomFlare();
extern void SteamKnightPartRisingSmoke();
extern void StepAngleToward();
extern u8 D_sc02_005_80196208;
extern void SteamKnightEnterArmAttack();
extern void SteamKnightEnterLeapStomp();
extern void SetStageCameraMode2();
extern void SetStageCameraMode3();
extern void SteamKnightLeapStompJump();
extern s32 MoveCollide();
extern void SteamKnightLeapStompLand();
extern void SteamKnightLeapStompSetRecovery();
extern void SteamKnightLeapStompEndRecovery();
extern void SteamKnightCoreExtend();
extern void (*D_sc02_005_80196250[])();
extern s32 SteamKnightArmDrop();
extern void SteamKnightStartPartSpinner();
extern s32 MoveCollidePassable();
extern s32 SteamKnightIntroLand();
extern void SteamKnightIntroEnd();
extern void (*D_sc02_005_80196274[])();
extern void MoveObject();
extern void SteamKnightFinaleStartDrop();
extern u8 D_sc02_005_8019103C;
extern s32 SteamKnightFinaleLand();
extern void SteamKnightFinaleSmoke();
extern s32 SteamKnightFinaleEnterStep_3();
extern s16 D_sc02_005_801E4398;
extern s32 SteamKnightFinaleSpawnDefeatFlash();
extern u8 D_80062BC0;
extern s32 D_sc02_005_801E43A4;
extern void SteamKnightFinaleEnterStep_6();
extern void (*D_sc02_005_801962A0[])();
extern u8 D_sc02_005_80196184;
extern u8 D_sc02_005_801961E0;
extern s32 D_sc02_005_801E448C;
extern s32 D_sc02_005_801E4490;
extern s32 SetupActor();
extern u8 D_sc02_005_801E44E0;
extern void StepMime();
extern s32 AttachToModelPart();
extern s32 SteamKnightArmEnterLying();
extern s32 D_sc02_005_801E43A0;
extern void SteamKnightPartBreak();
extern void SteamKnightPartDetach();
extern void SteamKnightPartBrokenSmoke();
extern void SteamKnightPartTumbleSmoke();
extern s32 SteamKnightPartEnterSettled();
extern s32 SteamKnightLeapStompEnd();
extern s32 SpawnShadowSized();
extern void SteamKnightDebrisLaunch();
extern s32 SpawnPropFrom();
extern s32 SpawnProp();
extern s32 SteamKnightSpawnSmokeAtCorner();
extern void CopyPropPos();
extern s32 D_sc02_005_801E4A58[];
extern void ThrowableGrabSmoke();
extern u8 D_sc02_005_801964D4;
extern void SetModelParts();
extern s32 SpawnActorArg();
extern s8 D_sc02_005_801E44F7;
extern void ThrowableFree();
extern void SteamKnightArmTetherPin();
extern u8 D_sc02_005_801965C8;
extern void InitSpriteKind3();
extern void SteamKnightArmTetherSpritePlace();
extern u8 D_sc02_005_801921F8;
extern void InitSpriteKind2();
extern u8 D_sc02_005_801967D4;
extern void StartImageAnim();
extern void StepImageAnim();
extern u8 D_sc02_005_8019681C;
extern u8 D_sc02_005_80196828;
extern void StartSpriteAnim();
extern u8 D_sc02_005_80196B30;
extern u8 D_sc02_005_80196AE8;
extern s32 SpawnPropFrom_16();
extern s32 SteamKnightSummonRingEnterHold();
extern s32 SteamKnightSummonRingEnd();
extern u8 D_sc02_005_801E4958;
extern u8 D_sc02_005_801F1988;
extern u8 D_sc02_005_801F2138;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModelKind5();
extern void DefeatFlashStartFade();
extern void FreeBossGauge();
extern s32 DefeatFlashEndStep();
extern void DrawFadeWhite();
extern void IntroDustBurst();
s32 IntroRelocateBlock1(void);
extern void StartIntroWalkAction();
s32 IntroApplyBlock9(void);
extern u8 D_sc02_005_80196C14;
extern s16 g_PlayerHitKind;
extern s16 g_PlayerHitDamage;
extern u8 D_sc02_005_801D9044;
extern s32 HitBoxEdgesHitPlayer();
extern void MapPartsTmd();
extern void FreeShadow();
extern u8 D_800D387C;
extern s32 D_sc02_005_801E4C40;

extern s32 D_sc02_005_8019640C[];
extern u8 D_sc02_005_80196448;
extern s32 D_sc02_005_801BB8F4;
extern void InitModel();
extern s32 SteamKnightArmSetRiding();
extern u8 D_sc02_005_80190C0C;
extern s32 D_sc02_005_801964C4[];
extern u8 D_sc02_005_801964DC;
extern s32 D_sc02_005_801BB8F8;
extern u8 D_sc02_005_801966A8;
extern u8 D_sc02_005_801966B0;

extern void SetProgress();
extern void RequestSave();
extern void func_800CFBCC();
extern u8 D_sc02_005_801963D0;
extern s32 D_sc02_005_801D6D94;
extern void BossQueueDamage();
extern void SteamKnightFreePartSpinners();
extern void InitMime();
extern void SteamKnightStopBurstCycle();
extern u8 D_sc02_005_80196DAC;
extern u8 D_sc02_005_80196DD4;
extern void DrawPrimF4Screen();
extern void DrawPrimG4ScreenDithered();

extern s32 g_CameraProj;
extern void SteamKnightShowAll();
extern void SteamKnightSpawnBurst();

extern u8 D_sc02_005_80197300;
void NextEffectState_28(void);
extern void SteamKnightLandSmoke();
extern s32 IsOnGround();
extern s32 SteamKnightEnterStagger();
s32 SteamKnightMoveStep(SteamKnightActor *arg0);
extern s32 SteamKnightClampX();
extern s32 SteamKnightCheckArenaEnd();


void SteamKnightMarkAnimPlaying(SteamKnightActor *arg0);

extern s32 D_sc02_005_801E43CC;
extern s32 D_sc02_005_801E4400;

extern s16 D_80126CB6;

extern u16 D_sc02_005_801E4C52;
extern u16 D_sc02_005_801E4C54;
extern u8 D_sc02_005_801963FC;

extern s32 SteamKnightLeapStompRiseSmoke();
extern void SteamKnightLeapStompHide();
extern s32 D_sc02_005_801E4A84;

extern s32 SteamKnightArmReattach();
extern s32 DropCarriedThrowables();
extern u8 D_sc02_005_801961B8;
extern void *D_sc02_005_801E43DC;
extern void *D_sc02_005_801E43E0;
extern void *D_sc02_005_801E43E4;
extern void *D_sc02_005_801E43E8;
extern void *g_PlayerModel[];


typedef struct { s16 x, y, z, pad; } SV4;

typedef struct { s32 x, y, z, pad; } V4;
extern void ViewToWorld();

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern u16 g_Actors;

typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
extern void ZeroFill();

extern u8 D_sc02_005_801942F0[];
extern s32 SpawnFromDef();

s32 SpawnGaugeFromDef(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    FeS14s s;
    StageActor *r;

    s.a = 0x6B;
    s.x = -0x94;
    s.e = arg2;
    s.y = -0x68;
    s.z = 0;
    s.b = arg3;
    s.c = 0;
    s.f = ((s32 *)&D_sc02_005_801942F0)[(s16) arg2];
    r = SpawnFromDef((s32) &s);
    if (r != 0) {
        r->workD4 = arg0;
        r->workD8 = arg1;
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

void BossGaugeMain(BossGaugeActor *arg0) {
    D_sc02_005_80194320[arg0->state]();
}

typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QuadW;
typedef struct { SV8 p[4]; s16 uv[8]; s32 col; s32 code; u8 flag; u8 pad[7]; } Q40;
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
typedef struct { CV a; CV b; u8 pad[0x38]; } E40;
typedef struct { u8 b[4]; } B4;
extern s16 D_sc02_005_801942EC; extern s16 D_sc02_005_801942E0; extern s16 D_sc02_005_801942D4; extern u8 D_sc02_005_801E42D0; extern u8 *AllocActorSprite(); extern void SjisToGlyphs(); extern void InitTextSprite(); extern s16 D_sc02_005_801E42F8; extern s16 D_sc02_005_801E4308; extern s16 D_sc02_005_801E4302; extern s16 D_sc02_005_801E42FA; extern s16 D_sc02_005_801E4312; extern s16 D_sc02_005_801E430A; extern s16 D_sc02_005_801E4336; extern s16 D_sc02_005_801E432E; extern s16 D_sc02_005_801E4346; extern s16 D_sc02_005_801E433E; extern s16 D_sc02_005_801E4360; extern s16 D_sc02_005_801E4370; extern s16 D_sc02_005_801E436A; extern s16 D_sc02_005_801E4362; extern s16 D_sc02_005_801E437A; extern s16 D_sc02_005_801E4372; extern s16 D_sc02_005_801E4364; extern s16 D_sc02_005_801E4330; extern s16 D_sc02_005_801E42FC; extern u8 D_sc02_005_801E4320; extern u8 D_sc02_005_801E4318; extern u8 D_sc02_005_801E4324; extern u8 D_sc02_005_801E431C; extern u8 D_sc02_005_801E4321; extern u8 D_sc02_005_801E4319; extern u8 D_sc02_005_801E4326; extern u8 D_sc02_005_801E4322; extern u8 D_sc02_005_801E431E; extern u8 D_sc02_005_801E431A; extern u8 D_sc02_005_801E4354; extern u8 D_sc02_005_801E434C; extern u8 D_sc02_005_801E4355; extern u8 D_sc02_005_801E434D; extern u8 D_sc02_005_801E4359; extern u8 D_sc02_005_801E4351; extern u8 D_sc02_005_801E438C; extern u8 D_sc02_005_801E4388; extern u8 D_sc02_005_801E4384; extern u8 D_sc02_005_801E4380; extern u8 D_sc02_005_801E438D; extern u8 D_sc02_005_801E4389; extern u8 D_sc02_005_801E4385; extern u8 D_sc02_005_801E4381; extern u8 D_sc02_005_801E438E; extern u8 D_sc02_005_801E438A; extern u8 D_sc02_005_801E4386; extern u8 D_sc02_005_801E4382; extern u8 D_sc02_005_801E435A; extern u8 D_sc02_005_801E4356; extern u8 D_sc02_005_801E4352; extern u8 D_sc02_005_801E434E; extern s32 D_sc02_005_801E435C; extern s32 D_sc02_005_801E4328; extern s32 D_sc02_005_801E4390;
extern s32 AllocSprite16To3E();
extern XY D_sc02_005_80196D30[];
extern u8 D_sc02_005_80196D5C[];
extern B4 D_sc02_005_80196D68[];
extern u8 D_sc02_005_80196D94;
extern B4 D_sc02_005_80196E94, D_sc02_005_80196E90, D_sc02_005_80196E60, D_sc02_005_80196E5C, D_sc02_005_80196E2C, D_sc02_005_80196E28, D_sc02_005_80196DF8, D_sc02_005_80196DF4, D_sc02_005_80196DCC;
extern void InitSpriteKind0();

void BossGaugeInit(BossGaugeActor *o) {
    SpriteRec *m;
    s16 x1;
    s16 y1;
    s16 y2;
    s16 x2;
    s16 y;
    D_sc02_005_801942EC = 0;
    D_sc02_005_801942E0 = 0;
    D_sc02_005_801942D4 = 0;
    if (AF(o, u8 *, 0xD0) == 0) {
        m = AllocActorSprite();
        if (m == 0) return;
        SjisToGlyphs(o->message, &D_sc02_005_801E42D0);
        InitTextSprite(m, &D_sc02_005_801E42D0);
        m->unk08[0] = o->pos[0].h.i + 6;
        m->unk08[1] = o->pos[1].h.i + 9;
        m->unk2C = 3;
        m->unk27 = 1;
        o->ext1 = m;
    }
    x1 = o->pos[0].h.i;
    D_sc02_005_801E42F8 = x1;
    D_sc02_005_801E4308 = x1 - 4;
    y1 = AF(o, s16, 0xA);
    D_sc02_005_801E42FA = D_sc02_005_801E4302 = y1;
    D_sc02_005_801E430A = D_sc02_005_801E4312 = y1 + 7;
    y2 = AF(o, s16, 0xA);
    D_sc02_005_801E432E = D_sc02_005_801E4336 = y2;
    D_sc02_005_801E433E = D_sc02_005_801E4346 = y2 + 7;
    x2 = AF(o, s16, 6);
    D_sc02_005_801E4360 = x2 + 2;
    D_sc02_005_801E4370 = x2 - 2;
    y = AF(o, s16, 0xA);
    D_sc02_005_801E4318 = D_sc02_005_801E4320 = 0xFF;
    D_sc02_005_801E431C = D_sc02_005_801E4324 = 0xFF;
    D_sc02_005_801E4319 = D_sc02_005_801E4321 = 0;
    D_sc02_005_801E4322 = D_sc02_005_801E4326 = 0;
    D_sc02_005_801E431A = D_sc02_005_801E431E = 0;
    D_sc02_005_801E434C = D_sc02_005_801E4354 = 0xFF;
    D_sc02_005_801E4362 = D_sc02_005_801E436A = y + 4;
    D_sc02_005_801E4372 = D_sc02_005_801E437A = y + 0xB;
    D_sc02_005_801E434D = D_sc02_005_801E4355 = 0xFF;
    D_sc02_005_801E4351 = D_sc02_005_801E4359 = 0xFF;
    D_sc02_005_801E4380 = D_sc02_005_801E4384 = D_sc02_005_801E4388 = D_sc02_005_801E438C = 0x40;
    D_sc02_005_801E4381 = D_sc02_005_801E4385 = D_sc02_005_801E4389 = D_sc02_005_801E438D = 0x40;
    D_sc02_005_801E4382 = D_sc02_005_801E4386 = D_sc02_005_801E438A = D_sc02_005_801E438E = 0x40;
    D_sc02_005_801E434E = D_sc02_005_801E4352 = D_sc02_005_801E4356 = D_sc02_005_801E435A = 0;
    D_sc02_005_801E42FC = D_sc02_005_801E4330 = 2;
    D_sc02_005_801E4364 = 4;
    D_sc02_005_801E4328 = D_sc02_005_801E435C = 0;
    D_sc02_005_801E4390 = 0x60000000;
    if (AF(o, s16, 0x70) == 0) o->param = 0x100;
    D_sc02_005_801942EC = 2;
    AF(o, s16, 2)++;
}

extern s32 SegmentHitsPlayer();
extern s32 ActorSegmentHitsPlayer();
extern void SetRotMatrix();
extern void SetTransMatrix();
extern void RotTransSV();
extern u16 D_800B99DC;
extern void RotMatrix();
extern void ApplyMatrixLV();
extern SV8 D_sc02_005_801E2F00;
extern u8 D_sc02_005_80196870[];
extern s32 AllocSpriteInRange();
extern void InitSpriteKind6();
extern u8 D_sc02_005_801F12E8;
extern u8 D_sc02_005_801D3230;
extern s16 D_sc02_005_801D323A;
extern B4 D_sc02_005_801E44A0;
extern B4 D_sc02_005_801E44A4;
extern B4 D_sc02_005_801E2E70;
extern B4 D_sc02_005_801E2E74;
extern s32 EaseValueFrac();
extern s32 D_8011506C;
extern s32 D_80115070;
extern s32 D_80115074;
extern s32 D_80115078;
extern s32 D_8011507C;
extern s32 D_80115080;
extern s32 D_80114F24;
extern s32 D_80114F28;
extern s32 D_80114F2C;
extern s32 D_80114F30;
extern s32 D_80114F34;
extern s32 D_80114F38;

extern V16 D_sc02_005_801E2F08;
extern WMtx GsIDMATRIX;
extern void RotMatrixY();
extern u16 D_sc02_005_80195AD6[];
extern u16 D_sc02_005_80195AC6;
extern s32 SpawnActorFromDef();
typedef struct { s32 x, y, z; u8 r, g, b, cd; } L16;
extern L16 g_Lights[];
extern void ApplyLight();
extern s16 D_sc02_005_80195B78[];
extern s16 D_sc02_005_80195B7A[];
extern s16 D_sc02_005_80195B7C[];
extern s16 D_sc02_005_80195B7E[];
extern void SpawnSmokeInBox();

typedef struct { s32 a, b; } P8;
extern s32 D_sc02_005_801959EC[];
extern s32 D_sc02_005_801959F0[];
extern s32 SetParamValues();
extern s32 SetScriptAtEnd();
extern s32 SetScript();

extern u8 D_sc02_005_80196544;
extern u8 D_sc02_005_80196578;
extern s32 D_sc02_005_80196514[];
extern s32 D_sc02_005_80196518[];
extern u16 D_sc02_005_80196534[];
extern u16 D_sc02_005_80196536[];
extern s32 SpawnShadow();
extern void NextState();
extern void UpdateModelZYX();
extern V16 D_sc02_005_801E2F18;
extern s32 D_800A5E8C;
extern s32 D_800A5E90;
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
extern s32 D_800A5EA0;
extern u8 D_800A5EA5;
extern s32 D_800A5EAC;
extern s32 D_800A5EB0;
extern u8 D_800A5EB4;
extern u8 D_800A5EB5;
extern u8 D_800A5EB6;
extern s32 rand();
extern s32 g_PlayerPosX;
extern s32 D_80126B60;
extern s16 D_80126B62;
extern s32 D_80126B64;
extern s16 D_80126B66;
extern void WorldToLocal16();
extern void LocalToWorld16();
extern void ThrowableLandDust();
extern s16 D_80126CB8;

extern u8 *D_801270CC;
extern u8 D_sc02_005_80196C34;
extern s32 SteamKnightHasFlag4();
extern SV8 D_sc02_005_801E2E08;
extern s32 EaseValueStep();
extern s32 PlaceObjAt();
extern s32 StartPlayerCarry();

extern void RotMatrixYXZ();
extern void ApplyMatrixSV();
extern u16 g_PlayerTarget;
extern u8 * GetThrowable();
extern SV8 D_sc02_005_80195AF4[];
extern SV8 D_sc02_005_80195AF6[];
extern void SetVelocityToward();
extern s16 D_sc02_005_801E43B8;
extern s32 HeadingToTarget();
extern s32 TurnStep();


extern s16 g_PlayerX;
extern SV8 D_80126C38;
extern SV8 D_80126C40;
extern s16 g_PlayerHitFacing;
extern u16 g_PlayerHitFlags;

extern s32 D_800A5E9C;
extern u8 D_800A5EA4;
extern u8 D_800A5EA6;
extern u8 *D_sc02_005_801E43EC[];
extern u8 *D_sc02_005_801E43F0[];
extern u8 *D_sc02_005_801E43F4[];
extern u8 *D_sc02_005_801E43F8[];
extern u16 D_sc02_005_80195E44;
extern u16 D_sc02_005_80195E78;
extern u16 D_sc02_005_80195EAC;
extern u16 D_sc02_005_80195EE0;
extern void SteamKnightPartRestore();
extern void SteamKnightPartSetBroken();
extern V16 D_sc02_005_80196874[];
extern V16 D_sc02_005_80196880[];

extern void StartSteamKnightEndingAction_2();
extern void SpawnMapBreakB();
extern u16 D_sc02_005_801944F8[];
extern u8 D_sc02_005_801944F2[];
extern u16 D_sc02_005_8019451C;
extern u8 *D_sc02_005_801E43D0[];
extern void SteamKnightPartBurstDebrisLarge();
extern void SteamKnightPartBurstDebris();
typedef struct { u16 a, b, c, d; u8 pad[12]; } S20;
extern S20 D_sc02_005_801944FC[];
extern s16 D_80126974;

extern u16 D_sc02_005_801E43C8;
extern s16 D_sc02_005_8019633C;
extern s16 D_sc02_005_8019633E;
extern s16 D_sc02_005_80196340;
extern s16 D_sc02_005_80196342;
extern s16 D_sc02_005_80196344;
extern s16 D_sc02_005_80196346;

extern SV8 D_sc02_005_801E2F30;
extern V16 D_sc02_005_801E2F38;
extern void SetModelParent();
extern u8 D_800636C8;
extern u8 D_sc02_005_801D852C;
extern u8 D_sc02_005_801D8B8C;
extern s16 D_80126B6A;
extern s16 D_80126B72;

extern void SetLocalVelocity();
extern u8 *D_sc02_005_80196BBC;
extern u8 D_sc02_005_801D91CC;

extern void SteamKnightDebrisLandSmoke();
extern u16 D_sc02_005_801964F4;
extern u16 D_sc02_005_801964F6;
extern s32 PathHitsModelTwoCells();
extern void FaceHelper();
extern WMtx D_sc02_005_801E44F8[][4];
extern u8 D_sc02_005_801E44F0[];

extern s32 EaseValue();
extern s32 EaseAngle();
extern void SetIdentityRot();
extern void RotateMatrixZ();
extern void RotateMatrixY();
extern void RotateMatrixX();
extern void LocalToWorld();
extern void InitNullModel();
extern u16 D_sc02_005_80195B4C[];
extern u16 D_sc02_005_80195B68[];
extern u8 D_sc02_005_80195D74[];
extern u8 D_sc02_005_80196490;
typedef struct { s32 a, b; } W2;
extern s32 D_sc02_005_801E4474[];
extern s32 D_sc02_005_801E4418[];
extern W2 D_sc02_005_801E4AA0[];
extern W2 D_sc02_005_801E4AA4[];
extern u8 g_DefaultPose;
extern void StopWithHalfGravity();

extern s32 D_sc02_005_801B82F4[];
extern s32 D_sc02_005_801BB8DC[];
extern u8 D_sc02_005_80196150;
extern u8 D_sc02_005_80196218;
extern s16 D_sc02_005_801E43B4;
extern u16 D_sc02_005_80195B24;
extern s16 D_sc02_005_801E439C;
extern s32 SteamKnightSpawnBody2();
extern void SteamKnightInitPartModels();
extern void SteamKnightResetPattern();
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern s32 GroundDistSqToPlayer();
extern void VectorNormalSS();

extern void SteamKnightPartsClearSolid();
extern u8 D_80062BDC;
extern u8 D_sc02_005_80195B2C;
extern void SteamKnightEnablePartHits();

extern u16 D_sc02_005_80195ACC;
extern u16 D_sc02_005_801E43A8;
extern u16 D_sc02_005_801E43B0;
extern void SteamKnightArmStartRetract();

extern SV8 D_sc02_005_801965DC[];
extern SV8 D_sc02_005_801965DE[];
extern SV8 D_sc02_005_801965E0[];
extern SV8 D_sc02_005_801965E2[];
extern s32 ClaimBurstSlot();
extern s32 D_sc02_005_801E7ECC[];
extern s32 D_sc02_005_801EA378[];
extern s32 D_sc02_005_801EC6FC[];
extern s32 D_sc02_005_801EEA80[];
extern U12 D_sc02_005_801E7F24[];
extern U12 D_sc02_005_801EEAAC[];
extern u8 D_sc02_005_80196C00;
extern s32 D_sc02_005_801E4998[][2];
extern s32 D_sc02_005_801E499C[][2];
extern void SetModelCullBox();

extern void (*D_sc02_005_801962F8[])();
extern s16 D_sc02_005_80195AD2;
extern XY D_sc02_005_80195AD0[];
extern s32 SteamKnightNextPatternAction();
extern void SteamKnightStartHop();
extern void SteamKnightSidestepXPlus();
extern void SteamKnightSidestepXMinus();
extern s32 SteamKnightEnterMove();
extern u8 D_sc02_005_801E2F60;
extern u8 D_sc02_005_801E2F64;
extern u8 D_sc02_005_801E4918;
extern void InitSpriteKind5();
extern u8 D_sc02_005_801E2F28;

typedef struct { s32 w[4]; } W16;

typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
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
typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
typedef struct { u16 v; } U16R;
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 r1, g1, b1, p1; s16 x1, y1; u8 r2, g2, b2, p2; s16 x2, y2; u8 r3, g3, b3, p3; s16 x3, y3; } PolyG4;
typedef struct { s32 v; } S32R;
extern u8 D_sc02_005_801E2F48;

extern void ClearPlayerHittable();
extern void SetObjPush();
extern void SetVelFromPush();
extern void MoveObjByVel();
extern void AddFallSpeedLimited();
extern void ApplyFallSpeed();
extern s32 ReactionLandCheck();
extern void EnterPlayerStanding();
extern void StartPlayerSlide();
extern void SpawnEffect();
extern void Ability_EndOnHit();

extern void SteamKnightSpawnCornerSmoke();
extern s32 FindThrowableInPath();
extern u8 D_sc02_005_80195B3C;
extern void SteamKnightDisablePartHits();
typedef struct { s16 a; u16 b; } P4;
extern P4 *D_sc02_005_801959E0[];
extern s32 SteamKnightTestSummonRange();
extern s32 FindGrabbableThrowable();
extern s32 FindArmTargetThrowable();
extern s32 SteamKnightGetTargetPoint();
extern s32 D_sc02_005_801F01D4[];
extern U12 D_sc02_005_801F0220[];

extern s16 D_sc02_005_80195AEC;
extern s16 D_sc02_005_80195AE0[];
extern u16 D_sc02_005_80195ADC[];
extern s32 D_sc02_005_80195B1C[];
extern u16 D_sc02_005_801E43AC;
extern void BossNextPhase();
typedef struct { u8 pad[6]; u16 f6; } OH06;
typedef struct { u8 pad[0x12]; s16 f12; } OH12;
typedef struct { u8 pad[0x76]; s16 f76; } OH76;

extern void HudHide();
typedef struct { SV8 a; u8 rest[12]; } E20;
extern E20 D_sc02_005_801944F4[];
extern s32 SteamKnightArmHitPlayer();
extern s16 D_sc02_005_80195ACE;
extern s16 D_sc02_005_80195AC4[];

typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;

void BossGaugeUpdate(BossGaugeActor *arg0) {
    s16 cur = arg0->work108;
    s32 tgt = *arg0->workD4;
    s32 max = *arg0->workD8;
    s32 half;
    s16 n;

    if (cur != tgt) {
        if (tgt < cur) {
            arg0->work108 = cur - (max * 3) / arg0->param;
            if (arg0->work108 < tgt) {
                arg0->work108 = tgt;
            }
            ((XY *)&D_sc02_005_801942D4)->x = (arg0->work108 * arg0->param) / max;
            if (((XY *)&D_sc02_005_801942D4)->x == 0 && tgt != 0) {
                ((XY *)&D_sc02_005_801942D4)->x = 1;
            }
        } else {
            s16 t = arg0->work10A;
            if (cur < t) {
                arg0->work108 = cur + (max * 3) / arg0->param;
                if (tgt < arg0->work108) {
                    arg0->work108 = max;
                }
                ((XY *)&D_sc02_005_801942D4)->x = (arg0->work108 * arg0->param) / max;
            } else if (t < max) {
                arg0->work10A = t + (max * 3) / arg0->param;
                if (max < arg0->work10A) {
                    arg0->work10A = max;
                }
                D_sc02_005_801942E0 = (arg0->work10A * arg0->param) / max;
                D_sc02_005_801942EC = D_sc02_005_801942E0 + 2;
            }
        }
    }
    if (arg0->unkFC == 0xB) {
        u8 c = (arg0->timer++ & 1) ? 0xC0 : 0;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[2].g = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[0].g = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].c[3].b = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].c[2].b = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].c[1].b = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].c[0].b = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[3].b = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[2].b = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[1].b = c;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[0].b = c;
    }
    half = arg0->param >> 1;
    n = ((XY *)&D_sc02_005_801942D4)->x;
    if (n < (s16)half) {
        s32 v;
        v = (n * 255) / (s16)half;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].p[1].x = ((QuadArg *)&D_sc02_005_801E42F8)[0].p[0].x + n;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].p[3].x = ((QuadArg *)&D_sc02_005_801E42F8)[0].p[1].x - 4;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[3].g = v;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].c[1].g = v;
    } else {
        s32 x;
        s16 xm;
        u8 *g;
        s32 v;
        v = ((n - (s16)half) * 255) / (s16)half;
        g = &((QuadArg *)&D_sc02_005_801E42F8)[0].c[1].g;
        *g = ((QuadArg *)&D_sc02_005_801E42F8)[0].c[3].g = 0xFF;
        x = (u16)((QuadArg *)&D_sc02_005_801E42F8)[0].p[0].x + half;
        xm = x - 4;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].p[0].x = x;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].p[1].x = ((QuadArg *)&D_sc02_005_801E42F8)[0].p[0].x + n;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].p[1].x = x;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].p[2].x = xm;
        ((QuadArg *)&D_sc02_005_801E42F8)[0].p[3].x = xm;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].p[3].x = ((QuadArg *)&D_sc02_005_801E42F8)[1].p[1].x - 4;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].c[3].r = -v;
        ((QuadArg *)&D_sc02_005_801E42F8)[1].c[1].r = -v;
        DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc02_005_801E42F8)[1]);
    }
    {
        s16 *p = &((QuadArg *)&D_sc02_005_801E42F8)[2].p[3].x;
        ((QuadArg *)&D_sc02_005_801E42F8)[2].p[1].x = ((QuadArg *)&D_sc02_005_801E42F8)[2].p[0].x + D_sc02_005_801942E0;
        *p = ((QuadArg *)&D_sc02_005_801E42F8)[2].p[1].x - 4;
    }
    DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc02_005_801E42F8)[0]);
    DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc02_005_801E42F8)[2]);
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

typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[0x95]; } B254;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;

typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;

extern u8 D_sc02_005_801E2DC8;
extern s32 WalkToPoint();
extern u8 D_sc02_005_80196FE8;

extern void ShadowFollow();

extern u8 D_sc02_005_801E2E10;
extern u8 D_sc02_005_801975FC;

extern s16 D_sc02_005_80195AF8[];

extern u8 D_sc02_005_80196328;
extern u8 D_sc02_005_801E2EF0;
void SpawnFallDebrisRing(SteamKnightPartActor *o, s32 n, u16 *v);
extern s32 GroundDistSqToFocus();
extern s8 D_sc02_005_80195ABC[];

s32 SteamKnightArmSegmentsHitPlayer(SteamKnightArmActor *o, u8 *p, s32 h);
extern s16 D_801274EC;
void SteamKnightLeapStompPlace(SteamKnightActor *o);
extern s32 StartSteamKnightEndingAction_1();
extern void SteamKnightIntroAppear();
void SteamKnightIntroDrop(SteamKnightActor *arg0);

extern u8 D_sc02_005_801E2DE8;
extern s32 EaseAngleFrac();
extern u16 D_sc02_005_80196B60;
extern u16 D_sc02_005_80196B62;
extern u8 D_sc02_005_801E2E00;
extern u8 D_sc02_005_80194554;
void SteamKnightEndingCamera_2_0(void);

extern s16 D_801274EA;
extern SV8 D_sc02_005_801E2E9C;
extern SV8 D_sc02_005_801E2EA4;
extern void SteamKnightSpawnPartSpinnerAt();
extern u8 D_80062C14;
extern void ShowQueuedDamageNumber();
extern u8 D_sc02_005_80196EB0;
extern void SetFallSpeed();
extern void PlaySe();

extern void SteamKnightClearStateCount();
extern s32 D_sc02_005_801E43C0[];
extern s32 D_sc02_005_801E43C4;
extern void SpawnPartSpinner();

extern u8 D_sc02_005_801E2DD0;
extern void SpawnHeadMarkerOnPlayer();
void SteamKnightArmStartSpiral(StageActor *o);
extern s32 BossClampDamage();
extern void ShowDamage();
s32 SteamKnightStartDamageFlash(StageActor *arg0);

extern u8 D_sc02_005_801E2DE0;
extern s32 LoadBlockSC02_010();
extern u8 D_800D5D4C;
extern u8 D_sc02_005_801E2DF0;
extern u8 D_sc02_005_801975C8;
extern u8 D_sc02_005_801E2DF8;
extern void SpawnIntroDirectorAlt();
extern u8 D_sc02_005_801E2E18;
extern u8 D_800D488C;
extern s16 D_sc02_005_801944F0[];
extern u16 D_80126614;
extern s32 InitSpawnedActor();
extern s32 D_sc02_005_801BD9D4[];
extern SV8 D_sc02_005_801961BE[];
extern SV8 D_sc02_005_801961E6[];
extern void SteamKnightPartAddHitList();

extern u8 D_sc02_005_801BDCD0;
extern u8 D_sc02_005_80196768;
extern u8 D_sc02_005_80196774;

void RingPieceHitPlayer(StageActor *o);
void RingPiecePlace(StageActor *o);
s32 RingPieceEnd(StageActor *arg0);
extern u8 D_sc02_005_80197244;
void BossSpawnThrowables(StageActor *o);
s32 IntroRelocateBlock2(void);
s32 IntroRelocateBlock3(void);
s32 IntroRelocateBlock4(void);
s32 IntroRelocateBlock5(void);
s32 IntroRelocateBlock6(void);
s32 IntroRelocateBlock7(void);
s32 IntroRelocateBlock8(void);
s32 IntroRelocateBlock9(void);
extern u8 D_sc02_005_80196C24;
void SteamKnightTrackBoxStep(SteamKnightTrackBoxActor *o);

extern u8 D_sc02_005_801E2F50;
extern u8 D_sc02_005_801E2F54;
extern u8 D_sc02_005_80196BEC;
extern void PosToSVec();
extern s32 SVecDist();
extern u8 D_800D5904;
extern u8 D_sc02_005_80196614;
extern u8 D_sc02_005_80196660;
extern u8 D_sc02_005_80196620;
extern u8 D_sc02_005_80196348;
extern u8 D_sc02_005_8019637C;
extern u8 D_sc02_005_801963B8;
void SteamKnightCoreSetClosed(SteamKnightCoreActor *o);

extern s32 D_sc02_005_801E44EC;
void SteamKnightCoreShowOpen(SteamKnightCoreActor *o);
extern u8 D_sc02_005_80196338;
extern void InitModelKind4();
extern void SteamKnightSummonRingSetCharge();
void SteamKnightSummonRingSpawnIntroPieces(SteamKnightSummonRingActor *o);
extern u16 D_sc02_005_80195B4A[];
extern u8 D_sc02_005_80195B64[];
extern u8 D_sc02_005_801E2EF8;
extern V4 D_sc02_005_801965A0;

extern u8 D_sc02_005_80195CA4[];
extern u8 D_sc02_005_801E2DC0;
extern void ClearPlayerActionFlag04();
void RoomCameraInit_2(void);
void SpawnIntroDirector(void);
extern u8 D_sc02_005_801E2DD8;
void RootrickTalkStageCamera(void);
extern void RootrickTalkCamera_7();
extern u8 D_sc02_005_801E495C;
extern u8 D_sc02_005_801E2F58;
extern u8 D_sc02_005_801E2F5C;
extern u8 D_sc02_005_80196710;
extern u8 D_sc02_005_801966C0;

extern u8 D_sc02_005_801D9134;
extern SV8 D_sc02_005_801E2EAC;
extern SV8 D_sc02_005_801E2EB4;
extern SV8 D_sc02_005_801E2EBC;
extern SV8 D_sc02_005_801E2EC4;
extern void SteamKnightSummonRingLaunch();
extern void InitModelKind3();
extern u8 D_sc02_005_80196910;
extern u8 D_sc02_005_80196B68;
extern u8 D_sc02_005_80196B58;
extern u8 D_sc02_005_80196A60;
extern B8 D_sc02_005_801E2DB0;
extern B8 D_sc02_005_801E2DB8;

extern s32 SteamKnightResetDownMarker();
s32 FreeAllThrowables(void);
extern u8 D_sc02_005_801E2D70;
extern u8 D_sc02_005_801E2D78;
extern s32 D_80126E9C;
extern s32 D_80126EA0;
extern s32 D_80126EA4;
extern s32 D_80126EA8;
extern s32 D_80126EAC;
extern s32 D_80126EB0;
extern void ClearCameraUpdate();
extern u8 D_sc02_005_801E2D80;
extern u8 D_sc02_005_801E2D88;
extern s32 D_80126F10;
extern s32 D_80126F40;
extern s32 D_80126F44;
extern s32 D_80126F48;
extern s32 D_80126F4C;
extern s32 D_80126F50;
extern s32 D_80126F54;
extern u8 D_80126F04;
extern u8 D_sc02_005_801E2D90;
extern u8 D_sc02_005_801E2D98;
extern s32 D_80126FB4;
extern s32 D_80126FE4;
extern s32 D_80126FE8;
extern s32 D_80126FEC;
extern s32 D_80126FF0;
extern s32 D_80126FF4;
extern s32 D_80126FF8;
extern u8 D_sc02_005_801E2DA0;
extern u8 D_sc02_005_801E2DA8;
extern void SetPlayerActionFlag01();
extern s32 PlayerEvent01();
extern void RootrickTalkCamera_14();
extern u8 D_sc02_005_801973D8;
extern u8 D_800D5360;
extern SV8 D_sc02_005_80195AFA[];
s32 SteamKnightBoxHitsPlayer(SteamKnightActor *o);


typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern u16 g_WorkFrame;
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern SV8 D_sc02_005_801E4A48;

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
    GetViewBoundsXZ(&D_sc02_005_801E4A48, &r, AF(o, s32, 0x60));
    pk = g_PrimNext;
    ot = g_WorldOtTable[g_WorkFrame];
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

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraProj = 0x12C;
    g_CameraDistTarget = 0x28A;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = -0x80;
    D_80126978 = 0;
    D_8012697A = -0x80;
    SetCameraUpdate((s32) StageCameraDispatch, 0);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void SetStageCameraMode2(void) {
    SetCameraUpdate((s32) StageCameraDispatch, 2);
}

void SetStageCameraMode3(void) {
    SetCameraUpdate((s32) StageCameraDispatch, 3);
}

void SetCameraTrackBoss(void) {
    SetCameraUpdate((s32) StageCameraDispatch, 8);
}

void SteamKnightEndingCamera_1_4(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x28A;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = -0x80;
    D_80126978 = 0;
    D_8012697A = -0x80;
    SetCameraUpdate((s32) StageCameraDispatch, 8);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x1A4;
    g_CameraAngleTarget = 0x71;
    D_8012696A = -0xE3;
    g_CameraOfsTarget = -0x40;
    D_8012696C = 0;
    D_80126978 = -0x60;
    D_8012697A = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 1);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void RootrickTalkCamera_7(void) {
    SV8 a;
    SV8 b;

    *(B8 *) &a = *(B8 *) &D_sc02_005_801E2D70;
    *(B8 *) &b = *(B8 *) &D_sc02_005_801E2D78;
    D_80126E6C = 0x1F4;
    D_80126E9C = a.x;
    D_80126EA0 = a.y;
    D_80126EA4 = a.z;
    D_80126EA8 = b.x;
    D_80126EAC = b.y;
    D_80126EB0 = b.z;
    ClearCameraUpdate();
    SnapCamera(&g_AltCameras);
    SelectCamera(1);
}

void RootrickTalkCamera_8(void) {
    SV8 a;
    SV8 b;

    *(B8 *) &a = *(B8 *) &D_sc02_005_801E2D80;
    *(B8 *) &b = *(B8 *) &D_sc02_005_801E2D88;
    D_80126F10 = 0x1F4;
    D_80126F40 = a.x;
    D_80126F44 = a.y;
    D_80126F48 = a.z;
    D_80126F4C = b.x;
    D_80126F50 = b.y;
    D_80126F54 = b.z;
    ClearCameraUpdate();
    SnapCamera(&D_80126F04);
    SelectCamera(2);
}

void RootrickTalkCamera_10(void) {
    SV8 a;
    SV8 b;

    *(B8 *) &a = *(B8 *) &D_sc02_005_801E2D90;
    *(B8 *) &b = *(B8 *) &D_sc02_005_801E2D98;
    D_80126FB4 = 0x1F4;
    D_80126FE4 = a.x;
    D_80126FE8 = a.y;
    D_80126FEC = a.z;
    D_80126FF0 = b.x;
    D_80126FF4 = b.y;
    D_80126FF8 = b.z;
    ClearCameraUpdate();
    SnapCamera(&D_80126FA8);
    SelectCamera(3);
}

void RootrickTalkCamera_14(void) {
    SV8 a;
    SV8 b;

    *(B8 *) &a = *(B8 *) &D_sc02_005_801E2DA0;
    *(B8 *) &b = *(B8 *) &D_sc02_005_801E2DA8;
    D_80126F10 = 0x1CC;
    D_80126F40 = a.x;
    D_80126F44 = a.y;
    D_80126F48 = a.z;
    D_80126F4C = b.x;
    D_80126F50 = b.y;
    D_80126F54 = b.z;
    ClearCameraUpdate();
    SnapCamera(&D_80126F04);
    SelectCamera(2);
}

void SetAltCameraMode6(void) {
    SetCameraUpdateOf((s32) &D_80126FA8, (s32) StageCameraDispatch, 6);
}

void StageCameraPreset(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    g_CameraProjTarget = 0x224;
    g_CameraDistTarget = 0x3A0;
    g_CameraAngleTarget = 0x75;
    D_8012696A = 0x800;
    (*(s16 *)&D_8012696C) = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x35;
    D_8012697A = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 1, arg2, arg3);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
    SelectMainCamera();
}

s32 RootrickTalkCamera_25(arg0)
    s32 arg0;
{
    D_80126E6C = 0x12C;
    D_80126E74 = 0x21C;
    D_80126E80 = -0x71;
    D_80126E82 = 0xA00;
    D_80126E84 = 0;
    D_80126E8E = 0;
    D_80126E90 = -0xA0;
    D_80126E92 = 0;
    SetCameraUpdateOf((s32) &g_AltCameras, (s32) StageCameraDispatch, 7);
    D_80126F00 = -5;
    SnapCamera((s32) &g_AltCameras);
    StageCameraDispatch((s32) &g_AltCameras);
    return SelectCamera(1);
}

void SelectMainCameraOnly(s32 arg0) {
    SelectMainCamera(arg0);
}

void RootrickTalkStageCamera(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x2AA;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 1);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void SteamKnightEndingCamera_1_2(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x11C;
    D_8012696A = 0x71C;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 1);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void SteamKnightEndingCamera_2_0(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x384;
    g_CameraAngleTarget = -0x271;
    D_8012696A = 0xC00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0x20;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 1);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void SteamKnightEndingCamera_2_6(void) {
    typedef struct { s32 w[0x29]; } BlkA4;
    B8 a;
    B8 b;
    u8 *p;

    a = D_sc02_005_801E2DB0;
    b = D_sc02_005_801E2DB8;
    p = &g_Camera;
    *(BlkA4 *)&g_AltCameras = *(BlkA4 *)p;
    SetCameraUpdate((s32)StageCameraDispatch, 4);
    AF(p, s32, 0x3C) = AF(&a, s16, 0);
    AF(p, s32, 0x40) = AF(&a, s16, 2);
    AF(p, s32, 0x44) = AF(&a, s16, 4);
    AF(p, s32, 0x48) = AF(&b, s16, 0);
    AF(p, s32, 0x4C) = AF(&b, s16, 2);
    AF(p, s32, 0x50) = AF(&b, s16, 4);
}

void SteamKnightEndingCameraRestore(void) {
    typedef struct { s32 w[0x29]; } BlkA4;

    *(BlkA4 *)&g_Camera = *(BlkA4 *)&g_AltCameras;
}

void SteamKnightEndingCamera_3_2(void) {
    g_CameraProjTarget = 0x118;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x31C;
    D_8012696A = 0x400;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) StageCameraDispatch, 5);
    SnapCamera((s32) &g_Camera);
    StageCameraDispatch((s32) &g_Camera);
}

void StageCameraDispatch(Camera *arg0) {
    D_sc02_005_80194328[arg0->mode]();
}

void StageCameraMode_0(Camera *o) {
    SV8 a;
    SV8 b;
    s32 v;

    PosToSVec(FindActorByKindAny(&g_Player, 0x3D) + 4, &a);
    PosToSVec((u8 *)&g_Player + 4, &b);
    if (SVecDist(&a, &b) < 0x100) {
        v = SVecDist(&a, &b) + 0x28A;
    } else {
        v = 0x38A;
    }
    o->distTo = v;
    *(SV8 *)&D_801274E8 = a;
    StageCameraOrbit(o, (s16 *)&D_801274E8);
}

s32 StageCameraMode_1(Camera *arg0) {
    StageCameraOrbit(arg0, (s32) &D_sc02_005_801E4C50);
}

void StageCameraMode_2(Camera *arg0) {
    StageCameraSetBossDistance();
    StageCameraOrbit(arg0, (s32) &D_801274E8);
}

void StageCameraMode_3(Camera *o) {
    SteamKnightActor *p;
    StageCameraSetBossDistance(o);
    p = (u8 *)FindActorByKindAny(&g_Player, 0x3D);
    *(u16 *)&D_801274E8 = (u16)p->pos[0].h.i;
    D_801274EC = (u16)p->pos[2].h.i;
    StageCameraOrbit(o, &D_801274E8);
}

void StageCameraMode_4(void) {
}

void StageCameraMode_5(Camera *o) {
    *(s16 *)&D_sc02_005_801E4C50 = g_PlayerX;
    D_sc02_005_801E4C52 = D_80126B62;
    D_sc02_005_801E4C54 = D_80126B66;
    StageCameraOrbit(o, &D_sc02_005_801E4C50);
}

void StageCameraMode_6(void) {
    D_8011506C = (s16)EaseValueFrac((s16)D_8011506C, (s16)D_80114F24, 10, 1);
    D_80115070 = (s16)EaseValueFrac((s16)D_80115070, (s16)D_80114F28, 10, 1);
    D_80115074 = (s16)EaseValueFrac((s16)D_80115074, (s16)D_80114F2C, 10, 1);
    D_80115078 = (s16)EaseValueFrac((s16)D_80115078, (s16)D_80114F30, 10, 1);
    D_8011507C = (s16)EaseValueFrac((s16)D_8011507C, (s16)D_80114F34, 10, 1);
    D_80115080 = (s16)EaseValueFrac((s16)D_80115080, (s16)D_80114F38, 10, 1);
}

void StageCameraMode_7(Camera *o) {
    SteamKnightActor *r;
    o->angleTo.vy = o->angle.vy = ((u16)o->angle.vy + (u16)o->unkA0) & 0xFFF;
    r = FindActorByKindAny(&g_Player, 0x3D);
    AF(&D_801274E8, s16, 0) = r->pos[0].h.i;
    D_801274EA = r->pos[1].h.i;
    D_801274EC = AF(r, s16, 0xE);
    StageCameraOrbit(o, &D_801274E8);
}

void StageCameraMode_8(Camera *o) {
    B8 a;
    B8 b;
    s32 d;
    s32 v;

    PosToSVec(FindActorByKindAny(&g_Player, 0x3D) + 4, &a);
    PosToSVec((u8 *)&g_Player + 4, &b);
    d = (s16)SVecDist(&a, &b);
    if (d < 0x200) {
        v = 0x48A;
    } else if (d < 0x300) {
        v = SVecDist(&a, &b) + 0x28A;
    } else {
        v = 0x58A;
    }
    o->distTo = v;
    *(B8 *)&D_801274E8 = a;
    StageCameraOrbit(o, &D_801274E8);
}

void StageCameraOrbit(Camera *o, s16 *pos) {
    WMtx m;
    SV8 r;
    SV8 out;

    o->proj = (s16)EaseValue((s16)o->proj, (s16)o->projTo, 4);
    o->dist = (s16)EaseValue((s16)o->dist, (s16)o->distTo, 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    o->base.vrx = o->ofs.x + pos[0];
    o->base.vry = o->ofs.y + pos[1];
    o->base.vrz = o->ofs.z + pos[2];
    SetIdentityRot(&m);
    RotateMatrixZ(&m, o->angle.vz);
    RotateMatrixY(&m, o->angle.vy);
    RotateMatrixX(&m, o->angle.vx);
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

void StageCameraSetBossDistance(u8 *o) {
    SteamKnightActor *p;
    s32 d;
    p = (u8 *)FindActorByKindAny(&g_Player, 0x3D);
    d = (s16)(-0x802 - p->pos[1].h.i);
    if (d < 0) {
        d = -d;
    }
    AF(o, s32, 0x14) = d + 0x28A;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc02_005_8019439C[arg0->unk15]();
}

s32 RoomEntryStep(SceneTask *arg0) {
    StartPlayerAction((s32) RootrickTalkActionMain, 0x01000000);
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask(SceneTask *arg0) {
    D_sc02_005_801943A4[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    arg0->unk28 = 0x14;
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

s32 RoomExitResetProgress(void) {
    if (FadeStep(4) & 0xFFFF) {
        SetProgress(2);
        RequestSave();
        func_800CFBCC(1);
        return 1;
    }
    return 0;
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc02_005_80194454[AF(arg0, u8, 0x214)]();
}

void RoomEntryActionStep_0(u8 *arg0) {
    AF(arg0, u8, 0x214) = (u8) (AF(arg0, u8, 0x214) + 1);
    ClearWalkCount();
}

void RoomEntryActionStep_1(s32 arg0) {
    if (AutoWalkFrames(arg0, 0x1E) != 0) {
        if (func_800CF854() != 0) {
            AF(arg0, u8, 0x214) = 3U;
            return;
        }
        SetPlayerMotion(arg0, (s32) &D_800D5A34);
        AF(arg0, u8, 0x4D) = (u8) (AF(arg0, u8, 0x4D) + 1);
        AF(arg0, s32, 0x198) = OpenMessage(AF(arg0, s32, 0x198));
        AF(arg0, u8, 0x214) = (u8) (AF(arg0, u8, 0x214) + 1);
    }
}

void RoomEntryActionWaitMessage(u8 *arg0) {
    if (GetMessageAnswer(AF(arg0, s32, 0x198)) != 0) {
        CloseMessage(AF(arg0, s32, 0x198));
        AF(arg0, u8, 0x4D) = (u8) (AF(arg0, u8, 0x4D) - 1);
        AF(arg0, u8, 0x214) = (u8) (AF(arg0, u8, 0x214) + 1);
    }
}

void RoomEntryActionEnd(s32 arg0) {
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
    HudShow();
}

void RoomExitActionMain(u8 *arg0) {
    D_sc02_005_80194464[AF(arg0, u8, 0x214)]();
}

void RoomExitActionStep_0(u8 *arg0) {
    AF(arg0, u8, 0x214) = (u8) (AF(arg0, u8, 0x214) + 1);
    AF(AF(arg0, void *, 0x20), s16, 0x12) = 0;
    ClearWalkCount();
}

void RoomExitActionWalk(s32 arg0) {
    if (AutoWalkFrames(arg0, 2) != 0) {
        AF(arg0, u8, 0x214) = (u8) (AF(arg0, u8, 0x214) + 1);
    }
}

void RoomExitActionEnd(s32 arg0) {
    EndPlayerActionOf(arg0);
}

void RootrickTalkActionMain(Player *arg0) {
    D_sc02_005_80194470[arg0->phase]();
}

void EventIntroStart(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2DC0;
    if (func_800CF854() != 0) {
        EndPlayerActionOf(o);
        StartPlayerAction((s32) EventIntroActionMain, 0x01000000);
    } else {
        ClearPlayerActionFlag04(o);
        *(B8 *)&D_sc02_005_801E4C50 = v;
        RoomCameraInit_2();
        SpawnIntroDirector();
        o->phase++;
    }
}

void RootrickTalkActionStep_1(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2DC8;
    if (WalkToPoint(o, &v) != 0) {
        o->message = OpenMessage(&D_sc02_005_80196FE8);
        o->phase++;
    }
}

void RootrickTalkActionStep_2(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        AF(arg0, s32, 0x204) = 0x20;
        g_CameraAngleTarget = 0xE3;
        D_8012696A = -0x71C;
        g_CameraOfsTarget = -0x20;
        D_80126978 = -0x60;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_3(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        D_801270C8 = 3;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_4(void) {
    if (D_801270C8 == 6) {
        RootrickTalkSay_4();
    }
}

s32 RootrickTalkSay_4(void) {
    s32 temp_v0;

    temp_v0 = OpenMessage((s32) &D_sc02_005_8019718C);
    D_80126CF0 = temp_v0;
    D_80126D6C += 1;
    return temp_v0;
}

void RootrickTalkActionStep_5(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        D_801270C8 = 7;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_6(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2DD0;
    if (WalkToPoint(o, &v) != 0) {
        D_801270C8 = 8;
        SpawnHeadMarkerOnPlayer(-0x80);
        o->action204 = 0x20;
        o->phase++;
    }
}

void RootrickTalkActionStep_7(Player *o) {
    XY a = {0, -0x40};
    B8 v;
    s32 t;

    v = *(B8 *)&D_sc02_005_801E2DD8;
    t = o->action204 - 1;
    o->action204 = t;
    if (t == -1) {
        *(B8 *)&D_sc02_005_801E4C50 = v;
        RootrickTalkStageCamera();
        RootrickTalkCamera_7();
        PlaySoundId(0x510, 0x103F);
        D_801270C8 = 9;
        o->phase++;
    }
}

void RootrickTalkActionStep_8(Player *o) {
    XY v = { 0, -0x40 };

    if (D_801270C8 == 0xA) {
        RootrickTalkCamera_8();
        PlaySoundId(0x510, 0x107F);
        SetPlayerMotion((s32) o, (s32) &D_800D5C6C);
        EndScene((s32) o);
        o->message = OpenMessage((s32) &D_sc02_005_80197244);
        o->phase = (u8) (o->phase + 1);
    }
}

void RootrickTalkActionStep_9(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        SetPlayerMotion((s32) arg0, (s32) &D_sc02_005_801943B0);
        arg0->message = OpenMessage((s32) &D_sc02_005_8019727C);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_10(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        RootrickTalkCamera_10();
        PlaySoundId(0x510, 0x103F);
        D_801270C8 = 0xB;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_11(void) {
    if (D_801270C8 == 0xC) {
        RootrickTalkSay_11();
    }
}

s32 RootrickTalkSay_11(void) {
    s32 temp_v0;

    RootrickTalkCamera_8();
    PlaySoundId(0x510, 0x107F);
    temp_v0 = OpenMessage((s32) &D_sc02_005_801972DC);
    D_80126CF0 = temp_v0;
    D_80126D6C += 1;
    return temp_v0;
}

void RootrickTalkActionStep_12(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        HudShow();
        SelectCamera(0);
        PlaySoundId(0x510, 0x102F);
        arg0->message = OpenMessage((s32) &D_sc02_005_80197300);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_13(Player *o) {
    if (GetMessageAnswer(o->message) != 0) {
        CloseMessage(o->message);
        BeginScene((s32) o);
        o->action &= ~0x01000000;
        o->phase++;
    }
}

void RootrickTalkActionStep_14(Player *o) {
    s32 *g;
    s32 s;

    g = &D_801270C8;
    s = *g;
    if (s == 0xD) {
        SetPlayerActionFlag01();
        if (*g == s && PlayerEvent01(o) != 0) {
            RootrickTalkCamera_14();
            PlaySoundId(4, 0x510);
            o->action |= 0x1000000;
            o->message = OpenMessage(&D_sc02_005_801973D8);
            SetPlayerMotion(o, &D_800D5360);
            o->action20C = (u16)o->model->rot.vy;
            o->action20E = 0;
            o->action210[0] = 0x100;
            EndScene(o);
            o->phase++;
        }
    }
}

void RootrickTalkActionStep_15(Player *o) {
    if (o->animStatus & 0x8000) {
        if (o->action20E < 0x1000) {
            o->action210[0] += 10;
            o->action20E += (u16)o->action210[0];
            o->model->rot.vy = (u16)o->action20C + (u16)o->action20E;
        } else {
            o->model->rot.vy = (u16)o->action20C;
            HudHide();
            o->phase++;
        }
    }
}

void RootrickTalkActionStep_16(Player *arg0) {
    s32 temp_v0;
    ModelObj *temp_v1;

    temp_v0 = EaseAngleStep((s32) arg0->model->rot.vy, 0x800, 4);
    if (((temp_v0 << 0x10) == 0) && (GetMessageAnswer(arg0->message) != 0)) {
        BeginScene((s32) arg0);
        CloseMessage(arg0->message);
        RootrickTalkCamera_10();
        D_801270C8 = 0xE;
        arg0->phase = (u8) (arg0->phase + 1);
    }
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (s16) (((u16) temp_v1->rot.vy + temp_v0) & 0xFFF);
}

void RootrickTalkActionStep_17(Player *arg0, s32 arg1) {
    if (D_801270C8 == 0x11) {
        arg0->message = OpenMessage((s32) &D_sc02_005_80197540, arg1);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_18(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2DE0;
    if (WalkToPoint(o, &v) != 0) {
        if (LoadBlockSC02_010() != 0) {
            SetPlayerMotion(o, &D_800D5D4C);
            EndScene(o);
            o->phase++;
        }
    }
}

void RootrickTalkActionStep_19(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        D_801270C8 = 0x12;
        arg0->message = OpenMessage((s32) &D_sc02_005_80197570);
        SetPlayerMotion((s32) arg0, (s32) &D_800D5C6C);
        EndScene((s32) arg0);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_20(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        BeginScene((s32) arg0);
        arg0->action204 = 0x20;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_21(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        AF(arg0, s32, 0x204) = 0x40;
        g_CameraDistTarget = 0x190;
        g_CameraAngleTarget = -0x155;
        D_80126978 = 0x20;
        D_801270C8 = 0x13;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_22(Player *o) {
    B8 v;
    s32 t;

    v = *(B8 *)&D_sc02_005_801E2DE8;
    t = o->action204 - 1;
    o->action204 = t;
    if (t == -1) {
        D_801270C8 = 0x14;
        o->action204 = 0x40;
        o->phase++;
    }
}

void RootrickTalkActionStep_23(Player *arg0) {
    if (D_801270C8 == 0x15) {
        SetPlayerMotion(arg0, (s32) &D_800D5A34);
        EndScene(arg0);
        g_CameraAngleTarget = -0x71;
        arg0->action204 = 0x12;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_24(Player *arg0) {
    s32 temp_v0;

    if (arg0->action204 != 0) {
        if (GetStreamState() == 0) {
            temp_v0 = arg0->action204 - 1;
            arg0->action204 = temp_v0;
            if (temp_v0 == 0xE) {
                arg0->message = OpenMessage((s32) &D_sc02_005_801975AC);
                PlaySoundId(0x50E, 0);
            }
        }
    } else if (RequestBgmPack(0x14) != 0) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_25(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        BeginScene((s32) arg0);
        ShowBossNameSC2005(0);
        RootrickTalkCamera_25();
        arg0->action204 = 0xA0;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_26(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        NextEffectState_28();
        SelectCamera(0);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RootrickTalkActionStep_27(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2DF0;
    if (WalkToPoint(o, &v) != 0) {
        D_80126974 = D_8012697A = D_8012697A; /* the original reloads D_8012697A and stores it back before the copy (its own redundant store; unmarked: LuciDin 14 Nov, r687b) */
        o->message = OpenMessage(&D_sc02_005_801975C8);
        o->phase++;
    }
}

void RootrickTalkActionStep_28(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        RoomCameraInit_1();
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void EventIntroEnd(Player *arg0) {
    HudShow(arg0);
    D_801270C8 = 0x16;
    D_800B9AAC = 0x7FFF;
    EnableAreaKeep();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

void EventIntroActionMain(Player *arg0) {
    D_sc02_005_801944E8[arg0->phase]();
}

void EventIntroActionStep_0(Player *o) {
    SV8 v;

    v = *(SV8 *)&D_sc02_005_801E2DF8;
    o->pos[0].h.i = o->respawn[0] = v.x;
    o->pos[1].h.i = o->respawn[1] = v.y;
    o->pos[2].h.i = o->respawn[2] = v.z;
    RoomCameraInit_1();
    SpawnIntroDirectorAlt();
    o->phase++;
}

void EventIntroActionStep_1(Player *arg0) {
    D_801270C8 = 0x16;
    D_800B9AAC = 0x7FFF;
    EnableAreaKeep();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
    HudShow();
}

s32 StartSteamKnightEndingAction_1(arg0, arg1)
SteamKnightActor *arg0;
s32 arg1;
{
    return SetPlayerAction((s32) SteamKnightEndingActionMain_1, 0x01000000);
}

void SteamKnightEndingActionMain_1(Player *arg0) {
    D_sc02_005_8019452C[arg0->phase]();
}

void SteamKnightEndingActionWait_1(Player *o) {
    s32 *p = &D_801270C8;
    if (*p == 0x16) {
        *p = 0x17;
        o->action20C = 0;
    } else if (*p == 0x17) {
        *p = 0x18;
        o->action20C = 1;
    } else if (*p >= 0x18) {
        *p = 0x1E;
        o->action20C = 2;
    }
    o->phase++;
}

void SteamKnightEndingActionStep_1_1(Player *o) {
    s16 d;
    ModelObj *p;

    d = EaseAngleStep(o->model->rot.vy, D_sc02_005_801944F0[o->action20C * 10], 4);
    if (d == 0) {
        o->action &= ~0x01000000;
        o->phase++;
    }
    p = o->model;
    p->rot.vy = ((u16)p->rot.vy + d) & 0xFFF;
}

void SteamKnightEndingActionStep_1_2(Player *o) {
    u16 t;

    AF(o, u16, 0xAE) = 0x8080;
    o->padHeld &= 0x90;
    o->padPressed &= 0x90;
    if (o->state != 0xD) {
        HudHide();
        o->action |= 0x1000000;
        SteamKnightEndingCamera_1_2();
        t = D_sc02_005_801944F4[o->action20C].a.pad;
        ((struct { s16 v; } *)&g_CameraOfs)->v = ((struct { s16 v; } *)&g_CameraOfsTarget)->v = -0x60;
        ((struct { s16 v; } *)&D_80126974)->v = ((struct { s16 v; } *)&D_8012697A)->v = -0x80;
        D_80126962 = D_8012696A = t;
        *(SV8 *)&D_sc02_005_801E4C50 = D_sc02_005_801944F4[AF(o, s16, 0x20C)].a;
        DisableAreaKeep();
        o->phase++;
    }
}

void SteamKnightEndingActionStep_1_3(Player *o) {
    u8 *s = &g_Camera;
    SteamKnightActor *q;
    s16 d;
    u16 a;

    q = (u8 *)FindActorByKindAny(o, 0x3D);
    switch (o->action20C) {
    case 0:
    case 1:
        d = D_sc02_005_801944F8[o->action20C * 10] - (u16)q->pos[2].h.i;
        break;
    case 2:
        d = D_sc02_005_8019451C - (u16)q->pos[0].h.i;
        break;
    }
    if ((d < 0 ? -d : d) < 0x80) {
        SpawnMapBreakB(D_sc02_005_801944F2[o->action20C * 20]);
        if (o->action20C == 2) {
            DisableAreaKeep();
            EndPlayerActionOf(o);
            StartSteamKnightEndingAction_2();
        } else {
            AF(s, s32, 0x10) = AF(s, s32, 0x14) = 0x640;
            a = (AF(s, u16, 0x1A) - 0x6AA) & 0xFFF;
            AF(s, u16, 0x1A) = a;
            AF(s, u16, 0x22) = a;
            o->action204 = 0x20;
            o->phase++;
        }
    }
}

void SteamKnightEndingActionStep_1_4(Player *o) {
    if (--o->action204 == -1) {
        switch (o->action20C) {
        case 0:
            RoomCameraInit_1();
            break;
        case 1:
            SteamKnightEndingCamera_1_4();
            D_80126962 = D_8012696A = 0x800;
            D_80126974 = D_8012697A = g_CameraOfs = g_CameraOfsTarget = 0;
            break;
        case 2:
            RoomCameraInit_1();
            D_80126962 = D_8012696A = 0x200;
            break;
        }
        o->pos[0].h.i = o->respawn[0] = D_sc02_005_801944FC[o->action20C].a;
        o->pos[1].h.i = o->respawn[1] = D_sc02_005_801944FC[o->action20C].b;
        o->pos[2].h.i = o->respawn[2] = D_sc02_005_801944FC[o->action20C].c;
        o->model->rot.vy = D_sc02_005_801944FC[o->action20C].d;
        o->phase++;
    }
}

void SteamKnightEndingActionStep_1_5(Player *arg0) {
    HudShow(arg0);
    EnableAreaKeep();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

void StartIntroWalkAction(void) {
    StartPlayerAction((s32) IntroWalkActionMain, 0x01000000);
}

void IntroWalkActionMain(Player *arg0) {
    D_sc02_005_80194544[arg0->phase]();
}

void IntroWalkActionStep_0(Player *arg0) {
    DisableAreaKeep(arg0);
    arg0->phase = (u8) (arg0->phase + 1);
}

void IntroWalkActionStep_1(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2E00;
    if (WalkToPoint(o, &v) != 0) {
        D_8012696A = 0x400;
        o->phase++;
    }
}

void IntroWalkActionStep_2(Player *arg0) {
    s32 temp_v0;
    ModelObj *temp_v1;

    temp_v0 = EaseAngleStep((s32) arg0->model->rot.vy, 0x400, 4);
    if ((temp_v0 << 0x10) == 0) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (s16) (((u16) temp_v1->rot.vy + temp_v0) & 0xFFF);
}

void IntroWalkActionStep_3(Player *arg0) {
    EnableAreaKeep();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

void StartSteamKnightEndingAction_2(s32 arg0) {
    StartPlayerAction((s32) SteamKnightEndingActionMain_2, 0x01000000);
}

void SteamKnightEndingActionMain_2(Player *arg0) {
    D_sc02_005_8019455C[arg0->phase]();
}

void SteamKnightEndingActionStep_2_0(Player *o) {
    *(B8 *)&D_sc02_005_801E4C50 = *(B8 *)&D_sc02_005_80194554;
    D_800B9AAC = 0xFFE;
    SteamKnightEndingCamera_2_0();
    o->phase++;
}

void SteamKnightEndingActionStep_2_1(Player *arg0) {
    if ((AF(FindActorByKindAny(arg0, 0x3D), s16, 0xA) - D_sc02_005_80194556) > 0) {
        D_801270C8 = 0x1F;
        g_CameraDist = 0x708;
        g_CameraDistTarget = 0x708;
        g_CameraAngle = 0x31C;
        g_CameraAngleTarget = 0x31C;
        D_80126962 = 0x400;
        D_8012696A = 0x400;
        arg0->action204 = 0x20;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_2_2(Player *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        func_800D0C48(2, arg1);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_2_3(Player *o) {
    SV8 v;
    s32 a;
    s32 b;
    s32 c;
    SteamKnightArmActor *r;
    v = D_sc02_005_801E2E08;
    a = (s16)EaseValueStep((s16)g_CameraProj, 0x118, 0xA);
    b = (s16)EaseValueStep((s16)g_CameraDist, 0x708, 0xA);
    c = (s16)EaseValueStep(g_CameraOfs, 0x1B8, 0xA);
    g_CameraProjTarget = g_CameraProj += a;
    g_CameraDistTarget = g_CameraDist += b;
    g_CameraOfsTarget = g_CameraOfs += c;
    if ((a | b | c) == 0) {
        r = FindActorByKindAny(o, 0x42);
        PlaceObjAt(o, &v);
        StartPlayerCarry(o, r);
        o->phase++;
    }
}

void SteamKnightEndingActionStep_2_4(Player *arg0) {
    if (RequestBgmPack(0x15) != 0) {
        PlaySoundId(0x10A, 0);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_2_5(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2E10;
    if (WalkToPoint(o, &v) != 0) {
        o->message = OpenMessage(&D_sc02_005_801975FC);
        o->phase++;
    }
}

void SteamKnightEndingActionStep_2_6(Player *arg0) {
    SteamKnightEndingCamera_2_6();
    arg0->phase = (u8) (arg0->phase + 1);
}

void SteamKnightEndingActionStep_2_7(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        SteamKnightEndingCameraRestore();
        arg0->action204 = 0x30;
        SteamKnightEndingFindArm((s32) arg0);
        g_CameraOfs = 0;
        g_CameraOfsTarget = 0;
        g_CameraDist = 0x190;
        g_CameraDistTarget = 0x190;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionWait_2(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        D_800B9AAC = 0x7FFF;
        arg0->padPressed = 0x80;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_2_9(Player *arg0) {
    if (FindActorByKindAny(arg0, 0x42) != 0) {
        SteamKnightEndingFindArm(arg0);
    }
    if (D_801270C8 == 0x20) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_2_10(Player *o) {
    u8 *s;

    s = &g_Camera;
    if (g_CameraDist < 0x514) {
        g_CameraDistTarget = g_CameraDist = (s16) EaseValueFrac((s16) g_CameraDist, 0x578, 4, 1);
    } else {
        g_CameraDistTarget = g_CameraDist = (s16) EaseValueFrac((s16) g_CameraDist, 0x708, 10, 1);
    }
    if (AF(s, s32, 0x10) >= 0x6A4) {
        o->phase++;
    }
}

void SteamKnightEndingActionStep_2_11(Player *arg0) {
    if (D_801270C8 == 0x22) {
        EndPlayerActionOf(arg0);
        StartSteamKnightEndingAction_3();
    }
}

void SteamKnightEndingFindArm(Player *arg0) {
    SteamKnightArmActor *temp_v0;

    temp_v0 = FindActorByKindAny(arg0, 0x42);
    (*(s16 *)&D_sc02_005_801E4C50) = (u16)temp_v0->pos[0].h.i;
    D_sc02_005_801E4C52 = AF(temp_v0, u16, 0xA);
    D_sc02_005_801E4C54 = AF(temp_v0, u16, 0xE);
}

void StartSteamKnightEndingAction_3(void) {
    StartPlayerAction((s32) SteamKnightEndingActionMain_3, 0x01000000);
}

void SteamKnightEndingActionMain_3(Player *arg0) {
    D_sc02_005_8019458C[arg0->phase]();
}

void SteamKnightEndingActionStep_3_0(Player *arg0) {
    arg0->action204 = 0x20;
    arg0->phase = (u8) (arg0->phase + 1);
}

void SteamKnightEndingActionStep_3_1(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x10B, 0);
        arg0->action204 = 0x10;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_3_2(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        SteamKnightEndingCamera_3_2();
        arg0->message = OpenMessage((s32) &D_sc02_005_80197628);
        arg0->actionTimer = 0xDC;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_3_3(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->actionTimer - 1;
    arg0->actionTimer = temp_v0;
    if (temp_v0 == -1) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_3_4(Player *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2E18;
    o->action208 = 0x160000;
    AF(o, u8, 0x20C) = 8;
    o->action204 = -0xC000;
    AF(o, u8, 0x20D) = 3;
    SetPlayerMotion(o, &D_800D488C);
    EndScene(o);
    o->phase++;
}

void SteamKnightEndingActionStep_3_5(Player *o) {
    u8 c;

    c = AF(o, u8, 0x20C);
    AF(o, u8, 0x20C) = c + 0xFF;
    if (c == 0) {
        AF(o, u8, 0x20C) = 0x20;
        if (AF(o, u8, 0x20D) & 1) {
            o->action204 = -0xC000;
        } else {
            o->action204 = 0xC000;
        }
        AF(o, u8, 0x20D)--;
    }
    SteamKnightEndingPitchStep((s32) o, o->action204);
    if (AF(o, u8, 0x20D) == 0) {
        SetPlayerMotion(o, &D_800D5904);
        StartFace(o, 2);
        o->action208 = 0x160000;
        o->phase++;
    }
}

void EventOutroExit(Player *arg0) {
    ModelObj *temp_v1;

    SteamKnightEndingPitchStep(arg0, 0xC000);
    temp_v1 = arg0->model;
    if (temp_v1->rot.vx < 0xC00) {
        temp_v1->rot.vx = 0xC00;
        SetPlayerMotion(arg0, (s32) &D_800D5C00);
        StartFaceScript(arg0, (s32) &D_800D6004);
        func_800D1724((s32) &D_sc02_005_80194370);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void SteamKnightEndingActionStep_3_7(void) {
    g_CameraAngleTarget = g_CameraAngle = EaseAngleFrac(g_CameraAngle, 0x3F4, 10, 1);
    g_CameraDistTarget = g_CameraDist = (s16)EaseValueFrac((s16)g_CameraDist, 0x12C, 10, 1);
}

void SteamKnightEndingActionStep_3_8(Player *arg0) {
    BeginScene(arg0);
    EndPlayerActionOf(arg0);
}

void SteamKnightEndingYawStep(u8 *arg0, s32 arg1) {
    void *temp_a2;

    temp_a2 = AF(arg0, void *, 0x20);
    AF(temp_a2, u16, 0x12) = (u16) ((AF(temp_a2, u16, 0x12) + AF(arg0, u16, 0x206)) & 0xFFF);
    AF(arg0, s32, 0x204) = (s32) (AF(arg0, s32, 0x204) - arg1);
}

s32 SteamKnightEndingPitchStep(Player *arg0, s32 arg1) {
    s32 temp_v0;
    ModelObj *temp_a2;

    temp_a2 = arg0->model;
    temp_a2->rot.vx = (u16) (((u16)temp_a2->rot.vx - AF(arg0, u16, 0x20A)) & 0xFFF);
    temp_v0 = arg0->action208 + arg1;
    arg0->action208 = temp_v0;
    return temp_v0;
}

void BossInit(SteamKnightActor *o) {
    s32 i;
    StageActor *v;
    ModelObj *t;
    u16 h;

    for (i = 0; i < 0x17; i++) {
        D_sc02_005_801E4418[i] = D_sc02_005_801B82F4[i];
    }
    for (i = 0; i < 0xB; i++) {
        D_sc02_005_801E4474[i] = D_sc02_005_801BB8DC[i];
    }
    if (SetupActor(o, &D_sc02_005_80196150) == 0) {
        return;
    }
    o->reactive = 1;
    o->params = &D_sc02_005_80196218;
    o->targetClass = 8;
    o->react = 0;
    o->reactMask = 0;
    o->reactOpts |= 2;
    o->model->colour = 0xE000E0;
    t = o->model;
    h = t->flags;
    D_sc02_005_801E4BBC = 0;
    D_sc02_005_801E43B4 = 0;
    D_sc02_005_801E43B8 = 0;
    D_sc02_005_801E43BC = 0;
    t->flags = h | 0x80;
    o->model->unk80 = &D_sc02_005_801961B8;
    AF(o, s16, 0xFE) = 0;
    AF(o, s32, 0xE8) = 1;
    h = D_sc02_005_80195B24;
    o->hitDamage = 0;
    o->unkFC = 0;
    D_sc02_005_801E4398 = D_sc02_005_801E439C = AF(o, u16, 0x76) = h;
    D_801270CC = o;
    v = SteamKnightSpawnBody2(o);
    if (v == 0) goto fail;
    o->ext0 = v;
    v = SpawnActor(0x4E, o);
    if (v == 0) goto fail;
    o->workD4 = v;
    D_sc02_005_801E4418[0] = 0x1000000;
    v = SpawnActor(0x42, o);
    if (v == 0) goto fail;
    o->ext1 = v;
    SteamKnightInitPartModels();
    D_sc02_005_801E43A0 = 0;
    if (SteamKnightSpawnParts(o) != 0) {
fail:
        RejectSpawn(o);
        return;
    }
    D_sc02_005_801E43A4 = SpawnBossShadow(o);
    ClearBurstSlots();
    ClearThrowableSlots();
    SteamKnightResetPattern(o);
    SteamKnightEnterIntro(o);
    PlaySoundId(0x10, 0);
}

void SteamKnightEnterArmAttack(o)
    SteamKnightActor *o;
{
    SetState(o, 3);
    SteamKnightPlayAnim(o, 7, 2);
    if (o->unkE0 < 0) {
        o->timer = 0x2F;
    } else {
        o->timer = 0x1F;
    }
    if (o->workE8 & 0x2000) {
        o->timer -= 0x10;
    }
    SteamKnightArmStartSpiral(o->ext1);
}

void SteamKnightArmAttack(SteamKnightActor *o) {
    StageActor *s;
    Player *q;
    u16 t;

    q = &g_Player;
    s = o->ext1;
    if (o->workE8 & 0x60000) {
        SteamKnightEnterStagger();
        return;
    }
    switch (o->stateCount) {
    case 0:
        if (o->unkE0 >= 0) {
            SteamKnightBodyFaceFront(o);
        }
        if (o->index == 4 && o->animTimer == 1) {
            PlaySoundId(0x4F8, 0);
        }
        if (TickTimer(o) != 0) {
            o->stateCount++;
            SteamKnightPlayAnim(o, 8, 2);
            o->workE8 &= ~1;
            SteamKnightStopBurstCycle(o);
        }
        break;
    case 1:
        if (o->index == 3 && o->animTimer == 1) {
            o->stateCount++;
            SteamKnightArmLaunch(s);
        }
        break;
    case 2:
        if (o->animTimer == 0) {
            SteamKnightSpawnBurst(o, 0x1C);
            PlaySoundId(0x4F0, 0);
            o->stateCount++;
        }
    case 3:
        if (s->state == 4) {
            if (o->workE8 & 0x2000) {
                o->timer = 0x20;
            } else {
                o->timer = 0x40;
            }
            t = D_sc02_005_801E4BBC;
            o->stateCount = 4;
            if (t == 0 && !(o->workE8 & 0x80)
                && (u16)((u16)q->pos[0].h.i + 0xBF) < 0x8F) {
                SpawnActor(0x5E, 0);
                o->workE8 |= 0x80;
            }
        }
        break;
    case 4:
        if (TickTimer(o) != 0) {
            o->stateCount++;
            SteamKnightPlayAnim(o, 9, 2);
            SteamKnightArmStartRetract(s);
        }
        break;
    case 5:
        if (o->animTimer == 0) {
            SteamKnightChooseAction(o);
        }
        break;
    }
}

void SteamKnightSummonAttack(SteamKnightActor *o) {
    s32 t;
    if (o->workE8 & 0x60000) {
        SteamKnightEnterStagger(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        if (o->animTimer == 0) {
            o->stateCount++;
            SteamKnightSpawnSummonRing(o);
            t = o->workE8;
            o->workE8 = t & ~1;
            if (t & 0x2000) {
                o->timer = 0x80;
            } else {
                o->timer = 0x90;
            }
        } else if (o->index == 8 && o->animTimer == 1) {
            PlaySoundId(0x4FD, 0);
        }
        break;
    case 1:
        if (TickTimer(o) != 0) {
            o->stateCount++;
            SteamKnightPlayAnim(o, 0xF, 2);
        }
        break;
    case 2:
        if (o->animTimer == 0) {
            SteamKnightChooseAction(o);
        }
        break;
    }
}

void SteamKnightGrabThrow(SteamKnightActor *o) {
    if (o->workE8 & 0x60000) {
        SteamKnightEnterStagger(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        if (SteamKnightBodyFaceFront(o) != 0) {
            SteamKnightPlayAnim(o, 4, 2);
            o->stateCount++;
        }
        break;
    case 1:
        if (o->index == 3) {
            SteamKnightGrabThrowable(o->unkE0, 7);
            SteamKnightMarkAnimDone(o);
            o->timer = 4;
            o->stateCount++;
            PlaySoundId(0x4F5, 0);
        }
        break;
    case 2:
        if (TickTimer(o) != 0) {
            SteamKnightMarkAnimPlaying((s32) o);
            o->stateCount++;
            PlaySoundId(0x4F6, 0);
        }
        break;
    case 3:
        if (o->animTimer == 0) {
            SteamKnightPlayAnim(o, 5, 2);
            o->timer = 0x1A;
            o->stateCount++;
        }
        break;
    case 4:
        if (TickTimer(o) != 0) {
            SteamKnightPlayAnim(o, 6, 2);
            o->stateCount++;
        }
        break;
    case 5:
        if (o->index == 9) {
            SteamKnightMarkAnimDone(o);
            SteamKnightThrowThrowable(o->unkE0);
            o->timer = 0x10;
            o->stateCount++;
        }
        break;
    case 6:
        if (TickTimer(o) != 0) {
            SteamKnightMarkAnimPlaying((s32) o);
            o->stateCount++;
        }
        break;
    case 7:
        if (o->animTimer == 0) {
            SteamKnightChooseAction(o);
        }
        break;
    }
}

void SteamKnightEnterLeapStomp(o)
    SteamKnightActor *o;
{
    StopMotion(o);
    ((P8 *)((u8 *)o + 0xE8))->a &= ~1;
    {
        u16 x = (u16)o->pos[0].h.i;
        u16 z = (u16)o->pos[2].h.i;
        D_sc02_005_801E43A8 = x;
        D_sc02_005_801E43B0 = z;
    }
    SetState(o, 6);
    SteamKnightClearStateCount(o);
}

void SteamKnightClearStateCount(SteamKnightActor *arg0, s32 arg1) {
    arg0->stateCount = 0;
}

void SteamKnightLeapStompCrouch(SteamKnightActor *arg0) {
    SteamKnightPlayAnim(arg0, 0x10, 0);
    arg0->stateCount = 1;
}

void SteamKnightLeapStompClearSolid(o)
    SteamKnightActor *o;
{
    SteamKnightPlayAnim(o, 0x11, 0);
    SteamKnightPartsClearSolid(o);
    o->stateCount = 2;
}

void SteamKnightLeapStompJump(o)
    u8 *o;
{
    if (AF(o, s16, 0xE0) >= 0) {
        D_801270C8 = 0x1B;
    }
    AF(o, s32, 0x14) = 0xFFC80000;
    AF(o, s16, 0x34) = 3;
    AF(o, s32, 0x1C) = 8;
    PlaySoundId(0x508, 0);
}

void SteamKnightLeapStompHide(SteamKnightActor *o) {
    StopWithHalfGravity(o);
    if (o->workE8 & 0x2000) {
        o->timer = 0x10;
    } else {
        o->timer = 0x20;
    }
    o->stateCount = 4;
    SteamKnightHideAll(o);
    SteamKnightLeapStompPlace(o);
}

void SteamKnightLeapStompDrop(SteamKnightActor *arg0) {
    SteamKnightShowAll();
    if (arg0->unkE0 >= 0) {
        arg0->model->rot.vy = -0x400;
    }
    arg0->stateCount = 5;
}

void SteamKnightLeapStompLand(SteamKnightActor *o) {
    s32 i;

    i = o->unkE0;
    if (i >= 0) {
        D_801270C8 = D_sc02_005_80195AFA[i].x;
        D_sc02_005_801E43B4++;
        o->workE8 = (AF(o, s32, 0xE8) & ~0x400) | 0x800;
    }
    SteamKnightLandSmoke(o);
    StopWithGravity(o);
    StartCameraShake(&D_sc02_005_8019103C);
    SteamKnightPlayAnim(o, 0x12, 0);
    o->stateCount = 6;
    o->workE8 |= 0x20;
    if (SteamKnightBoxHitsPlayer(o) != 0) {
        g_PlayerHitKind = 0x4002;
        g_PlayerHitDamage = 10;
    }
    PlaySoundId(0x501, 0);
}

extern void SteamKnightCoreRetract();
void SteamKnightLeapStompSetRecovery(o)
    SteamKnightActor *o;
{
    u32 n;

    SteamKnightMarkAnimDone(o);
    SteamKnightPartsRestoreSolid(o);  /* no declaration: the file calls it with one arg before its two-arg definition */
    o->unkDC--;
    if (!(o->workE8 & 0x800) && o->hp < 0x81) {
        if (o->unkDC != 0) {
            n = 0x10;
        } else {
            n = 0x20;
        }
    } else {
        if (o->unkDC != 0) {
            n = 0x30;
        } else {
            n = 0x60;
        }
        SteamKnightCoreRetract(o->workD4);
    }
    if (o->workE8 & 0x2000) {
        o->timer = n >> 1;
    } else {
        o->timer = n;
    }
    o->stateCount = 7;
}

void SteamKnightLeapStompEndRecovery(SteamKnightActor *arg0) {
    SteamKnightMarkAnimPlaying(arg0);
    arg0->stateCount = 8;
}

s32 SteamKnightLeapStompEnd(Mover *arg0) {
    StopWithGravity(arg0);
    SetCameraTrackBoss();
    return SteamKnightChooseAction(arg0);
}

void SteamKnightPhaseStart(SteamKnightActor *o) {
    s32 flag;
    ModelObj *t;

    flag = 0;
    switch (o->stateCount) {
    case 0:
        if (o->animTimer == 0) {
            if (D_sc02_005_801E4BBC == 1) {
                SteamKnightPlayAnim(o, 0x14, 1);
                SteamKnightPartsClearSolid(o);
                o->stateCount++;
            } else {
                flag = 1;
            }
        }
        break;
    case 1:
        t = o->ext0->model;
        t->rot.vy -= 0x55;
        o->workE8 &= ~0x20;
        if ((o->index & 3) == 0 && o->animTimer == 1) {
            StartRumbleScript(&D_80062BDC);
            PlaySoundId(0x4F1, 0);
            o->workE8 |= 0x20;
        }
        if (o->animTimer == 0) {
            flag = 1;
            SteamKnightPhase1SwapParts();
            SteamKnightPartsRestoreSolid(o);
            o->workE8 &= ~0x20;
        }
        break;
    }
    if (flag) {
        StopWithGravity(o);
        o->workE8 |= 1;
        SteamKnightPlayAnim(o, 0, 0);
        if (o->workE8 & 0x2000) {
            o->timer = 0x10;
        } else {
            o->timer = 0x20;
        }
        o->hitData = (s32) &D_sc02_005_80195B2C | 0x40000000;
        o->hitState = 0;
        AF(o, s16, 0xAE) = -1;
        SetState(o, 1);
        SteamKnightStartBurstCycle(o);
        o->workE8 &= ~4;
        SteamKnightEnablePartHits(o);
        SteamKnightOpenPartGroup();
    }
}

void SteamKnightKnockedFlying(SteamKnightActor *o) {
    s32 t;
    s32 n;

    if ((o->workE8 & 0x408) == 0) {
        if (o->unkDC != 0) {
            if (MoveCollide() != 0) {
                if (o->unkDC != 1) {
                    if (o->unkDC == 2) {
                        o->vel[1].w = 0xFFF80000;
                    }
                } else {
                    o->vel[1].w = 0;
                    o->timer = 0;
                }
                o->unkDC--;
                SteamKnightSpawnCornerSmoke(o);
            }
        } else {
            MoveCollide(o);
            if ((o->timer & 3) == 0) {
                SteamKnightSpawnCornerSmoke(o);
            }
            o->timer++;
        }
        if (D_sc02_005_801E4BBC == 1) {
            n = FindThrowableInPath(o);
            if (n > 0) {
                BreakThrowable(n, 1);
            }
        }
        if (SteamKnightCheckArenaEnd(o) != 0) {
            o->vel[2].w = 0;
            o->vel[0].w = 0;
        }
    } else if (MoveCollide(o) != 0) {
        t = o->workE8;
        if (t & 0x400) {
            o->workE8 = t & ~1;
            SteamKnightPlayAnim(o, 0xD, 2);
            SetState(o, 9);
            o->react = 0;
            o->workFE = 0;
            SteamKnightPartsRestoreSolid(o);
            o->work102 = 0xD;
        } else {
            StopWithGravity(o);
            o->workE8 &= ~1;
            SteamKnightStopBurstCycle(o);
            o->ext0->model->rot.vy = 0;
            SteamKnightArmReattach(o->ext1);
            o->hitData = (s32) &D_sc02_005_80195B3C | 0x40000000;
            o->hitState = 0xA00;
            o->workE8 |= 4;
            SetState(o, 8);
            SteamKnightPlayAnim(o, 0x13, 2);
            SteamKnightDisablePartHits(o);
            SteamKnightClosePartGroup();
            switch (D_sc02_005_801E4BBC) {
            case 1:
                SteamKnightSetDownMarker();
                break;
            case 2:
                SteamKnightCoreStartSmoke(o->workD4);
                o->hitState = 0x800;
                break;
            }
        }
        PlaySoundId(4, 0x50F);
        PlaySoundId(0x507, 0);
    }
}

void SteamKnightSidestepXPlus(SteamKnightActor *o) {
    o->vel[2].w = 0;
    if (o->workE8 & 0x2000) {
        o->vel[0].w = 0x38000;
    } else {
        o->vel[0].w = 0x1C000;
    }
    SteamKnightPlayAnim(o, 1, 0);
    o->unkE0 = -1;
}

void SteamKnightSidestepXMinus(SteamKnightActor *o) {
    o->vel[2].w = 0;
    if (o->workE8 & 0x2000) {
        o->vel[0].w = -0x38000;
    } else {
        o->vel[0].w = -0x1C000;
    }
    SteamKnightPlayAnim(o, 2, 0);
    o->unkE0 = -1;
}

void SteamKnightStartHop(SteamKnightActor *o) {
    s32 f = o->workE8;
    s32 k;

    if (f & 0x800) {
        if (f & 0x2000) {
            o->vel[0].w = -0x38000;
        } else {
            o->vel[0].w = -0x1C000;
        }
        o->vel[2].w = 0;
        o->unkE0 = SteamKnightGetTargetPoint(o, 5);
    } else {
        if (f & 0x2000) {
            o->vel[2].w = 0x38000;
        } else {
            o->vel[2].w = 0x1C000;
        }
        o->vel[0].w = 0;
        o->unkE0 = -1;
    }
    k = D_sc02_005_801E4BBC;
    o->workE8 |= 0x1000;
    if (k == 1) {
        SteamKnightPlayAnim(o, -3, 0);
    } else {
        SteamKnightPlayAnim(o, 3, 0);
    }
}

s32 SteamKnightEnterMove(SteamKnightActor *arg0) {
    arg0->workE8 = (s32) (arg0->workE8 | 1);
    SetState(arg0, 2);
    return SteamKnightStartBurstCycle(arg0);
}

s32 SteamKnightMoveStep(SteamKnightActor *arg0) {
    s32 temp_v1;

    MoveOnGround(arg0);
    temp_v1 = arg0->index;
    if (((temp_v1 == 1) || (temp_v1 == 0xD)) && (arg0->animTimer == 1)) {
        StartCameraShake((s32) &D_sc02_005_80191060);
        PlaySoundId(0x4F1, 0);
        PlaySoundId(0x50B, 0);
    }
    return SteamKnightCheckPlayerOnTop(arg0);
}

s32 SteamKnightEnterStagger(arg0, arg1, arg2)
    SteamKnightActor *arg0;
    s32 arg1;
    s32 arg2;
{
    s16 var_v0;
    s32 temp_a0;
    s32 temp_v0;

    StopWithGravity(arg0, arg1);
    arg0->workE8 = (s32) (arg0->workE8 & ~1);
    SteamKnightStopBurstCycle(arg0);
    arg0->ext0->model->rot.vy = 0;
    SteamKnightArmReattach(arg0->ext1);
    DropCarriedThrowables();
    SetState(arg0, 0xB);
    if (arg0->workE8 & 0x1000) {
        arg0->work104 = (s16) arg0->timer;
    }
    temp_a0 = arg0->workE8;
    if ((temp_a0 & 0x60000) == 0x60000) {
        SteamKnightPlayAnim(arg0, 0x19, 2);
        var_v0 = 2;
        goto block_7;
    }
    if (temp_a0 & 0x20000) {
        temp_v0 = ((s32 (*)())SteamKnightPlayAnim)(arg0, 0x15, 2);
        arg0->stateCount = 0;
        return temp_v0;
    }
    SteamKnightPlayAnim(arg0, 0x17, 2);
    var_v0 = 1;
block_7:
    arg0->stateCount = var_v0;
    return (s32) var_v0;
}

void SteamKnightPartsBrokenStagger(SteamKnightActor *o) {
    s32 e;

    switch (o->stateCount) {
    case 0:
        if (o->animTimer == 0) {
            SteamKnightDisablePartHits(o);
            o->stateCount = 3;
            if (o->workE8 & 0x40000) {
                SteamKnightPlayAnim(o, 0x16, 2);
                o->stateCount = 2;
            }
        }
        break;
    case 1:
        if (o->animTimer == 0) {
            SteamKnightDisablePartHits(o);
            o->stateCount = 3;
            if (o->workE8 & 0x20000) {
                SteamKnightPlayAnim(o, 0x18, 2);
                o->stateCount = 2;
            }
        }
        break;
    case 2:
        if (o->animTimer == 0) {
            SteamKnightDisablePartHits(o);
            o->stateCount = 3;
            o->workE8 |= 0x80000;
        }
        break;
    case 3:
        SteamKnightCoreRetract(o->workD4);
        o->timer = 0;
        o->stateCount = 4;
        break;
    case 4:
        if (TickTimer(o) && D_sc02_005_801E4BBC == 0 && o->hp == (s16)D_sc02_005_80195B24) {
            SteamKnightStartPartSpinner();
            o->timer = 0x180;
        }
        e = o->workE8;
        if (!(e & 0x80000) && o->hp <= ((s16)AF(&D_sc02_005_80195B24, u16, D_sc02_005_801E4BBC * 2) >> 1)) {
            if (e & 0x20000) {
                SteamKnightPlayAnim(o, -0x15, 1);
            } else {
                SteamKnightPlayAnim(o, -0x17, 1);
            }
            o->workE8 = (o->workE8 & 0xFFF9FFFF) | 0x80000;
            SteamKnightCoreExtend(o->workD4);
            o->stateCount = 5;
        }
        break;
    case 5:
        if (o->animTimer == 0) {
            if (o->workE8 & 0x1000) {
                SteamKnightStartHop(o);
                if (o->workE8 & 0x2000) {
                    o->timer = 0x18;
                } else {
                    o->timer = 0x30;
                }
                SteamKnightEnterMove(o);
                o->workE8 &= ~0x80;
                o->timer = o->work104;
            } else {
                StopWithGravity(o);
                o->workE8 |= 1;
                SteamKnightPlayAnim(o, 0, 0);
                if (o->workE8 & 0x2000) {
                    o->timer = 0x10;
                } else {
                    o->timer = 0x20;
                }
                o->hitData = (s32)&D_sc02_005_80195B2C | 0x40000000;
                o->hitState = 0;
                AF(o, s16, 0xAE) = -1;
                SetState(o, 1);
                SteamKnightStartBurstCycle(o);
            }
            SteamKnightEnablePartHits(o);
        }
        break;
    }
}

s32 SteamKnightEnterIntro(SteamKnightActor *arg0) {
    SteamKnightHideAll(arg0);
    StopWithGravity(arg0);
    SetState(arg0, 0xC);
    return ((s32 (*)())SteamKnightPlayAnim)(arg0, 0, 2);
}

void SteamKnightIntroDrop(SteamKnightActor *arg0) {
    SteamKnightShowAll();
    arg0->vel[1].w = 0x100000;
    arg0->stateCount = 1;
}

s32 SteamKnightIntroLand(Mover *arg0) {
    StopWithGravity(arg0);
    StartCameraShake((s32) &D_sc02_005_8019103C);
    SteamKnightPlayAnim(arg0, 0, 2);
    AF(arg0, s16, 0x34) = 2;
    D_801270C8 = 0x15;
    SteamKnightLandSmoke(arg0);
    return PlaySoundId(0x4FB, 0);
}

void SteamKnightIntroAppear(SteamKnightActor *o) {
    SteamKnightShowAll();
    o->pos[1].h.i = -0x808;
    o->stateCount = 4;
}

extern void SteamKnightResetPartSpinners();
void SteamKnightIntroEnd(SteamKnightActor *o) {
    StopWithGravity(o);
    o->workE8 |= 1;
    SteamKnightPlayAnim(o, 0, 0);
    if (o->workE8 & 0x2000) {
        o->timer = 0x10;
    } else {
        o->timer = 0x20;
    }
    o->hitData = (s32) &D_sc02_005_80195B2C | 0x40000000;
    o->hitState = 0;
    AF(o, s16, 0xAE) = -1;
    SetState(o, 1);
    SteamKnightStartBurstCycle((s32) o);
    SpawnBossGauge((s32) &D_sc02_005_801E4398, (s32) &D_sc02_005_801E439C, 0, 0x60);
    D_sc02_005_801E43C0[0] = 0;
    D_sc02_005_801E43C4 = 0;
    SteamKnightResetPartSpinners();
}

s32 BossPushBackEnterFinale(arg0, arg1)
Mover *arg0;
s32 arg1;
{
    StopWithGravity(arg0, arg1);
    arg0->vel[0].w = 0xFFE80000;
    AF(arg0, s16, 0x34) = 0;
    return -0x180000;
}

void SteamKnightFinaleStartDrop(Mover *o) {
    u16 x = D_sc02_005_801E43A8;
    u16 y = D_sc02_005_801E43AC;
    u16 z = D_sc02_005_801E43B0;
    o->pos[0].h.i = x;
    o->pos[1].h.i = y;
    o->pos[2].h.i = z;
    StopWithGravity(o);
    o->vel[0].w = 0xFFE80000;
    AF(o, s16, 0x34) = 1;
}

s32 SteamKnightFinaleLand(Mover *arg0) {
    StopMotion(arg0);
    SteamKnightMarkAnimDone(arg0);
    AF(arg0, s16, 0x34) = 2;
    arg0->timer = 0x10;
    SteamKnightFinaleLandSmoke(arg0);
    return PlaySoundId(0x503, 0);
}

s32 SteamKnightFinaleEnterStep_3(SteamKnightActor *arg0) {
    arg0->stateCount = 3;
    arg0->timer = 0x20;
    return 0x20;
}

s32 SteamKnightFinaleSpawnDefeatFlash(SteamKnightActor *arg0) {
    D_801270C8 = 0x20;
    arg0->stateCount = 5;
    arg0->timer = 0x70;
    arg0->workE8 = (s32) (arg0->workE8 & ~0x4000);
    SpawnActor(0x75, arg0);
    SpawnPropFrom_13(arg0);
    StartRumbleScript((s32) &D_sc02_005_80196288);
    return PlaySoundId(0x50D, 0);
}

void SteamKnightFinaleSmoke(SteamKnightActor *o, s32 sh0) {
    SV8 a;
    SV8 b;

    a.x = (u16)o->pos[0].h.i - 0x40;
    a.y = (u16)o->pos[1].h.i - 0x80;
    a.z = (u16)o->pos[2].h.i;
    a.pad = 0x6000;
    b.x = b.z = 0x80;
    b.y = 0x40;
    SpawnSmokeInBox(&D_sc02_005_801E43C8, &a, &b, (u16) sh0);
}

void SteamKnightFinaleEnterStep_6(SteamKnightActor *arg0) {
    arg0->timer = 8;
    arg0->stateCount = 6;
}

s32 SteamKnightFinaleEnd(SteamKnightActor *arg0) {
    D_801270C8 = 0x22;
    arg0->stateCount = 7;
    return IncAreaCount();
}

void SteamKnightMain(SteamKnightActor *arg0) {
    SteamKnightUpperBodyStep();
    BossTakeDamage(arg0);
    D_sc02_005_801962C0[arg0->state](arg0);
    SteamKnightStepBurstCycle(arg0);
}

void BossHit(SteamKnightActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
}

void BossTakeDamage(SteamKnightActor *o) {
    s32 f;
    u16 v;

    if (o->state != 0) {
        f = o->workE8;
        if (f & 0x10) {
            v = (u16)o->hp - (u16)o->hitDamage;
            o->hp = v;
            o->workE8 = f & ~0x10;
            D_sc02_005_801E4398 = v;
            if (((OH76 *)o)->f76 < 0) {
                D_sc02_005_801E4398 = 0;
                o->hp = 0;
            }
            o->hitDamage = 0;
            PlaySoundId(0x4F3, 0);
            if (o->hp == 0) {
                o->workE8 &= 0xFFF1FFFF;
                SteamKnightCoreExtend(o->workD4);
                if (o->workE8 & 8) {
                    StopWithGravity(o);
                    o->workE8 &= ~1;
                    SteamKnightStopBurstCycle(o);
                    o->ext0->model->rot.vy = 0;
                    SteamKnightArmReattach(o->ext1);
                    o->hitData = (s32)&D_sc02_005_80195B3C | 0x40000000;
                    o->hitState = 0xA00;
                    o->workE8 |= 4;
                    SetState(o, 8);
                    SteamKnightPlayAnim(o, 0xA, 2);
                    SteamKnightDisablePartHits(o);
                    SteamKnightClosePartGroup();
                    switch (D_sc02_005_801E4BBC) {
                    case 1:
                        SteamKnightSetDownMarker();
                        break;
                    case 2:
                        SteamKnightCoreStartSmoke(o->workD4);
                        o->hitState = 0x800;
                        break;
                    }
                } else {
                    o->workE8 &= ~1;
                    o->ext0->model->rot.vy = 0;
                    SteamKnightArmReattach(o->ext1);
                    DropCarriedThrowables();
                    SteamKnightStopBurstCycle(o);
                    StopWithGravity(o);
                    o->vel[2].w = 0xA8000;
                    o->unkDC = 2;
                    o->vel[1].w = 0xFFF40000;
                    SteamKnightPlayAnim(o, 0xC, 3);
                    SetState(o, 0xA);
                    if (D_sc02_005_801E4BBC == 2) {
                        SetCameraTrackBoss();
                        if (o->workE8 & 0x800) {
                            o->vel[0].w = -o->vel[2].w;
                            o->vel[2].w = 0;
                            o->unkE0 = SteamKnightGetTargetPoint(o, 5);
                        }
                    }
                    SteamKnightDisablePartHits(o);
                    PlaySoundId(0x50F, 0);
                }
            }
        }
    }
    if (o->unkDE != 0) {
        if (--o->unkDE == 0) {
            SteamKnightEndDamageFlash(o);
        }
    }
}

void BossLift(SteamKnightActor *o) {
    o->react = 3;
    o->timer = 0x10;
    o->animTimer = 0;
    o->hitData = 0;
    o->hitState &= 0xF5FE;
    o->workE8 &= ~0x10000;
    StartSteamKnightEndingAction_1(o);
    SteamKnightFreePartSpinners();
}

void BossCarry(SteamKnightActor *arg0, s32 arg1) {
    TickTimer(arg0, arg1);
    if (arg0->timer == 1) {
        SteamKnightPlayAnim(arg0, 0xB, 2);
    }
    if (arg0->animFlags & 0x4000) {
        PlaySoundId(0x4ED, 0);
    }
}

void BossPushBackStart(SteamKnightActor *o) {
    u16 k;

    SteamKnightPlayAnim(o, 0xC, 2);
    StopMotion(o);
    SetVelocityToward(o, &D_sc02_005_80195ADC[D_sc02_005_801E4BBC * 4], 0x300);
    o->react = 4;
    o->reactMode = 0;
    k = D_sc02_005_801E4BBC;
    o->hitState &= 0xFFFE;
    if (k == 0) {
        BossSpawnThrowables(o->ext0);
    }
}

void BossPushBackStep(SteamKnightActor *o) {
    s32 d;
    u16 t;
    s16 v;
    ModelObj *p;

    switch (o->reactMode) {
    case 0:
        MoveCollidePassable(o);
        if (D_sc02_005_801E4BBC == 2) {
            if (o->pos[0].h.i <= D_sc02_005_80195AEC) {
                o->react = 0;
                o->model->rot.vy = -0x400;
                SetState(o, 0xD);
                {
                    u16 x = (u16)o->pos[0].h.i;
                    u16 y = (u16)o->pos[1].h.i;
                    u16 z = (u16)o->pos[2].h.i;
                    D_sc02_005_801E43A8 = x;
                    D_sc02_005_801E43AC = y;
                    D_sc02_005_801E43B0 = z;
                }
                BossPushBackEnterFinale(o);
            }
        } else if (o->pos[2].h.i >= D_sc02_005_80195AE0[D_sc02_005_801E4BBC * 4]) {
            StopWithGravity(o);
            d = D_sc02_005_801E4BBC;
            p = o->model;
            t = D_sc02_005_80195ADC[d * 4];
            o->vel[2].w = 0x180000;
            ((OH06 *)o)->f6 = t;
            ((OH12 *)p)->f12 = 0;
            D_sc02_005_801E43A0 |= D_sc02_005_80195B1C[d];
            o->reactMode++;
        }
        break;
    case 1:
        if (MoveCollidePassable(o) & 0x2000) {
            o->vel[1].w = 0;
            o->accel[2] = -0x4000;
            o->animTimer = 0;
            o->timer = 0;
            o->reactMode++;
            PlaySoundId(0x507, 0);
        }
        break;
    case 2:
        MoveOnGround(o);
        if (!(++o->timer & 1)) {
            SteamKnightSpawnCornerSmoke(o);
        }
        v = AF(&D_sc02_005_80195AC6, s16, D_sc02_005_801E4BBC * 4);
        if (o->pos[2].h.i >= v) {
            o->pos[2].h.i = v;
            o->pos[0].h.i = -0x80;
            o->reactMode++;
            StopWithGravity(o);
            o->timer = 0x10;
        }
        break;
    case 3:
        if (TickTimer(o)) {
            o->workE8 &= ~1;
            SteamKnightPlayAnim(o, 0xD, 2);
            SetState(o, 9);
            o->react = 0;
            o->workFE = 0;
            SteamKnightPartsRestoreSolid(o);
            BossNextPhase(o);
        }
        break;
    }
}

s32 SteamKnightChooseAction(SteamKnightActor *o) {
    s16 n;
    s16 d;

    if (!(o->workE8 & 8) && o->workFE != 0) {
        o->workFE--;
        SteamKnightStartHop(o);
        if (o->workE8 & 0x2000) {
            o->timer = 0x18;
        } else {
            o->timer = 0x30;
        }
        SteamKnightEnterMove(o);
        o->workE8 &= ~0x80;
        return;
    }
    n = SteamKnightNextPatternAction(o);
    if (n != 0) {
        D_sc02_005_801962F8[n](o);
        return;
    }
    if (D_sc02_005_801E4BBC == 0) {
        d = (u16)o->pos[0].h.i - g_PlayerTarget;
        o->vel[0].w = 0;
        if (d < -0x80 && o->pos[0].h.i < D_sc02_005_80195AD2) {
            SteamKnightSidestepXPlus(o);
            if (o->workE8 & 0x2000) {
                o->timer = 0x18;
            } else {
                o->timer = 0x30;
            }
            SteamKnightEnterMove(o);
            return;
        }
        if (d > 0x80 && D_sc02_005_80195AD0[D_sc02_005_801E4BBC].x < o->pos[0].h.i) {
            SteamKnightSidestepXMinus(o);
            if (o->workE8 & 0x2000) {
                o->timer = 0x18;
            } else {
                o->timer = 0x30;
            }
            SteamKnightEnterMove(o);
            return;
        }
    }
    if (o->state == 1) {
        if (o->workE8 & 0x2000) {
            o->timer = 0x10;
        } else {
            o->timer = 0x20;
        }
        return;
    }
    StopWithGravity(o);
    o->workE8 |= 1;
    SteamKnightPlayAnim(o, 0, 0);
    if (o->workE8 & 0x2000) {
        o->timer = 0x10;
    } else {
        o->timer = 0x20;
    }
    o->hitData = (s32)&D_sc02_005_80195B2C | 0x40000000;
    o->hitState = 0;
    AF(o, s16, 0xAE) = -1;
    SetState(o, 1);
    SteamKnightStartBurstCycle(o);
}

void SteamKnightPhase1SwapParts(void) {
    SteamKnightPartRestore(D_sc02_005_801E43EC[0], 9);
    SteamKnightPartRestore(D_sc02_005_801E43F0[0], 0xA);
    SteamKnightPartRestore(D_sc02_005_801E43F4[0], 0xB);
    SteamKnightPartRestore(D_sc02_005_801E43F8[0], 0xC);
    SteamKnightPartSetBroken(D_sc02_005_801E43DC, 5);
    SteamKnightPartSetBroken(D_sc02_005_801E43E0, 6);
    SteamKnightPartSetBroken(D_sc02_005_801E43E4, 7);
    SteamKnightPartSetBroken(D_sc02_005_801E43E8, 8);
    SteamKnightPartForceBroken(D_sc02_005_801E43DC);
    SteamKnightPartForceBroken(D_sc02_005_801E43E0);
    SteamKnightPartForceBroken(D_sc02_005_801E43E4);
    SteamKnightPartForceBroken(D_sc02_005_801E43E8);
    AF(D_sc02_005_801E43EC[0], u16, 0x76) = D_sc02_005_80195E44;
    AF(D_sc02_005_801E43F0[0], u16, 0x76) = D_sc02_005_80195E78;
    AF(D_sc02_005_801E43F4[0], u16, 0x76) = D_sc02_005_80195EAC;
    AF(D_sc02_005_801E43F8[0], u16, 0x76) = D_sc02_005_80195EE0;
    AF(D_sc02_005_801E43EC[0], u16, 0x5C) = 0x8400;
    AF(D_sc02_005_801E43F0[0], u16, 0x5C) = 0;
    AF(D_sc02_005_801E43F4[0], u16, 0x5C) = 0x8400;
    AF(D_sc02_005_801E43F8[0], u16, 0x5C) = 0;
}

s32 SteamKnightSpawnBody2(SteamKnightActor *o) {
    SpawnDef d;
    u16 *p;
    s32 r;

    p = &D_80126614;
    if (*p != 0) {
        return 0;
    }
    d.x = d.y = d.z = 0;
    d.kind = 0x40;
    d.unk8 = d.flags = 0;
    d.unkE = 0;
    d.unk10 = 0;
    p = (u16 *)InitSpawnedActor(&d, p, o);
    if (p != 0) {
        SetModelParent(AF(p, s32, 0x20), o->model);
    }
    return (s32)p;
}

void SteamKnightBody2Main(StageActor *arg0) {
    D_sc02_005_80196320[arg0->state]();
}

void SteamKnightCoreSetClosed(SteamKnightCoreActor *o) {
    o->react = 0;
    o->hitCode = 0;
    o->hitData = (s32) &D_sc02_005_80196328 | 0x40000000;
    SetState(o, 1);
}

void SteamKnightCoreOpen(SteamKnightCoreActor *o) {
    SV8 v;
    s32 flag;
    SpriteRec *p;
    u16 f;
    s32 t;
    s32 a;
    s32 b;
    s32 e;

    D_sc02_005_801D323A += 0x40;
    AttachToModelPart(o, AF(o, s32, 0x64), 0x15);
    f = (u16)o->unkFC;
    if (f & 3) {
        if (f & 1) {
            if (o->pos[2].h.i > 0) {
                o->pos[2].h.i -= 4;
            } else {
                o->unkFC = f & 0xFFFE;
                o->hitMask = 0;
            }
        } else {
            if (o->pos[2].h.i < 0x18) {
                o->pos[2].h.i += 4;
            } else {
                o->unkFC = f & 0xFFFD;
            }
        }
    }
    p = o->ext0;
    if (p == 0) {
        return;
    }
    if (o->pos[2].h.i >= 0x13 || (s32)o->model->unk04 < 0) {
        p->unk04 |= 0x80000000;
        return;
    }
    p->unk04 &= 0x7FFFFFFF;
    SetRotMatrix((u8 *)o->model + 0x34);
    SetTransMatrix((u8 *)o->model + 0x34);
    v.x = 0;
    v.y = 0x18;
    v.z = -0x68;
    RotTransSV(&v, (u8 *)p + 8, &flag);
    e = o->pos[2].h.i;
    if (e < 8) {
        p->unk18[0] = p->unk18[1] = (8 - e) * 0x240;
    } else {
        p->unk18[1] = 0;
        p->unk18[0] = 0;
    }
    t = D_800B99D8;
    if (t & 0x20) {
        b = (t & 0x1F) | 0x20;
        a = (t & 0x1F) * 4 + 0x70;
    } else {
        b = 0x40 - (t & 0x1F);
        a = 0xF0 - (t & 0x1F) * 4;
    }
    if (D_sc02_005_801E4BBC == 2 && o->parent->hp < 0x41) {
        if (o->parent->hp < 0x19) {
            D_sc02_005_801E44A0.b[0] = a;
            D_sc02_005_801E44A0.b[1] = b;
        } else {
            D_sc02_005_801E44A0.b[0] = a;
            D_sc02_005_801E44A0.b[1] = a;
        }
    } else {
        D_sc02_005_801E44A0.b[0] = b;
        D_sc02_005_801E44A0.b[1] = a;
    }
}

void SteamKnightCoreShowOpen(SteamKnightCoreActor *o) {
    SpriteRec *p;
    SetModelParts(o->model, &D_sc02_005_801F12E8);
    AF(o->model, u8 *, 0x20) = &D_sc02_005_801D3230;
    D_sc02_005_801D323A = 0;
    o->pos[2].h.i = 0x18;
    if (AF(o, u16, 0xFC) & 1) {
        SteamKnightCoreRetract(o);
    }
    AttachToModelPart(o, o->parent, 0x15);
    SetShapeCircle(&D_sc02_005_801E44A0, 0x28);
    D_sc02_005_801E44A0 = D_sc02_005_801E2E70;
    D_sc02_005_801E44A4 = D_sc02_005_801E2E74;
    p = (u8 *)AllocSpriteInRange(0x7E, 0x100);
    o->ext0 = p;
    if (p != 0) {
        InitSpriteKind6(p, &D_sc02_005_801E44A0);
        p->unk2C = 0xC010;
        p->unk04 |= 0xD0000000;
    }
}

void SteamKnightCoreRetract(s32 arg0) {
    if (AF(AF(arg0, void *, 0x64), s32, 0xE8) & 2) {
        if (AF(arg0, s16, 0xE) == 0x18) {
            AF(arg0, u16, 0xFC) = (u16) (AF(arg0, u16, 0xFC) | 1);
            PlaySoundId(0x50A, 0);
        }
    } else {
        AF(arg0, u16, 0xFC) = (u16) (AF(arg0, u16, 0xFC) | 1);
    }
}

void SteamKnightCoreExtend(s32 arg0) {
    if (AF(arg0, s16, 0xE) == 0) {
        AF(arg0, s16, 0xAE) = -1;
        AF(arg0, u16, 0xFC) = (u16) (AF(arg0, u16, 0xFC) | 2);
    }
}

s32 SteamKnightCoreStartSmoke(s32 arg0) {
    s16 *temp_v1;
    void *temp_a1;

    temp_a1 = AF(arg0, void *, 0x20);
    AF(arg0, u8, 0xC1) = 0;
    AF(arg0, s16, 0x5E) = 0;
    AF(arg0, s32, 0x1C) = 0x18;
    AF(temp_a1, s32, 4) = (s32) (AF(temp_a1, s32, 4) | 0x80000000);
    temp_v1 = AF(arg0, s16 *, 0xCC);
    AF(arg0, s16, 2) = 4;
    if (temp_v1 != NULL) {
        *temp_v1 = 0;
    }
    return PlaySoundId(0x509, 0);
}

void SteamKnightCoreSmoke(SteamKnightCoreActor *o) {
    SV8 a;
    SV8 b;

    if (o->stateCount == 0) {
        if (TickTimer() != 0) {
            o->stateCount++;
        } else {
            o->model->flags &= 0xFFFE;
            AttachToModelPart(o, o->parent, 0x15);
            a.x = o->model->coord.coord.t[0] + 0x70;
            a.y = o->model->coord.coord.t[1] - 0x10;
            a.z = o->model->coord.coord.t[2];
            a.pad = 0x3000;
            b.x = (D_sc02_005_8019633E - D_sc02_005_8019633C) >> 1;
            b.y = (D_sc02_005_80196342 - D_sc02_005_80196340) >> 1;
            b.z = (D_sc02_005_80196346 - D_sc02_005_80196344) >> 1;
            SpawnSmokeInBox(&D_sc02_005_801E43C8, &a, &b, 0);
            if ((D_sc02_005_801E43C8 & 3) == 0) {
                PlaySoundId(0x4F4, 0);
            }
        }
    }
}

void SteamKnightCoreMain(SteamKnightCoreActor *arg0) {
    D_sc02_005_801963E8[arg0->state]();
}

void BossCoreHitHook(SteamKnightCoreActor *arg0, s32 arg1, s32 arg2) {
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    if (arg0->parent->workE8 & 2) {
        arg0->react = 1;
        arg0->timer = 8;
        BossQueueDamage((s32) arg0, (s32) arg0->parent, (s32) arg0->hitDamage);
        SteamKnightFreePartSpinners();
        return;
    }
    arg0->react = 0;
    AF(arg0, s16, 0xAE) = -1;
    SetState((s32) arg0, 3, arg2);
    InitMime((s32) &D_sc02_005_801E44E0, (s32) &D_sc02_005_801963D0, D_sc02_005_801D6D94);
    SteamKnightFreePartSpinners();
    PlaySoundId(0x4F2, 0);
}

void BossCoreRecoilHook(SteamKnightCoreActor *o) {
    if (o->parent->workE8 & 2) {
        AttachToModelPart((s32) o, o->parent, 0x15);
    } else {
        StepMime((s32) &D_sc02_005_801E44E0, o->parent);
        AttachToModelPart((s32) o, o->parent, 0);
    }
    if (TickTimer(o) != 0) {
        o->react = 0;
        o->hitCode = 0;
    }
}

s32 SteamKnightArmSetRiding(SteamKnightArmActor *arg0) {
    s32 temp_v0;

    AF(arg0, s32 *, 0x58) = &D_sc02_005_801963FC;
    arg0->hitState = 0x8C00;
    SetState(arg0, 1);
    temp_v0 = StopMotion(arg0);
    arg0->pos[2].w = 0;
    arg0->pos[1].w = 0;
    arg0->pos[0].w = 0;
    return temp_v0;
}

void SteamKnightArmStartSpiral(StageActor *o) {
    SteamKnightArmTetherActor *r;

    SetState(o, 2);
    o->unkFC = (u16)o->parent->model->rot.vy + 0x200;
    o->workFE = 0x10;
    r = (u8 *)SpawnActorArg(0x53, 6, o);
    o->ext0 = r;
    if (r != 0) {
        r->ext0 = (s32)o->parent->ext0;
    }
}

void SteamKnightArmSpiral(SteamKnightArmActor *o) {
    WMtx m;
    SV4 v;
    V4 r;

    m = GsIDMATRIX;
    AttachToModelPart(o, o->parent->ext0, 6);
    if (o->stateCount == 0) {
        if (o->workFE < 0xA0) {
            o->workFE += 5;
        } else {
            o->stateCount++;
        }
    }
    o->unkFC = ((u16)o->unkFC - 0x100) & 0xFFF;
    RotMatrixY(o->unkFC, &m);
    v.x = v.y = 0;
    v.z = o->workFE;
    gte_SetRotMatrix(&m);
    gte_ldv0(&v);
    gte_rtv0();
    gte_stlvnl(&r);
    o->model->coord.coord.t[0] += r.x;
    o->model->coord.coord.t[1] += r.y;
    o->model->coord.coord.t[2] += r.z;
}

void SteamKnightArmLaunch(StageActor *o) {
    SV8 v;
    u8 unused[8];
    u8 *t;

    o->work100 = AF(o->parent, s16, 0xE0);
    o->pos[0].h.i = o->model->coord.coord.t[0];
    o->pos[1].h.i = o->model->coord.coord.t[1];
    o->pos[2].h.i = o->model->coord.coord.t[2];
    if (o->work100 < 0) {
        v.x = g_PlayerTarget;
        v.y = o->parent->pos[1].h.i;
        v.z = D_80126CB8;
    } else if (D_sc02_005_801E4BBC == 1) {
        t = GetThrowable();
        v.x = AF(t, s16, 0x6);
        v.y = AF(t, s16, 0xA) + 0x80;
        v.z = AF(t, s16, 0xE);
    } else {
        v.x = D_sc02_005_80195AF4[o->work100].x;
        v.y = o->parent->pos[1].h.i;
        v.z = D_sc02_005_80195AF6[o->work100].x;
    }
    if (o->parent->workE8 & 0x2000) {
        SetVelocityToward(o, &v, 0x480);
    } else {
        SetVelocityToward(o, &v, 0x400);
    }
    SetState(o, 3);
}

void SteamKnightArmFly(SteamKnightArmActor *o) {
    SV8 a;
    SV8 b;
    s32 hit;
    s32 moved;
    u8 *t;
    s16 y;
    s32 n;

    a.x = o->prev[0].h.i;
    a.y = o->prev[1].h.i;
    a.z = o->prev[2].h.i;
    MoveObject(o);
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    hit = 0;
    if (o->pos[1].h.i >= -0x800) {
        hit = 1;
        o->pos[1].h.i = -0x800;
        o->vel[1].w = 0;
    }
    moved = 0;
    if (o->work100 < 0) {
        if (SteamKnightArmHitPlayer(o) != 0) {
            s16 *q = &g_PlayerHitKind;
            g_PlayerHitDamage = 0xA;
            *q |= 0x4000;
        }
    } else if (D_sc02_005_801E4BBC == 1) {
        t = GetThrowable();
        if (AF(t, s16, 0xE) >= o->pos[2].h.i) {
            moved = 1;
            o->pos[2].h.i = AF(t, s16, 0xE);
            BreakThrowable(o->work100, 0);
        }
    } else {
        SV8 *tbl = D_sc02_005_80195AF6;
        y = tbl[o->work100].x;
        if (y >= o->pos[2].h.i) {
            moved = 1;
            ((struct { u8 pad[0xE]; s16 fE; } *)o)->fE = y;
            n = -(o->work100 * 8);
            D_801270C8 = ((SV8 *)((u8 *)tbl - n))->z;
            D_sc02_005_801E43B4++;
        }
    }
    if (hit || moved) {
        SteamKnightArmLandBurst(o);
        StartCameraShake((s32) &D_sc02_005_80191060);
    }
    UpdateModelZYX(o);
}

s32 SteamKnightArmLandBurst(SteamKnightArmActor *arg0) {
    SetState(arg0, 4);
    SteamKnightArmLandDebris(arg0);
    StopMotion(arg0);
    SteamKnightArmLandSmoke(arg0);
    return PlaySoundId(0x4EE, 0);
}

void SteamKnightArmStartRetract(StageActor *o) {
    AF(o, s16, 0xDC) = o->pos[0].h.i;
    AF(o, s16, 0xDE) = o->pos[1].h.i;
    AF(o, s16, 0xE0) = o->pos[2].h.i;
    SetState(o, 5);
    o->stateCount = 4;
    o->timer = 5;
}

void SteamKnightArmRetract(SteamKnightArmActor *o) {
    s32 d[3];
    StageActor *p;

    if (TickTimer(o) != 0) {
        o->pos[0].w = o->pos[1].w = o->pos[2].w = 0;
        AttachToModelPart(o, o->parent->ext0, 6);
        if (o->stateCount != 0) {
            o->stateCount -= 1;
            d[0] = (o->unkDC - o->model->coord.coord.t[0]) >> 2;
            d[1] = (o->unkDE - o->model->coord.coord.t[1]) >> 2;
            d[2] = (o->unkE0 - o->model->coord.coord.t[2]) >> 2;
            o->model->coord.coord.t[0] += d[0] * o->stateCount;
            o->model->coord.coord.t[1] += d[1] * o->stateCount;
            o->model->coord.coord.t[2] += d[2] * o->stateCount;
        } else {
            p = o->ext0;
            if (p != 0) {
                p->unkFC = 1;
                o->ext0 = 0;
            }
            AF(o, u8 *, 0x58) = &D_sc02_005_801963FC;
            o->hitState = 0x8C00;
            SetState(o, 1);
            StopMotion(o);
            o->pos[0].w = o->pos[1].w = o->pos[2].w = 0;
        }
    } else {
        o->model->flags |= 1;
    }
}

s32 SteamKnightArmReattach(StageActor *arg0) {
    void *temp_v1;

    temp_v1 = arg0->ext0;
    if (temp_v1 != NULL) {
        AF(temp_v1, s16, 0xFC) = 1;
        arg0->ext0 = NULL;
    }
    AF(arg0, s32 *, 0x58) = &D_sc02_005_801963FC;
    arg0->hitState = 0x8C00;
    SetState(arg0, 1);
    StopMotion(arg0);
    arg0->pos[2].w = 0;
    arg0->pos[1].w = 0;
    arg0->pos[0].w = 0;
    return AttachToModelPart(arg0, arg0->parent->ext0, 6);
}

s32 SteamKnightArmDrop(StageActor *arg0) {
    arg0->pos[0].h.i = (s16) arg0->model->coord.coord.t[0];
    arg0->pos[1].h.i = (s16) arg0->model->coord.coord.t[1];
    arg0->pos[2].h.i = (s16) arg0->model->coord.coord.t[2];
    StopWithGravity(arg0);
    arg0->vel[0].w = 0x40000;
    arg0->vel[1].w = 0xFFF80000;
    arg0->vel[2].w = 0xFFFC0000;
    arg0->init = &D_sc02_005_80196414;
    return SetState(arg0, 6);
}

s32 SteamKnightArmEnterLying(SteamKnightArmActor *arg0) {
    return SetState(arg0, 7);
}

void SteamKnightArmMain(SteamKnightArmActor *arg0) {
    D_sc02_005_80196470[arg0->state]();
}

void SteamKnightArmHit(SteamKnightArmActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
}

void BossArmBatted(SteamKnightArmActor *o) {
    SV8 v;

    StopMotion(o);
    v.x = o->parent->pos[0].h.i - 0x40;
    v.y = o->work100 = o->parent->pos[1].h.i - 0x80;
    v.z = o->parent->pos[2].h.i;
    SetVelocityToward(o, &v, 0x500);
    o->react = 4;
    o->reactMode = 0;
    o->hitState &= 0xFFFE;
    PlaySoundId(0x505, 0);
}

void BossArmBattedHit(StageActor *o) {
    s16 v;
    StageActor *p;

    MoveCollidePassable(o);
    v = o->work100;
    if (v < o->pos[1].h.i) {
        p = o->parent;
        o->pos[1].h.i = v;
        D_sc02_005_801E4398 = 0;
        p->stateCount = 4;
        p->timer = 0x30;
        p->hp = 0;
        StartCameraShake((s32) &D_sc02_005_8019103C);
        StopMotion(o);
        o->react = 0;
        o->hitCode = 0;
        SteamKnightArmLandSmoke(o);
        PlaySoundId(0x506, 0);
    }
}

void SteamKnightPartInit(SteamKnightPartActor *o) {
    u16 idx;
    u16 *tbl;
    ModelObj *p;
    u16 v;

    idx = (u16)o->param;
    if (idx >= 0x13) {
        RejectSpawn(o);
        return;
    }
    if ((s16)idx >= 0xD) {
        tbl = D_sc02_005_80195B68;
        idx -= 0xD;
    } else {
        tbl = D_sc02_005_80195B4C;
    }
    if (SetupActor(o, &D_sc02_005_80195D74[o->param * 0x34]) == 0) {
        return;
    }
    o->reactive = 1;
    o->params = &D_sc02_005_80196490;
    o->pos[2].w = 0;
    o->pos[1].w = 0;
    o->pos[0].w = 0;
    o->reactMask = 0;
    o->react = 0;
    o->targetClass = 8;
    o->message = 0;
    o->work100 = 0;
    o->reactOpts |= 2;
    p = (u8 *)AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitNullModel(p);
    o->ext0 = (s32)o->parent;
    v = tbl[idx];
    if (v >= 0x16) {
        o->unkFC = v - 0x16;
        o->parent = (s32)o->parent->ext0;
        o->workFE = 1;
    } else {
        o->unkFC = v;
        o->workFE = 0;
        if (v == 4 || v == 9 || v == 14 || v == 19) {
            o->workFE = 2;
        }
    }
    NextState(o);
}

void SteamKnightPartBreak(SteamKnightPartActor *o, s32 a1) {
    s32 flag;

    SteamKnightPartSetBroken(o, (u16)((u16)o->param + 1));
    o->react = 0;
    o->message = 1;
    if (o->work104 == 0) {
        o->work104 = a1;
    }
    flag = 0;
    switch (o->param) {
    case 3:
        o->ext0->workE8 |= 0x2000;
        SteamKnightPartFastModeProp();
        flag = 1;
        break;
    case 8:
    case 10:
        AF(D_sc02_005_801E43D0[o->param], u16, 0x5C) = 0x8800;
        break;
    case 9:
        o->parent->workE8 |= 0x20000;
        break;
    case 11:
        o->parent->workE8 |= 0x40000;
        break;
    }
    if (flag) {
        o->work100 = 0x18;
        if (a1 != 0) {
            SteamKnightPartBurstDebrisLarge(o);
        }
    } else {
        o->work100 = 0x10;
        if (a1 != 0) {
            SteamKnightPartBurstDebris(o);
        }
        if (D_sc02_005_801E4BBC == 0) {
            o->ext0->workFE++;
        }
    }
    AF(o, s16, 0xAE) = -1;
    SetState(o, 2);
}

s32 SteamKnightPartForceBroken(StageActor *arg0, s32 arg1) {
    arg0->message = 1;
    arg0->react = 0;
    AF(arg0, s16, 0xAE) = -1;
    return SetState(arg0, 2);
}

void SteamKnightPartDetach(SteamKnightPartActor *o) {
    s32 n;
    s32 v;
    u8 *cc;

    n = o->param;
    if (n < 0xC) {
        if (o->workFE == 1) {
            v = D_sc02_005_801E4474[o->unkFC];
        } else {
            v = D_sc02_005_801E4418[o->unkFC];
        }
        D_sc02_005_801E4AA0[n].a = v;
        D_sc02_005_801E4AA4[o->param].a = 0;
        o->model->parts = &D_sc02_005_801E4AA0[o->param];
        o->model->pose = &g_DefaultPose;
        AttachToModelPart(o, o->parent, (u16)o->unkFC);
        o->pos[0].h.i = o->model->coord.coord.t[0];
        o->pos[1].h.i = o->model->coord.coord.t[1];
        o->pos[2].h.i = o->model->coord.coord.t[2];
        o->work102 = (u16)o->pos[1].h.i;
        StopWithHalfGravity(o);
        o->vel[1].w = 0xFFE80000;
        o->vel[0].w = ((o->pos[0].h.i - o->ext0->pos[0].h.i) << 12) + (((u16)o->param & 7) << 16) + 0x40000;
        o->vel[2].w = ((o->pos[2].h.i - o->ext0->pos[2].h.i) << 12) - (((u16)o->param & 7) << 16) + 0x20000;
        o->work100 = (u16)o->param;
        SetState(o, 3);
    } else {
        o->model->unk04 |= 0x80000000;
        SteamKnightPartEnterSettled(o);
    }
}

s32 SteamKnightPartEnterSettled(arg0, arg1)
    SteamKnightPartActor *arg0;
    s32 arg1;
{
    return SetState(arg0, 4);
}

void BossPartHit(SteamKnightPartActor *o) {
    o->hp -= (u16)o->hitDamage;
    o->hitState &= 0xFFFE;
    ShowDamage(o, o->hitDamage);
    if (o->hp <= 0) {
        o->hitCode = 0;
        SteamKnightPartBreak(o, 1);
        SteamKnightPartRemoveHitList(o);
    } else {
        o->react = 1;
        o->timer = 8;
        SteamKnightPartAddHitList(o);
    }
    if (o->hitCode != 0x1D) {
        PlaySoundId(0x4F3, 0);
    }
}

void SteamKnightPartRecoil(SteamKnightPartActor *arg0, s32 arg1) {
    u8 temp_v1;

    if (TickTimer(arg0, arg1) != 0) {
        arg0->react = 0;
        arg0->hitCode = 0;
        SteamKnightPartRemoveHitList(arg0);
    }
    SteamKnightPartFollowNode(arg0);
    temp_v1 = arg0->unk74;
    if ((temp_v1 != 0) && ((u16)arg0->workFE & 1)) {
        D_sc02_005_801E43BC |= temp_v1;
    }
}

void SteamKnightPartMain(SteamKnightPartActor *arg0) {
    s32 temp_s1;
    u8 temp_v1;

    D_sc02_005_801964A8[arg0->state]();
    temp_s1 = arg0->ext0->workE8;
    if (!(temp_s1 & 0x8000)) {
        SteamKnightPartFollowNode((s32) arg0);
        temp_v1 = arg0->unk74;
        if ((temp_v1 != 0) && ((u16)arg0->workFE & 1)) {
            D_sc02_005_801E43BC |= temp_v1;
        }
        if ((arg0->param == 0x11) && (arg0->hitState & 0x400)) {
            PutPlayerOnBox((s32) arg0);
        }
        if (((u16)arg0->workFE & 2) && (temp_s1 & 0x20)) {
            SteamKnightPartStompHitPlayer((s32) arg0);
        } else if ((u16)arg0->workFE & 1) {
            if (temp_s1 & 0x100) {
                SteamKnightPartSpinHitPlayer((s32) arg0);
            }
        }
        if (temp_s1 & 0x10000) {
            if (!(D_800B99D8 & 3) && ((rand() & 0x1F) == ((u16) arg0->param & 0x1F))) {
                SteamKnightPartRandomFlare((s32) arg0, (s32) D_sc02_005_801E4BBC);
            }
        } else if ((temp_s1 & 0x4000) && (((D_800B99D8 % 60) & 0xFFFF) == (arg0->param * 2))) {
            SteamKnightPartRisingSmoke((s32) arg0);
        }
    }
}

void SteamKnightStartPartSpinner() {
    SV8 a;
    SV8 b;
    a = D_sc02_005_801E2E9C;
    b = D_sc02_005_801E2EA4;
    SteamKnightFreePartSpinners();
    SteamKnightSpawnPartSpinnerAt(0x11, &a, &b);
}

void SteamKnightResetPartSpinners(void) {
    SV8 a;
    SV8 b;

    SteamKnightFreePartSpinners();
    a = D_sc02_005_801E2EAC;
    b = D_sc02_005_801E2EB4;
    SteamKnightSpawnPartSpinnerAt(8, (s32)&a, (s32)&b);
    a = D_sc02_005_801E2EBC;
    b = D_sc02_005_801E2EC4;
    SteamKnightSpawnPartSpinnerAt(0xA, (s32)&a, (s32)&b);
}

void SteamKnightSpawnPartSpinnerAt(s32 i0, s32 a1, s32 a2) {
    s32 *p;

    if (D_sc02_005_801E43C0[0] == 0) {
        p = &D_sc02_005_801E43C0[0];
    } else if (D_sc02_005_801E43C0[1] == 0) {
        p = &D_sc02_005_801E43C0[1];
    } else {
        return;
    }
    SpawnPartSpinner(((s32 *)&D_sc02_005_801E43CC)[(s16) i0], a1, a2, p, 0x20, 0x80);
}

void SteamKnightFreePartSpinners(void) {
    if (D_sc02_005_801E43C0[0] != 0) {
        FreeActor(D_sc02_005_801E43C0[0]);
        D_sc02_005_801E43C0[0] = 0;
    }
    if (D_sc02_005_801E43C4 != 0) {
        FreeActor(D_sc02_005_801E43C4);
        D_sc02_005_801E43C4 = 0;
    }
}

void BossNextPhase(SteamKnightActor *o) {
    ((s32 *) o)[0x3A] &= ~8;
    ((s16 *) o)[0x81] = 0;
    if (D_sc02_005_801E4BBC < 2) {
        D_sc02_005_801E4BBC++;
    }
    D_sc02_005_801E4398 = D_sc02_005_801E439C = o->hp = (&D_sc02_005_80195B24)[D_sc02_005_801E4BBC];
    RepointBossGauge((s32) &D_sc02_005_801E4398, (s32) &D_sc02_005_801E439C, 0x60);
    switch (D_sc02_005_801E4BBC) {
    case 1:
        PlaySoundId(0x11, 0);
        SteamKnightResetDownMarker();
        break;
    case 2:
        FreeAllThrowables();
        break;
    }
}

void BossQueueDamage(SteamKnightCoreActor *a, StageActor *o, s32 n0) {
    s32 r;

    if (!(o->workE8 & 4)) {
        o->workE8 |= 0x10;
        r = BossClampDamage(o, (s16)n0);
        o->hitDamage += r;
        ShowDamage(a, (s16)r);
        AF(o, s16, 0xDE) = 8;
        SteamKnightStartDamageFlash((s32)o);
    }
}

s32 BossClampDamage(StageActor *o, s32 n) {
    s32 t;
    s32 d;
    s32 r;
    s16 lim;
    s32 h;

    t = (u16)o->hp - (u16)o->hitDamage;
    r = t - n;
    d = t;
    lim = r;
    if (D_sc02_005_801E4BBC == 2) {
        if (!(o->workE8 & 0x800)) {
            if ((s16)r < 0x80) {
                lim = 0x80;
            }
        }
    } else {
        if (!(o->workE8 & 0x80000)) {
            h = (s16)AF(&D_sc02_005_80195B24, u16, D_sc02_005_801E4BBC * 2) >> 1;
            if ((s16)r < h) {
                lim = h;
            }
        }
    }
    return (s16)(d - lim);
}

void SteamKnightLeapStompPlace(SteamKnightActor *o) {
    s16 n;
    s16 e;
    u16 x;
    u16 z;
    u8 unused[8];

    if (o->unkE0 < 0) {
        if (o->unkDC != 1) {
            if (o->workE8 & 0x800) {
                n = ((s16)(g_PlayerTarget - (u16)o->pos[0].h.i) + 0x2A) / 0x54;
                e = D_80126CB8 - D_sc02_005_80195ACC;
                if (n > 3) {
                    n = 3;
                } else if (n < 0) {
                    n = 0;
                }
                AF(o, u16, 0x6) += n * 0x54;
                o->pos[2].h.i = D_sc02_005_80195ACC;
                if (e < -0x2A) {
                    o->pos[2].h.i = D_sc02_005_80195ACC - 0x54;
                } else if (e > 0x2A) {
                    o->pos[2].h.i = D_sc02_005_80195ACC + 0x54;
                }
            } else {
                n = g_PlayerTarget + 0x80;
                e = D_80126CB8 - (u16)o->pos[2].h.i;
                AF(o, s16, 0x6) = -0x80;
                if (n < -0x2A) {
                    o->pos[0].h.i = -0xD4;
                } else if (n > 0x2A) {
                    o->pos[0].h.i = -0x2C;
                }
                n = (e + 0x2A) / 0x54;
                if (n < -3) {
                    n = -3;
                } else if (n > 0) {
                    n = 0;
                }
                o->pos[2].h.i += n * 0x54;
            }
        } else {
            x = D_sc02_005_801E43A8;
            z = D_sc02_005_801E43B0;
            o->pos[0].h.i = x;
            o->pos[2].h.i = z;
        }
    } else {
        o->pos[0].h.i = D_sc02_005_80195AF4[o->unkE0].x;
        o->pos[2].h.i = D_sc02_005_80195AF6[o->unkE0].x;
    }
}

s32 SteamKnightHasFlag4(void) {
    return AF(D_801270CC, s32, 0xE8) & 4;
}

s32 SteamKnightBodyFaceFront(arg0)
    s32 arg0;
{
    void *temp_s0;

    temp_s0 = AF(arg0, void *, 0xCC);
    StepAngleToward(0, AF(temp_s0, void *, 0x20) + 0x12, 0x100);
    return AF(AF(temp_s0, void *, 0x20), s16, 0x12) == 0;
}

void StepAngleToward(s32 a, u16 *p, s32 n) {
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

void SteamKnightResetPattern(SteamKnightActor *o) {
    u16 i = D_sc02_005_801E4BBC;
    o->work102 = 0;
    o->work100 = D_sc02_005_801959E0[i]->a;
}

s32 SteamKnightNextPatternAction(SteamKnightActor *o) {
    P4 *tbl;
    s16 r;
    s32 flag;
    s32 t;
    u16 k;
    s16 v;

    tbl = D_sc02_005_801959E0[D_sc02_005_801E4BBC];
    if (o->work100 == 0 && !(o->workE8 & 0x200)) {
        r = tbl[o->work102].b;
        flag = r & 0x100;
        r &= 0xFF;
        switch (r) {
        case 2:
            if (SteamKnightTestSummonRange(o, r) == 0 || (D_sc02_005_801E43A0 & 0x2000)) {
                r = 0;
            }
            break;
        case 3:
            if ((o->unkE0 = FindGrabbableThrowable(o)) < 0) {
                r = 0;
            }
            break;
        case 4:
            if ((o->unkE0 = FindArmTargetThrowable(o)) < 0) {
                r = 1;
            }
            break;
        case 9:
            if ((o->unkE0 = SteamKnightGetTargetPoint(o, 9)) < 0) {
                r = 1;
            }
            break;
        case 5:
            if (o->workE8 & 0x408) {
                r = 0;
            }
            break;
        case 6:
        case 7:
            if (!(o->workE8 & 0x800) && o->hp < 0x81) {
                r = 0;
            }
            break;
        case 8:
            t = o->workE8;
            if (t & 0x800) {
                r = 0;
            } else if (!(t & 0x400)) {
                if ((t & 0xA) == 2) {
                    o->workFE++;
                }
                return 0;
            } else {
                if ((o->unkE0 = SteamKnightGetTargetPoint(o, 8)) < 0) {
                    r = 6;
                }
            }
            break;
        }
        o->work102++;
        v = tbl[o->work102].a;
        if (v == -1) {
            k = D_sc02_005_801E4BBC;
            o->work102 = 0;
            o->work100 = D_sc02_005_801959E0[k][0].a;
        } else {
            o->work100 = v;
        }
        if (flag && (o->workE8 & 0xA) == 2) {
            o->workFE++;
        }
        return r;
    }
    return 0;
}

s32 SteamKnightTestSummonRange(Mover *o) {
    s32 d = GroundDistSqToFocus(o);

    if (D_80126CB8 <= o->pos[2].h.i) {
        return d >= 0x6400;
    }
    return 0;
}

s32 SteamKnightGetTargetPoint(SteamKnightActor *o, s32 a1) {
    s32 i = D_sc02_005_801E43B4;
    if (D_sc02_005_80195AF8[i * 4] == a1) {
        return i;
    }
    return -1;
}

void SteamKnightHideAll(SteamKnightActor *o) {
    AF(o->model, TB, 0x4).top = 1;
    AF(o->ext0->model, TB, 0x4).top = 1;
    AF(o->ext1->model, TB, 0x4).top = 1;
    AF(AF((u8 *)D_sc02_005_801E43A4, u8 *, 0xCC), TB, 0x4).top = 1;
    if (!(o->workE8 & 2)) {
        AF(o->workD4->model, TB, 0x4).top = 1;
    }
}

void SteamKnightShowAll(u8 *o) {
    AF(AF(o, u8 *, 0x20), TB, 0x4).top = 0;
    AF(AF(AF(o, u8 *, 0xCC), u8 *, 0x20), TB, 0x4).top = 0;
    AF(AF(AF(o, u8 *, 0xD0), u8 *, 0x20), TB, 0x4).top = 0;
    AF(AF((u8 *)D_sc02_005_801E43A4, u8 *, 0xCC), TB, 0x4).top = 0;
    if (!(AF(o, s32, 0xE8) & 2)) {
        AF(AF(AF(o, u8 *, 0xD4), u8 *, 0x20), TB, 0x4).top = 0;
    }
}

s32 SteamKnightMarkAnimDone(SteamKnightActor *arg0, s32 arg1) {
    StageActor *temp_v0;

    temp_v0 = arg0->ext0;
    arg0->animTimer = 0;
    temp_v0->animTimer = 0;
    return (s32) temp_v0;
}

void SteamKnightMarkAnimPlaying(SteamKnightActor *arg0) {
    arg0->animTimer = 1;
    arg0->ext0->animTimer = 1;
}

void SteamKnightPlayAnim(SteamKnightActor *o, s32 n, s32 k0) {
    s16 k = k0;
    s32 neg = 0;
    P8 *p;
    P8 *t1;
    P8 *t2;

    if (n < 0) {
        n = -n;
        neg = 1;
    }
    if (n < 26) {
        if (k == 0) {
            if (o->workE8 & 0x2000) {
                k = 1;
            } else {
                k = 2;
            }
        }
        t1 = (P8 *)D_sc02_005_801959EC;
        p = t1 + n;
        SetParamValues(p->a, k);
        if (neg) {
            SetScriptAtEnd(o, p->a);
        } else {
            SetScript(o, p->a);
        }
        t2 = (P8 *)D_sc02_005_801959F0;
        p = t2 + n;
        SetParamValues(p->a, k);
        if (neg) {
            SetScriptAtEnd(o->ext0, p->a);
        } else {
            SetScript(o->ext0, p->a);
        }
    }
}

void SteamKnightPartFollowNode(SteamKnightPartActor *o) {
    V4 a;
    V4 b;
    V4 c;

    if (o->unk74 != 0) {
        a.x = g_PlayerPosX;
        a.y = D_80126B60;
        a.z = D_80126B64;
        WorldToLocal16((u8 *)o->model + 0x34, &a, &c);
        AttachToModelPart(o, o->parent, (u16)o->unkFC);
        LocalToWorld16((u8 *)o->model + 0x34, &c, &b);
        g_PlayerPosX = b.x;
        D_80126B60 = b.y;
        D_80126B64 = b.z;
        AF(g_PlayerModel[0], s32, 0x48) = AF(g_PlayerModel[0], s16, 8) = ((s16 *)&g_PlayerPosX)[1];
        AF(g_PlayerModel[0], s32, 0x4C) = AF(g_PlayerModel[0], s16, 0xA) = D_80126B62;
        AF(g_PlayerModel[0], s32, 0x50) = AF(g_PlayerModel[0], s16, 0xC) = D_80126B66;
    } else {
        AttachToModelPart(o, o->parent, (u16)o->unkFC);
    }
}

s32 SteamKnightCheckPlayerOnTop(SteamKnightActor *arg0) {
    if (!(arg0->workE8 & 0x200)) {
        if (D_80126CB6 < (arg0->pos[1].h.i - 0x30)) {
            arg0->unkE6 = (u16) ((u16)arg0->unkE6 + 1);
        } else {
            arg0->unkE6 = 0U;
        }
        if ((s16) (u16)arg0->unkE6 >= 0x30) {
            arg0->unkE4 = 0x10;
            arg0->workE8 = (s32) (arg0->workE8 | 0x200);
        }
    }
}

void SteamKnightPartSpinHitPlayer(SteamKnightPartActor *arg0) {
    if (HitBoxEdgesHitPlayer(arg0, 5) != 0) {
        g_PlayerHitKind = 0x4005;
    }
}

void SteamKnightUpperBodyStep(SteamKnightActor *o) {
    s32 fl = o->workE8;
    StageActor *p = o->ext0;
    s16 d;
    ModelObj *t;
    s16 x;
    u16 e;

    D_sc02_005_801E43B8 = 0;
    if (fl & 1) {
        if (fl & 0x200) {
            if (o->unkE6 >= 0x55) {
                if (o->unkE4 != 0) {
                    p->model->rot.vy += 0x100;
                    e = (u16)o->unkE4;
                    D_sc02_005_801E43B8 = 0x100;
                    o->unkE4 = e - 1;
                } else {
                    o->workE8 = fl & ~0x300;
                    o->unkE6 = 0;
                }
            } else {
                if (o->unkE6 < 0x48) {
                    if ((o->unkE6 & 7) == 0) {
                        SteamKnightSpawnBurst(o, 0x16);
                        SteamKnightSpawnBurst(o, 0x19);
                        PlaySoundId(0x4F0, 0);
                    }
                } else if (o->unkE6 == 0x54) {
                    o->workE8 = fl | 0x100;
                    PlaySoundId(0x4EC, 0);
                }
                o->unkE6 += 1;
            }
        } else {
            d = TurnStep(p->model->rot.vy + o->model->rot.vy, HeadingToTarget(o), 8);
            t = p->model;
            x = t->rot.vy;
            D_sc02_005_801E43B8 = d;
            t->rot.vy = x + d;
        }
    }
}

s32 SteamKnightCheckArenaEnd(SteamKnightActor *o) {
    u32 f = (u32)o->workE8;
    SV8 *e;
    s16 i;
    u16 j;
    s32 n;
    u8 unused[8];

    if (f & 0x800) {
        i = o->unkE0;
        if (i >= 0) {
            e = D_sc02_005_80195AF4;
            if (o->pos[0].h.i < D_sc02_005_80195AF4[i].x) {
                D_sc02_005_801E43B4++;
                n = -(i * 8);
                D_801270C8 = ((SV8 *)((u8 *)e - n))->pad;
                AF(o, s16, 0xE0) = -1;
            }
        }
        if (o->vel[0].w < 0) {
            if (o->pos[0].h.i < D_sc02_005_80195ACE) {
                o->workE8 |= 8;
                o->workFE = 0;
                return 1;
            }
            return 0;
        }
        return 0;
    }
    if (o->vel[2].w > 0) {
        j = D_sc02_005_801E4BBC;
        e = (SV8 *)D_sc02_005_80195AC4;
        if (((s16 *)e)[j * 2] < o->pos[2].h.i) {
            if (j == 2) {
                o->workE8 = f | 0x400;
            } else {
                o->workE8 = f | 8;
            }
            o->workFE = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 SteamKnightClampX(SteamKnightActor *o) {
    s16 v;

    if (!(o->workE8 & 0x800)) {
        if (o->vel[0].w > 0) {
            if (AF(&D_sc02_005_80195AD2, s16, D_sc02_005_801E4BBC * 4) < o->pos[0].h.i) {
                v = AF(&D_sc02_005_80195AD2, s16, D_sc02_005_801E4BBC * 4);
                o->pos[0].h.i = v;
                return 1;
            }
        }
        if (o->vel[0].w < 0) {
            if (o->pos[0].h.i < D_sc02_005_80195AD0[D_sc02_005_801E4BBC].x) {
                v = D_sc02_005_80195AD0[D_sc02_005_801E4BBC].x;
                o->pos[0].h.i = v;
                return 1;
            }
        }
    }
    return 0;
}

s32 SteamKnightSpawnParts(SteamKnightActor *arg0) {
    s32 *var_s1;
    s32 *var_s1_2;
    SteamKnightPartActor *temp_v0;
    SteamKnightPartActor *temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;

    var_s2 = 0;
    var_s0 = 0;
    var_s1 = &D_sc02_005_801E43CC;
    do {
        temp_v0 = SpawnActorArg(0x49, var_s0, arg0);
        *var_s1 = temp_v0;
        if (temp_v0 == 0) {
            var_s2 += 1;
        }
        var_s0 += 1;
        var_s1 = (s32 *)((u8 *)var_s1 + 4);
    } while (var_s0 < 0xD);
    var_s0_2 = 0;
    var_s1_2 = &D_sc02_005_801E4400;
    do {
        temp_v0_2 = SpawnActorArg(0x49, var_s0_2 + 0xD, arg0);
        *var_s1_2 = temp_v0_2;
        if (temp_v0_2 == 0) {
            var_s2 += 1;
        }
        var_s0_2 += 1;
        var_s1_2 = (s32 *)((u8 *)var_s1_2 + 4);
    } while (var_s0_2 < 6);
    return var_s2;
}

s32 SteamKnightStartDamageFlash(StageActor *arg0) {
    void *temp_v0;

    arg0->model->unk80 = &D_sc02_005_80196208;
    temp_v0 = AF(arg0->ext0, void *, 0x20);
    AF(temp_v0, s32 *, 0x80) = &D_sc02_005_80196208;
    return (s32) temp_v0;
}

void SteamKnightPartAddHitList(SteamKnightPartActor *o) {
    s32 i;
    s32 j;
    s32 n;
    u16 k;
    SV8 *t;
    s16 v;

    i = o->param;
    if (i >= 14) return;
    if ((D_sc02_005_801E43A0 >> (i + 1)) & 1) return;
    k = D_sc02_005_80195B4C[i];
    if (k >= 0x16) {
        t = (SV8 *) &D_sc02_005_801961E0;
        k -= 0x16;
    } else {
        t = (SV8 *) &D_sc02_005_801961B8;
    }
    for (j = 0; j < 4; j++) {
        v = t[j].pad;
        if (v == -1) {
            t[j].pad = k;
            return;
        }
        if (v == k) return;
        if (k < v) {
            for (n = 3; j < n; n--) {
                t[n].pad = t[n - 1].pad;
            }
            t[j].pad = k;
            return;
        }
    }
}

s32 SteamKnightEndDamageFlash(SteamKnightActor *arg0) {
    arg0->model->unk80 = &D_sc02_005_801961B8;
    arg0->ext0->model->unk80 = &D_sc02_005_801961E0;
    return (s32) &D_sc02_005_801961E0;
}

void SteamKnightPartRemoveHitList(SteamKnightPartActor *o) {
    s32 n;
    u16 id;
    u8 *tbl;
    s32 i;
    s32 j;

    n = o->param;
    if (n < 0xE) {
        id = D_sc02_005_80195B4C[n];
        if (id >= 0x16) {
            tbl = &D_sc02_005_801961E0;
            id -= 0x16;
        } else {
            tbl = &D_sc02_005_801961B8;
        }
        for (i = 0; i < 4; i++) {
            if (AF(tbl + i * 8, s16, 0x6) == id) {
                for (j = i; j < 4; j++) {
                    AF(tbl + j * 8, u16, 0x6) = AF(tbl + j * 8, u16, 0xE);
                }
                return;
            }
        }
    }
}

void SteamKnightDisablePartHits(void) {
    s32 i;
    s32 v;

    i = 0;
    while ((v = D_sc02_005_80195ABC[i]) >= 0) {
        AF(((s32 *)&D_sc02_005_801E43CC)[v], s16, 0xAE) = -1;
        i++;
    }
}

void SteamKnightEnablePartHits(void) {
    s32 i;
    s32 v;

    i = 0;
    while ((v = D_sc02_005_80195ABC[i]) >= 0) {
        u8 *p = ((u8 **)&D_sc02_005_801E43CC)[v];
        if (AF(p, s32, 0xDC) == 0) {
            AF(p, s16, 0xAE) = 0;
        }
        i++;
    }
}

void SteamKnightPartsClearSolid(void) {
    s32 i;
    u8 **p = (u8 **)&D_sc02_005_801E43CC;
    for (i = 0; i < 0x13; i++) {
        AF(p[i], u16, 0x5C) &= ~0x400;
    }
}

s32 SteamKnightPartsRestoreSolid(SteamKnightActor *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;
    void **var_a0;
    void *temp_v1;

    var_a1 = 0;
    var_a0 = &D_sc02_005_801E43CC;
    do {
        temp_v1 = *var_a0;
        if (AF(AF(temp_v1, void *, 0x78), u16, 2) & 0x400) {
            AF(temp_v1, u16, 0x5C) = (u16) (AF(temp_v1, u16, 0x5C) | 0x400);
        }
        var_a1 += 1;
        temp_v0 = var_a1 < 0x13;
        var_a0 += 0x1;
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 SteamKnightClosePartGroup(s32 arg0) {
    u16 temp_v0;

    AF(D_sc02_005_801E43DC, u16, 0x5C) = (u16) (AF(D_sc02_005_801E43DC, u16, 0x5C) & 0xF7FF);
    AF(D_sc02_005_801E43E0, u16, 0x5C) = (u16) (AF(D_sc02_005_801E43E0, u16, 0x5C) & 0xF7FF);
    AF(D_sc02_005_801E43E4, u16, 0x5C) = (u16) (AF(D_sc02_005_801E43E4, u16, 0x5C) & 0xF7FF);
    temp_v0 = AF(D_sc02_005_801E43E8, u16, 0x5C) & 0xF7FF;
    AF(D_sc02_005_801E43E8, u16, 0x5C) = temp_v0;
    return (s32) temp_v0;
}

s32 SteamKnightOpenPartGroup(void) {
    u16 temp_v0;

    AF(D_sc02_005_801E43DC, u16, 0x5C) = (u16) (AF(D_sc02_005_801E43DC, u16, 0x5C) | 0x800);
    AF(D_sc02_005_801E43E0, u16, 0x5C) = (u16) (AF(D_sc02_005_801E43E0, u16, 0x5C) | 0x800);
    AF(D_sc02_005_801E43E4, u16, 0x5C) = (u16) (AF(D_sc02_005_801E43E4, u16, 0x5C) | 0x800);
    temp_v0 = AF(D_sc02_005_801E43E8, u16, 0x5C) | 0x800;
    AF(D_sc02_005_801E43E8, u16, 0x5C) = temp_v0;
    return (s32) temp_v0;
}

void SteamKnightStepBurstCycle(SteamKnightActor *arg0) {
    s16 temp_a0;
    s16 temp_v0;
    s32 temp_a1;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        temp_a1 = arg0->workE8;
        temp_a0 = temp_v0 - 1;
        arg0->unkFC = temp_a0;
        if (temp_a1 & 0x40) {
            if ((temp_a0 << 0x10) == 0) {
                arg0->workE8 = (s32) (temp_a1 & ~0x40);
                arg0->unkFC = 8;
            }
        } else {
            if ((temp_a1 & 0x200) || ((D_sc02_005_801E43A0 & 0x1540) == 0x1540)) {
                arg0->unkFC = 0;
                return;
            }
            if ((temp_a0 << 0x10) == 0) {
                arg0->workE8 = (s32) (temp_a1 | 0x40);
                arg0->unkFC = 0xC;
                if (!(D_sc02_005_801E43A0 & 0x40)) {
                    SteamKnightSpawnBurst(arg0, 5);
                }
                if (!(D_sc02_005_801E43A0 & 0x100)) {
                    SteamKnightSpawnBurst(arg0, 0xA);
                }
                if (!(D_sc02_005_801E43A0 & 0x400)) {
                    SteamKnightSpawnBurst(arg0, 0xF);
                }
                if (!(D_sc02_005_801E43A0 & 0x1000)) {
                    SteamKnightSpawnBurst(arg0, 0x14);
                }
                PlaySoundId(0x4F0, 0);
            }
        }
    }
}

s32 SteamKnightStartBurstCycle(SteamKnightActor *arg0) {
    if ((arg0->unkFC == 0) && ((D_sc02_005_801E43A0 & 0x1540) != 0x1540)) {
        arg0->unkFC = 8;
        arg0->workE8 = (s32) (arg0->workE8 & ~0x40);
    }
}

void SteamKnightStopBurstCycle(SteamKnightActor *arg0) {
    arg0->unkFC = 0;
}

void SteamKnightPartStompHitPlayer(SteamKnightPartActor *arg0) {
    if (HitBoxEdgesHitPlayer(arg0, 1) != 0) {
        g_PlayerHitKind = 0x4002;
        g_PlayerHitDamage = 0xA;
    }
}

void SteamKnightSpawnBurst(SteamKnightActor *arg0, s32 arg1) {
    s32 temp_a1_2;
    StageActor *temp_v0;
    s32 var_a2;
    u32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    if (temp_a1 < 0x20U) {
        if (temp_a1 < 0x16U) {
            SpawnActorArg(0x51, (s32) temp_a1, arg0);
            return;
        }
        temp_a1_2 = arg1 - 0x16;
        var_a2 = 0x100;
        if (!(temp_a1_2 & 0xFFFF)) {
            var_a2 = 0x200;
            if (D_sc02_005_801E43A0 & 2) {
                var_a2 = 0x300;
            }
        }
        if ((temp_a1_2 & 0xFFFF) == 3) {
            var_a2 = 0x400;
            if (D_sc02_005_801E43A0 & 8) {
                var_a2 = 0x500;
            }
        }
        temp_v0 = SpawnActorArg(0x51, var_a2 | (temp_a1_2 & 0xFFFF), 0);
        if (temp_v0 != 0) {
            temp_v0->parent = (s32) (s32)arg0->ext0;
        }
    }
}

void SteamKnightSpawnSummonRing(SteamKnightActor *arg0) {
    SteamKnightSummonRingActor *temp_v0;

    temp_v0 = SpawnActorArg(0x56, 5, arg0);
    if (temp_v0 != 0) {
        temp_v0->ext0 = (s32) (s32)arg0->ext0;
    }
}

void SteamKnightPartBrokenSmoke(o)
    u8 *o;
{
    SV8 a;
    SV8 b;
    s32 y;
    s32 z;

    a.x = AF(AF(o, u8 *, 0x20), s32, 0x48) + 0x10;
    y = AF(AF(o, u8 *, 0x20), s32, 0x4C);
    a.y = y;
    z = AF(AF(o, u8 *, 0x20), s32, 0x50);
    a.pad = 0x3000;
    a.z = z - 0x10;
    if (AF(o, s16, 0x70) == 3) {
        a.y = y - 0x60;
        a.z = z - 0x20;
    }
    b.x = (D_sc02_005_80195B7A[AF(o, s16, 0x70) * 8] - D_sc02_005_80195B78[AF(o, s16, 0x70) * 8]) >> 1;
    b.y = (D_sc02_005_80195B7E[AF(o, s16, 0x70) * 8] - D_sc02_005_80195B7C[AF(o, s16, 0x70) * 8]) >> 1;
    b.z = 0x20;
    SpawnSmokeInBox(o + 0xE8, &a, &b, 0);
    if (AF(o, s16, 0x104) != 0 && !(AF(o, u16, 0xE8) & 3)) {
        PlaySoundId(0x4F4, 0);
    }
}

void SteamKnightInitPartModels(void) {
    s32 *p;
    s32 i;

    p = D_sc02_005_801BD9D4;
    while (*p != 0) {
        GsMapModelingData((*p++ & 0x80FFFFFF) + 4);
    }
    for (i = 0; i < 4; i++) {
        D_sc02_005_801961BE[i].x = -1;
        D_sc02_005_801961E6[i].x = -1;
    }
}

void SteamKnightPartSetBroken(u8 *o, s32 a1) {
    u16 v;
    s32 *p;
    u16 n;
    u16 i;

    n = a1;
    if (n < 0xE) {
        if (n != 0) {
            v = D_sc02_005_80195B4A[n];
            p = D_sc02_005_801E4418;
            if (v >= 0x16) {
                p = D_sc02_005_801E4474;
                v -= 0x16;
            }
            i = n - 1;
            if (v == 5) {
                p[5] = 0x1000000;
            } else {
                p[v] = D_sc02_005_801BD9D4[(u16)i];
            }
            AF(o, s32, 0x58) = (s32)&D_sc02_005_80195CA4[(u16)i * 16] | 0x40000000;
        }
        D_sc02_005_801E43A0 |= 1 << n;
    }
}

void SteamKnightPartRestore(u8 *o, s32 n0) {
    u16 n;
    u16 id;
    s32 *dst;
    s32 *src;
    s32 t;

    n = n0;
    if (n < 0xE) {
        if (n != 0) {
            dst = D_sc02_005_801E4418;
            id = D_sc02_005_80195B4A[n];
            src = D_sc02_005_801B82F4;
            if (id >= 0x16) {
                dst = D_sc02_005_801E4474;
                src = D_sc02_005_801BB8DC;
                id -= 0x16;
            }
            dst[id] = src[id];
            AF(o, s32, 0x58) = (s32)&D_sc02_005_80195B64[n * 16] | 0x40000000;
        }
        t = D_sc02_005_801E43A0;
        AF(o, s32, 0xDC) = 0;
        D_sc02_005_801E43A0 = t & ~(1 << n0);
    }
}

s32 SteamKnightBoxHitsPlayer(SteamKnightActor *o) {
    SV8 a, b;
    u8 *s;
    s32 i;
    u16 d;
    s = (u8 *)((o->hitData & 0x0FFFFFFF) | 0x80000000);
    a.x = AF(s, s16, 4);
    a.z = AF(s, s16, 0xC);
    b.x = AF(s, s16, 4);
    b.z = AF(s, s16, 0xE);
    d = (AF(s, s16, 6) - AF(s, s16, 4)) >> 1;
    for (i = 0; i < 3; i++) {
        a.y = b.y = AF(s, s16, 8);
        if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
        a.y = b.y = AF(s, s16, 0xA);
        if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
        b.x = a.x = a.x + d;
    }
    return 0;
}

s32 SteamKnightArmHitPlayer(SteamKnightArmActor *o) {
    if (SteamKnightArmSegmentsHitPlayer(o, &D_sc02_005_801963FC, -8) != 0) {
        return 1;
    }
    return SteamKnightArmSegmentsHitPlayer(o, &D_sc02_005_801963FC, -0x28);
}

s32 SteamKnightArmSegmentsHitPlayer(SteamKnightArmActor *o, u8 *p, s32 h) {
    SV8 a, b;
    a.x = o->pos[0].h.i + AF(p, s16, 4);
    b.x = o->pos[0].h.i + AF(p, s16, 6);
    a.y = b.y = h + (o->pos[1].h.i + AF(p, s16, 0xA));
    a.z = b.z = o->pos[2].h.i - 0x30;
    if (SegmentHitsPlayer(o, &a, &b)) return 1;
    a.z = b.z = o->pos[2].h.i - 0x10;
    if (SegmentHitsPlayer(o, &a, &b)) return 1;
    a.z = b.z = o->pos[2].h.i + 0x10;
    if (SegmentHitsPlayer(o, &a, &b)) return 1;
    a.z = b.z = o->pos[2].h.i + 0x30;
    if (SegmentHitsPlayer(o, &a, &b)) return 1;
    return 0;
}

void SteamKnightPartBurstDebris(SteamKnightPartActor *o) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2EF0;
    SpawnFallDebrisRing(o, 6, (u16 *)&v);
}

void SteamKnightPartBurstDebrisLarge(SteamKnightPartActor *o) {
    B8 v;
    u8 *p;
    s32 i;

    v = *(B8 *)&D_sc02_005_801E2EF8;
    if (o == 0) {
        i = 0;
        p = (u8 *)&g_Actors;
        for (; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x49 && AF(p, s16, 0x70) == 3) {
                o = p;
                AF(p, s16, 0x104) = 1;
            }
        }
        if (o == 0) {
            return;
        }
    }
    SpawnFallDebrisRing(o, 8, (u16 *)&v);
}

void SteamKnightStep_14(SteamKnightActor *o) {
    StopWithGravity(o);
    o->workE8 |= 1;
    SteamKnightPlayAnim(o, 0, 0);
    if (o->workE8 & 0x2000) {
        o->timer = 0x10;
    } else {
        o->timer = 0x20;
    }
    o->hitData = (s32) &D_sc02_005_80195B2C | 0x40000000;
    o->hitState = 0;
    AF(o, s16, 0xAE) = -1;
    SetState(o, 1);
    SteamKnightStartBurstCycle((s32) o);
}

void SteamKnightIdle(SteamKnightActor *arg0) {
    s16 temp_v0;
    s32 temp_v1;

    if (IsOnGround() == 0) {
        MoveCollide(arg0);
    }
    if (arg0->workE8 & 0x60000) {
        SteamKnightEnterStagger(arg0);
        return;
    }
    SteamKnightCheckPlayerOnTop(arg0);
    temp_v0 = arg0->work100;
    if (temp_v0 > 0) {
        arg0->work100 = (s16) (temp_v0 - 1);
    }
    if (TickTimer(arg0) != 0) {
        SteamKnightChooseAction(arg0);
    }
    temp_v1 = arg0->index;
    if (((temp_v1 == 4) || (temp_v1 == 0xC)) && (arg0->animTimer == 1)) {
        PlaySoundId(0x4F7, 0);
    }
}

void SteamKnightStep_19(SteamKnightActor *o) {
    SteamKnightStartHop(o);
    if (o->workE8 & 0x2000) {
        o->timer = 0x18;
    } else {
        o->timer = 0x30;
    }
    SteamKnightEnterMove((s32)o);
    o->workE8 &= ~0x80;
}

void SteamKnightMove(SteamKnightActor *arg0, s32 arg1, s32 arg2) {
    s16 temp_v0;

    if (arg0->workE8 & 0x60000) {
        SteamKnightEnterStagger((s32) arg0, arg1, arg2);
        return;
    }
    SteamKnightMoveStep((s32) arg0);
    if (!(arg0->workE8 & 0x1000)) {
        temp_v0 = arg0->work100;
        if (temp_v0 > 0) {
            arg0->work100 = (s16) (temp_v0 - 1);
        }
    }
    if ((SteamKnightClampX((s32) arg0) != 0) || (SteamKnightCheckArenaEnd((s32) arg0) != 0) || (TickTimer((s32) arg0) != 0)) {
        arg0->workE8 = (s32) (arg0->workE8 & ~0x1000);
        SteamKnightChooseAction((s32) arg0);
    }
}

void SteamKnightStep_15(SteamKnightActor *arg0) {
    arg0->unkE0 = -1;
    arg0->workE8 = (s32) (arg0->workE8 | 1);
    SteamKnightEnterArmAttack();
}

void SteamKnightStep_18(SteamKnightActor *arg0) {
    arg0->workE8 = (s32) (arg0->workE8 & ~1);
    SteamKnightEnterArmAttack();
}

void SteamKnightStep_16(SteamKnightActor *arg0) {
    arg0->workE8 = (s32) (arg0->workE8 | 1);
    SteamKnightStopBurstCycle((s32) arg0);
    SteamKnightPlayAnim((s32) arg0, 0xE, 2);
    SetState((s32) arg0, 4);
}

void SteamKnightStep_17(SteamKnightActor *arg0, s32 arg1, s32 arg2) {
    arg0->workE8 = (s32) (arg0->workE8 & ~1);
    SetState((s32) arg0, 5, arg2);
    SteamKnightStopBurstCycle((s32) arg0);
}

void SteamKnightStep_20(SteamKnightActor *arg0) {
    SteamKnightEnterLeapStomp();
    arg0->unkDC = 2;
    arg0->unkE0 = -1;
    SetStageCameraMode2();
}

void SteamKnightStep_21(SteamKnightActor *arg0) {
    SteamKnightEnterLeapStomp();
    arg0->unkDC = 3;
    arg0->unkE0 = -1;
    SetStageCameraMode2();
}

void SteamKnightStep_22(SteamKnightActor *arg0) {
    SteamKnightEnterLeapStomp();
    arg0->unkDC = 1;
    SetStageCameraMode3();
}

void SteamKnightLeapStompStep_0(SteamKnightActor *arg0) {
    if (SteamKnightBodyFaceFront() != 0) {
        SteamKnightLeapStompCrouch(arg0);
    }
}

void SteamKnightLeapStompStep_1(SteamKnightActor *arg0) {
    if (arg0->animTimer == 0) {
        SteamKnightLeapStompClearSolid();
    }
}

void SteamKnightLeapStompStep_2(SteamKnightActor *arg0) {
    if (arg0->index == 0xB) {
        SteamKnightLeapStompJump();
    }
}

void SteamKnightLeapStompStep_3(Mover *arg0, s32 arg1) {
    MoveObject(arg0);
    if ((TickTimer(arg0) == 0) && (((arg0->timer / 3) * 3) == (arg0->timer - 1))) {
        SteamKnightLeapStompRiseSmoke(arg0);
    }
    if (arg0->pos[1].h.i < -0xB00) {
        SteamKnightLeapStompHide(arg0);
    }
}

void SteamKnightLeapStompStep_4(Mover *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        SteamKnightLeapStompDrop(arg0);
    }
}

void SteamKnightLeapStompStep_5(Mover *arg0) {
    if (MoveCollide(arg0) != 0) {
        SteamKnightLeapStompLand(arg0);
    }
}

void SteamKnightLeapStompStep_6(SteamKnightActor *arg0) {
    arg0->workE8 = (s32) (arg0->workE8 & ~0x20);
    if (arg0->index == 6) {
        SteamKnightLeapStompSetRecovery();
    }
}

void SteamKnightLeapStompStep_7(SteamKnightActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        SteamKnightLeapStompEndRecovery(arg0);
        SteamKnightCoreExtend(arg0->workD4);
    }
}

void SteamKnightLeapStomp(SteamKnightActor *arg0) {
    D_sc02_005_80196250[arg0->stateCount]();
}

void SteamKnightRedecide(SteamKnightActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    temp_v1 = arg0->workE8;
    if (temp_v1 & 0x60000) {
        SteamKnightEnterStagger((s32) arg0, arg1, arg2);
        return;
    }
    if (!(temp_v1 & 0x200)) {
        SteamKnightChooseAction((s32) arg0);
    }
}

void SteamKnightDown(SteamKnightActor *arg0, s32 arg1) {
    if (arg0->stateCount == 0) {
        if (D_sc02_005_801E4BBC == 2) {
            if ((arg0->index == 0xC) && (arg0->animTimer == 1)) {
                SteamKnightArmDrop(arg0->ext1);
                arg0->hitState = (u16) (arg0->hitState | 0x200);
            }
        } else if ((arg0->index == 0xA) && (arg0->animTimer == 1)) {
            PlaySoundId(0xA2F, 0);
        }
        if (arg0->animTimer == 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            arg0->timer = 0;
            arg0->workE8 = (s32) (arg0->workE8 | 0x10000);
        }
    } else if (TickTimer((s32) arg0, arg1) != 0) {
        SteamKnightStartPartSpinner();
        arg0->timer = 0x180;
    }
}

void SteamKnightIntroWaitStep_1(Mover *arg0) {
    if (MoveCollidePassable(arg0) & 0x2000) {
        SteamKnightIntroLand(arg0);
    }
}

void SteamKnightIntroWaitStep_2(SteamKnightActor *arg0) {
    if (D_801270C8 == 0x16) {
        SteamKnightIntroEnd(arg0);
    }
}

void SteamKnightIntroWaitIdle(void) {
}

void SteamKnightIntroWaitStep_4(Mover *arg0) {
    if (MoveCollidePassable(arg0) & 0x2000) {
        SteamKnightIntroEnd(arg0);
    }
}

void SteamKnightIntroWaitStep_0(SteamKnightActor *o) {
    s32 *p = &D_801270C8;
    if (*p == 0x16) {
        SteamKnightIntroAppear(o);
    }
    if (*p == 0x14) {
        SteamKnightIntroDrop((s32)o);
    }
}

void SteamKnightIntroWait(SteamKnightActor *arg0) {
    D_sc02_005_80196274[arg0->stateCount]();
}

void SteamKnightFinaleStep_0(Mover *arg0, s32 arg1) {
    MoveObject(arg0, arg1);
    if (D_801270C8 == 0x1F) {
        SteamKnightFinaleStartDrop(arg0);
    }
}

void SteamKnightFinaleStep_1(SteamKnightActor *arg0, s32 arg1) {
    arg0->workE8 = (s32) (arg0->workE8 | 0x4000);
    MoveObject((s32) arg0, arg1);
    if (arg0->pos[1].h.i >= 0) {
        arg0->pos[1].h.i = 0;
        StartCameraShake((s32) &D_sc02_005_8019103C);
        SteamKnightFinaleLand((s32) arg0);
    }
}

void SteamKnightFinaleStep_2(Mover *arg0) {
    SteamKnightFinaleSmoke(arg0, 1);
    if (TickTimer(arg0) != 0) {
        SteamKnightFinaleEnterStep_3(arg0);
    }
}

void SteamKnightFinaleStep_3(SteamKnightActor *arg0, s32 arg1) {
    TickTimer(arg0, arg1);
    if (arg0->timer == 1) {
        arg0->hp = 0x1E;
        D_sc02_005_801E4398 = 0x1E;
    }
}

void SteamKnightFinaleStep_4(Mover *arg0) {
    SteamKnightFinaleSmoke(arg0, 0);
    if (!(arg0->timer & 3)) {
        PlaySoundId(0x504, 0);
    }
    if (TickTimer(arg0) != 0) {
        SteamKnightFinaleSpawnDefeatFlash(arg0);
    }
}

void SteamKnightFinaleStep_5(SteamKnightActor *arg0) {
    if (arg0->timer == 0x68) {
        arg0->workE8 = (s32) (arg0->workE8 | 0x8000);
        SteamKnightHideAll((s32) arg0);
        if (D_sc02_005_801E43A4 != 0) {
            FreeActor(D_sc02_005_801E43A4);
        }
    }
    SteamKnightFinaleSmoke((s32) arg0, 0);
    if (TickTimer((s32) arg0) != 0) {
        SteamKnightFinaleEnterStep_6((s32) arg0);
        return;
    }
    if (!(arg0->timer & 7)) {
        StartRumbleScript((s32) &D_80062BC0);
    }
}

void SteamKnightFinaleStep_6(Mover *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        SteamKnightFinaleEnd(arg0);
    }
}

void SteamKnightFinaleIdle(void) {
}

void SteamKnightFinale(SteamKnightActor *arg0) {
    D_sc02_005_801962A0[arg0->stateCount]();
}

void SteamKnightBody2Init(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc02_005_80196184) != 0) {
        arg0->react = 0;
        SetState(arg0, 1);
        StopMotion(arg0);
        arg0->model->colour = 0xE000E0;
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x80);
        arg0->model->unk80 = &D_sc02_005_801961E0;
        arg0->targetClass = 8;
        D_sc02_005_801E4490 = 0x01000000;
        D_sc02_005_801E448C = 0x01000000;
    }
}

void SteamKnightBody2TurnPlayer(void) {
    u8 *p;
    u16 t;

    if (*(s16 *)&D_sc02_005_801E43BC != 0) {
        p = g_PlayerModel[0];
        t = AF(p, u16, 0x12) + D_sc02_005_801E43B8;
        D_sc02_005_801E43BC = 0;
        AF(p, u16, 0x12) = t;
    }
}

void SteamKnightCoreSetup(SteamKnightCoreActor *o) {
    if (SetupActor(o, &D_sc02_005_80196348) == 0) {
        RejectSpawn(o);
        return;
    }
    o->pos[0].w = o->pos[1].w = o->pos[2].w = 0;
    AttachToModelPart(o, o->parent, 0);
    o->model->colour = 0xE000E0;
    o->reactive = 1;
    o->params = &D_sc02_005_8019637C;
    o->reactMask = 0;
    o->targetClass = 8;
    o->reactOpts |= 2;
    SteamKnightCoreSetClosed(o);
    InitMime(&D_sc02_005_801E44E0, &D_sc02_005_801963B8, D_sc02_005_801D6D94);
}

void SteamKnightCoreClosed(SteamKnightCoreActor *arg0, s32 arg1, s32 arg2) {
    StepMime((s32) &D_sc02_005_801E44E0, arg1, arg2);
    AttachToModelPart((s32) arg0, arg0->parent, 0);
}

void SteamKnightCoreOpening(SteamKnightCoreActor *o) {
    o->model->flags |= 1;
    StepMime(&D_sc02_005_801E44E0);
    if (D_sc02_005_801E44EC & 0x4000) {
        o->parent->workE8 |= 2;
        SteamKnightCoreShowOpen(o);
        o->react = 0;
        o->hitCode = 0;
        SetState(o, 2);
        o->hitData = (s32)&D_sc02_005_80196338 | 0x40000000;
        AttachToModelPart(o, o->parent, 0x15);
    }
}

void SteamKnightArmInit(SteamKnightArmActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    D_sc02_005_8019640C[0] = D_sc02_005_801BB8F4;
    InitModel(arg0->model, D_sc02_005_8019640C);
    arg0->model->colour = 0xE000E0;
    SteamKnightArmSetRiding(arg0);
    arg0->reactive = 1;
    arg0->reactMask = 4;
    arg0->params = &D_sc02_005_80196448;
    AF(arg0, s16, 0xAE) = -1;
    arg0->targetClass = 8;
    arg0->react = 0;
    arg0->pos[2].w = 0;
    arg0->pos[1].w = 0;
    arg0->pos[0].w = 0;
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
    AttachToModelPart(arg0, arg0->parent->ext0, 6);
}

void SteamKnightArmRide(SteamKnightArmActor *arg0) {
    AttachToModelPart((s32) arg0, arg0->parent->ext0, 6);
}

void SteamKnightArmEmptyState(void) {
}

void SteamKnightArmDropFall(SteamKnightArmActor *arg0) {
    if (MoveCollide(arg0) != 0) {
        SteamKnightArmLandSmoke(arg0);
        PlaySoundId(0x4EE, 0);
        StartCameraShake((s32) &D_sc02_005_80191060);
        SteamKnightArmEnterLying(arg0);
    }
}

void SteamKnightArmLie(SteamKnightArmActor *arg0) {
    if (D_801270C8 == 0x1F) {
        arg0->hitState = (u16) (arg0->hitState | 0x200);
    }
}

void SteamKnightPartIntact(SteamKnightPartActor *arg0) {
    s16 temp_v1;

    temp_v1 = arg0->param;
    if ((temp_v1 < 0xD) && (((s32) D_sc02_005_801E43A0 >> (temp_v1 + 1)) & 1)) {
        SteamKnightPartBreak((s32) arg0, 0);
    }
    if (arg0->ext0->workE8 & 0x8000) {
        SteamKnightPartDetach((s32) arg0);
    }
}

void SteamKnightPartBroken(SteamKnightPartActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->work100;
    if (temp_v0 != 0) {
        arg0->work100 = (s16) (temp_v0 - 1);
        SteamKnightPartBrokenSmoke();
    }
    if (arg0->ext0->workE8 & 0x8000) {
        SteamKnightPartDetach((s32) arg0);
    }
}

void SteamKnightPartTumble(SteamKnightPartActor *arg0) {
    u16 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    if (arg0->param < 0xC) {
        temp_v1 = arg0->model;
        temp_v1->rot.vz = (u16) ((u16)temp_v1->rot.vz + 0x300);
        temp_v1_2 = arg0->model;
        temp_v1_2->rot.vx = (u16) ((u16)temp_v1_2->rot.vx + 0x100);
        temp_v0 = (u16)arg0->work100 + 1;
        arg0->work100 = temp_v0;
        if (!(temp_v0 & 3)) {
            SteamKnightPartTumbleSmoke();
        }
        MoveObject((s32) arg0);
        if (arg0->pos[1].h.i >= arg0->work102) {
            StopMotion((s32) arg0);
            SteamKnightPartEnterSettled((s32) arg0);
        }
    }
}

void SteamKnightPartSettled(SteamKnightPartActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->param;
    if ((temp_v0 < 0xC) && ((D_800B99D8 & 0xF) == (temp_v0 & 0xF))) {
        SteamKnightPartRisingSmoke((s32) arg0);
    }
}

void SteamKnightStep_23(SteamKnightActor *arg0) {
    arg0->workE8 = (s32) (arg0->workE8 & ~1);
    SteamKnightEnterArmAttack();
}

void SteamKnightLeapStompStep_8(SteamKnightActor *arg0, s32 arg1) {
    if (arg0->animTimer == 0) {
        StopWithGravity((s32) arg0, arg1);
        if ((arg0->unkE0 < 0) && (arg0->unkDC != 0)) {
            arg0->stateCount = 0;
            return;
        }
        SteamKnightLeapStompEnd((s32) arg0);
    }
}

void BossShadowMain(BossShadowActor *arg0) {
    D_sc02_005_801964BC[arg0->state]();
}

s32 SpawnBossShadow(SteamKnightActor *arg0) {
    StageActor *temp_v0;
    void *temp_v1;

    temp_v0 = SpawnShadowSized(arg0, 0x7FFF);
    if (temp_v0 != 0) {
        temp_v1 = temp_v0->ext0;
        temp_v0->kind = 0x69;
        if (temp_v1 != NULL) {
            AF(temp_v1, u8, 0x26) = 0xC8;
            AF(temp_v1, u8, 0x25) = 0xC8;
            AF(temp_v1, u8, 0x24) = 0xC8;
        }
    }
    return temp_v0;
}

s32 ThrowableEnterIdle(StageActor *arg0) {
    return SetState(arg0, 1);
}

void ThrowableFly(StageActor *o) {
    ModelObj *p;

    if (HitBoxEdgesHitPlayer(o, 2) != 0) {
        s16 *q = &g_PlayerHitKind;
        g_PlayerHitDamage = 0xA;
        *q |= 0x4000;
    }
    p = o->model;
    if (p->rot.vx < 0x400) {
        p->rot.vx += 0x100;
    }
    o->model->rot.vy += 0x40;
    switch (o->stateCount) {
    case 0:
        if (MoveCollide(o) != 0) {
            ThrowableLandDust(o);
            StartCameraShake(&D_sc02_005_8019103C);
            o->accel[1] = 0;
            o->vel[0].w = 0;
            o->vel[1].w = 0;
            o->vel[2].w = 0xFFD80000;
            o->stateCount++;
            PlaySoundId(0x4FC, 0);
        }
        break;
    case 1:
        MoveObject(o);
        if (o->pos[2].h.i - D_80126CB8 < -0x180) {
            ThrowableFree(o);
        }
        break;
    }
}

void ThrowableMain(StageActor *arg0) {
    D_sc02_005_801964FC[arg0->state]();
}

void SteamKnightDebrisInit(SteamKnightDebrisActor *o) {
    u8 unused[16];
    s32 i;

    if (SetupActor(o, &D_sc02_005_80196544) != 0) {
        if (o->param != 0) {
            o->hitState = 0;
        } else {
            o->reactive = 1;
            o->params = &D_sc02_005_80196578;
            o->reactMask = 0;
            o->react = 0;
            AF(o, s16, 0xAE) = -1;
            o->targetClass = 0;
            o->reactOpts |= 2;
        }
        o->model->colour = 0xE000E0;
        StopWithGravity(o);
        o->vel[1].w = 0xFFEC0000;
        i = ((u16)o->parent->work100 & 1) + ((u16)o->param & 1) * 2;
        o->vel[0].w = D_sc02_005_80196514[i * 2];
        o->vel[2].w = D_sc02_005_80196518[i * 2];
        o->unkFC = D_sc02_005_80196534[i * 2];
        o->workFE = D_sc02_005_80196536[i * 2];
        o->ext0 = SpawnShadow(o);
        o->model->rot.vy = -0x200;
        NextState(o);
    }
}

void SteamKnightDebrisSpinFall(SteamKnightDebrisActor *o) {
    ModelObj *p;
    StageActor *s;
    s16 t;
    s16 v;

    p = o->model;
    s = o->ext0;
    if (p->rot.vz != o->workFE) {
        p->rot.vz = p->rot.vz + (u16)o->unkFC;
    }
    if (s != 0) {
        v = o->model->rot.vz;
        if (v < 0) {
            t = -v;
        } else {
            t = v;
        }
        AF(s->ext0, s16, 0x18) = t * 24 + 0x2000;
    }
    if (o->param == 0 && s != 0 && t == 0x400 && HitBoxEdgesHitPlayer(o, 2) != 0) {
        g_PlayerHitKind = 0x4002;
        g_PlayerHitDamage = 10;
    }
    switch (o->stateCount) {
    case 0:
        if (MoveCollide(o) != 0) {
            o->vel[1].w = 0xFFF80000;
            o->stateCount++;
            SteamKnightDebrisLandSmoke(o);
            StartCameraShake((s32)&D_sc02_005_80191060);
            PlaySoundId(0x4F9, 0);
            if (s != 0) {
                FreeShadow(s);
                o->ext0 = 0;
            }
        }
        break;
    case 1:
        if (MoveCollide(o) != 0) {
            o->stateCount++;
            StopMotion(o);
            if (o->param != 0) {
                o->timer = 0;
            } else {
                o->timer = 0x80;
            }
        }
        break;
    case 2:
        if (TickTimer(o) != 0) {
            o->hitState &= 0xFDFF;
            NextState(o);
            o->timer = 0x18;
        }
        break;
    }
}

void SteamKnightDebrisThrownStart(SteamKnightDebrisActor *arg0) {
    arg0->react = 0;
    arg0->reactMode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    SteamKnightDebrisLaunch();
}

void SteamKnightDebrisLaunch(SteamKnightDebrisActor *o) {
    WMtx m;

    m = GsIDMATRIX;
    o->hitState = 0;
    StopWithHalfGravity(o);
    RotMatrixY(AF(g_PlayerModel[0], s16, 0x12), &m);
    ApplyMatrixLV(&m, &D_sc02_005_801965A0, (u8 *)o + 0x10);
    SetState(o, 3);
}

void SteamKnightDebrisFlyOff(SteamKnightDebrisActor *o) {
    s32 r;

    MoveObject(o);
    r = SteamKnightDebrisHitParts(o);
    if (o->work100 == 0 && r != 0) {
        o->work102 = 2;
        o->work100++;
    } else if (o->work102 != 0) {
        if (--o->work102 == 0) {
            o->timer = 0x18;
            o->stateCount = 3;
            o->work100 = -1;
            o->vel[0].w = -(o->vel[0].w >> 1);
            o->vel[2].w = -(o->vel[2].w >> 1);
            o->vel[1].w += 0xFFF80000;
        }
    }
    switch (o->stateCount) {
    case 0:
        if (o->pos[1].h.i >= -0x7FF) {
            SteamKnightDebrisLandSmoke(o);
            o->vel[1].w = 0xFFF80000;
            o->stateCount++;
            PlaySoundId(0xA2E, 0);
        }
        break;
    case 1:
        if (o->pos[1].h.i >= -0x7FF) {
            o->accel[1] = 0;
            o->stateCount++;
        }
        break;
    case 2:
        if (GroundDistSqToPlayer(o) > 0x100000) {
            FreeActor(o);
        }
        break;
    case 3:
        if (o->pos[1].h.i >= -0x7FF) {
            StopMotion(o);
        }
        if (o->timer & 1) {
            AF(o->model, TB, 4).top = 1;
        } else {
            AF(o->model, TB, 4).top = 0;
        }
        if (TickTimer(o) != 0) {
            FreeActor(o);
        }
        break;
    }
}

void SteamKnightDebrisMain(SteamKnightDebrisActor *arg0) {
    D_sc02_005_801965B0[arg0->state]();
}

void SteamKnightDebrisLift(SteamKnightDebrisActor *arg0) {
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    arg0->work104 = (u16) AF(g_PlayerModel[0], u16, 0x12);
}

void SteamKnightDebrisCarry(SteamKnightDebrisActor *o) {
    o->model->rot.vy = 0;
    if ((u16)o->parent->work100 & 1) {
        o->model->rot.vx = (u16)o->work104 + AF(g_PlayerModel[0], u16, 0x12);
    } else {
        o->model->rot.vx = (u16)o->work104 - AF(g_PlayerModel[0], u16, 0x12);
    }
}

s32 SteamKnightDebrisHitParts(SteamKnightDebrisActor *o) {
    SV8 a;
    SV8 b;
    SV8 r0;
    SV8 r1;
    SV8 r2;
    SV8 r3;
    s32 i;
    s32 n;
    u8 *p;
    SV8 *q;

    if (o->work100 < 0) {
        return 0;
    }
    b.x = 0;
    a.x = 0;
    b.z = 0;
    a.z = 0;
    a.y = 0;
    b.y = D_sc02_005_801964F4;
    FaceHelper(o, &a, &r0);
    FaceHelper(o, &b, &r1);
    b.y = D_sc02_005_801964F6;
    FaceHelper(o, &a, &r2);
    FaceHelper(o, &b, &r3);
    n = 0;
    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p == 0x49) {
            q = PathHitsModelTwoCells(AF(p, s32, 0x20), AF(p, s32, 0x58), &r0, &r1) ? &r1 : 0;
            if (PathHitsModelTwoCells(AF(p, s32, 0x20), AF(p, s32, 0x58), &r2, &r3) != 0) {
                q = &r3;
            }
            if (q != 0) {
                if (AF(p, s16, 0xAE) == 0 && AF(p, u16, 0x5E) != 0x1D && (AF(p, u16, 0x5C) & 0xC000) == 0x8000) {
                    AF(p, u16, 0x5C) |= 1;
                    AF(p, s16, 0x60) = 8;
                    AF(p, s16, 0x62) = 0;
                    AF(p, s16, 0x5E) = 0x1D;
                    AF(p, s16, 0x7C) = q->x;
                    AF(p, s16, 0x7E) = q->y;
                    AF(p, s16, 0x80) = q->z;
                }
                n++;
            }
        }
    }
    if (n != 0) {
        PlaySoundId(0xA2D, 0);
    }
    return n;
}

void SteamKnightArmTetherMain(SteamKnightArmTetherActor *arg0) {
    D_sc02_005_801965C0[arg0->state]();
}

void SteamKnightArmTetherPin(o)
    u8 *o;
{
    AttachToModelPart(o, AF(o, s32, 0xCC), AF(o, u16, 0x70));
    AF(o, s32, 0xDC) = (AF(AF(AF(o, u8 *, 0x64), u8 *, 0x20), s32, 0x48) - AF(AF(o, u8 *, 0x20), s32, 0x48)) >> 4;
    AF(o, s32, 0xE0) = (AF(AF(AF(o, u8 *, 0x64), u8 *, 0x20), s32, 0x4C) - AF(AF(o, u8 *, 0x20), s32, 0x4C)) >> 4;
    AF(o, s32, 0xE4) = (AF(AF(AF(o, u8 *, 0x64), u8 *, 0x20), s32, 0x50) - AF(AF(o, u8 *, 0x20), s32, 0x50)) >> 4;
}

void SteamKnightArmTetherSpriteMain(Prop *arg0) {
    D_sc02_005_801965D4[arg0->state]();
}

void SteamKnightArmTetherSpritePlace(Prop *o) {
    u8 *p;
    s32 n;
    s32 v[3];

    p = AF(o, u8 *, 0x2C);
    n = (s16)o->unk30.h.frac + 1;
    v[0] = AF(p, s32, 0xDC);
    v[1] = AF(p, s32, 0xE0);
    v[2] = AF(p, s32, 0xE4);
    o->pos[0].h.i = v[0] * n + AF(AF(p, u8 *, 0x20), s32, 0x48) - (v[0] >> 1);
    o->pos[1].h.i = v[1] * n + AF(AF(p, u8 *, 0x20), s32, 0x4C) - (v[1] >> 1);
    o->pos[2].h.i = v[2] * n + AF(AF(p, u8 *, 0x20), s32, 0x50) - (v[2] >> 1);
}

void SteamKnightBurstInit(StageActor *o) {
    u8 *list[10];
    s32 err;
    s32 i;
    s32 kind;
    s32 k;
    s32 v;
    Prop *p;
    ModelObj *q;

    v = ClaimBurstSlot();
    err = 0;
    o->work102 = v;
    k = (s16)v;
    o->pos[0].w = o->pos[1].w = o->pos[2].w = 0;
    o->work100 = (u16)o->param >> 8;
    o->param = AF(o, u8, 0x70);
    if (k < 0) {
        err = 1;
    } else {
        if (o->work100 < 2) {
            o->workFE = 4;
            kind = 0;
        } else {
            o->workFE = 1;
            kind = 1;
        }
        for (i = 0; i < o->workFE; i++) {
            p = (u8 *)SpawnProp(9);
            list[i] = p;
            if (p != 0) {
                p->model->unk1E = kind;
            } else {
                err++;
            }
        }
    }
    q = (u8 *)AllocActorModel();
    o->model = q;
    if (q == 0) {
        err++;
    }
    if (err != 0) {
        for (i = 0; i < o->workFE; i++) {
            if (list[i] != 0) {
                FreeProp(list[i]);
            }
        }
        RejectSpawn(o);
        return;
    }
    InitNullModel(q);
    o->pos[0].h.i = D_sc02_005_801965DC[o->work100].x;
    o->pos[1].h.i = D_sc02_005_801965DE[o->work100].x;
    o->model->rot.vx = D_sc02_005_801965E0[o->work100].x;
    o->model->rot.vy = D_sc02_005_801965E2[o->work100].x;
    for (i = 0; i < o->workFE; i++) {
        if (i == 0) {
            AF(list[0], u8 *, 0x2C) = o;
        } else {
            AF(list[i], s32, 0x2C) = 0;
        }
        AF(list[i], WMtx *, 0x34) = &D_sc02_005_801E44F8[k][i];
    }
    o->unkFC = 0;
    o->state++;
}

void SteamKnightBurstStep(StageActor *o) {
    s32 i;

    if (o->unkFC == 0) {
        for (i = 0; i < o->workFE; i++) {
            o->model->flags &= 0xFFFE;
            switch (o->work100) {
            case 0:
                o->model->rot.vy = i << 10;
                break;
            case 1:
                o->model->rot.vy = i << 10;
                o->model->rot.vy += 0x200;
                break;
            }
            AttachToModelPart(o, o->parent, (u16)o->param);
            D_sc02_005_801E44F8[o->work102][i] = *(WMtx *)((u8 *)o->model + 0x34);
        }
        if (o->work100 == 0) {
            o->model->rot.vy += 0x200;
            o->model->flags &= 0xFFFE;
            AttachToModelPart(o, o->parent, (u16)o->param);
            if (++o->work104 < 0xC && o->parent->unkFC != 0) {
                SteamKnightBurstHitPlayer(o);
            }
        }
    } else {
        D_sc02_005_801E44F0[o->work102] = 0;
        FreeActor(o);
    }
}

void SteamKnightBurstMain(StageActor *arg0) {
    D_sc02_005_8019660C[arg0->state]();
}

void SteamKnightBurstHitPlayer(StageActor *o) {
    SV8 a;
    ModelObj *p;
    s16 d;
    s16 r;

    a = D_sc02_005_801E2F00;
    p = o->model;
    d = D_80126B62 - p->coord.coord.t[1];
    if (d < -0x20) {
        return;
    }
    r = o->work104 * 8 + 0x10;
    d = g_PlayerX - p->coord.coord.t[0];
    if (d < -r || r < d) {
        return;
    }
    d = D_80126B66 - p->coord.coord.t[2];
    if (d < -r || r < d) {
        return;
    }
    D_80126C38 = a;
    D_80126C40 = a;
    g_PlayerHitKind = 0x4005;
    g_PlayerHitFacing = 0;
    g_PlayerHitDamage = 5;
    g_PlayerHitFlags |= 1;
}

void SteamKnightBurstSpriteMain(Prop *arg0) {
    D_sc02_005_801966A0[arg0->state]();
}

void FallDebrisMain(StageActor *arg0) {
    D_sc02_005_801966B8[arg0->state]();
}

void SmokeSpriteMain(Prop *arg0) {
    D_sc02_005_80196760[arg0->state]();
}

void BoxSmokeSpriteMain(Prop *arg0) {
    D_sc02_005_801967C4[arg0->state]();
}

void RingPieceHitSpriteMain(Prop *arg0) {
    D_sc02_005_801967CC[arg0->state]();
}

void SteamKnightFastModePropMain(Prop *arg0) {
    D_sc02_005_80196814[arg0->state]();
}

void SteamKnightFlareSpriteMain(Prop *arg0) {
    D_sc02_005_80196868[arg0->state]();
}

void SteamKnightPartRandomFlare(SteamKnightPartActor *o) {
    u8 *s;
    Prop *q;
    SpriteRec *m;
    SV8 v;
    s32 flag;
    s = 0;
    if (o->hitData != 0) {
        s = (u8 *)((o->hitData & 0x0FFFFFFF) | 0x80000000);
    }
    q = (u8 *)SpawnProp(0x18);
    if (q != 0 && s != 0) {
        v.x = 0;
        v.y = AF(s, s16, 8);
        v.z = 0;
        SetRotMatrix((u8 *)o->model + 0x34);
        SetTransMatrix((u8 *)o->model + 0x34);
        RotTransSV(&v, &v, &flag);
        q->pos[0].h.i = v.x;
        q->pos[1].h.i = v.y;
        q->pos[2].h.i = v.z;
        AF(q->model, u16, 0x2C) = 0xC020;
        if (D_800B99DC & 1) {
            m = q->model;
            m->unk18[0] = m->unk18[1] = m->unk18[2] = -0x2000;
        } else {
            m = q->model;
            m->unk18[0] = m->unk18[1] = m->unk18[2] = 0x2000;
        }
    }
}

s32 SpawnPropFrom_16(StageActor *arg0) {
    return SpawnPropFrom(arg0, 0x16);
}

s32 SteamKnightPartFastModeProp(void) {
    return SpawnProp(0x15);
}

void SteamKnightPartTumbleSmoke(SteamKnightPartActor *a0) {
    SpawnPropFrom(a0, 0xC);
}

s32 SpawnPropFrom_13(SteamKnightActor *arg0) {
    return SpawnPropFrom(arg0, 0x13);
}

void SteamKnightFinaleLandSmoke(SteamKnightActor *o) {
    WMtx m;
    V16 v;
    s32 i;
    Prop *p;

    v = D_sc02_005_801E2F08;
    for (i = 0; i < 8; i++) {
        p = (u8 *)SpawnProp(0xC);
        if (p != 0) {
            CopyPropPos(p, o);
            AF(p, s16, 0x34) = -1;
            p->pos[0].h.i -= 0x40;
            p->pos[1].h.i -= 0x40;
            m = GsIDMATRIX;
            RotMatrixY(i << 9, &m);
            ApplyMatrixLV(&m, &v, (u8 *)p + 0x10);
        }
    }
}

void SteamKnightPartRisingSmoke(SteamKnightPartActor *o) {
    Prop *p;

    p = (u8 *) SpawnProp(0xC);
    if (p != 0) {
        p->pos[0].h.i = o->model->coord.coord.t[0] + 0x50;
        p->pos[1].h.i = o->model->coord.coord.t[1] - 0x40;
        p->pos[2].h.i = o->model->coord.coord.t[2];
        p->vel[1].w = 0xFFF00000;
        p->vel[2].w = 0;
        p->vel[0].w = 0;
        AF(p, s16, 0x34) = -0x5000;
    }
}

s32 SteamKnightLeapStompRiseSmoke(SteamKnightActor *arg0) {
    s32 temp_v0;
    Prop *temp_v0_2;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_v0_2 = SteamKnightSpawnSmokeAtCorner(arg0, var_s0);
        if (temp_v0_2 != 0) {
            temp_v0_2->unk34.h.frac = 0x4000;
        }
        var_s0 += 1;
        temp_v0 = var_s0 < 4;
    } while (temp_v0 != 0);
    return temp_v0;
}

void SteamKnightLandSmoke(SteamKnightActor *o) {
    V16 a;
    V4 r;
    WMtx m;
    s32 i;
    s32 j;
    Prop *q;

    a = D_sc02_005_801E2F18;
    for (i = 0; i < 8; i++) {
        m = GsIDMATRIX;
        RotMatrixY(i << 9, &m);
        ApplyMatrixLV(&m, &a, &r);
        for (j = 0; j < 4; j++) {
            q = SteamKnightSpawnSmokeAtCorner(o, j);
            if (q != 0) {
                q->vel[0].w = r.x;
                q->vel[1].w = r.y;
                q->vel[2].w = r.z;
            }
        }
    }
}

s32 SteamKnightSpawnSmokeAtCorner(SteamKnightActor *arg0, s32 arg1) {
    Prop *temp_v0;
    u16 var_v0;
    u16 var_v0_2;

    temp_v0 = SpawnProp(0xC);
    if (temp_v0 != 0) {
        CopyPropPos(temp_v0, arg0);
        if (arg1 & 1) {
            var_v0 = (u16)temp_v0->pos[0].h.i + 0x68;
        } else {
            var_v0 = (u16)temp_v0->pos[0].h.i - 0x68;
        }
        temp_v0->pos[0].h.i = var_v0;
        if (arg1 & 2) {
            var_v0_2 = (u16)temp_v0->pos[2].h.i + 0x68;
        } else {
            var_v0_2 = (u16)temp_v0->pos[2].h.i - 0x68;
        }
        temp_v0->pos[2].h.i = var_v0_2;
    }
    return temp_v0;
}

void SteamKnightSpawnCornerSmoke(SteamKnightActor *o) {
    s32 i;
    s32 j;
    Prop *p;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            p = (u8 *)SpawnPropFrom(o, 0xC);
            if (p != 0) {
                if (i != 0) {
                    p->pos[0].h.i += 0x68;
                } else {
                    p->pos[0].h.i -= 0x68;
                }
                if (j != 0) {
                    p->pos[2].h.i += 0x82;
                } else {
                    p->pos[2].h.i -= 0x1A;
                }
                p->pos[1].h.i -= 0x10;
            }
        }
    }
}

void SteamKnightDebrisLandSmoke(Mover *arg0) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2F28;
    SpawnSmokeAlongModel(arg0, (s16 *) &v);
}

void ThrowableGrabSmoke(StageActor *o) {
    WMtx m;
    u8 unused[16];
    SV8 a;
    V16 v;
    s32 i;
    Prop *p;

    a = D_sc02_005_801E2F30;
    v = D_sc02_005_801E2F38;
    gte_SetTransMatrix((u8 *)o->model + 0x34);
    for (i = 0; i < 8; i++) {
        p = (u8 *)SpawnProp(0xC);
        if (p != 0) {
            p->pos[0].h.i = a.x + o->model->coord.coord.t[0];
            p->pos[1].h.i = a.y + o->model->coord.coord.t[1];
            p->pos[2].h.i = a.z + o->model->coord.coord.t[2];
            m = GsIDMATRIX;
            RotMatrixY(i << 9, &m);
            ApplyMatrixLV(&m, &v, (u8 *)p + 0x10);
        }
    }
}

void ThrowableLandDust(Mover *arg0) {
    B8 v;

    v = *(B8 *)&D_sc02_005_801E2F48;
    SpawnSmokeAlongModel(arg0, (s16 *) &v);
}

void SpawnSmokeAlongModel(Mover *o, s16 *a) {
    SV8 v;
    V4 r;
    s32 flag;
    u8 *p;
    Prop *q;

    UpdateModelZYX(o);
    p = (u8 *)o->model + 0x34;
    gte_SetRotMatrix(p);
    gte_SetTransMatrix(p);
    v.z = 0;
    v.x = 0;
    for (v.y = a[0]; v.y < a[1]; v.y += a[2]) {
        q = SpawnProp(0xC);
        if (q != 0) {
            gte_ldv0(&v);
            gte_rtv0tr();
            gte_stlvnl(&r);
            gte_stflg(&flag);
            q->pos[0].h.i = r.x;
            q->pos[1].h.i = r.y;
            q->pos[2].h.i = r.z - 8;
        }
    }
}

void UnusedA7D0(void) {
}

void SpawnSmokeInBox(u16 *cnt, s16 *base, s16 *range, s32 sh) {
    Prop *p;

    if ((*cnt & (s16)((1 << sh) - 1)) == 0) {
        p = (u8 *)SpawnProp(0xD);
        if (p != 0) {
            p->pos[0].h.i = base[0] + rand() % (range[0] * 2) - range[0];
            p->pos[1].h.i = base[1] + rand() % (range[1] * 2) - range[1];
            p->pos[2].h.i = base[2] + rand() % (range[2] * 2) - range[2];
            p->vel[0].w = p->vel[1].w = p->vel[2].w = 0;
            p->unk34.h.frac = base[3];
        }
    }
    (*cnt)++;
}

void BossSpawnThrowables(StageActor *o) {
    SpawnDef d;
    s32 i;
    s16 z;
    StageActor *r;

    d.y = -0x8C0;
    d.kind = 0x57;
    d.unk10 = d.unkE = d.unk8 = d.flags = 0;
    z = D_sc02_005_80195AC6 - 0xA8;
    for (i = 0; i < 6; i++) {
        d.z = z;
        d.x = D_sc02_005_80195AD6[0] + 0xE4;
        r = (u8 *)SpawnActorFromDef(&d, 0);
        D_sc02_005_801E4A58[i * 2] = (s32)r;
        if (r != 0) {
            r->parent = o;
            r->work100 = i * 2;
        }
        d.z = z;
        d.x = D_sc02_005_80195AD6[-1] - 0x114;
        r = (u8 *)SpawnActorFromDef(&d, 0);
        D_sc02_005_801E4A58[i * 2 + 1] = (s32)r;
        if (r != 0) {
            r->parent = o;
            r->work100 = i * 2 + 1;
        }
        z += 0x150;
    }
}

s32 ClearThrowableSlots(void) {
    s32 *var_v0;
    s32 var_v1;

    var_v1 = 0xB;
    var_v0 = &D_sc02_005_801E4A84;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 0x1;
    } while (var_v1 >= 0);
    return (s32) var_v0;
}

s32 DropCarriedThrowables(void) {
    s32 temp_v0;
    s32 var_s2;
    void **var_s1;
    StageActor *temp_s0;

    var_s2 = 0;
    var_s1 = &D_sc02_005_801E4A58;
    do {
        temp_s0 = *var_s1;
        if ((temp_s0 != NULL) && (temp_s0->state == 2)) {
            AttachToModelPart((s32) temp_s0, temp_s0->parent, (s32) (u16)temp_s0->workFE);
            temp_s0->pos[0].h.i = (s16) temp_s0->model->coord.coord.t[0];
            temp_s0->pos[1].h.i = (s16) temp_s0->model->coord.coord.t[1];
            temp_s0->pos[2].h.i = (s16) temp_s0->model->coord.coord.t[2];
            StopWithGravity((s32) temp_s0);
            temp_s0->vel[0].w = 0x100000;
            temp_s0->vel[1].w = 0xFFE00000;
            temp_s0->vel[2].w = 0xFFFC0000;
            temp_s0->timer = 0x20;
            SetState((s32) temp_s0, 5);
        }
        var_s2 += 1;
        temp_v0 = var_s2 < 0xC;
        var_s1 += 0x1;
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 FreeAllThrowables(void) {
    s32 *var_s0;
    StageActor *temp_a0;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = &D_sc02_005_801E4A58;
    do {
        temp_a0 = *var_s0;
        if (temp_a0 != 0) {
            *var_s0 = 0;
            FreeActor(temp_a0);
        }
        var_s1 += 1;
        temp_v0 = var_s1 < 0xC;
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
    } while (temp_v0 != 0);
    return temp_v0;
}

u8 *GetThrowable(s32 a0) {
    if ((u16)a0 < 12) {
        return (u8 *)D_sc02_005_801E4A58[(s16)a0];
    }
    return 0;
}

void ThrowableFree(StageActor *arg0) {
    D_sc02_005_801E4A58[arg0->work100] = 0;
    FreeActor(arg0);
}

s32 FindArmTargetThrowable(SteamKnightActor *o) {
    s32 i;
    u8 *p;

    for (i = 0; i < 12; i++) {
        p = (u8 *)D_sc02_005_801E4A58[i];
        if (p != 0 && AF(p, s16, 0xFC) == 0 && (u16)((u16)o->pos[2].h.i - AF(p, u16, 0xE) - 0xC1) < 0xFF) {
            return i;
        }
    }
    return -1;
}

s32 FindThrowableInPath(SteamKnightActor *o) {
    s32 i;
    u8 *p;

    for (i = 0; i < 12; i++) {
        p = (u8 *)D_sc02_005_801E4A58[i];
        if (p != 0 && AF(p, s16, 0xFC) == 0 && (u16)(AF(p, u16, 0xE) - (u16)o->pos[2].h.i - 0x81) < 0x1F) {
            return i;
        }
    }
    return -1;
}

s32 FindGrabbableThrowable(SteamKnightActor *o) {
    s32 i;
    s32 j;
    u8 *p;

    for (i = 0; i < 6; i++) {
        j = i * 2;
        p = (u8 *)D_sc02_005_801E4A58[j];
        if (p != 0 && AF(p, s16, 0xFC) == 0 && (u16)((u16)o->pos[2].h.i - AF(p, u16, 0xE) + 3) < 7) {
            return j;
        }
    }
    return -1;
}

void SteamKnightGrabThrowable(s32 arg0, s32 arg1) {
    StageActor *temp_s0;

    temp_s0 = D_sc02_005_801E4A58[arg0];
    if (temp_s0 != NULL) {
        temp_s0->workFE = (s16) arg1;
        temp_s0->pos[2].w = 0;
        temp_s0->pos[1].w = 0;
        temp_s0->pos[0].w = 0;
        temp_s0->unkFC = 1;
        SetState((s32) temp_s0, 2);
        ThrowableGrabSmoke((s32) temp_s0);
    }
}

void SteamKnightThrowThrowable(s32 arg0) {
    StageActor *temp_s0;

    temp_s0 = D_sc02_005_801E4A58[arg0];
    if (temp_s0 != NULL) {
        AttachToModelPart((s32) temp_s0, temp_s0->parent, (s32) (u16)temp_s0->workFE);
        temp_s0->pos[0].h.i = (s16) temp_s0->model->coord.coord.t[0];
        temp_s0->pos[1].h.i = (s16) temp_s0->model->coord.coord.t[1];
        temp_s0->pos[2].h.i = (s16) (temp_s0->model->coord.coord.t[2] - 0x10);
        temp_s0->model->rot.vx = 0x100;
        temp_s0->model->rot.vy = 0x200;
        temp_s0->model->rot.vz = 0;
        StopMotion((s32) temp_s0);
        temp_s0->vel[2].w = 0xFFE00000;
        temp_s0->vel[1].w = 0x200000;
        temp_s0->vel[0].w = 0xFFF00000;
        SetState((s32) temp_s0, 3);
    }
}

void BreakThrowable(s32 arg0, s32 arg1) {
    Prop *temp_v0;
    StageActor *temp_s0;

    temp_s0 = D_sc02_005_801E4A58[arg0];
    if (temp_s0 != NULL) {
        temp_s0->unkFC = 1;
        SetModelParts(temp_s0->model, (s32) &D_sc02_005_801964D4);
        SetState((s32) temp_s0, 4);
        SpawnActorArg(0x60, arg1, (s32) temp_s0);
        if (arg1 != 0) {
            temp_v0 = SpawnPropFrom((s32) temp_s0, 0xC);
            if (temp_v0 != 0) {
                temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i + 0x60);
            }
        }
    }
}

void SteamKnightArmLandSmoke(SteamKnightArmActor *o) {
    WMtx m;
    V16 v;
    s32 i;
    Prop *p;

    v = D_sc02_005_801E2F08;
    for (i = 0; i < 8; i++) {
        p = (u8 *)SpawnProp(0xC);
        if (p != 0) {
            CopyPropPos(p, o);
            m = GsIDMATRIX;
            RotMatrixY(i << 9, &m);
            ApplyMatrixLV(&m, &v, (u8 *)p + 0x10);
        }
    }
}

void SteamKnightArmLandDebris(SteamKnightArmActor *o) {
    SV8 a;
    V3 v;
    WMtx m;
    s32 i;
    Mover *p;
    a = D_sc02_005_801E2F00;
    v.x = o->vel[0].w >> 2;
    v.y = 0xFFF40000;
    v.z = o->vel[2].w >> 2;
    a.y = -0x100;
    for (i = 0; i < 4; i++) {
        p = (u8 *)SpawnActorArg(0x54, D_sc02_005_80196870[i], 0);
        if (p != 0) {
            p->pos[0].w = o->pos[0].w;
            p->pos[1].w = o->pos[1].w;
            p->pos[2].w = o->pos[2].w;
            RotMatrix(&a, &m);
            StopWithGravity(p);
            ApplyMatrixLV(&m, &v, (u8 *)p + 0x10);
        }
        a.y += 0x200;
    }
}

void SpawnFallDebrisRing(SteamKnightPartActor *o, s32 n, u16 *v) {
    WMtx m;
    s32 i;
    Mover *e;
    u16 *q;

    m = GsIDMATRIX;
    q = &D_800B99DC;
    RotMatrixY(*q, &m);
    *q += D_800B99D8;
    for (i = 0; i < n; i++) {
        e = (u8 *)SpawnActorArg(0x54, D_sc02_005_80196880[i].v[0], 0);
        if (e != 0) {
            e->pos[0].h.i = v[0] + o->model->coord.coord.t[0];
            e->pos[1].h.i = v[1] + o->model->coord.coord.t[1];
            e->pos[2].h.i = v[2] + o->model->coord.coord.t[2];
            StopWithGravity(e);
            ApplyMatrixLV(&m, &D_sc02_005_80196874[i], (u8 *)e + 0x10);
        }
    }
}

s32 ClearBurstSlots(s32 arg0) {
    s32 var_v1;
    s8 *var_v0;

    var_v1 = 7;
    var_v0 = &D_sc02_005_801E44F7;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 1;
    } while (var_v1 >= 0);
    return (s32) var_v0;
}

s32 ClaimBurstSlot(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_sc02_005_801E44F0[i] == 0) {
            D_sc02_005_801E44F0[i] = 1;
            return i;
        }
    }
    return -1;
}

void BossShadowTint(BossShadowActor *arg0) {
    SpriteRec *temp_v1;

    temp_v1 = arg0->ext0;
    if (temp_v1 != NULL) {
        temp_v1->unk24[2] = 0xC8;
        temp_v1->unk24[1] = 0xC8;
        temp_v1->unk24[0] = 0xC8;
    }
}

void ThrowableInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    D_sc02_005_801964C4[0] = D_sc02_005_801BB8F8;
    InitModel(arg0->model, D_sc02_005_801964C4);
    arg0->model->colour = 0xB000D0;
    SetScript(arg0, (s32) &D_sc02_005_80190C0C);
    AF(arg0, s32 *, 0x58) = &D_sc02_005_801964DC;
    arg0->hitState = 0xC00;
    arg0->unkFC = 0;
    ThrowableEnterIdle(arg0);
}

void ThrowableIdle(void) {
}

void ThrowableCarried(StageActor *arg0) {
    AttachToModelPart((s32) arg0, arg0->parent, (s32) (u16)arg0->workFE);
}

void ThrowableBroken(void) {
}

void ThrowableKnockedLoose(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v1;

    if (TickTimer(arg0, arg1) != 0) {
        ThrowableFree(arg0);
        return;
    }
    MoveObject(arg0);
    arg0->model->coord.coord.t[0] = (s32) arg0->pos[0].h.i;
    arg0->model->coord.coord.t[1] = (s32) arg0->pos[1].h.i;
    arg0->model->coord.coord.t[2] = (s32) arg0->pos[2].h.i;
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 1);
}

void SteamKnightDebrisBlinkFree(SteamKnightDebrisActor *arg0, s32 arg1) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    if (arg0->timer & 1) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
    } else {
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        FreeActor((s32) arg0);
    }
}

void SteamKnightArmTetherInit(SteamKnightArmTetherActor *o) {
    ModelObj *t;
    s32 i;
    Prop *p;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitNullModel(t);
    for (i = 0; i < 0xF; i++) {
        p = (u8 *) SpawnProp(0xB);
        if (p != 0) {
            AF(p, u8 *, 0x2C) = o;
            p->unk30.h.frac = i;
        }
    }
    o->stateCount = 0;
    o->state++;
}

void SteamKnightArmTetherStep(SteamKnightArmTetherActor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    if (temp_v1 == 0) {
        if (arg0->unkFC == 0) {
            SteamKnightArmTetherPin();
            return;
        }
        arg0->stateCount = (u16) (temp_v1 + 1);
        return;
    }
    FreeActor((s32) arg0);
}

void SteamKnightArmTetherSpriteInit(Prop *arg0) {
    SpriteRec *temp_s1;

    temp_s1 = (s32)arg0->model;
    InitSpriteKind3(temp_s1, (s32) &D_sc02_005_801965C8, 0x2BC, 0x1B0);
    temp_s1->unk27 = 0x59;
    SteamKnightArmTetherSpritePlace((s32) arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void SteamKnightArmTetherSpriteStep_1(Prop *arg0) {
    if (AF(AF(arg0, void *, 0x2C), s16, 0xFC) != 0) {
        FreeProp((s32) arg0);
        return;
    }
    SteamKnightArmTetherSpritePlace((s32) arg0);
}

void SteamKnightBurstSpriteInit(Prop *o) {
    SpriteRec *p = o->model;
    s32 t;

    InitSpriteKind2(p, &D_sc02_005_80196614, 0x320, 0x100);
    t = o->unk34.w;
    p->unk18[0] = p->unk18[1] = p->unk18[2] = 0x2800;
    p->unk27 = 0x5F;
    p->unk34 = t;
    p->unk04 |= 0x50000000;
    if ((s16)p->unk1E != 0) {
        StartSpriteAnim(p, (u8 *)o + 0x24, &D_sc02_005_80196660);
    } else {
        StartSpriteAnim(p, (u8 *)o + 0x24, &D_sc02_005_80196620);
    }
    o->state++;
}

void SteamKnightBurstSpriteStep_1(Prop *arg0) {
    void *temp_v1;

    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        temp_v1 = AF(arg0, void *, 0x2C);
        if (temp_v1 != NULL) {
            AF(temp_v1, s16, 0xFC) = 1;
        }
        FreeProp((s32) arg0);
    }
}

void SmokeSpriteInit(Prop *o) {
    u16 h;
    SpriteRec *t;

    o->model->unk20 = &D_800D387C;
    o->model->unk04 |= 0x50000000;
    o->model->unk27 = 0x9C;
    h = o->unk34.h.frac & 0x7FFF;
    if (h != 0) {
        t = o->model;
        t->unk18[1] = h;
    } else {
        t = o->model;
        t->unk18[1] = h = 0x6000;
    }
    t->unk18[0] = h;
    if ((s16)o->unk34.h.frac & 0x8000) {
        StartSpriteAnim(o->model, (u8 *)o + 0x24, &D_sc02_005_80196710);
    } else {
        StartSpriteAnim(o->model, (u8 *)o + 0x24, &D_sc02_005_801966C0);
    }
    o->state++;
}

void RingPieceHitSpriteInit(Prop *arg0) {
    InitSpriteKind2(arg0->model, (s32) &D_sc02_005_801921F8, 0x250, 0x1A0);
    arg0->model->unk04 = 0x60000000;
    arg0->model->unk27 = 0x14;
    arg0->model->unk10[0] = 0x400;
    arg0->state = (u16) (arg0->state + 1);
}

void RingPieceHitSpriteStep_1(Prop *arg0) {
    if (D_801270C8 == 0x13) {
        FreeProp(arg0);
    }
}

void BossShadowStep(BossShadowActor *o) {
    SpriteRec *s;
    SV8 unused;
    s16 d;

    s = o->ext0;
    if ((s32)o->parent->model->unk04 < 0) {
        s->unk04 |= 0x80000000;
    } else {
        ShadowFollow(o);
    }
    s->unk10[2] = o->parent->model->rot.vy;
    d = (u16)s->unk08[1] - (u16)o->parent->pos[1].h.i;
    if (d < -0x20 || d > 0x400) {
        s->unk18[1] = 0;
        s->unk18[0] = 0;
    } else {
        s->unk18[0] = s->unk18[1] = -0x8000 - d * 32;
    }
}

void FallDebrisInit(StageActor *arg0) {
    s32 pad[4];
    s32 *var_a1;
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    var_a1 = &D_sc02_005_801966A8;
    if ((u16)arg0->param & 1) {
        var_a1 = &D_sc02_005_801966B0;
    }
    InitModel(temp_v0, (s32) var_a1);
    SetScript(arg0, (s32) &D_sc02_005_80190C0C);
    arg0->unkFC = (s16) (rand() & 0x3F0);
    arg0->workFE = (s16) (rand() & 0x3F0);
    arg0->timer = 0x60;
    arg0->state = (u16) (arg0->state + 1);
}

void FallDebrisStep(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vy = (u16) ((u16)temp_a0->rot.vy + (u16)arg0->unkFC);
    temp_a1 = arg0->model;
    temp_a1->rot.vx = (u16) ((u16)temp_a1->rot.vx + (u16)arg0->workFE);
    MoveObject((s32) arg0, (s32) temp_a1);
    if (arg0->pos[1].h.i >= -0x7FF) {
        FreeActor((s32) arg0);
    }
}

void SmokeSpriteStep_1(Prop *arg0, s32 arg1) {
    MoveProp(arg0, arg1);
    if (StepSpriteAnim(arg0->model, (u8 *)arg0 + 0x24) != 0) {
        FreeProp(arg0);
    }
}

void BoxSmokeSpriteInit(Prop *o) {
    SpriteRec *t;
    s32 v;

    o->model->unk20 = &D_sc02_005_80196768;
    o->model->unk04 |= 0x50000000;
    o->model->unk27 = 0x90;
    v = o->unk34.h.frac & 0x7FFF;
    if (v != 0) {
        t = o->model;
        t->unk18[0] = t->unk18[1] = v;
    } else {
        t = o->model;
        t->unk18[0] = t->unk18[1] = 0x3000;
    }
    StartSpriteAnim(o->model, (u8 *)o + 0x24, &D_sc02_005_80196774);
    o->state++;
}

void BoxSmokeSpriteStep_1(Prop *arg0) {
    MoveProp();
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
        return;
    }
    arg0->model->unk27 = (s8) (AF(arg0, u8, 0x28) - 0x70);
}

void SteamKnightFastModePropInit(Prop *arg0) {
    StartImageAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24), (s32) &D_sc02_005_801967D4);
    arg0->state = (u16) (arg0->state + 1);
}

void SteamKnightFastModePropStep_1(Prop *arg0) {
    StepImageAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24));
}

void SteamKnightFlareSpriteInit(Prop *arg0) {
    SpriteRec *temp_a0;

    arg0->model->unk20 = &D_sc02_005_8019681C;
    temp_a0 = arg0->model;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x50000000);
    arg0->model->unk27 = 0x65;
    StartSpriteAnim((s32) arg0->model, (s32) ((u8 *)arg0 + 0x24), (s32) &D_sc02_005_80196828);
    arg0->state = (u16) (arg0->state + 1);
}

void SteamKnightFlareSpriteStep_1(Prop *arg0) {
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

void SteamKnightSummonRingSetCharge(SteamKnightSummonRingActor *o) {
    SetShapeCircle(&D_sc02_005_801E4918, 0x50);
    *(B4 *)&D_sc02_005_801E4918 = *(B4 *)&D_sc02_005_801E2F50;
    *(B4 *)&D_sc02_005_801E491C = *(B4 *)&D_sc02_005_801E2F54;
    o->model->unk04 |= 0xD0000000;
    o->pos[1].h.i = -0x20;
    o->pos[2].h.i = -0x20;
    o->pos[0].h.i = 0;
    o->timer = 10;
    SetState(o, 1);
}

void SteamKnightSummonRingLaunch(SteamKnightSummonRingActor *o) {
    s32 i;
    s32 d;
    s32 t;

    o->pos[0].h.i = 0;
    o->pos[1].h.i = 0;
    o->pos[2].h.i = -0x30;
    AttachToModelPart(o, o->ext0, (u16)o->param);
    o->pos[0].h.i = o->model->coord.coord.t[0];
    o->pos[1].h.i = o->model->coord.coord.t[1];
    o->pos[2].h.i = o->model->coord.coord.t[2];
    o->model->unk04 |= 0x80000000;
    for (i = 0; i < 8; i++) {
        SpawnActorArg(0x55, i, o);
    }
    PlaySoundId(0x4EF, 0);
    AF(o, s32, 0x10) = (g_PlayerX - o->pos[0].h.i) << 13;
    o->vel[1].w = 0;
    d = D_80126B66;
    t = o->pos[2].h.i + 0x20;
    o->vel[2].w = (d - t) << 13;
    AF(o, s32, 0x1C) = 4;
    SetState(o, 2);
}

s32 SteamKnightSummonRingEnterStrike(SteamKnightSummonRingActor *arg0) {
    arg0->timer = 0x20;
    arg0->work102 = (u16) ((u16)arg0->work102 | 2);
    return SetState(arg0, 3);
}

s32 SteamKnightSummonRingEnterHold(SteamKnightSummonRingActor *arg0) {
    return SetState(arg0, 4);
}

s32 SteamKnightSummonRingEnd(SteamKnightSummonRingActor *arg0) {
    arg0->work102 = (u16) ((u16)arg0->work102 | 1);
    return SetState(arg0, 5);
}

void SteamKnightSummonRingSpawnIntroPieces(SteamKnightSummonRingActor *o) {
    s32 i;

    o->work100 = 0;
    o->pos[2].h.i -= 0x14;
    for (i = 0; i < 8; i++) {
        if (SpawnActorArg(0x55, i + 8, o) != 0) {
            o->work100++;
        }
    }
    SetState(o, 6);
}

void SteamKnightSummonRingMain(SteamKnightSummonRingActor *arg0) {
    D_sc02_005_801968F4[arg0->state]();
}

s32 RingPieceEnd(StageActor *arg0) {
    arg0->hitState = 0;
    SetScript(arg0, (s32) &D_sc02_005_80196B30);
    return SetState(arg0, 2);
}

void RingPieceMain(StageActor *arg0) {
    D_sc02_005_80196B80[arg0->state]();
}

void RingPieceHit(StageActor *arg0) {
    arg0->hitState = 0;
    if (arg0->hitCode == 0xC) {
        SetScript((s32) arg0, (s32) &D_sc02_005_80196AE8);
        arg0->react = 1;
        if ((u16)arg0->param & 8) {
            SpawnPropFrom_16((s32) arg0);
        }
        PlaySoundId(0x4FE, 0);
        return;
    }
    arg0->hitCode = 0U;
    arg0->react = 0;
}

void RingPieceRecoil(StageActor *arg0) {
    StageActor *temp_v1;

    if (arg0->animTimer == 0) {
        temp_v1 = arg0->parent;
        temp_v1->work100 = (u16) ((u16)temp_v1->work100 - 1);
        FreeActor((s32) arg0);
    }
}

void RingPieceHitPlayer(StageActor *o) {
    SV8 a, b;

    a.x = a.z = 0;
    b.x = b.z = 0;
    a.y = D_sc02_005_80196B60;
    b.y = D_sc02_005_80196B62;
    if (ActorSegmentHitsPlayer(o, &a, &b)) {
        g_PlayerHitDamage = 5;
        g_PlayerHitKind |= 0x4200;
    }
}

void CirclePulseShapeMain(Prop *arg0) {
    D_sc02_005_80196B8C[arg0->state]();
}

void CircleShapeShiftColor(u8 *p, s32 d0) {
    s8 d = d0;
    u8 lim;

    if (d == 0) return;
    if (d > 0) {
        lim = ~d;
        if (p[0] <= lim) p[0] += d;
        if (p[1] <= lim) p[1] += d;
        if (p[2] <= lim) p[2] += d;
    } else {
        lim = -d;
        if (p[0] >= lim) p[0] += d;
        if (p[1] >= lim) p[1] += d;
        if (p[2] >= lim) p[2] += d;
    }
}

void CircleGrowShapeMain(Prop *arg0) {
    D_sc02_005_80196B98[arg0->state]();
}

s32 DefeatFlashClearScale(DefeatFlashActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = arg0->model;
    temp_v0->scale.vz = 0;
    temp_v0->scale.vy = 0;
    temp_v0->scale.vx = 0;
    return SetState(arg0, 1);
}

void DefeatFlashStartFade(arg0)
    DefeatFlashActor *arg0;
{
    arg0->unkFC = 8;
    SetState(arg0, 2);
}

s32 DefeatFlashEndStep(DefeatFlashActor *arg0) {
    D_801270C8 = 0x21;
    return SetState(arg0, 3);
}

void DefeatFlashMain(DefeatFlashActor *arg0) {
    D_sc02_005_80196BA0[arg0->state]();
}

void RingPiecePlace(StageActor *o) {
    WMtx m;
    SV8 r;
    SV8 v;
    s32 flag;

    r.x = r.z = 0;
    r.y = (u16)o->parent->workFE + (((u16)o->param & 7) << 9);
    v.x = v.y = 0;
    v.z = (u16)o->parent->unkFC;
    m.t[0] = o->parent->pos[0].h.i;
    m.t[1] = o->parent->pos[1].h.i;
    m.t[2] = o->parent->pos[2].h.i;
    RotMatrix(&r, &m);
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);
    gte_ldv0(&v);
    gte_rtv0tr();
    gte_stlvnl((u8 *)o + 4);
    gte_stflg(&flag);
    o->pos[0].w <<= 16;
    o->pos[1].w <<= 16;
    o->pos[2].w <<= 16;
}

void SpawnPartSpinner(StageActor *a0, u8 *a1, u8 *a2, s32 *p, s32 a4, s32 a5) {
    u16 n;
    u16 m;
    StageActor *r;

    n = a4;
    m = a5;
    r = (u8 *)SpawnActor(0x7A, a0);
    if (r != 0) {
        *(B8 *)((u8 *)r + 0x50) = *(B8 *)a1;
        *(B8 *)((u8 *)r->model + 0x10) = *(B8 *)a2;
        r->timer = m;
        if (n != 0) {
            r->unkFC = n;
        } else {
            r->unkFC = 1;
        }
        r->ext0 = p;
    }
    *p = (s32)r;
}

void PartSpinnerMain(StageActor *arg0) {
    D_sc02_005_80196BB0[arg0->state]();
}

void SteamKnightSummonRingInit(SteamKnightSummonRingActor *o) {
    ModelObj *p;

    o->model = p = (u8 *)AllocActorModel();
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModelKind4(p, &D_sc02_005_801E4918);
    if (o->param != 0) {
        o->unkFC = 0;
        o->workFE = 0;
        o->work102 = 0;
        SteamKnightSummonRingSetCharge(o);
    } else {
        p->unk04 |= 0x80000000;
        o->unkFC = 0x58;
        o->workFE = 0x100;
        o->work102 = 2;
        SteamKnightSummonRingSpawnIntroPieces(o);
    }
}

void SteamKnightSummonRingCharge(SteamKnightSummonRingActor *o) {
    ModelObj *p;

    p = o->model;
    p->unk04 &= 0x7FFFFFFF;
    if (SteamKnightHasFlag4() != 0) {
        FreeActor(o);
    } else if (TickTimer(o) != 0) {
        SteamKnightSummonRingLaunch(o);
    } else {
        p->scale.vx = p->scale.vy = AF(p, s16, 0x1C) = p->scale.vz - 0x180;
        ((CV4 *)&D_sc02_005_801E4918)->r += 0x10;
        ((CV4 *)&D_sc02_005_801E4918)->g += 0x10;
        D_sc02_005_801E491C += 0x10;
        ((CV4 *)&D_sc02_005_801E491C)->g += 8;
        AttachToModelPart(o, AF(o, s32, 0xCC), (u16)o->param);
    }
}

void SteamKnightSummonRingFly(SteamKnightSummonRingActor *o) {
    s16 v;
    s32 z;
    s32 d;

    MoveObject(o);
    v = o->unkFC;
    if (v < 0x80) {
        o->unkFC = v + 0x10;
    }
    o->workFE -= 0x40;
    if (TickTimer(o) != 0) {
        if (o->stateCount == 0) {
            o->vel[0].w = (g_PlayerX - o->pos[0].h.i) << 14;
            AF(o, s32, 0x14) = (o->parent->pos[1].h.i - o->pos[1].h.i) << 14;
            d = D_80126B66;
            o->timer = 4;
            AF(o, u16, 0x34)++;
            z = o->pos[2].h.i + 0x20;
            o->vel[2].w = (d - z) << 14;
        } else {
            SteamKnightSummonRingEnterStrike((s32) o);
        }
    }
}

void SteamKnightSummonRingStrike(SteamKnightSummonRingActor *arg0, s32 arg1) {
    arg0->work102 = (u16) ((u16)arg0->work102 | 4);
    arg0->workFE = (u16) ((u16)arg0->workFE - 0x40);
    if (TickTimer((s32) arg0, arg1) != 0) {
        SteamKnightSummonRingEnterHold((s32) arg0);
    }
}

void SteamKnightSummonRingHold(SteamKnightSummonRingActor *arg0, s32 arg1) {
    s16 temp_v0;
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_v0 = arg0->unkFC;
        if (temp_v0 >= 0x51) {
            arg0->unkFC = (s16) (temp_v0 - 2);
        } else {
            arg0->timer = 0xA0;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
        break;
    case 1:
        if (TickTimer((s32) arg0, arg1) != 0) {
            SteamKnightSummonRingEnd((s32) arg0);
        }
        break;
    }
    arg0->workFE = (u16) ((u16)arg0->workFE - 0x40);
}

void SteamKnightSummonRingFree(SteamKnightSummonRingActor *arg0, s32 arg1) {
    FreeActor(arg0, arg1);
}

void SteamKnightSummonRingIntroWait(SteamKnightSummonRingActor *arg0) {
    if (arg0->work100 == 0) {
        D_801270C8 = 0xD;
        FreeActor((s32) arg0);
    }
}

void RingPieceInit(StageActor *o) {
    ModelObj *p;
    ModelObj *t;

    t = AllocActorModel();
    p = t;
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModelKind3(p, &D_sc02_005_80196910);
    p->scale.vx = p->scale.vy = p->scale.vz = 0x2800;
    o->reactive = 1;
    o->reactMask = 0;
    o->params = &D_sc02_005_80196B68;
    o->hitData = (s32)&D_sc02_005_80196B58 | 0x20000000;
    o->targetClass = 1;
    o->react = 0;
    o->reactOpts |= 2;
    o->model->unk04 |= 0x50000000;
    o->hitState = 0;
    o->hitMask |= 0xFFFD;
    SetScript(o, &D_sc02_005_80196A60);
    o->animTimer = 1;
    o->index = (u16)o->param & 7;
    NextState(o);
}

void RingPieceStep(StageActor *o) {
    u16 f;

    f = (u16)o->parent->work102;
    if (f & 4) {
        RingPieceHitPlayer(o);
    }
    if (f & 2) {
        o->hitState |= 0x8000;
    }
    RingPiecePlace(o);
    if (f & 1) {
        RingPieceEnd((s32) o);
    }
}

void RingPieceWaitEnd(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        FreeActor((s32) arg0);
    }
}

void CirclePulseShapeInit(Prop *o) {
    InitSpriteKind5(o->model, &D_sc02_005_801E4958);
    o->pos[1].h.i -= 0x100;
    o->model->unk04 |= 0x50000000;
    o->model->unk10[0] = 0x400;
    o->unk2C.h.frac = 8;
    SetShapeCircle(&D_sc02_005_801E4958, 8);
    *(B4 *)&D_sc02_005_801E4958 = *(B4 *)&D_sc02_005_801E2F58;
    *(B4 *)&D_sc02_005_801E495C = *(B4 *)&D_sc02_005_801E2F5C;
    o->state++;
}

void CirclePulseShapeStep_1(Prop *arg0) {
    arg0->unk2C.h.frac = (u16) (arg0->unk2C.h.frac + 0x20);
    CircleShapeShiftColor((s32) &D_sc02_005_801E4958, -4);
    CircleShapeShiftColor((s32) (&D_sc02_005_801E4958 + 4), -4);
    SetShapeCircle((s32) &D_sc02_005_801E4958, (s32) arg0->unk2C.h.frac);
    if ((s16) arg0->unk2C.h.frac >= 0x380) {
        arg0->state = (u16) (arg0->state + 1);
    }
}

void CirclePulseShapeStep_2(Prop *arg0) {
    u16 temp_v0;

    temp_v0 = arg0->unk2C.h.frac - 0x20;
    arg0->unk2C.h.frac = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        FreeProp((s32) arg0);
        return;
    }
    CircleShapeShiftColor((s32) &D_sc02_005_801E4958, -4);
    CircleShapeShiftColor((s32) (&D_sc02_005_801E4958 + 4), -4);
    SetShapeCircle((s32) &D_sc02_005_801E4958, (s32) arg0->unk2C.h.frac);
}

void CircleGrowShapeInit(Prop *arg0) {
    SpriteRec *temp_a2;

    InitSpriteKind5(arg0->model, (s32) &D_sc02_005_801E4918);
    temp_a2 = arg0->model;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x100);
    temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x50000000);
    arg0->model->unk10[0] = 0x400;
    arg0->unk2C.h.frac = 0x10;
    SetShapeCircle((s32) &D_sc02_005_801E4918, 0x10);
    *(B4 *) &D_sc02_005_801E4918 = *(B4 *) &D_sc02_005_801E2F60;
    *(B4 *) &D_sc02_005_801E491C = *(B4 *) &D_sc02_005_801E2F64;
    arg0->model->unk1E = 0xC00;
    arg0->state = (u16) (arg0->state + 1);
}

void CircleGrowShapeStep_1(Prop *arg0) {
    s16 temp_v0;

    temp_v0 = (s16)arg0->unk2C.h.frac;
    if (temp_v0 < 0x700) {
        arg0->unk2C.h.frac = (s16) (temp_v0 + 0x30);
        CircleShapeShiftColor((s32) &D_sc02_005_801E491C, -4);
        SetShapeCircle((s32) (&D_sc02_005_801E491C - 4), (s32) (u16) (s16)arg0->unk2C.h.frac);
        return;
    }
    FreeProp((s32) arg0);
}

void DefeatFlashInit(DefeatFlashActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v0_2;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;
    ModelObj *temp_v1_4;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind5(temp_v0, (s32) &D_sc02_005_801F1988);
    temp_v0_2 = AllocActorModel();
    arg0->ext0 = temp_v0_2;
    if (temp_v0_2 == 0) {
        RejectSpawn(arg0);
        arg0->model->type = 0;
        return;
    }
    InitModelKind5(temp_v0_2, (s32) &D_sc02_005_801F2138);
    temp_v1 = arg0->model;
    arg0->reactive = 0;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x100);
    temp_v1->unk04 = (s32) ((s32)temp_v1->unk04 | 0x50000000);
    temp_v1_2 = arg0->model;
    temp_v1_2->flags = (u16) (temp_v1_2->flags | 0x10);
    temp_v1_3 = arg0->ext0;
    temp_v1_3->unk04 = (s32) ((s32)temp_v1_3->unk04 | 0x50000000);
    temp_v1_4 = arg0->ext0;
    temp_v1_4->flags = (u16) (temp_v1_4->flags | 0x10);
    DefeatFlashClearScale(arg0);
}

void DefeatFlashGrow(DefeatFlashActor *arg0) {
    u16 temp_v1;
    u16 temp_v1_2;
    ModelObj *temp_a1;
    ModelObj *temp_a2;
    ModelObj *temp_v0;
    ModelObj *temp_v1_3;

    temp_a2 = arg0->model;
    temp_v1 = (u16)temp_a2->scale.vx;
    temp_a1 = arg0->ext0;
    if (temp_v1 < 0x5000U) {
        temp_a2->scale.vx = (u16) (temp_v1 + 0x100);
        temp_v0 = arg0->model;
        temp_v1_2 = (u16)temp_v0->scale.vx;
        temp_v0->scale.vz = temp_v1_2;
        temp_v0->scale.vy = temp_v1_2;
        temp_v1_3 = arg0->model;
        temp_v1_3->rot.vy = (u16) ((u16)temp_v1_3->rot.vy + 0x100);
        temp_a1->rot.vy = (u16) ((u16)temp_a1->rot.vy - 0x100);
        temp_a1->pos[0] = (s16) ((u16)arg0->pos[0].h.i + (u16)arg0->ofs[0]);
        temp_a1->pos[1] = (s16) ((u16)arg0->pos[1].h.i + (u16)arg0->ofs[1]);
        temp_a1->pos[2] = (s16) ((u16)arg0->pos[2].h.i + (u16)arg0->ofs[2]);
        temp_a1->scale.vx = (u16) (u16)arg0->model->scale.vx;
        temp_a1->scale.vy = (u16) (u16)arg0->model->scale.vy;
        temp_a1->scale.vz = (u16) (u16)arg0->model->scale.vz;
        return;
    }
    DefeatFlashStartFade();
}

void DefeatFlashFadeIn(DefeatFlashActor *arg0, s32 arg1) {
    u16 temp_v1;
    u8 temp_v0;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_v0 = arg0->unkFC + 0x10;
        arg0->unkFC = temp_v0;
        if ((u32) (temp_v0 & 0xFF) >= 0xF1U) {
            temp_v1_2 = arg0->model;
            temp_v1_2->unk04 = (s32) ((s32)temp_v1_2->unk04 | 0x80000000);
            temp_v1_3 = arg0->ext0;
            temp_v1_3->unk04 = (s32) ((s32)temp_v1_3->unk04 | 0x80000000);
            arg0->timer = 8;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            FreeBossGauge();
        }
        break;
    case 1:
        if (TickTimer((s32) arg0, arg1) != 0) {
            DefeatFlashEndStep((s32) arg0);
        }
        break;
    }
    DrawFadeWhite((s32) arg0->unkFC, 1);
}

void DefeatFlashFadeOut(DefeatFlashActor *arg0) {
    u32 temp_v1;
    u8 temp_v0;

    temp_v0 = arg0->unkFC - 3;
    temp_v1 = temp_v0 & 0xFF;
    arg0->unkFC = temp_v0;
    if (temp_v1 >= 9U) {
        DrawFadeWhite((s32) temp_v1, 1);
        return;
    }
    FreeActor((s32) arg0);
}

void PartSpinnerInit(StageActor *o) {
    ModelObj *t;
    ModelObj *m;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, &D_sc02_005_801BDCD0);
    o->model->pose = (u8 *)o + 0xDC;
    m = o->parent->model;
    if (m != 0) {
        SetModelParent(o->model, m);
        o->pos[0].h.i = o->pos[1].h.i = o->pos[2].h.i = 0;
    }
    o->model->unk04 |= 0x80000000;
    NextState(o);
}

void PartSpinnerStep(StageActor *arg0, s32 arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    s32 *temp_v0_3;
    u16 *temp_v1_2;
    u16 temp_v0_4;
    ModelObj *temp_a0;
    StageActor *temp_v1;
    ModelObj *temp_v1_3;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        temp_v0_2 = temp_v0 - 1;
        arg0->unkFC = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            temp_a0 = arg0->model;
            temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
        }
    } else {
        if (TickTimer((s32) arg0, arg1) != 0) {
            temp_v0_3 = (s32 *)arg0->ext0;
            if (temp_v0_3 != NULL) {
                *temp_v0_3 = 0;
            }
            FreeActor((s32) arg0);
            return;
        }
        temp_v1 = arg0->parent;
        if ((s32)temp_v1->model == 0) {
            arg0->pos[0].h.i = (u16) (u16)temp_v1->pos[0].h.i;
            arg0->pos[1].h.i = (u16) (u16)arg0->parent->pos[1].h.i;
            arg0->pos[2].h.i = (u16) (u16)arg0->parent->pos[2].h.i;
        }
        temp_v1_2 = (u16 *)arg0->model->pose;
        temp_v0_4 = *temp_v1_2 - 2;
        *temp_v1_2 = temp_v0_4;
        if ((s16) temp_v0_4 < -0x20) {
            *temp_v1_2 = 0;
        }
        temp_v1_3 = arg0->model;
        temp_v1_3->rot.vx = (u16) ((u16)temp_v1_3->rot.vx + 0x40);
    }
}

void SpawnIntroDirector(void) {
    FeS14s s;

    D_801270C8 = 0;
    s.a = 0x52;
    s.z = 0;
    s.y = 0;
    s.x = 0;
    s.c = 0;
    s.b = 0;
    s.e = 0;
    s.f = 0;
    SpawnFromDef((s32) &s);
}

void SpawnIntroDirectorAlt(void) {
    FeS14s s;

    D_801270C8 = 0;
    s.a = 0x52;
    s.z = 0;
    s.y = 0;
    s.x = 0;
    s.b = 1;
    s.c = 0;
    s.e = 0;
    s.f = 0;
    SpawnFromDef((s32) &s);
}

extern void (*D_sc02_005_80196C64[])();
extern u8 D_sc02_005_80196C44;
extern u16 g_WorkStageTick;
void IntroDirectorMain(StageActor *o) {
    s16 r[4];
    u16 *q;

    D_sc02_005_80196C64[o->state](o);
    if (D_801270C8 < 0x17) {
        q = (u16 *)&D_sc02_005_80196C44 + (g_WorkStageTick & 7) * 2;
        r[0] = q[0];
        r[1] = q[1];
        r[2] = 6;
        r[3] = 0x28;
        MoveImage(r, 0x298, 0x1C0);
    }
}

void IntroDirectorInit(StageActor *o) {
    u8 unused[0x28];

    IntroRelocateBlock1();
    IntroRelocateBlock2();
    IntroRelocateBlock3();
    IntroRelocateBlock4();
    IntroRelocateBlock5();
    IntroRelocateBlock6();
    IntroRelocateBlock7();
    IntroRelocateBlock8();
    IntroRelocateBlock9();
    if (o->param != 0) {
        o->state = 9;
    } else {
        IntroDustBurst(0);
        o->timer = 0x30;
        o->state++;
    }
}

void IntroDirectorSpawnPair(StageActor *o) {
    FeS14s s;
    StageActor *r;

    if (--o->timer == 0) {
        s.a = 0x58;
        s.x = -0x50;
        s.y = -0x802;
        s.z = -0xF80;
        s.c = 0;
        s.b = 0;
        s.d = 0;
        r = SpawnFromDef((s32) &s);
        s.a = 0x59;
        s.x = -0x70;
        s.z = 0;
        s.y = 0;
        s.e = 0;
        s.f = 0;
        SpawnActorFromDef(&s, r);
        o->state++;
    }
}

void IntroDirectorSpawnAtPlayer(StageActor *o) {
    FeS14s s;

    if (D_801270C8 == 8) {
        s.a = 0x5A;
        s.y = -0x940;
        s.d = 0xC0;
        s.c = 0;
        s.b = 0;
        s.e = 0;
        s.f = 0;
        s.x = g_PlayerX;
        s.z = D_80126B66;
        SpawnFromDef((s32) &s);
        o->state++;
    }
}

void IntroDirectorSpawnDrops(StageActor *o) {
    FeS14s s;

    if (D_801270C8 == 0x12) {
        s.a = 0x5E;
        s.z = 0;
        s.y = 0;
        s.x = 0;
        s.c = 0;
        s.d = 0;
        AF(&s, u16, 8) = 0xF5C0;
        s.e = 0;
        s.f = 0;
        SpawnFromDef((s32) &s);
        AF(&s, u16, 8) = 0xF7C0;
        SpawnFromDef((s32) &s);
        PlaySoundId(8, 2);
        PlaySoundId(0x50C, 0);
        o->state++;
    }
}

void IntroDirectorSkipStep(StageActor *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void IntroDirectorShakeUntil14(StageActor *o) {
    FeS14s s;
    s32 t;

    if (D_801270C8 != 0x14) {
        t = o->timer;
        o->timer = t - 1;
        if ((t & 7) == 0) {
            StartCameraShake(&D_sc02_005_80196BEC);
        }
    } else {
        s.a = 0x5C;
        s.x = 0;
        s.y = 0;
        s.z = 0;
        s.c = 0;
        s.b = 0;
        s.d = 0;
        s.e = 0;
        s.f = 0;
        SpawnFromDef((s32) &s);
        IntroDustBurst(1);
        PlaySoundId(0x4FA, 0);
        o->state = (u16) (o->state + 1);
    }
}

void IntroDirectorBurstAt15(StageActor *arg0) {
    if (D_801270C8 == 0x15) {
        IntroDustBurst(2);
        PlaySoundId(5, 0);
        arg0->timer = 0xE;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void IntroDirectorSkipStep2(StageActor *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void IntroDirectorPatchAt16(StageActor *arg0) {
    if (D_801270C8 >= 0x16) {
        IntroRelocateBlock1();
        arg0->state = (u16) (arg0->state + 1);
    }
}

void IntroDirectorSpawnTrackBox(StageActor *arg0) {
    SpawnActor(0x68, arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void IntroDirectorSpawnBreaks(StageActor *o) {
    FeS14s s;
    s16 i;

    if (D_801270C8 == 0x18) {
        s.a = 0x5D;
        s.z = 0;
        s.y = 0;
        s.x = 0;
        s.c = 0;
        s.d = 0;
        s.e = 0;
        s.f = 0;
        for (i = 0; i < 4; i++) {
            s.b = i;
            SpawnFromDef((s32) &s);
        }
        o->state++;
    }
}

void IntroDirectorStartWalk(StageActor *arg0) {
    if (D_801270C8 == 0x1B) {
        StartIntroWalkAction();
        arg0->state = (u16) (arg0->state + 1);
    }
}

void IntroDirectorPatchAt21(StageActor *arg0) {
    if (D_801270C8 == 0x21) {
        IntroApplyBlock9();
        arg0->state = (u16) (arg0->state + 1);
    }
}

void IntroDirectorIdle(void) {
}

void SteamKnightDropMain(SteamKnightDropActor *arg0) {
    D_sc02_005_80196C9C[arg0->state]();
}

void SteamKnightDropInit(SteamKnightDropActor *arg0) {
    AF(arg0, s32 *, 0x58) = &D_sc02_005_80196C14;
    arg0->timer = 0x18;
    arg0->state = (u16) (arg0->state + 1);
}

void SteamKnightDropAppear(SteamKnightDropActor *o) {
    ModelObj *p;
    u16 a;

    p = o->model;
    if (o->timer != 0) {
        o->timer -= 1;
        return;
    }
    if (p == 0) {
        D_sc02_005_80196BB0[3] = (void (*)())&D_sc02_005_801D852C;
        if (SetupActor(o, &D_sc02_005_80196BB0[2]) == 0) {
            return;
        }
    }
    p = (u8 *)AllocActorModel();
    if (p == 0) {
        return;
    }
    MapPartsTmd(&D_sc02_005_801D8B8C);
    InitModel(p, &D_sc02_005_801D8B8C);
    p->rot.vy = -0x200;
    SetModelParent(p, o->model);
    p->pose = &D_800636C8;
    p->pos[1] = -0x38;
    o->ext1 = p;
    SetScript(o, &D_sc02_005_80190C0C);
    if (o->param != 0) {
        o->pos[0].h.i = -0x80;
        o->pos[1].h.i = -0xA40;
        a = o->state + 2;
        o->pos[2].h.i = o->param;
        o->state = a;
    } else {
        AF(o, s16, 6) = g_PlayerX;
        AF(o, s16, 0xA) = D_80126B62 - 0x200;
        AF(o, s16, 0xE) = D_80126B66;
        AF(o, s16, 0x12) = D_80126B6A >> 1;
        AF(o, s16, 0x16) = 4;
        o->vel[2].h.i = D_80126B72 >> 1;
        o->ext0 = SpawnShadowSized(o, 0x3000);
    }
    o->state += 1;
}

void SteamKnightDropFall(SteamKnightDropActor *arg0) {
    s16 temp_v0;
    s16 var_s2;
    ModelObj *temp_s3;

    temp_s3 = arg0->model;
    if (HitBoxEdgesHitPlayer((s32) arg0, 2) != 0) {
        g_PlayerHitKind = 0x4001;
        g_PlayerHitDamage = 5;
    }
    MoveObject((s32) arg0);
    if (arg0->pos[1].h.i >= -0x802) {
        var_s2 = 0;
        arg0->pos[1].h.i = -0x802;
        *AF(arg0, s16 *, 0xD0) = 0;
        do {
            SpawnActorArg(0x63, (s32) var_s2, (s32) arg0);
            SpawnActorArg(0x64, (s32) var_s2, (s32) arg0);
            temp_v0 = var_s2 + 1;
            var_s2 = temp_v0;
        } while (temp_v0 < 8);
        MapPartsTmd((s32) &D_sc02_005_801D9044);
        temp_s3->parts = &D_sc02_005_801D9044;
        arg0->timer = 0x10;
        PlaySoundId(0x4FF, 0);
        arg0->state = (u16) (arg0->state + 1);
        return;
    }
    arg0->vel[1].w = (s32) (arg0->vel[1].w + 0x1C000);
}

void SteamKnightDropBreakEnd(SteamKnightDropActor *arg0) {
    s16 *temp_v0_2;
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        temp_v0_2 = (s16 *)arg0->ext1;
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = 0;
        }
        FreeShadow(arg0->ext0);
        FreeActor((s32) arg0);
    }
}

void SteamKnightDropWaitPhase(SteamKnightDropActor *arg0) {
    s16 *temp_v0;

    if (D_801270C8 >= 0x16) {
        temp_v0 = (s16 *)arg0->ext1;
        if (temp_v0 != NULL) {
            *temp_v0 = 0;
        }
        FreeShadow(arg0->ext0);
        FreeActor((s32) arg0);
    }
}

void SpawnMapBreakB(s32 arg0) {
    FeS14s s;
    s16 k;

    k = arg0;
    s.c = 0;
    s.d = 0;
    s.z = 0;
    s.y = 0;
    s.x = 0;
    s.e = 0;
    s.f = 0;
    switch (k) {
    case 0:
        IntroDustBurst(3);
        break;
    case 1:
        IntroDustBurst(4);
        s.z = 0xB80;
        break;
    case 2:
        IntroDustBurst(5);
        s.x = -0xC00;
        s.z = 0xC00;
        break;
    }
    s.a = 0x5C;
    s.b = k + 1;
    SpawnFromDef((s32) &s);
}

void MapBreakBMain(StageActor *arg0) {
    D_sc02_005_80196CB0[arg0->state]();
}

void MapBreakBTrigger(StageActor *o) {
    s32 a[10];
    SV8 sv;
    u8 unused[0x20];
    s32 *tbl;
    U12 *src;
    s32 n;
    s16 i;
    s16 m;
    ModelObj *q;

    switch (o->param) {
    case 0:
        MapBreakBApplyBlock1();
        tbl = D_sc02_005_801E7ECC;
        break;
    case 1:
        MapBreakBApplyBlock2();
        tbl = D_sc02_005_801EA378;
        break;
    case 2:
        MapBreakBApplyBlock3();
        tbl = D_sc02_005_801EC6FC;
        break;
    case 3:
        MapBreakBApplyBlock4();
        tbl = D_sc02_005_801EEA80;
        break;
    }
    if (o->param == 0) {
        n = 0x15;
        src = D_sc02_005_801E7F24;
        sv.x = -0x80;
        sv.y = -0xDE0;
        sv.z = -0xC50;
    } else {
        n = 0xA;
        src = D_sc02_005_801EEAAC;
        sv.x = -0x64;
        sv.y = -0x884;
        sv.z = -0x8B0;
    }
    if (o->param < 4) {
        StartCameraShake(&D_sc02_005_80196C00);
        PlaySoundId(0x500, 0);
        m = n;
        for (i = 0; i < m; i++) {
            D_sc02_005_801E4998[i][0] = tbl[i];
            D_sc02_005_801E499C[i][0] = 0;
        }
        AF(a, s16, 0xA) = AF(a, s16, 0xC) = 0;
        if (o->param == 3) {
            AF(a, s16, 0xC) = -0x400;
        } else {
            AF(a, s16, 0xC) = 0;
        }
        AF(a, s32, 0x10) = 0;
        AF(a, s16, 0x6) = 0x5C;
        AF(a, s16, 0x8) = AF(o, u16, 0x70) + 4;
        MapBreakSpawnPieces(o, a, src, &sv, n);
        FreeActor(o);
        return;
    }
    q = (u8 *)AllocActorModel();
    o->model = q;
    if (q == 0) {
        FreeActor(o);
        return;
    }
    InitModel(q, D_sc02_005_801E4998[o->unkFC]);
    SetModelCullBox(o->model, 0x7FFF, 0x7FFF);
    o->state = 3;
}

void MapBreakBEmptyState(void) {
}

void MapBreakBPieceBlink(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != 0) {
        if (temp_v0 < 0x10) {
            temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 ^ 0x80000000);
        }
    } else {
        FreeActor((s32) arg0);
    }
}

void MapBreakBPieceFall(StageActor *o) {
    s32 t;

    t = o->timer;
    if (t < 0x24) {
        t++;
        o->timer = t;
        if (t == 1) {
            return;
        }
        if (o->param == 4) {
            if (o->pos[1].h.i < -0x800) {
                o->accel[1] = 0x1C000;
                MoveObject(o);
                o->model->rot.vx -= o->vel[2].w << 4 >> 16;
                o->model->rot.vz -= o->vel[0].w << 4 >> 16;
            }
        } else if (o->pos[0].h.i < -0x5FF || o->pos[1].h.i < -0x7FF) {
            if (o->pos[1].h.i >= -0x3FF) {
                FreeActor(o);
            } else {
                o->accel[1] = 0x1C000;
                MoveObject(o);
                o->model->rot.vx -= (s32)o->message << 4 >> 16;
                if (o->param != 7) {
                    o->model->rot.vy += o->vel[0].w << 4 >> 16;
                } else {
                    o->model->rot.vy += o->vel[2].w << 4 >> 16;
                }
            }
        }
    } else {
        o->timer = 0x20;
        o->state--;
    }
}

void MapBreakMain(StageActor *arg0) {
    D_sc02_005_80196CC0[arg0->state]();
}

void MapBreakStart(StageActor *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void MapBreakTrigger(StageActor *o) {
    s32 a[6];
    SV8 sv;
    s32 n;
    s16 i;
    s16 m;
    ModelObj *q;
    s32 *p;

    switch (o->param) {
    case 0:
        if (D_801270C8 != 0x19) {
            return;
        }
        MapBreakApplyBlock1();
        IntroDustBurst(6);
        break;
    case 1:
        if (D_801270C8 != 0x1A) {
            return;
        }
        MapBreakApplyBlock2();
        IntroDustBurst(7);
        o->pos[0].h.i = -0x600;
        o->pos[2].h.i = 0x700;
        break;
    case 2:
        if (D_801270C8 != 0x1C) {
            return;
        }
        MapBreakApplyBlock3();
        IntroDustBurst(8);
        o->pos[2].h.i = 0x400;
        break;
    case 3:
        if (D_801270C8 != 0x1D) {
            return;
        }
        MapBreakApplyBlock4();
        IntroDustBurst(9);
        o->pos[0].h.i = -0x180;
        o->pos[2].h.i = 0x400;
        break;
    }
    if (o->param < 4) {
        StartCameraShake(&D_sc02_005_80196C00);
        PlaySoundId(0x502, 0);
        n = 0x12;
        p = D_sc02_005_801F01D4;
        sv.x = -0x204;
        sv.y = -0x804;
        sv.z = 0x73E;
        m = n;
        for (i = 0; i < m; i++) {
            D_sc02_005_801E4998[i][0] = p[i];
            D_sc02_005_801E499C[i][0] = 0;
        }
        AF(a, s16, 0xA) = AF(a, s16, 0xC) = 0;
        if (o->param == 1) {
            AF(a, s16, 0xC) = 0x400;
        } else {
            AF(a, s16, 0xC) = 0;
        }
        AF(a, s32, 0x10) = 0;
        AF(a, s16, 0x6) = 0x5D;
        AF(a, s16, 0x8) = AF(o, u16, 0x70) + 4;
        MapBreakSpawnPieces(o, a, D_sc02_005_801F0220, &sv, n);
        FreeActor(o);
        return;
    }
    q = (u8 *)AllocActorModel();
    o->model = q;
    if (q == 0) {
        FreeActor(o);
        return;
    }
    InitModel(q, D_sc02_005_801E4998[o->unkFC]);
    SetModelCullBox(o->model, 0x7FFF, 0x7FFF);
    o->state = 4;
}

void MapBreakEmptyState(void) {
}

void MapBreakPieceBlink(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != 0) {
        if (temp_v0 < 0x10) {
            temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 ^ 0x80000000);
        }
    } else {
        FreeActor((s32) arg0);
    }
}

void MapBreakPieceFall(StageActor *o) {
    s32 t;

    t = o->timer;
    if (t < 0x28) {
        t++;
        o->timer = t;
        if (t != 1 && o->pos[1].h.i < -0x800) {
            o->accel[1] = 0x38000;
            MoveObject(o);
            o->model->rot.vx -= (o->vel[2].w << 4) >> 16;
            o->model->rot.vz -= (o->vel[0].w << 4) >> 16;
        }
    } else {
        o->timer = 0x20;
        o->state--;
    }
}

void MapBreakSpawnPieces(StageActor *base, SpawnDef *e, U12 *tbl, SV8 *ref, s32 n0) {
    WMtx m;
    SV8 a;
    SV8 b;
    s16 n = n0;
    s16 i;
    StageActor *r;

    m = GsIDMATRIX;
    RotMatrixY(e->unkC, &m);
    for (i = 0; i < n; i++) {
        a.x = tbl[i].v[0];
        a.y = tbl[i].v[1];
        a.z = tbl[i].v[2];
        ApplyMatrixSV(&m, &a, &b);
        e->x = base->pos[0].h.i + b.x;
        e->y = base->pos[1].h.i + b.y;
        e->z = base->pos[2].h.i + b.z;
        e->unkE = i;
        r = (u8 *)SpawnFromDef(e);
        if (r != 0) {
            b.x = a.x - ref->x;
            b.y = a.y - ref->y;
            b.z = a.z - ref->z;
            VectorNormalSS(&b, &b);
            ApplyMatrixSV(&m, &b, &b);
            r->vel[0].w = (b.x << 9) + (b.x << 8);
            r->vel[1].w = r->message = (b.y << 9) + (b.y << 8);
            r->vel[2].w = (b.z << 9) + (b.z << 8);
        }
    }
}

void IntroDustBurst(s32 x0) {
    SV8 a;
    SV8 b;
    s16 i = x0;
    s32 n = 0x1C;
    s32 c = 0xE00;

    a.x = -0x80;
    a.y = -0x880;
    b.x = 0;
    b.y = 0;
    switch (i) {
    case 0:
        a.y = -0x8C0;
        a.z = -0x12C0;
        b.z = 0x60;
        break;
    case 1:
        n = 0xA;
        a.y = -0xAC0;
        a.z = -0xBC0;
        b.y = 0xA0;
        b.z = -0xC0;
        break;
    case 2:
        n = 0x14;
        a.y = -0x7C0;
        a.z = -0xBC0;
        b.y = -0x80;
        b.z = -0x80;
        break;
    case 3:
        a.z = -0x680;
        b.z = 0xE0;
        break;
    case 4:
        a.z = 0x500;
        b.z = 0xE0;
        break;
    case 5:
        c = 0xA00;
        a.x = -0x500;
        a.z = 0xB40;
        b.z = 0xE0;
        break;
    case 6:
        c = 0x200;
        a.x = -0x200;
        a.z = 0x740;
        b.z = 0xC0;
        break;
    case 7:
        c = 0xA00;
        a.x = 0x100;
        a.z = 0x900;
        b.z = 0xC0;
        break;
    case 8:
        c = 0x200;
        a.x = -0x200;
        a.z = 0xB40;
        b.z = 0xC0;
        break;
    case 9:
        c = 0x200;
        a.x = -0x380;
        a.z = 0xB40;
        b.z = 0xC0;
        break;
    }
    IntroDustSpray(n, &a, &b, c);
}

void IntroDustSpray(s32 n0, s16 *pos, void *dir, s32 ang0) {
    s16 n = n0;
    s16 i;
    s32 ang = ang0;
    SV8 v;
    u8 m[0x20];
    Prop *p;
    u32 r;

    for (i = 0; i < n; i++) {
        p = (u8 *)SpawnProp(10);
        if (p != 0) {
            r = rand();
            v.x = (r & 0x7F) * 8 + 0xF40;
            v.y = ang + ((r & 0x7F00) >> 5);
            v.z = 0;
            RotMatrixYXZ(&v, m);
            ApplyMatrixSV(m, dir, &v);
            p->pos[0].h.i = pos[0] + v.x;
            p->pos[1].h.i = pos[1] + v.y;
            p->pos[2].h.i = pos[2] + v.z;
            p->vel[0].w = v.x << 11;
            p->vel[1].w = v.y << 11;
            p->vel[2].w = v.z << 11;
        }
    }
}

void IntroDustSpriteMain(Prop *arg0) {
    D_sc02_005_80196CD4[arg0->state]();
}

void IntroDustSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind3(temp_s0, (s32) &D_800D387C, 0x270, 0x120);
    temp_s0->unk27 = 0x9C;
    temp_s0->unk18[1] = 0x7000;
    temp_s0->unk18[0] = 0x7000;
    temp_s0->unk24[2] = 0x90;
    temp_s0->unk24[1] = 0x90;
    temp_s0->unk24[0] = 0x90;
    temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 | 0x50000000);
    arg0->unk2C.h.frac = 0x46;
    arg0->state = (u16) (arg0->state + 1);
}

void IntroDustSpriteStep_1(Prop *arg0) {
    s32 pad[4];
    u16 temp_v0;
    u8 temp_v0_2;
    SpriteRec *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = arg0->unk2C.h.frac - 1;
    arg0->unk2C.h.frac = temp_v0;
    if ((s16) temp_v0 == -1) {
        FreeProp((s32) arg0);
        return;
    }
    MoveProp();
    temp_v0_2 = temp_s0->unk24[2] - 2;
    temp_s0->unk24[2] = temp_v0_2;
    temp_s0->unk24[1] = temp_v0_2;
    temp_s0->unk24[0] = temp_v0_2;
}

void DropShardSlowMain(DropShardSlowActor *arg0) {
    D_sc02_005_80196CDC[arg0->state]();
}

void DropShardSlowInit(DropShardSlowActor *o) {
    V3 v;
    u8 **q;

    if (o->timer != 0) {
        o->timer--;
        return;
    }
    q = &D_sc02_005_80196BBC;
    *q = &D_sc02_005_801D9134;
    if (SetupActor(o, (u8 *)q - 4) != 0) {
        SetScript(o, &D_sc02_005_80190C0C);
        o->model->rot.vy = (u16)o->param << 9;
        UpdateModelZYX(o);
        v.x = 0;
        v.y = 0xFFF20000;
        v.z = -(((rand() & 0xF) + 0x28) << 12);
        SetLocalVelocity(o, &v);
        o->accel[1] = 0x1C000;
        o->unkDC = (rand() & 0x7F) - 0x40;
        o->timer = 0x12;
        o->state++;
    }
}

void DropShardSlowFly(DropShardSlowActor *arg0, s32 arg1) {
    s32 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    MoveObject((s32) arg0, arg1);
    temp_s0->rot.vz = (u16) ((u16)temp_s0->rot.vz + arg0->unkDC);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        arg0->state = (u16) (arg0->state + 1);
    }
}

void DropShardSlowFree(DropShardSlowActor *arg0, s32 arg1) {
    FreeActor(arg0, arg1);
}

void DropShardFastMain(DropShardFastActor *arg0) {
    D_sc02_005_80196CE8[arg0->state]();
}

void DropShardFastInit(DropShardFastActor *o) {
    V3 v;
    u8 **q;

    if (o->timer != 0) {
        o->timer--;
        return;
    }
    q = &D_sc02_005_80196BBC;
    *q = &D_sc02_005_801D91CC;
    if (SetupActor(o, (u8 *)q - 4) != 0) {
        SetScript(o, &D_sc02_005_80190C0C);
        o->model->rot.vy = (u16)o->param << 9;
        UpdateModelZYX(o);
        v.x = 0;
        v.y = 0xFFF00000;
        v.z = ((rand() & 0xF) + 0x58) << 16;
        SetLocalVelocity(o, &v);
        MoveObject(o);
        o->model->coord.coord.t[0] = o->model->pos[0] = o->pos[0].h.i;
        o->model->coord.coord.t[1] = o->model->pos[1] = o->pos[1].h.i;
        o->model->coord.coord.t[2] = o->model->pos[2] = o->pos[2].h.i;
        o->model->flags |= 1;
        o->vel[1].w = 0xFFEE0000;
        o->accel[1] = 0x1C000;
        o->vel[0].w >>= 4;
        o->vel[2].w >>= 4;
        o->unkDC = (rand() & 0x1FF) - 0x100;
        o->timer = 0x14;
        o->state++;
    }
}

void DropShardFastFly(DropShardFastActor *arg0, s32 arg1) {
    s32 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    MoveObject((s32) arg0, arg1);
    temp_s0->rot.vx = (u16) ((u16)temp_s0->rot.vx + arg0->unkDC);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        arg0->state = (u16) (arg0->state + 1);
    }
}

void DropShardFastFree(DropShardFastActor *arg0, s32 arg1) {
    FreeActor(arg0, arg1);
}

void SteamKnightTrackBoxMain(SteamKnightTrackBoxActor *arg0) {
    D_sc02_005_80196CF4[arg0->state]();
}

void SteamKnightTrackBoxInit(SteamKnightTrackBoxActor *o) {
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t != 0) {
        InitNullModel(t);
        o->hitData = (s32) &D_sc02_005_80196C24 | 0x10000000;
        o->hitState = 0x800;
        SteamKnightTrackBoxStep(o);
        o->unkDE = AF(D_801270CC, s16, 6);
        o->pos[1].h.i = -0x880;
        o->unkDC = AF(((UXY *) &D_801270CC)->w, s16, 0xE);
        o->state++;
    }
}

void SteamKnightTrackBoxStep(SteamKnightTrackBoxActor *o) {
    u8 *p;
    s32 add;
    s32 *q;
    p = D_801270CC;
    add = 0;
    if (AF(p, u16, 0) != 0x3D) {
        FreeActor(o);
        return;
    }
    if (AF(p, u8, 0xC1) == 3 || AF(p, u8, 0xC1) == 4) {
        o->hitState = 0;
        return;
    }
    q = &D_801270C8;
    if (*q == 0x1B) {
        AF(o, u8 *, 0x58) = &D_sc02_005_80196C34;
        o->hitState = 0;
        return;
    }
    if (SteamKnightHasFlag4() != 0) {
        add = 0x80;
    }
    o->hitState = 0x800;
    if (*q < 0x1B) {
        if (o->pos[2].h.i < AF(D_801270CC, s16, 0xE)) {
            o->unkDC = AF(D_801270CC, s16, 0xE);
        }
        o->pos[0].h.i = o->unkDE;
        o->pos[2].h.i = o->unkDC + add;
    } else {
        if (AF(D_801270CC, s16, 0x6) < o->pos[0].h.i) {
            o->unkDE = AF(D_801270CC, s16, 0x6);
        }
        o->pos[0].h.i = o->unkDE - add;
        o->pos[2].h.i = o->unkDC;
    }
}

s32 IntroRelocateBlock1(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801D91D4);
}

s32 IntroRelocateBlock2(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DA5FC);
}

s32 IntroRelocateBlock3(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DB658);
}

s32 IntroRelocateBlock4(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DC180);
}

s32 IntroRelocateBlock5(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DCD04);
}

s32 IntroRelocateBlock6(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DD2D4);
}

s32 IntroRelocateBlock7(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DDD30);
}

s32 IntroRelocateBlock8(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DE674);
}

s32 IntroRelocateBlock9(void) {
    return RelocateMeshPatch((s32) &D_sc02_005_8019AA5C, (s32) &D_sc02_005_801DF3B4);
}

s32 MapBreakBApplyBlock1(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801D91D4);
}

s32 MapBreakBApplyBlock2(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DA5FC);
}

s32 MapBreakBApplyBlock3(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DB658);
}

s32 MapBreakApplyBlock1(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DC180);
}

s32 MapBreakApplyBlock2(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DCD04);
}

s32 MapBreakApplyBlock3(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DD2D4);
}

s32 MapBreakApplyBlock4(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DDD30);
}

s32 MapBreakBApplyBlock4(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DE674);
}

s32 IntroApplyBlock9(void) {
    return ApplyMeshPatches((s32) &D_sc02_005_801DF3B4);
}

void SceneLightsInit(StageActor *o) {
    s32 *p;
    s32 *q;
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    p = (s32 *)&g_Lights;
    o->state = 1;
    AF(o->model, u32, 4) |= 0x80000000;
    *p = 0;
    D_800A5E8C = 0xA;
    D_800A5E90 = -0xA;
    D_800A5E94 = 0xCC;
    D_800A5E95 = 0x99;
    D_800A5E96 = 0x99;
    ApplyLight(0, p);
    q = p + 4;
    *q = 0;
    D_800A5E9C = -0xE;
    D_800A5EA0 = -8;
    D_800A5EA4 = 0x33;
    D_800A5EA5 = 0x19;
    D_800A5EA6 = 0x4C;
    ApplyLight(1, q);
    q = p + 8;
    *q = 0;
    D_800A5EAC = 0x14;
    D_800A5EB0 = 0xF;
    D_800A5EB4 = 0x4C;
    D_800A5EB5 = 0x33;
    D_800A5EB6 = 0x7F;
    ApplyLight(2, q);
    if (func_800CF854() != 0) {
        o->state = 0xA;
    }
}

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void SceneLightsShiftDirs(StageActor *o) {
    s32 *p;

    if (D_80126D6C == 3) {
        p = &D_800A5E90;
        o->state = 2;
        *p = 0xA;
        ApplyLight(0, p - 2);
        D_800A5EA0 = 8;
        ApplyLight(1, p + 2);
        D_800A5EB0 = -0xF;
        ApplyLight(2, p + 6);
    }
}

void SceneLightsWaitStep8(StageActor *arg0) {
    if (D_801270C8 == 8) {
        arg0->state = 3;
        arg0->timer = 0x12;
    }
}

void SceneLightsSetOrange(StageActor *o) {
    s32 *p;
    s32 *q;

    if (--o->timer == 0) {
        p = (s32 *)&g_Lights;
        o->state = 4;
        *p = 0;
        D_800A5E8C = -4;
        D_800A5E90 = -4;
        D_800A5E94 = 0xFF;
        D_800A5E95 = 0x4C;
        D_800A5E96 = 0;
        ApplyLight(0, p);
        D_800A5EA0 = -0xE;
        D_800A5EA5 = 0;
        ApplyLight(1, p + 4);
        q = p + 8;
        *q = 0;
        D_800A5EAC = 0xA;
        D_800A5EB0 = 0xA;
        D_800A5EB4 = 0xCC;
        D_800A5EB5 = 0x99;
        D_800A5EB6 = 0x99;
        ApplyLight(2, q);
    }
}

void SceneLightsFlicker(StageActor *o) {
    s32 *p;

    p = (s32 *)&g_Lights;
    *p = (rand() & 0x1F) - 0x10;
    D_800A5E90 = (rand() & 0x1F) - 0x14;
    ApplyLight(0, p);
    if (D_801270C8 == 0xA) {
        o->state = 5;
        D_800A5EA0 = 0xE;
        ApplyLight(1, p + 4);
        D_800A5EB0 = -0xA;
        ApplyLight(2, p + 8);
    }
}

void SceneLightsFlickerB(StageActor *o) {
    s32 *p;

    p = (s32 *)&g_Lights;
    *p = (rand() & 0x1F) - 0x10;
    D_800A5E90 = (rand() & 0x1F) - 0xC;
    ApplyLight(0, p);
    if (D_801270C8 == 0xB) {
        o->state = 6;
        D_800A5EA0 = -0xE;
        ApplyLight(1, p + 4);
        D_800A5EB0 = 0xA;
        ApplyLight(2, p + 8);
    }
}

void SceneLightsFlickerC(StageActor *o) {
    s32 *p;

    p = (s32 *)&g_Lights;
    *p = (rand() & 0x1F) - 0x10;
    D_800A5E90 = (rand() & 0x1F) - 0x14;
    ApplyLight(0, p);
    if (D_801270C8 == 0xC) {
        o->state = 7;
        D_800A5EA0 = 0xE;
        ApplyLight(1, p + 4);
        D_800A5EB0 = -0xA;
        ApplyLight(2, p + 8);
    }
}

void SceneLightsFlickerD(StageActor *o) {
    s32 *p;

    p = (s32 *)&g_Lights;
    *p = (rand() & 0x1F) - 0x10;
    D_800A5E90 = (rand() & 0x1F) - 0xC;
    ApplyLight(0, p);
    if (D_80126D6C == 0xD) {
        o->state = 8;
        D_800A5EA0 = -0xE;
        ApplyLight(1, p + 4);
        D_800A5EB0 = 0xA;
        ApplyLight(2, p + 8);
    }
}

void SceneLightsFlickerEnd(StageActor *o) {
    s32 *p;
    s32 *q;

    p = (s32 *)&g_Lights;
    *p = (rand() & 0x1F) - 0x10;
    D_800A5E90 = (rand() & 0x1F) - 0x14;
    ApplyLight(0, p);
    if (D_801270C8 == 0xD) {
        o->state = 9;
        *p = 0;
        D_800A5E8C = 0xA;
        D_800A5E90 = -0xA;
        D_800A5E94 = 0xCC;
        D_800A5E95 = 0x99;
        D_800A5E96 = 0x99;
        ApplyLight(0, p);
        D_800A5EA0 = -8;
        D_800A5EA5 = 0x19;
        ApplyLight(1, p + 4);
        q = p + 8;
        *q = 0;
        D_800A5EAC = 0x14;
        D_800A5EB0 = 0xF;
        D_800A5EB4 = 0x4C;
        D_800A5EB5 = 0x33;
        D_800A5EB6 = 0x7F;
        ApplyLight(2, q);
    }
}

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void SceneLightsShiftDirsLate(StageActor *o) {
    s32 *p;

    if (D_80126D6C == 0x11) {
        p = &D_800A5E90;
        o->state = 0xA;
        *p = 0xA;
        ApplyLight(0, p - 2);
        D_800A5EA0 = 8;
        ApplyLight(1, p + 2);
        D_800A5EB0 = -0xF;
        ApplyLight(2, p + 6);
    }
}

void SceneLightsSetWarm(StageActor *o) {
    if (D_801270C8 >= 20) {
        o->state = 0xB;
        g_Lights[0].x = 0;
        g_Lights[0].y = 0x16;
        g_Lights[0].z = 0;
        g_Lights[0].r = 0xB2;
        g_Lights[0].g = 0x66;
        g_Lights[0].b = 0x33;
        ApplyLight(0, &g_Lights[0]);
        g_Lights[1].x = 0;
        g_Lights[1].y = -0xE;
        g_Lights[1].z = -0xE;
        g_Lights[1].r = 0x33;
        g_Lights[1].g = 0;
        g_Lights[1].b = 0x4C;
        ApplyLight(1, &g_Lights[1]);
        g_Lights[2].x = 0;
        g_Lights[2].y = 0x16;
        g_Lights[2].z = 0xF;
        g_Lights[2].r = 0x4C;
        g_Lights[2].g = 0x33;
        g_Lights[2].b = 0x7F;
        ApplyLight(2, &g_Lights[2]);
    }
}

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void SceneLightsSetRed(StageActor *o) {
    u8 *p;

    if (D_801270C8 == 0x1B) {
        p = &D_800A5E94;
        o->state = 0xC;
        *p = 0xFF;
        D_800A5E96 = 0;
        ApplyLight(0, p - 0xC);
        D_800A5E9C = 0;
        D_800A5EA0 = -0x18;
        ApplyLight(1, p + 4);
        D_800A5EAC = 0xB;
        D_800A5EB0 = 0x1C;
        ApplyLight(2, p + 0x14);
    }
}

void SceneLightsEnd(StageActor *arg0) {
    arg0->state = 0xC;
}

void SceneLightsMain(StageActor *arg0) {
    D_sc02_005_80196CFC[arg0->state]();
}

s32 PickByRestart(void) {
    if (func_800CF854() == 0) {
        return 8;
    }
    return 9;
}

s32 SteamKnightResetDownMarker(s32 arg0, s32 arg1) {
    D_sc02_005_801E4C40 = 0x500;
    return 0x500;
}

s32 SteamKnightSetDownMarker(void) {
    D_sc02_005_801E4C40 = 0xED4;
    return 0xED4;
}

void BossNameFxMain(Effect *arg0) {
    D_sc02_005_80196EA4[arg0->state]();
}

void BossNameFxInit(Effect *o) {
    ModelObj *a;
    B4 *p;

    a = AllocSprite16To3E();
    if (a != 0) {
        o->model = a;
        InitSpriteKind0(a, &D_sc02_005_80196D94, D_sc02_005_80196D30[o->arg0].x, D_sc02_005_80196D30[o->arg0].y);
        AF(a, u8, 0x27) = D_sc02_005_80196D5C[o->arg0];
        a->flags = 3;
        o->pos[0].h.i = 0;
        o->pos[1].h.i = 0x50;
        D_sc02_005_80196E94 = D_sc02_005_80196D68[o->arg0];
        D_sc02_005_80196E90 = AF(&D_sc02_005_80196E90, B4, 0x4);
        D_sc02_005_80196E60 = AF(&D_sc02_005_80196E60, B4, 0x30);
        D_sc02_005_80196E5C = AF(&D_sc02_005_80196E5C, B4, 0x4);
        D_sc02_005_80196E2C = AF(&D_sc02_005_80196E2C, B4, 0x30);
        D_sc02_005_80196E28 = AF(&D_sc02_005_80196E28, B4, 0x4);
        D_sc02_005_80196DF8 = AF(&D_sc02_005_80196DF8, B4, 0x30);
        p = &D_sc02_005_80196DF4;
        *p = D_sc02_005_80196DF8;
        D_sc02_005_80196DCC = *p;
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

    DrawPrimF4Screen((s32) &D_sc02_005_80196DAC);
    var_s1 = 0;
    var_s0 = &D_sc02_005_80196DD4;
    do {
        DrawPrimG4ScreenDithered((s32) var_s0);
        var_s1 += 1;
        temp_v0 = var_s1 < 4;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x34);
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 ShowBossNameSC2005(s32 arg0) {
    return SpawnEffectOn(0x28, 0, arg0, 0);
}

void NextEffectState_28(void) {
    Effect *temp_v0;

    temp_v0 = FindEffectByKind((s32) &g_Player, 0x28);
    if (temp_v0 != 0) {
        temp_v0->state = (u16) (temp_v0->state + 1);
    }
}

void PushAwayReactionMain(u8 *arg0) {
    D_sc02_005_80196F00[AF(arg0, u16, 2)]();
}

void PushAwayReactionStep_0(s32 arg0) {
    PushAwayReactionStep_1();
    NextObjState(arg0);
}

void PushAwayReactionStep_1(u8 *o) {
    StartRumbleScript(&D_80062C14);
    ShowQueuedDamageNumber(o);
    SetPlayerMotion(o, &D_sc02_005_80196EB0);
    AF(o, s32, 0x234) = 0;
    StartFace(o, 0x1C);
    SetFallSpeed(o, 0xFFE00000);
    ClearPlayerHittable(o);
    PlaySe(0x451);
    NextObjState(o);
}

void PushAwayReactionStep_2(u8 *o) {
    V3 v;
    V3 d;
    u8 *p;
    SteamKnightActor *q;
    s32 t;

    ClearPlayerHittable(o);
    p = AF(o, u8 *, 0x20);
    AF(p, u16, 0x12) = (AF(p, u16, 0x12) + 0x5B) & 0xFFF;
    p = AF(o, u8 *, 0x20);
    AF(p, u16, 0x10) = (AF(p, u16, 0x10) - 0x16) & 0xFFF;
    p = AF(o, u8 *, 0x20);
    if (AF(p, s16, 0x10) < 0xC00) {
        AF(p, s16, 0x10) = -0x400;
    }
    q = (u8 *)FindActorByKindAny(o, 0x3D);
    if (D_801270C8 < 0x1B) {
        v.x = d.x = q->pos[0].h.i - AF(o, s16, 6);
        t = AF(o, s16, 0xE) + 0x180;
        v.z = d.z = q->pos[2].h.i - t;
        if (d.x < 0) d.x = -d.x;
        if (d.z < 0) d.z = -d.z;
        if (d.x > 0x20) {
            if (v.x < 0) v.x = -0x80000; else v.x = 0x80000;
        } else {
            v.x = 0;
        }
        if (d.z > 0x20) {
            if (v.z < 0) v.z = -0x80000; else v.z = 0x80000;
        } else {
            v.z = 0;
        }
        v.y = 0;
    } else {
        v.z = d.z = q->pos[2].h.i - AF(o, s16, 0xE);
        t = AF(o, s16, 6) - 0x180;
        v.x = d.x = q->pos[0].h.i - t;
        if (d.x < 0) d.x = -d.x;
        if (d.z < 0) d.z = -d.z;
        if (d.x > 0x20) {
            if (v.x < 0) v.x = -0x80000; else v.x = 0x80000;
        } else {
            v.x = 0;
        }
        if (d.z > 0x20) {
            if (v.z < 0) v.z = -0x80000; else v.z = 0x80000;
        } else {
            v.z = 0;
        }
        v.y = 0;
    }
    SetObjPush(o, v);
    SetVelFromPush(o);
    MoveObjByVel(o);
    AddFallSpeedLimited(o, 0x18000);
    ApplyFallSpeed(o);
    if (AF(o, s32, 0x234) == 0 && AF(o, s32, 0x34) >= 0 && (AF(o, u16, 0xB8) & 0x8000)) {
        AF(o, s16, 0xB8) = AF(o, s16, 0xBA);
        AF(o, s32, 0x234)++;
    }
    switch (ReactionLandCheck(o)) {
    case 0:
        break;
    case 1:
        DamagePlayerResetRotX(o);
        EnterPlayerStanding(o);
        SpawnEffect(2, o, 0, 0, 0, 1, 0);
        Ability_EndOnHit(o);
        break;
    case 2:
        DamagePlayerResetRotX(o);
        StartPlayerSlide(o);
        SpawnEffect(2, o, 0, 0, 0, 1, 0);
        Ability_EndOnHit(o);
        break;
    }
}

s32 DamagePlayerResetRotX(s32 arg0) {
    DamagePlayerHp(arg0, (s32) AF(arg0, s16, 0xF2));
    AF(AF(arg0, void *, 0x20), s16, 0x10) = 0;
    AF(arg0, u8, 0xA8) = 0x20;
    return ResetPlayerAfterHit(arg0);
}
