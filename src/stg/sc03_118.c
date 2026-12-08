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
extern void (*D_sc03_118_8018D354[])();
void StruckEventActionMain_1(Player *arg0);
extern void (*D_sc03_118_8018D360[])();
void StruckEventActionMain_2(Player *arg0);
extern void (*D_sc03_118_8018D420[])();
extern void ScrollGetRayFxDraw();
extern void (*D_sc03_118_8018D460[])();
extern void (*D_sc03_118_8018D480[])();
extern void (*D_sc03_118_8018D490[])();
extern void (*D_sc03_118_8018D49C[])();
extern void (*D_sc03_118_8018D620[])();
void ScrollGetActionMain(Player *arg0);
extern void (*D_sc03_118_8018D920[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern s32 IsEventDone();
extern s32 SpawnEffect();
extern u8 D_sc03_118_8018D6D4;
extern s32 MoveCollide();
extern void UpdateModelZYX();
extern void SetLocalVelocity();
extern void EndEvent();
extern void FreeActor();
extern u8 D_sc03_118_8018D910[];
extern void SetFlag();
extern s32 SpawnActorArg();
extern void StartEvent();
extern u8 g_Status;
extern u8 D_sc03_118_8018D8F0;
extern s32 IsOnScreen();
extern void FreeShadow();
extern void (*D_sc03_118_8018D95C[])();
extern void FreeEffect();
extern void (*D_sc03_118_8018D964[])();
extern u8 D_sc03_118_8018D950;
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void (*D_sc03_118_8018DA1C[])();
extern u8 D_sc03_118_8018D96C;
extern void SetPlayerMotion();
extern void BumpSub2Copy();
extern void PlaySe();
extern void SpawnObj68();
extern s32 FindObj68ByKind();
extern void SetObjByte1C7();
extern s32 GetTechnique();
extern u8 D_sc03_118_8018DA14;
extern void StartPlayerActionScript();
extern s32 g_PlayerActionScript;
extern s16 D_80126B0C;
extern void (*D_sc03_118_8018DA64[])();
extern void UpdateObj68Matrix();
extern s16 D_sc03_118_8018DA5C;
extern s16 D_sc03_118_8018DA5E;
extern s16 D_sc03_118_8018DA60;
extern u8 D_sc03_118_801D02DC;
extern s32 AllocModel6To16();
extern void InitModel();
extern void ObjLocalToWorld16();
extern void SetObjPush();
extern void NextObjState();
extern u8 D_sc03_118_8018DA2C;
extern u8 D_sc03_118_8018DA74;
extern u8 D_sc03_118_801D0934;
extern void AddObj68PushSetVel();
extern void MoveObj68();
extern void StartCameraShake();
extern void InitModelKind5();
extern void SpawnObj68On();
extern void FreeObj68();
extern void (*D_sc03_118_8018DAA8[])();
extern void CrestActionGrowFxFollowOwner();
extern u8 D_800DF2E0;
extern u8 D_sc03_118_8018DA88;
extern void SetObjTimer();
extern s32 TickObjTimer();
extern void (*D_sc03_118_8018DD98[])();
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_118_8018DDA0[])();
void StartRoomEntryAction_2(void);
extern void (*D_sc03_118_8018DDA8[])();
void StartRoomExitAction_1(void);
extern void func_800D1EBC();
extern void (*D_sc03_118_8018DDB4[])();
void StartRoomExitAction_2(void);
extern u8 D_sc03_118_8018DDC0;
extern u8 D_sc03_118_8018DDCC;
extern u8 D_sc03_118_8018DDD0;
extern u8 D_sc03_118_8018DDE4;
extern void ItemSceneCameraUpdate();
extern void (*D_sc03_118_8018DDF0[])();
extern void (*D_sc03_118_8018DE08[])();
extern s32 StruckEventRequestLoad_2();
extern void (*D_sc03_118_8018E0E4[])();
extern s32 StartStruckEventAction_1();
extern s32 StartStruckEventAction_2();
extern void StruckCircleShapeSetStep_2();
extern void StruckCircleShapeBrighten();
extern void (*D_sc03_118_8018E208[])();
extern void (*D_sc03_118_8018E858[])();
extern void (*D_sc03_118_8018E8A0[])();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern u8 D_sc03_118_8018E890;
extern u8 D_sc03_118_8018E880;
extern u8 D_sc03_118_8018E870;
extern u8 D_sc03_118_8018E860;
extern s32 GetProgress();
extern s32 ProgressMsgSpotLookupMsg();
extern void (*D_sc03_118_8018EC08[])();
extern void InitSpriteKind2();
extern s32 AllocActorSprite();
extern s32 CrestSpriteAlloc();
extern void CrestCameraUpdate();
extern void (*D_sc03_118_8018EC14[])();
extern void (*D_sc03_118_8018EF38[])();
extern void (*D_sc03_118_8018EF74[])();
extern void (*D_sc03_118_801C5928[])();
extern void (*D_sc03_118_801C705C[])();
extern void (*D_sc03_118_801D1070[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc03_118_80189C94;
extern s32 GetFlag();
extern u8 D_sc03_118_801D0D60;
extern s32 * ChestCanOpen();
extern s32 D_sc03_118_801D0DC8[];
extern void RunScript();
extern s32 D_sc03_118_801D0F94;
extern s32 D_sc03_118_801D0F98;
extern s32 D_sc03_118_801D0FAC;
extern s32 D_sc03_118_801D0FC0;
extern s32 D_sc03_118_801D102C;
extern s32 D_sc03_118_801D0F10[];
extern s32 D_sc03_118_801D0E8C[];
extern void GiveItem();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc03_118_801D1098[])();
extern u8 D_sc03_118_801D0D94;
extern u8 D_sc03_118_801D1538;
extern u8 D_sc03_118_801D1758;
extern s32 PlaySoundId();
extern u8 D_sc03_118_801D1548;
extern u8 D_sc03_118_801D1650;

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 StruckEventActionStep_1_1();
extern s32 StruckEventRequestLoad_3();
extern s32 StruckEventActionStep_2_1();
extern void ScrollGetActionWalk();
extern s16 D_80126B3C;
extern s32 GetMessageAnswer();
extern void CloseMessage();
extern void ScrollGetFxAdvance();
extern s8 g_WorkDrawHideMask;
extern u8 D_sc03_118_8018D55C;
extern void ShowRoomMesh();
extern void EnableBgLayers();
extern s32 SetState();
extern u8 D_sc03_118_8018DE60;
extern s32 StruckEventStartBob();
extern s32 StruckEventEnterAwaitTouch();
extern void ResumeClockTint();
extern void (*D_sc03_118_8018E134[])();
extern void StruckCircleShapeFollow();
extern u8 D_sc03_118_801D42F8;
extern void StepSpriteAnim();
extern s32 TickTimer();
extern void MoveObject();
extern s32 StruckEventEnterTrail();
extern void StruckEventBob();
extern void StruckBurstUpdate();
extern s32 StruckEventTestPlayerTouch();
extern void StruckEventDropOnPlayer();
extern s16 D_801270C0;
extern void (*D_sc03_118_8018EF90[])();
extern u8 D_sc03_118_801D4474;
extern u16 D_sc03_118_801D446C;
extern u16 D_sc03_118_801D446E;
extern s16 D_sc03_118_801D4470;
extern s16 D_sc03_118_801D4472;
extern s32 RayFanFindFree();
extern void RayFanSetRay();
extern void PosToSVec();
extern s32 StruckBurstStartScreen();
extern s32 StruckBurstFindFree();
extern void StruckBurstInitSpark();

extern s16 D_sc03_118_801D436C;

extern s32 D_80126CF0;
extern s32 D_8012750C;
extern s32 OpenMessage();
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
extern u16 D_800B99D8;
extern s32 SpawnPropFrom();
extern u8 D_sc03_118_8018DDF8;
extern u8 D_sc03_118_801C5E24;
extern s32 SpawnActor();
extern void NextState();
extern s32 StruckEventEnterDescend();
extern s32 StruckEventEnterEnd();
extern s16 D_sc03_118_801D47D8;
extern s8 D_sc03_118_801D4304;
extern s8 D_sc03_118_801D4305;
extern s8 D_sc03_118_801D4306;
extern u8 D_sc03_118_8018E160;
extern u8 D_sc03_118_8018E1C0;
extern void InitModelKind3();
extern u8 D_sc03_118_8018E210;
extern u8 D_sc03_118_8018E850;
extern void SpawnShadowSized();
extern u16 g_WorkStageTick;
extern u8 D_sc03_118_801C6DF8;
extern u8 D_sc03_118_8018EBA8[];
extern s32 QueueImage();
extern void ItemSceneCameraSet();
extern void BlendCameraThen();
extern s32 RequestBgmPack();
extern u8 D_sc03_118_801BE4D0;
extern u8 D_sc03_118_801C584C;
extern u8 D_sc03_118_801BE558;
extern u8 D_sc03_118_801C55CC;
extern u8 D_sc03_118_801C573C;
extern u8 D_sc03_118_801C57C4;
extern u8 D_sc03_118_801BE5E0;
extern u8 D_sc03_118_801BE668;
extern u8 D_sc03_118_801BE6B0;
extern s32 D_sc03_118_8018EF44[];
extern s32 D_sc03_118_8018EF4C[];
extern void (*D_sc03_118_801C700C[])();
extern void SyncModelPos();
extern void PlaySoundAtActor();
extern s32 DistSqToTarget();
extern u8 g_PlayerPosX;
extern void HeadingPitchTo();
extern void CureWormSpawnGroundProps();
extern u8 D_sc03_118_801C6FCC;
extern u8 D_sc03_118_801C6FD4;
extern s32 MoveCollidePassable();
extern s32 ActorSegmentDamagesPlayer();
extern void CureWormSpawnShotTrail();
extern s32 GroundDistSqToPlayer();
extern void CureWormFallSegment();
extern u8 D_sc03_118_801D45D8;
extern void InitSpriteKind5();
extern void SetShapeCircle();
extern void FreeProp();
extern u8 D_sc03_118_801D0990;
extern s32 TraceStepBack();
extern u16 D_sc03_118_801D099C;
extern u16 D_sc03_118_801D099E;
extern u16 D_sc03_118_801D09A0;
extern void SetVar16();
extern void SetReactionStep();

s32 StartStruckEventAction_1()
{
    return SetActionHandler((s32) StruckEventActionMain_1);
}

void StruckEventActionMain_1(Player *arg0) {
    D_sc03_118_8018D354[arg0->phase]();
}

void StruckEventActionStep_1_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    StruckEventActionStep_1_1(arg0);
}

s32 StruckEventActionStep_1_1(Player *arg0) {
    s32 var_v0;

    var_v0 = StruckEventRequestLoad_3();
    if (var_v0 != 0) {
        NextPhase(arg0);
        var_v0 = ClearActionHandler(arg0);
    }
    return var_v0;
}

void StruckEventActionIdle_1(void) {
}

s32 StartStruckEventAction_2()
{
    return SetActionHandler((s32) StruckEventActionMain_2);
}

void StruckEventActionMain_2(Player *arg0) {
    D_sc03_118_8018D360[arg0->phase]();
}

void StruckEventActionStep_2_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    StruckEventActionStep_2_1(arg0);
}


