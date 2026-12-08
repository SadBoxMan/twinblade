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
extern void (*D_sc02_011_80194734[])();
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc02_011_8019471C;
extern void (*D_sc02_011_8019473C[])();
extern u8 D_sc02_011_80194728;
extern void (*D_sc02_011_80194750[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void func_800D22E4();
extern void (*D_sc02_011_80194868[])();
extern void AddMaxBp();
extern void AddBp();
extern s32 PlaySoundId();
extern void RescueSpinGlow();
extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 LoadStageDataBlock();
extern void InitModel();
extern s32 AllocActorModel();
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
extern void SetVar();
extern void IncRescueCount();
extern s32 GetRescueCount();
extern void GiveItem();
extern void FreeActor();
extern void (*D_sc02_011_80194B68[])();
extern u8 D_sc02_011_80194B58[];
extern void SetFlag();
extern s32 SpawnActorArg();
extern u8 g_Status;
extern u8 D_sc02_011_80194B38;
extern s32 IsOnScreen();
extern void FreeShadow();
extern void (*D_sc02_011_80194B8C[])();
void SealedObjectActionMain_1(Player *arg0);
extern void (*D_sc02_011_80194B98[])();
void SealedObjectActionMain_2(Player *arg0);
extern void (*D_sc02_011_80194C58[])();
extern void ScrollGetRayFxDraw();
extern void (*D_sc02_011_80194C98[])();
extern void (*D_sc02_011_80194CB8[])();
extern void (*D_sc02_011_80194CC8[])();
extern void (*D_sc02_011_80194CD4[])();
extern void (*D_sc02_011_80194E58[])();
void ScrollGetActionMain(Player *arg0);
extern void (*D_sc02_011_80194EB0[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void (*D_sc02_011_80194EC4[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc02_011_80194ED8[])();
extern void WarpStreakFxDrawLine();
extern void (*D_sc02_011_80194FA4[])();
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc02_011_80194FAC[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc02_011_80194FB8[])();
extern void (*D_sc02_011_80194FC4[])();
void StartRoomEntryAction_2(void);
extern u8 D_sc02_011_80194FD4;
extern void StartPlayerActionScript();
extern u8 D_sc02_011_80194FE0;
extern void (*D_sc02_011_8019501C[])();
extern u8 D_sc02_011_80194FF4;
extern void (*D_sc02_011_80195030[])();
extern void RoomCameraUpdate();
extern void (*D_sc02_011_80195048[])();
extern s32 func_800D0CE0();
extern s32 SetPieceCheckPlayerEndWait();
extern void (*D_sc02_011_801957F8[])();
extern void (*D_sc02_011_801958B8[])();
extern void (*D_sc02_011_801958E8[])();
extern void (*D_sc02_011_80195948[])();
extern s32 SealedObjectLoadSound_2();
extern void (*D_sc02_011_80195CC4[])();
extern s32 StartSealedObjectAction_1();
extern s32 StartSealedObjectAction_2();
extern void SealedAuraStartBrighten();
extern void (*D_sc02_011_80195D40[])();
extern void SealedAuraShapeBrighten();
extern void (*D_sc02_011_80195D50[])();
extern void (*D_sc02_011_80195D58[])();
extern void (*D_sc02_011_80195DC4[])();
extern void (*D_sc02_011_80195F14[])();
extern void (*D_sc02_011_801960D4[])();
extern void (*D_sc02_011_801961D4[])();
extern void PoleCameraUpdate();
extern void (*D_sc02_011_801D6268[])();
extern void (*D_sc02_011_801D626C[])();
extern void NextState();
extern void (*D_sc02_011_801D6FDC[])();
extern void (*D_sc02_011_801D7024[])();
extern void (*D_sc02_011_801DF7B0[])();
extern void (*D_sc02_011_801DF818[])();
extern void (*D_sc02_011_801DF84C[])();
extern void (*D_sc02_011_801DF89C[])();
extern void (*D_sc02_011_801E33D8[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc02_011_8019105C;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc02_011_801E30C8;
extern s32 * ChestCanOpen();
extern s32 D_sc02_011_801E3130[];
extern void RunScript();
extern s32 D_sc02_011_801E32FC;
extern s32 D_sc02_011_801E3300;
extern s32 D_sc02_011_801E3314;
extern s32 D_sc02_011_801E3328;
extern s32 D_sc02_011_801E3394;
extern s32 D_sc02_011_801E3278[];
extern s32 D_sc02_011_801E31F4[];
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc02_011_801E3400[])();
extern u8 D_sc02_011_801E30FC;
extern u8 D_sc02_011_801E38A0;
extern u8 D_sc02_011_801E3AC0;
extern u8 D_sc02_011_801E38B0;
extern u8 D_sc02_011_801E39B8;
extern void (*D_sc02_011_801E3B1C[])();
extern void (*D_sc02_011_801E4210[])();
extern void (*D_sc02_011_801E4224[])();
extern void (*D_sc02_011_801E4858[])();
extern void (*D_sc02_011_801E8654[])();
extern u8 D_sc02_011_801E8604;
extern void (*D_sc02_011_801E86CC[])();

void WaterSplashFxMain(Effect *arg0) {
    D_sc02_011_80194734[arg0->state]();
}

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
    o = func_800D222C(a, &D_sc02_011_8019471C, 0xFD);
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
    D_sc02_011_8019473C[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc02_011_80194728, 0x18);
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

extern u8 D_sc02_011_8019491C;
extern s32 MoveCollide();
extern void UpdateModelZYX();
extern void SetLocalVelocity();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();

extern void ClearTimeChime();
extern void func_800D1E28();
extern void func_800D0C48();
extern s32 D_sc02_011_801EB908;
extern s32 SpawnActor();

extern s32 SealedObjectActionStep_1_1();
extern s32 SealedObjectLoadSound_3();
extern s32 SealedObjectActionStep_2_1();
extern s32 TickObjTimer();
extern void SetObjTimer();
extern void ScrollGetActionWalk();
extern s32 D_80126CF0;
extern s32 D_8012750C;
extern s32 OpenMessage();
extern s16 D_80126B3C;
extern s32 GetMessageAnswer();
extern void CloseMessage();
extern void ScrollGetFxAdvance();
extern s8 g_WorkDrawHideMask;
extern u8 D_sc02_011_80194D94;
extern void SetPlayerMotion();
extern void ShowRoomMesh();
extern void EnableBgLayers();
extern u8 D_sc02_011_801D659C;
extern u8 D_sc02_011_801D663C;
extern void BumpSub2Copy();
extern u8 D_sc02_011_80195004;
extern s32 WalkToPointTurning();
extern void HoldCross();
extern void PushStickForward();
extern s32 PlayerEvent02();
extern void SetPieceActionEaseX();

extern s32 PlayerEvent04();
extern void ClearPlayerActionFlag01();
extern void SetPlayerActionFlag01();
extern void ClearObjPadInput();
extern u8 D_sc02_011_80196530;
extern s32 PlayerEvent01();
extern void SetPieceCloseMessage();
extern u8 D_sc02_011_80195028;
extern s32 ClearPlayerActionFlag04();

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
extern void SetCameraUpdate();
extern void SnapCamera();

extern void RoomCameraPreset();
extern void BlendCameraThen();

extern void (*D_sc02_011_801955B0[])();
extern s32 SetPieceMusicGate();
extern s32 GetVar();
extern s32 SetPieceRequestMusic();
extern u8 D_sc02_011_801950A4;
extern u8 D_sc02_011_801F3EA4;
extern s32 SpawnShadow();
extern void ResetScriptVM();
extern u8 D_sc02_011_80195198;
extern s32 StopWithGravity();
extern s32 DespawnRoomEnemies();
extern u8 D_sc02_011_80195114;
extern u8 D_sc02_011_801F404C;
extern s32 SetPieceStartPlayerScript();
extern u8 D_sc02_011_80195144;
extern u8 D_sc02_011_801F40A4;
extern s32 TickTimer();
extern s32 MoveCollideAt();
extern void SetPieceResumeAdvance();
extern void MoveObject();

extern void SetPieceSetBlockFlags();
extern s32 SetPieceSetLimitHigh();
extern u8 D_sc02_011_801952D8;
extern s32 SetPieceSetLimitLow();
extern s16 D_80126B62;
extern u8 D_sc02_011_801954B8;
extern void SetPieceSetEndScript();
extern void ResetSkipSe();
extern s32 g_PlayerPosX;
extern u16 g_PlayerX;
extern s16 D_80126B66;
extern s32 D_sc02_011_80195414;
extern void RoomCameraPreset_2();
extern u8 D_sc02_011_801F45D4;
extern s32 D_80126B60;
extern s32 D_80126B64;
extern u8 D_sc02_011_80195648;
extern u8 D_sc02_011_80195734;
extern u8 D_sc02_011_801CA540;
extern u8 D_sc02_011_801958D8;
extern s32 SetState();
extern s32 RequestBgmPack();
extern u8 D_sc02_011_801959A8;
extern s32 SealedObjectStartBob();
extern void ResumeClockTint();
extern void (*D_sc02_011_80195D18[])();
extern void SealedAuraShapeFollow();
extern u8 D_sc02_011_801E4D54;
extern s32 BreakBaseEnterWait();
extern u8 D_sc02_011_801EB518;
extern s32 StepSpriteAnim();
extern s32 SealedObjectEnterTrail();
extern void SealedObjectBob();
extern void SealedRaysStep();
extern s32 SealedObjectEnterDescend();
extern s32 SealedObjectEnterHover();
extern s32 SealedObjectTouchesPlayer();
extern void SealedObjectReachPlayer();
extern u8 D_sc02_011_80195CAC;
extern void StartCameraShake();
extern s32 SealedObjectEnterEnd();
extern s16 D_sc02_011_801EBA08;

extern s8 D_sc02_011_801EB524;
extern s8 D_sc02_011_801EB525;
extern s8 D_sc02_011_801EB526;
extern s32 GetVarCF();
extern u8 D_sc02_011_801DF580;
extern u8 D_sc02_011_81195D48;
extern void RiderAttach_112();
extern void DespawnActor();
extern u8 D_sc02_011_80195EFC;
extern s16 D_801270C0;
extern void (*D_sc02_011_80195FD8[])();
extern s32 D_8012704C;
extern s32 D_sc02_011_801EBA74;
extern void GainStat0FromActor();
extern u8 D_sc02_011_801D3B74;
extern u8 D_sc02_011_801D3EBC;
extern s32 SoldierRoamSetAttack();
extern u8 D_sc02_011_801D458C;
extern u8 D_sc02_011_801D4494;
extern s32 TargetInSight();
extern u8 D_sc02_011_801D3ACC;
extern s32 MoveCollidePassable();
extern void SetReactionStep();
extern void SoldierRoamStartRoam();
extern s32 D_sc02_011_801960B0;
extern s32 DistSqToTarget();
extern void SoldierRoamStartDash();
extern u8 D_sc02_011_801D3D64;
extern u8 D_sc02_011_801D3DEC;
extern void SpawnKind1C();
extern s32 D_sc02_011_801EB9F4;
extern s32 D_sc02_011_801EB9F8;
extern void UpdateClockTint();
extern void CycleClutColorsTwo();
extern u8 D_sc02_011_801961AC;
extern u8 D_sc02_011_801D4E54;
extern void SetModelCullBox();
extern s32 GetPlayerByte1C7();
extern u8 D_sc02_011_801961BC;
extern void SetForwardVelocity();
extern s32 RestoreSavedCamera();
extern s32 PlayerEvent10();
extern void PoleCameraStart();
extern void SetMoverTimer();
extern s32 PoleCameraRestore();
extern u16 D_sc02_011_801EB6DC;
extern u16 D_sc02_011_801EB6DE;
extern s16 D_sc02_011_801EB6E0;
extern s16 D_sc02_011_801EB6E2;
extern s32 RayFanFindFree();
extern void RayFanSetRay();
extern u8 D_sc02_011_801EB6E4;
extern void PosToSVec();
extern s32 SealedRaysBurstScreen();
extern s32 SealedRaysFindFree();
extern void SealedRayLaunch();
extern s16 g_PlayerAbsorbCounter;
extern u8 D_sc02_011_801DEB58;
extern u8 D_sc02_011_801DEF38;
extern void HerbPlantEnterTurn();
extern void (*D_sc02_011_801D6FBC[])();
extern s32 IsActorFar();
extern u8 D_sc02_011_801D6FE4;
extern void InitModelKind4();
extern s32 SpawnShadowSized();
extern u8 D_800D3918;
extern u8 D_sc02_011_801D7030;
extern s32 ActorSegmentDamagesPlayer();
extern void HerbPlantEnterReady();
extern void (*D_sc02_011_801DF74C[])();
extern void MagicianTeleportFinish_6C();
extern s32 MagicianTeleportCheckNear_6C();
extern u8 D_sc02_011_801E2900;
extern s32 MagicianTeleportMove_6C();
extern u8 D_sc02_011_801E29F8;
extern u8 D_sc02_011_801E2AD0;
extern u8 D_sc02_011_801E2BA8;
extern s32 HeadingToTarget();
extern u8 D_sc02_011_801E3018;
extern void TakeDamageAndRecoil();
extern u8 D_sc02_011_801DF790;
extern u8 D_sc02_011_801DF79C;
extern u8 D_sc02_011_801E3098;
extern u8 D_sc02_011_801DF69C;
extern void HideModel();
extern void RainbowCyclerSet();
extern s32 g_PlayerAction;
extern u8 D_sc02_011_801E41FC;
extern u8 D_sc02_011_801E4208;
extern s32 SpawnPropFrom();
extern u8 D_sc02_011_801E44CC;
extern u8 D_sc02_011_801E8554;
extern s32 * ContinuePointCanTalk();
extern s32 D_sc02_011_801EB924;
extern void SaveContinuePoint();

extern u16 D_800B99D8;
extern s32 MagicianAttackPropHitPlayer();
extern void FreeProp();
extern void MoveProp();

extern u16 g_Actors;
extern s16 D_sc02_011_801EB5DC;

extern s32 EaseValueFrac();


extern u8 D_sc02_011_801DEFE0;
extern void ZeroFill();




extern u8 D_sc02_011_801950D8;
extern u8 D_sc02_011_801F3EFC;
extern void StopMotion();

extern s32 FindActorByKind();
extern u8 D_sc02_011_801960B4;
extern u8 D_sc02_011_801DECF8;
extern void SpawnHeadMarker();


extern void SealedRaysSetOrigin();


extern u8 D_sc02_011_801DF598;
extern u8 D_sc02_011_801DF6AC;

extern s32 D_sc02_011_80194C44[];
extern u8 D_800D6078;
extern u8 D_800D6118;
extern u8 D_sc02_011_80194FCC;
extern u8 D_sc02_011_8019500A[];
extern void StartRumbleScript();
extern void SwayPlayer();
extern s32 RoomEntryActionWalkToPoint();
extern void ClearVarCF();
extern void PressCross();
extern u8 D_sc02_011_801D40D4;

extern u8 D_sc02_011_80194CF0;
extern void HideRoomMesh();
extern void DisableBgLayers();

extern u8 D_sc02_011_801EB488[];
extern u8 D_sc02_011_801EB489;
extern u8 D_sc02_011_801EB48A;
extern s8 D_sc02_011_801EB48C;
extern s8 D_sc02_011_801EB48D;
extern s8 D_sc02_011_801EB48E;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind4();
extern void SetShapeCircle();
extern s32 SealedAuraStartPulse();


extern u8 D_sc02_011_80195744;
extern u8 D_sc02_011_801F432C;
extern u8 D_sc02_011_80195A94;
extern s32 SealedAuraStartShrink();

extern u16 g_WorkStageTick;
extern s16 D_800B9A08;
extern u8 D_sc02_011_80194818;
extern u8 D_sc02_011_801947B4[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
typedef struct { s16 vx, vy, vz, pad; } SV;
extern u8 D_sc02_011_801EB220;
extern u8 D_sc02_011_801EB221;
extern u8 D_sc02_011_801EB222;
extern u8 D_sc02_011_801EB224;
extern u8 D_sc02_011_801EB225;
extern u8 D_sc02_011_801EB226;
extern s32 D_sc02_011_801EB424;
extern s32 D_sc02_011_801EB428;
extern s32 D_sc02_011_801EB42C;
extern s32 AllocSpriteInRange();
extern void InitSpriteKind5();
extern void RotMatrixYXZ();
typedef struct { u16 v[6]; } U12;
extern u16 D_sc02_011_801E5E30;

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc02_011_80194E84[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();

extern s32 StageCos();
extern s32 StageSin();
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
extern s16 D_sc02_011_801EB5D6;
extern void SealedRayDraw();
extern s32 rcos();
extern s32 rsin();
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern PtSys D_sc02_011_801EB5D0;
extern s32 rand();

extern u8 D_sc02_011_80194744;
extern u8 *func_800D21C4();
extern void MulMatrix2();
extern void ApplyMatrixSV();
extern void BurnFollowPart();

extern u8 D_sc02_011_80194894;
extern s32 MoveOnGround();
extern s32 SetScript();
extern u8 D_sc02_011_80194A2C;
extern u8 D_sc02_011_80194A60;
extern s32 D_sc02_011_801EB430;
extern s32 D_sc02_011_801EB434;
extern s32 D_sc02_011_801EB438;
extern u32 GetProgress();
extern s32 D_sc02_011_801EB43C;
extern s32 D_sc02_011_801EB444;
extern void DayNightNpcPickFleePoint();
extern void DayNightNpcSetVelocity();
extern s32 TurnStepToward();
extern s32 TurnStepToTarget();

typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
extern u8 *g_PrimNext;
extern OtRef g_WorldOtOrg[];
extern Ot14 g_WorldOt[];
extern u16 g_WorkFrame[];
extern void RotMatrixZ();
extern void ScaleMatrix();
extern s32 AddDrawModeAbr();
extern u8 D_sc02_011_801EB5D8;
extern u8 D_sc02_011_801EB5D9;
extern u8 D_sc02_011_801EB5DA;

extern u8 D_sc02_011_801E439C;
extern u8 D_sc02_011_801E4174;
extern s32 HeadingPitchTo();
extern u8 D_sc02_011_801E4218;

extern u8 D_sc02_011_80194C8C;
extern u8 D_sc02_011_80194CB0;
extern s32 D_sc02_011_80194BF4[];
extern void ObjLocalToWorld16();
extern s32 GetCameraPitch();
extern s32 GetCameraHeading();
extern void ProjectPointOtz();
extern void SVecToPos();
extern void InitSpriteKind1();
extern s32 D_sc02_011_80194C30[];
extern void ScrollGetBeamFxDraw();

extern CV4 D_sc02_011_801EB448;
extern u8 D_sc02_011_801EB44C;
extern u8 D_sc02_011_801EB44D;
extern u8 D_sc02_011_801EB44E;
extern CV4 D_sc02_011_80194BB8[];
extern SV D_sc02_011_80194C6C[];
extern void ScrollGetRayFxDrawSegment();
extern UV4 D_sc02_011_801E47C4[];
extern s32 D_sc02_011_801E484C[];
extern SV4 D_sc02_011_801EB4C8[4];
extern s16 D_sc02_011_801EB4CC;
extern CV4 D_sc02_011_801EB4E8;
extern CV4 D_sc02_011_801EB4EC;
extern CV4 D_sc02_011_801EB4F0;
extern CV4 D_sc02_011_801EB4F4;
extern s32 D_sc02_011_801EB4F8;
extern CV4 D_sc02_011_80194BCC[];
extern CV4 D_sc02_011_80194BE0[];
extern void SetIdentityRot();
extern void DrawPrimG4Screen();

typedef struct { U12 e[9]; } U12x9;
extern u8 D_sc02_011_80194780;
extern u8 D_sc02_011_801947BC;
extern u8 D_sc02_011_801E5E08;
extern u8 D_sc02_011_801EB1B0;
extern u8 D_sc02_011_801EB1BC;
extern u8 D_sc02_011_801EB1BD;
extern u8 D_sc02_011_801EB1BE;
extern u8 D_sc02_011_801EB1CC;
extern u8 D_sc02_011_801EB1CD;
extern u8 D_sc02_011_801EB1CE;
extern u8 D_sc02_011_801EB1DD;
extern u8 D_sc02_011_801EB1DE;
extern u8 D_sc02_011_801EB1E0;
extern u8 D_sc02_011_801EB1E1;
extern u8 D_sc02_011_801EB1E2;
extern u8 D_sc02_011_801EB1E4;
extern u8 D_sc02_011_801EB1E5;
extern u8 D_sc02_011_801EB1E6;
extern u8 D_sc02_011_801EB1EC;
extern u8 D_sc02_011_801EB260;
extern void InitModelKind5();
extern s32 D_sc02_011_80194AFC;
extern void RestorePrevPos();
extern void DayNightNpcWallSlide();
extern s32 DistSq();
extern s32 GetPlayerAction();
extern void StartEventKeepPlayer();
extern s32 TargetInFront();
extern u16 g_Effects;
extern u16 D_sc02_011_80194C08[][2];
extern u8 D_sc02_011_80195184;
extern s16 D_sc02_011_801EBA7C;
extern void SetPieceLandingDust();
extern s32 SetPieceCheckPlayerEnd();
extern void SetPieceSpeedFromHeight();
extern s32 SetPieceCollideBlocks();
extern s32 SetPieceBandVelocity();
extern s32 MoveOnGroundOfs();
extern void SyncModelPos();
extern s32 D_sc02_011_801955F0;
extern u8 D_sc02_011_801F3FA4;
extern u8 D_sc02_011_801F41DC;
extern u8 D_sc02_011_80195120;
extern u8 D_sc02_011_80195DD0;
extern void InitSpriteKind3();
extern void StartSpriteAnim();
typedef struct { s32 vx, vy, vz, pad; } V4F20;
extern s32 D_sc02_011_8019609C;
extern u8 D_sc02_011_801D3CBC;
extern s32 SoldierRoamSeparate();
extern s32 HeadingToPoint();
extern void SoldierRoamStartThrowOrRecharge();
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern void UpdateModelRot();
extern s32 ratan2();
extern void RotMatrixZYX();
extern void RotTransSV();
extern s32 D_sc02_011_801DF7F8[];
extern SV_8E8A0 D_sc02_011_801DF85C[][4];

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern CV4 D_sc02_011_80194BA4[];

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern s32 g_WorkWsm[];


extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();
extern s16 g_CameraFocus[];
extern s16 D_80126942;
extern s16 D_80126944;

extern s32 HeadingTo();
extern void AngleToVec2();
extern s32 CollidePath();

extern s32 SetPieceEdgeHitsModel();

typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern u8 g_GroundNormal;
extern u8 D_sc02_011_801E3AE4;
extern WMtx *D_sc02_011_801E3B18;
extern WMtx D_sc02_011_801EB8E8[];
extern s32 FindGround();
extern s8 D_sc02_011_801E3AD0[];

extern s16 g_PlayerHitKind;
extern u8 D_sc02_011_801D6FA4;
extern SV8 D_sc02_011_801D6FB4;
extern s32 SpawnActorFromDef();
extern void RotMatrixZYXFast();
extern void ScaleMatrixFast();
extern SV8 D_sc02_011_801DF7B8[];
extern s32 PathHitsModel();
extern u8 g_Daytime;
extern s32 IsPlayerShrunk();
extern s32 MagicianAttackPropTouchesPlayer();
extern void HitPlayer();

extern u8 D_sc02_011_801DF130;
extern u8 D_sc02_011_801D6FD4;
extern void DamageActorsNear();
extern s32 MoveCollidePassableAt();
extern u8 D_sc02_011_801DF7A8;
extern s32 MagicianTeleportNearOrigin_6C();
extern s32 MagicianTeleportTestWarpSpot_6C();
extern u16 g_PlayerTarget;
extern u16 D_80126CB6;
extern u16 D_80126CB8;
extern void *g_PlayerModel;
extern void RotMatrixY();
extern void ApplyMatrixLV();
extern void DropItem();
extern u8 *SpawnKind1CAt();

extern u8 *D_sc02_011_80195FC0[];
extern u16 g_WorkScreenWidth;
extern u16 g_WorkScreenHeight;
extern void SpawnEmitterProps();
extern void PlayEmitterSound();

extern s32 D_sc02_011_801EB1B4;
extern s32 D_sc02_011_801EB1B8;
extern s32 D_sc02_011_801EB1C0;
extern s32 D_sc02_011_801EB1C4;
extern s32 D_sc02_011_801EB1C8;
extern s32 D_sc02_011_801EB1D0;
extern s32 D_sc02_011_801EB1D4;
extern s32 D_sc02_011_801EB1D8;

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern void CallActionHandler();
extern SV8 D_sc02_011_801E8670[];

extern SV8 D_sc02_011_801E33F0[];
extern s16 D_sc02_011_801D66C8[];
extern void GetPartWorldMatrix();
extern CV4 D_sc02_011_801E9E68;
extern u8 D_sc02_011_80194A94[];
extern XY D_sc02_011_80194AB4[];
extern u8 D_sc02_011_80194984;
extern s32 g_PlayerHitData;
extern u8 D_80126B30;
extern void CopyPropPos();
extern void PushAlongView16();
extern void *g_ActiveCamera;
extern s32 D_8011F9C8;
extern s16 D_80126B3A;
s32 SealedObjectEdgeHitsPlayer(SealedObjectActor *arg0, s32 arg1, s32 arg2);
extern CV4 D_sc02_011_801E9E30;
extern CV4 D_sc02_011_801EB528;
extern void InitSpriteKind6();
extern u8 D_sc02_011_801EB490;
extern u8 D_sc02_011_801EB494;
extern void PlaySePositional();
extern s32 D_sc02_011_80194C1C[];
extern u8 D_sc02_011_801D8AD8;
void SpawnBurn(StageActor *o, s16 *v, s16 arg2);
extern s32 D_sc02_011_801DF5CC[][16];
extern s32 MagicianTeleportSpawnAttackProp_6C();
extern SV8 D_sc02_011_801DF68C;
extern SV8 D_sc02_011_801DF694;
extern u8 D_sc02_011_801DF838;
extern s32 SpawnPropAt();
extern u8 D_sc02_011_801D6EE8;
extern u8 D_sc02_011_801D6F1C;
extern s32 D_sc02_011_80195DB0[];
extern void MagicianTeleportSpawnAttackProps_6C();
extern u8 D_sc02_011_801E8680;
extern u8 D_sc02_011_801E868C;
extern s32 BurnOnParentExists();
extern s32 AllocActorSprite();

void SpawnLocalEffectPair(StageActor *arg0, SV *arg1, s32 arg2) {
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
    o = func_800D21C4(arg0, &D_sc02_011_80194744, 0x2A);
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
    D_sc02_011_80194750[arg0->state]();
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

void RescueSpinGlow(RescueActor *arg0, s32 arg1_0) {
    SV v;
    WMtx m;
    s16 arg1 = arg1_0;
    s16 s;
    s32 k;
    s32 x;
    s32 t;
    SpriteRec *t0;
    ModelObj *a3;

    t0 = arg0->ext0;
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
    if (arg0->ext0->unk00 != 0) {
        t0->unk18[1] = s;
        t0->unk18[0] = s;
    }
    v.vx = arg0->unkFC += 0x80;
    v.vy = arg0->workFE += 0x100;
    v.vz = 0;
    RotMatrixYXZ(&v, &m);
    v.vy = 0;
    v.vx = 0;
    v.vz = 0x100;
    ApplyMatrixSV(&m, &v, &v);
    *(s32 *)&D_sc02_011_801EB1B0 = D_sc02_011_801EB1C0 = D_sc02_011_801EB1D0 = v.vx;
    D_sc02_011_801EB1B4 = D_sc02_011_801EB1C4 = D_sc02_011_801EB1D4 = v.vy;
    D_sc02_011_801EB1B8 = D_sc02_011_801EB1C8 = D_sc02_011_801EB1D8 = v.vz;
}

void RescueInit(RescueActor *arg0) {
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
        if (SetupActor(arg0, &D_sc02_011_80194780) == 0) {
            return;
        }
        InitModelKind5(arg0->model, &D_sc02_011_801E5E08);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc02_011_801947BC);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc02_011_801EB1B0;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc02_011_801EB1E0;
        InitSpriteKind5(o, p);
        D_sc02_011_801EB1E2 = 0x80;
        p[0] = 0x80;
        D_sc02_011_801EB1E1 = 0xE0;
        D_sc02_011_801EB1E5 = 0;
        D_sc02_011_801EB1E4 = 0;
        D_sc02_011_801EB1E6 = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc02_011_801E5E30;
        b = (U12x9 *) &D_sc02_011_801EB260;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc02_011_801EB1DE = 0xFF;
        D_sc02_011_801EB1EC = 0xFF;
        D_sc02_011_801EB1CE = 0xFF;
        D_sc02_011_801EB1CC = 0xFF;
        D_sc02_011_801EB1BE = 0xFF;
        D_sc02_011_801EB1BC = 0xFF;
        D_sc02_011_801EB1DD = 0x80;
        D_sc02_011_801EB1CD = 0x80;
        D_sc02_011_801EB1BD = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc02_011_801EB260;
        arg0->workD8 = &b2[(s16) D_801152BA];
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

void RescueWait(RescueActor *arg0) {
    ModelObj *obj;
    u8 *p;
    u8 *end;
    s16 found;
    s32 d;
    s32 w;
    u16 i;
    s16 j;

    obj = arg0->model;
    if (!(g_WorkStageTick & 0xF)) {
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
            if (arg0->hitCode == D_sc02_011_801947B4[(s16) i]) {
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
            StartEvent(arg0, &D_sc02_011_80194818);
            arg0->work10A = 1;
            arg0->state = 0xA;
        } else {
            arg0->work106 = 0;
        }
    }
}

void RescueSpawnFlash(RescueActor *arg0) {
    SV v;
    SV r;
    s32 *m;
    SpriteRec *o;
    u8 *p;
    s32 *q;

    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext1 = o;
        p = &D_sc02_011_801EB220;
        InitSpriteKind5(o, p);
        D_sc02_011_801EB221 = 0xFF;
        D_sc02_011_801EB222 = 0xFF;
        p[0] = 0xFF;
        D_sc02_011_801EB226 = 8;
        D_sc02_011_801EB224 = 8;
        D_sc02_011_801EB225 = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc02_011_801EB424;
        q[0] = v.vx;
        D_sc02_011_801EB428 = v.vy;
        D_sc02_011_801EB42C = v.vz;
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

void RescueShatter(RescueActor *arg0) {
    U12 *t;
    U12 *r;
    u8 *p;
    SpriteRec *o;
    s16 *s4;
    s16 i;

    t = (U12 *) &D_sc02_011_801E5E30;
    r = (U12 *)arg0->workD8;
    p = (u8 *)arg0->message;
    o = arg0->ext1;
    s4 = (s16 *)arg0->model;
    if (p[1] != 0 && arg0->work108 == 0) {
        arg0->work108 = LoadStageDataBlock(AF(p, u16, 2));
    }
    o->unk18[0] = o->unk18[1] += 0x80;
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

void RescueMain(RescueActor *arg0) {
    D_sc02_011_80194868[arg0->state]();
}

void RaiseMaxBp(void) {
    AddMaxBp((s32) &g_Player, 5);
    AddBp((s32) &g_Player, 0x270F);
    PlaySoundId(0xBFE, 0);
}

void RescueFlash(RescueActor *arg0) {
    s32 pad[4];
    s16 *temp_s2;
    s32 temp_v0_2;
    u16 temp_v0;
    SpriteRec *temp_s1;
    RescueRec *temp_v1;

    temp_v1 = arg0->message;
    temp_s2 = (s16 *)arg0->ext0;
    temp_s1 = arg0->ext1;
    if ((temp_v1->unk01 != 0) && (arg0->work108 == 0)) {
        arg0->work108 = LoadStageDataBlock((s32) temp_v1->unk02);
    }
    temp_v0 = (u16)temp_s1->unk18[1] + 0x20;
    temp_s1->unk18[1] = temp_v0;
    temp_s1->unk18[0] = temp_v0;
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

void RescueWaitReady(RescueActor *arg0) {
    RescueRec *p;
    s16 v;
    s32 t;

    p = arg0->message;
    if (p->unk01 == 0) {
        v = 1;
    } else {
        if (arg0->work108 == 0) {
            arg0->work108 = LoadStageDataBlock(p->unk02);
        }
        t = arg0->work108;
        v = t;
    }
    if (v != 0) {
        arg0->state++;
    }
}

void RescueShowPerson(RescueActor *arg0) {
    SV8 sp10;
    SV8 sp18;
    ModelObj *temp_v0;
    RescueRec *temp_s0;

    temp_s0 = arg0->message;
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, temp_s0->unk04);
        SetScript((s32) arg0, temp_s0->unk08);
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

void RescueFadeFlash(RescueActor *arg0) {
    u16 v;
    SpriteRec *t;
    RescueRec *d;

    t = arg0->ext1;
    d = arg0->message;
    v = (u16)t->unk18[1] - 0xC0;
    t->unk18[1] = v;
    t->unk18[0] = v;
    if ((s16) v < 0) {
        t->unk00 = 0;
        StartEvent((s32) arg0, d->unk0C);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueEnd(RescueActor *arg0, s32 arg1) {
    RescueRec *temp_s1;

    temp_s1 = arg0->message;
    if (IsEventDone((s32) arg0, arg1) != 0) {
        EndEvent((s32) arg0);
        SetVar(*(u8 *)temp_s1 + 0x3A, 1);
        IncRescueCount();
        if (GetRescueCount() >= 0x23U) {
            GiveItem(0x25);
        }
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueFree(RescueActor *arg0, s32 arg1) {
    FreeActor(arg0, arg1);
}

void RescueIntroWait(RescueActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    RescueSpinGlow(arg0, rand(arg0, arg1, arg2, arg3) & 0xF);
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

void DayNightNpcInit(DayNightNpcActor *arg0) {
    u8 *g;

    g = &g_Status;
    if ((GetFlag(D_sc02_011_80194B58[arg0->param]) & 0xFF) || (arg0->param == 4 && GetProgress() < 200)) {
        RejectSpawn(arg0);
        return;
    }
    if (AF(g, u16, 0x1A) < 300 || AF(g, u16, 0x1A) >= 1320) {
        if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc02_011_80194A2C) != 0) {
            arg0->hitState |= 0x10;
            SetScript(arg0, &D_sc02_011_80194894);
            arg0->model->flags |= 0x10;
            D_sc02_011_801EB430 = arg0->origin[0] << 16;
            D_sc02_011_801EB434 = AF(arg0, s16, 0x8A) << 16;
            D_sc02_011_801EB438 = AF(arg0, s16, 0x8C) << 16;
            arg0->ext0 = SpawnShadow(arg0);
            arg0->unkFC = 0;
            arg0->timer = 0x10;
            arg0->state++;
        }
    } else if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc02_011_80194A60) != 0) {
        AF(arg0, s16, 0xAE) = -4;
        arg0->ext0 = SpawnShadow(arg0);
        arg0->state = 7;
    }
}

void DayNightNpcPickGoal(DayNightNpcActor *arg0) {
    s32 r;
    s16 i;

    if (--arg0->timer == -1) {
        SetScript(arg0, &D_sc02_011_8019491C);
        if (++arg0->work10A & 3) {
            if (arg0->work104 == 0) {
                r = rand();
                D_sc02_011_801EB43C = (arg0->origin[0] + (((r & 0x7F) << 3) - 0x200)) << 16;
                D_sc02_011_801EB444 = (AF(arg0, s16, 0x8C) + (((u32)(r & 0x7F00) >> 5) - 0x200)) << 16;
            } else {
                DayNightNpcPickFleePoint(arg0);
                arg0->model->rot.vy += 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                (&D_sc02_011_801EB43C)[i] = (&D_sc02_011_801EB430)[i];
            }
        }
        if (arg0->work108 >= 0xD) {
            i = 2;
        } else {
            i = 8;
        }
        arg0->model->rot.vy += TurnStepToward((u8 *)arg0 + 4, &D_sc02_011_801EB43C, arg0->model->rot.vy, i);
        DayNightNpcSetVelocity(arg0, (s16)(-3 - arg0->work104), 0x50);
        if (arg0->work104 != 0) {
            SpawnEffect(2, arg0, 0, 0, 0, 2, 0);
        }
        arg0->work108 = 0;
        arg0->state++;
    } else if (arg0->work102 != 0) {
        arg0->model->rot.vy += TurnStepToTarget(arg0, arg0->work102);
    }
}

void DayNightNpcWalk(DayNightNpcActor *a) {
    s32 pad[4];
    s16 f;
    s16 go;
    s32 t;
    s32 k;
    s16 v;
    s32 *p;

    go = 0;
    f = MoveOnGround(a);
    if ((f & 0x6000) != 0x2000) {
        RestorePrevPos(a);
        DayNightNpcWallSlide(a);
        if (a->timer >= 9) {
            a->timer -= 8;
        }
    }
    if (f & 0x8000) {
        goto body;
    }
    if ((f & 0x6000) != 0x2000) {
body:
        if (a->work106 == 0) {
            a->work106 = 0x111;
        }
        if (a->timer >= 5) {
            a->timer -= 4;
        }
        a->work108++;
    } else {
        a->work106 = 0;
    }
    if (--a->timer != 0) {
        if (!(a->timer & 3) && DistSq((u8 *)a + 4, &D_sc02_011_801EB43C) < 0x900) {
            a->timer = 1;
        }
        v = a->work106;
        if (v == 0) {
            a->model->rot.vy += TurnStepToward((u8 *)a + 4, &D_sc02_011_801EB43C, a->model->rot.vy, 8);
            DayNightNpcSetVelocity(a, (s16)(-3 - a->work104), 0);
        } else {
            a->model->rot.vy += v;
            DayNightNpcSetVelocity(a, (s16)(-3 - a->work104), 0);
        }
        if (a->work104 != 0) {
            if ((u32)a->index < 11) {
                a->index++;
            }
            if (!(a->timer & 7)) {
                go = 1;
            }
        }
    } else {
        StopMotion(a);
        SetScript(a, &D_sc02_011_80194894);
        a->timer = 0x14 - a->work104 * 2;
        if (DistSqToPlayer(a) < 0x24000) {
            a->work102 = 10 - a->work104;
        } else {
            a->work102 = 0;
        }
        if (a->work104 != 0) {
            a->work104 -= 4;
            if (a->work104 < 0) {
                a->work104 = 0;
            }
        }
        a->state = 1;
    }
    if (a->unkFC != 0) {
        if (GetPlayerAction() != 0) {
            p = &D_sc02_011_80194AFC;
            a->work10A = 0;
            *p = (u16)a->origin[0] | (a->origin[2] << 16);
            StartEventKeepPlayer(a, p - 7, p);
            a->animTimer = 0;
            a->timer = 0x14;
            StopMotion(a);
            a->state = 3;
        }
        return;
    }
    if (a->hitCode != 0) {
        a->model->rot.vy = a->hitAngle;
        DayNightNpcSetVelocity(a, -15, 0);
        DayNightNpcPickFleePoint(a);
        a->hitCode = 0;
        a->work104 = 10;
        go = 1;
    } else {
        t = DistSqToPlayer(a);
        if (t < 0x10000) {
            k = 0;
            if (t >= 0x4000) {
                k = (TargetInFront(a, 0x500) != 0) * 4;
            } else if (t >= 0x1000) {
                if (TargetInFront(a, 0x680) != 0) {
                    k = 7;
                }
            } else {
                k = 9;
            }
            if (k != 0) {
                DayNightNpcPickFleePoint(a);
                if (a->work104 == 0) {
                    a->model->rot.vy = HeadingToTarget(a) - 0x800;
                    go = 1;
                }
                a->work104 = k;
                DayNightNpcSetVelocity(a, -7 - k, 0);
            }
        }
    }
    if (go) {
        SpawnEffect(2, a, 0, 0, 0, 2, 0);
    }
}

void DayNightNpcRunOff(DayNightNpcActor *arg0) {
    s32 f;

    IsEventDone(arg0);
    if (arg0->work108 < 0x10) {
        if (arg0->workFE != 0) {
            f = MoveOnGround(arg0);
        } else {
            f = MoveCollidePassable(arg0);
        }
        if (f & 0x8000) {
            arg0->work108++;
        }
        if (f & 0x2000) {
            arg0->workFE = 1;
        } else {
            arg0->workFE = 0;
        }
    } else {
        MoveObject(arg0);
    }
    if (!(arg0->timer & 7)) {
        SpawnEffect(2, arg0, 0, 0, 0, 2, 0);
    }
    if (!(arg0->timer & 0xF)) {
        PlaySoundId(0x828, 0);
    }
    if (--arg0->timer == -1 || IsOnScreen(arg0, 0x8000A8) == 0) {
        arg0->work10A = 1;
        StopMotion(arg0);
        SetScript(arg0, &D_sc02_011_80194894);
        arg0->work104 = 0;
        arg0->work102 = 0xA;
        arg0->model->unk04 |= 0x80000000;
        FreeShadow(arg0->ext0);
        arg0->timer = 0x14;
        arg0->state = 6;
    }
}

void DayNightNpcMain(DayNightNpcActor *arg0) {
    D_sc02_011_80194B68[arg0->state]();
}

void DayNightNpcSetVelocity(DayNightNpcActor *arg0, s32 arg1, s32 arg2) {
    s32 w;

    AngleToVec2(&w, arg0->model->rot.vy, (s16)arg1 << 4);
    arg0->vel[0].w = (s16)w << 12;
    arg0->vel[2].w = (w >> 16) << 12;
    if ((s16)arg2 != 0) {
        arg0->timer = (s16)arg2;
    }
}

void DayNightNpcPickFleePoint(DayNightNpcActor *arg0) {
    s32 a;
    s32 i;
    s32 r;
    s32 x;
    s32 z;
    s32 pad[2];
    a = (HeadingTo(&g_PlayerPosX, &D_sc02_011_801EB430) >> 7) & 0x18;
    i = D_sc02_011_80194A94[a | ((HeadingTo((u8 *)arg0 + 4, &D_sc02_011_801EB430) >> 9) & 7)];
    r = rand();
    x = arg0->origin[0] + D_sc02_011_80194AB4[i].x - 0x100;
    D_sc02_011_801EB43C = (x + ((r & 0x7F) << 2)) << 16;
    z = AF(arg0, s16, 0x8C) + D_sc02_011_80194AB4[i].y - 0x100;
    D_sc02_011_801EB444 = (z + ((u32)(r & 0x7F00) >> 6)) << 16;
}


typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;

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
extern s16 g_WallNormal;
extern s16 D_801152B4;
extern s32 TraceMap();

void DayNightNpcWallSlide(DayNightNpcActor *o) {
    SV8 a;
    SV8 b;
    WMtx m;
    s32 e;
    s32 v;
    s32 d;
    s16 r;

    a.x = o->pos[0].h.i + o->vel[0].h.i;
    a.y = o->pos[1].h.i + 8;
    a.z = o->pos[2].h.i + o->vel[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i + 8;
    b.z = o->pos[2].h.i;
    if (TraceMap(1, &a, &b) & 0xC000) {
        e = ratan2(g_WallNormal, D_801152B4) & 0xFFF;

        v = ratan2(o->vel[0].w, o->vel[2].w) & 0xFFF;
        d = v - e;
        d <<= 16;
        if (d < 0) {
            v += 0x480;
            r = e - v;
        } else {
            v -= 0x480;
            r = e - v;
        }

        a.x = o->pos[0].h.i;
        a.y = o->pos[1].h.i;
        a.z = o->pos[2].h.i;
        m = GsIDMATRIX;
        RotMatrixY(r, &m);

        b.x = o->vel[0].h.i;
        b.y = o->vel[1].h.i;
        b.z = o->vel[2].h.i;
        ApplyMatrixSV(&m, &b, &b);

        b.x = o->pos[0].h.i + (b.x >> 1);
        b.y = o->pos[1].h.i + (b.y >> 1);
        d = b.z >> 1;
        b.z = o->pos[2].h.i + d;

        if (CollidePath(&a, &b, 0) & 0x2000) {
            o->pos[0].h.i = b.x;
            o->pos[1].h.i = b.y;
            o->pos[2].h.i = b.z;
        }
    }
}

void DayNightNpcHeldWait(DayNightNpcActor *arg0) {
    s32 v[4];
    StageActor *p;
    u16 temp_v0;

    IsEventDone(arg0);
    temp_v0 = arg0->hitCode;
    if ((temp_v0 == 9) | (temp_v0 == 0x11)) {
        p = (u8 *) SpawnActorArg(0x30, 2, arg0);
        if (p != 0) {
            p->pos[1].h.i -= 0x20;
            p->vel[1].h.i -= 0x10;
            PlaySoundId(0x829, 0);
            arg0->hitCode = 0;
            SetScript(arg0, (s32) &D_sc02_011_80194984);
            v[0] = 0;
            v[1] = 0xFFF20000;
            v[2] = 0x70000;
            SetLocalVelocity(arg0, v);
            arg0->accel[1] = 0x10000;
            arg0->timer = 0x40;
            arg0->work108 = 0;
            arg0->state = 4;
        }
    }
}

void DayNightNpcJump(DayNightNpcActor *arg0, s32 arg1) {
    s32 v[4];
    s32 temp_v0;
    ModelObj *temp_v1;

    IsEventDone(arg0, arg1);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if ((temp_v0 == -1) || (MoveCollide(arg0) & 0x2000)) {
        SpawnEffect(2, arg0, 0, 0, 0, 0, 0);
        SetScript(arg0, (s32) &D_sc02_011_8019491C);
        temp_v1 = arg0->model;
        temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0xB00);
        v[0] = 0;
        v[1] = 0;
        v[2] = -0xC0000;
        UpdateModelZYX(arg0);
        SetLocalVelocity(arg0, v);
        arg0->workFE = 1;
        arg0->timer = 0x40;
        arg0->state = 5;
    }
}

void DayNightNpcCaught(DayNightNpcActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        SetFlag((s32) D_sc02_011_80194B58[arg0->param], 1);
        FreeActor(arg0);
    }
}

void DayNightNpcDayIdle(DayNightNpcActor *arg0) {
    s32 temp_v0;
    u8 *g = &g_Status;

    if ((arg0->work100 == 0) && (arg0->hitCode != 0)) {
        StartEvent((s32) arg0, (s32) &D_sc02_011_80194B38);
        arg0->work100 = 1;
        arg0->state = 8;
        return;
    }
    if (((u32) (AF(g, u16, 0x1A) - 0x12C) >= 0x3FCU) && (IsOnScreen((s32) arg0, 0x9000B8) == 0)) {
        if (SpawnActorArg(0x1F8, (s32) arg0->param, (s32) arg0) != 0) {
            FreeShadow(arg0->ext0);
            FreeActor((s32) arg0);
            goto block_7;
        }
    } else {
block_7:
        if (arg0->hitCode != 0) {
            temp_v0 = arg0->timer + 1;
            arg0->timer = temp_v0;
            if (temp_v0 >= 0x10) {
                arg0->hitCode = 0U;
                arg0->timer = 0;
            }
        }
    }
}

void DayNightNpcDayEventEnd(DayNightNpcActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        arg0->state = 7;
    }
}

s32 StartSealedObjectAction_1()
{
    return SetActionHandler((s32) SealedObjectActionMain_1);
}

void SealedObjectActionMain_1(Player *arg0) {
    D_sc02_011_80194B8C[arg0->phase]();
}

void SealedObjectActionStep_1_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    SealedObjectActionStep_1_1(arg0);
}

s32 SealedObjectActionStep_1_1(Player *arg0) {
    s32 var_v0;

    var_v0 = SealedObjectLoadSound_3();
    if (var_v0 != 0) {
        NextPhase(arg0);
        var_v0 = ClearActionHandler(arg0);
    }
    return var_v0;
}

void SealedObjectActionIdle_1(void) {
}

s32 StartSealedObjectAction_2()
{
    return SetActionHandler((s32) SealedObjectActionMain_2);
}

void SealedObjectActionMain_2(Player *arg0) {
    D_sc02_011_80194B98[arg0->phase]();
}

void SealedObjectActionStep_2_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    SealedObjectActionStep_2_1(arg0);
}

s32 SealedObjectActionStep_2_1(Player *arg0) {
    s32 var_v0;

    var_v0 = SealedObjectLoadSound_2();
    if (var_v0 != 0) {
        NextPhase(arg0);
        var_v0 = ClearActionHandler(arg0);
    }
    return var_v0;
}

void SealedObjectActionIdle_2(void) {
}

void SpawnEffect_2B(u8 *arg0, s32 arg1, s32 arg2) {
    SpawnEffect(0x2B, (s32) arg0, (s32) AF(arg0, s16, 6), (s32) AF(arg0, s16, 0xA), /* extra? */ (s32) AF(arg0, s16, 0xE), /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetRayFxMain(Effect *arg0) {
    D_sc02_011_80194C58[arg0->state]();
}

void ScrollGetRayFxInit(Effect *arg0) {
    u8 unused[0x28];

    arg0->pos[2].h.i += 0x10;
    arg0->state++;
}

void ScrollGetRayFxStep_1(Effect *arg0) {
    ScrollGetRayFxDraw(arg0);
}

void ScrollGetRayFxStep_2(void) {
}

void ScrollGetRayFxDraw(Effect *arg0) {
    SV pos;
    SV z;
    SV a;
    SV b;
    SV t;
    s32 i;
    s32 j;

    arg0->vel[0].h.frac = (s32)arg0->arg1;
    PosToSVec((u8 *)arg0 + 4, &pos);
    for (i = 0; i < 4; i++) {
        z.vx = 0;
        z.vy = 0;
        z.vz = 0;
        a = z;
        b = z;
        for (j = 0; j < 4; j++) {
            t = D_sc02_011_80194C6C[j];
            arg0->vel[0].h.i = j + i;
            ScrollGetRayFxDrawSegment(arg0, &pos, &z, &a, &b, &t, (u8 *)arg0 + 0x10);
        }
    }
}

void ScrollGetRayFxDrawSegment(Effect *arg0, SV8 *arg1, SV8 *arg2, SV8 *arg3, SV8 *arg4, SV8 *arg5,
                            s16 *arg6) {
    SMtx m;
    SV8 *p2;
    SV8 *p3;
    SV8 *d;

    SetIdentityRot(&m);
    RotMatrixZ(*arg6, &m);
    m.t[0] = arg1->x;
    m.t[1] = arg1->y;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    d = D_sc02_011_801EB4C8;
    if (arg0->vel[0].h.i == 0) {
        D_sc02_011_801EB4F8 = 0x50000000;
        D_sc02_011_801EB4E8 = D_sc02_011_80194BA4[arg0->arg0];
        D_sc02_011_801EB4EC = D_sc02_011_80194BA4[arg0->arg0];
        D_sc02_011_801EB4F0.r = 0;
        D_sc02_011_801EB4F0.g = 0;
        D_sc02_011_801EB4F0.b = 0;
        D_sc02_011_801EB4F4.r = 0;
        D_sc02_011_801EB4F4.g = 0;
        D_sc02_011_801EB4F4.b = 0;
    }
    arg5->x += arg2->x;
    arg5->y += arg2->y;
    {
        s32 r = ((u16 *)arg5)[3] & rand();
        if ((u16)arg0->vel[0].h.i & 1) {
            arg5->x += r;
        } else {
            arg5->x -= r;
        }
    }
    arg5->y += (rand() & 0x1F) - 0x10;
    gte_ldv0(arg2);
    gte_rtv0tr();
    gte_stsv(d);
    gte_ldv0(arg5);
    gte_rtv0tr();
    gte_stsv(&d[1]);
    gte_ldv0(arg3);
    gte_rtv0tr();
    p2 = &d[2];
    gte_stsv(p2);
    *arg3 = *arg5;
    arg3->x -= ((u16 *)arg5)[3] & rand();
    gte_ldv0(arg3);
    gte_rtv0tr();
    p3 = &d[3];
    gte_stsv(p3);
    d->z = arg1->z;
    DrawPrimG4Screen(d);
    gte_ldv0(arg4);
    gte_rtv0tr();
    gte_stsv(p2);
    *arg4 = *arg5;
    arg4->x += ((u16 *)arg5)[3] & rand();
    gte_ldv0(arg4);
    gte_rtv0tr();
    gte_stsv(p3);
    d->z = arg1->z;
    DrawPrimG4Screen(d);
    *arg2 = *arg5;
}

void SpawnEffect_2C(Player *arg0, s16 arg1, s32 arg2) {
    SpawnEffect(0x2C, arg0, 0, arg1, 0, arg2, 0);
}

void ScrollGetFxMain(Effect *arg0) {
    D_sc02_011_80194C98[arg0->state]();
}

void ScrollGetFxInit(Effect *arg0) {
    WMtx m;
    SV v;
    s32 temp_s0;
    ModelObj *temp_v0;
    void *temp_s1;

    temp_s0 = (s32)arg0->owner;
    temp_v0 = AllocSprite16To3E();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        temp_s1 = (u8 *)arg0 + 4;
        ObjLocalToWorld16(temp_s0, (s32) temp_s1);
        temp_v0->rot.vx = GetCameraPitch();
        temp_v0->rot.vy = GetCameraHeading();
        RotMatrix((u8 *)temp_v0 + 0x10, &m);
        ApplyMatrixSV(&m, (s32) &D_sc02_011_80194CB0, &v);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + v.vx);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + v.vy);
        arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + v.vz);
        PosToSVec((s32) temp_s1, &v);
        ProjectPointOtz(&v, &v);
        SVecToPos(&v, (s32) temp_s1);
        InitSpriteKind1(temp_v0, (s32) &D_sc02_011_80194C8C, 0x280, 0x100);
        AF(temp_v0, u8, 0x27) = 0x80;
        temp_v0->flags = (u16)arg0->pos[2].h.i;
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        arg0->vel[0].w = 0;
        SpawnEffect_2D((s32) arg0, arg0->arg0, 0x8F);
        PlaySe((u16) D_sc02_011_80194BF4[arg0->arg0]);
        arg0->state = (u16) (arg0->state + 1);
        return;
    }
    FreeEffect((s32) arg0);
}

void ScrollGetFxStep_1(Effect *arg0) {
    ModelObj *p = arg0->model;
    s16 t;
    u8 unused[8];

    if (arg0->timer & 1) {
        p->unk04 |= 0x80000000;
    } else {
        p->unk04 &= 0x7FFFFFFF;
    }
    arg0->timer++;
    arg0->vel[0].w += 0x6C000;
    t = (u16)p->scale.vy + (u16)arg0->vel[0].h.i;
    p->scale.vy = t;
    p->scale.vx = t;
    if (t > 0x1000) {
        p->scale.vy = 0x1000;
        p->scale.vx = 0x1000;
        SetObjTimer(arg0, 0);
        SpawnEffect_2F((s32) arg0, arg0->arg0, 0);
        SetObjTimer(arg0, 0);
        arg0->state++;
    }
}

void ScrollGetFxStep_2(Effect *arg0) {
    s32 t;
    s32 v;
    ModelObj *s2;
    u8 *p;

    t = arg0->timer;
    s2 = arg0->model;
    if (t < 0x100) {
        if (!(t & 0xF)) {
            SpawnEffect_2D((s32) arg0, arg0->arg0, 0xF);
            v = arg0->timer;
            if (!(v & 0xF)) {
                v = v << 15;
                SpawnEffect_2E((s32) arg0, arg0->arg0, v);
                SpawnEffect_2E((s32) arg0, arg0->arg0, v | 1);
                SpawnEffect_2E((s32) arg0, arg0->arg0, v | 2);
                SpawnEffect_2E((s32) arg0, arg0->arg0, v | 3);
                SpawnEffect_2E((s32) arg0, arg0->arg0, v | 4);
                SpawnEffect_2E((s32) arg0, arg0->arg0, v | 5);
                SpawnEffect_2E((s32) arg0, arg0->arg0, v | 6);
                SpawnEffect_2E((s32) arg0, arg0->arg0, v | 7);
            }
        }
        if (arg0->timer & 1) {
            s2->unk04 |= 0x80000000;
        } else {
            s2->unk04 &= 0x7FFFFFFF;
        }
        arg0->timer++;
        return;
    }
    for (p = (u8 *) &g_Effects; p < (u8 *) &g_Effects + 0xA50; p += 0x58) {
        if (*(u16 *) p == 0x2E) {
            FreeEffect(p);
        }
    }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0x1C7); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0x38E); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0x555); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0x71C); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0x8E3); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0xAAA); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0xC71); }
    { s32 k = arg0->arg0; SpawnEffect(0x2B, arg0, arg0->pos[0].h.i, arg0->pos[1].h.i, arg0->pos[2].h.i, k, 0xE38); }
    SetObjTimer(arg0, 0x20);
    PlaySe(D_sc02_011_80194C08[arg0->arg0][0]);
    arg0->state++;
}

