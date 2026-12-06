/* sc03_014: 0x801848E4-: the -O2 code after the -O0 run (r209, tools/stage_units.py).
 * The declarations and prototypes down to the first function are those of the units before this one. */
#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))
typedef struct { s16 x, y, z, pad; } SV8;
typedef struct { s16 v[6]; } S12;
extern void (*D_sc03_014_8018EF58[])();
void func_sc03_014_8017BEE4(u8 *arg0);
extern void (*D_sc03_014_8018EF64[])();
void func_sc03_014_8017BFC8(u8 *arg0);
extern void (*D_sc03_014_8018F024[])();
extern void ScrollGetRayFxDraw();
extern void (*D_sc03_014_8018F064[])();
extern void (*D_sc03_014_8018F084[])();
extern void (*D_sc03_014_8018F094[])();
extern void (*D_sc03_014_8018F0A0[])();
extern void (*D_sc03_014_8018F224[])();
void func_sc03_014_8017DB00(u8 *arg0);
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
extern void func_8001C810();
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
extern void func_8001CF30();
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
extern s32 PlaySoundId();
extern void RescueSpinGlow();
extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 func_80128CFC();
extern s32 AllocActorModel();
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
extern void SetVar();
extern void func_8002955C();
extern s32 func_8002953C();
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
extern s32 func_sc03_014_8018473C();
extern void (*D_sc03_014_80191B84[])();
extern s32 func_sc03_014_8017BEBC();
extern s32 func_sc03_014_8017BFA0();
extern void func_sc03_014_801890F8();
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
extern s32 func_sc03_014_8017BF58();
extern s32 func_sc03_014_80184794();
extern s32 func_sc03_014_8017C03C();
extern void func_sc03_014_8017DB74();
extern s16 D_80126B3C;
extern s32 GetMessageAnswer();
extern void CloseMessage();
extern void func_sc03_014_8017D9C8();
extern s8 D_800B9A11;
extern u8 D_sc03_014_8018F160;
extern void StopSeqPlayer();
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
extern s32 func_sc03_014_8018B0EC();
extern void StruckBurstInitSpark();
extern s16 D_sc03_014_801EACE4;
extern s32 D_80126CF0;
extern s32 D_8012750C;
extern s32 OpenMessage();
extern s32 func_sc03_014_80182C28();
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
extern u16 D_800B99DA;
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
extern void StartSeqPlayer();
extern void DisableBgLayers();
extern u8 D_sc03_014_801EA880[];
extern u8 D_sc03_014_801EA881;
extern u8 D_sc03_014_801EA882;
extern s8 D_sc03_014_801EA884;
extern s8 D_sc03_014_801EA885;
extern s8 D_sc03_014_801EA886;
extern s32 AllocSprite16To3E();
extern void func_8001CD04();
extern void SetShapeCircle();
extern u8 D_sc03_014_801919F4;
extern s32 func_sc03_014_80189160();
extern void StopMotion();
extern s32 func_sc03_014_8018918C();
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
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
extern void func_8001CD50();
extern u16 D_sc03_014_801CFE18;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02[];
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
extern void func_sc03_014_8018B23C();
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
extern void *g_PlayerModel;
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
extern u16 g_Effects;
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
extern s32 D_800AF648[];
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
extern s32 func_8001CA1C();
extern s32 SpawnShadow();
extern void SpawnBreakPieces();
extern void func_sc03_014_80189104();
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
extern WorkHead D_800AF630;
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
extern void func_80175454();
extern s32 GetPlayerByte1C7();
extern s32 Crest3AnimSpriteB();
extern s32 RequestSetPieceLower();
extern void func_8002959C();
extern void func_80175414();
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
extern void *g_ActiveCamera;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
s32 StruckEventSegmentHitsPlayer(StageActor *arg0, s32 arg1, s32 arg2);
extern s32 PathHitsModel();
extern s32 g_PlayerHitData;
extern void CopyPropPos();
extern void PushAlongView16();
extern s8 D_sc03_014_801EAC94;
extern CV4 D_sc03_014_801E94F4;
extern CV4 D_sc03_014_801EAC98;
extern void func_8001CD9C();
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
s32 func_sc03_014_8017BEBC();
void func_sc03_014_8017BEE4(u8 *arg0);
void func_sc03_014_8017BF20(s32 arg0);
s32 func_sc03_014_8017BF58(s32 arg0);
void func_sc03_014_8017BF98(void);
s32 func_sc03_014_8017BFA0();
void func_sc03_014_8017BFC8(u8 *arg0);
void func_sc03_014_8017C004(s32 arg0);
s32 func_sc03_014_8017C03C(s32 arg0);
void func_sc03_014_8017C07C(void);
void SpawnEffect_2B(u8 *arg0, s32 arg1, s32 arg2);
void ScrollGetRayFxMain(u8 *arg0);
void ScrollGetRayFxInit(u8 *arg0);
void ScrollGetRayFxStep_1(s32 arg0);
void ScrollGetRayFxStep_2(void);
void ScrollGetRayFxDraw(u8 *arg0);
void ScrollGetRayFxDrawSegment(u8 *arg0, SV8 *arg1, SV8 *arg2, SV8 *arg3, SV8 *arg4, SV8 *arg5,
                            s16 *arg6);
void func_sc03_014_8017C624(u8 *arg0, s16 arg1, s32 arg2);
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
void func_sc03_014_8017D9C8(s32 arg0);
void StartItemGet(s16 arg0, B8 *arg1, s32 arg2);
void func_sc03_014_8017DB00(u8 *arg0);
void func_sc03_014_8017DB3C(s32 arg0);
void func_sc03_014_8017DB74(s32 arg0);
void func_sc03_014_8017DBC4(s32 arg0);
void func_sc03_014_8017DC28(u8 *arg0, s32 arg1);
void func_sc03_014_8017DC4C(u8 *arg0);
void func_sc03_014_8017DCC0(u8 *arg0);
void func_sc03_014_8017DD74(void);
s32 ScrollGetFxOpenMessage(void);
void func_sc03_014_8017DDBC(u8 *arg0);
void func_sc03_014_8017DE24(u8 *arg0);
void func_sc03_014_8017DE8C(u8 *arg0);
void func_sc03_014_8017DF7C(void);
void DrawWavyChunkMesh(u8 *obj, u8 *hdr, s32 phase, s32 dy);
void DrawRoomMeshC(u8 *obj);
void DrawChunkMesh(u8 *obj, u8 *hdr, s32 dy);
void Crest3ActionMain(u8 *arg0);
void Crest3ActionStep_0(s32 arg0);
void Crest3ActionStep_1(u8 *arg0);
void Crest3ActionStep_2(s32 arg0);
void Crest3ActionIdle(void);
void func_sc03_014_8018071C(void);
s32 IsWakeActionScript(void);
s16 func_sc03_014_80180760(void);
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
void func_sc03_014_80181FEC(s32 arg0);
void WarpOutFxMain(u8 *arg0);
void WarpOutFxInit(u8 *arg0);
void WarpOutFxStep_1(u8 *arg0);
void WarpOutFxStep_2(u8 *arg0);
void WarpOutFxStep_3(u8 *arg0);
void WarpOutFxStep_4(u8 *arg0);
void WarpFxDrawRing(u8 *arg0);
void func_sc03_014_80182654(u8 *arg0);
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
void func_sc03_014_80182BD4(s32 arg0, s32 arg1, s16 arg2);
void SpawnHpGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_sc03_014_80182C28(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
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

void Crest3Handler(StageActor *arg0) {
    D_sc03_014_8018FE80[arg0->state]();
}

void Crest3Setup(StageActor *o) {
    s32 r;

    r = SpawnCrestSprite((s32)o, (s32)&D_sc03_014_8018FB40, 0x300, 0x140, 0x88);
    o->ext0 = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    r = SpawnCrestSprite((s32)o, (s32)&D_sc03_014_8018FB40, 0x310, 0x140, 0x89);
    o->ext1 = r;
    if (r == 0) {
        ZeroFill(o->ext0, 0x38);
        RejectSpawn(o);
        return;
    }
    AF(o->ext0, u16, 0x12) = (u16)o->def->unkC;
    AF(o->ext1, u16, 0x12) = (u16)o->def->unkC;
    o->work100 = 0;
    if (!(GetFlag(0xB9) & 0xFF)) {
        o->state = 1;
        o->stateCount = 0;
    } else {
        o->state = 2;
        o->stateCount = 2;
    }
}

void Crest3Update(StageActor *o) {
    if (DistSqToPlayer(o) <= 0x400 || o->stateCount == 1 || o->stateCount == 2) {
        switch (o->stateCount) {
        case 0:
            if (!(GetFlag(0x8B) & 0xFF)) {
                StartEvent(o, &D_sc03_014_8018FE60);
                o->stateCount = 2;
            } else {
                StartEvent(o, &D_sc03_014_8018FE70);
                o->stateCount++;
            }
            break;
        case 1:
            if (UpdateScript(o) == 1) {
                EndEvent(o);
                o->stateCount = 3;
            }
            break;
        case 2:
            if (UpdateScript(o) == 1) {
                EndEvent(o);
                o->stateCount = 4;
            }
            break;
        case 3:
            if (!(GetFlag(0xB9) & 0xFF) && GetTechnique() == 3) {
                ArmCrest(3, &D_sc03_014_8018F4F8);
                if (GetPlayerAction() != 0 && !((u16)o->work100 & 4)) {
                    o->work100 |= 4;
                    o->timer = 0;
                    func_80175454();
                }
                if ((u16)o->work100 & 4) {
                    o->timer++;
                }
                if (!((u16)o->work100 & 2) && o->timer == 0x5A) {
                    o->work100 |= 2;
                    func_800D0C48(0);
                }
                if (!((u16)o->work100 & 1) && (GetPlayerByte1C7() & 0x8000007F) == 0x80000003) {
                    o->work100 |= 1;
                    o->stateCount++;
                    PlaySoundId(0xBD8, 0);
                }
            }
            break;
        }
        if (!(GetFlag(0x8B) & 0xFF)) {
            return;
        }
        if (GetTechnique() == 3) {
            Crest3AnimSpriteA(o);
            Crest3AnimSpriteB(o);
        } else {
            AF(o->ext0, u8, 0x27) = 0x88;
            Crest3AnimSpriteB(o);
        }
    } else {
        if (!(GetFlag(0x8B) & 0xFF)) {
            return;
        }
        AF(o->ext0, u8, 0x27) = 0x88;
        Crest3AnimSpriteB(o);
    }
    if ((u16)o->work100 & 1) {
        if (RequestSetPieceLower() != 0) {
            SetFlag(0xB9, 1);
            o->state = 2;
            o->work100 &= ~1;
            o->stateCount = 0;
            AF(o->ext0, u8, 0x27) = 0x88;
            AF(o->ext1, u8, 0x27) = 0x89;
            func_8002959C();
            func_80175414();
        }
    }
}

void Crest3Finish(StageActor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (Crest3LoadSoundTable() != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
        /* fallthrough */
    case 1:
        if (RequestBgmPack(0x71) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            EndPlayerAction();
        }
        return;
    }
}

s32 Crest3AnimSpriteA(StageActor *arg0) {
    AF(arg0->ext0, u8, 0x27) = 0x8A;
    return QueueImage((s32) ((D_sc03_014_8018FE40[(D_800B99DA & 0x1F)] * 0x10) + &D_sc03_014_801CF780));
}

s32 Crest3AnimSpriteB(StageActor *arg0) {
    AF(arg0->ext1, u8, 0x27) = 0x8B;
    return QueueImage((s32) ((D_sc03_014_8018FE40[(D_800B99DA & 0x1F)] * 0x10) + &D_sc03_014_801CF680));
}

s32 SpawnCrestSprite(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    SpriteRec *temp_v0;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        return 0;
    }
    InitSpriteKind2(temp_v0, arg1, (s32) (s16) arg2, (s32) (s16) arg3);
    temp_v0->unk10[0] = 0xC00;
    temp_v0->unk27 = (s8) arg4;
    temp_v0->unk18[1] = 0x2D00;
    temp_v0->unk18[0] = 0x2D00;
    temp_v0->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_v0->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_v0->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
    return temp_v0;
}