extern u16 g_PlayerX;
extern u16 D_80126B66;
extern void StopMotion();

extern u8 D_sc03_118_801D4598;
extern s32 SpawnProp();


extern void StruckBurstSetOrigin();

extern s32 D_sc03_118_8018D40C[];
extern void SnapToGround();

extern u8 D_sc03_118_8018D4B8;
extern void HideRoomMesh();
extern void DisableBgLayers();

extern u8 D_sc03_118_801D4268[];
extern u8 D_sc03_118_801D4269;
extern u8 D_sc03_118_801D426A;
extern s8 D_sc03_118_801D426C;
extern s8 D_sc03_118_801D426D;
extern s8 D_sc03_118_801D426E;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind4();


extern u8 D_sc03_118_8018DF4C;
extern s32 StruckCircleShapeSetStep_4();
extern s32 StruckCircleShapeSetStep_5();

s32 StruckEventActionStep_2_1(Player *arg0) {
    s32 var_v0;

    var_v0 = StruckEventRequestLoad_2();
    if (var_v0 != 0) {
        NextPhase(arg0);
        var_v0 = ClearActionHandler(arg0);
    }
    return var_v0;
}

void StruckEventActionIdle_2(void) {
}

void SpawnEffect_2B(u8 *arg0, s32 arg1, s32 arg2) {
    SpawnEffect(0x2B, (s32) arg0, (s32) AF(arg0, s16, 6), (s32) AF(arg0, s16, 0xA), /* extra? */ (s32) AF(arg0, s16, 0xE), /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetRayFxMain(Effect *arg0) {
    D_sc03_118_8018D420[arg0->state]();
}

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame[];
extern u32 g_WorldOtTable[2][0x1000];

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern PtSys D_sc03_118_801D4360;
extern s16 D_sc03_118_801D4366;
extern void StruckBurstDrawSpark();

extern s32 D_sc03_118_801D42E0;
extern s32 D_sc03_118_801D42EC;
extern s32 D_sc03_118_801D42F4;
extern void DayNightNpcPickFleePoint();
extern void DayNightNpcSetVelocity();
extern s32 TurnStepToward();
extern s32 TurnStepToTarget();
extern u8 D_sc03_118_8018D64C;
extern s32 MoveOnGround();

typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
extern WMtx GsIDMATRIX;
extern OtRef g_WorldOtOrg[];
extern Ot14 g_WorldOt[];
extern s32 AddDrawModeAbr();
extern u8 D_sc03_118_801D4368;
extern u8 D_sc03_118_801D4369;
extern u8 D_sc03_118_801D436A;

extern s32 CollidePath();
extern u8 D_sc03_118_801C6FA8;
extern void StopWithGravity();
extern void SetLocalVelocityXZ();

extern u8 D_sc03_118_801C6FC4;
extern s32 TargetInFront();
extern s32 MoveCollideAt();

extern u8 D_sc03_118_8018D454;
extern u8 D_sc03_118_8018D478;
extern s32 D_sc03_118_8018D3BC[];
extern s32 GetCameraPitch();
extern s32 GetCameraHeading();
extern void ProjectPointOtz();
extern void SVecToPos();
extern void InitSpriteKind1();
extern s32 D_sc03_118_8018D3F8[];
extern void ScrollGetBeamFxDraw();

extern SV D_sc03_118_8018D434[];
extern void ScrollGetRayFxDrawSegment();
extern CV4 D_sc03_118_801D4228;
extern u8 D_sc03_118_801D422C;
extern u8 D_sc03_118_801D422D;
extern u8 D_sc03_118_801D422E;
extern CV4 D_sc03_118_8018D380[];
extern SV4 D_sc03_118_801D42A8[4];
extern s16 D_sc03_118_801D42AC;
extern CV4 D_sc03_118_801D42C8;
extern CV4 D_sc03_118_801D42CC;
extern CV4 D_sc03_118_801D42D0;
extern CV4 D_sc03_118_801D42D4;
extern s32 D_sc03_118_801D42D8;
extern CV4 D_sc03_118_8018D394[];
extern CV4 D_sc03_118_8018D3A8[];
extern void SetIdentityRot();
extern void DrawPrimG4Screen();
extern UV4 D_sc03_118_801C5894[];
extern s32 D_sc03_118_801C591C[];

extern u8 D_sc03_118_8018EBC8;
extern u8 D_sc03_118_8018EBD8;
extern u8 D_sc03_118_8018EBE8;
extern u8 D_sc03_118_8018EBF8;
extern s16 D_sc03_118_801D4348;
extern s16 D_sc03_118_801D434A;
extern s16 D_sc03_118_801D434C;
extern s16 D_sc03_118_801D4350;
extern s16 D_sc03_118_801D4352;
extern s16 D_sc03_118_801D4354;
extern s32 DistSqToPlayer();
extern void TakePlayerControlNoStop();
extern void ArmCrest();
extern s32 GetPlayerAction();
extern void HudHide();
extern s32 GetPlayerByte1C7();
extern void CrestCameraSet();
extern s32 CrestGlowB();
extern s32 RequestMeshShift();
extern void EndPlayerAction();
extern void CountCrestEvent();
extern void *g_ActiveCamera;
extern void *D_sc03_118_801D4358;
extern void *D_sc03_118_801D435C;

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern CV4 D_sc03_118_8018D36C[];
extern u16 g_Effects;
extern u16 D_sc03_118_8018D3D0[][2];
extern s32 HeadingToTarget();
extern s32 D_sc03_118_8018D8B4;
extern void RestorePrevPos();
extern void DayNightNpcWallSlide();
extern s32 DistSq();
extern void StartEventKeepPlayer();
extern s32 MoveCollidePassableAt();
extern s32 TraceMap();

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


extern s32 SpawnShadow();
extern u8 D_sc03_118_8018D7E4;
extern u8 D_sc03_118_8018D818;
extern s32 D_sc03_118_801D42E4;
extern s32 D_sc03_118_801D42E8;

typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

extern u8 D_sc03_118_8018DE80;
extern void SpawnBreakPieces();
extern void StruckCircleShapeSetStep_3();
extern u8 D_sc03_118_8018E10C[];
extern s32 D_sc03_118_801D4300;
extern u8 D_sc03_118_8018E014;
extern u8 g_CameraFocus;
extern s16 D_80126942;
extern s16 D_80126944;
extern s16 D_sc03_118_8018DDF4[];
extern s32 GetObjPadPressed();
extern s32 HeadingToPoint();
extern void SetForwardVelocity();
extern s32 GroundDistSqTo();
extern s32 D_sc03_118_8018EF88[];

extern u8 g_Work;
extern u8 D_sc03_118_801D095C;
extern u8 D_sc03_118_801D09A4;
extern s32 GetVar16();
extern void ForceTintRow5();
extern s32 StruckEventRequestLoad();
extern u8 D_sc03_118_801C6410;
extern u8 D_sc03_118_8018DE14;
extern u8 D_sc03_118_8018DE20;
extern void StartSpriteAnim();
extern u8 D_sc03_118_8018DE70;
extern u8 D_sc03_118_8018DE50;
extern s32 SetScript();

extern s32 D_sc03_118_801D46D8;
extern s32 D_sc03_118_801D46DC;
extern void SpawnKind1C();
extern void EndReaction();

extern s32 D_sc03_118_8018D3E4[];
extern s32 EaseValueFrac();
extern void PlaySePositional();
extern u8 D_80126B30;
extern s32 D_8011F9C8;
extern s16 D_80126B3A;
extern void AngleToVec2();
extern s32 HeadingTo();
extern u8 D_sc03_118_8018D84C[];
extern XY D_sc03_118_8018D86C[];
extern u8 D_sc03_118_8018D73C;
s32 StruckEventSegmentHitsPlayer(StruckEventActor *arg0, s32 arg1, s32 arg2);
extern s32 PathHitsModel();
extern void *g_PlayerModel;
extern s32 g_PlayerHitData;
extern void CopyPropPos();
extern void PushAlongView16();
extern CV4 D_sc03_118_801D2E50;
extern CV4 D_sc03_118_801D4308;
extern void InitSpriteKind6();
typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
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
extern CV4 D_sc03_118_801D2E54;
extern void *D_sc03_118_801C7064[];
extern s32 TargetInSight();
extern s32 TurnStep();
extern void DespawnIfFar();
extern u8 D_sc03_118_801C6FB4;
extern u8 D_sc03_118_801C6FBC;
extern u16 g_Actors;
extern u16 D_80126B62;
extern u8 D_sc03_118_801D093C;
extern u8 D_sc03_118_801D094C;
extern void *D_sc03_118_801D0A3C[];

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
            t = D_sc03_118_8018D434[j];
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
    d = D_sc03_118_801D42A8;
    if (arg0->vel[0].h.i == 0) {
        D_sc03_118_801D42D8 = 0x50000000;
        D_sc03_118_801D42C8 = D_sc03_118_8018D36C[arg0->arg0];
        D_sc03_118_801D42CC = D_sc03_118_8018D36C[arg0->arg0];
        D_sc03_118_801D42D0.r = 0;
        D_sc03_118_801D42D0.g = 0;
        D_sc03_118_801D42D0.b = 0;
        D_sc03_118_801D42D4.r = 0;
        D_sc03_118_801D42D4.g = 0;
        D_sc03_118_801D42D4.b = 0;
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
    D_sc03_118_8018D460[arg0->state]();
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
        ApplyMatrixSV(&m, (s32) &D_sc03_118_8018D478, &v);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + v.vx);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + v.vy);
        arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + v.vz);
        PosToSVec((s32) temp_s1, &v);
        ProjectPointOtz(&v, &v);
        SVecToPos(&v, (s32) temp_s1);
        InitSpriteKind1(temp_v0, (s32) &D_sc03_118_8018D454, 0x280, 0x100);
        AF(temp_v0, u8, 0x27) = 0x80;
        temp_v0->flags = (u16)arg0->pos[2].h.i;
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        arg0->vel[0].w = 0;
        SpawnEffect_2D((s32) arg0, arg0->arg0, 0x8F);
        PlaySe((u16) D_sc03_118_8018D3BC[arg0->arg0]);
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
    PlaySe(D_sc03_118_8018D3D0[arg0->arg0][0]);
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
        PlaySe((u16) D_sc03_118_8018D3E4[arg0->arg0]);
        FreeEffect((s32) arg0);
    }
    arg0->timer = arg0->timer + 1;
}