void ScrollGetFxStep_3(Effect *arg0) {
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    if (arg0->timer & 1) {
        temp_a0->unk04 |= 0x80000000;
    } else {
        temp_a0->unk04 &= 0x7FFFFFFF;
    }
    if (TickObjTimer((s32) arg0) != 0) {
        ScrollGetFxOpenMessage();
        arg0->state++;
    }
}

void ScrollGetFxStep_4(Effect *arg0) {
    ModelObj *p = arg0->model;
    if (arg0->timer & 1) {
        p->unk04 |= 0x80000000;
    } else {
        p->unk04 &= 0x7FFFFFFF;
    }
    arg0->unk24[0] = 3;
    arg0->timer++;
}

void ScrollGetFxStep_5(Effect *arg0) {
    ModelObj *p;
    s16 t;
    s16 s;
    s16 c;

    p = arg0->model;
    if (arg0->timer & 1) {
        p->unk04 |= 0x80000000;
    } else {
        p->unk04 &= 0x7FFFFFFF;
    }
    t = ((u16)p->rot.vy + 0x80) & 0xFFF;
    p->rot.vy = t;
    if (t == 0 || t == 0x800) {
        c = arg0->unk24[0];
        if (c != 0) {
            arg0->unk24[0] = c - 1;
        }
    }
    s = (u16)p->scale.vy - 0x40;
    p->scale.vy = s;
    p->scale.vx = s;
    if (s < 0) {
        SpawnEffect_2D((s32) arg0, arg0->arg0, 0x8F);
        PlaySe((u16) D_sc02_011_80194C1C[arg0->arg0]);
        FreeEffect((s32) arg0);
    }
    arg0->timer = arg0->timer + 1;
}