void ItemTradeNpcDepart(StageActor *o) {
    s32 s;
    s32 a;

    if (IsEventDone(o) != 0) {
        EndEvent(o);
        if (o->stateCount >= 6) {
            SetProgress(0x2C6);
            func_800D0F4C(0x5F);
            if ((u8 *)o->ext0 != 0) {
                FreeActor(o->ext0);
            }
            if ((u8 *)o->ext1 != 0) {
                FreeActor(o->ext1);
            }
            FreeActor(o);
            return;
        }
        o->state = 1;
        o->stateCount = 0;
    }
    switch (o->stateCount) {
    case 0:
        func_800D0C48(1);
        o->stateCount++;
    case 1:
        o->model->scale.vx -= 0x40;
        o->model->scale.vy -= 0x40;
        o->model->scale.vz -= 0x40;
        if (o->model->scale.vx < 0x100) {
            o->work108 = 0x14;
            o->stateCount++;
        }
        break;
    case 2:
        o->work108--;
        o->model->rot.vy += 0x33;
        if (o->work108 == 0) {
            o->stateCount++;
            PlaySoundId(0x8B5, 0);
            RequestBgmPack(0x50);
        }
        break;
    case 3:
        a = ((u16)o->work108 + 0x300) & 0xFFF;
        o->work108 = a;
        s = rsin(a);
        if (s < 0) {
            s = -s;
        }
        o->pos[0].w += s << 6;
        if (o->pos[0].w > 0x17FFFFF) {
            o->stateCount++;
            PlaySoundId(0xD, 0x8B5);
        }
        break;
    case 4:
        if (RequestBgmPack(0x50) != 0) {
            o->stateCount++;
        }
        break;
    case 5:
        break;
    }
}

void ItemTradeNpcHandler(StageActor *arg0) {
    D_sc03_014_80190008[arg0->state]();
}

void ArenaDirectorSpawnCast(StageActor *o) {
    Mover *p;

    switch (o->stateCount) {
    case 0:
        if ((u32)GetProgress() >= 0x2D0) {
            o->pos[1].h.i += 0xF00;
            o->model->unk04 &= 0x7FFFFFFF;
            o->stateCount++;
            func_800D0C48(1);
        }
        break;
    case 1:
        p = (u8 *)SpawnActorArg(0x265, 5, o);
        if (p != 0) {
            p->pos[0].h.i = 0x276;
            p->pos[1].h.i = -0x48;
            p->pos[2].h.i = -0x2DA;
            UpdateModelZYX(p);
            o->ext0 = p;
            o->stateCount++;
        }
        break;
    case 2:
        p = (u8 *)SpawnActorArg(0x265, 5, o);
        if (p != 0) {
            p->pos[0].h.i = -0x26C;
            p->pos[1].h.i = -0x48;
            p->pos[2].h.i = -0x2DA;
            UpdateModelZYX(p);
            o->ext1 = p;
            o->stateCount++;
        }
        break;
    case 3:
        p = (u8 *)SpawnActorArg(0x265, 0, o);
        if (p != 0) {
            p->pos[0].h.i = -0x15B;
            p->pos[1].h.i = -0x82;
            p->pos[2].h.i = -0x1ED;
            p->model->rot.vy = -0x600;
            o->link = p;
            o->stateCount++;
        }
        break;
    case 4:
        p = (u8 *)SpawnActorArg(0x265, 6, o);
        if (p != 0) {
            p->pos[1].h.i -= 0x10;
            p->model->rot.vy = 0x900;
            AF(o, u8 *, 0xD8) = p;
            o->stateCount++;
            StartEvent(o, &D_sc03_014_80190078);
        }
        break;
    case 5:
        if (IsEventDone(o)) {
            EndEvent(o);
            o->stateCount = 0;
            o->state++;
        }
        break;
    }
}

void ArenaDirectorAwaitDefeat(StageActor *o) {
    s32 a;
    u8 *p;

    switch (o->stateCount) {
    case 0:
        if (o->link->hp <= 0) {
            o->stateCount++;
            FreeActor(o->ext0);
            FreeActor(o->ext1);
            p = (u8 *)D_sc03_014_80190048;
            AF(p, s16, 0) = o->link->pos[0].h.i;
            D_sc03_014_8019004A = o->link->pos[1].h.i - 0x40;
            D_sc03_014_8019004C = AF(AF(o, u8 *, 0x6C), s16, 0xE);
            p += 0x10;
            AF(p, s16, 0) = g_PlayerX;
            D_sc03_014_8019005A = D_80126B62 - 0x40;
            D_sc03_014_8019005C = D_80126B66;
            a = HeadingToPlayer(o);
            D_sc03_014_80190344[0] = (o->pos[0].h.i - ((rsin(a) * 0x60) >> 12)) & 0xFFFF;
            D_sc03_014_80190344[0] |= (o->pos[2].w - rcos(a) * 0x600) & 0xFFFF0000;
            StartEvent(o, (u8 *)D_sc03_014_80190344 - 0x4C);
        }
        break;
    case 1:
        if (UpdateScript(o) != 0) {
            EndEvent(o);
            o->stateCount++;
            AF(AF(o, u8 *, 0xD8), s16, 0x34) = 1;
            SetProgress(0x2DA);
            BlendCameraThen(ArenaDirectorEndCamera);
        }
        break;
    }
}

void ArenaDirectorHandler(StageActor *arg0) {
    D_sc03_014_801903DC[arg0->state]();
}

s32 ItemTradeNpcTalkTest(void) {
    return 2 - D_sc03_014_801EAEE4;
}

s32 WaitStateCount6(StageActor *arg0) {
    return (u16) arg0->stateCount >= 6U;
}

void ItemTradeNpcSetup(StageActor *arg0) {
    ModelObj *temp_a1;
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc03_014_8018FEAC) != 0) {
        if (GetProgress() >= 0x2C6U) {
            FreeActor(arg0);
            return;
        }
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc03_014_8018B898);
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->targetClass = 0;
        if (arg0->param == 0) {
            arg0->ext1 = SpawnTalkMarker(arg0, (s32) &ItemTradeNpcTalkCheck);
            arg0->ext0 = SpawnActorArg(0x241, 1, arg0);
            return;
        }
        arg0->hitData = (s32) ((s32) &D_sc03_014_8018FE9C | 0x40000000 | 0x20000000);
        temp_a1 = arg0->model;
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0xC0);
        arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + 0x80);
        temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x80000000);
        UpdateModelZYX(arg0);
    }
}

void ItemTradeNpcIdle(StageActor *arg0) {
    arg0->model->rot.vy = 0x800;
}

void ItemTradeNpcTalk(StageActor *o) {
    if ((u32)GetProgress() < 0x2BC) {
        RunScript(o, &D_sc03_014_8018FEE0);
    } else if (o->work10A != 0) {
        RunScript(o, &D_sc03_014_8018FFA0);
    } else {
        RunScript(o, &D_sc03_014_8018FF38);
    }
    o->state = 3;
}

s32 RequestMusicPack_51(void) {
    return RequestBgmPack(0x51) != 0;
}

s32 RequestMusicPack_52(void) {
    return RequestBgmPack(0x52) != 0;
}

s32 RequestMusicPack_56(void) {
    return RequestBgmPack(0x56) != 0;
}

s32 ArenaSoundTableReady(void) {
    return ArenaDirectorLoadSoundTable() != 0;
}

void func_sc03_014_801857C4(s32 arg0, s32 arg1) {
    func_800D0C48(1, arg1);
}

s32 func_sc03_014_801857E4(void) {
    SV8 v;

    if (g_PlayerX == D_80126BF0 && D_80126B66 == D_80126BF4) {
        v.x = g_PlayerX;
        v.y = D_80126B62;
        v.z = D_80126B66;
        WalkPlayerTo(&v);
        return 1;
    }
    return 0;
}

void ArenaDirectorSetup(StageActor *o) {
    if (SetupActor(o, &D_sc03_014_801903A8) != 0) {
        if ((u32)GetProgress() < 0x2DA) {
            o->state = 1;
        } else {
            o->state = 4;
        }
        o->targetClass = 4;
        UpdateModelZYX(o);
        o->model->unk04 |= 0x80000000;
    }
}

void ArenaDirectorSoundStep(StageActor *arg0) {
    s32 v;

    if (arg0->unk84 != 0) {
        if (GetSetPieceTexFrame() == 0x18) {
            arg0->unk84 = 0;
        }
    } else if (GetSetPieceTexFrame() == 0xF) {
        AF(arg0, s16, 0x84) = 1;
        v = -D_80126B66 >> 3;
        if (v < 0) {
            v = 0;
        }
        if (v >= 0x80) {
            v = 0x7F;
        }
        PlaySoundId(0xBAB, (u16)(v | 0x1000));
    }
}

void ArenaDirectorWaitSoundLoad(StageActor *arg0) {
    if (ArenaDirectorLoadSoundTable() != 0) {
        arg0->state = 3;
    }
}

s32 *ItemTradeNpcTalkCheck(StageActor *o) {
    s32 *r;

    if (DistSqToPlayer(o->parent) <= 0x4000) {
        o->parent->state = 2;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = 0;
    }
    return r;
}