void SpawnEffect_2D(Effect *arg0, s32 arg1, s32 arg2) {
    SpawnEffect(0x2D, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetFlashFxMain(Effect *arg0) {
    D_sc03_118_8018D480[arg0->state]();
}

void ScrollGetFlashFxInit(Effect *arg0) {
    u8 unused[0x28];
    ModelObj *o;
    s32 v;

    o = AllocSprite16To3E();
    arg0->model = o;
    if (o != 0) {
        InitSpriteKind4(o, &D_sc03_118_801D4228);
        o->unk04 |= 0x50000000;
        SetShapeCircle(&D_sc03_118_801D4228, 0x50);
        arg0->vel[0].w = 0;
        if ((s32)arg0->arg1 & 0x80) {
            *(s32 *) &D_sc03_118_801D4228 = 0xFFFFFF;
            o->scale.vy = 0x80;
            o->scale.vx = 0x80;
            arg0->vel[1].w = 0x80;
        } else {
            D_sc03_118_801D4228 = D_sc03_118_8018D380[arg0->arg0];
            arg0->vel[1].w = 0x20;
        }
        D_sc03_118_801D422C = 0;
        D_sc03_118_801D422D = 0;
        D_sc03_118_801D422E = 0;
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
    AF(&D_sc03_118_801D4228, u8, 0) = EaseValueFrac((s32) AF(&D_sc03_118_801D4228, u8, 0), 0, 0xA, 1);
    AF(&D_sc03_118_801D4228, u8, 1) = EaseValueFrac((s32) AF(&D_sc03_118_801D4228, u8, 1), 0, 0xA, 1);
    AF(&D_sc03_118_801D4228, u8, 2) = EaseValueFrac((s32) AF(&D_sc03_118_801D4228, u8, 2), 0, 0xA, 1);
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

void SpawnEffect_2E(Effect *arg0, s32 arg1, s32 arg2) {
    SpawnEffect(0x2E, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetBeamFxMain(Effect *arg0) {
    D_sc03_118_8018D490[arg0->state]();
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
            PlaySe((u16) D_sc03_118_8018D3F8[arg0->arg0]);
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

    D_sc03_118_801D42D8 = 0x50000000;
    D_sc03_118_801D42C8 = D_sc03_118_8018D394[arg0->arg0];
    D_sc03_118_801D42CC = D_sc03_118_8018D3A8[arg0->arg0];
    D_sc03_118_801D42D0 = D_sc03_118_8018D394[arg0->arg0];
    D_sc03_118_801D42D4 = D_sc03_118_8018D3A8[arg0->arg0];
    SetIdentityRot(&m);
    RotMatrixZ((s16) ang, &m);
    m.t[0] = arg0->pos[0].h.i;
    m.t[1] = arg0->pos[1].h.i;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    q = D_sc03_118_801D42A8;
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
    D_sc03_118_801D42AC = arg0->pos[2].h.i;
    DrawPrimG4Screen(q);
    a->vx += 4;
    gte_ldv0(a);
    gte_rtv0tr();
    gte_stsv(q + 2);
    b->vx += 4;
    gte_ldv0(b);
    gte_rtv0tr();
    gte_stsv(q + 3);
    D_sc03_118_801D42AC = arg0->pos[2].h.i;
    DrawPrimG4Screen(q);
}

void SpawnEffect_2F(Effect *arg0, s32 arg1, s32 arg2) {
    SpawnEffect(0x2F, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetWhiteOutFxMain(Effect *arg0) {
    D_sc03_118_8018D49C[arg0->state]();
}

void ScrollGetWhiteOutFxInit(Effect *arg0) {
    s32 pad[10];
    ModelObj *temp_v0;

    temp_v0 = AllocSprite16To3E();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitSpriteKind4(temp_v0, D_sc03_118_801D4268);
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        SetShapeCircle(D_sc03_118_801D4268, 0x100);
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        arg0->vel[0].w = 0x80;
        temp_v0->flags = 0x10;
        D_sc03_118_801D4268[0] = 0xFF;
        D_sc03_118_801D4269 = 0xFF;
        D_sc03_118_801D426A = 0xFF;
        D_sc03_118_801D426C = 0;
        D_sc03_118_801D426D = 0;
        D_sc03_118_801D426E = 0;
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
        PlaySe((*(u16 *)&D_sc03_118_8018D40C[arg0->arg0]));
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
        (*(u8 *)&D_sc03_118_801D426C) = 0xFF;
        (*(u8 *)&D_sc03_118_801D426D) = 0xFF;
        (*(u8 *)&D_sc03_118_801D426E) = 0xFF;
        temp_a1->scale.vy = 0x1000U;
        temp_a1->scale.vx = 0x1000;
        arg0->state = (u16) (AF(arg0, u16, 2) + 1);
    }
}

void ScrollGetWhiteOutFxStep_4(Effect *arg0) {
    typedef struct { u8 r, g, b, cd; } Col;
    Col *c = (Col *)D_sc03_118_801D4268;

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
    PlaySePositional(4, D_sc03_118_8018D3D0[arg0][0]);
}

void StartItemGet(s16 arg0, B8 *arg1, s32 arg2) {
    *(B8 *)&D_80126B30 = *arg1;
    D_80126B3A = arg0;
    D_8012750C = arg2;
    SetActionHandler((s32) ScrollGetActionMain);
    D_8011F9C8 = 0;
}

void ScrollGetActionMain(Player *arg0) {
    D_sc03_118_8018D620[arg0->phase]();
}

void ScrollGetActionStep_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    ScrollGetActionWalk(arg0);
}

typedef struct { SV8 v[4]; XY uv[4]; s32 col[4]; s32 code; u8 clut; } QuadSpr;
extern SV8 D_sc03_118_8018EFA0;
extern SV8 D_sc03_118_8018EFA8;
extern SV8 D_sc03_118_8018EF98;
extern u16 D_sc03_118_8018EFB0[][4];
extern void SetIdentityRotAlt();
extern void SetGteLocalMatrix();
extern s32 DrawPrimGT4Screen();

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
extern s16 g_WallNormal;
extern s16 D_801152B4;

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern u8 D_sc03_118_801C6CF8;
extern void ResetScriptVM();
extern void CallActionHandler();
extern SV8 D_sc03_118_801D1088[];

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
        SetPlayerMotion((s32) arg0, (s32) &D_sc03_118_8018D4B8);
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
        SetPlayerMotion((s32) arg0, (s32) &D_sc03_118_8018D55C);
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

void DayNightNpcInit(DayNightNpcActor *arg0) {
    u8 *g;

    g = &g_Status;
    if ((GetFlag(D_sc03_118_8018D910[arg0->param]) & 0xFF) || (arg0->param == 4 && (u32) GetProgress() < 200)) {
        RejectSpawn(arg0);
        return;
    }
    if (AF(g, u16, 0x1A) < 300 || AF(g, u16, 0x1A) >= 1320) {
        if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc03_118_8018D7E4) != 0) {
            arg0->hitState |= 0x10;
            SetScript(arg0, &D_sc03_118_8018D64C);
            arg0->model->flags |= 0x10;
            D_sc03_118_801D42E0 = arg0->origin[0] << 16;
            D_sc03_118_801D42E4 = AF(arg0, s16, 0x8A) << 16;
            D_sc03_118_801D42E8 = AF(arg0, s16, 0x8C) << 16;
            arg0->ext0 = SpawnShadow(arg0);
            arg0->unkFC = 0;
            arg0->timer = 0x10;
            arg0->state++;
        }
    } else if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc03_118_8018D818) != 0) {
        AF(arg0, s16, 0xAE) = -4;
        arg0->ext0 = SpawnShadow(arg0);
        arg0->state = 7;
    }
}

void DayNightNpcPickGoal(DayNightNpcActor *arg0) {
    s32 r;
    s16 i;

    if (--arg0->timer == -1) {
        SetScript(arg0, &D_sc03_118_8018D6D4);
        if (++arg0->work10A & 3) {
            if (arg0->work104 == 0) {
                r = rand();
                D_sc03_118_801D42EC = (arg0->origin[0] + (((r & 0x7F) << 3) - 0x200)) << 16;
                D_sc03_118_801D42F4 = (AF(arg0, s16, 0x8C) + (((u32)(r & 0x7F00) >> 5) - 0x200)) << 16;
            } else {
                DayNightNpcPickFleePoint(arg0);
                arg0->model->rot.vy += 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                (&D_sc03_118_801D42EC)[i] = (&D_sc03_118_801D42E0)[i];
            }
        }
        if (arg0->work108 >= 0xD) {
            i = 2;
        } else {
            i = 8;
        }
        arg0->model->rot.vy += TurnStepToward((u8 *)arg0 + 4, &D_sc03_118_801D42EC, arg0->model->rot.vy, i);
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
        if (!(a->timer & 3) && DistSq((u8 *)a + 4, &D_sc03_118_801D42EC) < 0x900) {
            a->timer = 1;
        }
        v = a->work106;
        if (v == 0) {
            a->model->rot.vy += TurnStepToward((u8 *)a + 4, &D_sc03_118_801D42EC, a->model->rot.vy, 8);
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
        SetScript(a, &D_sc03_118_8018D64C);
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
            p = &D_sc03_118_8018D8B4;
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
        SetScript(arg0, &D_sc03_118_8018D64C);
        arg0->work104 = 0;
        arg0->work102 = 0xA;
        arg0->model->unk04 |= 0x80000000;
        FreeShadow(arg0->ext0);
        arg0->timer = 0x14;
        arg0->state = 6;
    }
}

void DayNightNpcMain(DayNightNpcActor *arg0) {
    D_sc03_118_8018D920[arg0->state]();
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
    a = (HeadingTo(&g_PlayerPosX, &D_sc03_118_801D42E0) >> 7) & 0x18;
    i = D_sc03_118_8018D84C[a | ((HeadingTo((u8 *)arg0 + 4, &D_sc03_118_801D42E0) >> 9) & 7)];
    r = rand();
    x = arg0->origin[0] + D_sc03_118_8018D86C[i].x - 0x100;
    D_sc03_118_801D42EC = (x + ((r & 0x7F) << 2)) << 16;
    z = AF(arg0, s16, 0x8C) + D_sc03_118_8018D86C[i].y - 0x100;
    D_sc03_118_801D42F4 = (z + ((u32)(r & 0x7F00) >> 6)) << 16;
}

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
            SetScript(arg0, (s32) &D_sc03_118_8018D73C);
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
        SetScript(arg0, (s32) &D_sc03_118_8018D6D4);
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
        SetFlag((s32) D_sc03_118_8018D910[arg0->param], 1);
        FreeActor(arg0);
    }
}

void DayNightNpcDayIdle(DayNightNpcActor *arg0) {
    s32 temp_v0;
    u8 *g = &g_Status;

    if ((arg0->work100 == 0) && (arg0->hitCode != 0)) {
        StartEvent((s32) arg0, (s32) &D_sc03_118_8018D8F0);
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

void WaterSplashFxMain(Effect *arg0) {
    D_sc03_118_8018D95C[arg0->state]();
}





extern u8 g_ClockHour;


extern u8 D_sc03_118_8018EF54;

extern u8 D_sc03_118_8018EC18;
extern u8 D_sc03_118_8018EC98;
extern s32 SpawnActorFromDef();

extern u8 D_sc03_118_801D09F4;
extern s32 HeadingToPlayer();

extern u8 D_sc03_118_8018E8A8;
extern void ZeroFill();


extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc03_118_8018D944;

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
    o = func_800D222C(a, &D_sc03_118_8018D944, 0xFD);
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
    D_sc03_118_8018D964[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc03_118_8018D950, 0x18);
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

void ScrollCrestActionMain(u8 *arg0) {
    D_sc03_118_8018DA1C[AF(arg0, u8, 0x216)]();
}

void ScrollCrestActionStep_0(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc03_118_8018D96C);
    BumpSub2Copy(arg0);
}

void ScrollCrestActionStep_1(u8 *arg0) {
    if (AF(arg0, u16, 0xB8) & 0x4000) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) | 0x20000);
        SpawnObj68(0x16, (s32) arg0, 0, -0x80, /* extra? */ -0x10, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        PlaySe(0x7BC);
        BumpSub2Copy((s32) arg0);
    }
}