s32 SpawnEffect_2D(Effect *arg0, s32 arg1, s32 arg2) {
    return SpawnEffect(0x2D, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetFlashFxMain(Effect *arg0) {
    D_sc02_011_80194CB8[arg0->state]();
}

void ScrollGetFlashFxInit(Effect *arg0) {
    u8 unused[0x28];
    ModelObj *o;
    s32 v;

    o = AllocSprite16To3E();
    arg0->model = o;
    if (o != 0) {
        InitSpriteKind4(o, &D_sc02_011_801EB448);
        o->unk04 |= 0x50000000;
        SetShapeCircle(&D_sc02_011_801EB448, 0x50);
        arg0->vel[0].w = 0;
        if ((s32)arg0->arg1 & 0x80) {
            *(s32 *) &D_sc02_011_801EB448 = 0xFFFFFF;
            o->scale.vy = 0x80;
            o->scale.vx = 0x80;
            arg0->vel[1].w = 0x80;
        } else {
            D_sc02_011_801EB448 = D_sc02_011_80194BB8[arg0->arg0];
            arg0->vel[1].w = 0x20;
        }
        D_sc02_011_801EB44C = 0;
        D_sc02_011_801EB44D = 0;
        D_sc02_011_801EB44E = 0;
        AF(arg0, s32, 0x30) &= 0x7F;
        o->flags = arg0->pos[2].h.i + 0x10;
        arg0->state++;
        return;
    }
    FreeEffect(arg0);
}

void ScrollGetFlashFxStep_1(Effect *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    u16 temp_v0;
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    AF(&D_sc02_011_801EB448, u8, 0) = EaseValueFrac((s32) AF(&D_sc02_011_801EB448, u8, 0), 0, 0xA, 1);
    AF(&D_sc02_011_801EB448, u8, 1) = EaseValueFrac((s32) AF(&D_sc02_011_801EB448, u8, 1), 0, 0xA, 1);
    AF(&D_sc02_011_801EB448, u8, 2) = EaseValueFrac((s32) AF(&D_sc02_011_801EB448, u8, 2), 0, 0xA, 1);
    temp_v1 = arg0->vel[0].w + arg0->vel[1].w;
    arg0->vel[0].w = temp_v1;
    temp_v0 = (u16)temp_s1->scale.vy + temp_v1;
    temp_s1->scale.vy = temp_v0;
    temp_s1->scale.vx = temp_v0;
    temp_v1_2 = (s32)arg0->arg1;
    arg0->arg1 = (s32) (temp_v1_2 - 1);
    if (temp_v1_2 == 0) {
        FreeEffect((s32) arg0);
    }
}

s32 SpawnEffect_2E(Effect *arg0, s32 arg1, s32 arg2) {
    return SpawnEffect(0x2E, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetBeamFxMain(Effect *arg0) {
    D_sc02_011_80194CC8[arg0->state]();
}

void ScrollGetBeamFxInit(Effect *arg0) {
    u8 unused[8];
    s32 r;

    r = rand();
    arg0->vel[0].h.frac = 0x200;
    arg0->vel[0].h.i = 0x200;
    arg0->vel[2].w = 0;
    arg0->vel[1].w = 0;
    arg0->unk24[0] = (r & 0x1FF) + (AF(arg0, u8, 0x30) << 9);
    arg0->arg1 >>= 8;
    SetObjTimer(arg0, rand() & 7);
    arg0->state++;
}

void ScrollGetBeamFxStep_1(Effect *arg0) {
    if (TickObjTimer(arg0) != 0) {
        SetObjTimer(arg0, 8);
        arg0->unk28 = 0x20;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void ScrollGetBeamFxStep_2(Effect *arg0) {
    SV a;
    SV b;
    s32 d;
    s32 t;

    if (arg0->unk28 != 0) {
        if (--arg0->unk28 == 0) {
            PlaySe((u16) D_sc02_011_80194C30[arg0->arg0]);
        }
    }
    t = (s32)arg0->arg1 + 0x6000;
    d = t;
    arg0->vel[1].w += t;
    arg0->vel[0].h.frac -= arg0->vel[1].h.i;
    if ((s16)arg0->vel[0].h.frac < 0) {
        arg0->vel[0].h.frac = 0;
    }
    if (TickObjTimer(arg0) != 0) {
        arg0->vel[2].w += d;
        arg0->vel[0].h.i -= arg0->vel[2].h.i;
        if (arg0->vel[0].h.i < 0) {
            arg0->vel[0].h.i = 0;
        }
    }
    a.vx = 0;
    a.vy = (s16)arg0->vel[0].h.frac;
    a.vz = 1;
    b.vx = 0;
    b.vy = arg0->vel[0].h.i;
    b.vz = 1;
    ScrollGetBeamFxDraw(arg0, &a, &b, arg0->unk24[0]);
    if (arg0->vel[0].w == 0) {
        FreeEffect(arg0);
    }
}

void ScrollGetBeamFxDraw(Effect *arg0, SV *a, SV *b, s32 ang) {
    WMtx m;
    SV4 *q;

    D_sc02_011_801EB4F8 = 0x50000000;
    D_sc02_011_801EB4E8 = D_sc02_011_80194BCC[arg0->arg0];
    D_sc02_011_801EB4EC = D_sc02_011_80194BE0[arg0->arg0];
    D_sc02_011_801EB4F0 = D_sc02_011_80194BCC[arg0->arg0];
    D_sc02_011_801EB4F4 = D_sc02_011_80194BE0[arg0->arg0];
    SetIdentityRot(&m);
    RotMatrixZ((s16) ang, &m);
    m.t[0] = arg0->pos[0].h.i;
    m.t[1] = arg0->pos[1].h.i;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    q = D_sc02_011_801EB4C8;
    gte_ldv0(a);
    gte_rtv0tr();
    gte_stsv(q);
    gte_ldv0(b);
    gte_rtv0tr();
    gte_stsv(q + 1);
    a->vx -= 2;
    gte_ldv0(a);
    gte_rtv0tr();
    gte_stsv(q + 2);
    b->vx -= 2;
    gte_ldv0(b);
    gte_rtv0tr();
    gte_stsv(q + 3);
    D_sc02_011_801EB4CC = arg0->pos[2].h.i;
    DrawPrimG4Screen(q);
    a->vx += 4;
    gte_ldv0(a);
    gte_rtv0tr();
    gte_stsv(q + 2);
    b->vx += 4;
    gte_ldv0(b);
    gte_rtv0tr();
    gte_stsv(q + 3);
    D_sc02_011_801EB4CC = arg0->pos[2].h.i;
    DrawPrimG4Screen(q);
}

s32 SpawnEffect_2F(Effect *arg0, s32 arg1, s32 arg2) {
    return SpawnEffect(0x2F, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetWhiteOutFxMain(Effect *arg0) {
    D_sc02_011_80194CD4[arg0->state]();
}

void ScrollGetWhiteOutFxInit(Effect *arg0) {
    s32 pad[10];
    ModelObj *temp_v0;

    temp_v0 = AllocSprite16To3E();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitSpriteKind4(temp_v0, D_sc02_011_801EB488);
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        SetShapeCircle(D_sc02_011_801EB488, 0x100);
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        arg0->vel[0].w = 0x80;
        temp_v0->flags = 0x10;
        D_sc02_011_801EB488[0] = 0xFF;
        D_sc02_011_801EB489 = 0xFF;
        D_sc02_011_801EB48A = 0xFF;
        D_sc02_011_801EB48C = 0;
        D_sc02_011_801EB48D = 0;
        D_sc02_011_801EB48E = 0;
        SetObjTimer((s32) arg0, 0xC0);
        arg0->state = (u16) (arg0->state + 1);
        return;
    }
    FreeEffect((s32) arg0);
}

void ScrollGetWhiteOutFxStep_1(Effect *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_v0;
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    temp_v0 = arg0->vel[0].w + (rsin((arg0->timer & 0x3F) << 6, arg1, arg2, arg3) / 128);
    temp_s1->scale.vy = temp_v0;
    temp_s1->scale.vx = temp_v0;
    if (TickObjTimer((s32) arg0) != 0) {
        SetObjTimer((s32) arg0, 0x40);
        PlaySe((*(u16 *)&D_sc02_011_80194C44[arg0->arg0]));
        arg0->state = (u16) (arg0->state + 1);
    }
}

void ScrollGetWhiteOutFxStep_2(Effect *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_v0;
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    temp_v0 = arg0->vel[0].w + (rsin((arg0->timer & 0x3F) << 6, arg1, arg2, arg3) / 128);
    temp_s1->scale.vy = temp_v0;
    temp_s1->scale.vx = temp_v0;
    arg0->vel[0].w = (s32) (arg0->vel[0].w + 0x20);
    if (TickObjTimer((s32) arg0) != 0) {
        arg0->state = (u16) (arg0->state + 1);
    }
}

void ScrollGetWhiteOutFxStep_3(Effect *arg0) {
    s16 temp_v0;
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_v0 = (u16)temp_a1->scale.vy + 0x200;
    temp_a1->scale.vy = (u16) temp_v0;
    temp_a1->scale.vx = temp_v0;
    if (temp_v0 >= 0x1001) {
        (*(u8 *)&D_sc02_011_801EB48C) = 0xFF;
        (*(u8 *)&D_sc02_011_801EB48D) = 0xFF;
        (*(u8 *)&D_sc02_011_801EB48E) = 0xFF;
        temp_a1->scale.vy = 0x1000U;
        temp_a1->scale.vx = 0x1000;
        arg0->state = (u16) (AF(arg0, u16, 2) + 1);
    }
}

void ScrollGetWhiteOutFxStep_4(Effect *arg0) {
    typedef struct { u8 r, g, b, cd; } Col;
    Col *c = (Col *)D_sc02_011_801EB488;

    c->r = EaseValueFrac(c->r, 0, 0xA, 1);
    c->b = c->r;
    c->g = c->r;
    c[1] = c[0];
    c[2] = c[0];
    c[3] = c[0];
    if (c->r == 0) {
        FreeEffect(arg0);
    }
}

void ScrollGetFxAdvance(s32 arg0) {
    u8 *p;

    for (p = (u8 *) &g_Effects; p < (u8 *) &g_Effects + 0xA50; p += 0x58) {
        if (*(u16 *) p == 0x2B) {
            FreeEffect(p);
        }
        if (*(u16 *) p == 0x2C) {
            (*(u16 *) (p + 2))++;
        }
    }
    PlaySePositional(4, D_sc02_011_80194C08[arg0][0]);
}

void StartItemGet(s16 arg0, B8 *arg1, s32 arg2) {
    *(B8 *)&D_80126B30 = *arg1;
    D_80126B3A = arg0;
    D_8012750C = arg2;
    SetActionHandler((s32) ScrollGetActionMain);
    D_8011F9C8 = 0;
}

void ScrollGetActionMain(Player *arg0) {
    D_sc02_011_80194E58[arg0->phase]();
}

void ScrollGetActionStep_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    ScrollGetActionWalk(arg0);
}

void ScrollGetActionWalk(Player *arg0) {
    if (((s16 *)&D_80126B30)[3] == 0 || StepToward(arg0, &D_80126B30) != 0) {
        NextPhase(arg0);
    }
}

void ScrollGetActionStep_2(Player *arg0) {
    SV_8E8A0 p;

    p.x = AF(g_ActiveCamera, s32, 0x3C);
    p.y = AF(g_ActiveCamera, s32, 0x40);
    p.z = AF(g_ActiveCamera, s32, 0x44);
    if ((s16)ActionHelper_1AB0(arg0, &p) == 0) {
        NextPhase(arg0);
    }
}

void ScrollGetActionStep_3(Player *arg0, s32 arg1) {
    arg0->actionTimer = 1;
    NextPhase((s32) arg0, arg1);
}

void ScrollGetActionStep_4(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->actionTimer - 1;
    arg0->actionTimer = temp_v0;
    if (temp_v0 == -1) {
        EndScene();
        SetPlayerMotion((s32) arg0, (s32) &D_sc02_011_80194CF0);
        HideRoomMesh();
        (*(u8 *)&g_WorkDrawHideMask) = 0xC0;
        DisableBgLayers();
        NextPhase((s32) arg0);
    }
}

void ScrollGetActionStep_5(Player *arg0) {
    s32 var;

    if (arg0->animStatus & 0x8000) {
        switch ((s16)(D_80126B3A - 2)) {
        case 0: var = 0; break;
        case 1: var = 1; break;
        case 2: var = 2; break;
        case 3: var = 3; break;
        case 4: var = 4; break;
        }
        D_80126B3C = var;
        SpawnEffect_2C(arg0, -0x60, var);
        NextPhase(arg0);
    }
}

void ScrollGetActionIdle_6(void) {
}

s32 ScrollGetFxOpenMessage(void) {
    D_80126CF0 = OpenMessage(D_8012750C);
    return NextPhase((s32) &g_Player);
}

void ScrollGetActionStep_7(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        AF(arg0, s32, 0x198) = 0;
        AF(arg0, s32, 0x200) = 0x60;
        ScrollGetFxAdvance((s32) D_80126B3C);
        NextPhase((s32) arg0);
    }
}

void ScrollGetActionStep_8(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->actionTimer - 1;
    arg0->actionTimer = temp_v0;
    if (temp_v0 == -1) {
        SetPlayerMotion((s32) arg0, (s32) &D_sc02_011_80194D94);
        ShowRoomMesh();
        g_WorkDrawHideMask = 0;
        EnableBgLayers();
        NextPhase((s32) arg0);
    }
}

void ScrollGetActionStep_9(Player *arg0) {
    u16 f = arg0->animStatus;

    if (f & 0x4000) {
        PlaySe(0x445);
    } else if (f & 0x8000) {
        BeginScene(arg0);
        switch ((s16)(D_80126B3A - 2)) {
        case 0:
            SetFlag(0x16, 1);
            SetProgress(0x85);
            break;
        case 1:
            SetFlag(0x17, 1);
            break;
        case 2:
            SetFlag(0x18, 1);
            break;
        case 3:
            SetFlag(0x19, 1);
            break;
        case 4:
            SetFlag(0x1A, 1);
            break;
        }
        D_8011F9C8 = 1;
        ClearActionHandler(arg0);
        NextPhase(arg0);
    }
}

void ScrollGetActionIdle_10(void) {
}

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc02_011_80194EB0[arg0->state]();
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
    if (g_WorkStageTick & 1) {
        q.c[0].r = q.c[2].r = q.c[3].r = v >> 1;
    }
    q.code = 0x50000000;
    r.x = AF(o, u16, 6);
    r.y = AF(o, u16, 0xA) - 8;
    r.z = AF(o, u16, 0xE);
    SetMatrixTrans(&r, &m);
    t = D_sc02_011_80194E84;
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
    t = D_sc02_011_80194E84;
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
        t = D_sc02_011_80194E84;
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

void WarpInFxMain(u8 *arg0) {
    D_sc02_011_80194EC4[AF(arg0, u16, 2)]();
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
    D_sc02_011_80194ED8[arg0->state]();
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

extern R34 D_sc02_011_80195834[];
extern u8 D_sc02_011_801958A8;
extern u8 D_sc02_011_801959C8;
extern void InitModelKind3();
extern u8 D_sc02_011_80195CF0[];
extern s32 D_sc02_011_801EB520;
extern u8 D_sc02_011_80195B5C;
extern void WorldToLocal16();
extern void LocalToWorld16();

extern s16 D_sc02_011_801960CC;
extern s16 D_sc02_011_801960CE;
extern s16 D_sc02_011_801960D0;
extern s32 SpawnFlashAtOffset();
extern void Square0();
extern u8 D_sc02_011_801953D8;
extern void TakePlayerControlNoStop();
extern u8 D_sc02_011_801957CC;
extern s32 PursuerShotAim();
extern void FaceHelper();
extern void SetFatalHit();
extern void RequestXaClip();

extern s16 D_sc02_011_801961CE;
extern void TopplingDustBurst();
extern void TopplingDustRing();
extern s32 TurnStep();
extern s32 D_sc02_011_80196098;
extern s32 SoldierRoamEnterPause();
extern void SoldierRoamEnterNotice();

extern void ForceTintRow5();
extern s32 SealedObjectLoadSound();
extern void SealedObjectRelease();
extern s32 SealedObjectSprayProps();
extern SV D_sc02_011_801955F4[];
extern s32 SetPieceBoxEdgesHit();
extern void InitSpriteKind2();
extern void SealedObjectPlaceSprite();
extern u8 D_sc02_011_801E5340;
extern u8 D_sc02_011_8019595C;
extern u8 D_sc02_011_80195968;
extern u8 D_sc02_011_801959B8;
extern u8 D_sc02_011_80195998;

extern u8 D_sc02_011_80195FF0;
extern u8 D_sc02_011_80196058;
extern void SnapToGround();
extern void StageRotMatrix();
extern u8 D_sc02_011_801960A0;
extern u8 D_sc02_011_801D3F84;
extern void SoldierRoamThrow();

extern void CopyPropVel();
extern s16 g_PlayerHitDamage;
extern u8 D_sc02_011_80195D30;
extern s32 GatedStreamHitTest();
extern void GatedStreamStopSound();
extern u32 g_WorldOtTable[2][0x1000];
extern void ToggleModel();
extern void CancelStreamLoad();
extern u8 D_sc02_011_80195138;
extern u8 D_sc02_011_8019514C;
extern u8 D_sc02_011_801F4654;

extern SV8 D_sc02_011_801E9DA8;
extern s16 D_sc02_011_80195058[];
extern s32 GetObjPadPressed();
extern s32 SVecDist();
extern void RotateSVecY();
extern void RoomCameraOrbitYaw();


extern s32 ActorSegmentHitsPlayer();


extern u32 D_sc02_011_801EB568;
extern u16 D_sc02_011_801EB56C[];
extern u16 D_sc02_011_801EB5AC[];
extern u16 D_sc02_011_8019611C[];
extern u16 D_sc02_011_8019615C[];
extern u8 D_sc02_011_8019617C;
extern void QueueImage();


extern void SaveCamera();
extern void StartCameraBlend();
extern s32 D_801269E4;

extern s32 D_sc02_011_801DF820[];
extern s32 D_sc02_011_801DF82C[];
extern SV8 D_sc02_011_801DF844;

extern B8 D_sc02_011_801E9E34;
void RiderOffsetPoint_112(StageActor *arg0, SV8 *arg1);

extern u8 D_sc02_011_80195910;

extern s32 WalkToPoint();
extern s32 g_SoundLoadTable;
extern u8 *g_SoundLoadTableBuf;
extern u8 g_SoundLoadBuf[];
extern u8 D_800AEF98;
extern s32 RequestLoad();
extern u8 D_800AEFA8;
extern u8 D_800AEFA0;
extern s32 D_sc02_011_801E8C34;
s32 SlideBlockStepCarry(StageActor *o);
extern s32 PlaySoundByPlayerDist();

extern u8 D_sc02_011_801E9DA0;
extern s32 StepToward();
void TriggerMusicStarter(void);
extern void NextPlayerActionHandler();
extern void InitNullModel();

extern u8 D_sc02_011_801957EC;
s32 SoldierSetState5(StageActor *arg0);
extern s16 D_801274E8;
extern s16 g_CameraVarA0;
extern SV8 D_sc02_011_80195FC8[];
extern s32 PosSVecDistSq();

extern s16 D_sc02_011_801958F0[];
extern void TriggerBoxStartEvent();
extern S12 D_sc02_011_801950E4[];
extern u8 D_sc02_011_801957DC;

s32 BreakBaseEnterIdle(StageActor *arg0);
extern void BlendCameraFramesThen();
extern void RoomCameraEnterMode_2();
extern void ShowModel();
extern s32 FindActorByKindArg();
extern s32 g_CameraDist;
extern s16 g_CameraAngle;
extern s16 D_80126962;
extern s16 D_80126972;
extern s16 D_80126974;
extern s16 D_801274EA;
extern s16 D_801274EC;


extern s32 ReadGeomScreen();
extern void GsGetLs();
extern void GsSetLsMatrix();

void DrawRoomMeshH(u8 *obj) {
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
    s16 zl, zh;
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl;
    s32 a, b;
    s32 type;
    u8 *d;
    u8 *d3;
    u32 *t;

    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[g_WorkFrame[0]];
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
        zl = c->z;
        zh = c->z >> 16;
        box[0].x = xl; box[0].y = yl;
        box[1].x = xh; box[1].y = yl;
        box[2].x = xl; box[2].y = yl;
        box[3].x = xh; box[3].y = yl;
        box[4].x = xl; box[4].y = yh;
        box[5].x = xh; box[5].y = yh;
        box[6].x = xl; box[6].y = yh;
        box[7].x = xh; box[7].y = yh;
        box[0].z = zl;
        box[1].z = zl;
        box[4].z = zl;
        box[5].z = zl;
        box[2].z = zh;
        box[3].z = zh;
        box[6].z = zh;
        box[7].z = zh;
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
        if ((s16)h < -110 || (s16)l > 110) continue;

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
            case 6:
            case 7:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m;
                gte_stsxy3_ft3(pk);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = AF(pk, s16, 8); p1 = AF(pk, s16, 0x10);
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = AF(pk, s16, 0x18);
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = AF(pk, s16, 0xA); q1 = AF(pk, s16, 0x12);
                if (q0 > q1) { yh = q0; yl = q1; } else { do { yl = q0; } while (0); yh = q1; } /* MATCH-TRICK: extra loop depth on one yl ref wins the a2/a3 priority tie */
                q2 = AF(pk, s16, 0x1A);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -110 || yl > 110) continue;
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
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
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
                if (yh < -110 || yl > 110) continue;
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
    D_sc02_011_80194FA4[arg0->unk15]();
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
    D_sc02_011_80194FAC[arg0->unk15]();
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
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void MapChangeFadeStep(void) {
    func_800D1EBC();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc02_011_80194FB8[arg0->unk15]();
}

s32 RoomExitStep_2_1(SceneTask *arg0) {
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

void RoomEntryTask_2(SceneTask *arg0) {
    D_sc02_011_80194FC4[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_2_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void StartRoomEntryAction_1(void) {
    StartPlayerActionScript((s32) &D_sc02_011_80194FD4, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc02_011_80194FE0, 0x01000000);
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc02_011_8019501C[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_0(u8 *arg0) {
    AF(arg0, s32 *, 0xB0) = &D_sc02_011_801D659C;
    AF(arg0, s32 *, 0xCC) = &D_sc02_011_801D663C;
    AF(arg0, s16, 0x20C) = 0;
    AF(arg0, s16, 0x20E) = 0;
    AF(arg0, s16, 0x210) = 0;
    BumpSub2Copy((s32) arg0);
}

void RoomEntryActionStep_1(s32 arg0) {
    s16 temp_v0;

    StartRumbleScript((s32) &D_sc02_011_80194FCC);
    SwayPlayer(arg0);
    if (RoomEntryActionWalkToPoint(arg0) != 0) {
        temp_v0 = AF(arg0, s16, 0x210);
        if ((*(s16 *)&D_sc02_011_8019500A[(temp_v0 * 8)]) != 0) {
            AF(arg0, s32 *, 0xB0) = &D_800D6078;
            AF(arg0, s32 *, 0xCC) = &D_800D6118;
            AF(arg0, s16, 0x12E) = 0;
            ClearVarCF();
            PressCross(arg0);
            BumpSub2Copy(arg0);
            return;
        }
        AF(arg0, s16, 0x210) = (s16) (temp_v0 + 1);
        RoomEntryActionWalkToPoint(arg0);
    }
}

void RoomEntryActionStep_2(s32 o) {
    B8 b;

    b = *(B8 *)&D_sc02_011_801E9DA0;
    if (StepToward(o, &b) != 0) {
        TriggerMusicStarter();
        NextPlayerActionHandler(o);
    }
    HoldCross(o);
}

s32 RoomEntryActionWalkToPoint(s32 arg0) {
    return WalkToPointTurning(arg0, (s32) ((AF(arg0, s16, 0x210) * 8) + &D_sc02_011_80195004), 0xA);
}

void SwayPlayer(u8 *arg0) {
    u16 *p = &g_WorkStageTick;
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

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc02_011_80194FF4, 0x01000000);
}

void SetPieceActionMain(u8 *arg0) {
    D_sc02_011_80195030[AF(arg0, u8, 0x216)]();
}

void SetPieceActionWalk(u8 *o) {
    SV8 v;

    v.x = -0xE0;
    v.z = 0x400;
    v.y = AF(o, u16, 0xA);
    if (WalkToPoint(o, &v) != 0) {
        BumpSub2Copy(o);
    }
}

void SetPieceActionStep_1(u8 *o) {
    SV8 v;

    v.x = -0xE0;
    v.z = 0x3D2;
    v.y = AF(o, u16, 0xA);
    if (WalkToPoint(o, &v) != 0) {
        PressCross(o);
        BumpSub2Copy(o);
    }
    SetPieceActionEaseX(o);
}

void SetPieceActionStep_2(s32 arg0) {
    HoldCross(arg0);
    PushStickForward(arg0);
    if (PlayerEvent02(arg0) == 0) {
        BumpSub2Copy(arg0);
    }
    SetPieceActionEaseX(arg0);
}

void SetPieceActionStep_3(s32 arg0) {
    if (PlayerEvent04(arg0) != 0) {
        ClearPlayerActionFlag01();
        AF(arg0, u16, 0xAA) = (u16) (AF(arg0, u16, 0xAA) & 0x4090);
        AF(arg0, u16, 0xAC) = (u16) (AF(arg0, u16, 0xAC) & 0x4090);
        return;
    }
    SetPlayerActionFlag01();
    ClearObjPadInput(arg0);
    BumpSub2Copy(arg0);
}

void SetPieceActionStep_4(s32 arg0) {
    if (PlayerEvent01(arg0) != 0) {
        if (AF(arg0, s16, 0xA) >= -0x1FF) {
            AF(arg0, s32, 0x198) = OpenMessage((s32) &D_sc02_011_80196530);
            BumpSub2Copy(arg0);
        } else {
            AF(arg0, u8, 0x216) = 0;
        }
    } else if (PlayerEvent04(arg0) != 0) {
        AF(arg0, u8, 0x216) = 3;
    }
    SetPieceActionEaseX(arg0);
}

void SetPieceActionStep_5(s32 arg0) {
    if ((PlayerEvent01(arg0) != 0) && (GetMessageAnswer(AF(arg0, s32, 0x198)) != 0)) {
        SetPieceCloseMessage();
        AF(arg0, u8, 0x216) = 0;
    }
}

void SetPieceActionEaseX(s32 arg0) {
    AF(arg0, s16, 6) = EaseValueFrac((s32) AF(arg0, s16, 6), -0xE0, 0xA, 1);
}

s32 SetPieceStartPlayerScript(arg0)
    s32 arg0;
{
    StartPlayerActionScript((s32) &D_sc02_011_80195028, 0x01000000);
    return ClearPlayerActionFlag04((s32) &g_Player);
}

void SetPieceCloseMessage(void) {
    if (D_80126CF0 != 0) {
        CloseMessage(D_80126CF0);
        D_80126CF0 = 0;
    }
}

void RoomCameraPreset(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x1C7;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = -0xE3;
    D_8012696A = 0x58E;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x30;
    D_8012697A = -0x80;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    *(SV8 *) &D_801274E8 = *(SV8 *) g_CameraFocus;
    g_CameraVarA0 = 0xA0;
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraEnterMode_2(void) {
    g_CameraDistTarget = g_CameraDist = 0x4B0;
    g_CameraAngleTarget = g_CameraAngle = 0x38E;
    D_80126962 = 0;
    D_8012696A = 0;
    D_80126972 = 0;
    D_80126978 = 0;
    D_80126974 = 0;
    D_8012697A = 0;
    D_801274E8 = g_CameraFocus[0];
    D_801274EA = D_80126942;
    D_801274EC = D_80126944;
    SetCameraUpdate(RoomCameraUpdate, 2);
}

void BlendToRoomCameraPreset(void) {
    BlendCameraThen((s32) &RoomCameraPreset);
}

void RoomCameraPreset_2(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x71;
    D_8012696A = -0x155;
    D_8012696C = 0;
    g_CameraOfsTarget = 0xE0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 3);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc02_011_80195048[arg0->mode]();
}

void RoomCameraMode_0(Camera *o) {
    SV8 a;
    SV8 b;
    s16 mode;
    s16 ang;
    s32 r;
    s16 dist;
    s32 t;

    b = D_sc02_011_801E9DA8;
    t = GetObjPadPressed(&g_Player);
    mode = 0;
    if (t & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
    }
    AF(o, s32, 0x14) = D_sc02_011_80195058[o->pad05[0]];
    r = ratan2(g_CameraFocus[0] << 16, D_80126944 << 16) & 0xFFF;
    a = *(SV8 *)g_CameraFocus;
    b.y = D_80126942;
    dist = SVecDist(&a, &b);
    ang = r;
    if (dist > 0xA00) {
        a.x = 0;
        a.y = D_80126942;
        a.z = 0xA00;
        RotateSVecY(ang, &a, &a);
        a.x = a.x >> 3;
        a.y = a.y >> 3;
        a.z = a.z >> 3;
    } else {
        o->angleTo.vx = 0x1C7;
        o->angleTo.vy = 0;
        o->angleTo.vz = 0;
        o->ofsTo.x = 0;
        o->ofsTo.y = 0;
        o->ofsTo.z = 0;
    }
    if (((ang >= 0x800 && ang > 0xB00) || (ang < 0x800 && ang < 0x210)) && dist > 0x3C0 && a.y >= -0x2FF) {
        if (ang > 0xD00) {
            if (dist < 0x500) {
                o->angleTo.vx = 0x31C;
                mode = 2;
            } else {
                mode = 2;
                o->angleTo.vx = 0x38E;
                o->distTo = 0x4B0;
            }
        } else {
            mode = 1;
        }
    } else {
        o->angleTo.vx = 0x1C7;
    }
    if (dist < 0x200) {
        o->angleTo.vx = 0xE3;
        o->angleTo.vy = 0;
        o->angleTo.vz = 0;
        o->ofsTo.x = 0;
        o->ofsTo.y = -0xC0;
        o->ofsTo.z = 0;
    }
    if (dist > 0x980) {
        o->distTo = 0x384;
    }
    switch (mode) {
    case 1:
        o->angleTo.vx = 0x2AA;
        o->distTo = 0x4B0;
        break;
    case 2:
        o->distTo = 0x4B0;
        break;
    }
    if (ang > 0xD00 && ang < 0xE00 && dist > 0x480 && dist < 0x720) {
        o->angleTo.vx = 0x1C7;
    }
    RoomCameraOrbitYaw(o, ang, &a, &a);
}

void RoomCameraMode_1(Camera *o) {
    SV8 unused;
    s32 a;

    a = ratan2(g_CameraFocus[0], D_80126944) & 0xFFF;
    if (--o->unkA0 == -1) {
        BlendCameraFramesThen(RoomCameraEnterMode_2, 0x40);
    } else {
        RoomCameraOrbitYaw(o, a, &D_801274E8, g_CameraFocus);
    }
}

void RoomCameraMode_2(Camera *o) {
    u8 unused[8];

    RoomCameraOrbitYaw(o, ratan2(g_CameraFocus[0], D_80126944) & 0xFFF, g_CameraFocus, g_CameraFocus);
}

void RoomCameraMode_3(Camera *o) {
    s32 a;
    s16 y;

    a = ratan2(g_CameraFocus[0] << 16, D_80126944 << 16) & 0xFFF;
    y = D_80126942;
    if (y >= -0x27F) {
        o->angle.vx = o->angleTo.vx = y + 0x2F1;
    } else if (y < -0x37F) {
        if (y >= -0x47F) {
            o->angle.vx = o->angleTo.vx = y + 0x3F1;
        }
    }
    RoomCameraOrbitYaw(o, a, g_CameraFocus, g_CameraFocus);
}

void RoomCameraOrbitYaw(Camera *o, s32 d, s16 *a, s16 *b) {
    WMtx m;
    SV8 v;
    SV8 out;
    SV8 r;
    u8 unused[16];

    o->proj = (s16) EaseValue((s16)o->proj, (s16)o->projTo, 4);
    o->dist = (s16) EaseValue((s16)o->dist, (s16)o->distTo, 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    o->base.vrx = o->ofs.x + b[0];
    o->base.vry = o->ofs.y + b[1];
    o->base.vrz = o->ofs.z + b[2];
    r.x = (u16)o->angle.vx;
    r.y = (u16)o->angle.vy + d;
    r.z = (u16)o->angle.vz;
    StageRotMatrix(&r, &m);
    v.x = 0;
    v.y = 0;
    v.z = o->dist;
    ApplyMatrixSV(&m, &v, &out);
    o->base.vpx = (out.x >> 3) + o->ofs.x + a[0];
    o->base.vpy = (out.y >> 3) + o->ofs.y + a[1];
    o->base.vpz = (out.z >> 3) + o->ofs.z + a[2];
}

void SetPieceMain(SetPieceActor *arg0) {
    if (SetPieceMusicGate() == 1) {
        D_sc02_011_801955B0[arg0->state](arg0);
    }
}

s32 SetPieceMusicGate(u8 *o) {
    if (AF(o, s16, 0x104) != 0) {
        if (AF(o, s32, 0xE4) == 0) {
            AF(o, s16, 0x104) = 0;
            AF(o, s16, 0xFE) = 1;
        } else {
            AF(o, s32, 0xE4)--;
        }
    } else {
        if (AF(o, s16, 0xFE) == 0) return 1;
        if (RequestBgmPack(AF(o, s32, 0xE0)) != 0) {
            AF(o, s16, 0xFE) = 0;
            AF(o, s32, 0xDC) &= ~0x100;
        } else if (AF(o, s32, 0xDC) & 0x100) {
            return 0;
        }
    }
    return 1;
}

void SetPieceInit(SetPieceActor *arg0) {
    if (!(GetVar(0xCD) & 0xFF) || (GetFlag(0x9E) & 0xFF)) {
        RejectSpawn((s32) arg0);
        return;
    }
    arg0->state = 1;
}

void SetPieceWaitBox(SetPieceActor *o) {
    u8 *p;
    s32 i;
    s16 x;
    s16 y;
    s16 z;

    x = g_PlayerX;
    y = D_80126B62;
    z = D_80126B66;
    if (x >= -0x25D && x < -0x180 && y >= -0x142 && z >= 0x3C3 && z < 0x6E0) {
        o->state = 2;
        p = (u8 *) &g_Actors;
        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0xB0) {
                if (AF(p, s16, 0x70) == 0x881) AF(p, s16, 0xFC) = 1;
                if (AF(p, s16, 0x70) == -0x7780) AF(p, s16, 0x70) &= ~0x800;
            }
        }
        TakePlayerControlNoStop();
    }
}

void SetPieceWaitMusic(SetPieceActor *arg0) {
    if (LoadStageDataBlock(6) == 1) {
        arg0->state = 3;
        SetPieceRequestMusic((s32) arg0, 0x26);
    }
}

void SetPieceSetup(SetPieceActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_011_801950A4) != 0) {
        arg0->ext1 = SpawnShadow(arg0);
        SetScript(arg0, (s32) &D_sc02_011_801F3EA4);
        ResetScriptVM();
        arg0->state = 6;
    }
}

void SetPieceEnterWaitPlayer(SetPieceActor *arg0) {
    arg0->state = 5;
    SetScript((s32) arg0, (s32) &D_sc02_011_801F3EA4);
}

void SetPieceWaitPlayer(SetPieceActor *o) {
    u16 x = g_PlayerX;
    u16 y = D_80126B62;
    u16 z = D_80126B66;

    if ((s16)x >= -0x25D && (s16)x < -0x180 && (s16)y >= -0x142 && z >= 0x3C3 && z < 0x6E0) {
        ResetScriptVM();
        TakePlayerControlNoStop();
        o->state = 6;
        ShowModel(o);
        AF(FindActorByKindArg(0xB0, 0x881), s16, 0xFC) = 1;
        SetPieceRequestMusic((s32)o, 0x26);
    }
}

void SetPieceClearRoom(SetPieceActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc02_011_80195198);
    StopWithGravity((s32) arg0);
    arg0->stateCount = 9;
    DespawnRoomEnemies();
}

void SetPieceEntrance(SetPieceActor *arg0) {
    ModelObj *p;

    switch (arg0->stateCount) {
    case 0:
        arg0->model->rot.vx -= 0x20;
        p = arg0->model;
        if (p->rot.vx < -0x400) {
            p->rot.vx = -0x400;
        }
        if (MoveCollide(arg0) & 0x2000) {
            arg0->stateCount = 0xA;
            StartCameraShake((s32) &D_sc02_011_80195184);
            SetPieceLandingDust(arg0);
            PlaySoundId(0x5CA, 0);
            D_sc02_011_801EBA7C = 3;
        }
        break;
    case 1:
        if (TickTimer(arg0) != 0) {
            arg0->stateCount++;
        }
        break;
    case 2:
        arg0->model->rot.vx += 0x80;
        p = arg0->model;
        if (p->rot.vx >= 0) {
            p->rot.vx = 0;
            StopWithGravity(arg0);
            SetLocalVelocity(arg0, (s32) &D_sc02_011_80195114);
            SetScript(arg0, (s32) &D_sc02_011_801F404C);
            arg0->timer = 0xA;
            arg0->stateCount++;
        }
        break;
    case 3:
        if (TickTimer(arg0) != 0) {
            if (MoveCollideAt(arg0, (s32) &D_sc02_011_80195144) & 0x8000) {
                arg0->animTimer = 0;
                StopMotion(arg0);
                SetLocalVelocity(arg0, (s32) &D_sc02_011_801950D8);
                SetScript(arg0, (s32) &D_sc02_011_801F3EFC);
                D_sc02_011_801EBA7C = 3;
                arg0->timer = 0x1E;
                arg0->stateCount++;
            }
        }
        break;
    case 4:
        if (TickTimer(arg0) == 0) {
            MoveObject(arg0);
        }
        break;
    case 5:
        StopWithGravity(arg0);
        arg0->animTimer = 0;
        arg0->stateCount++;
        break;
    case 6:
        arg0->model->rot.vx -= 0x20;
        p = arg0->model;
        if (p->rot.vx < -0x400) {
            p->rot.vx = -0x400;
        }
        if (MoveCollide(arg0) & 0x2000) {
            arg0->model->rot.vx = -0x400;
            arg0->timer = 0x2D;
            StartCameraShake((s32) &D_sc02_011_80195184);
            SetPieceLandingDust(arg0);
            PlaySoundId(0x5CA, 0);
            arg0->stateCount++;
        }
        break;
    case 7:
        if (TickTimer(arg0) != 0) {
            arg0->stateCount++;
        }
        break;
    case 8:
        p = arg0->model;
        p->rot.vx += 0x80;
        if (arg0->model->rot.vx >= 0) {
            D_sc02_011_801EBA7C = 3;
            AF(((u8 **) arg0)[8], s16, 0x10) = 0;
            SetScript(arg0, (s32) &D_sc02_011_801F3EA4);
            arg0->stateCount++;
        }
        break;
    case 10:
        if (SetPieceMusicReady(arg0) == 1) {
            p = arg0->model;
            D_sc02_011_801EBA7C = 3;
            p->rot.vx = -0x400;
            arg0->timer = 0x2D;
            arg0->stateCount = 1;
        }
        break;
    }
    if (UpdateScript(arg0) == 1) {
        EndEvent(arg0);
        arg0->state = 8;
        SetPieceRequestMusic(arg0, 0x1C);
    }
}

void SetPieceEnterHop(SetPieceActor *arg0) {
    arg0->state = 9;
    StopWithGravity((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc02_011_80195114);
    SetScript((s32) arg0, (s32) &D_sc02_011_801F404C);
    arg0->timer = 0xA;
    arg0->message = (s32) ((s32)arg0->message & ~1);
    SetPieceStartPlayerScript();
}

void SetPieceHop(SetPieceActor *arg0, s32 arg1) {
    s32 temp_v0;

    if (TickTimer(arg0, arg1) != 0) {
        temp_v0 = MoveCollideAt(arg0, (s32) &D_sc02_011_80195144);
        if (temp_v0 & 0x8000) {
            arg0->animTimer = 0;
            arg0->state = 0xA;
            return;
        }
        if (temp_v0 & 0x6000) {
            arg0->state = 8;
            return;
        }
        if (!((s32)arg0->message & 1) && (arg0->vel[1].w >= 0)) {
            SetScript(arg0, (s32) &D_sc02_011_801F40A4);
            arg0->message = (s32) ((s32)arg0->message | 1);
        }
    }
}

void SetPieceEnterAdvance(SetPieceActor *arg0) {
    arg0->state = 0xB;
    SetPieceResumeAdvance((s32) arg0);
}

void SetPieceAdvance(SetPieceActor *arg0) {
    s32 temp;
    ModelObj *p;

    if (SetPieceCheckPlayerEnd(arg0) == 1) {
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        SetPieceSpeedFromHeight(arg0);
        temp = SetPieceMoveCheckHeight(arg0);
        D_sc02_011_801955F0 = temp;
        if (SetPieceBandVelocity(arg0, temp) == 1) {
            arg0->stateCount = 8;
            break;
        }
        if (SetPieceCollideBlocks(arg0, D_sc02_011_801955F0) == 1) {
            arg0->stateCount = 3;
        }
        break;
    case 1:
        arg0->timer = 0x1E;
        arg0->stateCount = 2;
    case 2:
        if (SetPieceCollideBlocks(arg0, D_sc02_011_801955F0) == 1) {
            arg0->stateCount = 3;
        } else if (TickTimer(arg0) != 0) {
            arg0->stateCount = 0;
            SetScript(arg0, (s32) &D_sc02_011_801F3EFC);
            arg0->timer = 0x2D;
        }
        break;
    case 3:
        StopWithGravity(arg0);
        SetForwardVelocity(arg0, 0xA0000);
        arg0->stateCount = 4;
        break;
    case 4:
        arg0->model->rot.vx -= 0x20;
        p = arg0->model;
        if (p->rot.vx < -0x400) {
            p->rot.vx = -0x400;
        }
        if (MoveCollide(arg0) & 0x2000) {
            arg0->model->rot.vx = -0x400;
            arg0->timer = 0x1E;
            arg0->stateCount = 5;
            PlaySoundId(0xB09, 0);
            StartCameraShake((s32) &D_sc02_011_80195184);
        }
        break;
    case 5:
        if (TickTimer(arg0) != 0) {
            arg0->stateCount = 6;
        }
        break;
    case 6:
        p = arg0->model;
        p->rot.vx += 0x80;
        if (arg0->model->rot.vx >= 0) {
            UpdateModelZYX(arg0);
            StopWithGravity(arg0);
            SetForwardVelocity(arg0, 0xFFFC8000);
            SetScript(arg0, (s32) &D_sc02_011_801F3FA4);
            arg0->stateCount = 7;
        }
        break;
    case 7:
        if (MoveOnGroundOfs(arg0, (s32) &D_sc02_011_80195144) & 0x8000) {
            arg0->stateCount = 0;
            SetPieceResumeAdvance(arg0);
            arg0->message &= ~0x10;
        }
        break;
    case 8:
        SetScript(arg0, (s32) &D_sc02_011_801F41DC);
        arg0->timer = 0x14;
        arg0->stateCount = 9;
        break;
    case 9:
        if (TickTimer(arg0) != 0) {
            arg0->stateCount = 0xA;
            arg0->animTimer = 0;
        }
        break;
    case 10:
        SetScript(arg0, (s32) &D_sc02_011_801F3EA4);
        StopMotion(arg0);
        SetLocalVelocity(arg0, (s32) &D_sc02_011_80195120);
        MoveObject(arg0);
        StopWithGravity(arg0);
        SyncModelPos(arg0);
        arg0->stateCount = 0xB;
        arg0->timer = 0x10;
        arg0->message = ((s32)arg0->message & ~0x20) | 0x48;
        break;
    }
}

s32 SetPieceMoveCheckHeight(Mover *arg0) {
    MoveObject(arg0);
    return ((arg0->pos[1].h.i - 0xB0) >= -0xA01) * 2;
}

s32 SetPieceCollideBlocks(SetPieceActor *o, s32 a1) {
    s32 flag;
    s32 i;
    u16 *p;

    flag = 0;
    p = &g_Actors;
    for (i = 0; i < 0x60; i++) {
        if (*p == 0xB0) {
            if (flag == 0) {
                SyncModelPos(o);
                flag = 1;
            }
            if (SetPieceBoxEdgesHit(o, p, a1) != 0) {
                RestorePrevPos(o);
                SyncModelPos(o);
                o->animTimer = 0;
                if (SetPieceBoxEdgesHit(o, p, 4) == 1) {
                    o->message |= 0x10;
                    return 1;
                }
                return 0;
            }
        }
        p = (u16 *)((u8 *)p + 0x10C);
    }
    if (o->animTimer == 0) {
        SetScript(o, &D_sc02_011_801F3EFC);
    }
    if (--o->workE8 <= 0) {
        o->workE8 = 0x2D;
        if (rand() % 3 == 0) {
            SpawnLocalEffectPair((s32)o, &D_sc02_011_801955F4[rand() & 1], 1);
            SpawnLocalEffectPair((s32)o, &D_sc02_011_801955F4[(rand() & 1) + 2], 1);
        }
    }
    return 0;
}

s32 SetPieceBandVelocity(SetPieceActor *o, s32 a) {
    s16 i;

    switch (a) {
    case 0:
        o->message |= 0x20;
        return 1;
    case 1:
        if (!((s32)o->message & 4)) {
            i = o->unkFC ^ 1;
            o->unkFC = i;
            SetLocalVelocity(o, &D_sc02_011_801950E4[i]);
            o->message |= 4;
        }
        break;
    case 2:
        if ((s32)o->message & 4) {
            SetLocalVelocity(o, &D_sc02_011_801950D8);
            o->message &= ~4;
        }
        break;
    }
    return 0;
}

s32 SetPieceBoxEdgesHit(SetPieceActor *arg0, s32 arg1, s32 arg2) {
    u16 *p;
    SV8 a;
    SV8 b;
    p = (u16 *)(((s32)arg0->hitData & 0x0FFFFFFF) | 0x80000000);
    if (arg2 & 1) {
        a.x = p[2];
        a.y = p[4];
        a.z = p[6];
        b.x = p[3];
        b.y = p[4];
        b.z = p[6];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[2];
        a.y = p[5];
        a.z = p[6];
        b.x = p[3];
        b.y = p[5];
        b.z = p[6];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[2];
        a.y = p[4];
        a.z = p[7];
        b.x = p[3];
        b.y = p[4];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[2];
        a.y = p[5];
        a.z = p[7];
        b.x = p[3];
        b.y = p[5];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
    }
    if (arg2 & 2) {
        a.x = p[2];
        a.y = p[4];
        a.z = p[6];
        b.x = p[2];
        b.y = p[5];
        b.z = p[6];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[2];
        a.y = p[4];
        a.z = p[7];
        b.x = p[2];
        b.y = p[5];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[3];
        a.y = p[4];
        a.z = p[6];
        b.x = p[3];
        b.y = p[5];
        b.z = p[6];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[3];
        a.y = p[4];
        a.z = p[7];
        b.x = p[3];
        b.y = p[5];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
    }
    if (arg2 & 4) {
        a.x = p[2];
        a.y = p[4];
        a.z = p[6];
        b.x = p[2];
        b.y = p[4];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[2];
        a.y = p[5];
        a.z = p[6];
        b.x = p[2];
        b.y = p[5];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[3];
        a.y = p[4];
        a.z = p[6];
        b.x = p[3];
        b.y = p[4];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
        a.x = p[3];
        a.y = p[5];
        a.z = p[6];
        b.x = p[3];
        b.y = p[5];
        b.z = p[7];
        if (SetPieceEdgeHitsModel(arg0, arg1, &a, &b) == 1) {
            return 1;
        }
    }
    return 0;
}

s32 SetPieceEdgeHitsModel(SetPieceActor *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    SV8 a;
    SV8 b;

    FaceHelper(arg0, arg2, &a);
    FaceHelper(arg0, arg3, &b);
    return PathHitsModel(AF(arg1, s32, 0x20), AF(arg1, s32, 0x58), &a, &b) != 0;
}

void SetPieceStartEnding(SetPieceActor *arg0) {
    SetPieceCloseMessage();
    arg0->state = 0xD;
    arg0->stateCount = 0;
    SetPieceSetBlockFlags(1);
    ResetScriptVM();
    RunScript((s32) arg0, arg0->ext0);
    SetPieceSetLimitHigh();
}

void SetPieceFinale(SetPieceActor *o) {
    u16 t;

    switch (o->stateCount) {
    case 0:
        break;
    case 1:
        StopWithGravity(o);
        o->stateCount++;
        break;
    case 2:
        o->model->rot.vx -= 0x20;
        if (o->model->rot.vx < -0x400) {
            o->model->rot.vx = -0x400;
        }
        if (MoveCollide(o) & 0x2000) {
            o->model->rot.vx = -0x400;
            o->timer = 0x3C;
            StartCameraShake(&D_sc02_011_80195184);
            o->stateCount++;
        }
        break;
    case 3:
        ToggleModel(o);
        if (TickTimer(o) != 0) {
            D_sc02_011_801EBA7C = 3;
            o->stateCount = 0;
            CancelStreamLoad();
            if ((u8 *)o->ext1 != 0) {
                FreeShadow(o->ext1);
            }
        }
        break;
    case 4:
        if (PlayerEvent01(&g_Player) != 0) {
            D_sc02_011_801EBA7C = 3;
            o->stateCount = 0;
            CancelStreamLoad();
        }
        break;
    case 5:
        t = o->hitState;
        if (t & 1) {
            o->hitState = t & 0xFFFE;
            o->animTimer = 0;
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc02_011_80195138);
            RequestXaClip(1, 0x4331);
            o->stateCount++;
        }
        break;
    case 6:
        if (!(MoveOnGroundOfs(o, &D_sc02_011_8019514C) & 0x2000)) {
            o->stateCount++;
            StopWithGravity(o);
            SetScript(o, &D_sc02_011_801F4654);
        }
        break;
    case 7:
        o->model->rot.vx += 0x20;
        if (o->model->rot.vx > 0x400) {
            o->model->rot.vx = 0x400;
        }
        if (MoveCollide(o) & 0x2000) {
            o->model->rot.vx = 0x400;
            o->timer = 0x3C;
            o->stateCount = 3;
            StartCameraShake(&D_sc02_011_80195184);
        }
        break;
    }
    if (UpdateScript(o) == 1) {
        EndEvent(o);
        o->state = 0xE;
        SetPieceSetBlockFlags(0);
    }
}

void SetPieceFree(SetPieceActor *arg0) {
    if (((s32)arg0->ext0 != &D_sc02_011_801952D8) || (func_800D0CE0() != 0)) {
        SetPieceSetLimitLow();
        FreeActor((s32) arg0);
    }
}

void SetPieceWaitEndEvent(SetPieceActor *arg0, s32 arg1) {
    if ((TickTimer(arg0, arg1) != 0) && ((PlayerEvent04((s32) &g_Player) != 0) || (PlayerEvent01((s32) &g_Player) != 0))) {
        arg0->state = 0xC;
        if ((PlayerEvent01((s32) &g_Player) != 0) && (D_80126B62 < -0xA01)) {
            SetPieceSetEndScript(arg0, (s32) &D_sc02_011_801954B8, 3);
            return;
        }
        SetPieceSetEndScript(arg0, (s32) &D_sc02_011_801952D8, 1);
        ResetSkipSe();
    }
}

void SetPieceResumeAdvance(SetPieceActor *arg0) {
    StopMotion(arg0);
    SetLocalVelocity(arg0, (s32) &D_sc02_011_801950D8);
    SetScript(arg0, (s32) &D_sc02_011_801F3EFC);
    arg0->unkFC = (s16) (rand() & 1);
    arg0->timer = 0x2D;
    arg0->stateCount = 0;
}

void SetPieceSpawnRidingShot(SetPieceActor *arg0) {
    arg0->pos[0].w = (s32) g_PlayerPosX;
    SpawnActor(0xBA, (s32) arg0);
}

void SetPieceSpawnReturnShot(SetPieceActor *arg0) {
    g_PlayerPosX = arg0->pos[0].w;
    SpawnActorArg(0xBA, 1, (s32) arg0);
}

s32 SetPieceCheckPlayerEnd(SetPieceActor *o) {
    Player *p = &g_Player;

    if (PlayerEvent04(p) == 0 && PlayerEvent01(p) == 0) return 0;
    if (PlayerEvent01(p) != 0 && p->pos[1].h.i < -0xA01) {
        if (!((s32)o->message & 0x80)) {
            TakePlayerControlNoStop();
            o->message |= 0x80;
        }
        if ((s32)o->message & 0x30) return 0;
        o->message &= ~0x80;
        o->state = 0xC;
        if ((s32)o->message & 8) {
            SetPieceSetEndScript(o, (s32) &D_sc02_011_801954B8, 3);
            return 1;
        }
        SetPieceSetEndScript(o, (s32) &D_sc02_011_801953D8, 2);
        o->animTimer = 0;
        return 1;
    }
    if (!((s32)o->message & 8)) return 0;
    TakePlayerControlNoStop();
    o->timer = 0x10;
    o->state = 0xF;
    return 1;
}

void SetPieceSetBlockFlags(s32 a) {
    u8 *p;
    s32 i;

    for (p = (u8 *) &g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0xB0 && (AF(p, u16, 0x70) & 0xF) == 0) {
            AF(p, s16, 0xFC) = a;
            AF(p, u16, 0x70) |= 0x800;
        }
    }
}

void SetPieceCheckPlayerEndCall(void) {
    D_sc02_011_80195414 = g_PlayerX | ((D_80126B66 - 0x180) << 0x10);
}

void SetPieceClearRoomCall(void) {
    BlendCameraThen((s32) &RoomCameraPreset_2);
}

void SetPieceBlendCamera(void) {
    BlendCameraThen((s32) &RoomCameraPreset);
}

void SetPieceMusic1D(s32 arg0) {
    SetPieceRequestMusic(arg0, 0x1D);
}

void SetPieceMusic1E(s32 arg0) {
    SetPieceRequestMusic(arg0, 0x1E);
}

void SetPieceDone(void) {
    SetFlag(0x9E, 1);
}

extern s32 D_sc02_011_80195640;

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void SetPieceSpeedFromHeight(Mover *o) {
    s32 v;
    s32 t;
    s32 *p;

    t = o->pos[1].w + (s32)0xFF700000;
    v = ((D_80126B60 - t) / 0x100000) << 15;
    if (v > 0) {
        v = 0;
    } else if (v < -0x40000) {
        v = -0x40000;
    }
    p = &D_sc02_011_80195640;
    *p = v - 0x20000;
    SetLocalVelocity(o, p - 1);
}

void SetPieceSetEndScript(SetPieceActor *arg0, s32 arg1, s32 arg2) {
    arg0->ext0 = arg1;
    arg0->work102 = (s16) arg2;
}

s32 SetPieceRequestMusic(s32 arg0, s32 arg1) {
    func_800D0C48(1, arg1);
    AF(arg0, s16, 0x104) = 1;
    AF(arg0, s32, 0xE4) = 0x1E;
    AF(arg0, s32, 0xE0) = arg1;
    return 0x1E;
}

void SetPieceLandingDust(SetPieceActor *o) {
    SV8 p;
    SpriteFxActor *r;
    SpriteRec *q;

    p.x = (u16)o->pos[0].h.i;
    p.y = (u16)o->pos[1].h.i;
    p.z = (u16)o->pos[2].h.i;
    p.y += 0x28;
    p.z += 0x52;
    SpawnKind1CAt(&p);
    r = SpawnKind1CAt(&p);
    if (r != 0) {
        q = r->ext0;
        q->unk18[0] = q->unk18[1] = 0x6000;
    }
}

void CheckFlag125Script(SetPieceActor *arg0) {
    if (GetFlag(0x125) & 0xFF) {
        SetScript(arg0, (s32) &D_sc02_011_801F45D4);
        SetFlag(0x125, 0);
    }
}

s32 SetPieceMusicReady(SetPieceActor *arg0) {
    return arg0->workFE == 0;
}

s32 SetPieceCheckPlayerEndWait(void) {
    return func_800D0CE0() != 0;
}

s32 DespawnRoomEnemies(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;
    u16 *var_s0;
    u16 temp_v1;

    var_s1 = 0;
    var_s0 = &g_Actors;
    do {
        temp_v1 = *var_s0;
        if (((u32) (temp_v1 - 0x123) < 2U) || (temp_v1 == 0x6C)) {
            DespawnActor((s32) var_s0);
        }
        var_s1 += 1;
        temp_v0 = var_s1 < 0x60;
        var_s0 = (u16 *)((u8 *)var_s0 + 0x10C);
    } while (temp_v0 != 0);
    return temp_v0;
}

void PursuerShotHandler(StageActor *arg0) {
    D_sc02_011_801957F8[arg0->state]();
}

void PursuerShotInit(StageActor *arg0) {
    ModelObj *temp_v0;

    arg0->hp = 0xA;
    arg0->hitState = 0x8C00U;
    temp_v0 = AllocActorModel((s32) arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_011_801CA540);
    arg0->hitData = (s32) ((s32) ((((u16)arg0->param & 1) * 0x10) + &D_sc02_011_80195648) | 0x60000000);
    if ((u16)arg0->param & 1) {
        arg0->state = 2;
        arg0->hitState = (u16) (arg0->hitState | 0x200);
        SetScript((s32) arg0, (s32) &D_sc02_011_8019105C);
        AF(arg0, s32, 4) = (s32) g_PlayerPosX;
        AF(arg0, s32, 8) = (s32) D_80126B60;
        arg0->pos[2].w = (s32) D_80126B64;
    } else {
        arg0->state = 1;
        SetScript((s32) arg0, (s32) &D_sc02_011_80195734);
    }
    UpdateModelZYX((s32) arg0);
}

void PursuerShotRide(StageActor *arg0) {
    arg0->pos[0].h.i = (u16) (u16)arg0->parent->pos[0].h.i;
    arg0->pos[2].h.i = (u16) (u16)arg0->parent->pos[2].h.i;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    if ((s32)arg0->parent->script == &D_sc02_011_801F432C) {
        arg0->state = 3;
        SetScript((s32) arg0, (s32) &D_sc02_011_80195744);
        arg0->timer = 0xE;
    }
}

void PursuerShotWaitHit(StageActor *o) {
    SV8 a;
    u16 f;

    f = o->hitState;
    if (f & 1) {
        o->hitState = f & 0xFFFE;
        if (o->hitCode == 9) {
            StopWithGravity(o);
            a.x = o->parent->pos[0].h.i;
            a.y = o->parent->pos[1].h.i;
            a.z = o->parent->pos[2].h.i;
            if (PursuerShotAim(o, &a) == 1) {
                SetLocalVelocity(o, &D_sc02_011_801957EC);
            }
            o->state = 5;
        }
    }
}

void PursuerShotLaunch(StageActor *o) {
    SV8 a;

    if (--o->timer == 0) {
        o->state = 4;
        o->animTimer = 0;
        o->pos[2].h.i += 0x68;
        StopWithGravity(o);
        a.x = g_PlayerX;
        a.y = D_80126B62;
        a.z = D_80126B66;
        if (PursuerShotAim(o, &a) == 1) {
            SetLocalVelocity(o, &D_sc02_011_801957EC);
        }
        MoveObject(o);
        o->timer = 0x1E;
    }
}

void PursuerShotFlyAtPlayer(StageActor *o) {
    SV8 a;
    SV8 b;
    SV8 c;

    a.x = g_PlayerX;
    a.y = D_80126B62;
    a.z = D_80126B66;
    PursuerShotAim(o, &a);
    if (MoveCollide(o) & 0x6000) {
        o->state = 6;
        o->timer = 0x1E;
        return;
    }
    if (o->unkFC != 0) return;
    FaceHelper(o, &D_sc02_011_801957CC, &b);
    FaceHelper(o, &D_sc02_011_801957CC + 8, &c);
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &b, &c) == 0) return;
    SetFatalHit();
    HitPlayer(1, 0xC001, 0, 1000, &c, &g_GroundNormal);
    o->parent->stateCount = 4;
    o->unkFC = 1;
    RequestXaClip(1, 0x4292);
    D_80126B66 += 0x20;
}

void PursuerShotFlyBack(StageActor *o) {
    SV8 b;
    SV8 c;
    SV8 a;

    a.x = o->parent->pos[0].h.i;
    a.y = o->parent->pos[1].h.i;
    a.z = o->parent->pos[2].h.i;
    PursuerShotAim(o, &a);
    if (MoveCollide(o) & 0x6000) {
        o->state = 6;
        o->timer = 0x1E;
    } else if (o->unkFC == 0) {
        FaceHelper(o, &D_sc02_011_801957DC, &b);
        FaceHelper(o, &D_sc02_011_801957DC + 8, &c);
        if (PathHitsModel(o->parent->model, o->parent->hitData, &b, &c) != 0) {
            o->unkFC = 1;
            o->parent->stateCount = 1;
            RequestXaClip(1, 0x4331);
        }
    }
}

void PursuerShotBlinkOut(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = arg0->model;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    if (TickTimer((s32) arg0, 0x80000000) != 0) {
        FreeActor((s32) arg0);
    }
}

s32 PursuerShotAim(StageActor *o, SV8 *a) {
    if (a->y < o->pos[1].h.i || o->unkFC != 0) {
        return 0;
    }
    o->model->rot.vx = -ratan2(a->z - o->pos[2].h.i, a->y - o->pos[1].h.i);
    UpdateModelZYX(o);
    SetLocalVelocity(o, &D_sc02_011_801957EC);
    return 1;
}

void SlideBlockHandler(StageActor *arg0) {
    D_sc02_011_801958B8[arg0->state]();
}

void SlideBlockInit(StageActor *o) {
    ActorInit *d;
    u16 f;
    ModelObj *v;

    f = (u16)o->param;
    d = (u8 *)&D_sc02_011_80195834[f & 1];
    if (f & 0x80) {
        o->init = d;
        o->hitState = d->hitState;
        v = AllocActorModel();
        o->model = v;
        if (v == 0) {
            RejectSpawn(o);
            return;
        }
        InitModelKind5(v, d->model);
        o->hitData = (s32)d->hitData | 0x60000000;
        o->model->unk04 |= 0x8000;
    } else if (SetupActor(o, d) == 0) {
        return;
    }
    o->message = 1;
    SetScript(o, &D_sc02_011_801958A8);
    o->targetClass = 0;
    if (o->param & 0x8000) {
        o->state = 1;
    } else {
        o->state = 3;
    }
}

void SlideBlockSetWait(StageActor *o) {
    o->state = 2;
    if ((u16)o->param & 0x800) {
        if ((s32)o->message != 0) o->timer = 0x96;
        else o->timer = 0x4B;
    } else {
        if ((s32)o->message != 0) o->timer = 0x4B;
        else o->timer = 0xB4;
    }
}

void SlideBlockWait(StageActor *o) {
    if (TickTimer((s32) o) == 0 && o->unkFC == 0) return;
    if (o->unkFC != 0 && (s32)o->message == 0) {
        o->state = 5;
        return;
    }
    AF(o, s32, 0xDC) ^= 1;
    StopMotion(o);
    o->hitState |= 0x400;
    if ((s32)o->message == 0) {
        o->state = 7;
        SetForwardVelocity(o, 0xFFF80000);
        o->timer = 0x20;
    } else {
        o->state = 6;
        SetForwardVelocity(o, 0x100000);
        o->timer = 0x10;
    }
    PlaySoundByPlayerDist(o, 0x61A);
}

void SlideBlockFixedInit(StageActor *arg0) {
    arg0->state = 4;
    if (GetFlag(0x9E) & 0xFF) {
        arg0->unkFC = 1;
    }
}

void SlideBlockWithdrawOnce(StageActor *o) {
    u16 s = o->stateCount;

    switch (s) {
    case 0:
        if (o->unkFC) {
            o->stateCount = s + 1;
            SetForwardVelocity(o, 0xFFF80000);
            o->timer = 0x20;
        }
        break;
    case 1:
        if (SlideBlockStepCarry(o) == 1) {
            o->stateCount++;
        }
        break;
    case 2:
        break;
    }
}

void SlideBlockParked(StageActor *arg0) {
    if (arg0->unkFC == 0) {
        arg0->state = 2;
    }
}

void SlideBlockMoveOut(StageActor *o) {
    if (SlideBlockStepCarry(o) == 1) {
        if (o->param & 0x8000) {
            o->state = 1;
        } else {
            o->state = 3;
        }
        PlaySoundByPlayerDist(o, 0x61B);
    }
}

void SlideBlockMoveIn(StageActor *o) {
    if (SlideBlockStepCarry(o) == 1) {
        if (o->param & 0x8000) {
            o->state = 1;
        } else {
            o->state = 3;
        }
        PlaySoundByPlayerDist(o, 0x61B);
        o->hitState &= 0xFBFF;
    }
}

s32 SlideBlockStepCarry(StageActor *o) {
    V3 save;
    V3 out;
    V3 tmp;
    SV8 pos;
    Player *pl;

    MoveObject(o);
    pl = &g_Player;
    if (o->unk74 != 0) {
        save.x = g_PlayerPosX;
        save.y = D_80126B60;
        save.z = D_80126B64;
        WorldToLocal16((u8 *)o->model + 0x34, &save, &tmp);
        UpdateModelZYX(o);
        LocalToWorld16((u8 *)o->model + 0x34, &tmp, &out);
        g_PlayerPosX = out.x;
        D_80126B60 = out.y;
        D_80126B64 = out.z;
        pos.x = ((u16 *)&g_PlayerPosX)[1];
        pos.y = ((u16 *)&D_80126B60)[1];
        pos.z = ((u16 *)&D_80126B64)[1];
        if (TraceMap(1, (u8 *)pl + 0x88, &pos) & 0x8000) {
            g_PlayerPosX = save.x;
            D_80126B60 = save.y;
            D_80126B64 = save.z;
        }
    }
    return TickTimer(o) != 0;
}

s32 PlaySoundByPlayerDist(StageActor *o, s32 id) {
    s32 v;
    s32 d;
    s32 t;
    Player *c;

    v = 0;
    c = &g_Player;
    if (D_80126B62 < -0x981) return 0;
    d = PosSVecDistSq((u8 *)c + 4, (u8 *)o + 0x88);
    if (d <= 0x190000) {
        d -= 0x4000;
        v = 0x60;
        if (d > 0xC7FFF) {
            v -= (d - 0xC8000) / 8533;
        } else {
            t = d / 26425 - 0x1F;
            v -= t;
        }
    }
    PlaySoundId((u16) id, (v & 0x7F) | 0x1000);
    return 1;
}

void func_sc02_011_8018576C(u8 *o) {
    SV8 v[4];
    s32 flag[2];
    s32 otz;
    u8 *p;
    u8 *pk;
    u32 *ot;
    s32 w;
    s32 h;
    s32 i;
    s32 z;

    p = (u8 *)((AF(o, u32, 0x58) & 0x0FFFFFFF) | 0x80000000);
    v[0].y = AF(o, u16, 0x8A) + AF(p, u16, 8) - 0x40;
    v[1].y = AF(o, u16, 0x8A) + AF(p, u16, 8) - 0x40;
    v[2].y = AF(o, u16, 0x8A) + AF(p, u16, 0xA) + 0x40;
    v[3].y = AF(o, u16, 0x8A) + AF(p, u16, 0xA) + 0x40;
    v[0].z = v[1].z = v[2].z = v[3].z = AF(o, u16, 0x8C) - 0x50;
    ot = g_WorldOtTable[g_WorkFrame[0]];
    w = AF(p, s16, 4);
    h = (w - 0x20 < 0 ? 0x20 - w : w - 0x20) / 2;
    for (i = -2; i < 2; i++) {
        pk = g_PrimNext;
        g_PrimNext = pk + 0x18;
        AF(pk, u8, 3) = 5;
        AF(pk, s32, 4) = 0;
        AF(pk, u8, 7) = 0x28;
        v[0].x = v[2].x = AF(o, u16, 0x88) + i * h;
        v[1].x = v[3].x = AF(o, u16, 0x88) + (i + 1) * h;
        gte_ldv3(&v[0], &v[1], &v[2]);
        gte_rtpt();
        gte_stflg(&flag[0]);
        gte_stsxy3(pk + 8, pk + 0xC, pk + 0x10);
        gte_ldv0(&v[3]);
        gte_rtps();
        gte_stflg(&flag[1]);
        flag[0] |= flag[1];
        gte_stsxy(pk + 0x14);
        gte_avsz4();
        gte_stotz(&otz);
        if (!(flag[0] & ~0x1000)) {
            z = otz + 0x29;
            if (z >= 0x1000) z = 0x1000;
            ((PTag *)pk)->addr = ((PTag *)&ot[z])->addr;
            ((PTag *)&ot[z])->addr = (u32)pk;
        }
    }
}

void PoleBoxMain(StageActor *arg0) {
    D_sc02_011_801958E8[arg0->state]();
}

void PoleBoxInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->state = 1;
    arg0->hitState = 0x40;
    AF(arg0, s32 *, 0x58) = &D_sc02_011_801958D8;
}

void PoleBoxIdle(void) {
}

s32 BreakBaseEnterWait(StageActor *arg0) {
    return SetState(arg0, 1);
}

void TriggerBoxWait(StageActor *o) {
    s16 *t = D_sc02_011_801958F0;

    if (o->pos[0].h.i + t[2] < *(s16 *)&g_PlayerX && *(s16 *)&g_PlayerX < o->pos[0].h.i + t[3]
        && o->pos[1].h.i + t[4] < D_80126B62 && D_80126B62 < o->pos[1].h.i + t[5]
        && o->pos[2].h.i + t[6] < D_80126B66 && D_80126B66 < o->pos[2].h.i + t[7]) {
        o->hitData = (s32) (t + 8) | 0x40000000;
        o->hitState = 0x800;
        TriggerBoxStartEvent(o);
    }
}

void TriggerBoxStartEvent(StageActor *o) {
    func_800D0C48(1);
    o->timer = 0x20;
    StartEvent(o, &D_sc02_011_80195910);
    SetState(o, 2);
}

u16 TriggerBoxStartEventWait(StageActor *arg0) {
    return arg0->stateCount;
}

void RequestMusicPack_2F(void) {
    RequestBgmPack(0x2F);
}

s32 BreakBaseEnterIdle(StageActor *arg0) {
    return SetState(arg0, 3);
}

void BreakBaseMain(StageActor *arg0) {
    D_sc02_011_80195948[arg0->state]();
}

void SealedObjectInit(SealedObjectActor *o) {
    ModelObj *p;
    SpriteRec *q;
    u8 unused[0x20];

    p = AllocActorModel(o);
    o->model = p;
    if (p == 0) {
        goto fail;
    }
    if (o->param == 0) {
        InitModel(p, &D_sc02_011_801E5340);
        q = AllocActorSprite();
        o->ext0 = q;
        if (q == 0) {
fail:
            RejectSpawn(o);
            return;
        }
        InitSpriteKind2(q, &D_sc02_011_8019595C, 0x2F0, 0x138);
        SealedObjectPlaceSprite(o);
        q->unk18[0] = 0x2200;
        q->unk18[1] = 0x1600;
        q->unk27 = 0xED;
        q->unk04 |= 0x51000000;
        StartSpriteAnim(q, &D_sc02_011_801EB518, &D_sc02_011_80195968);
        o->reactive = 1;
        o->params = &D_sc02_011_801959B8;
        o->hitData = (s32)&D_sc02_011_80195998 | 0x40000000;
        o->hitState = 0x8000;
        AF(o, s16, 0xAE) = -3;
        o->reactMask = 0;
        o->react = 0;
        o->reactOpts |= 2;
        o->workFE = (u16)o->pos[1].h.i;
        NextState(o);
    } else {
        InitModelKind3(p, 0);
        o->model->scale.vx = 0x2C00;
        o->model->scale.vy = 0x3800;
        o->model->unk04 |= 0x71000000;
        o->vel[1].w = 0xFFFE0000;
        o->vel[2].w = 0xFFFD0000;
        SetScript(o, &D_sc02_011_80195A94);
        SetState(o, 10);
    }
}

void SealedObjectShake(SealedObjectActor *o) {
    s32 s;
    s32 g;

    s = o->timer;
    if (s == 0x30) {
        ForceTintRow5();
    } else if (s == 0x10) {
        SealedAuraStartBrighten(o->ext1);
    }
    if ((u16)o->work102 & 1) {
        o->parent->pos[0].h.i -= 3;
        o->parent->model->pos[0] -= 3;
        o->pos[0].h.i -= 3;
    } else {
        o->parent->pos[0].h.i += 3;
        o->parent->model->pos[0] += 3;
        o->pos[0].h.i += 3;
    }
    g = D_sc02_011_801EB520;
    o->work102++;
    if (g == 0) {
        D_sc02_011_801EB520 = SealedObjectLoadSound();
    }
    if (TickTimer(o) != 0 && D_sc02_011_801EB520 != 0) {
        SealedObjectRelease(o);
    } else {
        s = o->timer;
        if (s < 0x48 && !(s & 3)) {
            SealedObjectSprayProps(o);
        }
    }
    IsEventDone(o);
}

s32 SealedObjectSprayProps(SealedObjectActor *arg0) {
    s16 temp_v1;
    s32 temp_v0;
    Prop *temp_v0_2;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    do {
        temp_v0_2 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0_2 != 0) {
            temp_v1 = (var_s0 + ((D_800B99D8 & 4) * 3)) - 0x2A;
            temp_v0_2->pos[0].h.i = (u16) ((u16)temp_v0_2->pos[0].h.i + temp_v1);
            temp_v0_2->pos[1].h.i = (u16) ((u16)temp_v0_2->pos[1].h.i - 0x20);
            temp_v0_2->pos[2].h.i = (u16) ((u16)temp_v0_2->pos[2].h.i - 0x28);
            if (temp_v1 >= 0) {
                var_v0 = temp_v1 << 7;
            } else {
                var_v0 = -(temp_v1 << 7);
            }
            temp_v0_2->unk34.h.frac = (s16) (var_v0 + 0x1000);
            temp_v0_2->vel[1].w = 0xFFFE0000;
            temp_v0_2->vel[2].w = 0xFFFD0000;
        }
        var_s0 += 0x18;
        temp_v0 = var_s0 < 0x49;
    } while (temp_v0 != 0);
    return temp_v0;
}

void SealedObjectRelease(SealedObjectActor *o) {
    ModelObj *p;
    StageActor *r;
    u8 *q;

    p = o->model;
    InitModelKind3(p, &D_sc02_011_801959C8);
    o->pos[1].h.i -= 0xA0;
    o->pos[2].h.i -= 0x10;
    p->scale.vx = 0x2C00;
    p->scale.vy = 0x1C00;
    p->unk04 |= 0x1000000;
    AF(o->ext0, s16, 0) = 0;
    o->ext0 = SpawnShadow(o);
    o->vel[1].w = 0xFFF80000;
    o->hitState = 0;
    o->timer = 8;
    SetState(o, 3);
    r = o->parent;
    r->model->unk04 |= 0x80000000;
    SpawnBreakPieces(r);
    r->hitState = 0;
    SetState(r, 4);
    q = (u8 *)o->ext1;
    if (q != 0) {
        AF(q, s16, 0x2C) = 0;
        SealedAuraStartGrow(q);
    }
    SealedRaysClear();
    SealedRaysBurstAt((u8 *)o + 4);
    PlaySoundId(0x5ED, 0);
}

s32 SealedObjectEnterTrail(SealedObjectActor *arg0) {
    s32 var_v0;

    arg0->model->scale.vx = 0x2C00;
    arg0->model->scale.vy = 0x3800;
    SetScript(arg0, (s32) &D_sc02_011_80195A94);
    arg0->unkFC = 0;
    arg0->timer = 0x10;
    var_v0 = SetState(arg0, 4);
    if ((s32)arg0->ext1 != 0) {
        var_v0 = SealedAuraStartShrink(arg0->ext1);
    }
    return var_v0;
}

s32 SealedObjectEnterDescend(SealedObjectActor *arg0) {
    s32 var_v0;
    s32 p;

    arg0->timer = 4;
    StopMotion(arg0);
    var_v0 = SetState(arg0, 5);
    p = (s32)arg0->ext1;
    if (p != 0) {
        var_v0 = SealedAuraStartPulse(p);
    }
    return var_v0;
}

s32 SealedObjectEnterHover(SealedObjectActor *arg0) {
    AF(arg0, s32 *, 0x58) = &D_sc02_011_801959A8;
    SealedObjectStartBob(arg0);
    return SetState(arg0, 6);
}

s32 WaitState6(StageActor *arg0) {
    return arg0->state == 6;
}

void SealedObjectReachPlayer(SealedObjectActor *arg0) {
    Prop *temp_a0;

    FreeShadow(arg0->ext0);
    StopMotion(arg0);
    AF(arg0, s32, 0x14) = 0x80000;
    AF(arg0, u16, 6) = (u16) g_PlayerX;
    arg0->pos[2].h.i = (u16) D_80126B66;
    arg0->unkDC = (s16) ((s32) ((u16)arg0->model->scale.vx << 0x10) >> 0x13);
    arg0->unkDE = (s16) ((s32) ((u16)arg0->model->scale.vy << 0x10) >> 0x13);
    SetState(arg0, 7);
    temp_a0 = (s32)arg0->ext1;
    if (temp_a0 != 0) {
        FreeProp(temp_a0);
    }
    PlaySoundId(0x635, 0);
}

void SealedObjectHitWait(SealedObjectActor *arg0) {
    SealedObjectLoadSound_2(arg0);
}

void ScriptResumeClockTint(void) {
    ResumeClockTint();
}

void SealedObjectHitCall_3(SealedObjectActor *arg0) {
    SetState(arg0, 8);
    arg0->timer = 0x40;
    PlaySoundId(0x5EC, 0);
}

s32 SealedObjectEnterEnd(SealedObjectActor *arg0) {
    return SetState(arg0, 9);
}

void SealedObjectMain(SealedObjectActor *arg0) {
    D_sc02_011_80195CC4[arg0->state]();
}

void SealedObjectHit(SealedObjectActor *o) {
    u32 i;
    StageActor *p;
    Prop *c;
    u16 t;

    for (i = 0; i < 8; i++) {
        if (o->hitCode == D_sc02_011_80195CF0[i]) {
            p = o->parent;
            t = (u16)p->pos[0].h.i;
            D_sc02_011_801EB520 = 0;
            p->pos[0].h.i = t + 1;
            o->timer = 0x50;
            o->work102 = 0;
            o->pos[0].h.i++;
            SetState(o, 2);
            c = (u8 *)SpawnPropFrom(o, 0x32);
            o->ext1 = c;
            if (c != 0) {
                c->pos[0].h.i = o->pos[0].h.i;
                c->pos[1].h.i = o->pos[1].h.i;
                c->pos[2].h.i = o->pos[2].h.i;
                AF(c, s16, 0x2C) = -0xA0;
                AF(c, u8 *, 0x34) = o;
            }
            StartEvent(o, &D_sc02_011_80195B5C);
            o->react = 0;
            o->hitState = 0;
            o->hitCode = 0;
            PlaySoundId(0x5EB, 0);
            RequestBgmPack(0x30);
            break;
        }
    }
    o->hitCode = 0;
    PlaySoundId(0x426, 0);
}

s32 SealedObjectStartBob(SealedObjectActor *arg0) {
    arg0->accel[1] = 0x1400;
    arg0->vel[1].w = 0;
    return 0x1400;
}

void SealedObjectBob(Mover *arg0) {
    s32 v;

    MoveObject(arg0);
    v = arg0->vel[1].w;
    if (v > 0x14000) {
        arg0->accel[1] = -0x1400;
    } else if (v < -0x14000) {
        arg0->accel[1] = 0x1400;
    }
}

void SealedObjectPlaceSprite(SealedObjectActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v1;

    temp_v1 = arg0->ext0;
    AF(temp_v1, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
    AF(temp_v1, s16, 0xA) = (s16) ((u16)arg0->pos[1].h.i - 0xE0);
    AF(temp_v1, s16, 0xC) = (s16) ((u16)arg0->pos[2].h.i - 0x10);
}

s32 SealedObjectTouchesPlayer(SealedObjectActor *arg0, u8 *arg1) {
    SV8 a;
    SV8 b;

    a.x = AF(arg1, u16, 4);
    b.x = AF(arg1, u16, 6);
    a.y = b.y = AF(arg1, u16, 0xA);
    a.z = b.z = AF(arg1, u16, 0xC);
    if (SealedObjectEdgeHitsPlayer(arg0, (s32) &a, (s32) &b) == 0) {
        a.z = b.z = AF(arg1, u16, 0xE);
        return SealedObjectEdgeHitsPlayer(arg0, (s32) &a, (s32) &b) != 0;
    }
    return 1;
}

s32 SealedObjectEdgeHitsPlayer(SealedObjectActor *arg0, s32 arg1, s32 arg2) {
    SV8 a;
    SV8 b;

    FaceHelper(arg0, arg1, &a);
    FaceHelper(arg0, arg2, &b);
    return PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b);
}

void SealedObjectHitCall_1(SealedObjectActor *arg0) {
    StartSealedObjectAction_1(arg0);
}

void SealedObjectHitCall_2(SealedObjectActor *arg0) {
    StartSealedObjectAction_2(arg0);
}

void SealedAuraStartBrighten(s32 arg0) {
    AF(arg0, s16, 2) = 2;
}

void SealedAuraStartGrow(s32 arg0) {
    AF(arg0, s16, 2) = 3;
}

void SealedAuraShapeBrighten() {
    u8 *p = (u8 *)&D_sc02_011_801EB524;
    if (*p < 0xF8) {
        *p += 4;
        D_sc02_011_801EB525 += 4;
        D_sc02_011_801EB526 += 8;
    }
}

s32 SealedAuraStartShrink(u8 *o) {
    AF(o, s16, 2) = 4;
    return PlaySoundId(0x634, 0);
}

s32 SealedAuraStartPulse(s32 arg0) {
    AF(arg0, s16, 2) = 5;
    AF(arg0, s32, 0x1C) = 0;
}

void SealedAuraShapeMain(Prop *arg0) {
    SealedAuraShapeFollow();
    D_sc02_011_80195D18[arg0->state](arg0);
}

void SealedAuraShapeFollow(Prop *arg0) {
    CopyPropPos(arg0, arg0->unk34.w);
    arg0->pos[1].h.i += arg0->unk2C.h.frac;
    PushAlongView16((u8 *)arg0 + 4, (u8 *)arg0 + 4, -0x180);
}

void GatedStreamStep(StageActor *o) {
    s16 dx;
    s16 dy;
    s16 dz;
    Prop *r;
    s32 d;

    o->timer++;
    if ((GetVar(0xCE) & 0xFF) != 1) return;
    if (o->timer & 0x20) {
        GatedStreamStopSound(o);
        return;
    }
    dx = g_PlayerX - (u16)o->pos[0].h.i;
    if (dx < 0) dx = -dx;
    dy = D_80126B62 - (u16)o->pos[1].h.i;
    if (dy < 0) dy = -dy;
    dz = D_80126B66 - (u16)o->pos[2].h.i;
    if (dz < 0) dz = -dz;
    if (dx > 0x200 || dy > 0x200 || dz > 0x200) {
        GatedStreamStopSound(o);
        return;
    }
    if (o->timer & 1) {
        r = (u8 *)SpawnPropFrom(o, 0x22);
        if (r != 0) {
            CopyPropVel(r, o);
            r->model->unk18[0] = 0x5000;
            r->model->unk18[1] = 0x5000;
        }
    }
    if (!(o->timer & 3)) {
        d = dx * dx + dz * dz;
        if (d <= 0x30000) {
            PlaySoundId(0x646, (u16)(((0x30000 - d) * 127 / 0x30000) | 0x1000));
            o->unkFC = 1;
        } else {
            GatedStreamStopSound(o);
        }
    }
    if ((o->timer & 0x1F) >= 8) {
        if (GatedStreamHitTest(o, &D_sc02_011_80195D30) != 0) {
            u16 *q = (u16 *)&g_PlayerHitKind;
            g_PlayerHitDamage = 0xC;
            *q |= 0x4000;
        }
    }
}

void GatedStreamStopSound(StageActor *arg0) {
    if (arg0->unkFC != 0) {
        PlaySoundId(4, 0x646);
        arg0->unkFC = 0;
    }
}

void GatedStreamMain(StageActor *arg0) {
    D_sc02_011_80195D40[arg0->state]();
}

s32 GatedStreamHitTest(StageActor *o, u8 *p) {
    SV8 a;
    SV8 b;
    a.z = AF(p, u16, 0xC);
    b.z = AF(p, u16, 0xE);
    b.y = 0;
    a.y = 0;
    a.x = b.x = AF(p, u16, 4);
    if (ActorSegmentHitsPlayer(o, &a, &b) != 0) {
        return 1;
    }
    a.x = b.x = AF(p, u16, 6);
    if (ActorSegmentHitsPlayer(o, &a, &b) != 0) {
        return 1;
    }
    return 0;
}

void GatedStreamInit(StageActor *o) {
    s32 v[3];
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitNullModel(t);
    o->model->rot.vy = 0x600;
    UpdateModelZYX(o);
    v[1] = 0;
    v[0] = 0;
    v[2] = 0x240000;
    SetLocalVelocity(o, v);
    NextState(o);
}

void BreakBaseInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((GetFlag(0x16) & 0xFF) || (temp_v0 = AllocActorModel(), arg0->model = temp_v0, (temp_v0 == 0)) || (InitModel(temp_v0, (s32) &D_sc02_011_801E4D54), (SpawnActor(0x110, (s32) arg0) == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    BreakBaseEnterWait((s32) arg0);
}

void BreakBaseEventEnd(StageActor *o) {
    s32 r;

    r = IsEventDone(o);
    switch (o->stateCount) {
    case 0:
        if (TickTimer(o)) {
            o->stateCount++;
        }
        break;
    case 1:
        if (r) {
            EndEvent(o);
            BreakBaseEnterIdle((s32)o);
        }
        break;
    }
}

void BreakBaseIdle(void) {
}

void BreakBaseShattered(void) {
}

void SealedObjectAnimSprite(SealedObjectActor *arg0) {
    StepSpriteAnim(arg0->ext0, (s32) &D_sc02_011_801EB518);
}

void SealedObjectRise(SealedObjectActor *arg0, s32 arg1) {
    if (arg0->stateCount == 0) {
        MoveObject((s32) arg0);
        if (TickTimer((s32) arg0) != 0) {
            arg0->work100 = 0x80;
            arg0->timer = 0x30;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            SealedObjectStartBob((s32) arg0);
        }
    } else if (TickTimer((s32) arg0, arg1) != 0) {
        SealedObjectEnterTrail((s32) arg0);
    } else {
        SealedObjectBob((s32) arg0);
    }
    IsEventDone((s32) arg0);
    SealedRaysStep();
}

void SealedObjectTrail(SealedObjectActor *arg0, s32 arg1) {
    if ((TickTimer(arg0, arg1) == 0) && !(arg0->timer & 3)) {
        SpawnActorArg(0x110, 1, arg0);
    }
    if (arg0->animTimer == 0) {
        SealedObjectEnterDescend(arg0);
    }
    IsEventDone(arg0);
}

void SealedObjectDescend(SealedObjectActor *arg0, s32 arg1) {
    if (arg0->stateCount == 0) {
        if (TickTimer((s32) arg0, arg1) != 0) {
            arg0->vel[1].w = 0x10000;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
    } else if (arg0->pos[1].h.i < (arg0->workFE - 0xA0)) {
        MoveObject((s32) arg0);
    } else {
        SealedObjectEnterHover((s32) arg0);
    }
    IsEventDone((s32) arg0);
}

void SealedObjectHover(SealedObjectActor *arg0, s32 arg1) {
    IsEventDone(arg0, arg1);
    SealedObjectBob(arg0);
    if (SealedObjectTouchesPlayer(arg0, (s32) &D_sc02_011_801959A8) != 0) {
        SealedObjectReachPlayer(arg0);
    }
}

void SealedObjectShrink(SealedObjectActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a0_3;

    if (arg0->model->scale.vx > 0) {
        MoveObject((s32) arg0);
        temp_a0 = arg0->model;
        temp_a0->scale.vx = (s16) ((u16) temp_a0->scale.vx - (u16)arg0->unkDC);
        temp_a0_2 = arg0->model;
        temp_a0_2->scale.vy = (u16) ((u16)temp_a0_2->scale.vy - (u16)arg0->unkDE);
        temp_a0_3 = arg0->model;
        if (temp_a0_3->scale.vx == 0) {
            temp_a0_3->unk04 = (s32) ((s32)temp_a0_3->unk04 | 0x80000000);
        }
    }
    IsEventDone((s32) arg0);
}

void SealedObjectQuake(SealedObjectActor *arg0, s32 arg1) {
    IsEventDone(arg0, arg1);
    if (!(arg0->timer & 0xF)) {
        StartCameraShake((s32) &D_sc02_011_80195CAC);
    }
    if (TickTimer(arg0) != 0) {
        SealedObjectEnterEnd(arg0);
    }
}

void SealedObjectEnd(SealedObjectActor *arg0, s32 arg1) {
    if ((IsEventDone(arg0, arg1) != 0) && (D_sc02_011_801EBA08 == 0)) {
        EndEvent(arg0);
        FreeActor(arg0);
    }
}

void SealedCopyFall(SealedObjectActor *arg0) {
    MoveObject(arg0);
    if (arg0->animTimer == 0) {
        FreeActor(arg0);
    }
}

void SealedAuraShapeInit(Prop *arg0) {
    s32 pad[8];

    InitSpriteKind6(arg0->model, &D_sc02_011_801EB524);
    SetShapeCircle(&D_sc02_011_801EB524, 0x80);
    *(CV4 *)&D_sc02_011_801EB524 = D_sc02_011_801E9E30;
    D_sc02_011_801EB528 = D_sc02_011_801E9E30;
    arg0->model->unk18[0] = 0x800;
    arg0->model->unk18[1] = 0x1000;
    arg0->model->unk04 |= 0x50000000;
    arg0->state = 1;
}

void SealedAuraShapeStep_1(void) {
    u8 *p = (u8 *) &D_sc02_011_801EB524;

    if (*p < 0xC0) {
        *p += 4;
    }
    if ((u8) D_sc02_011_801EB525 < 0xC0) {
        D_sc02_011_801EB525 += 4;
    }
    if ((u8) D_sc02_011_801EB526 < 0x20) {
        D_sc02_011_801EB526 += 4;
    }
}

void SealedAuraShapeStep_2(Prop *arg0) {
    SealedAuraShapeBrighten(arg0);
}

void SealedAuraShapeStep_3(Prop *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    SpriteRec *temp_a0;

    temp_a0 = arg0->model;
    temp_v0 = temp_a0->unk18[0];
    if (temp_v0 < 0x6000) {
        temp_a0->unk18[0] = (s16) (temp_v0 + 0x800);
    }
    temp_v0_2 = temp_a0->unk18[1];
    if (temp_v0_2 < 0x6000) {
        temp_a0->unk18[1] = (s16) (temp_v0_2 + 0x800);
    }
    SealedAuraShapeBrighten();
}

void SealedAuraShapeStep_4(Prop *o) {
    SpriteRec *p = o->model;
    s8 *q;

    if (p->unk18[0] > 0x800) p->unk18[0] -= 0x200;
    if (p->unk18[1] > 0x800) p->unk18[1] -= 0x200;
    q = &D_sc02_011_801EB524;
    if ((u8)*q > 0xC0) {
        *q -= 4;
        D_sc02_011_801EB525 -= 4;
        D_sc02_011_801EB526 -= 8;
    }
}

void SealedAuraShapeStep_5(Prop *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_v0;
    s8 temp_v0_4;
    SpriteRec *temp_a1;

    temp_a1 = arg0->model;
    temp_v0 = temp_a1->unk18[0];
    if (temp_v0 >= 0x801) {
        temp_a1->unk18[0] = (s16) (temp_v0 - 0x200);
    }
    temp_v0_2 = temp_a1->unk18[1];
    if (temp_v0_2 >= 0x801) {
        temp_a1->unk18[1] = (s16) (temp_v0_2 - 0x200);
    }
    temp_v1 = arg0->timer + 1;
    arg0->timer = temp_v1;
    if (temp_v1 & 0x10) {
        var_v0 = ((s32) (temp_v1 & 0xF) >> 1) + 9;
    } else {
        var_v0 = 0x10 - ((s32) (temp_v1 & 0xF) >> 1);
    }
    temp_v0_3 = var_v0 & 0xFF;
    temp_v0_4 = temp_v0_3 * 0xC;
    D_sc02_011_801EB524 = temp_v0_4;
    D_sc02_011_801EB525 = temp_v0_4;
    D_sc02_011_801EB526 = temp_v0_3 * 2;
}

void RiderPieceSpawnerMain(StageActor *arg0) {
    D_sc02_011_80195D50[arg0->state]();
}

void SpawnRiderPieces(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;

    var_s0 = GetVarCF(arg0, arg1, arg2, arg3);
    if (var_s0 & 0xFF) {
        do {
            SpawnActorArg(0x112, (var_s0 & 0xFF) - 1, arg0);
            var_s0 -= 1;
        } while (var_s0 & 0xFF);
    }
    NextState(arg0);
}

void RiderPieceSpawnerIdle(void) {
}

void RiderMain_112(StageActor *arg0) {
    D_sc02_011_80195D58[arg0->state]();
}

void RiderInit_112(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc02_011_801DF580);
        temp_v0->pose = &D_sc02_011_81195D48;
        RiderAttach_112(arg0);
        NextState(arg0);
    }
}

void RiderRide_112(StageActor *o) {
    B8 v = D_sc02_011_801E9E34;
    s32 n;

    n = GetVarCF() & 0xFF;
    if (o->param >= n) {
        StopWithGravity(o);
        PlaySoundId(0x580, 0);
        SetMoverTimer(o, 0x10);
        NextState(o);
    } else {
        RiderAttach_112(o);
        if (!(g_WorkStageTick & 3)) {
            RiderOffsetPoint_112((s32)o, (SV8 *)&v);
        }
    }
}

void RiderFall_112(StageActor *arg0) {
    MoveObject(arg0);
    if (TickTimer(arg0) != 0) {
        DespawnActor(arg0);
    }
}

void RiderAttach_112(StageActor *arg0) {
    SV8 c;
    ModelObj *p;
    u8 *s;

    p = arg0->model;
    s = g_PlayerModel;
    AF(p, V16, 0x34) = AF(s, V16, 0x34);
    AF(p, V16, 0x44) = AF(s, V16, 0x44);
    FaceHelper(arg0, D_sc02_011_80195DB0[GetVarCF() & 0xFF] + arg0->param * 8, &c);
    arg0->pos[0].h.i = c.x;
    arg0->pos[1].h.i = c.y;
    arg0->pos[2].h.i = c.z;
    SyncModelPos(arg0);
}

void RiderOffsetPoint_112(StageActor *arg0, SV8 *arg1) {
    SV8 v;

    v.x = arg0->pos[0].h.i;
    v.y = arg0->pos[1].h.i;
    v.z = arg0->pos[2].h.i;
    v.x += arg1->x;
    v.y += arg1->y;
    v.z += arg1->z;
}

void MusicStarterMain(StageActor *arg0) {
    D_sc02_011_80195DC4[arg0->state]();
}

void MusicStarterIdle(void) {
}

void MusicStarterDelay(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        NextState(arg0);
    }
}

void MusicStarterStart(StageActor *arg0) {
    if (func_800D0CE0() != 0) {
        DespawnActor(arg0);
    }
}

void TriggerMusicStarter(void) {
    StageActor *temp_v0;

    temp_v0 = FindActorByKind(0x11F);
    if (temp_v0 != 0) {
        func_800D0C48(1);
        SetState(temp_v0, 1);
        SetMoverTimer(temp_v0, 0x30);
    }
}

void AmbientEmitterSpriteMain(Prop *arg0) {
    D_sc02_011_80195F14[arg0->state]();
}

void AmbientEmitterSpriteInit(Prop *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_s1;

    temp_s1 = (arg0->unk2C.w * 0xC) + &D_sc02_011_80195EFC;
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
        InitSpriteKind3(obj, &D_sc02_011_80195DD0, 0, 0);
        obj->unk27 = 0x9C;
        obj->unk18[1] = 0x4000;
        obj->unk18[0] = 0x4000;
        obj->unk04 |= 0x50000040;
        ent = (arg0->unk2C.w * 0xC) + &D_sc02_011_80195EFC;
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
    SpriteRec *p;

    p = arg0->model;
    arg0->vel[0].w += arg0->unk2C.w;
    arg0->vel[1].w += arg0->unk30.w;
    arg0->vel[2].w += arg0->unk34.w;
    MoveProp(arg0);
    p->unk18[0] = p->unk18[1] -= 0x100;
    if (StepSpriteAnim(p, (u8 *)arg0 + 0x24) != 0 || (arg0->timer != 0 && --arg0->timer == 0)) {
        FreeProp(arg0);
    }
}

void AmbientEmitterMain(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_sc02_011_80195FD8[arg0->state]();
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

    p = D_sc02_011_80195FC0[o->unkFC];
    m = g_WorkWsm;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    PosToSVec((u8 *)o + 4, &sv);
    gte_ldv0(&sv);
    gte_rtps();
    gte_stsxy(&sv);
    gte_stflg(&flag);
    h = (g_WorkScreenWidth >> 1) + 0x20;
    if (-h < sv.x && sv.x < h) {
        h2 = (g_WorkScreenHeight >> 1) + 0x20;
        if (-h2 < sv.y && sv.y < h2 && flag >= 0) {
            if (o->timer == 0) {
                while (AF(p, s16, 6) != 0xFF) {
                    SpawnEmitterProps(o, p);
                    p += 8;
                }
                o->timer = (s32)o->message;
            }
            o->timer--;
        }
    }
    PlayEmitterSound(o);
}

void SpawnEmitterProps(StageActor *o, s16 *p) {
    SV8 v;
    Prop *r;

    v.x = o->pos[0].h.i;
    v.y = o->pos[1].h.i;
    v.z = o->pos[2].h.i;
    v.x += p[0];
    v.y += p[1];
    v.z += p[2];
    r = SpawnPropAt(0x3E, &v);
    if (r) {
        r->unk2C.w = p[3];
    }
}

void PlayEmitterSound(StageActor *o) {
    SV8 a;
    SV8 *e;
    Player *c;
    s16 d;
    s16 v;
    s32 t;

    e = &D_sc02_011_80195FC8[o->unkFC];
    c = &g_Player;
    if (e->pad != 0 && D_80126B62 >= -0x8FF) {
        PosToSVec((u8 *)c + 4, &a);
        a.y = e->y;
        d = SVecDist(&a, e);
        if (d < 0x800) {
            t = (0x800 - d) * 0x7F / 0x800;
            v = t;
            if (t < 0) v = 0;
            if (v > 0x7F) v = 0x7F;
            PlaySoundId((u16) e->pad, (u16) (v | 0x1000));
        }
    }
}

s32 SealedObjectLoadSound(void) {
    s32 *p = &g_SoundLoadTable;
    *p = 0x20;
    g_SoundLoadTableBuf = g_SoundLoadBuf;
    return RequestLoad(0, 0, (s32) &D_800AEF98, 0, (s32) p);
}

s32 SealedObjectLoadSound_2(void) {
    s32 *p = &g_SoundLoadTable;
    *p = 0x18;
    g_SoundLoadTableBuf = g_SoundLoadBuf;
    return RequestLoad(0, 0, (s32) &D_800AEFA8, 0, (s32) p);
}

s32 SealedObjectLoadSound_3(void) {
    s32 *p = &g_SoundLoadTable;
    *p = 0x18;
    g_SoundLoadTableBuf = g_SoundLoadBuf;
    return RequestLoad(0, 0, (s32) &D_800AEFA0, D_sc02_011_801E8C34, (s32) p);
}

void RoomStart(void) {
    D_8012704C = 1;
}

s32 SetPieceSetLimitHigh(s32 arg0) {
    D_sc02_011_801EBA74 = 0x280;
    return 0x280;
}

s32 SetPieceSetLimitLow(void) {
    D_sc02_011_801EBA74 = 0x110;
    return 0x110;
}

s32 SoldierRoamSeparate(Mover *p) {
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

void SoldierRoamDefeatFlyStart(StageActor *arg0, s32 arg1, s32 arg2) {
    PlaySoundId(0x6AA, 0, arg2);
}

void SoldierRoamFinish(StageActor *arg0) {
    if (arg0->work102 == 0) {
        GainStat0FromActor();
    }
    DespawnActor((s32) arg0);
}

void SoldierRoamRecover_2(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 hit;

    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    b = a;
    b.y += 8;
    if (TraceMap(1, &a, &b) & 0x6000) {
        hit = 1;
    } else {
        StopWithGravity(o);
        hit = 0;
    }
    if (hit == 0) {
        o->state = 0x11;
        o->animTimer = 0;
    } else if ((s32)o->reactOpts & 4) {
        SoldierSetState5((s32) o);
    } else {
        SoldierRoamStartRoam(o);
    }
}

s32 SoldierSetState5(StageActor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    arg0->hitState = 0xAA10;
    SetScript(arg0, (s32) &D_sc02_011_801D40D4);
    return StopWithGravity(arg0);
}

void SoldierRoamStartRoam(StageActor *o) {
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
    SetScript(o, &D_sc02_011_801D3CBC);
}

void SoldierRoamRoam(StageActor *o) {
    V3 v;
    s32 f;
    s32 r;

    if (o->timer >= 8) {
        o->model->rot.vy += TurnStep(o->model->rot.vy, o->unkFC, 8);
    }
    v.x = o->pos[0].h.i - o->origin[0];
    v.y = 0;
    v.z = o->pos[2].h.i - o->origin[2];
    Square0(&v, &v);
    if (v.x + v.z < 0x90000 && TargetInSight(o, 0x300, 0x10000)) {
        SoldierRoamEnterNotice(o);
        return;
    }
    SetForwardVelocity(o, D_sc02_011_80196098);
    f = MoveOnGround(o);
    if (f & 0x1000) {
        SetReactionStep(o, 0x12);
        r = 0;
    } else {
        if (f != 0x2000) {
            RestorePrevPos(o);
        }
        r = 1;
    }
    if (r) {
        SoldierRoamSeparate(o);
        if (TickTimer(o)) {
            SoldierRoamEnterPause(o);
            return;
        }
        if (IsActorFar(o)) {
            o->work102 = 1;
            DespawnActor(o);
        }
    }
}

s32 SoldierRoamEnterPause(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc02_011_801D3B74);
}

void SoldierRoamPause(StageActor *o) {
    V3 v;
    s32 t;
    u8 *q;

    if (o->stateCount != 0) return;
    if (!(o->animFlags & 0x4000)) return;
    v.x = o->pos[0].h.i - o->origin[0];
    v.y = 0;
    v.z = o->pos[2].h.i - o->origin[2];
    Square0(&v, &v);
    if (v.x + v.z < 0x90000 && DistSqToTarget(o) <= 0x10000) {
        SoldierRoamEnterNotice(o);
        return;
    }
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
    SetScript(o, &D_sc02_011_801D3CBC);
}

void SoldierRoamEnterNotice(StageActor *arg0) {
    arg0->state = 3;
    if (arg0->unk86 & 2) {
        arg0->stateCount = 1;
        arg0->timer = 0x28;
        SetScript(arg0, (s32) &D_sc02_011_801D3D64);
        arg0->workFE = 0;
        return;
    }
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc02_011_801D3DEC);
    arg0->timer = 0x19;
    arg0->unk86 = (u16) (arg0->unk86 | 2);
}

