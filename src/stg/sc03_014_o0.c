/* sc03_014: 0x80183CF0-0x801848E4: functions built -O0 (r209, tools/stage_units.py).
 * The declarations and prototypes down to the first function are those of the units before this one. */
#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))
typedef struct { s16 x, y, z, pad; } SV8;
typedef struct { s16 v[6]; } S12;
extern void (*D_sc03_014_8018EF58[])();
void StruckEventActionMain_1(u8 *arg0);
extern void (*D_sc03_014_8018EF64[])();
void StruckEventActionMain_2(u8 *arg0);
extern void (*D_sc03_014_8018F024[])();
extern void ScrollGetRayFxDraw();
extern void (*D_sc03_014_8018F064[])();
extern void (*D_sc03_014_8018F084[])();
extern void (*D_sc03_014_8018F094[])();
extern void (*D_sc03_014_8018F0A0[])();
extern void (*D_sc03_014_8018F224[])();
void ScrollGetActionMain(u8 *arg0);
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void (*D_sc03_014_8018F500[])();
extern u8 D_sc03_014_8018F450;
extern void SetPlayerMotion();
extern void BumpSub2Copy();
extern void PlaySe();
extern void SpawnObj68();
extern s32 FindObj68ByKind();
extern void SetObjByte1C7();
extern s32 GetTechnique();
extern u8 D_sc03_014_8018F4F8;
extern void StartPlayerActionScript();
extern s32 g_PlayerActionScript;
extern s16 D_80126B0C;
extern void (*D_sc03_014_8018F548[])();
extern void UpdateObj68Matrix();
extern s16 D_sc03_014_8018F540;
extern s16 D_sc03_014_8018F542;
extern s16 D_sc03_014_8018F544;
extern u8 D_sc03_014_801CEE20;
extern s32 AllocModel6To16();
extern void InitModel();
extern void ObjLocalToWorld16();
extern void SetObjPush();
extern void NextObjState();
extern u8 D_sc03_014_8018F510;
extern u8 D_sc03_014_8018F558;
extern u8 D_sc03_014_801CF478;
extern void AddObj68PushSetVel();
extern void MoveObj68();
extern void StartCameraShake();
extern void InitModelKind5();
extern void SpawnObj68On();
extern void FreeObj68();
extern void (*D_sc03_014_8018F58C[])();
extern void CrestActionGrowFxFollowOwner();
extern u8 D_800DF2E0;
extern u8 D_sc03_014_8018F56C;
extern void SetObjTimer();
extern s32 TickObjTimer();
extern void (*D_sc03_014_8018F5B0[])();
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc03_014_8018F598;
extern void (*D_sc03_014_8018F5B8[])();
extern u8 D_sc03_014_8018F5A4;
extern void (*D_sc03_014_8018F6D0[])();
extern void AddMaxBp();
extern void AddBp();
extern void PlaySoundId();
extern void RescueSpinGlow();
extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 LoadStageDataBlock();
extern s32 AllocActorModel();
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
extern void SetVar();
extern void IncRescueCount();
extern s32 GetRescueCount();
extern void GiveItem();
extern void FreeActor();
extern void (*D_sc03_014_8018F728[])();
extern void WarpFxDrawRing();
extern void (*D_sc03_014_8018F73C[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc03_014_8018F750[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc03_014_8018F7AC[])();
extern void (*D_sc03_014_8018F804[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_014_8018F818[])();
extern void (*D_sc03_014_8018F824[])();
extern u8 D_sc03_014_8018F830;
extern u8 D_sc03_014_8018F83C;
extern void ArenaDirectorCameraUpdate();
extern void (*D_sc03_014_8018F850[])();
extern void (*D_sc03_014_8018FE80[])();
extern void InitSpriteKind2();
extern s32 AllocActorSprite();
extern s32 SpawnCrestSprite();
extern void (*D_sc03_014_80190008[])();
extern void (*D_sc03_014_801903DC[])();
extern void (*D_sc03_014_80191890[])();
extern void (*D_sc03_014_801918B0[])();
extern s32 StruckEventRequestLoad_2();
extern void (*D_sc03_014_80191B84[])();
extern s32 StartStruckEventAction_1();
extern s32 StartStruckEventAction_2();
extern void StruckCircleShapeSetStep_2();
extern void StruckCircleShapeBrighten();
extern void (*D_sc03_014_80191C0C[])();
extern void (*D_sc03_014_801E3298[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc03_014_8018B898;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc03_014_801E2F88;
extern s32 * ChestCanOpen();
extern s32 D_sc03_014_801E2FF0[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern void RunScript();
extern s32 D_sc03_014_801E31BC;
extern s32 D_sc03_014_801E31C0;
extern s32 D_sc03_014_801E31D4;
extern s32 D_sc03_014_801E31E8;
extern s32 D_sc03_014_801E3254;
extern s32 D_sc03_014_801E3138[];
extern s32 D_sc03_014_801E30B4[];
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc03_014_801E32C0[])();
extern u8 D_sc03_014_801E2FBC;
extern u8 D_sc03_014_801E3760;
extern u8 D_sc03_014_801E3980;
extern u8 D_sc03_014_801E3770;
extern u8 D_sc03_014_801E3878;
extern void (*D_sc03_014_801E3A24[])();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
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
extern u8 D_sc03_014_8018F160;
extern void ShowRoomMesh();
extern void EnableBgLayers();
extern s32 SetState();
extern u8 D_sc03_014_80191908;
extern s32 StruckEventStartBob();
extern s32 StruckEventEnterAwaitTouch();
extern void ResumeClockTint();
extern void (*D_sc03_014_80191BD4[])();
extern void StruckCircleShapeFollow();
extern u8 D_sc03_014_801EAC88;
extern void StepSpriteAnim();
extern s32 TickTimer();
extern void MoveObject();
extern s32 StruckEventEnterTrail();
extern void StruckEventBob();
extern void StruckBurstUpdate();
extern s32 StruckEventTestPlayerTouch();
extern void StruckEventDropOnPlayer();
extern u8 D_sc03_014_801EADEC;
extern u16 D_sc03_014_801EADE4;
extern u16 D_sc03_014_801EADE6;
extern s16 D_sc03_014_801EADE8;
extern s16 D_sc03_014_801EADEA;
extern s32 RayFanFindFree();
extern void RayFanSetRay();
extern void PosToSVec();
extern s32 StruckBurstStartScreen();
extern s32 StruckBurstFindFree();
extern void StruckBurstInitSpark();
extern s16 D_sc03_014_801EACE4;
extern s32 D_80126CF0;
extern s32 D_8012750C;
extern s32 OpenMessage();
extern s32 SpawnGaugeFromDef();
extern s32 GetProgress();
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
extern s32 Crest3LoadSoundTable();
extern s32 RequestBgmPack();
extern void EndPlayerAction();
extern u16 g_WorkStageTick;
extern u8 D_sc03_014_801CF780;
extern u8 D_sc03_014_8018FE40[];
extern s32 QueueImage();
extern s32 D_sc03_014_801EAEE4;
extern u8 D_sc03_014_8018FE9C;
extern u8 D_sc03_014_8018FEAC;
extern s32 * ItemTradeNpcTalkCheck();
extern void UpdateModelZYX();
extern s32 ArenaDirectorLoadSoundTable();
extern u8 D_sc03_014_801906F8;
extern s32 D_sc03_014_801EAC80;
extern void (*D_sc03_014_80191848[])();
extern s32 D_sc03_014_80190700[];
extern void KojiroBladePoints();
extern void BladeTrailDrawQuad();
extern void SetReactionStep();
extern s32 MoveCollide();
extern u8 D_sc03_014_801918A0;
extern u8 D_sc03_014_801E3F20;
extern s32 SpawnActor();
extern void NextState();
extern s32 StruckEventEnterDescend();
extern s32 StruckEventEnterEnd();
extern s16 D_sc03_014_801EAFC8;
extern u8 D_sc03_014_80191BFC;
extern u8 D_sc03_014_80191BEC;
extern s32 MessageSwapLookup();
extern s32 SpawnPropFrom();
extern u8 D_sc03_014_80190468;
extern void GainStat0FromActor();
extern void FreeBossGauge();
extern void StruckBurstSetOrigin();
extern u16 g_PlayerHitKind[];
extern u8 D_sc03_014_801907E8;
extern u8 D_sc03_014_80190FE8;
extern u8 D_sc03_014_801917E8;
extern u8 D_sc03_014_80191808;
extern s16 D_sc03_014_80191810;
extern s16 D_sc03_014_80191812;
extern s16 D_sc03_014_80191814;
extern s16 D_sc03_014_80191818;
extern s16 D_sc03_014_8019181A;
extern s16 D_sc03_014_8019181C;
extern s16 D_sc03_014_80191820;
extern s16 D_sc03_014_80191822;
extern s16 D_sc03_014_80191824;
extern u8 D_sc03_014_80191828;
extern u8 D_sc03_014_80191830;
extern s32 ActorSegmentDamagesPlayer();
extern s32 SpawnKind205();
extern s32 D_sc03_014_8018F010[];
extern u8 D_sc03_014_801E2170;
extern u8 D_sc03_014_8018F0BC;
extern void HideRoomMesh();
extern void DisableBgLayers();
extern u8 D_sc03_014_801EA880[];
extern u8 D_sc03_014_801EA881;
extern u8 D_sc03_014_801EA882;
extern s8 D_sc03_014_801EA884;
extern s8 D_sc03_014_801EA885;
extern s8 D_sc03_014_801EA886;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind4();
extern void SetShapeCircle();
extern u8 D_sc03_014_801919F4;
extern s32 StruckCircleShapeSetStep_4();
extern void StopMotion();
extern s32 StruckCircleShapeSetStep_5();
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern StageActor g_Actors[];
extern s16 D_800B9A08;
extern u8 D_sc03_014_8018F680;
extern u8 D_sc03_014_8018F61C[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
extern u8 D_sc03_014_801EA968;
extern u8 D_sc03_014_801EA969;
extern u8 D_sc03_014_801EA96A;
extern u8 D_sc03_014_801EA96C;
extern u8 D_sc03_014_801EA96D;
extern u8 D_sc03_014_801EA96E;
extern s32 D_sc03_014_801EAB6C;
extern s32 D_sc03_014_801EAB70;
extern s32 D_sc03_014_801EAB74;
extern s32 AllocSpriteInRange();
extern void InitSpriteKind5();
extern u16 D_sc03_014_801CFE18;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame[];
extern u32 g_WorldOtTable[2][0x1000];
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc03_014_8018F6FC[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern PtSys D_sc03_014_801EACD8;
extern s16 D_sc03_014_801EACDE;
extern void StruckBurstDrawSpark();
typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
extern OtRef g_WorldOtOrg[];
extern Ot14 g_WorldOt[];
extern s32 AddDrawModeAbr();
extern u8 D_sc03_014_801EACE0;
extern u8 D_sc03_014_801EACE1;
extern u8 D_sc03_014_801EACE2;
extern u8 D_sc03_014_8018F058;
extern u8 D_sc03_014_8018F07C;
extern s32 D_sc03_014_8018EFC0[];
extern s32 GetCameraPitch();
extern s32 GetCameraHeading();
extern void ProjectPointOtz();
extern void SVecToPos();
extern void InitSpriteKind1();
extern s32 D_sc03_014_8018EFFC[];
extern void ScrollGetBeamFxDraw();
extern SV D_sc03_014_8018F038[];
extern void ScrollGetRayFxDrawSegment();
extern CV4 D_sc03_014_801EA840;
extern u8 D_sc03_014_801EA844;
extern u8 D_sc03_014_801EA845;
extern u8 D_sc03_014_801EA846;
extern CV4 D_sc03_014_8018EF84[];
extern SV4 D_sc03_014_801EA8C0[4];
extern s16 D_sc03_014_801EA8C4;
extern CV4 D_sc03_014_801EA8E0;
extern CV4 D_sc03_014_801EA8E4;
extern CV4 D_sc03_014_801EA8E8;
extern CV4 D_sc03_014_801EA8EC;
extern s32 D_sc03_014_801EA8F0;
extern CV4 D_sc03_014_8018EF98[];
extern CV4 D_sc03_014_8018EFAC[];
extern void SetIdentityRot();
extern void DrawPrimG4Screen();
extern s32 StopWithGravity();
extern UV4 D_sc03_014_801E3990[];
extern s32 D_sc03_014_801E3A18[];
extern u16 D_sc03_014_80190490;
extern u8 D_sc03_014_801904C4;
extern u8 D_sc03_014_80190590;
extern u8 D_sc03_014_8019059C;
extern u8 D_sc03_014_801905A4;
extern u8 D_sc03_014_801905B4;
extern u8 D_sc03_014_801905E4;
extern u8 D_sc03_014_801905F0;
extern u8 D_sc03_014_80190720;
extern u8 D_sc03_014_80190780;
extern u8 D_sc03_014_801C97C8;
extern u8 D_sc03_014_80191838;
extern u8 D_sc03_014_801E732C;
extern u8 D_sc03_014_801E7B50;
extern u8 D_sc03_014_801D6ED0;
extern s16 g_PlayerX;
extern s32 D_80126B64;
extern s16 D_80126B66;
extern s32 D_sc03_014_801904F0[];
extern ModelObj *g_PlayerModel;
extern s32 HeadingToPoint();
extern s32 TurnStepToPlayer();
extern s32 GroundDistSqToPlayer();
extern void MoveOnGround();
extern u8 D_sc03_014_801E2638;
extern u8 D_sc03_014_801E2708;
extern u8 D_sc03_014_801E25D8;
extern u8 D_sc03_014_801E2660;
extern u8 D_sc03_014_80190550;
extern u8 D_sc03_014_80190558;
extern u8 D_sc03_014_80190560;
extern u8 D_sc03_014_80190568;
extern u8 D_sc03_014_80190570;
extern u8 D_sc03_014_80190578;
extern u8 D_sc03_014_80190580;
extern u8 D_sc03_014_80190588;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern CV4 D_sc03_014_8018EF70[];
extern Effect g_Effects[];
extern u16 D_sc03_014_8018EFD4[][2];
extern u8 D_sc03_014_8018F5E8;
extern u8 D_sc03_014_8018F624;
extern u8 D_sc03_014_801CFDF0;
extern u8 D_sc03_014_801EA8F8;
extern u8 D_sc03_014_801EA904;
extern u8 D_sc03_014_801EA905;
extern u8 D_sc03_014_801EA906;
extern u8 D_sc03_014_801EA914;
extern u8 D_sc03_014_801EA915;
extern u8 D_sc03_014_801EA916;
extern u8 D_sc03_014_801EA925;
extern u8 D_sc03_014_801EA926;
extern u8 D_sc03_014_801EA928;
extern u8 D_sc03_014_801EA929;
extern u8 D_sc03_014_801EA92A;
extern u8 D_sc03_014_801EA92C;
extern u8 D_sc03_014_801EA92D;
extern u8 D_sc03_014_801EA92E;
extern u8 D_sc03_014_801EA934;
extern u8 D_sc03_014_801EA9A8;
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
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();
extern s32 g_WorkWsm[];
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
extern void ZeroFill();
extern u8 D_sc03_014_8018F77C[];
extern s32 SpawnFromDef();
extern s32 D_sc03_014_801EAC90;
extern void ForceTintRow5();
extern s32 StruckEventRequestLoad();
extern void StruckEventBreakOpen();
extern u8 g_CameraFocus;
extern s16 D_sc03_014_8018F854[];
extern s32 GetObjPadPressed();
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
typedef struct { s32 v; } S32R;
typedef struct { SV v[4]; u16 uv[4][2]; u8 r, g, b, pad; s32 code; u8 tp; } SPrim105;
typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QuadW;
typedef struct { SV8 p[4]; s16 uv[8]; s32 col; s32 code; u8 flag; u8 pad[7]; } Q40;
typedef struct { CV a; CV b; u8 pad[0x38]; } E40;
typedef struct { u8 b[4]; } B4;
extern s16 D_sc03_014_8018F778; extern s16 D_sc03_014_8018F76C; extern s16 D_sc03_014_8018F760; extern u8 D_sc03_014_801EAB78; extern s32 AllocActorSprite(); extern void SjisToGlyphs(); extern void InitTextSprite(); extern s16 D_sc03_014_801EABA0; extern s16 D_sc03_014_801EABB0; extern s16 D_sc03_014_801EABAA; extern s16 D_sc03_014_801EABA2; extern s16 D_sc03_014_801EABBA; extern s16 D_sc03_014_801EABB2; extern s16 D_sc03_014_801EABDE; extern s16 D_sc03_014_801EABD6; extern s16 D_sc03_014_801EABEE; extern s16 D_sc03_014_801EABE6; extern s16 D_sc03_014_801EAC08; extern s16 D_sc03_014_801EAC18; extern s16 D_sc03_014_801EAC12; extern s16 D_sc03_014_801EAC0A; extern s16 D_sc03_014_801EAC22; extern s16 D_sc03_014_801EAC1A; extern s16 D_sc03_014_801EAC0C; extern s16 D_sc03_014_801EABD8; extern s16 D_sc03_014_801EABA4; extern u8 D_sc03_014_801EABC8; extern u8 D_sc03_014_801EABC0; extern u8 D_sc03_014_801EABCC; extern u8 D_sc03_014_801EABC4; extern u8 D_sc03_014_801EABC9; extern u8 D_sc03_014_801EABC1; extern u8 D_sc03_014_801EABCE; extern u8 D_sc03_014_801EABCA; extern u8 D_sc03_014_801EABC6; extern u8 D_sc03_014_801EABC2; extern u8 D_sc03_014_801EABFC; extern u8 D_sc03_014_801EABF4; extern u8 D_sc03_014_801EABFD; extern u8 D_sc03_014_801EABF5; extern u8 D_sc03_014_801EAC01; extern u8 D_sc03_014_801EABF9; extern u8 D_sc03_014_801EAC34; extern u8 D_sc03_014_801EAC30; extern u8 D_sc03_014_801EAC2C; extern u8 D_sc03_014_801EAC28; extern u8 D_sc03_014_801EAC35; extern u8 D_sc03_014_801EAC31; extern u8 D_sc03_014_801EAC2D; extern u8 D_sc03_014_801EAC29; extern u8 D_sc03_014_801EAC36; extern u8 D_sc03_014_801EAC32; extern u8 D_sc03_014_801EAC2E; extern u8 D_sc03_014_801EAC2A; extern u8 D_sc03_014_801EAC02; extern u8 D_sc03_014_801EABFE; extern u8 D_sc03_014_801EABFA; extern u8 D_sc03_014_801EABF6; extern s32 D_sc03_014_801EAC04; extern s32 D_sc03_014_801EABD0; extern s32 D_sc03_014_801EAC38;
extern u8 D_sc03_014_801E7BB8;
extern u8 D_sc03_014_80191928;
extern s32 InitModelKind3();
extern s32 SpawnShadow();
extern void SpawnBreakPieces();
extern void StruckCircleShapeSetStep_3();
extern u8 D_sc03_014_80191BAC[];
extern u8 D_sc03_014_80191ABC;
extern SV8 D_sc03_014_80190470;
extern SV8 D_sc03_014_80190478;
extern SV8 D_sc03_014_801EAC70;
extern SV8 D_sc03_014_801EAC78;
extern void InitNullModel();
extern u8 D_sc03_014_801E2CE8;
extern SV8 D_sc03_014_80190538;
extern s32 StartSpriteAnim();
extern u8 D_sc03_014_801E450C;
extern u8 D_sc03_014_801918BC;
extern u8 D_sc03_014_801918C8;
extern u8 D_sc03_014_80191918;
extern u8 D_sc03_014_801918F8;
extern u8 D_sc03_014_801E2B50;
extern SV8 D_sc03_014_80190540;
extern u8 D_sc03_014_80190078;
extern void UpdateModelYXZ();
extern WorkHead g_Work;
extern s32 g_PadLostFrames;
extern s32 TurnStep();
extern s32 HeadingToPlayer();
extern u8 D_sc03_014_801D6D2C;
extern u8 D_sc03_014_801E2DE0;
extern u8 D_sc03_014_801E2EE8;
extern u8 D_sc03_014_801E2EA0;
extern void func_800D0F4C();
extern s32 rsin();
extern s32 SetScript();
extern s32 rcos();
extern u8 D_sc03_014_801E2910;
extern SV8 D_sc03_014_80190548;
extern s16 D_sc03_014_801907D0;
extern s16 D_sc03_014_801907D2;
extern s16 D_sc03_014_801907D4;
extern s16 D_sc03_014_801907D8;
extern s16 D_sc03_014_801907DA;
extern s16 D_sc03_014_801907DC;
extern s16 D_sc03_014_801907E0;
extern s16 D_sc03_014_801907E2;
extern s16 D_sc03_014_801907E4;
extern u8 D_sc03_014_801907C8;
extern s32 D_80126B60;
extern s32 HeadingPitchTo();
extern void SetLocalVelocity();
extern s32 rand();
extern u8 D_sc03_014_801905C4;
extern u8 D_sc03_014_801905D4;
extern u8 D_sc03_014_801905DC;
extern void ArmCrest();
extern s32 GetPlayerAction();
extern void HudHide();
extern s32 GetPlayerByte1C7();
extern s32 Crest3AnimSpriteB();
extern s32 RequestSetPieceLower();
extern void CountCrestEvent();
extern void HudShow();
extern u8 D_sc03_014_8018FE60;
extern u8 D_sc03_014_8018FE70;
extern void BlendCameraThen();
extern SV8 D_sc03_014_80190048[];
extern s32 D_sc03_014_80190344[];
extern s16 D_sc03_014_8019004A;
extern s16 D_sc03_014_8019004C;
extern s16 D_sc03_014_8019005A;
extern s16 D_sc03_014_8019005C;
extern s32 D_sc03_014_801EA8FC;
extern s32 D_sc03_014_801EA900;
extern s32 D_sc03_014_801EA908;
extern s32 D_sc03_014_801EA90C;
extern s32 D_sc03_014_801EA910;
extern s32 D_sc03_014_801EA918;
extern s32 D_sc03_014_801EA91C;
extern s32 D_sc03_014_801EA920;
extern s32 GetSetPieceTexFrame();
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern s32 D_sc03_014_8018EFE8[];
extern s32 EaseValueFrac();
extern void PlaySePositional();
extern u8 D_80126B30;
extern s32 D_8011F9C8;
extern s16 D_80126B3A;
extern Camera *g_ActiveCamera;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
s32 StruckEventSegmentHitsPlayer(s32 arg0, s32 arg1, s32 arg2);
extern s32 PathHitsModel();
extern s32 g_PlayerHitData;
extern void CopyPropPos();
extern void PushAlongView16();
extern s8 D_sc03_014_801EAC94;
extern CV4 D_sc03_014_801E94F4;
extern CV4 D_sc03_014_801EAC98;
extern void InitSpriteKind6();
extern CV4 D_sc03_014_801E94F8;
typedef struct { s32 a, b; } P8;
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
extern void DrawPrimG4ScreenDithered();
typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
typedef struct { u16 v; } U16R;
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 r1, g1, b1, p1; s16 x1, y1; u8 r2, g2, b2, p2; s16 x2, y2; u8 r3, g3, b3, p3; s16 x3, y3; } PolyG4;
typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern u8 D_sc03_014_801CF680;
extern void ResetScriptVM();
extern s32 TargetInFront();
extern void CallActionHandler();
extern SV8 D_sc03_014_801E32B0[];
extern u8 D_sc03_014_801EAC95;
extern u8 D_sc03_014_801EAC96;
extern s16 D_80126BF0;
extern s16 D_80126BF4;
extern void WalkPlayerTo();
extern u8 g_DayPeriod;
extern u8 D_sc03_014_801903A8;
extern u8 D_sc03_014_8018FEE0;
extern u8 D_sc03_014_8018FFA0;
extern u8 D_sc03_014_8018FF38;
extern void TakeDamageAndRecoil();
void RepointBossGauge(s32 arg0, s32 arg1, s16 arg2);
extern s32 PlayParamScript();
extern void FreeShadow();
extern void FreeProp();
extern u8 D_sc03_014_8018FB40;
extern u16 D_sc03_014_8018F250[];
void UnusedBE9C(void);
void UnusedBEA4(void);
void UnusedBEAC(void);
void UnusedBEB4(void);
s32 StartStruckEventAction_1();
void StruckEventActionMain_1(u8 *arg0);
void StruckEventActionStep_1_0(s32 arg0);
s32 StruckEventActionStep_1_1(s32 arg0);
void StruckEventActionIdle_1(void);
s32 StartStruckEventAction_2();
void StruckEventActionMain_2(u8 *arg0);
void StruckEventActionStep_2_0(s32 arg0);
s32 StruckEventActionStep_2_1(s32 arg0);
void StruckEventActionIdle_2(void);
void SpawnEffect_2B(u8 *arg0, s32 arg1, s32 arg2);
void ScrollGetRayFxMain(u8 *arg0);
void ScrollGetRayFxInit(u8 *arg0);
void ScrollGetRayFxStep_1(s32 arg0);
void ScrollGetRayFxStep_2(void);
void ScrollGetRayFxDraw(u8 *arg0);
void ScrollGetRayFxDrawSegment(u8 *arg0, SV8 *arg1, SV8 *arg2, SV8 *arg3, SV8 *arg4, SV8 *arg5,
                            s16 *arg6);
void SpawnEffect_2C(u8 *arg0, s16 arg1, s32 arg2);
void ScrollGetFxMain(u8 *arg0);
void ScrollGetFxInit(u8 *arg0);
void ScrollGetFxStep_1(u8 *arg0);
void ScrollGetFxStep_2(u8 *arg0);
void ScrollGetFxStep_3(u8 *arg0);
void ScrollGetFxStep_4(u8 *arg0);
void ScrollGetFxStep_5(u8 *arg0);
s32 SpawnEffect_2D(s32 arg0, s32 arg1, s32 arg2);
void ScrollGetFlashFxMain(u8 *arg0);
void ScrollGetFlashFxInit(u8 *arg0);
void ScrollGetFlashFxStep_1(u8 *arg0);
s32 SpawnEffect_2E(s32 arg0, s32 arg1, s32 arg2);
void ScrollGetBeamFxMain(u8 *arg0);
void ScrollGetBeamFxInit(s32 arg0);
void ScrollGetBeamFxStep_1(s32 arg0);
void ScrollGetBeamFxStep_2(u8 *arg0);
void ScrollGetBeamFxDraw(u8 *arg0, SV *a, SV *b, s32 ang);
s32 SpawnEffect_2F(s32 arg0, s32 arg1, s32 arg2);
void ScrollGetWhiteOutFxMain(u8 *arg0);
void ScrollGetWhiteOutFxInit(u8 *arg0);
void ScrollGetWhiteOutFxStep_1(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void ScrollGetWhiteOutFxStep_2(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void ScrollGetWhiteOutFxStep_3(u8 *arg0);
void ScrollGetWhiteOutFxStep_4(s32 arg0);
void ScrollGetFxAdvance(s32 arg0);
void StartItemGet(s16 arg0, B8 *arg1, s32 arg2);
void ScrollGetActionMain(u8 *arg0);
void ScrollGetActionStep_0(s32 arg0);
void ScrollGetActionWalk(s32 arg0);
void ScrollGetActionStep_2(s32 arg0);
void ScrollGetActionStep_3(u8 *arg0, s32 arg1);
void ScrollGetActionStep_4(u8 *arg0);
void ScrollGetActionStep_5(u8 *arg0);
void ScrollGetActionIdle_6(void);
s32 ScrollGetFxOpenMessage(void);
void ScrollGetActionStep_7(u8 *arg0);
void ScrollGetActionStep_8(u8 *arg0);
void ScrollGetActionStep_9(u8 *arg0);
void ScrollGetActionIdle_10(void);
void DrawWavyChunkMesh(u8 *obj, u8 *hdr, s32 phase, s32 dy);
void DrawRoomMeshC(u8 *obj);
void DrawChunkMesh(u8 *obj, u8 *hdr, s32 dy);
void Crest3ActionMain(u8 *arg0);
void Crest3ActionStep_0(s32 arg0);
void Crest3ActionStep_1(u8 *arg0);
void Crest3ActionStep_2(s32 arg0);
void Crest3ActionIdle(void);
void StartCrest3Action(void);
s32 IsCrest3ActionScript(void);
s16 GetCrestActionFlag(void);
void CrestActionFxMain(u8 *arg0);
void CrestActionFxInit(u8 *arg0);
void CrestActionFxStep_1(u8 *arg0);
void CrestActionFxStep_2(s32 arg0);
void CrestActionFxStep_3(s32 arg0);
void CrestActionGrowFxMain(u8 *arg0);
void CrestActionGrowFxInit(u8 *arg0);
void CrestActionGrowFxStep_1(u8 *arg0);
void CrestActionGrowFxStep_2(u8 *arg0);
void CrestActionGrowFxFollowOwner(u8 *arg0);
void WaterSplashFxMain(u8 *arg0);
void WaterSplashFxInit(u8 *a);
void WaterSplashFxStep_1(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void RippleFxMain(u8 *arg0);
void RippleFxInit(s32 arg0);
void RippleFxStep_1(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void RescueSpinGlow(u8 *arg0, s32 arg1_0);
void RescueInit(u8 *arg0);
void RescueWait(u8 *arg0);
void RescueSpawnFlash(u8 *arg0);
void RescueShatter(u8 *arg0);
void RescueMain(u8 *arg0);
void RaiseMaxBp(void);
void RescueFlash(u8 *arg0);
void RescueWaitReady(u8 *arg0);
void RescueShowPerson(u8 *arg0);
void RescueFadeFlash(u8 *arg0);
void RescueEnd(u8 *arg0, s32 arg1);
void RescueFree(s32 arg0, s32 arg1);
void RescueIntroWait(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SpawnEffect_19(s32 arg0);
void WarpOutFxMain(u8 *arg0);
void WarpOutFxInit(u8 *arg0);
void WarpOutFxStep_1(u8 *arg0);
void WarpOutFxStep_2(u8 *arg0);
void WarpOutFxStep_3(u8 *arg0);
void WarpOutFxStep_4(u8 *arg0);
void WarpFxDrawRing(u8 *arg0);
void WarpInFxMain(u8 *arg0);
void WarpInFxInit(u8 *arg0);
void WarpInFxStep_1(u8 *arg0);
void WarpInFxStep_2(u8 *arg0);
void WarpInFxStep_3(u8 *arg0);
void WarpInFxStep_4(u8 *arg0);
void WarpStreakFxMain(u8 *arg0);
void WarpStreakFxInit(u8 *arg0);
void WarpStreakFxStep_1(u8 *arg0);
void WarpStreakFxDrawLine(u8 *arg0);
void SpawnBossGaugeDefault(s32 arg0, s32 arg1);
void SpawnBossGaugeStyle(s32 arg0, s32 arg1, s16 arg2);
void SpawnHpGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SpawnGaugeFromDef(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SetBossGaugeValues(s32 arg0, s32 arg1);
void RepointBossGauge(s32 arg0, s32 arg1, s16 arg2);
void FreeBossGauge(void);
void BossGaugeMain(u8 *arg0);
void BossGaugeInit(u8 *o);
void BossGaugeUpdate(u8 *arg0);
void RoomEntryTask(u8 *arg0);
s32 RoomEntryStep_0(u8 *arg0);
s32 RoomEntryStep_1(void);
s32 RoomExitStep_2_0(u8 *arg0);
s32 RoomEntryStep_3(u8 *arg0);
void RoomExitStep_2_2(void);
void RoomExitTask_1(u8 *arg0);
s32 RoomExitStep_1_0(u8 *arg0);
s32 RoomExitStep_1_1(u8 *arg0);
void RoomExitStep_1_2(void);
void RoomExitTask_2(u8 *arg0);
s32 RoomExitStep_2_1(u8 *arg0);
void StartRoomEntryAction(void);
void StartRoomTaskAction(void);
void ArenaDirectorEndCamera(void);
void ArenaDirectorCameraUpdate(s32 arg0);
void ArenaDirectorCameraMode_0(u8 *arg0);
void EaseCameraAroundPoint(u8 *arg0, u8 *arg1);

typedef struct { u16 pad0; u16 st; } ObjSt;
extern void (*D_sc03_014_8018FB30[])();

void LowerSetPieceHandler(ObjSt *o) {
    D_sc03_014_8018FB30[o->st](o);
}

typedef struct { u8 pad0[2]; s16 st; u8 pad4[0xD8]; s16 dc; u8 padde[4]; s16 e2; s16 e4; u8 pade6[2]; s16 e8; s16 ea; } Obj;
typedef struct { u8 pad[0x37]; u8 b37; } G37;
extern G37 g_Status;
extern u8 D_sc03_014_801B5864;
extern u8 D_sc03_014_801B5E30;
extern u8 D_sc03_014_801B75CC;
extern void RelocateMeshBlock();
extern void ResetSetPieceTexAnim();
extern void SelectCollisionMap();

void LowerSetPieceSetup(Obj *o) {
    G37 *p = &g_Status;

    RelocateMeshBlock(&D_sc03_014_801B5864);
    RelocateMeshBlock(&D_sc03_014_801B5E30);
    RelocateMeshBlock(&D_sc03_014_801B75CC);
    o->dc = 0;
    o->e4 = 0;
    o->e8 = 1;
    o->ea = 0x3C;
    o->e2 = -0x3C0;
    ResetSetPieceTexAnim();
    o->st++;
    if (GetFlag(0xB9) & 0xFF) {
        SelectCollisionMap(1);
        o->e2 = -0x68;
        o->e2 = 0;
        o->e4 = 0;
        o->st = 3;
    } else if (p->b37 == 0 || p->b37 == 3 || p->b37 == 4) {
        o->e2 = -0x3C0;
        o->e2 = 0;
        o->e4 = 2;
    } else {
        SelectCollisionMap(0);
        o->e2 = -0x2C9;
        o->e2 = 0;
        o->e4 = 1;
    }
}

extern u8 *D_sc03_014_8018F858[];
extern u8 D_sc03_014_801EAFD0;
extern s32 D_801270C8;
extern void CycleSetPiecePalette();

void LowerSetPieceWait(Obj *o) {
    DrawWavyChunkMesh(&D_sc03_014_801EAFD0, D_sc03_014_8018F858[o->e4], o->dc, o->e2);
    o->dc += 8;
    if ((GetFlag(0xB9) & 0xFF) == 0) {
        if (D_801270C8 != 0) {
            o->st++;
        }
        o->ea = 0x3C;
        CycleSetPiecePalette();
    }
}

extern s32 D_sc03_014_801EAC68;

s32 GetSetPieceTexFrame(void) {
    return D_sc03_014_801EAC68;
}

typedef struct { u8 pad[0xE0]; s32 e0; } ObjE0;
extern u8 D_sc03_014_8018BCC8;
extern u16 D_800B99DC;

void LowerSetPieceMove(Obj *o) {
    DrawWavyChunkMesh(&D_sc03_014_801EAFD0, D_sc03_014_8018F858[o->e4], o->dc, o->e2);
    CycleSetPiecePalette();
    if (o->ea == 0) {
        ((ObjE0 *)o)->e0 += 0x5CCCC;
    } else if (--o->ea == 0) {
        PlaySoundId(0x81E, 0);
    }
    if (--o->e8 == 0) {
        StartCameraShake(&D_sc03_014_8018BCC8);
        o->e8 = (D_800B99DC & 7) + 3;
    }
    if (o->e2 >= 0x259) {
        o->e2 = 0;
        D_801270C8 = 2;
        o->e4 = 0;
        SelectCollisionMap(1);
        PlaySoundId(4, 0x81E);
        o->st++;
    }
    o->dc += 8;
}

typedef struct { u8 pad0[0xE2]; s16 e2; s16 e4; } ObjE;
extern void StepSetPieceTexAnim();

void LowerSetPieceDone(ObjE *o) {
    DrawChunkMesh(&D_sc03_014_801EAFD0, D_sc03_014_8018F858[o->e4], o->e2);
    StepSetPieceTexAnim();
}

s32 RequestSetPieceLower(void) {
    if (D_801270C8 == 0) {
        D_801270C8 = 1;
    } else if (D_801270C8 == 2) {
        return 1;
    }
    return 0;
}

extern u16 D_sc03_014_801EAC44[];
extern u32 D_sc03_014_801EAC40;
extern u16 D_sc03_014_8018F864[];
extern u8 D_sc03_014_8018F884;

void CycleSetPiecePalette(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        D_sc03_014_801EAC44[i] = D_sc03_014_8018F864[((D_sc03_014_801EAC40 >> 8) + i) & 0xF];
    }
    QueueImage(&D_sc03_014_8018F884);
    D_sc03_014_801EAC40 += 0x40;
}

extern s32 D_sc03_014_801EAC64;

void ResetSetPieceTexAnim(void) {
    D_sc03_014_801EAC64 = 1;
    D_sc03_014_801EAC68 = 0;
}

extern u8 D_sc03_014_8018F8A4[];
extern void ApplySetPieceTexEntry();

void StepSetPieceTexAnim(void) {
    s32 unused;

    D_sc03_014_801EAC64--;
    if (D_sc03_014_801EAC64 == 0) {
        ApplySetPieceTexEntry(D_sc03_014_801EAC68);
        D_sc03_014_801EAC64 = D_sc03_014_8018F8A4[D_sc03_014_801EAC68] * 2;
        if (++D_sc03_014_801EAC68 >= 0x1E) {
            D_sc03_014_801EAC68 = 0;
        }
    }
}

typedef struct { s16 x, y, w, h; } R8;
typedef struct { s32 a; s32 b; u16 x, y, w, h, dx, dy; } E20;
extern E20 D_sc03_014_8018F8C4[];
extern s32 MoveImage();

void ApplySetPieceTexEntry(s32 i) {
    R8 r;
    s32 x;
    s32 y;

    if (D_sc03_014_8018F8C4[i].a == 0) {
        r.x = D_sc03_014_8018F8C4[i].x;
        r.y = D_sc03_014_8018F8C4[i].y;
        r.w = D_sc03_014_8018F8C4[i].w;
        r.h = D_sc03_014_8018F8C4[i].h;
        x = D_sc03_014_8018F8C4[i].dx;
        y = D_sc03_014_8018F8C4[i].dy;
        MoveImage(&r, x, y);
    } else {
        QueueImage(D_sc03_014_8018F8C4[i].b);
    }
}

extern u8 D_800AEE50;
extern s32 RequestLoad();

s32 StruckEventRequestLoad(void) {
    s32 r;

    r = RequestLoad(0, 0, &D_800AEE50, 0, 0);
    return r;
}

extern u8 D_800AEE58;

s32 StruckEventRequestLoad_2(void) {
    s32 r;

    r = RequestLoad(0, 0, &D_800AEE58, 0, 0);
    return r;
}

extern u8 D_800AEE60;

s32 StruckEventRequestLoad_3(void) {
    s32 r;

    r = RequestLoad(0, 0, &D_800AEE60, 0, 0);
    return r;
}

extern s32 g_SoundLoadTable;
extern u8 *g_SoundLoadTableBuf;
extern u8 g_SoundLoadBuf[];
extern u8 D_800AEE40;

s32 Crest3LoadSoundTable(void) {
    s32 r;

    g_SoundLoadTable = 0x41;
    g_SoundLoadTableBuf = g_SoundLoadBuf;
    r = RequestLoad(0, 0, &D_800AEE40, 0, &g_SoundLoadTable);
    return r;
}

extern u8 D_800AEE48;

s32 ArenaDirectorLoadSoundTable(void) {
    s32 r;

    g_SoundLoadTable = 0x39;
    g_SoundLoadTableBuf = g_SoundLoadBuf;
    r = RequestLoad(0, 0, &D_800AEE48, 0, &g_SoundLoadTable);
    return r;
}