void ScrollCrestActionStep_2(s32 arg0) {
    if (FindObj68ByKind(arg0, 0x16) == 0) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) & 0xFFFDFFFF);
        SetObjByte1C7(arg0, GetTechnique() & 0xFF, 0x80);
        BumpSub2Copy(arg0);
    }
}

void ScrollCrestActionIdle(void) {
}

void StartScrollCrestAction(void) {
    StartPlayerActionScript((s32) &D_sc03_118_8018DA14, 0x01000000);
}

s32 IsWakeActionScript(void) {
    return g_PlayerActionScript == (s32) &D_sc03_118_8018DA14;
}

s16 GetCrestActionFlag(void) {
    return D_80126B0C;
}

void CrestActionFxMain(u8 *arg0) {
    D_sc03_118_8018DA64[AF(arg0, u16, 2)]();
    if (AF(arg0, s32, 0x20) != 0) {
        UpdateObj68Matrix((s32) arg0);
    }
}

void CrestActionFxInit(u8 *arg0) {
    s32 temp_s2;
    ModelObj *temp_v0;

    temp_s2 = AF(arg0, s32, 0x4C);
    temp_v0 = AllocModel6To16();
    AF(arg0, s32, 0x20) = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc03_118_801D02DC);
        temp_v0->rot.vx = 0x800;
        AF(arg0, s16, 0x60) = 0;
        ObjLocalToWorld16(temp_s2, (s32) (arg0 + 4));
        SetObjPush((s32) arg0, 0, -0x400000, 0);
        D_sc03_118_8018DA60 = 0x80;
        D_sc03_118_8018DA5E = 0x80;
        D_sc03_118_8018DA5C = 0x80;
        NextObjState((s32) arg0);
        if (AF(arg0, s32, 0x50) == 0) {
            temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        }
    }
}