void SoldierRoamNoticeChase(StageActor *arg0) {
    s32 v[3];
    s32 r;
    s32 ok;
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
                SetScript((s32) arg0, (s32) &D_sc02_011_801D3D64);
                arg0->workFE = 0;
                return;
            }
            arg0->stateCount = 0;
            SetScript((s32) arg0, (s32) &D_sc02_011_801D3DEC);
            arg0->timer = 0x19;
            arg0->unk86 = (u16) (arg0->unk86 | 2);
        }
        break;
    case 1:
        r = TurnStepToTarget((s32) arg0, 6);
        p = arg0->model;
        p2 = (u16)p->rot.vy + r;
        d = D_sc02_011_8019609C;
        p->rot.vy = p2;
        SetForwardVelocity((s32) arg0, d, p2);
        r = MoveOnGround((s32) arg0);
        if (r & 0x1000) {
            SetReactionStep((s32) arg0, 0x12);
            ok = 0;
        } else {
            if (r != 0x2000) {
                RestorePrevPos((s32) arg0);
            }
            ok = 1;
        }
        if (ok) {
            SoldierRoamSeparate((s32) arg0);
            if (--arg0->workFE <= 0) {
                SpawnKind1C((s32) arg0, 0);
                arg0->workFE = 8;
            }
            v[0] = arg0->pos[0].h.i - arg0->origin[0];
            v[1] = 0;
            v[2] = arg0->pos[2].h.i - arg0->origin[2];
            Square0(v, v);
            t = (u8 *)arg0 + 0x88;
            if (v[0] + v[2] > 0x8FFFF || DistSqToTarget((s32) arg0) > 0x10000) {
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
                SetScript((s32) arg0, (s32) &D_sc02_011_801D3CBC);
            }
            if (!((u16)arg0->param & 0x100)) {
                if (TargetInSight((s32) arg0, 0x200, 0x1000) != 0) {
                    SoldierRoamStartStrike((s32) arg0);
                }
            } else if (TargetInSight((s32) arg0, 0x400, 0x40000) != 0) {
                SoldierRoamStartThrowOrRecharge((s32) arg0);
            }
        }
        break;
    }
}