void KojiroBladePoints(StageActor *o) {
    u8 buf[0x10];
    SV8 r;
    u8 pad1[0x18];
    struct { s32 flg; WMtx m; u8 rest[0x34]; } c;
    SV8 a;
    SV8 b;
    s32 fl;
    u8 *s;

    InitNullModel(buf);
    s = (u8 *)((s32)o->model->pose & 0xFEFFFFFF);
    s += 0x70;
    r.x = AF(s, u16, 6);
    r.y = s[1] | ((s[0] & 0xF) << 8);
    r.z = s[2] | ((s[0] & 0xF0) << 4);
    RotMatrixZYX(&r, &c.m);
    c.m.t[0] = AF(s, s8, 3);
    c.m.t[1] = AF(s, s8, 4);
    c.m.t[2] = AF(s, s8, 5);
    SetRotMatrix(&c.m);
    SetTransMatrix(&c.m);
    RotTransSV(&D_sc03_014_80190470, &a, &fl);
    RotTransSV(&D_sc03_014_80190478, &b, &fl);
    LocalToWorld((u8 *)o->model + 0x34, &a, &D_sc03_014_801EAC70);
    LocalToWorld((u8 *)o->model + 0x34, &b, &D_sc03_014_801EAC78);
}

void KojiroSetup(StageActor *arg0) {
    s32 t2;
    u16 t;

    if (SetupActor(arg0, &D_sc03_014_80190490) != 0) {
        switch (arg0->param) {
        case 0:
            arg0->reactive = 1;
            arg0->state = 0xE;
            SetScript(arg0, &D_sc03_014_801E2170);
            StopWithGravity(arg0);
            SpawnShadow(arg0);
            arg0->reactMask = -0x2032;
            arg0->params = (s32) &D_sc03_014_801904C4;
            AF(arg0, s16, 0xAE) = -1;
            arg0->targetClass = 0;
            AF(arg0, s32, 0xC4) |= 1;
            t = D_sc03_014_80190490;
            D_sc03_014_801EAC80 = 0;
            AF(arg0, s16, 0xFE) = 1;
            arg0->hp = t;
            arg0->link = SpawnActorArg(0x265, 7, arg0);
            break;
        case 1:
            func_8001CA1C(arg0->model, &D_sc03_014_80190590);
            SetScript(arg0, &D_sc03_014_8019059C);
            arg0->hitData = ((s32) &D_sc03_014_801905A4 | 0x40000000) | 0x20000000;
            arg0->hitState = 0x8000;
            arg0->model->unk04 |= 0x50000000;
            arg0->model->unk04 |= 0x08000000;
            arg0->reactive = 1;
            arg0->state = 3;
            arg0->params = (s32) &D_sc03_014_801905B4;
            arg0->targetClass = 0;
            arg0->reactMask = 0;
            arg0->timer = 0x5A;
            arg0->reactOpts |= 2;
            break;
        case 2:
            func_8001CA1C(arg0->model, &D_sc03_014_801905E4);
            SetScript(arg0, &D_sc03_014_801905F0);
            arg0->model->unk04 |= 0x50000000;
            arg0->model->flags |= 0x10;
            arg0->model->scale.vx = 0x2000;
            arg0->model->scale.vy = 0x2000;
            arg0->state = 4;
            arg0->targetClass = 0;
            t2 = D_sc03_014_801EAC80;
            arg0->timer = 0x1E;
            D_sc03_014_801EAC80 = t2 + 1;
            break;
        case 3:
            func_8001CA1C(arg0->model, &D_sc03_014_80190720);
            SetScript(arg0, &D_sc03_014_80190780);
            arg0->model->unk04 |= 0x50000000;
            arg0->model->unk04 |= 0x08000000;
            arg0->model->flags |= 0x10;
            arg0->state = 5;
            arg0->targetClass = 0;
            arg0->timer = 0x5A;
            break;
        case 4:
            InitModel(arg0->model, &D_sc03_014_801C97C8);
            arg0->model->unk04 |= 0x50000000;
            arg0->model->flags |= 0x10;
            arg0->state = 7;
            arg0->targetClass = 0;
            arg0->timer = 0x5A;
            break;
        case 5:
            arg0->hitData = ((s32) &D_sc03_014_80191838 | 0x40000000) | 0x20000000;
            arg0->hitState = 0x800;
            arg0->model->unk04 |= 0x80000000;
            arg0->state = 0xD;
            break;
        case 6:
            InitModel(arg0->model, &D_sc03_014_801E732C);
            SetScript(arg0, &D_sc03_014_801E7B50);
            arg0->hitState = 0x800;
            arg0->state = 0xF;
            StopWithGravity(arg0);
            break;
        case 7:
            InitModel(arg0->model, &D_sc03_014_801D6ED0);
            arg0->hitState = 0;
            arg0->state = 0x10;
            StopWithGravity(arg0);
            break;
        }
    }
}

void KojiroChase(StageActor *arg0) {
    SV8 sp;
    s32 a;
    s32 spd;
    s32 dir;

    a = (((u16)arg0->model->rot.vy & 0xFFF) - (AF(g_PlayerModel, u16, 0x12) & 0xFFF)) & 0xFFF;
    if (a >= 0x7C1 && a < 0x840) {
        dir = 1;
        spd = 0;
    } else if (a < 0x101 || a >= 0xF00) {
        dir = 3;
        spd = 8;
    } else if (a < 0x701) {
        dir = 7;
        spd = 8;
    } else if (a < 0x7C1) {
        dir = 5;
        spd = 4;
    } else if (a < 0x900) {
        dir = 4;
        spd = 4;
    } else {
        dir = 6;
        spd = 8;
    }
    sp.x = g_PlayerX - ((rsin(AF(g_PlayerModel, u16, 0x12) & 0xFFF) * 14) >> 8);
    sp.y = D_80126B62;
    sp.z = D_80126B66 - ((rcos(AF(g_PlayerModel, u16, 0x12) & 0xFFF) * 14) >> 8);
    a = HeadingToPoint((u8 *)arg0 + 4, &sp);
    arg0->vel[0].w = -((rsin(a) * spd) << 5);
    arg0->vel[2].w = -((rcos(a) * spd) << 5);
    AF(arg0->model, s16, 0x12) += TurnStepToPlayer(arg0, 4);
    {
    s32 out;
    out = 1;
    if (g_PlayerX < 0xF2) {
        if (g_PlayerX >= -0x101) {
            if (D_80126B66 < -0x106) {
                out = D_80126B66 < -0x4AA;
            }
        }
    }
    if (out) {
        dir = 0xE;
        arg0->stateCount = 0;
        if (GroundDistSqToPlayer(arg0) < 0x1000) {
            arg0->state = 0xB;
        } else {
            switch (rand() % 3) {
            case 0:
                arg0->state = 2;
                break;
            case 1:
                arg0->state = 6;
                break;
            case 2:
                arg0->state = 8;
                break;
            }
        }
        arg0->vel[0].w = 0;
        arg0->vel[2].w = 0;
    } else {
        s32 flag;
        MoveOnGround(arg0);
        arg0->vel[0].w = 0;
        arg0->vel[2].w = 0;
        if (arg0->pos[0].h.i >= 0xF2) goto reset;
        if (arg0->pos[0].h.i < -0x101) goto reset;
        if (arg0->pos[2].h.i >= -0x106) goto reset;
        flag = 0;
        if (arg0->pos[2].h.i < -0x4AA) {
reset:
            arg0->pos[0].w = arg0->prev[0].w;
            arg0->pos[1].w = arg0->prev[1].w;
            arg0->pos[2].w = arg0->prev[2].w;
            flag = 1;
        }
        if (flag) {
            AF(arg0, s16, 2) = 0xC;
            AF(arg0, s16, 0x34) = 0;
            dir = 8;
            AF(arg0, s32, 0x10) = (g_PlayerPosX - arg0->pos[0].w) / 32;
            arg0->vel[2].w = (D_80126B64 - arg0->pos[2].w) / 32;
            AF(arg0, s16, 0xDC) = 0;
            arg0->work102 = 0;
            AF(arg0, s16, 0xDE) = arg0->pos[1].h.i;
        } else {
            if (GroundDistSqToPlayer(arg0) <= 0x8FFF) {
                dir = 0xE;
                if (rand() & 1) {
                    arg0->state = 6;
                } else {
                    arg0->state = 8;
                }
                arg0->stateCount = 0;
                if (GroundDistSqToPlayer(arg0) < 0x1000) {
                    dir = 0xE;
                    arg0->state = 0xB;
                    arg0->stateCount = 0;
                }
            }
            if (AF(arg0, s16, 0xE0) == g_PlayerX && AF(arg0, s16, 0xE2) == D_80126B66) {
                if (++arg0->work102 >= 30) {
                    AF(arg0, s16, 2) = 0xC;
                    AF(arg0, s16, 0x34) = 0;
                    dir = 8;
                    AF(arg0, s32, 0x10) = (g_PlayerPosX - arg0->pos[0].w) / 32;
                    arg0->vel[2].w = (D_80126B64 - arg0->pos[2].w) / 32;
                    AF(arg0, s16, 0xDC) = 0;
                    arg0->work102 = 0;
                    AF(arg0, s16, 0xDE) = arg0->pos[1].h.i;
                }
            } else {
                arg0->work102 = 0;
            }
            AF(arg0, s16, 0xE0) = g_PlayerX;
            AF(arg0, s16, 0xE2) = D_80126B66;
        }
    }
    }
    if (arg0->workFE != dir) {
        arg0->workFE = dir;
        SetScript(arg0, D_sc03_014_801904F0[dir]);
    }
}

void KojiroFanShot(StageActor *o) {
    SV8 v;
    s32 i;
    u8 *p;

    MoveCollide(o);
    o->model->rot.vy += TurnStepToPlayer(o, 4);
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            o->stateCount = 1;
            SetScript(o, &D_sc03_014_801E2CE8);
            PlaySoundId(0xA7E, 0);
        }
        break;
    case 1:
        if (o->index == 0xF) {
            o->stateCount = 2;
            LocalToWorld((u8 *)o->model + 0x34, &D_sc03_014_80190538, &v);
            for (i = -0x200; i < 0x300; i += 0x200) {
                p = (u8 *)SpawnActorArg(0x265, 1, o);
                if (p != 0) {
                    AF(p, s16, 0xFE) = o->model->rot.vy + i;
                    AF(AF(p, u8 *, 0x20), s16, 0x14) = AF(p, s16, 0xFC) + 0x200;
                    AF(p, s16, 6) = v.x;
                    AF(p, s16, 0xA) = v.y;
                    AF(p, s16, 0xE) = v.z;
                }
            }
            PlaySoundId(0xA35, 0);
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            o->state = 1;
            SetScript(o, &D_sc03_014_801E2170);
        }
        break;
    }
}