void CrestActionFxStep_1(u8 *arg0) {
    s16 temp_v0;
    s32 var_a0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    void *temp_s0;
    void *temp_s2;

    temp_s2 = AF(arg0, void *, 0x4C);
    temp_s0 = AF(arg0, void *, 0x20);
    AddObj68PushSetVel((s32) arg0, 0, 0x20000, 0);
    MoveObj68((s32) arg0);
    if ((AF(arg0, s16, 0x60) == 0) && (AF(arg0, s32, 0x28) > 0)) {
        AF(temp_s0, s16, 0x10) = 0;
        AF(arg0, s16, 0x60) = (s16) ((u16) AF(arg0, s16, 0x60) + 1);
    }
    temp_v0 = AF(temp_s2, s16, 0xA);
    if (temp_v0 < AF(arg0, s16, 0xA)) {
        AF(arg0, s16, 0xA) = temp_v0;
        StartCameraShake((s32) &D_sc03_118_8018DA74);
        AF(arg0, s16, 0x60) = (s16) AF(temp_s0, u16, 0x18);
        InitModelKind5((s32) temp_s0, (s32) &D_sc03_118_801D0934);
        AF(temp_s0, s32 *, 0x80) = &D_sc03_118_8018DA2C;
        AF(temp_s0, u16, 0x2C) = (u16) (AF(temp_s0, u16, 0x2C) | 0xA0);
        AF(temp_s0, s32, 4) = (s32) (AF(temp_s0, s32, 4) | 0x50000000);
        temp_v0_2 = (u16) AF(arg0, s16, 0x60);
        AF(temp_s0, u16, 0x1C) = temp_v0_2;
        AF(temp_s0, u16, 0x1A) = temp_v0_2;
        AF(temp_s0, u16, 0x18) = temp_v0_2;
        if (AF(arg0, s32, 0x50) == 0) {
            AF(temp_s0, u16, 0x2C) = (u16) (AF(temp_s0, u16, 0x2C) | 0x10);
            SpawnObj68On(0x1B, (s32) arg0, 0, 0, /* extra? */ 1);
            SpawnObj68On(0x1B, (s32) arg0, 1, 0, /* extra? */ 1);
            SpawnObj68On(0x1B, (s32) arg0, 2, 0, /* extra? */ 1);
            SpawnObj68On(0x1B, (s32) arg0, 3, 0, /* extra? */ 1);
            var_a0 = 0x81D;
        } else {
            var_a0 = 0xC5E;
        }
        PlaySe(var_a0);
        NextObjState((s32) arg0);
        return;
    }
    if (AF(arg0, s16, 0x60) != 0) {
        temp_v0_3 = AF(temp_s0, u16, 0x1C) + 0x100;
        AF(temp_s0, u16, 0x1C) = temp_v0_3;
        AF(temp_s0, u16, 0x1A) = temp_v0_3;
        AF(temp_s0, u16, 0x18) = temp_v0_3;
    }
}

void CrestActionFxStep_2(s32 arg0) {
    s16 temp_v0;

    temp_v0 = D_sc03_118_8018DA60 + 8;
    D_sc03_118_8018DA60 = (u16) temp_v0;
    D_sc03_118_8018DA5E = temp_v0;
    D_sc03_118_8018DA5C = temp_v0;
    if (temp_v0 >= 0x101) {
        NextObjState(arg0);
    }
}

void CrestActionFxStep_3(s32 arg0) {
    s16 temp_v0;

    temp_v0 = D_sc03_118_8018DA60 - 8;
    D_sc03_118_8018DA60 = (u16) temp_v0;
    D_sc03_118_8018DA5E = temp_v0;
    D_sc03_118_8018DA5C = temp_v0;
    if (temp_v0 < -0x80) {
        FreeObj68(arg0);
    }
}

void CrestActionGrowFxMain(u8 *arg0) {
    CrestActionGrowFxFollowOwner();
    D_sc03_118_8018DAA8[AF(arg0, u16, 2)](arg0);
    if (AF(arg0, s32, 0x20) != 0) {
        UpdateObj68Matrix((s32) arg0);
    }
}

void CrestActionGrowFxInit(u8 *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocModel6To16();
    AF(arg0, s32, 0x20) = temp_v0;
    if (temp_v0 != 0) {
        InitModelKind5(temp_v0, (s32) &D_800DF2E0);
        temp_v0->unk80 = &D_sc03_118_8018DA2C;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        temp_v0->flags = (u16) (temp_v0->flags | 0xB0);
        AF(arg0, void *, 0x58) = (void *) ((AF(arg0, s32, 0x50) * 8) + &D_sc03_118_8018DA88);
        temp_v0->scale.vz = 0;
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        NextObjState((s32) arg0);
        return;
    }
    FreeObj68((s32) arg0);
}

void CrestActionGrowFxStep_1(u8 *arg0) {
    s16 temp_v1;
    s16 temp_v1_2;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_a1;

    temp_a1 = AF(arg0, void *, 0x20);
    temp_v0 = AF(temp_a1, u16, 0x1C) + 0x800;
    AF(temp_a1, u16, 0x1C) = temp_v0;
    AF(temp_a1, u16, 0x18) = temp_v0;
    temp_v1 = AF(AF(arg0, void *, 0x58), s16, 0);
    if (temp_v1 < (s16) temp_v0) {
        AF(temp_a1, u16, 0x1C) = (u16) temp_v1;
        AF(temp_a1, u16, 0x18) = (u16) temp_v1;
        D_80126B0C = 1;
    }
    temp_v0_2 = AF(temp_a1, u16, 0x1A) + 0x800;
    AF(temp_a1, u16, 0x1A) = temp_v0_2;
    temp_v1_2 = AF(AF(arg0, void *, 0x58), s16, 2);
    if (temp_v1_2 < (s16) temp_v0_2) {
        AF(temp_a1, u16, 0x1A) = (u16) temp_v1_2;
        SetObjTimer((s32) arg0, (s32) AF(AF(arg0, void *, 0x58), s16, 4));
        NextObjState((s32) arg0);
    }
}

void CrestActionGrowFxStep_2(u8 *arg0) {
    s16 temp_v0;
    u16 *temp_s2;
    u16 temp_v0_2;
    void *temp_s0;

    temp_s2 = AF(arg0, u16 *, 0x4C);
    temp_s0 = AF(arg0, void *, 0x20);
    if (TickObjTimer() != 0) {
        temp_v0 = AF(temp_s0, u16, 0x1C) + 0x400;
        AF(temp_s0, u16, 0x1C) = (u16) temp_v0;
        AF(temp_s0, s16, 0x18) = temp_v0;
        if (temp_v0 >= 0x7001) {
            AF(temp_s0, u16, 0x1C) = 0x7000U;
            AF(temp_s0, s16, 0x18) = 0x7000;
        }
        temp_v0_2 = AF(temp_s0, u16, 0x1A) + 0x100;
        AF(temp_s0, u16, 0x1A) = temp_v0_2;
        if ((s16) temp_v0_2 >= 0x7001) {
            AF(temp_s0, u16, 0x1A) = 0x7000U;
        }
    }
    if (*temp_s2 != 0x16) {
        FreeObj68((s32) arg0);
    }
}