s32 SoldierRoamStartStrike(StageActor *arg0) {
    return SoldierRoamSetAttack(arg0, 0, 0x14, (s32) &D_sc02_011_801D3EBC);
}

extern s32 SoldierRoamEnterRecharge();
void SoldierRoamStartThrowOrRecharge(StageActor *o) {
    if (o->work100 == 0) {
        SoldierRoamEnterRecharge(o);
    } else {
        SoldierRoamSetAttack(o, 4, 0x1E, &D_sc02_011_801D4494);
    }
}

s32 SoldierRoamEnterRecharge(StageActor *arg0, s32 arg1) {
    arg0->state = 8;
    return SetScript(arg0, (s32) &D_sc02_011_801D458C);
}

s32 SoldierRoamSetAttack(StageActor *arg0, s32 arg1, s32 arg2, AnimEntry *arg3) {
    s32 temp_v0;

    arg0->stateCount = (s16) arg1;
    arg0->state = 4;
    temp_v0 = SetScript(arg0, arg3);
    arg0->timer = arg2;
    return temp_v0;
}

void SoldierRoamAttack(StageActor *o) {
    ModelObj *p;
    s32 r;

    switch (o->stateCount) {
    case 0:
        if (o->timer == 7) {
            ActorSegmentDamagesPlayer(o, &D_sc02_011_801960A0, &D_sc02_011_801960A0 + 8, 0xB);
        }
        break;
    case 1:
        r = TurnStepToTarget(o, 6);
        p = o->model;
        p->rot.vy += r;
        break;
    case 2:
        if (o->timer == 0xA) {
            ActorSegmentDamagesPlayer(o, &D_sc02_011_801960A0, &D_sc02_011_801960A0 + 8, 0xB);
        }
        break;
    case 3:
        if (o->timer == 0xB) {
            ActorSegmentDamagesPlayer(o, &D_sc02_011_801960A0, &D_sc02_011_801960A0 + 8, 0x11);
        }
        break;
    case 4:
        r = TurnStepToTarget(o, 6);
        p = o->model;
        p->rot.vy += r;
        if (o->timer == 0xC) {
            SoldierRoamThrow(o);
        }
        break;
    }
    if (TickTimer(o) != 0) {
        switch (o->stateCount) {
        case 0:
            if (TargetInSight(o, 0x400, 0x4000) != 0) {
                o->stateCount = 1;
                SetScript(o, &D_sc02_011_801D3ACC);
                o->timer = 0xA;
            } else {
                o->state = 2;
                o->stateCount = 0;
                SetScript(o, &D_sc02_011_801D3B74);
            }
            break;
        case 1:
            o->stateCount = 2;
            o->timer = 0x18;
            SetScript(o, &D_sc02_011_801D3F84);
            break;
        case 2:
            o->state = 2;
            o->stateCount = 0;
            SetScript(o, &D_sc02_011_801D3B74);
            break;
        case 3:
            break;
        case 4:
            if (--o->work100 == 0) {
                o->state = 8;
                SetScript(o, &D_sc02_011_801D458C);
            } else {
                o->timer = 0x1E;
            }
            break;
        }
    }
}