void KojiroHomingShot(StageActor *o) {
    V4 p;
    V3 v;
    s32 w;
    s32 i;
    s32 j;
    s32 r;
    u8 *q;
    u8 *q2;

    if (--o->timer <= 0) {
        FreeActor();
        return;
    }
    p.x = g_PlayerPosX;
    p.y = D_80126B60 - 0x400000;
    p.z = D_80126B64;
    HeadingPitchTo(&v, (u8 *)o + 4, &p);
    w = v.x;
    o->unkFC += TurnStep(o->unkFC, *(s16 *)&v, 10);
    o->workFE += TurnStep(o->workFE, w >> 16, 10);
    o->model->rot.vx = o->unkFC;
    o->model->rot.vy = o->workFE;
    o->model->rot.vz = 0;
    UpdateModelYXZ(o);
    SetLocalVelocity(o, &D_sc03_014_801905C4);
    if (MoveCollide(o) != 0) {
        for (i = 0x600; i < 0xB00; i += 0x100) {
            q = (u8 *)SpawnActorArg(0x265, 2, o);
            if (q != 0) {
                r = rand() & 7;
                AF(q, s32, 0x10) = (-rsin(o->workFE + i) * r) << 4;
                AF(q, s32, 0x18) = (-rcos(o->workFE + i) * r) << 4;
            }
        }
        FreeActor(o);
    } else if (ActorSegmentDamagesPlayer(o, &D_sc03_014_801905D4, &D_sc03_014_801905DC, 0x20) == 1) {
        for (j = 0x600; j < 0xB00; j += 0x100) {
            q2 = (u8 *)SpawnActorArg(0x265, 2, o);
            if (q2 != 0) {
                r = rand() & 7;
                AF(q2, s32, 0x10) = (-rsin(o->workFE + j) * r) << 4;
                AF(q2, s32, 0x18) = (-rcos(o->workFE + j) * r) << 4;
            }
        }
        FreeActor(o);
    } else {
        if ((o->timer & 3) == 0) {
            SpawnActorArg(0x265, 2, o);
        }
        o->model->rot.vx = 0;
        o->model->rot.vy = 0;
        o->model->rot.vz = o->workFE + 0x200;
    }
}

void KojiroGrowingShot(StageActor *o) {
    SV8 v;

    if (o->model->scale.vx <= 0x4000) {
        o->model->scale.vx += 0x100;
        o->model->scale.vy += 0x100;
    }
    v.x = (D_sc03_014_801907D0 * o->model->scale.vx) >> 12;
    v.y = (D_sc03_014_801907D2 * o->model->scale.vx) >> 12;
    v.z = (D_sc03_014_801907D4 * o->model->scale.vx) >> 12;
    if (ActorSegmentDamagesPlayer(o, &D_sc03_014_801907C8, &v, 0x30) != 0) {
        g_PlayerHitKind[0] |= 0x4200;
    }
    v.x = (D_sc03_014_801907D8 * o->model->scale.vx) >> 12;
    v.y = (D_sc03_014_801907DA * o->model->scale.vx) >> 12;
    v.z = (D_sc03_014_801907DC * o->model->scale.vx) >> 12;
    if (ActorSegmentDamagesPlayer(o, &D_sc03_014_801907C8, &v, 0x30) != 0) {
        g_PlayerHitKind[0] |= 0x4200;
    }
    v.x = (D_sc03_014_801907E0 * o->model->scale.vx) >> 12;
    v.y = (D_sc03_014_801907E2 * o->model->scale.vx) >> 12;
    v.z = (D_sc03_014_801907E4 * o->model->scale.vx) >> 12;
    if (ActorSegmentDamagesPlayer(o, &D_sc03_014_801907C8, &v, 0x30) != 0) {
        g_PlayerHitKind[0] |= 0x4200;
    }
    if (--o->timer <= 0 || MoveCollide(o) != 0) {
        FreeActor(o);
    }
}

void KojiroForwardShot(StageActor *o) {
    SV8 v;
    u8 *p;

    MoveCollide(o);
    switch (o->stateCount) {
    case 0:
        o->model->rot.vy += TurnStepToPlayer(o, 4);
        if (o->animFlags & 0x4000) {
            o->stateCount = 1;
            SetScript(o, &D_sc03_014_801E2B50);
            PlaySoundId(0xA81, 0);
        }
        break;
    case 1:
        if (o->index == 0xF) {
            o->stateCount = 2;
            LocalToWorld((u8 *)o->model + 0x34, &D_sc03_014_80190540, &v);
            p = (u8 *)SpawnActorArg(0x265, 3, o);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x14) = o->model->rot.vy;
                AF(p, s32, 0x10) = -(rsin(o->model->rot.vy) << 8);
                AF(p, s32, 0x18) = -(rcos(o->model->rot.vy) << 8);
                AF(p, s16, 6) = v.x;
                AF(p, s16, 0xA) = v.y;
                AF(p, s16, 0xE) = v.z;
            }
            PlaySoundId(0xA36, 0);
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            o->unkFC = 0x1E;
            o->state = 9;
            SetScript(o, &D_sc03_014_801E2170);
            o->hitMask = 0x2900;
        }
        break;
    }
    SpawnActorArg(0x3DE, 0, o);
}

void KojiroBlast(StageActor *arg0) {
    SV8 v;
    s32 q;
    s32 t;
    u8 *c;

    if (--arg0->timer <= 0) {
        FreeActor(arg0);
        return;
    }
    if (MoveCollide(arg0) & 0x8000) {
        FreeActor(arg0);
        return;
    }
    arg0->model->scale.vx += 0x80;
    arg0->model->scale.vy += 0x80;
    arg0->model->scale.vz += 0x80;
    v.x = (D_sc03_014_80191810 * arg0->model->scale.vx) >> 12;
    v.y = (D_sc03_014_80191812 * arg0->model->scale.vy) >> 12;
    v.z = (D_sc03_014_80191814 * arg0->model->scale.vz) >> 12;
    q = (s32)&D_sc03_014_80191808;
    if (ActorSegmentDamagesPlayer(arg0, q, &v, 0x30) != 0) {
        g_PlayerHitKind[0] |= 0x4000;
    }
    v.x = (D_sc03_014_80191818 * arg0->model->scale.vx) >> 12;
    v.y = (D_sc03_014_8019181A * arg0->model->scale.vy) >> 12;
    v.z = (D_sc03_014_8019181C * arg0->model->scale.vz) >> 12;
    if (ActorSegmentDamagesPlayer(arg0, q, &v, 0x30) != 0) {
        g_PlayerHitKind[0] |= 0x4000;
    }
    v.x = (D_sc03_014_80191820 * arg0->model->scale.vx) >> 12;
    v.y = (D_sc03_014_80191822 * arg0->model->scale.vy) >> 12;
    v.z = (D_sc03_014_80191824 * arg0->model->scale.vz) >> 12;
    if (ActorSegmentDamagesPlayer(arg0, q, &v, 0x30) != 0) {
        g_PlayerHitKind[0] |= 0x4000;
    }
    q = SpawnKind205(arg0, 0);
    if (q != 0) {
        AF(q, s32, 4) -= (rsin(arg0->model->rot.vy) * arg0->model->scale.vx) >> 3;
        t = rcos(arg0->model->rot.vy) * arg0->model->scale.vz;
        AF(q, s32, 0x48) += 0xFFFF4000;
        c = AF(q, u8 *, 0xCC);
        AF(q, s32, 0xC) -= t >> 3;
        AF(c, s16, 0x18) = 0x3000;
        AF(c, s16, 0x1A) = 0x3000;
    }
    if (arg0->timer & 1) {
        LoadImage(&D_sc03_014_80191828, &D_sc03_014_80190FE8);
        LoadImage(&D_sc03_014_80191830, &D_sc03_014_801917E8);
        if (q != 0) {
            AF(q, s32, 0x10) = rsin(arg0->model->rot.vy + 0x180) << 7;
            AF(q, s32, 0x18) = rcos(arg0->model->rot.vy + 0x180) << 7;
        }
    } else {
        LoadImage(&D_sc03_014_80191828, &D_sc03_014_801907E8);
        LoadImage(&D_sc03_014_80191830, &D_sc03_014_801917E8);
        if (q != 0) {
            AF(q, s32, 0x10) = rsin(arg0->model->rot.vy - 0x180) << 7;
            AF(q, s32, 0x18) = rcos(arg0->model->rot.vy - 0x180) << 7;
        }
    }
}

void KojiroBlastAttack(StageActor *o) {
    SV8 v;
    u8 *p;

    MoveCollide(o);
    switch (o->stateCount) {
    case 0:
        o->model->rot.vy += TurnStepToPlayer(o, 4);
        if (o->animFlags & 0x4000) {
            o->stateCount = 1;
            SetScript(o, &D_sc03_014_801E2910);
            PlaySoundId(0xA82, 0);
        }
        break;
    case 1:
        if (o->index == 0x28 || o->index == 0x2A || o->index == 0x2C || o->index == 0x2E) {
            if (o->index == 0x2E) {
                o->stateCount = 2;
            }
            if (o->index == 0x28) {
                PlaySoundId(0xA37, 0);
            }
            LocalToWorld((u8 *)o->model + 0x34, &D_sc03_014_80190548, &v);
            p = (u8 *)SpawnActorArg(0x265, 4, o);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x12) = o->model->rot.vy;
                AF(p, s32, 0x10) = -(rsin(o->model->rot.vy) << 8);
                AF(p, s32, 0x18) = -(rcos(o->model->rot.vy) << 8);
                AF(p, s16, 6) = v.x;
                AF(p, s16, 0xA) = v.y;
                AF(p, s16, 0xE) = v.z;
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x1000 - (((o->index - 0x28) << 12) >> 3);
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x1000 - (((o->index - 0x28) << 12) >> 3);
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x1000 - (((o->index - 0x28) << 12) >> 3);
            }
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            o->unkFC = 0x1E;
            o->state = 9;
            SetScript(o, &D_sc03_014_801E2170);
            o->hitMask = 0x2900;
        }
        break;
    }
    SpawnActorArg(0x3DE, 0, o);
}