void CrestActionGrowFxFollowOwner(u8 *arg0) {
    u8 *s = AF(arg0, u8 *, 0x4C);
    u8 *m = AF(arg0, u8 *, 0x20);

    AF(arg0, s32, 4) = AF(s, s32, 4);
    AF(arg0, s32, 8) = AF(s, s32, 8);
    AF(arg0, s32, 0xC) = AF(s, s32, 0xC);
    AF(m, u16, 0x12) += AF(AF(arg0, u8 *, 0x58), u16, 6);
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


typedef struct { s16 v[8]; s32 w; } Arg14ABC;
typedef union { s32 w; struct { u16 lo; s16 hi; } h; } FixABC;
typedef struct {
    u8 pad0[4];
    FixABC pos[3];
    u8 pad10[0xC];
    s32 count;
    u8 pad20[0x14];
    u16 sub;
    u8 pad36[0x1A];
    s16 c50;
    s16 s52;
    u8 pad54[0x40];
    s32 i94;
    u8 pad98[0x48];
    s32 fE0;
    s32 nE4;
    u8 padE8[0xC];
    s32 vF4;
} ActABC;
typedef struct { XY p[5]; } XY5;
typedef struct { SV v[4]; u16 uv[4][2]; u8 r, g, b, pad; s32 code; u8 tp; } SPrim105;
typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QuadW;
typedef struct { SV8 p[4]; s16 uv[8]; s32 col; s32 code; u8 flag; u8 pad[7]; } Q40;
typedef struct { CV a; CV b; u8 pad[0x38]; } E40;
typedef struct { u8 b[4]; } B4;
typedef struct { s32 a, b; } P8;
extern u16 D_sc03_118_8018DAB4[];

void DrawWaveMesh(u8 *obj, u8 *hdr, s32 phase, s32 dy) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    SV v[4];
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 i;
    u8 *pk;
    u32 *ot;
    s32 n;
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
    s32 type;
    s32 ph;
    s32 yo;
    u8 *a, *b, *d3;
    u8 *d;
    u32 *t;

    if (AF(obj, s32, 0) != 0) return;
    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[g_WorkFrame[0]];
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    c = (ChunkDCM *)(hdr + 0x14);
    ph = phase;
    yo = dy;
    for (i = 0; i < n; i++, c++) {
        ph = phase; /* MATCH-TRICK: re-copy at the loop top */
        xl = c->x;
        xh = c->x >> 16;
        yl = c->y + yo;
        yh = (c->y >> 16) + yo;
        zl = c->z;
        zh = c->z >> 16;
        box[0].x = xl; box[0].y = yl; box[0].z = zl;
        box[1].x = xh; box[1].y = yl; box[1].z = zl;
        box[2].x = xl; box[2].y = yl; box[2].z = zh;
        box[3].x = xh; box[3].y = yl; box[3].z = zh;
        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&scr[0], &scr[1], &scr[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        box[4].x = xl; box[4].y = yh; box[4].z = zl;
        box[5].x = xh; box[5].y = yh; box[5].z = zl;
        box[6].x = xl; box[6].y = yh; box[6].z = zh;
        box[7].x = xh; box[7].y = yh; box[7].z = zh;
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
            a = verts + (w & 0xFFFF);
            b = verts + (w >> 16);
            w = poly[2];
            d3 = verts + (w & 0xFFFF);
            w >>= 16;
            v[0] = *(SV *)a;
            v[1] = *(SV *)b;
            v[2] = *(SV *)d3;
            v[0].vy += D_sc03_118_8018DAB4[(v[0].vz + ph) & 0xFF] + yo;
            v[1].vy += D_sc03_118_8018DAB4[(v[1].vz + ph) & 0xFF] + yo;
            v[2].vy += D_sc03_118_8018DAB4[(v[2].vz + ph) & 0xFF] + yo;
            gte_ldv3c(v);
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
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = AF(pk, s16, 0x1A);
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -110 || yl > 110) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type == 7) g.z = m + 0x200;
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0] | 0x2000000;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v[3] = *(SV *)d;
                v[3].vy += D_sc03_118_8018DAB4[(v[3].vz + ph) & 0xFF] + yo;
                gte_ldv0(&v[3]);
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
                AF(pk, u32, 4) = t[0] | 0x2000000;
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
    D_sc03_118_8018DD98[arg0->unk15]();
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
    D_sc03_118_8018DDA0[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc03_118_8018DDA8[arg0->unk15]();
}

s32 RoomExitStep_1_0(SceneTask *arg0) {
    StartRoomExitAction_1();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_1_1(SceneTask *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0, arg2);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        if (!(GetFlag(0xB8) & 0xFF)) {
            func_800D0C48(1);
        }
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitStep_1_2(void) {
    func_800D1EBC();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc03_118_8018DDB4[arg0->unk15]();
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
        func_800D0C48(1);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitStep_2_2(void) {
    func_800D1EBC();
}

void StartRoomEntryAction_1(void) {
    StartPlayerActionScript((s32) &D_sc03_118_8018DDC0, 0x01000000);
}

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc03_118_8018DDCC, 0x01000000);
}

void StartRoomExitAction_1(void) {
    StartPlayerActionScript((s32) &D_sc03_118_8018DDD0, 0x01000000);
}

void StartRoomExitAction_2(void) {
    StartPlayerActionScript((s32) &D_sc03_118_8018DDE4, 0x01000000);
}

void ItemSceneCameraSet(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0x1C7;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x20;
    D_8012697A = 0;
    SetCameraUpdate((s32) ItemSceneCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    ItemSceneCameraUpdate((s32) &g_Camera);
}

void ItemSceneCameraUpdate(Camera *arg0) {
    D_sc03_118_8018DDF0[arg0->mode]();
}

void ItemSceneCameraMode_0(Camera *o) {
    B8 a;
    B8 b;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc03_118_8018DDF4[t];
    }
    if (*(s16 *)&g_CameraFocus < -0x120) {
        *(s16 *)&g_CameraFocus = -0x120;
    }
    if (D_80126942 < -0x300) {
        D_80126942 = -0x300;
    }
    if (D_80126944 < -0x560) {
        D_80126944 = -0x560;
    }
    a = *(B8 *)&g_CameraFocus;
    b = *(B8 *)&g_CameraFocus;
    if (AF(&a, s16, 4) >= -0x2DF) {
        AF(&a, s16, 4) = -0x2E0;
    }
    EaseCameraAroundTwoPoints(o, &a, &b);
}