void SoldierRoamStartDash(StageActor *arg0) {
    s32 *var_s1;

    var_s1 = &D_sc02_011_801960B4;
    if (!((u16)arg0->param & 0x2000)) {
        var_s1 = &D_sc02_011_801960B4 + 0xC;
    }
    arg0->state = 7;
    SetScript(arg0, AF(var_s1, s32, 0));
    StopMotion(arg0);
    SetForwardVelocity(arg0, AF(var_s1, s32, 4));
    arg0->timer = (s32) AF(var_s1, s32, 8);
}

void SoldierRoamThrow(StageActor *o) {
    SpawnDef d;
    V3 in;
    V3 out;
    s16 *q;

    q = &D_sc02_011_801960CC;
    SpawnFlashAtOffset(o, q);
    in.x = *q << 8;
    in.y = D_sc02_011_801960CE << 8;
    in.z = D_sc02_011_801960D0 << 8;
    ApplyMatrixLV((u8 *)o->model + 0x34, &in, &out);
    out.x += o->pos[0].h.i << 8;
    out.y += o->pos[1].h.i << 8;
    out.z += o->pos[2].h.i << 8;
    d.x = out.x / 256;
    d.y = out.y / 256;
    d.z = out.z / 256;
    d.kind = 0x20;
    d.unk8 = 1;
    d.flags = 0;
    d.unk10 = 0;
    d.unkE = 0;
    SpawnActorFromDef(&d, o);
}

void SoldierRoamDropIn(StageActor *o) {
    SV8 a;
    V3 v;

    if (o->stateCount == 0) {
        a.x = g_PlayerX;
        a.z = D_80126B66;
        v.x = o->pos[0].h.i - a.x;
        v.y = 0;
        v.z = o->pos[2].h.i - a.z;
        Square0(&v, &v);
        if (v.x + v.z < 0x19001) {
            o->stateCount++;
            o->model->unk04 &= 0x7FFFFFFF;
        }
        return;
    }
    if (MoveCollide(o) & 0x2000) {
        o->state = 3;
        if (o->unk86 & 2) {
            o->stateCount = 1;
            o->timer = 0x28;
            SetScript(o, &D_sc02_011_801D3D64);
            o->workFE = 0;
            return;
        }
        o->stateCount = 0;
        SetScript(o, &D_sc02_011_801D3DEC);
        o->timer = 0x19;
        o->unk86 |= 2;
    }
}

void SoldierRoamInit(StageActor *o) {
    V3 v;
    u8 *t;
    s32 a;
    u16 f;

    if (SetupActor(o, (((u16)o->param & 0xF00) >> 8) * 52 + &D_sc02_011_80195FF0) == 0) {
        return;
    }
    o->reactive = 1;
    o->reactMask = -1;
    o->react = 0;
    o->params = &D_sc02_011_80196058;
    SpawnShadow(o);
    SnapToGround(o);
    f = (u16)o->param;
    if (f & 0x6000) {
        o->state = 6;
        SetScript(o, &D_sc02_011_801D3B74);
        return;
    }
    if (f & 1) {
        o->state = 0xF;
        return;
    }
    if (f & 0x100) {
        o->state = 9;
        return;
    }
    o->state = 1;
    o->stateCount = 0;
    o->hitState = 0xAA10;
    o->timer = (rand() & 0x1F) + 0x28;
    t = (u8 *)o + 0x88;
    v.x = o->pos[0].h.i - o->origin[0];
    v.y = 0;
    v.z = o->pos[2].h.i - o->origin[2];
    Square0(&v, &v);
    if (v.x + v.z > 0x8FFFF) {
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
    SetScript(o, &D_sc02_011_801D3CBC);
}

void SoldierRoamMain(StageActor *arg0) {
    D_sc02_011_801960D4[arg0->state]();
}

void SoldierRoamRecharge(StageActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->work100 = 3;
        if (TargetInSight((s32) arg0, 0x400, 0x40000) != 0) {
            SoldierRoamSetAttack((s32) arg0, 4, 0x1E, (s32) &D_sc02_011_801D4494);
            return;
        }
        arg0->state = 2;
        arg0->stateCount = 0;
        SetScript((s32) arg0, (s32) &D_sc02_011_801D3B74);
    }
}

void SoldierRoamThrowerEnterIdle(StageActor *arg0) {
    arg0->state = 0xA;
    SetScript((s32) arg0, (s32) &D_sc02_011_801D3B74);
}

void SoldierRoamThrowerIdle(StageActor *o) {
    if (o->work100 == 0) {
        o->state = 0xB;
    } else if (TargetInSight(o, 0x400, 0x40000) != 0) {
        o->state = 0xD;
    }
}

void SoldierRoamThrowerEnterRecharge(StageActor *arg0) {
    arg0->state = 0xC;
    SetScript((s32) arg0, (s32) &D_sc02_011_801D458C);
}

void SoldierRoamThrowerRecharge(StageActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->state = 9;
        arg0->work100 = 3;
    }
}

void SoldierRoamThrowerEnterThrow(StageActor *arg0) {
    arg0->state = 0xE;
    SetScript((s32) arg0, (s32) &D_sc02_011_801D4494);
    arg0->timer = 0x1E;
}

void SoldierRoamThrowerThrow(StageActor *o) {
    o->model->rot.vy += TurnStepToTarget(o, 6);
    if (o->timer == 0xC) {
        SoldierRoamThrow(o);
    }
    if (TickTimer(o) != 0) {
        if (--o->work100 == 0) {
            o->state = 0xB;
        } else {
            o->timer = 0x1E;
        }
    }
}

void SoldierRoamHideForDrop(StageActor *arg0) {
    ModelObj *temp_a0;

    SetScript(arg0, (s32) &D_sc02_011_801D3ACC);
    arg0->state = 0x10;
    StopWithGravity(arg0);
    temp_a0 = arg0->model;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
}

void SoldierRoamAirborne(StageActor *arg0) {
    s32 temp_v0;

    if (arg0->pos[1].h.i >= 0x10) {
        if (arg0->work102 == 0) {
            GainStat0FromActor();
        }
        DespawnActor((s32) arg0);
        return;
    }
    temp_v0 = MoveCollidePassable((s32) arg0);
    if (temp_v0 & 0x2000) {
        if (temp_v0 & 0x1000) {
            SetReactionStep((s32) arg0, 0x12);
            return;
        }
        SoldierRoamStartRoam((s32) arg0);
    }
}

void SoldierRoamRecover(StageActor *arg0) {
    MoveCollidePassable(arg0);
    if (arg0->animFlags & 0x4000) {
        SoldierRoamStartRoam(arg0);
    }
}

void SoldierRoamAmbushWait(StageActor *arg0) {
    if (DistSqToTarget(arg0) < D_sc02_011_801960B0) {
        SoldierRoamStartDash(arg0);
    }
}

void SoldierRoamDash(StageActor *arg0) {
    u16 temp_v0;

    MoveObject(arg0);
    if ((u16)arg0->param & 0x2000) {
        temp_v0 = (u16)arg0->workFE - 1;
        arg0->workFE = temp_v0;
        if ((temp_v0 << 0x10) <= 0) {
            SpawnKind1C(arg0, 0);
            arg0->workFE = 8U;
        }
    }
    if (TickTimer(arg0) != 0) {
        arg0->unk86 = (u16) (arg0->unk86 | 2);
        arg0->state = 3;
        if (arg0->unk86 & 2) {
            arg0->stateCount = 1;
            arg0->timer = 0x28;
            SetScript(arg0, (s32) &D_sc02_011_801D3D64);
            arg0->workFE = 0U;
            return;
        }
        arg0->stateCount = 0;
        SetScript(arg0, (s32) &D_sc02_011_801D3DEC);
        arg0->timer = 0x19;
        arg0->unk86 = (u16) (arg0->unk86 | 2);
    }
}

void RoomFrame(void) {
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;

    UpdateClockTint();
    CycleClutColorsTwo();
    if (D_sc02_011_801EB9F8 != 1) {
        if (D_sc02_011_801EB9F8 < 2) {
            var_a0 = 0x5E4;
            if (D_sc02_011_801EB9F8 == 0) {
                var_a1 = 0;
                goto block_6;
            }
        }
    } else {
        temp_v0 = D_sc02_011_801EB9F4 + 1;
        D_sc02_011_801EB9F4 = temp_v0;
        var_a0 = 0xD;
        if (temp_v0 >= 0x97) {
            var_a1 = 0x5E4;
block_6:
            PlaySoundId(var_a0, var_a1);
            D_sc02_011_801EB9F8 += 1;
        }
    }
}