void KojiroCloseSlash(StageActor *o) {
    u8 unused[8];

    MoveCollide(o);
    switch (o->stateCount) {
    case 0:
        o->model->rot.vy += TurnStepToPlayer(o, 4);
        if (o->animFlags & 0x4000) {
            o->stateCount = 1;
            SetScript(o, &D_sc03_014_801E2B50);
        }
        break;
    case 1:
        if (o->index == 0xF) {
            PlaySoundId(0xA89, 0);
            o->stateCount = 2;
            if (ActorSegmentDamagesPlayer(o, &D_sc03_014_80190550, &D_sc03_014_80190558, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
            if (ActorSegmentDamagesPlayer(o, &D_sc03_014_80190550, &D_sc03_014_80190560, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
            if (ActorSegmentDamagesPlayer(o, &D_sc03_014_80190550, &D_sc03_014_80190568, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc03_014_801E2170);
            o->state = 0xA;
            o->unkFC = 4;
            AF(o, s16, 0xAE) = -1;
        }
        break;
    }
    SpawnActorArg(0x3DE, 0, o);
}

void KojiroLeapSlash(StageActor *arg0) {
    SV8 a;
    SV8 b;
    s32 r;
    s16 t;

    a.x = arg0->pos[0].h.i;
    a.y = arg0->pos[1].h.i;
    a.z = arg0->pos[2].h.i;
    arg0->pos[0].w += arg0->vel[0].w;
    arg0->pos[2].w += arg0->vel[2].w;
    if (AF(arg0, s16, 0xDC) < 0x400) {
        t = AF(arg0, s16, 0xDC) + 0x30;
    } else {
        t = AF(arg0, s16, 0xDC) + 0x50;
    }
    AF(arg0, s16, 0xDC) = t;
    AF(arg0, volatile s16, 0xA) = AF(arg0, s16, 0xDE) - (rsin(t) >> 4); /* MATCH-TRICK: volatile store keeps the 0xA store before the field 6 load (the original orders them so) */
    b.x = AF(arg0, volatile s16, 6); /* MATCH-TRICK: volatile load, read after the 0xA store as in the original */
    b.y = arg0->pos[1].h.i;
    b.z = arg0->pos[2].h.i;
    r = CollidePath(&a, &b, 1);
    arg0->pos[0].h.i = b.x;
    if (r & 0x6000) {
        arg0->pos[1].h.i = b.y;
    }
    arg0->pos[2].h.i = b.z;
    switch (arg0->stateCount) {
    case 0:
        if (rand() & 1) {
            arg0->timer = 0x12;
            arg0->stateCount = 1;
            PlaySoundId(0xA80, 0);
        } else {
            arg0->timer = 0x12;
            arg0->stateCount = 5;
            PlaySoundId(0xA7F, 0);
        }
        break;
    case 1:
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc03_014_801E2638);
        }
        if (--arg0->timer <= 0) {
            arg0->stateCount = 2;
            SetScript(arg0, &D_sc03_014_801E2708);
        }
        break;
    case 2:
        if (arg0->index == 0xF) {
            PlaySoundId(0xA89, 0);
            if (ActorSegmentDamagesPlayer(arg0, &D_sc03_014_80190570, &D_sc03_014_80190578, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
            if (ActorSegmentDamagesPlayer(arg0, &D_sc03_014_80190570, &D_sc03_014_80190580, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
            if (ActorSegmentDamagesPlayer(arg0, &D_sc03_014_80190570, &D_sc03_014_80190588, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
        }
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc03_014_801E25D8);
            arg0->stateCount = 4;
        }
        break;
    case 3:
        if (arg0->index == 0xF) {
            PlaySoundId(0xA89, 0);
            if (ActorSegmentDamagesPlayer(arg0, &D_sc03_014_80190550, &D_sc03_014_80190558, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
            if (ActorSegmentDamagesPlayer(arg0, &D_sc03_014_80190550, &D_sc03_014_80190560, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
            if (ActorSegmentDamagesPlayer(arg0, &D_sc03_014_80190550, &D_sc03_014_80190568, 0x18) == 1) {
                g_PlayerHitKind[0] = 4;
            }
        }
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc03_014_801E25D8);
            arg0->stateCount = 4;
        }
        break;
    case 4:
        if (r & 0x6000) {
            StopWithGravity(arg0);
            SetScript(arg0, &D_sc03_014_801E2170);
            arg0->state = 0xA;
            arg0->unkFC = 4;
            AF(arg0, s16, 0xAE) = -1;
        }
        break;
    case 5:
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc03_014_801E2638);
        }
        if (--arg0->timer <= 0) {
            arg0->stateCount = 3;
            SetScript(arg0, &D_sc03_014_801E2660);
        }
        break;
    }
    SpawnActorArg(0x3DE, 0, arg0);
}

void KojiroIntro(StageActor *o) {
    switch (o->parent->workF8) {
    case 0:
        break;
    case 1:
        SetScript(o, &D_sc03_014_801E2DE0);
        o->parent->workF8 = 0;
        break;
    case 2:
        SetScript(o, &D_sc03_014_801E2B50);
        o->parent->workF8 = 0;
        break;
    case 3:
        SetScript(o, &D_sc03_014_801E2EE8);
        o->parent->workF8 = 0;
        break;
    case 4:
        SetScript(o, &D_sc03_014_801E2EA0);
        o->animTimer = 0;
        o->parent->workF8 = 5;
        break;
    case 5:
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0, 4);
        break;
    case 6:
        SetScript(o, &D_sc03_014_801E2CE8);
        o->parent->workF8 = 7;
        break;
    case 7:
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0xA00, 2);
        break;
    case 8:
        InitModel(o->model, &D_sc03_014_801D6D2C);
        o->model->rot.vy = HeadingToPlayer(o);
        SetScript(o, &D_sc03_014_801E2B50);
        o->parent->workF8 = 0;
        o->link->stateCount++;
        o->work104 = 1;
        o->work106 = 1;
        break;
    case 9:
        break;
    case 10:
        o->state = 1;
        o->parent->workF8 = 0;
        SpawnHpGauge((u8 *)o + 0x76, (u8 *)o + 0x76, 3, 0x96);
        break;
    }
    if (o->work104 != 0) {
        UpdateModelZYX(o);
        KojiroBladePoints(o);
        if (o->work106 != 0) {
            SpawnActorArg(0x3DE, 0, o);
        }
    }
    if (o->animFlags & 0x4000) {
        o->work106 = 0;
        SetScript(o, &D_sc03_014_801E2170);
    }
}

void KojiroPartFly(StageActor *o) {
    u8 *s;
    StageActor *m;

    switch (o->stateCount) {
    case 0:
        m = o->parent;
        s = (u8 *)0xFF000058;
        s += (s32)m->model->pose;
        o->pos[0].h.i = m->pos[0].h.i + AF(s, s8, 3);
        o->pos[1].h.i = o->parent->pos[1].h.i + AF(s, s8, 4);
        o->pos[2].h.i = o->parent->pos[2].h.i + AF(s, s8, 5);
        o->model->rot.vx = o->parent->model->rot.vx - AF(s, s16, 6);
        o->model->rot.vy = o->parent->model->rot.vy;
        o->model->rot.vz = o->parent->model->rot.vz - 0x280;
        o->pos[0].h.i += (rsin(o->model->rot.vy + (s[1] + ((s[0] & 0xF) << 8))) << 4) >> 12;
        o->pos[2].h.i += (rcos(o->model->rot.vy + (s[1] + ((s[0] & 0xF) << 8))) << 4) >> 12;
        UpdateModelYXZ(o);
        break;
    case 1:
        o->vel[1].h.i = -4;
        o->vel[0].h.i = 0x10;
        o->vel[2].h.i = -6;
        o->model->rot.vx = 0x400;
        o->stateCount = 2;
        break;
    case 2:
        if (MoveCollide(o)) {
            FreeActor(o);
        } else {
            o->model->rot.vz += 0x300;
            UpdateModelYXZ(o);
        }
        break;
    }
}

void KojiroHandler(StageActor *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    if ((arg0->param == 0) && (D_sc03_014_801EAC80 != 0)) {
        temp_v0 = ((u16)arg0->work100 + 1) & 7;
        arg0->work100 = temp_v0;
        LoadImage((s32) &D_sc03_014_801906F8, D_sc03_014_80190700[temp_v0]);
    }
    D_sc03_014_80191848[arg0->state](arg0);
    if (arg0->param == 0) {
        temp_v0_2 = arg0->state;
        if ((temp_v0_2 != 0) && (temp_v0_2 < 0xDU)) {
            UpdateModelZYX((s32) arg0);
            KojiroBladePoints((s32) arg0);
        }
    }
}

void BladeTrailHandler(StageActor *arg0) {
    D_sc03_014_80191890[arg0->state]();
}

void BladeTrailStep_0(StageActor *o) {
    AF(o, s16, 0xDC) = D_sc03_014_801EAC70.x;
    AF(o, s16, 0xDE) = D_sc03_014_801EAC70.y;
    AF(o, s16, 0xE0) = D_sc03_014_801EAC70.z;
    AF(o, s16, 0xE4) = D_sc03_014_801EAC78.x;
    AF(o, s16, 0xE6) = D_sc03_014_801EAC78.y;
    AF(o, s16, 0xE8) = D_sc03_014_801EAC78.z;
    o->state += 2;
}

void BladeTrailStep_1(StageActor *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void BladeTrailTakeEdgeB(StageActor *arg0) {
    arg0->unkFC = D_sc03_014_801EAC70.x;
    arg0->workFE = D_sc03_014_801EAC70.y;
    arg0->work100 = D_sc03_014_801EAC70.z;
    arg0->work104 = D_sc03_014_801EAC78.x;
    arg0->work106 = D_sc03_014_801EAC78.y;
    arg0->work108 = D_sc03_014_801EAC78.z;
    arg0->timer = 0x10;
    arg0->state++;
}

void BladeTrailFade(StageActor *arg0) {
    BladeTrailDrawQuad();
    if (TickTimer(arg0) != 0) {
        FreeActor(arg0);
    }
}

void BladeTrailDrawQuad(u8 *o) {
    QuadArg q;
    s32 flag[2];
    s32 otz;
    s16 a;
    s16 b;
    WorkHead *w;

    w = &D_800AF630;
    a = AF(o, s32, 0x1C) * 15;
    b = a >> 1;
    q.c[0].r = q.c[1].r = q.c[0].b = q.c[1].b = a;
    q.c[0].g = q.c[1].g = b;
    a -= 0x10;
    if (a < 0) {
        a = 0;
    }
    b -= 0x10;
    if (b < 0) {
        b = 0;
    }
    q.c[2].r = q.c[3].r = q.c[2].b = q.c[3].b = a;
    q.c[2].g = q.c[3].g = b;
    q.code = 0x50000000;
    gte_SetRotMatrix(&w->wsm);
    gte_SetTransMatrix(&w->wsm);
    gte_ldv3(o + 0xFC, o + 0x104, o + 0xDC);
    gte_rtpt();
    gte_stflg(&flag[0]);
    gte_stsxy3(&q.p[0], &q.p[1], &q.p[2]);
    gte_ldv0(o + 0xE4);
    gte_rtps();
    gte_stflg(&flag[1]);
    flag[0] |= flag[1];
    gte_stsxy(&q.p[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if (otz > 0 && flag[0] >= 0 && (u32)(g_WorldOtOrg[D_800B9A02[0]].ot + otz) <= (u32)&g_PadLostFrames && (flag[0] & ~0x1000) == 0) {
        q.p[0].z = otz;
        DrawPrimG4Screen(&q);
    }
}

void KojiroAbsorbGet(StageActor *arg0) {
    SetReactionStep(arg0, 0x11);
}

void ArenaBossOnRecover(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->hitState = 0xA800;
    arg0->state = 1;
    SetScript((s32) arg0, (s32) &D_sc03_014_801E2170, arg2);
    arg0->reactMask = (s32) ((s32)arg0->reactMask & ~1);
}

void ArenaBossOnDefeat(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->react = 0;
    arg0->hitState = 0;
    arg0->state = 0x11;
    SetScript((s32) arg0, (s32) &D_sc03_014_80190468, arg2);
    AF(arg0, s16, 0xAE) = -1;
    PlaySoundId(0xA87, 0);
    GainStat0FromActor((s32) arg0);
    FreeBossGauge();
}

void ArenaBossOnDamage(StageActor *o) {
    o->react = 1;
    o->reactMask |= 1;
    TakeDamageAndRecoil(o);
    AF(o, s16, 0xAE) = -1;
    if (o->hp <= 0) {
        SetReactionStep(o, 0xC);
        o->hp = 0;
        RepointBossGauge((s32)((u8 *)o + 0x76), (s32)&D_sc03_014_80190490, 0x96);
    } else {
        RepointBossGauge((s32)((u8 *)o + 0x76), (s32)&D_sc03_014_80190490, 0x96);
        if (PlayParamScript(o, 4) != 0) {
            o->reactMode = 0;
        }
        PlaySoundId((rand() & 1) ? 0xA85 : 0xA86, 0);
    }
}

void HomingShotBurst(StageActor *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0x600;
    do {
        temp_v0 = SpawnActorArg(0x265, 2, arg0);
        if (temp_v0 != 0) {
            temp_s0 = rand() & 7;
            AF(temp_v0, s32, 0x10) = (s32) (-rsin(arg0->workFE + var_s2) * temp_s0 * 0x10);
            AF(temp_v0, s32, 0x18) = (s32) (-rcos(arg0->workFE + var_s2) * temp_s0 * 0x10);
        }
        var_s2 += 0x100;
    } while (var_s2 < 0xB00);
    FreeActor(arg0);
}

void KojiroSpark(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 <= 0) {
        D_sc03_014_801EAC80 -= 1;
        FreeActor((s32) arg0);
        return;
    }
    MoveObject((s32) arg0);
}

void KojiroRecover(StageActor *arg0) {
    u16 temp_v0;

    MoveCollide(arg0);
    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        arg0->state = 0xA;
        arg0->unkFC = 4U;
        AF(arg0, s16, 0xAE) = -1;
    }
}

void KojiroFaceTarget(StageActor *o) {
    MoveCollide(o);
    o->model->rot.vy += TurnStepToPlayer(o, 4);
    if (--o->unkFC == 0) {
        o->state = 1;
    }
}

void KojiroBlockerIdle(void) {
}

void ArenaFollowerStep(StageActor *o) {
    s32 r;

    switch (o->stateCount) {
    case 0:
        break;
    case 1:
        if (DistSqToPlayer(o) > 0x4000) {
            if (o->unkFC == 0) {
                SetScript(o, &D_sc03_014_801E7BB8);
                o->unkFC++;
            }
            o->vel[0].w = -(rsin(o->model->rot.vy) << 7);
            o->vel[2].w = -(rcos(o->model->rot.vy) << 7);
        } else {
            o->unkFC = 0;
            o->vel[0].w = 0;
            o->vel[2].w = 0;
        }
        r = MoveCollide(o);
        if ((r & 0x8000) && (r & 0x6000)) {
            o->vel[1].h.i = -0x14;
        }
        break;
    }
    o->model->rot.vy += TurnStepToPlayer(o, 4);
}

void KojiroDefeatedStep(StageActor *arg0) {
    s32 v;

    if (arg0->unk84 != 0) {
        if (GetSetPieceTexFrame() == 0x18) {
            arg0->unk84 = 0;
        }
    } else if (GetSetPieceTexFrame() == 0xF) {
        AF(arg0, s16, 0x84) = 1;
        v = -D_80126B66 >> 3;
        if (v < 0) {
            v = 0;
        }
        if (v >= 0x80) {
            v = 0x7F;
        }
        PlaySoundId(0xBAB, (u16)(v | 0x1000));
    }
}

void StruckEventBaseHandler(StageActor *arg0) {
    D_sc03_014_801918B0[arg0->state]();
}

void StruckEventInit(StageActor *o) {
    ModelObj *m;
    SpriteRec *c;
    u8 unused[0x20];

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    if (o->param == 0) {
        InitModel(m, &D_sc03_014_801E450C);
        o->model->rot.vy = 0;
        c = (u8 *)AllocActorSprite();
        o->ext0 = c;
        if (c == 0) {
            RejectSpawn(o);
            return;
        }
        InitSpriteKind2(c, &D_sc03_014_801918BC, 0x2F0, 0x138);
        StruckEventPlaceSprite(o);
        c->unk18[0] = 0x2400;
        c->unk18[1] = 0x1C00;
        c->unk10[1] = o->model->rot.vy;
        c->unk04 |= 0x51000000;
        c->unk27 = 0xED;
        StartSpriteAnim(c, &D_sc03_014_801EAC88, &D_sc03_014_801918C8);
        o->reactive = 1;
        o->params = &D_sc03_014_80191918;
        o->hitData = (s32)&D_sc03_014_801918F8 | 0x40000000;
        o->hitState = 0x8000;
        AF(o, s16, 0xAE) = -3;
        o->reactMask = 0;
        o->react = 0;
        o->reactOpts |= 2;
        o->workFE = o->pos[1].h.i;
        NextState(o);
    } else {
        func_8001CA1C(m, 0);
        o->model->scale.vx = 0x2C00;
        o->model->scale.vy = 0x3800;
        o->model->unk04 |= 0x71000000;
        o->vel[1].w = 0xFFFE0000;
        o->vel[2].w = 0xFFFD0000;
        o->unkFC = 0;
        SetScript(o, &D_sc03_014_801919F4);
        SetState(o, 9);
    }
}

void StruckEventShake(StageActor *arg0) {
    s32 temp_v1;
    u16 v;

    temp_v1 = arg0->timer;
    if (temp_v1 == 0x30) {
        ForceTintRow5();
    } else if (temp_v1 == 0x10) {
        func_sc03_014_801890F8(arg0->ext1);
    }
    if ((u16)arg0->unk84 & 1) {
        arg0->parent->pos[0].h.i -= 3;
        arg0->parent->model->pos[0] -= 3;
        v = (u16)arg0->pos[0].h.i - 3;
    } else {
        arg0->parent->pos[0].h.i += 3;
        arg0->parent->model->pos[0] += 3;
        v = (u16)arg0->pos[0].h.i + 3;
    }
    arg0->pos[0].h.i = v;
    ((u16 *) arg0)[0x42]++;
    if (D_sc03_014_801EAC90 == 0) {
        D_sc03_014_801EAC90 = StruckEventRequestLoad();
    }
    if ((TickTimer((s32) arg0) != 0) && (D_sc03_014_801EAC90 != 0)) {
        StruckEventBreakOpen((s32) arg0);
    } else if ((arg0->timer < 0x48) && !((u16)arg0->unk84 & 3)) {
        func_sc03_014_801889B4((s32) arg0);
    }
    IsEventDone((s32) arg0);
}

s32 func_sc03_014_801889B4(StageActor *arg0) {
    s16 temp_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    do {
        temp_v0_2 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0_2 != 0) {
            temp_v1 = (var_s0 + (((u16)arg0->unk84 & 4) * 3)) - 0x2A;
            AF(temp_v0_2, u16, 6) = (u16) (AF(temp_v0_2, u16, 6) - temp_v1);
            AF(temp_v0_2, u16, 0xA) = (u16) (AF(temp_v0_2, u16, 0xA) - 0x20);
            AF(temp_v0_2, u16, 0xE) = (u16) (AF(temp_v0_2, u16, 0xE) - 0x28);
            if (temp_v1 >= 0) {
                var_v0 = temp_v1 << 7;
            } else {
                var_v0 = -(temp_v1 << 7);
            }
            AF(temp_v0_2, s16, 0x34) = (s16) (var_v0 + 0x1000);
            AF(temp_v0_2, s32, 0x14) = 0xFFFE0000;
            AF(temp_v0_2, s32, 0x18) = 0xFFFD0000;
        }
        var_s0 += 0x18;
        temp_v0 = var_s0 < 0x49;
    } while (temp_v0 != 0);
    return temp_v0;
}

void StruckEventBreakOpen(StageActor *o) {
    ModelObj *m = o->model;
    StageActor *q;
    u8 *p;

    func_8001CA1C(m, &D_sc03_014_80191928);
    o->pos[1].h.i -= 0xA0;
    o->pos[2].h.i -= 0x10;
    m->scale.vx = 0x2C00;
    m->scale.vy = 0x1C00;
    m->unk04 |= 0x1000000;
    AF(o->ext0, s16, 0) = 0;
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
    p = (u8 *)o->ext1;
    if (p != 0) {
        AF(p, s16, 0x2C) = 0;
        func_sc03_014_80189104(p);
    }
    StruckBurstClear();
    StruckBurstStartAt((u8 *)o + 4);
    PlaySoundId(0x87B, 0);
}

s32 StruckEventEnterTrail(StageActor *arg0) {
    s32 var_v0;

    arg0->model->scale.vx = 0x2C00;
    arg0->model->scale.vy = 0x3800;
    SetScript(arg0, (s32) &D_sc03_014_801919F4);
    arg0->unkFC = 0;
    arg0->timer = 0x10;
    var_v0 = SetState(arg0, 4);
    if ((s32)arg0->ext1 != 0) {
        var_v0 = func_sc03_014_80189160(arg0->ext1);
    }
    return var_v0;
}

s32 StruckEventEnterDescend(StageActor *arg0) {
    s32 var_v0;

    arg0->timer = 4;
    StopMotion(arg0);
    var_v0 = SetState(arg0, 5);
    if ((s32)arg0->ext1 != 0) {
        var_v0 = func_sc03_014_8018918C(arg0->ext1);
    }
    return var_v0;
}

s32 StruckEventEnterAwaitTouch(StageActor *arg0) {
    AF(arg0, s32 *, 0x58) = &D_sc03_014_80191908;
    StruckEventStartBob(arg0);
    return SetState(arg0, 6);
}

s32 WaitState6(StageActor *arg0) {
    return arg0->state == 6;
}

void StruckEventDropOnPlayer(StageActor *o) {
    FreeShadow(o->ext0);
    StopMotion(o);
    AF(o, s32, 0x14) = 0x80000;
    AF(o, s16, 6) = g_PlayerX;
    o->pos[2].h.i = D_80126B66;
    AF(o, s16, 0xDC) = (s16)(u16)o->model->scale.vx >> 3;
    AF(o, s16, 0xDE) = (s16)(u16)o->model->scale.vy >> 3;
    SetState(o, 7);
    if ((s32)o->ext1 != 0) {
        FreeProp(o->ext1);
    }
    PlaySoundId(0x87D, 0);
}

s32 StruckEventEnterEnd(StageActor *arg0) {
    return SetState(arg0, 8);
}

void StruckEventOnHitWait(StageActor *arg0) {
    func_sc03_014_8018473C(arg0);
}

void ScriptResumeClockTint(void) {
    ResumeClockTint();
}

void StruckEventMain(StageActor *arg0) {
    D_sc03_014_80191B84[arg0->state]();
}

void StruckEventOnHit(StageActor *o) {
    u32 i;
    u8 *p;
    StageActor *q;
    s16 t;

    for (i = 0; i < 8; i++) {
        if (o->hitCode == D_sc03_014_80191BAC[i]) {
            q = o->parent;
            t = q->pos[0].h.i;
            D_sc03_014_801EAC90 = 0;
            q->pos[0].h.i = t + 1;
            o->timer = 0x50;
            o->unk84 = 0;
            o->pos[0].h.i++;
            SetState(o, 2);
            p = (u8 *)SpawnPropFrom(o, 0x57);
            o->ext1 = p;
            if (p != 0) {
                AF(p, s16, 6) = o->pos[0].h.i;
                AF(p, s16, 0xA) = o->pos[1].h.i;
                AF(p, s16, 0xE) = o->pos[2].h.i;
                AF(p, s16, 0x2C) = -0xA0;
                AF(p, u8 *, 0x34) = o;
            }
            StartEvent(o, &D_sc03_014_80191ABC);
            o->react = 0;
            o->hitState = 0;
            o->hitCode = 0;
            PlaySoundId(0x87A, 0);
            RequestBgmPack(0x72);
            return;
        }
    }
    o->hitCode = 0;
    PlaySoundId(0x426, 0);
}

s32 StruckEventStartBob(StageActor *arg0) {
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

void StruckEventPlaceSprite(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v1;

    temp_v1 = arg0->ext0;
    AF(temp_v1, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
    AF(temp_v1, s16, 0xA) = (s16) ((u16)arg0->pos[1].h.i - 0xE4);
    AF(temp_v1, s16, 0xC) = (s16) ((u16)arg0->pos[2].h.i - 8);
}

s32 StruckEventTestPlayerTouch(StageActor *arg0, u8 *arg1) {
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

s32 StruckEventSegmentHitsPlayer(StageActor *arg0, s32 arg1, s32 arg2) {
    SV8 a;
    SV8 b;

    FaceHelper(arg0, arg1, &a);
    FaceHelper(arg0, arg2, &b);
    return PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b);
}

void StruckEventOnHitCall_1(StageActor *arg0) {
    func_sc03_014_8017BEBC(arg0);
}

void StruckEventOnHitCall_2(StageActor *arg0) {
    func_sc03_014_8017BFA0(arg0);
}

void func_sc03_014_801890F8(s32 arg0) {
    AF(arg0, s16, 2) = 2;
}

void func_sc03_014_80189104(s32 arg0) {
    AF(arg0, s16, 2) = 3;
}

void StruckCircleShapeBrighten()
{
    u8 *p = (u8 *)&D_sc03_014_801EAC94;
    if (*p < 0xF8) {
        *p += 4;
        D_sc03_014_801EAC95 += 8;
        D_sc03_014_801EAC96 += 8;
    }
}

s32 func_sc03_014_80189160(u8 *arg0) {
    AF(arg0, s16, 2) = 4;
    return PlaySoundId(0x87C, 0);
}

s32 func_sc03_014_8018918C(s32 arg0) {
    AF(arg0, s16, 2) = 5;
    AF(arg0, s32, 0x1C) = 0;
}

void func_sc03_014_8018919C(Prop *arg0) {
    StruckCircleShapeFollow();
    D_sc03_014_80191BD4[arg0->state](arg0);
}

void StruckCircleShapeFollow(Prop *arg0) {
    CopyPropPos(arg0, arg0->unk34.w);
    arg0->pos[1].h.i += arg0->unk2C.h.frac;
    PushAlongView16((u8 *)arg0 + 4, (u8 *)arg0 + 4, -0x180);
}

void StruckEventBaseSetup(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if ((temp_v0 == 0) || (GetFlag(0x18) & 0xFF) || (InitModel(arg0->model, (s32) &D_sc03_014_801E3F20), (SpawnActor(0x2B4, arg0) == 0))) {
        RejectSpawn(arg0);
        return;
    }
    arg0->hitData = (s32) ((s32) &D_sc03_014_801918A0 | 0x40000000);
    arg0->hitState = 0x800;
    NextState(arg0);
}

void StruckEventBaseIdle(void) {
}

void StruckEventBaseBroken(void) {
}

void StruckEventIdle(StageActor *arg0) {
    StepSpriteAnim(arg0->ext0, (s32) &D_sc03_014_801EAC88);
}

void StruckEventRise(StageActor *arg0, s32 arg1) {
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

void StruckEventTrail(StageActor *arg0) {
    if ((TickTimer(arg0) == 0) && !(arg0->timer & 3)) {
        SpawnActorArg(0x2B4, 1, arg0);
    }
    if (arg0->animTimer == 0) {
        StruckEventEnterDescend(arg0);
    }
    IsEventDone(arg0);
}

void StruckEventDescend(StageActor *arg0, s32 arg1) {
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

void StruckEventAwaitTouch(StageActor *arg0, s32 arg1) {
    IsEventDone(arg0, arg1);
    StruckEventBob(arg0);
    if (StruckEventTestPlayerTouch(arg0, (s32) &D_sc03_014_80191908) != 0) {
        StruckEventDropOnPlayer(arg0);
    }
}

void StruckEventShrink(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a0_3;

    if (arg0->model->scale.vx > 0) {
        MoveObject((s32) arg0);
        temp_a0 = arg0->model;
        temp_a0->scale.vx = (s16) ((u16) temp_a0->scale.vx - AF(arg0, u16, 0xDC));
        temp_a0_2 = arg0->model;
        temp_a0_2->scale.vy = (u16) ((u16)temp_a0_2->scale.vy - AF(arg0, u16, 0xDE));
        temp_a0_3 = arg0->model;
        if (temp_a0_3->scale.vx == 0) {
            temp_a0_3->unk04 = (s32) ((s32)temp_a0_3->unk04 | 0x80000000);
        }
    } else {
        StruckEventEnterEnd((s32) arg0);
    }
    IsEventDone((s32) arg0);
}

void StruckEventEnd(StageActor *arg0, s32 arg1) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0, arg1) != 0) && (D_sc03_014_801EAFC8 == 0)) {
        EndEvent((s32) arg0);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
        SetProgress(0x2D0);
    }
}

void StruckEventTrailCopy(StageActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 1);
    MoveObject((s32) arg0);
    if (arg0->animTimer == 0) {
        FreeActor((s32) arg0);
    }
}

void StruckCircleShapeInit(Prop *arg0) {
    s32 pad[8];

    func_8001CD9C(arg0->model, &D_sc03_014_801EAC94);
    SetShapeCircle(&D_sc03_014_801EAC94, 0x80);
    *(CV4 *)&D_sc03_014_801EAC94 = D_sc03_014_801E94F4;
    D_sc03_014_801EAC98 = D_sc03_014_801E94F4;
    AF(arg0->model, s16, 0x18) = 0x800;
    AF(arg0->model, s16, 0x1A) = 0x1000;
    AF(arg0->model, s32, 4) |= 0x50000000;
    arg0->state = 1;
}

void StruckCircleShapeStep_1(void) {
    if (AF(&D_sc03_014_801EAC94, u8, 0) < 0xC0) {
        AF(&D_sc03_014_801EAC94, u8, 0) += 4;
    }
    if (AF(&D_sc03_014_801EAC94, u8, 1) < 0x40) {
        AF(&D_sc03_014_801EAC94, u8, 1) += 4;
    }
    if (AF(&D_sc03_014_801EAC94, u8, 2) < 0x40) {
        AF(&D_sc03_014_801EAC94, u8, 2) += 4;
    }
}

void StruckCircleShapeStep_2(Prop *arg0) {
    StruckCircleShapeBrighten(arg0);
}

void StruckCircleShapeStep_3(Prop *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    void *temp_a0;

    temp_a0 = arg0->model;
    temp_v0 = AF(temp_a0, s16, 0x18);
    if (temp_v0 < 0x5000) {
        AF(temp_a0, s16, 0x18) = (s16) (temp_v0 + 0x800);
    }
    temp_v0_2 = AF(temp_a0, s16, 0x1A);
    if (temp_v0_2 < 0x5000) {
        AF(temp_a0, s16, 0x1A) = (s16) (temp_v0_2 + 0x800);
    }
    StruckCircleShapeBrighten();
}

void StruckCircleShapeStep_4(Prop *o) {
    u8 *p;
    u8 *c;

    p = o->model;
    if (AF(p, s16, 0x18) > 0x800) {
        AF(p, s16, 0x18) -= 0x200;
    }
    if (AF(p, s16, 0x1A) > 0x800) {
        AF(p, s16, 0x1A) -= 0x200;
    }
    c = (u8 *) &D_sc03_014_801EAC94;
    if (*c > 0xC0) {
        *c -= 4;
        D_sc03_014_801EAC95 -= 8;
        D_sc03_014_801EAC96 -= 8;
    }
}

void StruckCircleShapeStep_5(Prop *o) {
    u8 *p;
    s32 t;
    u8 v;

    p = o->model;
    if (AF(p, s16, 0x18) > 0x800) {
        AF(p, s16, 0x18) -= 0x200;
    }
    if (AF(p, s16, 0x1A) > 0x800) {
        AF(p, s16, 0x1A) -= 0x200;
    }
    t = o->timer + 1;
    o->timer = t;
    if (t & 0x10) {
        v = ((t & 0xF) >> 1) + 9;
    } else {
        v = 0x10 - ((t & 0xF) >> 1);
    }
    D_sc03_014_801EAC94 = v * 12;
    D_sc03_014_801EAC95 = v * 4;
    D_sc03_014_801EAC96 = v * 4;
}

void MessageSwapMain(StageActor *arg0) {
    D_sc03_014_80191C0C[arg0->state]();
}

s32 MessageSwapLookup(StageActor *arg0, s32 *t) {
    s32 k = (s32)arg0->message;
    s32 v;

    if (t[0] != k) {
        t += 2;
        do {
            v = t[0];
            if (v == 0) {
                return k;
            }
            t += 2;
        } while (v != k);
        t -= 2;
    }
    return t[1];
}

void MessageSwapInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    AF(arg0, s32 *, 0x58) = &D_sc03_014_80191BFC;
    arg0->hitState = 0x80;
    arg0->state = (u16) (arg0->state + 1);
}

void MessageSwapCheck(StageActor *arg0) {
    if ((GetProgress() == 0x2DA) && !(GetFlag(0x11F) & 0xFF)) {
        SetFlag(0x11F, 1);
        arg0->message = MessageSwapLookup(arg0, (s32) &D_sc03_014_80191BEC);
    }
}

s32 PickByProgressFlagDayPeriod(s32 a) {
    if (GetFlag(0x18) & 0xFF) {
        return 0x73;
    }
    if (GetFlag(0xB9) & 0xFF) {
        return 0x71;
    }
    if (a >= 0x2C6) {
        return 0x50;
    }
    if (g_DayPeriod == 4) {
        return 0x3C;
    }
    return 0xA;
}

void ChestMain(StageActor *arg0) {
    D_sc03_014_801E3298[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc03_014_801E2F88) != 0) {
        if (!(GetFlag(D_sc03_014_801E2FF0[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc03_014_8018B898);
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
            D_sc03_014_801E31D4 = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc03_014_801E3138[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc03_014_801E31C0 = 0;
            SetFlag(D_sc03_014_801E3138[AF(temp_s0, u16, 0xC)], 1);
            D_sc03_014_801E31BC = 2;
        } else {
            D_sc03_014_801E31D4 = AF(temp_s0, s32, 0);
            var_v0 = D_sc03_014_801E30B4[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc03_014_801E31BC = 0;
            D_sc03_014_801E31C0 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc03_014_801E31E8);
    } else {
        var_a1 = &D_sc03_014_801E3254;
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
        if (GetFlag(D_sc03_014_801E2FF0[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc03_014_801E2FF0[AF(temp_s2, u16, 0xA)] == 0x54) {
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

void func_sc03_014_80189F14(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc03_014_80189F24(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc03_014_801E2FF0[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc03_014_801E2FF0[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc03_014_801E32C0[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_014_801E2FBC) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc03_014_801E3980);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc03_014_801E3760);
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
        SetScript((s32) arg0, (s32) &D_sc03_014_801E3770);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc03_014_801E3878);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc03_014_801E3980);
        } else {
            SetScript((s32) arg0, (s32) &D_sc03_014_801E3760);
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
    RotTransSV(&D_sc03_014_801E32B0[0], &a, &f);
    RotTransSV(&D_sc03_014_801E32B0[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

void SpawnBreakPieces(StageActor *arg0) {
    s32 i;

    for (i = 0; (s16)D_sc03_014_801E3990[i].x != 0; i++) {
        SpawnActorArg(0x10D, i, arg0);
    }
}

void BreakPieceInit(StageActor *arg0) {
    WMtx m;
    UV4 v;
    s32 o;
    ModelObj *t;
    s16 k;

    m = GsIDMATRIX;
    v = D_sc03_014_801E3990[arg0->param];
    t = AllocActorModel();
    o = t;
    arg0->model = t;
    if (t == 0) {
        RejectSpawn(arg0);
        return;
    }
    k = v.pad;
    InitModel(o, D_sc03_014_801E3A18[k]);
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
    D_sc03_014_801E3A24[arg0->state]();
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

void func_sc03_014_8018A680(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc03_014_801EADEC;
    var_v0 = 0xF;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 = (s16 *)((u8 *)var_v1 + 0xE);
    } while (var_v0 >= 0);
}

void func_sc03_014_8018A6A4(s32 arg0, s32 arg1, s32 arg2, u16 *arg3) {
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

    D_sc03_014_801EADE4 = AF(arg0, u16, 0);
    temp_v0 = AF(arg0, u16, 2);
    D_sc03_014_801EADE8 = (s16) arg1;
    D_sc03_014_801EADEA = (s16) arg2;
    D_sc03_014_801EADE6 = temp_v0;
    return (s32) temp_v0;
}

void RayFanSetCenter_1(s32 arg0) {
    u16 sp10[2];
    s32 sp18[2];
    s32 sp20;
    s32 sp24;

    PosToSVec(arg0, (s32) &sp18);
    SetRotMatrix((s32) &D_800AF648);
    SetTransMatrix((s32) &D_800AF648);
    RotTransPers((s32) &sp18, (s32) sp10, (s32) &sp20, (s32) &sp24);
    D_sc03_014_801EADE4 = sp10[0];
    D_sc03_014_801EADE6 = sp10[1];
}

void RayFanTurn(s32 arg0) {
    s16 *p = &D_sc03_014_801EADEA;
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

    e = (struct E8E8 *)(&D_sc03_014_801EADEC + arg0 * 14);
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
        if (*(u16 *)&((u8 *)&D_sc03_014_801EADEC)[off] == 0) {
            return i;
        }
    }
    return -1;
}

void RayFanEndRay(s32 arg0, s32 arg1) {
    void *temp_v1;

    if ((arg0 < 0x10) && (temp_v1 = (arg0 * 0xE) + &D_sc03_014_801EADEC, (AF(temp_v1, u16, 0) != 0))) {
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

    for (p = &D_sc03_014_801EADEC, i = 0; i < 0x10; i++, p += 14) {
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
    r = &D_sc03_014_801EADEC + i * 14;
    AF(p, u8, 4) = AF(r, u8, 6);
    AF(p, u8, 5) = AF(r, u8, 7);
    AF(p, u8, 6) = AF(r, u8, 8);
    AF(p, u8, 0xC) = AF(r, u8, 0xA);
    AF(p, u8, 0xD) = AF(r, u8, 0xB);
    AF(p, u8, 0xE) = AF(r, u8, 0xC);
    AF(p, u8, 0x14) = AF(r, u8, 0xA);
    AF(p, u8, 0x15) = AF(r, u8, 0xB);
    AF(p, u8, 0x16) = AF(r, u8, 0xC);
    cx = D_sc03_014_801EADE4;
    cy = D_sc03_014_801EADE6;
    RotMatrixZ(D_sc03_014_801EADEA, &m);
    s.x = s.y = s.z = D_sc03_014_801EADE8;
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

s32 StruckBurstClear(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc03_014_801EACE4;
    var_v0 = 0xF;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 = (s16 *)((u8 *)var_v1 + 0x10);
    } while (var_v0 >= 0);
    return var_v0;
}

s32 StruckBurstStartAt(s32 arg0) {
    s32 sp10;

    PosToSVec(arg0, (s32) &sp10);
    return StruckBurstStartScreen((s32) &sp10);
}

s32 StruckBurstStartScreen(s32 arg0) {
    s16 sxy[2];
    CV4 col;
    s32 p;
    s32 flag;

    col = D_sc03_014_801E94F8;
    SetRotMatrix((s32) &D_800AF648);
    SetTransMatrix((s32) &D_800AF648);
    RotTransPers(arg0, (s32) sxy, (s32) &p, (s32) &flag);
    return StruckBurstEmit((s32) sxy, (s32) &col, 0x10, 0x18);
}

s32 StruckBurstEmit(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 pad[4];
    s16 var_s1;
    s32 temp_v0;
    s32 var_s0;

    StruckBurstSetOrigin(arg0, arg1, (s32) (s16) arg2);
    var_s0 = 0;
    var_s1 = 0;
    do {
        StruckBurstInitSpark(var_s0, (s32) var_s1, arg3 & 0xFFFF);
        var_s0 += 1;
        temp_v0 = var_s0 < 0x10;
        var_s1 += 0x100;
    } while (temp_v0 != 0);
    return temp_v0;
}

void StruckBurstSetOrigin(u16 *p, u8 *c, s32 g) {
    if (p != 0) {
        D_sc03_014_801EACD8.a = p[0];
        D_sc03_014_801EACD8.b = p[1];
    } else {
        D_sc03_014_801EACD8.a = 0;
        D_sc03_014_801EACD8.b = 0;
    }
    D_sc03_014_801EACE0 = c[0];
    D_sc03_014_801EACE1 = c[1];
    D_sc03_014_801EACE2 = c[2];
    AF(&D_sc03_014_801EACD8, s32, 4) = g << 16;
}

void RayFanSetCenter_2(s32 arg0) {
    u16 sp10[2];
    s32 sp18[2];
    s32 sp20;
    s32 sp24;

    PosToSVec(arg0, (s32) &sp18);
    SetRotMatrix((s32) &D_800AF648);
    SetTransMatrix((s32) &D_800AF648);
    RotTransPers((s32) &sp18, (s32) sp10, (s32) &sp20, (s32) &sp24);
    D_sc03_014_801EACD8.a = sp10[0];
    D_sc03_014_801EACD8.b = sp10[1];
}

void func_sc03_014_8018AF84(s16 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_sc03_014_8018B0EC();
    if (temp_v0 >= 0) {
        StruckBurstInitSpark(temp_v0, (s32) arg0, arg1 & 0xFFFF);
    }
}

void StruckBurstInitSpark(s32 i, s32 ang, s32 spd) {
    u8 unused[0x10];
    Pt16 *p;
    s16 vx;
    s16 vz;
    u16 s;
    s32 m;
    s32 gg;

    p = &D_sc03_014_801EACD8.pts[i];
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
    gg = D_sc03_014_801EACD8.g;
    p->dy = gg << 6;
}

s32 func_sc03_014_8018B0EC(void) {
    s32 i;
    s32 off;

    for (i = 0, off = 0; i < 0x10; i++, off += 0x10) {
        if (*(u16 *)&((u8 *)&D_sc03_014_801EACE4)[off] == 0) {
            return i;
        }
    }
    return -1;
}

void StruckBurstUpdate(void) {
    Pt16 *p;
    s32 i;
    s16 g;
    s32 dx;
    s32 dz;

    g = D_sc03_014_801EACDE;
    p = (Pt16 *)&D_sc03_014_801EACE4;
    for (i = 0; i < 16; i++, p++) {
        if (p->active == 0) {
            continue;
        }
        if ((g > 0 && p->y >= 0x4001) || (g < 0 && p->y <= 0)) {
            p->active = 0;
            continue;
        }
        func_sc03_014_8018B23C(i);
        dx = (rcos(p->ang) * g) << 4;
        dz = (rsin(p->ang) * g) << 4;
        p->x += dx;
        p->z += dz;
        p->y += p->dy;
    }
}

void func_sc03_014_8018B23C(s32 i) {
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
    AF(p, u8, 4) = D_sc03_014_801EACE0;
    AF(p, u8, 5) = D_sc03_014_801EACE1;
    AF(p, u8, 6) = D_sc03_014_801EACE2;
    r = (Pt16 *)&D_sc03_014_801EACE4 + i;
    cx = AF(r, u16, 0xA) + D_sc03_014_801EACD8.a;
    cz = AF(r, u16, 0xE) + D_sc03_014_801EACD8.b;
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