void EaseCameraAroundTwoPoints(Camera *arg0, Vec3s *arg1, Vec3s *arg2) {
    FeMtx m;
    FeSv v;
    FeSv o;

    arg0->proj = (s16) EaseValue((s16)arg0->proj, (s16)arg0->projTo, 4);
    arg0->dist = (s16) EaseValue((s16)arg0->dist, (s16)arg0->distTo, 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + arg2->x;
    arg0->base.vry = arg0->ofs.y + arg2->y;
    arg0->base.vrz = arg0->ofs.z + arg2->z;
    RotMatrixZYX((u8 *)arg0 + 0x18, &m);
    m.t[0] = arg0->ofs.x + arg1->x;
    m.t[1] = arg0->ofs.y + arg1->y;
    m.t[2] = arg0->ofs.z + arg1->z;
    v.x = 0;
    v.y = 0;
    v.z = arg0->dist;
    LocalToWorld(&m, &v, &o);
    arg0->base.vpx = o.x;
    arg0->base.vpy = o.y;
    arg0->base.vpz = o.z;
}

void StruckObjectBaseMain(StageActor *arg0) {
    D_sc03_118_8018DE08[arg0->state]();
}

void StruckEventInit(StruckEventActor *o) {
    u8 unused[32];
    SpriteRec *m;

    if ((o->model = AllocActorModel()) == 0) {
        RejectSpawn(o);
        return;
    }
    o->animFlags |= 0x1000;
    if (o->param == 0) {
        InitModel(o->model, &D_sc03_118_801C6410);
        o->model->rot.vy = 0x400;
        m = (u8 *)AllocActorSprite();
        o->ext0 = m;
        if (m == 0) {
            RejectSpawn(o);
            return;
        }
        InitSpriteKind2(m, &D_sc03_118_8018DE14, 0x2F0, 0x138);
        StruckEventPlaceSprite(o);
        m->unk18[0] = 0x2200;
        m->unk18[1] = 0x1600;
        m->unk10[1] = (u16)o->model->rot.vy;
        m->unk04 |= 0x51000000;
        m->unk27 = 0xED;
        StartSpriteAnim(m, &D_sc03_118_801D42F8, &D_sc03_118_8018DE20);
        o->reactive = 1;
        o->params = &D_sc03_118_8018DE70;
        o->hitData = (s32)&D_sc03_118_8018DE50 | 0x40000000;
        o->hitState = 0x8000;
        AF(o, s16, 0xAE) = -3;
        o->reactMask = 0;
        o->react = 0;
        o->reactOpts |= 2;
        o->workFE = (u16)o->pos[1].h.i;
        NextState(o);
    } else {
        InitModelKind3(o->model, 0);
        o->model->scale.vx = 0x2C00;
        o->model->scale.vy = 0x3800;
        o->model->unk04 |= 0x71000000;
        o->vel[0].w = 0xFFFD0000;
        o->vel[1].w = 0xFFFE0000;
        o->unkFC = 0;
        SetScript(o, &D_sc03_118_8018DF4C);
        SetState(o, 9);
    }
}

void StruckEventShake(StruckEventActor *o) {
    s32 t = o->timer;
    s32 g;

    if (t == 0x30) {
        ForceTintRow5(o);
    } else if (t == 0x10) {
        StruckCircleShapeSetStep_2(o->ext1);
    }
    if ((u16)o->work102 & 1) {
        o->parent->pos[2].h.i -= 3;
        o->parent->model->pos[2] -= 3;
        o->pos[2].h.i -= 3;
    } else {
        o->parent->pos[2].h.i += 3;
        o->parent->model->pos[2] += 3;
        o->pos[2].h.i += 3;
    }
    g = D_sc03_118_801D4300;
    o->work102++;
    if (g == 0) {
        D_sc03_118_801D4300 = StruckEventRequestLoad();
    }
    if (TickTimer(o) != 0 && D_sc03_118_801D4300 != 0) {
        StruckEventBreakOpen(o);
    } else if (o->timer < 0x48 && !(o->timer & 3)) {
        StruckEventSprayProps(o);
    }
    IsEventDone(o);
}

s32 StruckEventSprayProps(StruckEventActor *arg0) {
    s16 temp_v0_3;
    s32 temp_v0;
    Prop *temp_v0_2;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    do {
        temp_v0_2 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0_2 != 0) {
            AF(temp_v0_2, u16, 6) = (u16) ((u16)temp_v0_2->pos[0].h.i - 0x28);
            AF(temp_v0_2, u16, 0xA) = (u16) ((u16)temp_v0_2->pos[1].h.i - 0x20);
            temp_v0_3 = (var_s0 + ((D_800B99D8 & 4) * 3)) - 0x2A;
            temp_v0_2->pos[2].h.i = (u16) ((u16)temp_v0_2->pos[2].h.i + temp_v0_3);
            if (temp_v0_3 >= 0) {
                var_v0 = temp_v0_3 << 7;
            } else {
                var_v0 = -(temp_v0_3 << 7);
            }
            temp_v0_2->unk34.h.frac = (s16) (var_v0 + 0x1000);
            temp_v0_2->vel[1].w = 0xFFFE0000;
            temp_v0_2->vel[0].w = 0xFFFD0000;
        }
        var_s0 += 0x18;
        temp_v0 = var_s0 < 0x49;
    } while (temp_v0 != 0);
    return temp_v0;
}

void StruckEventBreakOpen(StruckEventActor *o) {
    ModelObj *p;
    StageActor *q;
    Prop *r;

    p = o->model;
    InitModelKind3(p, &D_sc03_118_8018DE80);
    o->pos[0].h.i -= 0x10;
    o->pos[1].h.i -= 0xA0;
    p->scale.vx = 0x2C00;
    p->scale.vy = 0x1C00;
    p->unk04 |= 0x1000000;
    *AF(o, s16 *, 0xCC) = 0;
    o->ext0 = SpawnShadow(o);
    o->vel[1].w = 0xFFF80000;
    o->hitState = 0;
    o->timer = 8;
    SetState(o, 3);
    q = o->parent;
    q->model->unk04 |= 0x80000000;
    SpawnBreakPieces(q);
    q->hitState = 0;
    SetState(q, 2);
    r = o->ext1;
    if (r != 0) {
        r->unk2C.h.frac = 0;
        StruckCircleShapeSetStep_3(r);
    }
    StruckBurstClear();
    StruckBurstStartAt((u8 *)o + 4);
    PlaySoundId(0x74C, 0);
}

s32 StruckEventEnterTrail(StruckEventActor *arg0) {
    s32 var_v0;

    arg0->model->scale.vx = 0x2C00;
    arg0->model->scale.vy = 0x3800;
    SetScript(arg0, (s32) &D_sc03_118_8018DF4C);
    arg0->unkFC = 0;
    arg0->timer = 0x10;
    var_v0 = SetState(arg0, 4);
    if ((s32)arg0->ext1 != 0) {
        var_v0 = StruckCircleShapeSetStep_4(arg0->ext1);
    }
    return var_v0;
}

s32 StruckEventEnterDescend(StruckEventActor *arg0) {
    s32 var_v0;

    arg0->timer = 4;
    StopMotion(arg0);
    var_v0 = SetState(arg0, 5);
    if ((s32)arg0->ext1 != 0) {
        var_v0 = StruckCircleShapeSetStep_5(arg0->ext1);
    }
    return var_v0;
}

s32 StruckEventEnterAwaitTouch(StruckEventActor *arg0) {
    AF(arg0, s32 *, 0x58) = &D_sc03_118_8018DE60;
    StruckEventStartBob(arg0);
    return SetState(arg0, 6);
}

s32 WaitState6(StageActor *arg0) {
    return arg0->state == 6;
}

void StruckEventDropOnPlayer(StruckEventActor *arg0) {
    Prop *temp_a0;

    FreeShadow(arg0->ext0);
    StopMotion(arg0);
    AF(arg0, s32, 0x14) = 0x80000;
    AF(arg0, u16, 6) = (u16) g_PlayerX;
    arg0->pos[2].h.i = (u16) D_80126B66;
    arg0->unkDC = (s16) ((s32) ((u16)arg0->model->scale.vx << 0x10) >> 0x13);
    arg0->unkDE = (s16) ((s32) ((u16)arg0->model->scale.vy << 0x10) >> 0x13);
    SetState(arg0, 7);
    temp_a0 = arg0->ext1;
    if (temp_a0 != 0) {
        FreeProp(temp_a0);
    }
    PlaySoundId(0x74E, 0);
}

s32 StruckEventEnterEnd(StruckEventActor *arg0) {
    return SetState(arg0, 8);
}

void StruckEventOnHitWait(StageActor *arg0) {
    StruckEventRequestLoad_2(arg0);
}

void ScriptResumeClockTint(void) {
    ResumeClockTint();
}

void StruckEventMain(StruckEventActor *arg0) {
    D_sc03_118_8018E0E4[arg0->state]();
}

void StruckEventOnHit(StageActor *o) {
    u32 i;
    StageActor *q;
    Prop *r;
    s16 t;
    s16 e;

    for (i = 0; i < 8; i++) {
        if (o->hitCode == D_sc03_118_8018E10C[i]) {
            q = o->parent;
            t = q->pos[2].h.i + 1;
            D_sc03_118_801D4300 = 0;
            q->pos[2].h.i = t;
            o->timer = 0x50;
            o->work102 = 0;
            o->pos[2].h.i += 1;
            SetState(o, 2);
            r = (u8 *)SpawnPropFrom(o, 0x42);
            o->ext1 = r;
            if (r != 0) {
                r->pos[0].h.i = o->pos[0].h.i;
                r->pos[1].h.i = o->pos[1].h.i;
                e = o->pos[2].h.i;
                AF(r, s16, 0x2C) = -0xA0;
                AF(r, u8 *, 0x34) = o;
                r->pos[2].h.i = e;
            }
            StartEvent(o, &D_sc03_118_8018E014);
            o->react = 0;
            o->hitState = 0;
            o->hitCode = 0;
            PlaySoundId(0x74B, 0);
            RequestBgmPack(0x4D);
            break;
        }
    }
    o->hitCode = 0;
    PlaySoundId(0x426, 0);
}

s32 StruckEventStartBob(StruckEventActor *arg0) {
    arg0->accel[1] = 0x1400;
    arg0->vel[1].w = 0;
    return 0x1400;
}

void StruckEventBob(Mover *arg0) {
    s32 v;

    MoveObject(arg0);
    v = arg0->vel[1].w;
    if (v > 0x14000) {
        arg0->accel[1] = -0x1400;
    } else if (v < -0x14000) {
        arg0->accel[1] = 0x1400;
    }
}

void StruckEventPlaceSprite(StruckEventActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v1;

    temp_v1 = arg0->ext0;
    AF(temp_v1, s16, 8) = (s16) ((u16)arg0->pos[0].h.i - 8);
    AF(temp_v1, s16, 0xA) = (s16) ((u16)arg0->pos[1].h.i - 0xE8);
    AF(temp_v1, s16, 0xC) = (s16) ((u16)arg0->pos[2].h.i + 2);
}