void CycleClutColorsTwo(void) {
    u32 i;

    for (i = 0; i < 0x20; i++) {
        D_sc02_011_801EB56C[i] = D_sc02_011_8019611C[((D_sc02_011_801EB568 >> 8) + i) & 0x1F] | 0x8000;
    }
    for (i = 0; i < 0x10; i++) {
        D_sc02_011_801EB5AC[i] = D_sc02_011_8019615C[((D_sc02_011_801EB568 >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_sc02_011_8019617C);
    D_sc02_011_801EB568 += 0x100;
}

void TopplingObjectHandler(StageActor *arg0) {
    D_sc02_011_801961D4[arg0->state]();
}

void TopplingObjectInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((GetFlag(0x9F) & 0xFF) || (arg0->hitState = 0x800, temp_v0 = AllocActorModel(), arg0->model = temp_v0, (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_011_801D4E54);
    SetModelCullBox(arg0->model, 0x140, 0xF0);
    arg0->hitData = (s32) ((s32) &D_sc02_011_801961AC | 0x10000000 | 0x40000000);
    arg0->targetClass = 1;
    arg0->state = 1;
    arg0->timer = 0x1F;
    SetScript((s32) arg0, (s32) &D_sc02_011_8019105C);
}

void TopplingObjectWaitAction(StageActor *arg0) {
    if ((IsOnScreen(arg0, 0x8200AA) == 1) && ((GetPlayerByte1C7() & 0x7FFFFFFF) == 2)) {
        arg0->state = 2;
        arg0->unkFC = 1;
        arg0->timer = 0x3C;
    }
}

void TopplingObjectRock(StageActor *o) {
    ModelObj *m;
    s16 *p;

    m = o->model;
    p = (s16 *)((u8 *)m + 0x10);
    if (rand() & 1) {
        m->rot.vx += o->unkFC * (rand() % 8 + 1);
    }
    if (*p >= 0x39) {
        o->unkFC = -1;
        *p = 0x38;
        o->work100++;
        TopplingDustBurst(o);
        TopplingDustRing(o);
        o->workFE = 5;
        PlaySoundId(0x661, 0);
    } else if (*p < 0) {
        o->unkFC = 1;
        *p = 0;
    }
    if (o->workFE != 0) {
        TopplingDustRing(o);
        o->workFE--;
    }
    if (o->work100 >= 2) {
        UpdateModelZYX(o);
        StopMotion(o);
        SetForwardVelocity(o, 0xFFFE0000);
        o->state = 3;
        o->timer = 10;
        o->message = 0x1F;
        PlaySoundId(0x61D, 0);
    }
}

void TopplingFall(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v0 = (s32)arg0->message;
    if (temp_v0 != 0) {
        arg0->message = (s32) (temp_v0 - 1);
        func_800D0C48(1, arg1);
    }
    if (arg0->stateCount == 0) {
        temp_v1 = arg0->model;
        temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx + 0x20);
        SetForwardVelocity((s32) arg0, -0x20000);
        MoveObject((s32) arg0);
        temp_v1_2 = arg0->model;
        if ((s16) (u16)temp_v1_2->rot.vx >= 0x400) {
            temp_v1_2->rot.vx = 0x400U;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            StopWithGravity((s32) arg0);
        }
    } else if (MoveCollide((s32) arg0) & 0x2000) {
        StartCameraShake((s32) &D_sc02_011_801961BC);
        SetFlag(0x9F, 1);
        PlaySoundId(0x61C, 0);
        arg0->state = 4;
    }
}

void TopplingObjectFinish(StageActor *arg0) {
    if (func_800D0CE0() == 1) {
        FreeActor(arg0);
    }
}

void TopplingDustRing(StageActor *o) {
    SV8 in;
    SV8 out;
    s32 f;
    s32 i;
    s32 t;

    in.y = D_sc02_011_801961CE;
    gte_SetRotMatrix((u8 *)o->model + 0x34);
    gte_SetTransMatrix((u8 *)o->model + 0x34);
    for (i = 0; i < 10; i++) {
        t = rand() % 144;
        in.x = (rand() & 1) ? t : -t;
        t = rand() % 48;
        in.z = ((rand() & 1) ? t : -t) - 0x30;
        RotTransSV(&in, &out, &f);
        SpawnKind1CAt(&out);
    }
}

void TopplingDustBurst(StageActor *o) {
    SV v;
    s32 i;
    s32 r;

    v.vy = D_sc02_011_801961CE;
    for (i = 0; i < 5; i++) {
        r = rand() % 144;
        v.vx = (rand() & 1) ? r : -r;
        r = rand() % 48;
        v.vz = ((rand() & 1) ? r : -r) - 0x30;
        SpawnLocalEffectPair((s32) o, &v, 1);
    }
}

typedef void (*StepFn)(void);
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
typedef struct { u16 x0, y0, w; s16 pad6; u16 *idx; s32 padC[2]; u8 *lists; u8 *a; u8 *b; } MapGrid;
typedef struct { SV8 v[4]; XY uv[4]; s32 col[4]; s32 code; u8 clut; } QuadSpr;
typedef struct { s16 x, y, z, w, f, g, h, i; s32 j; } Arg15DC;

s32 PickModeId(void) {
    if (D_8012704C == 0) {
        return 0x18;
    }
    return 0x2B;
}

void PoleCameraStart(StageActor *o) {
    u8 *p = (u8 *)o->message;

    SaveCamera();
    StartCameraBlend();
    g_CameraProjTarget = AF(p, s32, 0);
    g_CameraDistTarget = AF(p, s32, 4);
    *(B8 *)&g_CameraAngleTarget = AF(p, B8, 8);
    g_CameraOfsTarget = AF(p, s16, 0x10);
    D_80126978 = AF(p, s16, 0x12);
    D_8012697A = AF(p, s16, 0x14);
    SetCameraUpdate(PoleCameraUpdate, 0);
    D_801269E4 = (s32)o->message;
}

s32 PoleCameraRestore(void) {
    return RestoreSavedCamera();
}

void PoleCameraUpdate(Camera *arg0) {
    D_sc02_011_801D6268[arg0->mode]();
}

void PoleCameraMode_0(Camera *o) {
    u8 *p;
    s16 a, b, c, d, e, f;

    p = AF(o, u8 *, 0x9C);
    if (AF(p, u16, 0x1E) & 1) {
        a = AF(p, s16, 0x18);
        if (a < g_CameraFocus[0]) g_CameraFocus[0] = a;
    }
    if (AF(p, u16, 0x1E) & 2) {
        b = AF(p, s16, 0x1A);
        if (b < g_CameraFocus[1]) g_CameraFocus[1] = b;
    }
    if (AF(p, u16, 0x1E) & 4) {
        c = AF(p, s16, 0x1C);
        if (c < g_CameraFocus[2]) g_CameraFocus[2] = c;
    }
    if (AF(p, u16, 0x26) & 1) {
        d = AF(p, s16, 0x20);
        if (g_CameraFocus[0] < d) g_CameraFocus[0] = d;
    }
    if (AF(p, u16, 0x26) & 2) {
        e = AF(p, s16, 0x22);
        if (g_CameraFocus[1] < e) g_CameraFocus[1] = e;
    }
    if (AF(p, u16, 0x26) & 4) {
        f = AF(p, s16, 0x24);
        if (g_CameraFocus[2] < f) g_CameraFocus[2] = f;
    }
    EaseCameraAroundFocus(o);
}

void EaseCameraAroundFocus(Camera *p) {
    WMtx m;
    SV4 v;
    SV4 o;

    p->proj = (s16) EaseValue((s16)p->proj, (s16)p->projTo, 4);
    p->dist = (s16) EaseValue((s16)p->dist, (s16)p->distTo, 4);
    p->angle.vx = EaseAngle(p->angle.vx, p->angleTo.vx, 4);
    p->angle.vy = EaseAngle(p->angle.vy, p->angleTo.vy, 4);
    p->angle.vz = EaseAngle(p->angle.vz, p->angleTo.vz, 4);
    p->ofs.x = EaseValue(p->ofs.x, p->ofsTo.x, 0x10);
    p->ofs.y = EaseValue(p->ofs.y, p->ofsTo.y, 0x10);
    p->ofs.z = EaseValue(p->ofs.z, p->ofsTo.z, 0x10);
    AF(p, s32, 0x48) = p->ofs.x + g_CameraFocus[0];
    AF(p, s32, 0x4C) = p->ofs.y + D_80126942;
    p->base.vrz = p->ofs.z + D_80126944;
    RotMatrixZYX((u8 *)p + 0x18, &m);
    m.t[0] = p->ofs.x + g_CameraFocus[0];
    m.t[1] = p->ofs.y + D_80126942;
    m.t[2] = p->ofs.z + D_80126944;
    v.x = 0;
    v.y = 0;
    v.z = p->dist;
    LocalToWorld(&m, &v, &o);
    p->base.vpx = o.x;
    p->base.vpy = o.y;
    p->base.vpz = o.z;
}

void PoleCameraMain(StageActor *arg0) {
    D_sc02_011_801D626C[arg0->state]();
}

void PoleCameraInit(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void PoleCameraWait(StageActor *arg0) {
    if (PlayerEvent10((s32) &g_Player) != 0) {
        PoleCameraStart(arg0);
        SetMoverTimer(arg0, 0x20);
        NextState(arg0);
    }
}

void PoleCameraHold(StageActor *arg0) {
    if (PlayerEvent10((s32) &g_Player) == 0) {
        if (TickTimer(arg0) != 0) {
            PoleCameraRestore();
            arg0->state = (u16) (arg0->state - 1);
        }
    } else {
        SetMoverTimer(arg0, 0x20);
    }
}

void RayFanClear(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc02_011_801EB6E4;
    var_v0 = 0xF;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 = (s16 *)((u8 *)var_v1 + 0xE);
    } while (var_v0 >= 0);
}

void RayFanSetAllRays(s32 arg0, s32 arg1, s32 arg2, u16 *arg3) {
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

    D_sc02_011_801EB6DC = AF(arg0, u16, 0);
    temp_v0 = AF(arg0, u16, 2);
    D_sc02_011_801EB6E0 = (s16) arg1;
    D_sc02_011_801EB6E2 = (s16) arg2;
    D_sc02_011_801EB6DE = temp_v0;
    return (s32) temp_v0;
}

void RayFanSetCenter_1(s32 arg0) {
    u16 sp10[2];
    s32 sp18[2];
    s32 sp20;
    s32 sp24;

    PosToSVec(arg0, (s32) &sp18);
    SetRotMatrix((s32) &g_WorkWsm);
    SetTransMatrix((s32) &g_WorkWsm);
    RotTransPers((s32) &sp18, (s32) sp10, (s32) &sp20, (s32) &sp24);
    D_sc02_011_801EB6DC = sp10[0];
    D_sc02_011_801EB6DE = sp10[1];
}

void RayFanTurn(s32 arg0) {
    s16 *p = &D_sc02_011_801EB6E2;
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

    e = (struct E8E8 *)(&D_sc02_011_801EB6E4 + arg0 * 14);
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
        if (*(u16 *)&((u8 *)&D_sc02_011_801EB6E4)[off] == 0) {
            return i;
        }
    }
    return -1;
}

void RayFanEndRay(s32 arg0, s32 arg1) {
    void *temp_v1;

    if ((arg0 < 0x10) && (temp_v1 = (arg0 * 0xE) + &D_sc02_011_801EB6E4, (AF(temp_v1, u16, 0) != 0))) {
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

    for (p = &D_sc02_011_801EB6E4, i = 0; i < 0x10; i++, p += 14) {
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
    r = &D_sc02_011_801EB6E4 + i * 14;
    AF(p, u8, 4) = AF(r, u8, 6);
    AF(p, u8, 5) = AF(r, u8, 7);
    AF(p, u8, 6) = AF(r, u8, 8);
    AF(p, u8, 0xC) = AF(r, u8, 0xA);
    AF(p, u8, 0xD) = AF(r, u8, 0xB);
    AF(p, u8, 0xE) = AF(r, u8, 0xC);
    AF(p, u8, 0x14) = AF(r, u8, 0xA);
    AF(p, u8, 0x15) = AF(r, u8, 0xB);
    AF(p, u8, 0x16) = AF(r, u8, 0xC);
    cx = D_sc02_011_801EB6DC;
    cy = D_sc02_011_801EB6DE;
    RotMatrixZ(D_sc02_011_801EB6E2, &m);
    s.x = s.y = s.z = D_sc02_011_801EB6E0;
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
    ((PTag *)p)->addr = ((PTag *)&g_WorldOtOrg[g_WorkFrame[0]].ot[16])->addr;
    ((PTag *)&g_WorldOtOrg[g_WorkFrame[0]].ot[16])->addr = (u32)p;
    AddDrawModeAbr(&g_WorldOt[g_WorkFrame[0]], 0x10, 1);
}

s32 SealedRaysClear(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc02_011_801EB5DC;
    var_v0 = 0xF;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 = (s16 *)((u8 *)var_v1 + 0x10);
    } while (var_v0 >= 0);
    return var_v0;
}

s32 SealedRaysBurstAt(s32 arg0) {
    s32 sp10;

    PosToSVec(arg0, (s32) &sp10);
    return SealedRaysBurstScreen((s32) &sp10);
}

s32 SealedRaysBurstScreen(s32 arg0) {
    s16 sxy[2];
    CV4 col;
    s32 p;
    s32 flag;

    col = D_sc02_011_801E9E68;
    SetRotMatrix((s32) &g_WorkWsm);
    SetTransMatrix((s32) &g_WorkWsm);
    RotTransPers(arg0, (s32) sxy, (s32) &p, (s32) &flag);
    return SealedRaysLaunchAll((s32) sxy, (s32) &col, 0x10, 0x18);
}

s32 SealedRaysLaunchAll(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 pad[4];
    s16 var_s1;
    s32 temp_v0;
    s32 var_s0;

    SealedRaysSetOrigin(arg0, arg1, (s32) (s16) arg2);
    var_s0 = 0;
    var_s1 = 0;
    do {
        SealedRayLaunch(var_s0, (s32) var_s1, arg3 & 0xFFFF);
        var_s0 += 1;
        temp_v0 = var_s0 < 0x10;
        var_s1 += 0x100;
    } while (temp_v0 != 0);
    return temp_v0;
}

void SealedRaysSetOrigin(u16 *p, u8 *c, s32 g) {
    if (p != 0) {
        D_sc02_011_801EB5D0.a = p[0];
        D_sc02_011_801EB5D0.b = p[1];
    } else {
        D_sc02_011_801EB5D0.a = 0;
        D_sc02_011_801EB5D0.b = 0;
    }
    D_sc02_011_801EB5D8 = c[0];
    D_sc02_011_801EB5D9 = c[1];
    D_sc02_011_801EB5DA = c[2];
    AF(&D_sc02_011_801EB5D0, s32, 4) = g << 16;
}

void RayFanSetCenter_2(s32 arg0) {
    u16 sp10[2];
    s32 sp18[2];
    s32 sp20;
    s32 sp24;

    PosToSVec(arg0, (s32) &sp18);
    SetRotMatrix((s32) &g_WorkWsm);
    SetTransMatrix((s32) &g_WorkWsm);
    RotTransPers((s32) &sp18, (s32) sp10, (s32) &sp20, (s32) &sp24);
    D_sc02_011_801EB5D0.a = sp10[0];
    D_sc02_011_801EB5D0.b = sp10[1];
}

void SealedRaysAddRay(s16 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = SealedRaysFindFree();
    if (temp_v0 >= 0) {
        SealedRayLaunch(temp_v0, (s32) arg0, arg1 & 0xFFFF);
    }
}

void SealedRayLaunch(s32 i, s32 ang, s32 spd) {
    u8 unused[0x10];
    Pt16 *p;
    s16 vx;
    s16 vz;
    u16 s;
    s32 m;
    s32 gg;

    p = &D_sc02_011_801EB5D0.pts[i];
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
    gg = D_sc02_011_801EB5D0.g;
    p->dy = gg << 6;
}

s32 SealedRaysFindFree(void) {
    s32 i;
    s32 off;

    for (i = 0, off = 0; i < 0x10; i++, off += 0x10) {
        if (*(u16 *)&((u8 *)&D_sc02_011_801EB5DC)[off] == 0) {
            return i;
        }
    }
    return -1;
}

void SealedRaysStep(void) {
    Pt16 *p;
    s32 i;
    s16 g;
    s32 dx;
    s32 dz;

    g = D_sc02_011_801EB5D6;
    p = (Pt16 *)&D_sc02_011_801EB5DC;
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
    AF(p, u8, 4) = D_sc02_011_801EB5D8;
    AF(p, u8, 5) = D_sc02_011_801EB5D9;
    AF(p, u8, 6) = D_sc02_011_801EB5DA;
    r = (Pt16 *)&D_sc02_011_801EB5DC + i;
    cx = AF(r, u16, 0xA) + D_sc02_011_801EB5D0.a;
    cz = AF(r, u16, 0xE) + D_sc02_011_801EB5D0.b;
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
    ((PTag *)p)->addr = ((PTag *)&g_WorldOtOrg[g_WorkFrame[0]].ot[16])->addr;
    ((PTag *)&g_WorldOtOrg[g_WorkFrame[0]].ot[16])->addr = (u32)p;
    AddDrawModeAbr(&g_WorldOt[g_WorkFrame[0]], 0x10, 1);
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
        return D_sc02_011_801D66C8[a];
    }
    if (a - 0x400 < 0x400) {
        return D_sc02_011_801D66C8[0x7FF - a];
    }
    if (a - 0x800 < 0x400) {
        return (s16)-D_sc02_011_801D66C8[a - 0x800];
    }
    if (a - 0xC00 < 0x400) {
        return (s16)-D_sc02_011_801D66C8[0xFFF - a];
    }
}

s32 StageCos(s32 a) {
    if (a >= 0 && a < 0x400) {
        return D_sc02_011_801D66C8[0x3FF - a];
    }
    if (a >= 0x400 && a < 0x800) {
        return (s16)-D_sc02_011_801D66C8[a - 0x400];
    }
    if (a >= 0x800 && a < 0xC00) {
        return (s16)-D_sc02_011_801D66C8[0xBFF - a];
    }
    if (a >= 0xC00 && a < 0x1000) {
        return D_sc02_011_801D66C8[a - 0xC00];
    }
}

void HerbPlantFinish(HerbPlantActor *arg0) {
    DespawnActor(arg0);
}

void HerbPlantHit(HerbPlantActor *arg0) {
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

void HerbPlantRecoil(HerbPlantActor *arg0) {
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

void HerbPlantAbsorbStart(HerbPlantActor *arg0) {
    arg0->hitState = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    if (arg0->shrinkTimer == 0) {
        arg0->work100 = (u16) (u16)arg0->model->scale.vx;
        return;
    }
    arg0->work102 = (u16) (u16)arg0->model->scale.vx;
}

void HerbPlantAbsorb(HerbPlantActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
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

void HerbPlantAbsorbLost(HerbPlantActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void HerbPlantAbsorbLostEase(HerbPlantActor *arg0) {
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

void HerbPlantKnockFlying(HerbPlantActor *arg0) {
    if ((arg0->reactBits & 1) && ((s32)arg0->script != &D_sc02_011_801DEB58)) {
        SetScript((s32) arg0, (s32) &D_sc02_011_801DEB58);
    }
}

void HerbPlantDefeatStart(HerbPlantActor *arg0) {
    s32 var_a0;

    GiveItem(8);
    var_a0 = 0x43F;
    if (arg0->hitCode == 0x1D) {
        var_a0 = 0x440;
    }
    PlaySoundId(var_a0, 0);
}

void HerbPlantEnterAlert(HerbPlantActor *arg0) {
    arg0->state = 2;
    SetScript(arg0, (s32) &D_sc02_011_801DEFE0);
    arg0->timer = 0x14;
}

s32 HerbPlantCheckRange(HerbPlantActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    u16 temp_v0_2;

    temp_v0 = DistSqToTarget(arg0);
    if (arg1 >= temp_v0) {
        HerbPlantEnterTurn(arg0);
        return 1;
    }
    temp_v0_2 = arg0->unkDC + 1;
    arg0->unkDC = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x79) {
        if (arg2 < temp_v0) {
            arg0->state = 1;
            SetScript(arg0, (s32) &D_sc02_011_801DEF38);
            return 1;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

void HerbPlantEnterTurn(HerbPlantActor *arg0) {
    arg0->state = 4;
    SetScript(arg0, (s32) &D_sc02_011_801DECF8);
    arg0->timer = 0x1E;
    if (arg0->unkFC == 0) {
        arg0->unkFC = 1;
        SpawnHeadMarker(arg0, -0x96);
    }
}

s32 HerbPlantEnterStrike(HerbPlantActor *arg0) {
    arg0->state = 5;
    arg0->timer = 0x14;
    return 0x14;
}

void HerbPlantEnterReady(HerbPlantActor *arg0) {
    arg0->state = 3;
    SetScript(arg0, &D_sc02_011_801DEB58);
    arg0->hitState = arg0->init->hitState;
    arg0->hitCode = 0;
    arg0->unkDC = 0;
    arg0->timer = 0x3C;
    arg0->workFE = 0;
}

void HerbPlantMain(HerbPlantActor *arg0) {
    ModelObj *temp_v1;

    D_sc02_011_801D6FBC[arg0->state]();
    if (arg0->kind != 0) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        if (IsActorFar((s32) arg0) != 0) {
            DespawnActor((s32) arg0);
        }
    }
}

void HerbPlantCompanionMain_125(StageActor *arg0) {
    D_sc02_011_801D6FDC[arg0->state]();
}

void ShotMain_126(StageActor *arg0) {
    D_sc02_011_801D7024[arg0->state]();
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
    InitModelKind4(arg0->model, (s32) &D_sc02_011_801D6FE4);
    SpawnShadowSized(arg0, 0x1000);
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

    if ((MoveCollidePassable(arg0) != 0) || (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc02_011_801D7030, (s32) &D_800D3918, 0xA) != 0) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
        FreeActor(arg0);
    }
}

void HerbPlantStrike(HerbPlantActor *o) {
    SV8 c;
    SpawnDef d;

    if (o->timer == 9) {
        if (ActorSegmentDamagesPlayer(o, &D_sc02_011_801D6FA4, &D_sc02_011_801D6FA4 + 8, 10) != 0) {
            g_PlayerHitKind |= 0x800;
        }
        if (o->param & 0x8000) {
            FaceHelper(o, &D_sc02_011_801D6FB4, &c);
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

void HerbPlantWait(HerbPlantActor *arg0) {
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

void HerbPlantAlert(HerbPlantActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        HerbPlantEnterReady(arg0);
    }
}

void HerbPlantReady(HerbPlantActor *arg0) {
    if (TickTimer(arg0) == 1) {
        if (arg0->param & 0x8000) {
            HerbPlantCheckRange(arg0, 0x40000, 0xC4000);
        } else {
            HerbPlantCheckRange(arg0, 0x9000, 0x24000);
        }
    }
}

void HerbPlantTurn(HerbPlantActor *arg0) {
    s32 v;
    ModelObj *p;

    v = TurnStepToTarget(arg0, 4);
    p = arg0->model;
    p->rot.vy += v;
    if (TickTimer(arg0) != 0) {
        HerbPlantEnterStrike(arg0);
    }
}

void HerbPlantInit(HerbPlantActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, &D_sc02_011_801D6EE8) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = 0xFFFBFFFD;
        arg0->params = (s32 *)&D_sc02_011_801D6F1C;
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
        SetScript(arg0, &D_sc02_011_801DEF38);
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
    InitModel(temp_v0, (s32) &D_sc02_011_801D8AD8);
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
    if ((u8 *)o->parent->script != &D_sc02_011_801DF130) {
        o->model->rot.vy = o->workFE;
        o->pos[0].w = o->parent->pos[0].w;
        o->pos[1].w = o->parent->pos[1].w;
        o->pos[2].w = o->parent->pos[2].w;
    } else {
        FaceHelper(o->parent, &D_sc02_011_801D6FD4, &c);
        o->pos[0].h.i = c.x;
        o->pos[1].h.i = c.y;
        o->pos[2].h.i = c.z;
    }
    AF(o->model, SV8, 0x18) = AF(p->model, SV8, 0x18);
    o->model->flags |= p->model->flags & 0x10;
    o->model->unk04 = (s32)p->model->unk04;
}

void MagicianTeleportMain_6C(MagicianTeleportActor *arg0) {
    D_sc02_011_801DF74C[arg0->state]();
    if (arg0->kind != 0) {
        arg0->workFE = (u16) ((u16)arg0->workFE + 0x80);
        if (IsActorFar((s32) arg0) == 1) {
            arg0->work100 = 1;
            MagicianTeleportFinish_6C((s32) arg0);
        }
    }
}

void MagicianTeleportInit_6C(MagicianTeleportActor *arg0) {
    ModelObj *temp_a0;

    if (SetupActor(arg0, (s32) &D_sc02_011_801DF598) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc02_011_801DF6AC;
        arg0->reactMask = -0x20AD;
        arg0->workE0 = 0;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        SetScript(arg0, (s32) &D_sc02_011_801E2900);
        if ((u16)arg0->param & 1) {
            temp_a0 = arg0->model;
            arg0->state = 1;
            arg0->hitState = 0;
            temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
            return;
        }
        arg0->state = 3;
        arg0->ext0 = SpawnShadowSized(arg0, 0x3000);
    }
}

void MagicianTeleportHidden_6C(MagicianTeleportActor *o) {
    s32 s;

    if (o->work102 == 0) {
        if (IsOnScreen(o, 0x64008C) == 0) return;
        o->work102 = 1;
    } else {
        if (TickTimer(o) == 0) return;
        if (DistSqToPlayer(o) < 0x19000) return;
    }
    o->state = 2;
    o->timer = 8;
    o->hitState = 0xAA10;
    o->model->flags |= 0x10;
    o->model->unk04 &= 0x7FFFFFFF;
    s = rcos(0x380);
    o->model->scale.vx = o->model->scale.vz = s;
    s = rsin(0x380);
    o->model->scale.vy = s * 2 + 0x1000;
    o->ext0 = SpawnShadowSized(o, 0x3000);
}

void MagicianTeleportGrowIn_6C(MagicianTeleportActor *arg0, s32 arg1) {
    s16 temp_v0_2;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if (TickTimer(arg0, arg1) != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags & 0xFFEF);
        arg0->state = 3;
        return;
    }
    temp_v0_2 = rcos((s32) (arg0->timer << 0xA) >> 3);
    temp_v1 = arg0->model;
    temp_v1->scale.vz = temp_v0_2;
    temp_v1->scale.vx = temp_v0_2;
    arg0->model->scale.vy = (s16) ((rsin((s32) (arg0->timer << 0xA) >> 3) * 2) + 0x1000);
}

void MagicianTeleportEnterTurn_6C(MagicianTeleportActor *arg0) {
    arg0->state = 4;
    arg0->hitState = 0xAA10;
    SetScript((s32) arg0, (s32) &D_sc02_011_801E2900);
    arg0->timer = 0x20;
    if (arg0->workE0 != 0) {
        arg0->workE0 = 0;
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x30);
    }
}

void MagicianTeleportTurn_6C(MagicianTeleportActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = arg0->model;
    temp_v0->rot.vy = (u16) ((u16)temp_v0->rot.vy + 0x40);
    if ((MagicianTeleportCheckNear_6C() != 1) && (TickTimer((s32) arg0) != 0)) {
        arg0->state = 5;
    }
}

void MagicianTeleportEnterWalk_6C(MagicianTeleportActor *arg0) {
    arg0->state = 6;
    StopWithGravity((s32) arg0);
    SetForwardVelocity((s32) arg0, -0x18000);
    SetScript((s32) arg0, (s32) &D_sc02_011_801E2900);
    arg0->timer = 0x96;
    arg0->unkE6 = 0;
}

void MagicianTeleportWalk_6C(MagicianTeleportActor *arg0) {
    if ((MagicianTeleportCheckNear_6C() != 1) && (MagicianTeleportMove_6C(arg0, (s32) &D_800D3918) == 0)) {
        arg0->state = 3;
    }
}

void MagicianTeleportEnterStep_6C(MagicianTeleportActor *arg0) {
    arg0->state = 8;
    StopWithGravity((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc02_011_801E29F8);
    arg0->timer = 0x24;
    arg0->unkE6 = 0;
}

void MagicianTeleportStep_6C(MagicianTeleportActor *arg0) {
    s32 v;
    s32 r;

    v = TurnStepToTarget(arg0, 8);
    arg0->model->rot.vy += v;
    if (arg0->timer < 0x19) {
        SetForwardVelocity(arg0, -0x40000);
        r = MagicianTeleportMove_6C(arg0, &D_800D3918);
        if (r == 0) {
            arg0->state = 9;
            return;
        }
        if (r == -1) {
            return;
        }
    }
    if (TickTimer(arg0) != 0 || DistSqToTarget(arg0) < 0x2001) {
        arg0->state = 9;
    }
}

void MagicianTeleportEnterWarp_6C(MagicianTeleportActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    arg0->state = 0xA;
    arg0->hitState = 0;
    arg0->stateCount = 0;
    arg0->timer = 8;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
}

void MagicianTeleportWarp_6C(MagicianTeleportActor *o) {
    SV8 c;
    SpriteFxActor *r;
    SpriteRec *q;
    s32 s;

    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) != 0) {
            o->stateCount = 1;
            o->timer = 0x1E;
            o->model->unk04 |= 0x80000000;
            o->unkE4 = 3;
            return;
        }
        s = rsin((o->timer << 10) >> 3);
        o->model->scale.vx = o->model->scale.vz = s;
        s = rcos((o->timer << 10) >> 3);
        o->model->scale.vy = s * 2 + 0x1000;
        return;
    case 1:
        if (--o->unkE4 == 0) {
            c.x = (u16)o->pos[0].h.i;
            c.y = (u16)o->pos[1].h.i - 0x38;
            c.z = (u16)o->pos[2].h.i;
            r = SpawnKind1CAt(&c);
            if (r != 0) {
                q = r->ext0;
                if (q != 0) {
                    q->unk18[0] = q->unk18[1] = 0x5000;
                }
            }
            o->stateCount = 2;
        }
    case 2:
        if (TickTimer(o) != 0) {
            o->stateCount = 3;
            o->model->unk04 &= 0x7FFFFFFF;
            MagicianTeleportWarpReposition_6C(o);
            o->timer = 8;
            o->hitState = 0xAA10;
        }
        return;
    case 3:
        if (TickTimer(o) != 0) {
            o->model->flags &= 0xFFEF;
            o->state = 0xB;
            return;
        }
        s = rcos((o->timer << 10) >> 3);
        o->model->scale.vx = o->model->scale.vz = s;
        s = rsin((o->timer << 10) >> 3);
        o->model->scale.vy = s * 2 + 0x1000;
        return;
    }
}

void MagicianTeleportEnterApproach_6C(MagicianTeleportActor *arg0) {
    arg0->state = 0xC;
    StopWithGravity((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc02_011_801E2AD0);
    arg0->timer = 0x1A;
    arg0->unkE6 = 0;
    StopWithGravity((s32) arg0);
}

void MagicianTeleportApproach_6C(MagicianTeleportActor *arg0) {
    s32 r;
    ModelObj *p;
    s32 s;

    r = TurnStepToTarget(arg0, 8);
    p = arg0->model;
    s = (u16)p->rot.vy + r;
    p->rot.vy = s;
    SetForwardVelocity(arg0, -0x40000, s);
    if (MagicianTeleportMove_6C(arg0, &D_800D3918) != -1) {
        if (TickTimer(arg0) != 0) {
            if (DistSqToTarget(arg0) <= 0x7000) {
                arg0->state = 0xD;
            } else {
                arg0->state = 3;
            }
        } else if (DistSqToTarget(arg0) <= 0x3000) {
            arg0->state = 0xD;
        }
    }
}

void MagicianTeleportEnterAttack_6C(MagicianTeleportActor *arg0) {
    arg0->state = 0xE;
    SetScript((s32) arg0, (s32) &D_sc02_011_801E2BA8);
    arg0->timer = 0x5A;
    arg0->unkDC = 0;
    arg0->workFE = 0;
}

void MagicianTeleportAttack_6C(MagicianTeleportActor *arg0) {
    if (DistSqToTarget(arg0) > 0x14400) {
        arg0->state = 7;
        return;
    }
    if (arg0->timer >= 0x16) {
        arg0->model->rot.vy += TurnStepToTarget(arg0, 8);
    }
    if (arg0->timer == 0x15) {
        PlaySoundId(0x522, 0);
    }
    if (arg0->timer == 0x15 || arg0->timer == 0xB || arg0->timer == 1) {
        MagicianTeleportSpawnAttackProps_6C(arg0);
    }
    if (TickTimer(arg0) != 0) {
        arg0->state = 3;
    }
}

void MagicianTeleportEnterRetreat_6C(MagicianTeleportActor *arg0, s32 arg1) {
    arg0->state = 0x10;
    UpdateModelZYX((s32) arg0, arg1);
    StopWithGravity((s32) arg0);
    SetForwardVelocity((s32) arg0, -0x30000);
    SetScript((s32) arg0, (s32) &D_sc02_011_801E29F8);
    arg0->timer = 0x1A;
    arg0->unkE6 = 0;
}

void MagicianTeleportRetreat_6C(MagicianTeleportActor *arg0, s32 arg1) {
    if (arg0->shrinkTimer <= 0) {
        arg0->state = 3;
        return;
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        SetScript((s32) arg0, (s32) &D_sc02_011_801E29F8);
        arg0->timer = 0x1A;
    }
    MagicianTeleportMove_6C((s32) arg0, (s32) &D_800D3918);
}

void MagicianTeleportHit_6C(MagicianTeleportActor *arg0) {
    u16 temp_v1;
    ModelObj *temp_a1;
    ModelObj *temp_v1_2;

    temp_a1 = arg0->model;
    temp_v1 = temp_a1->flags;
    if (temp_v1 & 0x10) {
        temp_a1->flags = (u16) (temp_v1 & 0xFFEF);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = 0x1000;
        temp_v1_2->scale.vy = 0x1000;
        temp_v1_2->scale.vx = 0x1000;
    }
}

void MagicianTeleportShrink_6C(Mover *arg0) {
    arg0->state = 0xF;
    arg0->model->rot.vy = (s16) ((HeadingToTarget((s32) arg0) + 0x800) & 0xFFF);
}

void MagicianTeleportLift_6C(MagicianTeleportActor *arg0) {
    u16 temp_v1;
    ModelObj *temp_a0;
    ModelObj *temp_v1_2;

    temp_a0 = arg0->model;
    temp_v1 = temp_a0->flags;
    if (temp_v1 & 0x10) {
        temp_a0->flags = (u16) (temp_v1 & 0xFFEF);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = 0x1000;
        temp_v1_2->scale.vy = 0x1000;
        temp_v1_2->scale.vx = 0x1000;
    }
    TakeDamageAndRecoil((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc02_011_801E3018);
}

void MagicianTeleportThrownStart_6C(MagicianTeleportActor *arg0) {
    s16 var_v0;
    u16 temp_v1_3;
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    arg0->model->rot.vy = (s16) (((u16)arg0->hitAngle + 0x800) & 0xFFF);
    temp_v0 = arg0->model;
    temp_v0->rot.vz = 0;
    temp_v0->rot.vx = 0;
    StopWithGravity((s32) arg0);
    temp_v1 = arg0->model;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    temp_v1->flags = (u16) (temp_v1->flags & 0xFFEF);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vz = 0x1000;
    temp_v1_2->scale.vy = 0x1000;
    temp_v1_2->scale.vx = 0x1000;
    temp_v1_3 = arg0->hitCode;
    if ((temp_v1_3 == 9) || (temp_v1_3 == 0x1C)) {
        SetLocalVelocity((s32) arg0, (s32) &D_sc02_011_801DF790);
        var_v0 = 0xCC;
    } else {
        SetLocalVelocity((s32) arg0, (s32) &D_sc02_011_801DF79C);
        var_v0 = 0x100;
    }
    arg0->unkDE = var_v0;
    SetScript((s32) arg0, (s32) &D_sc02_011_801E3098);
}

void MagicianTeleportThrownFly_6C(MagicianTeleportActor *o) {
    s32 r;

    if (o->reactMode == 0) {
        DamageActorsNear(o, 0x50, o->model->rot.vy + 0x800, 0x1D);
        o->model->rot.vx -= o->unkDE;
        if (++o->timer >= 0x29) {
            SetReactionStep(o, 0xD);
            return;
        }
        r = MoveCollidePassableAt(o, &D_sc02_011_801DF7A8);
        if (r & 0x2000) {
            if ((r & 0xFF) == 2) {
                SetReactionStep(o, 0x12);
                return;
            }
            if (o->hp <= 0) {
                SetReactionStep(o, 6);
                return;
            }
            o->react = 0;
            o->hitCode = 0;
            o->model->rot.vx = 0;
            o->state = 3;
            o->workE0 = 1;
        } else if (r & 0x4000) {
            o->reactMode++;
            o->model->rot.vx = 0;
            StopWithGravity(o);
            o->timer = 0;
        }
    } else {
        r = MoveOnGround(o);
        if (r & 0x2000) {
            if ((r & 0xFF) == 2) {
                SetReactionStep(o, 0x12);
                return;
            }
            if (o->hp <= 0) {
                SetReactionStep(o, 6);
            } else {
                o->state = 3;
                o->react = 0;
                o->hitCode = 0;
                o->workE0 = 1;
            }
        }
        if ((o->timer & 3) == 3) {
            SpawnKind1C(o, 1);
        }
        if (++o->timer >= 0x3D) {
            SetReactionStep(o, 0xD);
        }
    }
}

void MagicianTeleportDefeatStart_6C(MagicianTeleportActor *arg0) {
    arg0->hitState = 0;
    arg0->model->rot.vx = 0;
    arg0->stateCount = 0;
    HideModel();
    SetScript((s32) arg0, (s32) &D_sc02_011_801DF69C);
}

void MagicianTeleportDefeat_6C(MagicianTeleportActor *o) {
    SV8 v;
    s32 r;
    s32 i;
    s32 a;
    s32 base;
    s32 t;
    s32 *rp;

    i = 0;
    if (o->stateCount != 0) {
        if (TickTimer() != 0) {
            GiveItem(0xA);
            DropItem(o);
            MagicianTeleportFinish_6C(o);
        }
        return;
    }
    rp = &r;
    for (; i < 10; i++) {
        AngleToVec2(rp, rand() % 0x1000, rand() % 0x30);
        t = r;
        v.x = (u16)o->pos[0].h.i + t;
        a = rand() % 0x18;
        base = o->pos[1].h.i - 0x34;
        v.y = (rand() & 1) ? base + a : base - a;
        v.z = (u16)o->pos[2].h.i + (t >> 16);
        SpawnKind1CAt(&v);
    }
    o->timer = 0x10;
    o->stateCount++;
    for (i = 0; i < 3; i++) {
        SpawnActorArg(0x240, i, o);
    }
}

void MagicianTeleportSpawnAttackProps_6C(MagicianTeleportActor *o) {
    SV8 a;
    SV8 b;
    s32 f;

    gte_SetRotMatrix((u8 *)o->model + 0x34);
    gte_SetTransMatrix((u8 *)o->model + 0x34);
    RotTransSV(&D_sc02_011_801DF68C, &a, &f);
    RotTransSV(&D_sc02_011_801DF694, &b, &f);
    MagicianTeleportSpawnAttackProp_6C(o->model->rot.vy, &a, o->unkDC);
    MagicianTeleportSpawnAttackProp_6C(o->model->rot.vy, &b, o->unkDC);
    if (++o->unkDC >= 3) {
        o->unkDC = 2;
    }
}

s32 MagicianTeleportSpawnAttackProp_6C(s32 arg0, s32 arg1, s32 arg2) {
    Prop *o;
    SpriteRec *a;
    s16 h = arg0;

    o = (u8 *)SpawnPropAt(0x17, arg1);
    if (o == 0) {
        return 0;
    }
    a = o->model;
    InitSpriteKind5(a, D_sc02_011_801DF5CC[arg2]);
    a->unk1E = 0xC00;
    a->unk18[1] = 0x1000;
    a->unk18[0] = 0x1000;
    a->unk10[1] = h;
    a->unk04 |= 0x40000000;
    return (s32)o;
}

void MagicianTeleportWarpReposition_6C(MagicianTeleportActor *o) {
    V3 d;
    V3 out;
    SV8 a;
    SV8 b;
    SV8 unused;
    WMtx m;
    V3 pos;

    StopWithGravity(o);
    a.x = (u16)o->prev[0].h.i;
    a.y = (u16)o->prev[1].h.i;
    a.z = (u16)o->prev[2].h.i;
    if (MagicianTeleportNearOrigin_6C(o) == 0) {
        o->pos[0].h.i = o->origin[0];
        o->pos[1].h.i = o->origin[1];
        o->pos[2].h.i = o->origin[2];
        return;
    }
    AF(o, s16, 6) = g_PlayerTarget;
    AF(o, s16, 0xA) = D_80126CB6;
    o->pos[2].h.i = D_80126CB8;
    d.z = 0xFF600000;
    d.x = d.y = 0;
    m = GsIDMATRIX;
    RotMatrixY(AF(g_PlayerModel, s16, 0x12), &m);
    pos.y = o->pos[1].w;
    do {
        pos.x = o->pos[0].w;
        pos.z = o->pos[2].w;
        ApplyMatrixLV(&m, &d, &out);
        pos.x += out.x;
        pos.z += out.z;
        b.x = AF(&pos, s16, 2);
        b.y = AF(&pos, s16, 6);
        b.z = AF(&pos, s16, 0xA);
        if (MagicianTeleportTestWarpSpot_6C(&a, &b) == 1) {
            o->pos[0].h.i = b.x;
            o->pos[1].h.i = b.y;
            o->pos[2].h.i = b.z;
            o->vel[1].w = 0;
            goto end;
        }
        d.z >>= 1;
    } while (-d.z > 0xFFFF);
    RestorePrevPos(o);
end:
    o->model->rot.vy = HeadingToTarget(o);
}

s32 MagicianTeleportMove_6C(MagicianTeleportActor *o) {
    s32 r;
    s32 t;
    s32 i;
    u8 *p;

    t = MoveOnGroundOfs(o);
    if ((t & 0xFF) == 2) {
        SetReactionStep(o, 0x12);
        return -1;
    }
    if (t != 0x2000) {
        RestorePrevPos(o);
        return 0;
    }
    p = (u8 *) &g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) != 0 && o->kind == AF(p, u16, 0) && o != p && DistSq((u8 *)o + 4, p + 4) < 0x1000) {
            o->pos[0].w = o->prev[0].w;
            o->pos[1].w = o->prev[1].w;
            o->pos[2].w = o->prev[2].w;
            AngleToVec2(&r, HeadingTo((u8 *)o + 4, p + 4), 0x41);
            {
                s32 d = r;
                AF(o, s32, 4) = AF(p, s32, 4);
                o->pos[2].w = AF(p, s32, 0xC);
                o->pos[0].h.i += d;
                o->pos[2].h.i += d >> 16;
            }
            break;
        }
    }
    return 1;
}

void MagicianTeleportFinish_6C(MagicianTeleportActor *arg0) {
    StageActor *temp_a0_2;
    u16 temp_v1;
    ModelObj *temp_a0;
    ModelObj *temp_v0;
    SpawnDef *temp_v1_2;

    if (arg0->work100 == 0) {
        GainStat0FromActor();
    }
    if (arg0->react == 0xE) {
        GiveItem(0xA);
    }
    temp_v1 = (u16)arg0->param;
    if (temp_v1 & 1) {
        if (!(temp_v1 & 0x8000)) {
            if (arg0->react != 0) {
                temp_a0 = arg0->model;
                arg0->react = 0U;
                arg0->state = 1;
                temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
                arg0->hitCode = 0;
                arg0->hitState = 0;
                arg0->hp = (u16) *(u16 *)arg0->init;
                temp_v0 = arg0->model;
                temp_v0->rot.vz = 0;
                temp_v0->rot.vy = 0;
                temp_v0->rot.vx = 0;
                arg0->timer = 0x40;
                arg0->shrinkTimer = 0;
                arg0->pos[0].h.i = (u16) (u16)arg0->origin[0];
                arg0->pos[1].h.i = (u16) (u16)arg0->origin[1];
                arg0->pos[2].h.i = (u16) (u16)arg0->origin[2];
                SetScript(arg0, (s32) &D_sc02_011_801E2900);
                temp_a0_2 = arg0->ext0;
                if (temp_a0_2 != 0) {
                    FreeShadow(temp_a0_2);
                }
                UpdateModelZYX(arg0);
                return;
            }
            goto block_10;
        }
        goto block_14;
    }
block_10:
    if (!((s16) (u16)arg0->param & 0x8000)) {
        temp_v1_2 = arg0->def;
        if ((temp_v1_2 != NULL) && ((s16)arg0->animFlags & 0x8000)) {
            temp_v1_2->flags = (u16) (temp_v1_2->flags & 0x7FFF);
        }
    }
block_14:
    FreeActor(arg0);
}

s32 MagicianTeleportCheckNear_6C(Mover *arg0) {
    s32 d = DistSqToTarget(arg0);

    if (d <= 0x2000 || (d <= 0x24000 && TargetInFront(arg0, 0x400) != 0)) {
        arg0->state = 7;
        return 1;
    }
    return 0;
}

s32 MagicianTeleportNearOrigin_6C(MagicianTeleportActor *o) {
    V3 v;

    v.x = o->pos[0].h.i - o->origin[0];
    v.y = 0;
    v.z = o->pos[2].h.i - o->origin[2];
    Square0(&v, &v);
    return v.x + v.z < 0x190000;
}

s32 MagicianTeleportTestWarpSpot_6C(s32 a, s16 *b) {
    SV8 p;
    SV8 q;
    SV8 r;

    if (TraceMap(1, a, b) & 0x8000) {
        return 0;
    }
    p.x = b[0];
    p.y = b[1];
    p.z = b[2];
    if (FindGround(&p) != 0) {
        q.x = p.x;
        q.y = p.y;
        q.z = p.z;
        r.x = p.x;
        r.y = p.y + 8;
        r.z = p.z;
        if (!(TraceMap(1, &q, &r) & 0x2000) || AF(&r, u8, 6) != 2) {
            b[1] = p.y;
            return 1;
        }
        return 0;
    }
    return 0;
}

void MagicianAttackPropMain(Prop *arg0) {
    D_sc02_011_801DF7B0[arg0->state]();
}

void MagicianAttackPropInit(Prop *o) {
    WMtx m;
    V3 v;

    v.y = 0;
    v.x = 0;
    if (g_Daytime == 0) {
        v.z = -0x48000;
    } else {
        v.z = -0x18000;
    }
    o->unk2C.h.frac = 0x3C;
    o->state = 1;
    m = GsIDMATRIX;
    RotMatrixY(o->model->unk10[1], &m);
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
}

void MagicianAttackPropStep_1(Prop *arg0) {
    u16 temp_v0;
    SpriteRec *temp_v1;
    SpriteRec *temp_v1_2;

    if (D_801270C0 != 2) {
        MagicianAttackPropHitPlayer();
        temp_v0 = arg0->unk2C.h.frac;
        arg0->unk2C.h.frac = (u16) (temp_v0 - 1);
        if ((s16) (temp_v0) < 0) {
            FreeProp((s32) arg0);
            return;
        }
        temp_v1 = arg0->model;
        temp_v1->unk18[0] = (u16) ((u16)temp_v1->unk18[0] + 0x100);
        temp_v1_2 = arg0->model;
        temp_v1_2->unk18[1] = (u16) ((u16)temp_v1_2->unk18[1] + 0x100);
        MoveProp((s32) arg0);
    }
}

s32 MagicianAttackPropHitPlayer(u8 *o) {
    SV8 dir;
    SV8 pos;
    s32 flag;
    Player *pl;
    u8 *g;

    pl = &g_Player;
    g = &g_Status;
    flag = 0;
    if (IsPlayerShrunk() != 0) {
        if (g_Daytime != 0) {
            return 0;
        }
        flag = 1;
    }
    if (MagicianAttackPropTouchesPlayer(o) == 0) {
        return 0;
    }
    pos.x = pl->pos[0].h.i;
    pos.y = pl->pos[1].h.i;
    pos.z = pl->pos[2].h.i;
    dir.x = pos.x - AF(o, s16, 6);
    dir.y = pos.y - AF(o, s16, 0xA);
    dir.z = pos.z - AF(o, s16, 0xE);
    VectorNormalSS(&dir, &dir);
    pos.y -= 0x20;
    if (flag == 0) {
        HitPlayer(1, 0x5001, 0, (AF(g, u8, 0x36) ^ 1) * 10, &pos, &dir);
    } else {
        HitPlayer(1, 0x4001, 0, 10, &pos, &dir);
    }
    pl->hitAngle = AF(AF(o, u8 *, 0x20), u16, 0x12);
    return 1;
}

s32 MagicianAttackPropTouchesPlayer(u8 *o) {
    WMtx m;
    SV8 a;
    SV8 b;
    s32 f;
    u8 *q;
    Player *pl;
    s32 i;

    pl = &g_Player;
    q = AF(o, u8 *, 0x20);
    RotMatrixZYXFast(q + 0x10, &m);
    ScaleMatrixFast(&m, q + 0x18);
    m.t[0] = AF(q, s16, 8);
    m.t[1] = AF(q, s16, 0xA);
    m.t[2] = AF(q, s16, 0xC);
    for (i = 0; i < 4; i++) {
        gte_SetRotMatrix(&m);
        gte_SetTransMatrix(&m);
        RotTransSV(&D_sc02_011_801DF7B8[i], &a, &f);
        RotTransSV(&D_sc02_011_801DF7B8[i + 4], &b, &f);
        if (PathHitsModel(pl->model, pl->hitData, &a, &b) != 0) {
            return 1;
        }
    }
    return 0;
}

void RainbowCyclerMain(RainbowCyclerActor *arg0) {
    D_sc02_011_801DF818[arg0->state]();
}

void RainbowCyclerInit(RainbowCyclerActor *arg0) {
    arg0->state = 1;
    arg0->timer = 2;
    arg0->unkFC = 1;
    arg0->unkFE = 2;
    arg0->unkFD = 0;
    arg0->unkFF = 4;
    arg0->unkDC = 0;
}

void RainbowCyclerStep(RainbowCyclerActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        RainbowCyclerSet(0, (u8 *)arg0 + 0xFD);
        RainbowCyclerSet(1, (u8 *)arg0 + 0xFE);
        RainbowCyclerSet(2, (u8 *)arg0 + 0xFF);
        arg0->timer = 2;
    }
}

void RainbowCyclerSet(s32 arg0, u8 *arg1) {
    s32 pad[1];
    s32 *p;

    if (*arg1 >= 7) {
        *arg1 = 0;
    }
    p = D_sc02_011_801DF5CC[arg0];
    *p++ = D_sc02_011_801DF7F8[*arg1];
    if (*arg1 - 1 < 0) {
        *p = D_sc02_011_801DF7F8[6];
    } else {
        *p = D_sc02_011_801DF7F8[*arg1 - 1];
    }
    (*arg1)++;
}

void MagicianFallingPartMain_240(StageActor *arg0) {
    D_sc02_011_801DF84C[arg0->state]();
}

void MagicianFallingPartInit_240(StageActor *o) {
    WMtx m;
    SV8 v;
    ModelObj *p;

    p = (u8 *) AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, D_sc02_011_801DF820[(u16)o->param & 0xF]);
    o->timer = 8;
    o->state++;
    GetPartWorldMatrix(o->parent, D_sc02_011_801DF82C[(u16)o->param & 0xF], &m);
    LocalToWorld(&m, &D_sc02_011_801DF844, &v);
    o->pos[0].h.i = v.x;
    o->pos[1].h.i = v.y;
    o->pos[2].h.i = v.z;
    o->model->rot.vy = o->parent->model->rot.vy;
}

void MagicianFallingPartLaunch_240(StageActor *o) {
    s32 r;
    s32 t;

    if (TickTimer(o) != 0) {
        o->state++;
        r = rand();
        t = ((s32 *)&D_sc02_011_801DF838)[(u16)o->param & 0xF] + r % 1024;
        o->timer = 0x100;
        o->accel[1] = t;
        o->workE0 = rand();
    }
}

void MagicianFallingPartFall_240(StageActor *p) {
    V4 in;
    V4 out;
    ModelObj *o;

    if (((u16)p->param & 0xF) == 2) {
        p->model->rot.vx -= 0x10;
        o = p->model;
        if (o->rot.vx < -0x400) {
            o->rot.vx = -0x400;
        }
    } else {
        in.x = rcos((p->workE0 << 6) & 0xFC0) << 8;
        in.y = 0;
        in.z = 0;
        ApplyMatrixLV((u8 *)p->model + 0x34, &in, &out);
        p->ofs[0] = (u32)out.x >> 16;
        p->ofs[2] = (u32)out.z >> 16;
        p->workE0++;
    }
    if (MoveCollidePassable(p) != 0) {
        p->timer = 0x20;
        p->state++;
    } else if (TickTimer(p) != 0) {
        FreeActor(p);
    }
}

void MagicianFallingPartLand_240(StageActor *arg0, s32 arg1) {
    s16 temp_v0_2;
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    if (arg0->stateCount == 0) {
        if (((u16)arg0->param & 0xF) == 2) {
            temp_v0 = arg0->model;
            temp_v0->rot.vx = (u16) ((u16)temp_v0->rot.vx - 0x80);
            temp_v1 = arg0->model;
            if ((s16) (u16)temp_v1->rot.vx < -0x400) {
                temp_v1->rot.vx = -0x400U;
            }
        }
        if (TickTimer((s32) arg0, arg1) != 0) {
            arg0->timer = 8;
            temp_v1_2 = arg0->model;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            temp_v1_2->flags = (u16) (temp_v1_2->flags | 0x10);
        }
    } else {
        if (TickTimer((s32) arg0, arg1) != 0) {
            FreeActor((s32) arg0);
            return;
        }
        temp_v0_2 = rsin((s32) (arg0->timer << 0xA) >> 3);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = temp_v0_2;
        temp_v1_3->scale.vx = temp_v0_2;
        arg0->model->scale.vy = (s16) ((rcos((s32) (arg0->timer << 0xA) >> 3) * 8) + 0x1000);
    }
}

void WaveStreakDraw(StageActor *arg0) {
    VEC_8E8A0 v;
    PRIM_8E8A0 p;
    MAT_8E8A0 m;
    SV_8E8A0 rot;
    s32 s;
    s32 i, j;
    s32 a, b, ang, c;
    s32 col;
    SV_8E8A0 *src;
    SV_8E8A0 *dst;
    POS_8E8A0 *pos;

    arg0->model->rot.vz += 0x40;
    UpdateModelRot();
    v.z = 0xFFFC0000;
    rot.z = 0;
    col = D_sc02_011_801DF7F8[arg0->work10A++ & 7];
    p.code = 0x50000000;
    *(s32 *)&p.col[0] = col;
    *(s32 *)&p.col[1] = col;
    *(s32 *)&p.col[2] = col;
    *(s32 *)&p.col[3] = col;
    for (i = 0, pos = (POS_8E8A0 *)((u8 *)arg0 + 0xCC); i < ((s16 *)arg0)[0x108 / 2]; i++, pos++) {
        a = arg0->timer - i * 4;
        if (a > 0x40) {
            if (i == 4) {
                FreeActor(arg0);
                return;
            }
            continue;
        }
        b = a << 6;
        ang = b & 0xFFF;
        s = (rsin(ang) << 4) >> 12;
        switch (arg0->param) {
        case 0:
            c = rcos(ang);
             v.x = 0;
             v.y = (c << 4) * s;
             rot.x = -ratan2(v.y, v.z);
             rot.y = 0;
            break;
        case 1:
            c = rcos((b + 0x800) & 0xFC0);
             v.x = 0;
             v.y = (c << 4) * s;
             rot.x = -ratan2(v.y, v.z);
             rot.y = 0;
            break;
        case 2:
            c = rcos(ang);
             v.y = 0;
             rot.x = 0;
             v.x = (c << 4) * s;
             rot.y = ratan2(-v.z, v.x) - 0x400;
            break;
        case 3:
            c = rcos((b + 0x800) & 0xFC0);
             v.y = 0;
             rot.x = 0;
             v.x = (c << 4) * s;
             rot.y = ratan2(-v.z, v.x) - 0x400;
            break;
        }
        RotMatrixZYX(&rot, &m);
        pos->x += v.x;
        pos->y += v.y;
        pos->z += v.z;
        m.t[0] = pos->x >> 16;
        m.t[1] = pos->y >> 16;
        m.t[2] = pos->z >> 16;
        src = D_sc02_011_801DF85C[arg0->param / 2];
        dst = p.pt;
        gte_SetRotMatrix(&m);
        gte_SetTransMatrix(&m);
        for (j = 0; j < 4; j++, src++, dst++) {
            RotTransSV(src, dst, &s);
        }
        DrawPrimG4Mtx(&p, (u8 *)arg0->model + 0x34);
    }
    if ((++arg0->timer & 3) == 0 && arg0->work108 < 5) {
        arg0->work108++;
    }
}

void WaveStreakMain(u8 *arg0) {
    D_sc02_011_801DF89C[AF(arg0, u16, 2)]();
}

void WaveStreakSetup(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    UpdateModelZYX(arg0);
    arg0->work108 = 1;
    arg0->state = (u16) (arg0->state + 1);
}

void ChestMain(ChestActor *arg0) {
    D_sc02_011_801E33D8[arg0->state]();
}

void ChestInit(ChestActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc02_011_801E30C8) != 0) {
        if (!(GetFlag(D_sc02_011_801E3130[arg0->message->unk0A]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc02_011_8019105C);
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
            D_sc02_011_801E3314 = temp_s0->unk04;
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc02_011_801E3278[temp_s0->unk0C];
                goto block_6;
            }
            D_sc02_011_801E3300 = 0;
            SetFlag(D_sc02_011_801E3278[AF(temp_s0, u16, 0xC)], 1);
            D_sc02_011_801E32FC = 2;
        } else {
            D_sc02_011_801E3314 = temp_s0->unk00;
            var_v0 = D_sc02_011_801E31F4[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc02_011_801E32FC = 0;
            D_sc02_011_801E3300 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc02_011_801E3328);
    } else {
        var_a1 = &D_sc02_011_801E3394;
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
        if (GetFlag(D_sc02_011_801E3130[temp_s2->unk0A]) & 0xFF) {
            if (D_sc02_011_801E3130[temp_s2->unk0A] == 0x54) {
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
    SetFlag(D_sc02_011_801E3130[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc02_011_801E3130[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc02_011_801E3400[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_011_801E30FC) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc02_011_801E3AC0);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc02_011_801E38A0);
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
        SetScript((s32) arg0, (s32) &D_sc02_011_801E38B0);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc02_011_801E39B8);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc02_011_801E3AC0);
        } else {
            SetScript((s32) arg0, (s32) &D_sc02_011_801E38A0);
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
    RotTransSV(&D_sc02_011_801E33F0[0], &a, &f);
    RotTransSV(&D_sc02_011_801E33F0[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

s32 SpawnFlashAtOffset(StageActor *arg0, s32 arg1, s32 arg2) {
    D_sc02_011_801EB908 = arg1;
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

    if (SetupActor(o, &D_sc02_011_801E3AE4) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc02_011_8019105C);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc02_011_801EB908, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc02_011_801E3B18++;
    o->ext0 = q;
    if (D_sc02_011_801E3B18 > D_sc02_011_801EB8E8) {
        D_sc02_011_801E3B18 = D_sc02_011_801EB8E8 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc02_011_801E3B18++;
        o->ext1 = q;
        if (D_sc02_011_801E3B18 > D_sc02_011_801EB8E8) {
            D_sc02_011_801E3B18 = D_sc02_011_801EB8E8 - 9;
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
        t = D_sc02_011_801E3AD0;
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
            t = D_sc02_011_801E3AD0;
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
    D_sc02_011_801E3B1C[arg0->state]();
}

void ThrownShotInit(StageActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    if ((arg0->model = AllocActorModel(arg0)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(arg0->model, &D_sc02_011_801E439C);
    PlaySoundId(!((u16)arg0->param & 0x1000) ? 0x43A : 0x6D6, 0);
    SetScript(arg0, &D_sc02_011_801E4174);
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
    D_sc02_011_801E4210[arg0->state]();
}

void ShotPieceMain(StageActor *arg0) {
    D_sc02_011_801E4224[arg0->state]();
}

void ThrownShotFly(StageActor *arg0) {
    Prop *temp_v0;

    SetLocalVelocity(arg0, (s32) &D_sc02_011_801E41FC);
    if (MoveCollidePassable(arg0) != 0) {
        SpawnEffect(6, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ 0, /* extra? */ 0);
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            temp_v0->unk34.h.frac = 0x2000;
        }
        goto block_7;
    }
    if ((ActorSegmentDamagesPlayer(arg0, (s32) &D_sc02_011_801E4208, (s32) &D_800D3918, 0x19) != 0) || ((arg0->param != 2) && (g_PlayerAction != 0)) || (TickTimer(arg0) != 0)) {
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
        SetLocalVelocity(arg0, &D_sc02_011_801E4218);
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

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc02_011_801E44CC);
    arg0->state = 1;
    arg0->stateCount = 0;
}

void SpawnBreakPieces(StageActor *arg0) {
    s32 i;

    for (i = 0; (s16)D_sc02_011_801E47C4[i].x != 0; i++) {
        SpawnActorArg(0x10D, i, arg0);
    }
}

void BreakPieceInit(StageActor *arg0) {
    WMtx m;
    UV4 v;
    ModelObj *o;
    ModelObj *t;
    s16 k;

    m = GsIDMATRIX;
    v = D_sc02_011_801E47C4[arg0->param];
    t = AllocActorModel();
    o = t;
    arg0->model = t;
    if (t == 0) {
        RejectSpawn(arg0);
        return;
    }
    k = v.pad;
    InitModel(o, D_sc02_011_801E484C[k]);
    RotMatrixY(arg0->parent->model->rot.vy, &m);
    ApplyMatrixSV(&m, &v, &v);
    arg0->pos[0].h.i += v.x;
    arg0->pos[1].h.i += v.y;
    arg0->pos[2].h.i += v.z;
    StopWithGravity(arg0);
    arg0->vel[0].h.i = (s16) v.x >> 3;
    arg0->vel[1].h.i = (s16) v.y >> 3;
    arg0->vel[2].h.i = (s16) v.z >> 3;
    arg0->unkFC = (s16) ((rand() & 0x7FF) - 0x400) >> k;
    arg0->workFE = (s16) ((rand() & 0x7FF) - 0x400) >> k;
    arg0->work100 = (s16) ((rand() & 0x7FF) - 0x400) >> k;
    NextState(arg0);
}

void BreakPieceMain(StageActor *arg0) {
    D_sc02_011_801E4858[arg0->state]();
}

void BreakPieceFly(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a0_3;

    MoveObject(arg0);
    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->unkFC);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (u16) ((u16)temp_a0_2->rot.vy + (u16)arg0->workFE);
    temp_a0_3 = arg0->model;
    temp_a0_3->rot.vz = (u16) ((u16)temp_a0_3->rot.vz + (u16)arg0->work100);
    if (arg0->parent->pos[1].h.i < arg0->pos[1].h.i) {
        FreeActor(arg0);
    }
}

void ContinuePointMain(ContinuePointActor *arg0) {
    D_sc02_011_801E8654[arg0->state]();
}

void ContinuePointInit(ContinuePointActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor((s32) arg0, (s32) ((((u16)arg0->param & 0xF) * 0x34) + &D_sc02_011_801E8554)) != 0) {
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
        SetScript((s32) arg0, (s32) &D_sc02_011_801E38A0);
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
    RunScript((s32) arg0, (s32) &D_sc02_011_801E8604);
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
        SetScript((s32) arg0, (s32) &D_sc02_011_801E38B0);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 6;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc02_011_801E39B8);
        arg0->hitState = 0x8C00;
    }
}

void ContinuePointPartPlay(ContinuePointActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->animTimer == 0) {
        if (arg0->workFE == 2) {
            PlaySoundId(0x888, 0, arg2);
            SetScript((s32) arg0, (s32) &D_sc02_011_801E38A0);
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
    return D_sc02_011_801EB924 == 1;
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
    RotTransSV(&D_sc02_011_801E8670[0], &a, &flag);
    RotTransSV(&D_sc02_011_801E8670[1], &b, &flag);
    if (PathHitsModel(o->parent->model, o->parent->hitData, &a, &b) != 0
        && TargetInFront(q, 0x300) != 0) {
        q->state = 3;
        ResetScriptVM();
        return (s32 *)&CallActionHandler;
    }
    return 0;
}

void BurnMain(BurnActor *arg0) {
    D_sc02_011_801E86CC[arg0->state]();
}

void BurnInit(BurnActor *arg0) {
    SpriteRec *temp_v0;
    s32 temp_a2;
    u16 x;

    if ((BurnOnParentExists() == 1) || (temp_v0 = AllocActorSprite(), (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc02_011_801E8680, 0x214, 0x168);
    temp_v0->unk04 = 0x50000000;
    temp_v0->unk27 = 0x24;
    StartSpriteAnim(temp_v0, (s32) ((u8 *)arg0 + 0xDC), (s32) &D_sc02_011_801E868C);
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

void BurnTick(BurnActor *arg0) {
    StageActor *q;
    Prop *o;
    SpriteRec *p;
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
                o->pos[0].h.i += (rand() & 0x1F) - 0x10;
                o->pos[2].h.i += (rand() & 0x1F) - 0x10;
                o->pos[1].h.i -= 0x20;
                o->vel[1].w = 0xFFFC0000 - ((rand() % 3) << 16);
                t = rand();
                o->unk34.h.frac = ((t % 6144 + 0x1000) & ~0xF) | (rand() & 1);
                o->model->unk2C = 0xC010;
                o->model->unk04 |= 0x40000000;
            }
        }
        p = arg0->ext0;
        if (p != 0) {
            StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
            BurnFollowPart(arg0);
            p->unk08[0] = arg0->pos[0].h.i;
            p->unk08[1] = arg0->pos[1].h.i;
            p->unk08[2] = arg0->pos[2].h.i;
            p->unk18[0] += 0x15;
            p->unk18[1] += 0x15;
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

void BurnFadeOut(BurnActor *arg0) {
    SpriteRec *p;
    Prop *o;

    p = arg0->ext0;
    if (p != 0) {
        StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
        BurnFollowPart(arg0);
        p->unk08[0] = arg0->pos[0].h.i;
        p->unk08[1] = arg0->pos[1].h.i;
        p->unk08[2] = arg0->pos[2].h.i;
        p->unk18[0] -= 0x200;
        p->unk18[1] -= 0x200;
        if (p->unk18[0] >= 0) {
            if (g_WorkStageTick % 5 == 0) {
                o = SpawnPropFrom(arg0, 0x22);
                if (o != 0) {
                    o->pos[0].h.i += (rand() & 0x1F) - 0x10;
                    o->pos[2].h.i += (rand() & 0x1F) - 0x10;
                    o->pos[1].h.i -= 0x20;
                    o->vel[1].w = 0xFFFC0000 - ((rand() % 4) << 16);
                    o->unk34.h.frac = rand() % 6144 + 0x2000;
                    o->model->unk2C = 0xC010;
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

void BurnFollowPart(BurnActor *o) {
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

void BurnFree(BurnActor *arg0) {
    SpriteRec *temp_a0;

    temp_a0 = arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x38);
    }
    FreeActor(arg0);
}

void SpawnBurn(StageActor *o, s16 *v, s16 arg2) {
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