s32 StruckEventTestPlayerTouch(StruckEventActor *arg0, u8 *arg1) {
    SV8 a;
    SV8 b;

    a.x = AF(arg1, u16, 4);
    b.x = AF(arg1, u16, 6);
    a.y = b.y = AF(arg1, u16, 0xA);
    a.z = b.z = AF(arg1, u16, 0xC);
    if (StruckEventSegmentHitsPlayer(arg0, (s32) &a, (s32) &b) == 0) {
        a.z = b.z = AF(arg1, u16, 0xE);
        return StruckEventSegmentHitsPlayer(arg0, (s32) &a, (s32) &b) != 0;
    }
    return 1;
}

s32 StruckEventSegmentHitsPlayer(StruckEventActor *arg0, s32 arg1, s32 arg2) {
    SV8 a;
    SV8 b;

    FaceHelper(arg0, arg1, &a);
    FaceHelper(arg0, arg2, &b);
    return PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b);
}

void StruckEventOnHitCall_1(StageActor *arg0) {
    StartStruckEventAction_1(arg0);
}

void StruckEventOnHitCall_2(StageActor *arg0) {
    StartStruckEventAction_2(arg0);
}

void StruckEventOnHitCall_3(StageActor *arg0, s32 arg1) {
    func_800D0C48(1, arg1);
}

void StruckCircleShapeSetStep_2(s32 arg0) {
    AF(arg0, s16, 2) = 2;
}

void StruckCircleShapeSetStep_3(Prop *arg0) {
    arg0->state = 3;
}

void StruckCircleShapeBrighten() {
    if (AF(&D_sc03_118_801D4304, u8, 2) < 0xF8) {
        AF(&D_sc03_118_801D4304, u8, 2) += 4;
        AF(&D_sc03_118_801D4304, u8, 0) += 6;
        AF(&D_sc03_118_801D4304, u8, 1) += 6;
    }
}

s32 StruckCircleShapeSetStep_4(u8 *arg0) {
    AF(arg0, s16, 2) = 4;
    return PlaySoundId(0x74D, 0);
}

s32 StruckCircleShapeSetStep_5(s32 arg0) {
    AF(arg0, s16, 2) = 5;
    AF(arg0, s32, 0x1C) = 0;
}

void StruckCircleShapeMain(Prop *arg0) {
    StruckCircleShapeFollow();
    D_sc03_118_8018E134[arg0->state](arg0);
}

void StruckCircleShapeFollow(Prop *arg0) {
    CopyPropPos(arg0, arg0->unk34.w);
    arg0->pos[1].h.i += arg0->unk2C.h.frac;
    PushAlongView16((u8 *)arg0 + 4, (u8 *)arg0 + 4, -0x180);
}

void StruckObjectBaseInit(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1, arg2);
    arg0->model = temp_v0;
    if ((temp_v0 == 0) || (GetFlag(0x17) & 0xFF) || (InitModel(arg0->model, (s32) &D_sc03_118_801C5E24), (SpawnActor(0x18D, arg0) == 0))) {
        RejectSpawn(arg0);
        return;
    }
    arg0->hitData = (s32) ((s32) &D_sc03_118_8018DDF8 | 0x40000000);
    arg0->hitState = 0x800;
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    NextState(arg0);
}

void StruckObjectBaseIdle1(void) {
}

void StruckObjectBaseIdle2(void) {
}

void StruckEventIdle(StruckEventActor *arg0) {
    StepSpriteAnim(arg0->ext0, (s32) &D_sc03_118_801D42F8);
}

void StruckEventRise(StruckEventActor *arg0, s32 arg1) {
    if (arg0->stateCount == 0) {
        MoveObject((s32) arg0);
        if (TickTimer((s32) arg0) != 0) {
            arg0->work100 = 0x80;
            arg0->timer = 0x30;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            StruckEventStartBob((s32) arg0);
        }
    } else if (TickTimer((s32) arg0, arg1) != 0) {
        StruckEventEnterTrail((s32) arg0);
    } else {
        StruckEventBob((s32) arg0);
    }
    IsEventDone((s32) arg0);
    StruckBurstUpdate();
}

void StruckEventTrail(StruckEventActor *arg0) {
    if ((TickTimer(arg0) == 0) && !(arg0->timer & 3)) {
        SpawnActorArg(0x18D, 1, arg0);
    }
    if (arg0->animTimer == 0) {
        StruckEventEnterDescend(arg0);
    }
    IsEventDone(arg0);
}

void StruckEventDescend(StruckEventActor *arg0, s32 arg1) {
    if (arg0->stateCount == 0) {
        if (TickTimer((s32) arg0, arg1) != 0) {
            arg0->vel[1].w = 0x10000;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
    } else if (arg0->pos[1].h.i < (arg0->workFE - 0xA0)) {
        MoveObject((s32) arg0);
    } else {
        StruckEventEnterAwaitTouch((s32) arg0);
    }
    IsEventDone((s32) arg0);
}

void StruckEventAwaitTouch(StruckEventActor *arg0, s32 arg1) {
    IsEventDone(arg0, arg1);
    StruckEventBob(arg0);
    if (StruckEventTestPlayerTouch(arg0, (s32) &D_sc03_118_8018DE60) != 0) {
        StruckEventDropOnPlayer(arg0);
    }
}

void StruckEventShrink(StruckEventActor *arg0) {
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
    } else {
        StruckEventEnterEnd((s32) arg0);
    }
    IsEventDone((s32) arg0);
}

void StruckEventEnd(StruckEventActor *arg0) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0) != 0) && (D_sc03_118_801D47D8 == 0)) {
        EndEvent((s32) arg0);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
        SetProgress(0x1CC);
    }
}

void StruckEventTrailCopy(StruckEventActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 1);
    MoveObject((s32) arg0);
    if (arg0->animTimer == 0) {
        FreeActor((s32) arg0);
    }
}

void StruckCircleShapeInit(Prop *arg0) {
    s32 pad[8];

    InitSpriteKind6(arg0->model, &D_sc03_118_801D4304);
    SetShapeCircle(&D_sc03_118_801D4304, 0x80);
    *(CV4 *)&D_sc03_118_801D4304 = D_sc03_118_801D2E50;
    D_sc03_118_801D4308 = D_sc03_118_801D2E50;
    arg0->model->unk18[0] = 0x800;
    arg0->model->unk18[1] = 0x1000;
    arg0->model->unk04 |= 0x50000000;
    arg0->state = 1;
}

void StruckCircleShapeStep_1(void) {
    if (AF(&D_sc03_118_801D4304, u8, 0) < 0x60) {
        AF(&D_sc03_118_801D4304, u8, 0) += 4;
    }
    if (AF(&D_sc03_118_801D4304, u8, 1) < 0x60) {
        AF(&D_sc03_118_801D4304, u8, 1) += 4;
    }
    if (AF(&D_sc03_118_801D4304, u8, 2) < 0xC0) {
        AF(&D_sc03_118_801D4304, u8, 2) += 4;
    }
}

void StruckCircleShapeStep_2(Prop *arg0) {
    StruckCircleShapeBrighten(arg0);
}

void StruckCircleShapeStep_3(Prop *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    SpriteRec *temp_a0;

    temp_a0 = arg0->model;
    temp_v0 = temp_a0->unk18[0];
    if (temp_v0 < 0x5000) {
        temp_a0->unk18[0] = (s16) (temp_v0 + 0x800);
    }
    temp_v0_2 = temp_a0->unk18[1];
    if (temp_v0_2 < 0x5000) {
        temp_a0->unk18[1] = (s16) (temp_v0_2 + 0x800);
    }
    StruckCircleShapeBrighten();
}

void StruckCircleShapeStep_4(Prop *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    SpriteRec *temp_a0;

    temp_a0 = arg0->model;
    temp_v0 = temp_a0->unk18[0];
    if (temp_v0 >= 0x801) {
        temp_a0->unk18[0] = (s16) (temp_v0 - 0x200);
    }
    temp_v0_2 = temp_a0->unk18[1];
    if (temp_v0_2 >= 0x801) {
        temp_a0->unk18[1] = (s16) (temp_v0_2 - 0x200);
    }
    if (*(u8 *)&D_sc03_118_801D4306 >= 0xC1) {
        *(u8 *)&D_sc03_118_801D4306 -= 4;
        D_sc03_118_801D4304 -= 6;
        D_sc03_118_801D4305 -= 6;
    }
}

void StruckCircleShapeStep_5(Prop *arg0) {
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
    temp_v0_4 = temp_v0_3 * 6;
    D_sc03_118_801D4304 = temp_v0_4;
    D_sc03_118_801D4305 = temp_v0_4;
    D_sc03_118_801D4306 = temp_v0_3 * 0xC;
}
