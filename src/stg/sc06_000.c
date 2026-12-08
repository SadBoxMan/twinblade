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
extern void (*D_sc06_000_8018BC74[])();
void HitTargetActionMain_1(Player *arg0);
extern void (*D_sc06_000_8018BC80[])();
void HitTargetActionMain_2(Player *arg0);
extern void (*D_sc06_000_8018BD40[])();
extern void ScrollGetRayFxDraw();
extern void (*D_sc06_000_8018BD80[])();
extern void (*D_sc06_000_8018BDA0[])();
extern void (*D_sc06_000_8018BDB0[])();
extern void (*D_sc06_000_8018BDBC[])();
extern void (*D_sc06_000_8018BF40[])();
void ScrollGetActionMain(Player *arg0);
extern void (*D_sc06_000_8018BF84[])();
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc06_000_8018BF6C;
extern void (*D_sc06_000_8018BF8C[])();
extern u8 D_sc06_000_8018BF78;
extern void (*D_sc06_000_8018BFC0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void PlaySe();
extern void WarpFxDrawRing();
extern void (*D_sc06_000_8018BFD4[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc06_000_8018BFE8[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void GetRidePlatformPos();
extern void (*D_sc06_000_8018C040[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc06_000_8018C048[])();
void StartRoomExitAction_1(void);
extern void func_800D1EBC();
extern void (*D_sc06_000_8018C054[])();
extern void (*D_sc06_000_8018C070[])();
extern u8 D_sc06_000_8018C060;
extern void StartPlayerActionScript();
extern u8 D_sc06_000_8018C09C;
extern u8 D_sc06_000_8018C0A0;
extern s32 RoomCameraUpdate();
extern void (*D_sc06_000_8018C100[])();
extern void (*D_sc06_000_8018C548[])();
extern s16 D_sc06_000_801AEAFE;
extern void RoomCameraPreset_1();
extern void RoomCameraInit_1();
extern void RoomCameraPreset_2();
extern void (*D_sc06_000_8018C66C[])();
extern void (*D_sc06_000_8018C734[])();
extern void (*D_sc06_000_8018C7FC[])();
extern void (*D_sc06_000_8018C94C[])();
extern void (*D_sc06_000_8018C964[])();
extern void (*D_sc06_000_8018CC08[])();
extern s32 StartHitTargetAction_1();
extern s32 StartHitTargetAction_2();
extern void HitTargetCheckBlendCamera_1();
extern void HitTargetCheckBlendCamera_2();
extern void HitTargetShapeSetStep_2();
extern void HitTargetShapeBrighten();
extern void (*D_sc06_000_8018CC70[])();
extern void (*D_sc06_000_8018CCA0[])();
extern void (*D_sc06_000_8018CD04[])();
extern void (*D_sc06_000_8018CE0C[])();
extern void (*D_sc06_000_8018CE14[])();
extern void (*D_sc06_000_8018CE1C[])();
extern void (*D_sc06_000_801AAA64[])();

extern void HidePlayerScene();
extern void SetPlayerFlag7E2();

extern s32 PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern void MoveProp();
extern void FreeProp();
extern void ColorPuffPropInit();
extern void ColorPuffPropDraw();
extern s32 SpawnProp55WithMotion();
extern s32 SpawnPropAt();

extern s32 HitTargetActionStep_1_1();
extern s32 StruckEventRequestLoad_3();
extern s32 HitTargetActionStep_2_1();
extern s32 StruckEventRequestLoad_2();
extern s32 TickObjTimer();
extern void SetObjTimer();
extern void ScrollGetActionWalk();
extern s16 D_80126B3C;
extern s32 GetMessageAnswer();
extern void CloseMessage();
extern void ScrollGetFxAdvance();
extern s8 g_WorkDrawHideMask;
extern u8 D_sc06_000_8018BE7C;
extern void SetPlayerMotion();
extern void ShowRoomMesh();
extern void EnableBgLayers();
void StartRoomExitAction_2(void);
extern void HitTargetCheckCamera_1();
extern void BlendCameraThen();
extern void HitTargetCheckCamera_2();
extern s32 SetState();
extern u8 D_sc06_000_8018C9BC;
extern s32 StruckEventStartBob();
extern s32 StruckEventEnterAwaitTouch();
extern void ResumeClockTint();
extern void (*D_sc06_000_8018CC58[])();
extern void HitTargetShapeFollow();
extern s32 IsEventDone();
extern s32 TickTimer();
extern void MoveObject();
extern s32 StruckEventEnterTrail();
extern void StruckEventBob();
extern void StruckBurstUpdate();
extern s32 StruckEventTestPlayerTouch();
extern void StruckEventDropOnPlayer();
extern s32 BgSpritesFree();
extern u8 D_sc06_000_801B2150;
extern s32 BgSpritesFreeSprites();
extern void FreeActor();
extern u8 D_sc06_000_801B1EFC;
extern u16 D_sc06_000_801B1EF4;
extern u16 D_sc06_000_801B1EF6;
extern s16 D_sc06_000_801B1EF8;
extern s16 D_sc06_000_801B1EFA;
extern s32 RayFanFindFree();
extern void RayFanSetRay();
extern void PosToSVec();
extern s32 StruckBurstStartScreen();
extern s32 StruckBurstFindFree();
extern void StruckBurstInitSpark();
extern s32 FlareChainClear();

extern s16 D_sc06_000_801B1DF4;

extern s32 StruckEventEnterEnd();
extern u8 D_sc06_000_8018BFF0;
extern void func_800D1724();

extern s32 D_80126CF0;
extern s32 D_8012750C;
extern s32 OpenMessage();

extern s8 g_WorkMapLive;
extern void PrevGameState();
extern s32 D_sc06_000_801AE6E8;
extern void RoomCameraInit_2();
extern void BumpSub2Copy();
extern s32 FindActorByKind();
extern void DespawnActor();
extern void NextPlayerActionHandler();
extern void SetPlayerMotionIndex();
extern void SpawnEffectOn();
extern u8 D_sc06_000_80191F00;
extern s32 FindEffectByKind();
extern void (*D_sc06_000_8018C0B4[])();
extern s32 RoomExitActionLoadSound();
extern s32 EaseAngleStep();
extern s32 DimStageMesh();
extern u8 D_sc06_000_8018C0D8;
extern s32 WalkToPoint();
extern u8 D_800AE6BD;
extern s32 BrightenStageMesh();
extern u8 g_Camera;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDistTarget;
extern s16 g_CameraAngleTarget;
extern s16 D_8012696A;
extern s16 D_8012696C;
extern s16 g_CameraOfsTarget;
extern s16 D_80126978;
extern s16 D_8012697A;
extern s32 SetCameraUpdate();
extern s16 D_800B9AB8;
extern s16 D_800B9ABA;
extern u8 D_sc06_000_801A158C;
extern u8 D_sc06_000_801AEB00;
extern void RelocateMeshBlock();
extern s32 InitMeshCoord();
extern u8 D_sc06_000_801A3A0C;
extern u8 D_sc06_000_801AEB58;
extern u8 D_800AF420;
extern s32 RequestLoad();
extern u8 D_800AF428;
extern u8 D_800AF430;
extern void HubArmsResetParts();
extern s32 RequestSurfaceLower();
extern s32 SpawnActorArg();
extern s32 SpawnActor();
extern void (*D_sc06_000_8018C69C[])();
extern void CarryPlayerScaled();
extern s32 D_sc06_000_801AECB0;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitNullModel();
extern s32 SpawnArms();
extern s32 SpawnSinkSteps();
extern void NextState();
extern u8 D_sc06_000_8018C558;
extern void StartEvent();
extern s32 DrainHubEnterEventAWait();
extern void EndEvent();
s32 DrainHubEnterTargetWait(DrainHubActor *arg0);
extern s32 HubArmsShowFlag();
extern s32 HubArmsClearStandable();
extern s32 D_sc06_000_8018C72C[];
extern s32 CarouselMeshInitA();
extern s32 CarouselMeshInitB();
extern void SpawnPlatformChain();
extern u8 D_sc06_000_8018C804;
extern u8 D_sc06_000_8018C8C4;
extern void InitModelKind3();
s32 GetSurfaceLevel(void);
extern u8 D_sc06_000_801AECB8;
extern void StepSpriteAnim();
extern void StruckEventPlaceSprite();
extern s32 StruckEventEnterDescend();
extern s16 D_sc06_000_801B20D8;
extern u8 D_sc06_000_8018CCCC;
extern s32 AllocActorSprite();
extern void InitSpriteKindA();
extern u8 D_sc06_000_8018CD0C;
extern u8 D_sc06_000_8018CDCC;
extern void SetShapeCircle();
extern void BgSpritesBuild();
extern u8 D_sc06_000_801AA1C8;
extern void InitModelKind5();

s32 StartHitTargetAction_1()
{
    return SetActionHandler((s32) HitTargetActionMain_1);
}

void HitTargetActionMain_1(Player *arg0) {
    D_sc06_000_8018BC74[arg0->phase]();
}

void HitTargetActionStep_1_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    HitTargetActionStep_1_1(arg0);
}

s32 HitTargetActionStep_1_1(Player *arg0) {
    s32 var_v0;

    var_v0 = StruckEventRequestLoad_3();
    if (var_v0 != 0) {
        NextPhase(arg0);
        var_v0 = ClearActionHandler(arg0);
    }
    return var_v0;
}

void HitTargetActionIdle_1(void) {
}

s32 StartHitTargetAction_2()
{
    return SetActionHandler((s32) HitTargetActionMain_2);
}

void HitTargetActionMain_2(Player *arg0) {
    D_sc06_000_8018BC80[arg0->phase]();
}

void HitTargetActionStep_2_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    HitTargetActionStep_2_1(arg0);
}

s32 HitTargetActionStep_2_1(Player *arg0) {
    s32 var_v0;

    var_v0 = StruckEventRequestLoad_2();
    if (var_v0 != 0) {
        NextPhase(arg0);
        var_v0 = ClearActionHandler(arg0);
    }
    return var_v0;
}

void HitTargetActionIdle_2(void) {
}

void SpawnEffect_2B(u8 *arg0, s32 arg1, s32 arg2) {
    SpawnEffect(0x2B, (s32) arg0, (s32) AF(arg0, s16, 6), (s32) AF(arg0, s16, 0xA), /* extra? */ (s32) AF(arg0, s16, 0xE), /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetRayFxMain(Effect *arg0) {
    D_sc06_000_8018BD40[arg0->state]();
}

extern s32 SpawnPropFrom();
extern u8 D_sc06_000_801AED08;
extern void StreakRingFade();
extern void StreakRingSpawnSpark();
extern void StreakRingReset();
extern void StreakRingSpawnEndProp();
extern void StreakRingDraw();

extern s32 SnapCamera();
extern u16 g_PlayerX;
extern u16 D_80126B66;
extern void FreeShadow();
extern void StopMotion();

extern u8 D_sc06_000_8018C5A0;
s32 DrainHubEnterEventBWait(DrainHubActor *arg0);

extern void StruckBurstSetOrigin();

extern u8 D_sc06_000_8018C954;
extern u8 D_sc06_000_801AAF60;
extern s32 GetFlag();
extern s32 InitModel();

extern s32 D_sc06_000_8018BD2C[];
extern u8 D_sc06_000_801B0F8C[];

extern u8 D_sc06_000_8018BDD8;
extern void HideRoomMesh();
extern void DisableBgLayers();

extern u8 D_sc06_000_801AE668[];
extern u8 D_sc06_000_801AE669;
extern u8 D_sc06_000_801AE66A;
extern s8 D_sc06_000_801AE66C;
extern s8 D_sc06_000_801AE66D;
extern s8 D_sc06_000_801AE66E;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind4();


extern s32 D_sc06_000_801AEB1C;
extern u8 D_sc06_000_801AEB52;
extern u8 D_sc06_000_801B20E0;
extern s32 DrawStageMesh();
extern s32 D_sc06_000_801AEB74;
extern u8 D_sc06_000_801AEBAA;
extern u8 D_sc06_000_8018CAA8;
extern s32 HitTargetShapeSetStep_4();
extern s32 HitTargetShapeSetStep_5();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern s32 g_WorkWsm[];
extern u16 g_WorkFrame[];
extern u32 g_WorldOtTable[2][0x1000];
extern u8 *g_PrimNext;

typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s32 x, y, z, pad; } V4;
extern s8 D_sc06_000_8018BF94[];
extern u16 g_WorkStageTick;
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
extern s32 StageCos();
extern s32 StageSin();
extern PtSys D_sc06_000_801B1DE8;
extern s16 D_sc06_000_801B1DEE;
extern void StruckBurstDrawSpark();

extern OtRef g_WorldOtOrg[];
extern Ot14 g_WorldOt[];
extern s32 AddDrawModeAbr();
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern u8 D_sc06_000_801B1DF0;
extern u8 D_sc06_000_801B1DF1;
extern u8 D_sc06_000_801B1DF2;

extern s32 D_sc06_000_801AE6E0;



typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern SV D_sc06_000_8018BD54[];
extern void ScrollGetRayFxDrawSegment();
extern SV4 D_sc06_000_801AE6A8[4];
extern CV4 D_sc06_000_801AE6C8;
extern CV4 D_sc06_000_801AE6CC;
extern CV4 D_sc06_000_801AE6D0;
extern CV4 D_sc06_000_801AE6D4;
extern s32 D_sc06_000_801AE6D8;
extern void SetIdentityRot();
extern void DrawPrimG4Screen();
extern CV4 D_sc06_000_8018BC8C[];
extern u8 D_sc06_000_8018BD74;
extern u8 D_sc06_000_8018BD98;
extern s32 D_sc06_000_8018BCDC[];
extern void ObjLocalToWorld16();
extern s32 GetCameraPitch();
extern s32 GetCameraHeading();
extern void ProjectPointOtz();
extern void SVecToPos();
extern void InitSpriteKind1();
extern u16 g_Effects;
extern u16 D_sc06_000_8018BCF0[][2];
extern CV4 D_sc06_000_801AE628;
extern u8 D_sc06_000_801AE62C;
extern u8 D_sc06_000_801AE62D;
extern u8 D_sc06_000_801AE62E;
extern CV4 D_sc06_000_8018BCA0[];
extern s32 D_sc06_000_8018BD18[];
extern void ScrollGetBeamFxDraw();
extern s16 D_sc06_000_801AE6AC;
extern CV4 D_sc06_000_8018BCB4[];
extern CV4 D_sc06_000_8018BCC8[];
extern s32 StopWithGravity();
extern UV4 D_sc06_000_801AA9D0[];
extern s32 D_sc06_000_801AAA58[];

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;


extern void QueueImage();
extern void CopyTexFrame();
extern u16 D_sc06_000_8018C118[16][16];
extern u16 D_sc06_000_8018C318[16][16];
extern u16 D_sc06_000_801AE6FC[16][16];
extern u16 D_sc06_000_801AE8FC[16][16];
extern u32 D_sc06_000_801AE6F0;
extern s32 D_sc06_000_801AE6F4;
extern s32 D_sc06_000_801AE6F8;
extern s32 D_sc06_000_801B20C4;
extern u8 D_sc06_000_8018C518;
extern u8 D_sc06_000_801A9528;

extern void CarryPlayerExact();
extern void UpdateModelZYX();
extern u16 D_sc06_000_8018C644[][8];
extern void HubArmSpawnPuff();
extern u8 D_sc06_000_801AB54C;
extern u8 D_sc06_000_8018C970;
extern void InitSpriteKind2();
extern u8 D_sc06_000_8018C97C;
extern void StartSpriteAnim();
extern u8 D_sc06_000_8018C9CC;
extern u8 D_sc06_000_8018C9AC;
extern void ForceTintRow5();
extern s32 RequestBgmPack();
extern s32 D_sc06_000_801AECC0;
extern void StruckEventBreakOpen();

typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
extern s32 EaseValue(); extern s32 EaseAngle(); extern void StageRotMatrix(); extern void ApplyMatrixSV();
typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[4]; } W16;
typedef struct { s32 w[0x95]; } B254;
extern s32 AllocSpriteInRange();
extern s32 D_sc06_000_801B2164[];

extern s16 D_sc06_000_801B2152;
extern void BgSpritesPlace();
extern u16 g_WorkScreenWidth;
extern u16 g_WorkScreenHeight;

extern s32 D_sc06_000_8018C614[];
extern u8 D_sc06_000_8018C63C;
extern u8 D_sc06_000_8018C65C;
extern u8 D_sc06_000_801A7DB0;
extern SV8 D_sc06_000_8018C674[];
extern u8 D_sc06_000_8018C68C;
extern SV8 D_sc06_000_8018C7BC[];
extern u8 D_sc06_000_8018C9DC;
extern s32 SpawnShadow();
extern void SpawnBreakPieces();
extern void HitTargetShapeSetStep_3();
extern u8 D_sc06_000_8018CC30[];
extern u8 D_sc06_000_8018CB50;

extern s32 GetPlayerByte1C7();
extern void SetIdentityRotAlt();
extern void RotateMatrixBy();
extern void DrawPrimG3Mtx();

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern s32 D_sc06_000_8018BD04[];
extern s32 EaseValueFrac();
extern void PlaySePositional();
extern u8 D_80126B30;
extern s32 D_8011F9C8;
extern s16 D_80126B3A;
extern void *g_ActiveCamera;
extern void SetFlag();
extern void SetProgress();
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { s32 a; s32 b; } P8;
typedef struct { s16 v; } S16R;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
s32 StruckEventSegmentHitsPlayer(StruckEventActor *arg0, s32 arg1, s32 arg2);
extern s32 PathHitsModel();
extern void *g_PlayerModel;
extern s32 g_PlayerHitData;
extern void CopyPropPos();
extern void PushAlongView16();
extern s8 D_sc06_000_801AECC4;
extern CV4 D_sc06_000_801AD2DC;
extern CV4 D_sc06_000_801AECC8;
extern void InitSpriteKind6();
extern s16 D_sc06_000_801AA1D0[];
extern CV4 D_sc06_000_801AD2E0;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;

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
            t = D_sc06_000_8018BD54[j];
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
    d = D_sc06_000_801AE6A8;
    if (arg0->vel[0].h.i == 0) {
        D_sc06_000_801AE6D8 = 0x50000000;
        D_sc06_000_801AE6C8 = D_sc06_000_8018BC8C[arg0->arg0];
        D_sc06_000_801AE6CC = D_sc06_000_8018BC8C[arg0->arg0];
        D_sc06_000_801AE6D0.r = 0;
        D_sc06_000_801AE6D0.g = 0;
        D_sc06_000_801AE6D0.b = 0;
        D_sc06_000_801AE6D4.r = 0;
        D_sc06_000_801AE6D4.g = 0;
        D_sc06_000_801AE6D4.b = 0;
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
    D_sc06_000_8018BD80[arg0->state]();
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
        ApplyMatrixSV(&m, (s32) &D_sc06_000_8018BD98, &v);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + v.vx);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + v.vy);
        arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + v.vz);
        PosToSVec((s32) temp_s1, &v);
        ProjectPointOtz(&v, &v);
        SVecToPos(&v, (s32) temp_s1);
        InitSpriteKind1(temp_v0, (s32) &D_sc06_000_8018BD74, 0x280, 0x100);
        AF(temp_v0, u8, 0x27) = 0x80;
        temp_v0->flags = (u16)arg0->pos[2].h.i;
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        arg0->vel[0].w = 0;
        SpawnEffect_2D((s32) arg0, arg0->arg0, 0x8F);
        PlaySe((u16) D_sc06_000_8018BCDC[arg0->arg0]);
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
    PlaySe(D_sc06_000_8018BCF0[arg0->arg0][0]);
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
        PlaySe((u16) D_sc06_000_8018BD04[arg0->arg0]);
        FreeEffect((s32) arg0);
    }
    arg0->timer = arg0->timer + 1;
}

s32 SpawnEffect_2D(Effect *arg0, s32 arg1, s32 arg2) {
    return SpawnEffect(0x2D, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetFlashFxMain(Effect *arg0) {
    D_sc06_000_8018BDA0[arg0->state]();
}

void ScrollGetFlashFxInit(Effect *arg0) {
    u8 unused[0x28];
    ModelObj *o;
    s32 v;

    o = AllocSprite16To3E();
    arg0->model = o;
    if (o != 0) {
        InitSpriteKind4(o, &D_sc06_000_801AE628);
        o->unk04 |= 0x50000000;
        SetShapeCircle(&D_sc06_000_801AE628, 0x50);
        arg0->vel[0].w = 0;
        if ((s32)arg0->arg1 & 0x80) {
            *(s32 *) &D_sc06_000_801AE628 = 0xFFFFFF;
            o->scale.vy = 0x80;
            o->scale.vx = 0x80;
            arg0->vel[1].w = 0x80;
        } else {
            D_sc06_000_801AE628 = D_sc06_000_8018BCA0[arg0->arg0];
            arg0->vel[1].w = 0x20;
        }
        D_sc06_000_801AE62C = 0;
        D_sc06_000_801AE62D = 0;
        D_sc06_000_801AE62E = 0;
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
    AF(&D_sc06_000_801AE628, u8, 0) = EaseValueFrac((s32) AF(&D_sc06_000_801AE628, u8, 0), 0, 0xA, 1);
    AF(&D_sc06_000_801AE628, u8, 1) = EaseValueFrac((s32) AF(&D_sc06_000_801AE628, u8, 1), 0, 0xA, 1);
    AF(&D_sc06_000_801AE628, u8, 2) = EaseValueFrac((s32) AF(&D_sc06_000_801AE628, u8, 2), 0, 0xA, 1);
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
    D_sc06_000_8018BDB0[arg0->state]();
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
            PlaySe((u16) D_sc06_000_8018BD18[arg0->arg0]);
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

    D_sc06_000_801AE6D8 = 0x50000000;
    D_sc06_000_801AE6C8 = D_sc06_000_8018BCB4[arg0->arg0];
    D_sc06_000_801AE6CC = D_sc06_000_8018BCC8[arg0->arg0];
    D_sc06_000_801AE6D0 = D_sc06_000_8018BCB4[arg0->arg0];
    D_sc06_000_801AE6D4 = D_sc06_000_8018BCC8[arg0->arg0];
    SetIdentityRot(&m);
    RotMatrixZ((s16) ang, &m);
    m.t[0] = arg0->pos[0].h.i;
    m.t[1] = arg0->pos[1].h.i;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    q = D_sc06_000_801AE6A8;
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
    D_sc06_000_801AE6AC = arg0->pos[2].h.i;
    DrawPrimG4Screen(q);
    a->vx += 4;
    gte_ldv0(a);
    gte_rtv0tr();
    gte_stsv(q + 2);
    b->vx += 4;
    gte_ldv0(b);
    gte_rtv0tr();
    gte_stsv(q + 3);
    D_sc06_000_801AE6AC = arg0->pos[2].h.i;
    DrawPrimG4Screen(q);
}

s32 SpawnEffect_2F(Effect *arg0, s32 arg1, s32 arg2) {
    return SpawnEffect(0x2F, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ arg1, /* extra? */ arg2);
}

void ScrollGetWhiteOutFxMain(Effect *arg0) {
    D_sc06_000_8018BDBC[arg0->state]();
}

void ScrollGetWhiteOutFxInit(Effect *arg0) {
    s32 pad[10];
    ModelObj *temp_v0;

    temp_v0 = AllocSprite16To3E();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitSpriteKind4(temp_v0, D_sc06_000_801AE668);
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        SetShapeCircle(D_sc06_000_801AE668, 0x100);
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        arg0->vel[0].w = 0x80;
        temp_v0->flags = 0x10;
        D_sc06_000_801AE668[0] = 0xFF;
        D_sc06_000_801AE669 = 0xFF;
        D_sc06_000_801AE66A = 0xFF;
        D_sc06_000_801AE66C = 0;
        D_sc06_000_801AE66D = 0;
        D_sc06_000_801AE66E = 0;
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
        PlaySe((*(u16 *)&D_sc06_000_8018BD2C[arg0->arg0]));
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
        (*(u8 *)&D_sc06_000_801AE66C) = 0xFF;
        (*(u8 *)&D_sc06_000_801AE66D) = 0xFF;
        (*(u8 *)&D_sc06_000_801AE66E) = 0xFF;
        temp_a1->scale.vy = 0x1000U;
        temp_a1->scale.vx = 0x1000;
        arg0->state = (u16) (AF(arg0, u16, 2) + 1);
    }
}

void ScrollGetWhiteOutFxStep_4(Effect *arg0) {
    typedef struct { u8 r, g, b, cd; } Col;
    Col *c = (Col *)D_sc06_000_801AE668;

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
    PlaySePositional(4, D_sc06_000_8018BCF0[arg0][0]);
}

void StartItemGet(s16 arg0, B8 *arg1, s32 arg2) {
    *(B8 *)&D_80126B30 = *arg1;
    D_80126B3A = arg0;
    D_8012750C = arg2;
    SetActionHandler((s32) ScrollGetActionMain);
    D_8011F9C8 = 0;
}

void ScrollGetActionMain(Player *arg0) {
    D_sc06_000_8018BF40[arg0->phase]();
}

void ScrollGetActionStep_0(Player *arg0) {
    BeginScene(arg0);
    NextPhase(arg0);
    ScrollGetActionWalk(arg0);
}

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

void ScrollGetActionStep_4(Player *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->actionTimer - 1;
    arg0->actionTimer = temp_v0;
    if (temp_v0 == -1) {
        EndScene((s32) arg0, arg1);
        SetPlayerMotion((s32) arg0, (s32) &D_sc06_000_8018BDD8);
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
        SetPlayerMotion((s32) arg0, (s32) &D_sc06_000_8018BE7C);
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

void WaterSplashFxMain(Effect *arg0) {
    D_sc06_000_8018BF84[arg0->state]();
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
    o = func_800D222C(a, &D_sc06_000_8018BF6C, 0xFD);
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
    D_sc06_000_8018BF8C[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc06_000_8018BF78, 0x18);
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

extern SV8 D_sc06_000_8018C0E0;
extern SV8 D_801274E8;
extern s32 ratan2();
void EaseCameraAroundPointYaw(Camera *o, Vec3s *b, s32 ry);
s32 RoomCameraSetBackdropScroll_1(Camera *arg0, s32 arg1, s32 arg2);

extern SV8 D_sc06_000_8018C0E8;


extern s32 ReadGeomScreen();
extern void GsGetLs();
extern void GsSetLsMatrix();

void DrawRoomMeshI(u8 *obj) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    SV8 v[3];
    SV8 v3;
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
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl, zh, zl;
    s32 type;
    s32 k;
    u8 *d;
    u8 *a;
    u8 *b;
    u8 *d3;
    s32 z;
    u32 *t;

    if (AF(obj, s32, 0) != 0) return;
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
        xl = c->x;
        xh = c->x >> 16;
        yl = c->y;
        yh = c->y >> 16;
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
            v[0] = *(SV8 *)a;
            v[1] = *(SV8 *)b;
            d3 = verts + (w & 0xFFFF);
            w >>= 16;
            v[2] = *(SV8 *)d3;
            gte_ldv3c(&v[0]);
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
                if (type == 7) g.z = m + 0x50;
                z = g.z;
                k = z - 0x190;
                if (k < 0) k = 0;
                k = (k >> 8) << 22;
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0];
                AF(pk, u32, 0xC) = t[1] + k;
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v3 = *(SV8 *)d;
                gte_ldv0(&v3);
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
                if (type == 3) g.z = zb + 0x50;
                z = g.z;
                k = z - 0x190;
                if (k < 0) k = 0;
                k = (k >> 8) << 22;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0];
                AF(pk, u32, 0xC) = t[1] + k;
                AF(pk, u32, 0x14) = t[2];
                tw = t[3];
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((z >> 2) << 2) + (u32)ot);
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

s32 DimStageMesh(void) {
    D_sc06_000_801AE6E0 -= 4;
    if (D_sc06_000_801AE6E0 < 0) {
        D_sc06_000_801AE6E0 = 0;
        return 1;
    }
    return 0;
}

s32 BrightenStageMesh(void) {
    D_sc06_000_801AE6E0 += 4;
    if (D_sc06_000_801AE6E0 >= 0x80) {
        D_sc06_000_801AE6E0 = 0x80;
        return 1;
    }
    return 0;
}

s32 InitMeshCoord(s32 arg0) {
    s32 sp10[7];

    GsInitCoordinate2(0, arg0);
    GsGetLw(arg0, (s32) sp10);
    AF(arg0, s32, 0x18) = 0;
    AF(arg0, s32, 0x1C) = 0;
    AF(arg0, s32, 0x20) = 0;
    AF(arg0, s16, 0x50) = 0;
    AF(arg0, s16, 0x52) = 0;
    AF(arg0, s16, 0x54) = 0;
    D_sc06_000_801AE6E0 = 0x80;
}

s32 DrawStageMesh(s32 obj, s32 hdr, s32 coord) {
    s32 tmp[4];
    SV8 box[8];
    SV8 scr[8];
    SV8 v[3];
    SV8 v3;
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    u32 c1, c2;
    s32 i;
    s32 n;
    u8 *pk;
    u32 *ot;
    u8 *verts;
    ChunkDCM *c;
    u32 *poly;
    u32 nf;
    u32 j;
    u32 w;
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl, zh, zl;
    s32 type;
    s32 k;
    u8 *d;
    u8 *a;
    u8 *b;
    u8 *d3;
    u32 t;
    s32 al;
    u32 al2;

    if (AF(obj, s32, 0) != 0) return;
    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(coord, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[g_WorkFrame[0]];
    al = D_sc06_000_801AE6E0;
    c1 = (al << 16) | (al << 8) | al;
    al2 = al * 2;
    if (al2 >= 0x100) al2 = 0xFF;
    c2 = (al2 << 16) | (al2 << 8) | al2;
    c = (ChunkDCM *)(hdr + 0x14);
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    for (i = 0; i < n; i++, c++) {
        xl = c->x;
        xh = c->x >> 16;
        yl = c->y;
        yh = c->y >> 16;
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
            v[0] = *(SV8 *)a;
            v[1] = *(SV8 *)b;
            d3 = verts + (w & 0xFFFF);
            w >>= 16;
            v[2] = *(SV8 *)d3;
            gte_ldv3c(&v[0]);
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
                k = m - 0x190;
                if (k < 0) k = 0;
                k = (k >> 8) << 22;
                t = poly[0];
                AF(pk, u32, 4) = AF(t, u32, 0);
                AF(pk, u32, 0xC) = AF(t, u32, 4) + k;
                AF(pk, u32, 0x14) = AF(t, u32, 8);
                AF(pk, u16, 0x1C) = AF(t, u32, 0xC);
                otp = (u32 *)(((m >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            case 2:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v3 = *(SV8 *)d;
                gte_ldv0(&v3);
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
                k = zb - 0x190;
                if (k < 0) k = 0;
                k = (k >> 8) << 22;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                t = poly[0];
                AF(pk, u32, 4) = AF(t, u32, 0);
                AF(pk, u32, 0xC) = AF(t, u32, 4) + k;
                AF(pk, u32, 0x14) = AF(t, u32, 8);
                tw = AF(t, u32, 0xC);
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((zb >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x9000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            case 3:
            { u32 *otp; u32 *otp2; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v3 = *(SV8 *)d;
                gte_ldv0(&v3);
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
                gte_stsxy(&tmp[3]);
                p3 = AF(tmp, s16, 0xC);
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = AF(tmp, s16, 0xE);
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -110 || yl > 110) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                if (zb < za) zb = za;
                g.z = zb;
                k = zb - 0x190;
                if (k < 0) k = 0;
                k = (k >> 8) << 22;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                AF(pk, s32, 0x20) = tmp[3];
                t = poly[0];
                AF(pk, u32, 4) = c1 | 0x2E000000;
                AF(pk, u32, 0xC) = AF(t, u32, 4) + k;
                AF(pk, u32, 0x14) = AF(t, u32, 8);
                tw = AF(t, u32, 0xC);
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((zb >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x9000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                AF(pk, u8, 3) = 6;
                AF(pk, u32, 8) = c2 | 0x2A000000;
                AF(pk, s32, 0xC) = tmp[0];
                t = 0xE1000040;
                AF(pk, u32, 4) = t;
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x14) = tmp[2];
                AF(pk, s32, 0x18) = tmp[3];
                otp2 = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp2 & 0xFFFFFF) | 0x6000000;
                *otp2 = (*otp2 & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x1C;
                break;
            }
            }
        }
    }
    g_PrimNext = pk;
}

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(u8 *arg0) {
    D_sc06_000_8018BFC0[AF(arg0, u16, 2)]();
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
    t = D_sc06_000_8018BF94;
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
    t = D_sc06_000_8018BF94;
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
        t = D_sc06_000_8018BF94;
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
    D_sc06_000_8018BFD4[arg0->state]();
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
    D_sc06_000_8018BFE8[arg0->state]();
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

extern void (*D_8011DB28)();
extern void SetSkipSe();
extern void CurePlayerPoison();
extern s32 D_80078EA4;
extern u8 g_LuminaSelection;
extern void SetClock();
extern void PlacePlayerHook(s32 arg0);
void RoomStart(void) {
    SetSkipSe(0x42E);
    CurePlayerPoison();
    D_80078EA4 = 0xA00000;
    g_LuminaSelection &= 0x7F;
    SetClock(0x1A40000);
    D_8011DB28 = PlacePlayerHook;
    SetProgress(0x4BA);
}

void PlacePlayerHook(s32 arg0) {
    GetRidePlatformPos(arg0);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc06_000_8018C040[arg0->unk15]();
}

s32 RoomEntryStep_0(SceneTask *arg0) {
    StartRoomEntryAction();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc06_000_8018C048[arg0->unk15]();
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
    D_sc06_000_8018C054[arg0->unk15]();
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
    PrevGameState();
    AF(arg0, s32, 8) = (s32) (arg0->flags & 0x7F000000);
    g_WorkMapLive = 1;
    return 0;
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc06_000_8018C070[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_0(u8 *arg0) {
    D_sc06_000_801AE6E8 = 0;
    RoomCameraInit_2();
    AF(arg0, s32, 0x204) = 0;
    BumpSub2Copy((s32) arg0);
}

void RoomEntryActionStep_1(u8 *o) {
    s16 d;
    d = D_801274E8.y - (AF(o, u16, 0xA) - 0x300);
    AF(o, s32, 0x204) += 0x4000;
    if (AF(o, s32, 0x204) > 0x600000) {
        AF(o, s32, 0x204) = 0x600000;
    }
    D_801274E8.y -= AF(o, s16, 0x206);
    if (d < 0x200) {
        BumpSub2Copy(o);
    }
}

void RoomEntryActionStep_2(u8 *o) {
    s16 d;
    s32 lim;
    d = D_801274E8.y - (AF(o, u16, 0xA) - 0x300);
    AF(o, s32, 0x204) += -0x1C000;
    lim = 0x10000;
    if (AF(o, s32, 0x204) < lim) {
        AF(o, s32, 0x204) = lim;
    }
    D_801274E8.y -= AF(o, s16, 0x206);
    if (d < 0) {
        AF(o, s32, 0x200) = 0x1E;
        BumpSub2Copy(o);
    }
}

void RoomEntryActionStep_3(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x200) - 1;
    AF(arg0, s32, 0x200) = temp_v0;
    if (temp_v0 == -1) {
        BumpSub2Copy((s32) arg0, arg1, arg2, arg3);
    }
}

void EventIntroClearActors(s32 arg0) {
    StageActor *temp_v0;
    StageActor *temp_v0_2;
    StageActor *temp_v0_3;
    StageActor *temp_v0_4;
    StageActor *temp_v0_5;

    temp_v0 = FindActorByKind(0x2E6);
    if (temp_v0 != 0) {
        DespawnActor(temp_v0);
    }
    temp_v0_2 = FindActorByKind(0x2F6);
    if (temp_v0_2 != 0) {
        DespawnActor(temp_v0_2);
    }
    temp_v0_3 = FindActorByKind(0x2F5);
    if (temp_v0_3 != 0) {
        DespawnActor(temp_v0_3);
    }
    temp_v0_4 = FindActorByKind(0x310);
    if (temp_v0_4 != 0) {
        DespawnActor(temp_v0_4);
    }
    temp_v0_5 = FindActorByKind(0x2F2);
    if (temp_v0_5 != 0) {
        DespawnActor(temp_v0_5);
    }
    BgSpritesFree();
    RoomCameraInit_1();
    NextPlayerActionHandler(arg0);
}

extern void (*D_sc06_000_8018C084[])();
extern s16 D_801152A0;
extern s32 GetHeadingFromCamera();
extern void PlaceObjAt();
void RideHoldActionMain(u8 *o) {
    SV8 v;

    D_sc06_000_8018C084[AF(o, u8, 0x216)]();
    D_801152A0 = GetHeadingFromCamera(o);
    GetRidePlatformPos(&v);
    v.y = -0x3AE;
    PlaceObjAt(o, &v);
}

void RideHoldActionStep_0(s32 arg0) {
    HidePlayerScene(arg0);
    SetPlayerFlag7E2(arg0);
    BumpSub2Copy(arg0);
}

void RideHoldActionStep_1(Player *arg0) {
    SetPlayerMotionIndex(arg0, 4);
    EndScene(arg0);
    BumpSub2Copy(arg0);
}

void RideHoldActionStep_2(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    BumpSub2Copy(arg0, arg1, arg2, arg3);
}

void RideHoldActionStep_3(s32 arg0) {
    SpawnEffectOn(0x1A, arg0, 0x0A030A04, 0);
    BumpSub2Copy(arg0);
}

void EventIntroOpenMsg(s32 arg0) {
    if (FindEffectByKind(arg0, 0x1A) == 0) {
        AF(arg0, s32, 0x198) = OpenMessage((s32) &D_sc06_000_80191F00);
        BumpSub2Copy(arg0);
    }
}

void RideHoldActionWaitMessage(u8 *arg0) {
    if (GetMessageAnswer(AF(arg0, s32, 0x198)) != 0) {
        CloseMessage(AF(arg0, s32, 0x198));
        AF(arg0, s32, 0x198) = 0;
        NextPlayerActionHandler((s32) arg0);
    }
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc06_000_8018C060, 0x01000000);
}

void StartRoomExitAction_1(void) {
    StartPlayerActionScript((s32) &D_sc06_000_8018C09C, 0x01000000);
}

void RoomExitActionMain(u8 *arg0) {
    D_sc06_000_8018C0B4[AF(arg0, u8, 0x216)]();
    if ((D_sc06_000_801AE6E8 == 0) && (RoomExitActionLoadSound() != 0)) {
        D_sc06_000_801AE6E8 += 1;
    }
}

void RoomExitActionStep_0(s32 arg0, s32 arg1) {
    EndScene(arg0, arg1);
    HidePlayerScene(arg0);
    SetPlayerFlag7E2(arg0);
    BumpSub2Copy(arg0);
}

extern s32 ApproachStep();
extern s16 D_sc06_000_8018C0D0;
extern s16 D_sc06_000_8018C0D2;
extern s16 D_sc06_000_8018C0D4;
void RoomExitActionStep_1(u8 *o) {
    s32 a;
    s16 s;
    a = ApproachStep(AF(o, s16, 6), D_sc06_000_8018C0D0, 10);
    AF(o, s16, 6) += a;
    s = a;
    a = ApproachStep(AF(o, s16, 0xA), D_sc06_000_8018C0D2, 10);
    AF(o, s16, 0xA) += a;
    s |= a;
    a = ApproachStep(AF(o, s16, 0xE), D_sc06_000_8018C0D4, 10);
    AF(o, s16, 0xE) += a;
    s |= a;
    if (s == 0) {
        BeginScene(o);
        ShowPlayerScene(o);
        ClearPlayerFlag7E2(o);
        BumpSub2Copy(o);
    }
}

void RoomExitActionStep_2(u8 *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v0 = EaseAngleStep((s32) AF(AF(arg0, void *, 0x20), s16, 0x12), 0x800, 4);
    if ((temp_v0 << 0x10) == 0) {
        BumpSub2Copy((s32) arg0);
    }
    temp_v1 = AF(arg0, void *, 0x20);
    AF(temp_v1, s16, 0x12) = (s16) (((u16) AF(temp_v1, s16, 0x12) + temp_v0) & 0xFFF);
}

void RoomExitActionStep_3(s32 arg0, s32 arg1, s32 arg2) {
    if (D_sc06_000_801AE6E8 != 0) {
        PlaySoundId(0x92A, 0, arg2);
        BumpSub2Copy(arg0);
    }
}

void RoomExitActionStep_4(s32 arg0) {
    if (DimStageMesh() != 0) {
        BumpSub2Copy(arg0);
    }
}

void RoomExitActionStep_5(u8 *arg0) {
    if ((AF(arg0, s16, 0xA) >= -0x5FF) || (WalkToPoint((s32) arg0, (s32) &D_sc06_000_8018C0D8) != 0)) {
        PlaySoundId(0x92A, 0);
        BumpSub2Copy((s32) arg0);
    }
}

void RoomExitActionStep_6(s32 arg0) {
    if (BrightenStageMesh() != 0) {
        D_800AE6BD += 1;
        NextPlayerActionHandler(arg0);
    }
}

void StartRoomExitAction_2(void) {
    StartPlayerActionScript((s32) &D_sc06_000_8018C0A0, 0x01000000);
}

void RoomCameraInit_1()
{
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

extern u16 D_80126942;
extern void RoomCameraInitEmpty();
void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x898;
    g_CameraAngleTarget = -0x155;
    D_8012696A = 0x200;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    D_801274E8.z = 0;
    D_801274E8.x = 0;
    D_801274E8.y = D_80126942 + 0xC00;
    SetCameraUpdate((s32)RoomCameraUpdate, 1);
    SnapCamera((s32)&g_Camera);
    RoomCameraUpdate((s32)&g_Camera);
    RoomCameraInitEmpty(&g_Camera);
}

void RoomCameraPreset_1(DrainHubActor *arg0) {
    D_801274E8 = D_sc06_000_8018C0E0;
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x900;
    g_CameraAngleTarget = 0x140;
    D_8012696A = 0xE00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraPreset_2(DrainHubActor *arg0) {
    D_801274E8 = D_sc06_000_8018C0E8;
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x900;
    g_CameraAngleTarget = 0x140;
    D_8012696A = 0xE00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void HitTargetCheckBlendCamera_1()
{
    BlendCameraThen((s32) &HitTargetCheckCamera_1);
}

extern SV8 D_sc06_000_8018C0F0;
void HitTargetCheckCamera_1(void) {
    D_801274E8 = D_sc06_000_8018C0F0;
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x480;
    g_CameraAngleTarget = 0x180;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    RoomCameraUpdate((s32) &g_Camera);
}

void HitTargetCheckBlendCamera_2()
{
    BlendCameraThen((s32) &HitTargetCheckCamera_2);
}

extern SV8 D_sc06_000_8018C0F8;
void HitTargetCheckCamera_2(void) {
    D_801274E8 = D_sc06_000_8018C0F8;
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x200;
    g_CameraAngleTarget = 0x40;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraPreset_3(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    RoomCameraUpdate((s32) &g_Camera);
}

s32 RoomCameraUpdate(Camera *arg0) {
    D_sc06_000_8018C100[arg0->mode]();
}

extern s32 GetObjPadPressed();
extern s16 D_sc06_000_8018C114[];
extern SV8 g_CameraFocus;
extern void RoomCameraSetBackdropScroll(Camera *arg0, s32 arg1, s32 arg2);
void RoomCameraMode_0(Camera *o) {
    SV8 v;
    u8 unused[8]; /* MATCH-TRICK: frame pad, 0x18-0x1F unused */
    s32 r;

    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc06_000_8018C114[o->pad05[0]];
    }
    v = g_CameraFocus;
    r = ratan2(v.x, v.z);
    r &= 0xFFF;
    if (v.y >= -0x1FF) {
        v.y = -0x200;
    }
    EaseCameraAroundPointYaw(o, (u8 *) &v, r);
    RoomCameraSetBackdropScroll((s32) o, (s32) &v, r);
}

void RoomCameraMode_1(Camera *o) {
    SV8 v;
    s32 r;

    v = D_801274E8;
    r = ratan2(v.x, v.z) & 0xFFF;
    EaseCameraAroundPointYaw(o, (u8 *) &v, r);
    RoomCameraSetBackdropScroll_1((s32) o, (s32) &v, r);
}

void RoomCameraSetBackdropScroll(Camera *arg0, s32 arg1, s32 arg2);

void RoomCameraMode_2(Camera *o) {
    SV8 v;
    s32 r;

    v = D_801274E8;
    r = ratan2(v.x, v.z) & 0xFFF;
    EaseCameraAroundPointYaw(o, (u8 *) &v, r);
    RoomCameraSetBackdropScroll((s32) o, (s32) &v, r);
}

void EaseCameraAroundPointYaw(Camera *o, Vec3s *b, s32 ry) {
    WMtx m;
    SV8 v;
    SV8 out;
    SV8 r;
    o->proj = (s16) EaseValue((s16)o->proj, (s16)o->projTo, 4);
    o->dist = (s16) EaseValue((s16)o->dist, (s16)o->distTo, 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    o->base.vrx = o->ofs.x + b->x;
    o->base.vry = o->ofs.y + b->y;
    o->base.vrz = o->ofs.z + b->z;
    r.x = (u16)o->angle.vx;
    r.y = (u16)o->angle.vy + ry;
    r.z = (u16)o->angle.vz;
    StageRotMatrix(&r, &m);
    v.x = 0;
    v.y = 0;
    v.z = o->dist;
    ApplyMatrixSV(&m, &v, &out);
    o->base.vpx = (out.x >> 3) + o->ofs.x + b->x;
    o->base.vpy = (out.y >> 3) + o->ofs.y + b->y;
    o->base.vpz = (out.z >> 3) + o->ofs.z + b->z;
}

void RoomCameraInitEmpty() {
}

void RoomCameraSetBackdropScroll(Camera *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    var_v0 = (s16) arg2 * 0x280;
    if (var_v0 < 0) {
        var_v0 += 0xFFF;
    }
    D_800B9AB8 = (s16) (var_v0 >> 0xC);
    D_800B9ABA = 0xF0 - (((-0x200 - AF(arg1, s16, 2)) * 0xF0) / 2560);
}

s32 RoomCameraSetBackdropScroll_1(Camera *arg0, s32 arg1, s32 arg2) {
    s16 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    D_800B9AB8 = ((s32) ((s16) arg2 * 0x280) / 4096) - 0xA0;
    temp_v0_2 = 0x852 - AF(arg1, s16, 2);
    var_v1 = temp_v0_2 >> 4;
    if (temp_v0_2 < 0) {
        var_v1 = (s32) (temp_v0_2 + 0xF) >> 4;
    }
    temp_v0 = 0xF0 - var_v1;
    D_800B9ABA = temp_v0;
    return (s32) temp_v0;
}

void RoomFrame(void) {
    u32 i;
    s32 k;

    for (i = 0; i < 16; i++) {
        k = ((D_sc06_000_801AE6F0 >> 8) + i) & 0xF;
        D_sc06_000_801AE6FC[0][i] = D_sc06_000_8018C118[0][k];
        D_sc06_000_801AE6FC[1][i] = D_sc06_000_8018C118[1][k];
        D_sc06_000_801AE6FC[2][i] = D_sc06_000_8018C118[2][k];
        D_sc06_000_801AE6FC[3][i] = D_sc06_000_8018C118[3][k];
        D_sc06_000_801AE6FC[4][i] = D_sc06_000_8018C118[4][k];
        D_sc06_000_801AE6FC[5][i] = D_sc06_000_8018C118[5][k];
        D_sc06_000_801AE6FC[6][i] = D_sc06_000_8018C118[6][k];
        D_sc06_000_801AE6FC[7][i] = D_sc06_000_8018C118[7][k];
        D_sc06_000_801AE6FC[8][i] = D_sc06_000_8018C118[8][k];
        D_sc06_000_801AE6FC[9][i] = D_sc06_000_8018C118[9][k];
        D_sc06_000_801AE6FC[10][i] = D_sc06_000_8018C118[10][k];
        D_sc06_000_801AE6FC[11][i] = D_sc06_000_8018C118[11][k];
        D_sc06_000_801AE6FC[12][i] = D_sc06_000_8018C118[12][k];
        D_sc06_000_801AE6FC[13][i] = D_sc06_000_8018C118[13][k];
        D_sc06_000_801AE6FC[14][i] = D_sc06_000_8018C118[14][k];
        D_sc06_000_801AE6FC[15][i] = D_sc06_000_8018C118[15][k];
        D_sc06_000_801AE8FC[0][i] = D_sc06_000_8018C318[0][k];
        D_sc06_000_801AE8FC[1][i] = D_sc06_000_8018C318[1][k];
        D_sc06_000_801AE8FC[2][i] = D_sc06_000_8018C318[2][k];
        D_sc06_000_801AE8FC[3][i] = D_sc06_000_8018C318[3][k];
        D_sc06_000_801AE8FC[4][i] = D_sc06_000_8018C318[4][k];
        D_sc06_000_801AE8FC[5][i] = D_sc06_000_8018C318[5][k];
        D_sc06_000_801AE8FC[6][i] = D_sc06_000_8018C318[6][k];
        D_sc06_000_801AE8FC[7][i] = D_sc06_000_8018C318[7][k];
        D_sc06_000_801AE8FC[8][i] = D_sc06_000_8018C318[8][k];
        D_sc06_000_801AE8FC[9][i] = D_sc06_000_8018C318[9][k];
        D_sc06_000_801AE8FC[10][i] = D_sc06_000_8018C318[10][k];
        D_sc06_000_801AE8FC[11][i] = D_sc06_000_8018C318[11][k];
        D_sc06_000_801AE8FC[12][i] = D_sc06_000_8018C318[12][k];
        D_sc06_000_801AE8FC[13][i] = D_sc06_000_8018C318[13][k];
        D_sc06_000_801AE8FC[14][i] = D_sc06_000_8018C318[14][k];
        D_sc06_000_801AE8FC[15][i] = D_sc06_000_8018C318[15][k];
    }
    QueueImage(&D_sc06_000_8018C518);
    D_sc06_000_801AE6F0 -= 0x100;
    switch (D_sc06_000_801B20C4) {
    case 0:
        D_sc06_000_801AE6F4 = 1;
        D_sc06_000_801AE6F8 = 0;
        PlaySoundId(0xB39, 0);
        D_sc06_000_801B20C4++;
        break;
    case 1:
        if (--D_sc06_000_801AE6F4 == 0) {
            D_sc06_000_801AE6F4 = 2;
            CopyTexFrame(&D_sc06_000_801A9528, D_sc06_000_801AE6F8 * 6);
            D_sc06_000_801AE6F8 = (D_sc06_000_801AE6F8 + 1) & 0x1F;
        }
        break;
    }
}

void SurfaceLevelUpdate(SurfaceLevelActor *arg0) {
    D_sc06_000_8018C548[arg0->state]();
}

s32 CarouselMeshInitA(void) {
    RelocateMeshBlock((s32) &D_sc06_000_801A158C);
    return InitMeshCoord((s32) &D_sc06_000_801AEB00);
}

s32 CarouselMeshDrawA(s32 arg0, s32 arg1) {
    AF(&D_sc06_000_801AEB52, s16, 0) = (s16) arg0;
    RotMatrixZYX((s32) (&D_sc06_000_801AEB52 - 2), (s32) (&D_sc06_000_801AEB52 - 0x4E));
    D_sc06_000_801AEB1C = (s32) (s16) arg1;
    AF(&D_sc06_000_801AEB52, s32, -0x52) = 0;
    return DrawStageMesh((s32) &D_sc06_000_801B20E0, (s32) &D_sc06_000_801A158C, (s32) (&D_sc06_000_801AEB52 - 0x52));
}

s32 CarouselMeshInitB(void) {
    RelocateMeshBlock((s32) &D_sc06_000_801A3A0C);
    return InitMeshCoord((s32) &D_sc06_000_801AEB58);
}

s32 CarouselMeshDrawB(s32 arg0, s32 arg1) {
    AF(&D_sc06_000_801AEBAA, s16, 0) = (s16) arg0;
    RotMatrixZYX((s32) (&D_sc06_000_801AEBAA - 2), (s32) (&D_sc06_000_801AEBAA - 0x4E));
    D_sc06_000_801AEB74 = (s32) (s16) arg1;
    AF(&D_sc06_000_801AEBAA, s32, -0x52) = 0;
    return DrawStageMesh((s32) &D_sc06_000_801B20E0, (s32) &D_sc06_000_801A3A0C, (s32) (&D_sc06_000_801AEBAA - 0x52));
}

extern u8 D_sc06_000_8019FD8C;
extern u8 D_sc06_000_80197B60;
extern u8 D_sc06_000_801AEBB0;
extern u8 D_sc06_000_801AEC08;
extern s32 D_sc06_000_801AEAFC;
extern s32 D_sc06_000_801AEC60;
void SurfaceLevelInit(SurfaceLevelActor *o) {
    typedef struct { s16 a; s16 state; u8 pad[0xDC]; s16 e0; } ObjS;
    RelocateMeshBlock((s32) &D_sc06_000_8019FD8C);
    RelocateMeshBlock((s32) &D_sc06_000_80197B60);
    InitMeshCoord((s32) &D_sc06_000_801AEBB0);
    InitMeshCoord((s32) &D_sc06_000_801AEC08);
    D_sc06_000_801AEAFC = 0x1310000;
    D_sc06_000_801AEC60 = 0;
    ((ObjS *)o)->e0 = 1;
    ((ObjS *)o)->state++;
}

extern u8 D_sc06_000_8019FD8C;
extern u8 D_sc06_000_801AEBB0;
extern s32 D_sc06_000_801AEC60;
void SurfaceLevelWait(SurfaceLevelActor *o) {
    typedef struct { s32 a; u8 pad[0x18]; s32 b; } T58;
    s32 *pb;

    pb = &((T58 *) &D_sc06_000_801AEBB0)->b;
    ((T58 *) &D_sc06_000_801AEBB0)->a = 0;
    *pb = D_sc06_000_801AEAFE;
    DrawStageMesh((s32) &D_sc06_000_801B20E0, (s32) &D_sc06_000_8019FD8C, (s32) &D_sc06_000_801AEBB0);
    if (D_sc06_000_801AEC60 != 0) {
        o->state++;
    }
}

s32 GetSurfaceLevel(void) {
    return D_sc06_000_801AEAFE;
}

s32 RequestSurfaceLower(void) {
    if (D_sc06_000_801AEC60 < 2) {
        D_sc06_000_801AEC60 = 1;
        return 0;
    }
    return 1;
}

extern s32 D_sc06_000_801AEAFC;
extern u8 D_sc06_000_801889E4;
extern s32 StartCameraShake();
extern u16 D_800B99DC;
extern u8 D_sc06_000_8019FD8C;
extern u8 D_sc06_000_801AEBB0;
extern u8 D_sc06_000_80197B60;
extern u8 D_sc06_000_801AEC08;
void SurfaceLevelLower(SurfaceLevelActor *o) {
    typedef struct { s32 a; u8 pad[0x18]; s32 b; } T58;
    typedef union { s32 w; struct { u16 lo; s16 hi; } h; } FX;
    s32 *pb;

    ((FX *) &D_sc06_000_801AEAFC)->w += 0xFFFEE000;
    if (((FX *) &D_sc06_000_801AEAFC)->h.hi < 0) {
        ((FX *) &D_sc06_000_801AEAFC)->w = 0;
        o->state++;
    }
    if (--o->unkE0 == 0) {
        StartCameraShake(&D_sc06_000_801889E4);
        o->unkE0 = (D_800B99DC & 7) + 3;
    }
    pb = &((T58 *) &D_sc06_000_801AEBB0)->b;
    ((T58 *) &D_sc06_000_801AEBB0)->a = 0;
    *pb = D_sc06_000_801AEAFE;
    DrawStageMesh((s32) &D_sc06_000_801B20E0, (s32) &D_sc06_000_8019FD8C, (s32) &D_sc06_000_801AEBB0);
    DrawStageMesh((s32) &D_sc06_000_801B20E0, (s32) &D_sc06_000_80197B60, (s32) &D_sc06_000_801AEC08);
}

extern void SelectCollisionMap();
void SurfaceLevelLowered(void) {
    typedef struct { s32 a; u8 pad[0x18]; s32 b; } T58;
    s32 *pb;

    pb = &((T58 *) &D_sc06_000_801AEBB0)->b;
    ((T58 *) &D_sc06_000_801AEBB0)->a = 0;
    *pb = D_sc06_000_801AEAFE;
    DrawStageMesh((s32) &D_sc06_000_801B20E0, (s32) &D_sc06_000_8019FD8C, (s32) &D_sc06_000_801AEBB0);
    DrawStageMesh((s32) &D_sc06_000_801B20E0, (s32) &D_sc06_000_80197B60, (s32) &D_sc06_000_801AEC08);
    D_sc06_000_801AEC60 = 2;
    SelectCollisionMap(0);
}

s32 StruckEventRequestLoad(void) {
    return RequestLoad(0, 0, (s32) &D_800AF420, 0, /* extra? */ 0);
}

s32 StruckEventRequestLoad_2(void) {
    return RequestLoad(0, 0, (s32) &D_800AF428, 0, /* extra? */ 0);
}

s32 StruckEventRequestLoad_3(void) {
    return RequestLoad(0, 0, (s32) &D_800AF430, 0, /* extra? */ 0);
}

void CopyTexFrame(u16 *arg0, s32 arg1) {
    RECT r;

    r.x = arg0[arg1];
    r.y = arg0[arg1 + 1];
    r.w = arg0[arg1 + 2];
    r.h = arg0[arg1 + 3];
    MoveImage(&r, arg0[arg1 + 4], arg0[arg1 + 5]);
}

extern s32 g_SoundLoadTable;
extern u8 *g_SoundLoadTableBuf;
extern u8 g_SoundLoadBuf[];
extern u8 D_800AF410;
s32 RoomExitActionLoadSound(void) {
    s32 *p = &g_SoundLoadTable;
    *p = 0x51;
    g_SoundLoadTableBuf = g_SoundLoadBuf;
    return RequestLoad(0, 0, (s32) &D_800AF410, 0, (s32) p);
}

s32 DrainHubEnterEventAWait(DrainHubActor *arg0) {
    return SetState(arg0, 2);
}

s32 DrainHubEnterTargetWait(DrainHubActor *arg0) {
    return SetState(arg0, 3);
}

s32 DrainHubEnterEventBWait(DrainHubActor *arg0) {
    HubArmsResetParts();
    return SetState(arg0, 4);
}

extern void (*D_sc06_000_8018C5F8[])();
extern void UpdateHumVolume(DrainHubActor *o);
void DrainHubMain(DrainHubActor *o) {
    D_sc06_000_8018C5F8[o->state]();
    o->pos[1].h.i = (u16)o->workFE + (u16)o->work100 + GetSurfaceLevel() - 0x131;
    UpdateModelZYX(o);
    UpdateHumVolume(o);
}

void EventSetCameraPreset_1(DrainHubActor *arg0) {
    RoomCameraPreset_1(arg0);
}

s32 WaitWaterDrain(void) {
    s32 temp_v0;

    temp_v0 = RequestSurfaceLower();
    if (temp_v0 != 0) {
        PlaySoundId(0x919, 0);
        PlaySoundId(4, 0x918);
    }
    return temp_v0;
}

s32 SpawnArms(DrainHubActor *arg0) {
    s32 *var_s1;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    var_s1 = (u8 *)arg0 + 0xCC;
    do {
        *var_s1 = SpawnActorArg(0x26A, var_s0, arg0);
        var_s0 += 1;
        temp_v0 = var_s0 < 4;
        var_s1 = (s32 *)((u8 *)var_s1 + 4);
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 HubArmsClearStandable(DrainHubActor *arg0) {
    s32 temp_v0;
    s32 var_a1;
    void **var_a0;
    void *temp_v1;

    var_a1 = 0;
    var_a0 = (u8 *)arg0 + 0xCC;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 != NULL) {
            AF(temp_v1, u16, 0x5C) = (u16) (AF(temp_v1, u16, 0x5C) & 0xFBFF);
        }
        var_a1 += 1;
        temp_v0 = var_a1 < 4;
        var_a0 += 0x1;
    } while (temp_v0 != 0);
    return temp_v0;
}

void EventRestoreCamera(DrainHubActor *arg0) {
    RoomCameraInit_1(arg0);
}

void EventSetCameraPreset_2(DrainHubActor *arg0) {
    RoomCameraPreset_2(arg0);
}

s32 HubLowerStep(DrainHubActor *o) {
    if (o->work100 >= -0x24F) {
        o->work100 -= 4;
        return 0;
    }
    PlaySoundId(0x929, 0);
    PlaySoundId(4, 0x928);
    return 1;
}

s32 SpawnSinkSteps(DrainHubActor *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        SpawnActorArg(0x26B, var_s0, arg0);
        var_s0 += 1;
        temp_v0 = var_s0 < 3;
    } while (temp_v0 != 0);
    return temp_v0;
}

extern void HubArmResetParts(u8 *o);
void HubArmsResetParts(u8 *o) {
    s32 i;
    u8 **p = (u8 **)(o + 0xCC);
    for (i = 0; i < 4; i++) {
        if (p[i] != 0) {
            HubArmResetParts(p[i]);
        }
    }
}

extern s32 SVecPosDist();
extern u8 D_sc06_000_8018C60C;
extern u8 g_PlayerPosX;
void UpdateHumVolume(DrainHubActor *o) {
    s32 d;
    s16 v;
    d = SVecPosDist(&D_sc06_000_8018C60C, &g_PlayerPosX);
    if (d < 0x40) {
        v = 0x7F;
    } else if (d < 0x140) {
        v = 0x7F - ((d - 0x40) >> 1);
    } else {
        v = 0;
    }
    if (o->unk84 != 0) {
        if (v != 0) {
            PlaySoundId(0xB6A, (u16)(v | 0x1000));
        } else {
            PlaySoundId(0xB6A, 0x1000);
            o->unk84 = 0;
        }
    } else if (v != 0) {
        PlaySoundId(0xB6A, (u16)(v | 0x1000));
        o->unk84 = 1;
    }
}

void HubArmInit(HubArmActor *o) {
    ModelObj *m;
    s32 t;

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    InitModelKind5(m, D_sc06_000_8018C614[o->param]);
    o->model->unk04 |= 0x8040;
    o->model->colour = 0x1800180;
    t = o->param;
    if (t < 4) {
        o->model->rot.vy = t << 10;
        o->hitState = 0xCC00;
        o->workFE = 0;
        if (o->param != 2) {
            o->ext0 = SpawnActorArg(0x26A, 4, o);
        }
    } else {
        o->model->rot.vy = (u16)o->parent->model->rot.vy;
        o->reactive = 1;
        o->hitState = 0x8C00;
        AF(o, s16, 0xAE) = -5;
        o->params = &D_sc06_000_8018C65C;
        o->reactMask = 0;
        o->workFE = 1;
        o->reactOpts |= 2;
    }
    o->targetClass = 2;
    o->hitData = (s32)(&D_sc06_000_8018C63C + o->workFE * 16) | 0x40000000;
    NextState(o);
}

void HubArmFollow(HubArmActor *o) {
    Player *g;
    WMtx m;
    SV8 v;
    s16 y;
    u8 *p;

    g = &g_Player;
    if (o->param < 4) {
        v.x = v.y = 0;
        y = o->parent->work100;
        if (y >= -0xD0) {
            v.z = -0x1A0;
        } else {
            v.z = -((((y + 0xC0) * 0x3600) >> 16) + 0x1A0);
        }
        RotMatrix((u8 *)o->model + 0x10, &m);
        gte_SetRotMatrix(&m);
        gte_ldv0(&v);
        gte_rtv0();
        gte_stsv(&v);
        o->pos[0].h.i = (u16)o->parent->pos[0].h.i + v.x;
        o->pos[1].h.i = (u16)o->parent->pos[1].h.i + v.y;
        o->pos[2].h.i = (u16)o->parent->pos[2].h.i + v.z;
        y = o->parent->work100;
        if (y != 0 && y >= -0x24F) {
            if ((o->timer++ & 7) == 0) {
                v.x = -0x48;
                v.y = 0;
                v.z = 0x58;
                HubArmSpawnPuff(o, &m, &v);
                v.x = 0x48;
                HubArmSpawnPuff(o, &m, &v);
            }
        }
    } else {
        o->pos[0].h.i = (u16)o->parent->pos[0].h.i;
        o->pos[1].h.i = (u16)o->parent->pos[1].h.i;
        o->pos[2].h.i = (u16)o->parent->pos[2].h.i;
    }
    if (D_sc06_000_801AECB0 == 0 && o->unk74 != 0) {
        CarryPlayerExact(o);
        g->pos[1].h.i = (u16)o->pos[1].h.i + D_sc06_000_8018C644[o->workFE][0] - 1;
    } else {
        UpdateModelZYX(o);
    }
}

void HubArmMain(HubArmActor *arg0) {
    D_sc06_000_8018C66C[arg0->state]();
}

void HubTargetHit(HubArmActor *arg0) {
    StageActor *temp_v1;

    AF(arg0, s16, 0xAE) = -1;
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState | 0x4000);
    SpawnActor(0x271, (s32) arg0);
    temp_v1 = arg0->parent->parent;
    temp_v1->work102 = (u16) ((u16)temp_v1->work102 - 1);
}

extern s32 D_sc06_000_8018C628[];
extern void SetModelParts();
void HubArmResetParts(u8 *o) {
    u8 *p;
    SetModelParts(AF(o, s32, 0x20), D_sc06_000_8018C628[AF(o, s16, 0x70)]);
    AF(AF(o, u8 *, 0x20), s32, 4) &= ~0x8000;
    p = AF(o, u8 *, 0xCC);
    if (p != 0) {
        SetModelParts(AF(p, s32, 0x20), D_sc06_000_8018C628[AF(p, s16, 0x70)]);
        AF(AF(p, u8 *, 0x20), s32, 4) &= ~0x8000;
    }
}

s32 HubArmsShowFlag(DrainHubActor *arg0) {
    s32 temp_v0;
    s32 var_a1;
    void **var_a0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;

    var_a1 = 0;
    var_a0 = (u8 *)arg0 + 0xCC;
    do {
        temp_v0_2 = *var_a0;
        if (temp_v0_2 != NULL) {
            temp_v0_3 = AF(temp_v0_2, void *, 0x20);
            AF(temp_v0_3, s32, 4) = (s32) (AF(temp_v0_3, s32, 4) | 0x8000);
            temp_v0_4 = AF(*var_a0, void *, 0xCC);
            if (temp_v0_4 != NULL) {
                temp_v1 = AF(temp_v0_4, void *, 0x20);
                AF(temp_v1, s32, 4) = (s32) (AF(temp_v1, s32, 4) | 0x8000);
            }
        }
        var_a1 += 1;
        temp_v0 = var_a1 < 4;
        var_a0 += 0x1;
    } while (temp_v0 != 0);
    return temp_v0;
}

void HubArmSpawnPuff(HubArmActor *o, WMtx *m, SV8 *p) {
    Prop *q;
    SV8 v;

    q = (u8 *) SpawnPropFrom(o, 0x22);
    if (q != 0) {
        q->unk34.h.frac = 0x3002;
        gte_SetRotMatrix(m);
        gte_ldv0(p);
        gte_rtv0();
        gte_stsv(&v);
        q->pos[0].h.i += v.x;
        q->pos[1].h.i += v.y;
        q->pos[2].h.i += v.z;
    }
}

void SinkStepMain(StageActor *arg0) {
    if (arg0->unk74 != 0) {
        CarryPlayerScaled();
    }
    D_sc06_000_8018C69C[arg0->state](arg0);
}

void BobPlatformMove(StageActor *o) {
    u8 unused[8];
    s16 t;

    if (o->param != 0) {
        if (D_sc06_000_801AECB0 != 0) {
            if (o->stateCount == 0) {
                o->work100 -= 4;
                if (o->work100 < -0x27F) {
                    o->stateCount++;
                }
            } else {
                o->work100 += 4;
                if (o->work100 >= 0) {
                    o->stateCount--;
                }
            }
        }
        o->model->rot.vy -= 4;
        t = (u16)o->workFE + (u16)o->work100 + GetSurfaceLevel() - 0x131;
        o->pos[1].h.i = t;
        CarouselMeshDrawB(o->model->rot.vy, t);
    } else {
        if (D_sc06_000_801AECB0 != 0 && TickTimer(o) != 0) {
            if (o->stateCount == 0) {
                o->work100 -= 6;
                if (o->work100 < -0x3BF) {
                    o->stateCount++;
                }
            } else {
                o->work100 += 6;
                if (o->work100 >= 0) {
                    o->stateCount--;
                }
            }
        }
        o->model->rot.vy += 4;
        t = (u16)o->workFE + (u16)o->work100;
        o->pos[1].h.i = t;
        CarouselMeshDrawA(o->model->rot.vy, t);
    }
    UpdateModelZYX(o);
}

void CarouselHubUpdate(StageActor *arg0) {
    D_sc06_000_8018C734[arg0->state]();
}

extern u8 *D_sc06_000_801AECB4;
void SpawnPlatformChain(StageActor *o, s16 *p) {
    s32 i;
    StageActor *r;
    i = 0;
    do {
        o->unkFC = p[i * 2 + 1];
        r = SpawnActorArg(0x268, p[i * 2], o);
        if (o->param == 0 && i == 2) {
            D_sc06_000_801AECB4 = (u8 *) r;
        }
        i++;
    } while (p[i * 2] != -1);
}

void RingBoxMain(StageActor *arg0) {
    D_sc06_000_8018C7FC[arg0->state]();
}

extern u8 *D_sc06_000_801AECB4;
extern u8 D_sc06_000_8018C744[];
void GetRidePlatformPos(SV8 *v) {
    u8 *p = D_sc06_000_801AECB4;

    if (p != NULL) {
        v->x = AF(p, u16, 6);
        v->z = AF(p, u16, 0xE);
        v->y = AF(p, u16, 0xA) + AF(D_sc06_000_8018C744, u16, AF(p, s16, 0x70) * 16) - 8;
    } else {
        v->x = v->y = v->z = 0;
    }
}

void StruckMarkerMain(StageActor *arg0) {
    D_sc06_000_8018C94C[arg0->state]();
}

void DrainHubInit(DrainHubActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitNullModel(temp_v0);
    arg0->work100 = 0;
    arg0->workFE = (u16) (u16)arg0->pos[1].h.i;
    SpawnArms(arg0);
    SpawnSinkSteps(arg0);
    D_sc06_000_801AECB0 = 0;
    NextState(arg0);
}

void EventStartA(DrainHubActor *arg0) {
    if (arg0->work102 == 3) {
        StartEvent((s32) arg0, (s32) &D_sc06_000_8018C558);
        DrainHubEnterEventAWait((s32) arg0);
    }
}

void DrainHubEventAWait(DrainHubActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        DrainHubEnterTargetWait(arg0);
    }
}

void EventStartB(DrainHubActor *arg0) {
    if ((arg0->work102 == 0) && ((u32) ((*(u16 *)&g_Player) - 2) >= 2U)) {
        StartEvent((s32) arg0, (s32) &D_sc06_000_8018C5A0);
        DrainHubEnterEventBWait((s32) arg0);
    }
}

void DrainHubEventBWait(DrainHubActor *arg0) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0) != 0)) {
        EndEvent((s32) arg0);
        HubArmsShowFlag((s32) arg0);
        D_sc06_000_801AECB0 = 1;
        HubArmsClearStandable((s32) arg0);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
    }
}

void SinkStepInit(StageActor *o) {
    ModelObj *m;

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    InitModelKind5(m, &D_sc06_000_801A7DB0);
    o->model->flags |= 0x10;
    o->model->unk04 |= 0x8040;
    o->pos[0].h.i = D_sc06_000_8018C674[o->param].x;
    o->pos[1].h.i = D_sc06_000_8018C674[o->param].y;
    o->pos[2].h.i = D_sc06_000_8018C674[o->param].z;
    o->model->rot.vy = D_sc06_000_8018C674[o->param].pad;
    o->hitData = (s32)&D_sc06_000_8018C68C | 0x20000000;
    o->targetClass = 2;
    o->hitState = 0xCC00;
    NextState(o);
}

void SinkStepPress(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (o->unk74 != 0 && (GetPlayerByte1C7() & 0x7FFFFFFF) == 2) {
            o->timer = 4;
            o->stateCount++;
        }
        break;
    case 1:
        if (TickTimer(o) != 0) {
            o->model->scale.vy -= 0x800;
            if (o->model->scale.vy == 0) {
                o->parent->work102++;
                o->model->scale.vy = 1;
                o->stateCount++;
            } else {
                o->stateCount--;
            }
        }
        break;
    case 2:
        break;
    }
}

void CarouselHubInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitNullModel(temp_v0);
    if (arg0->param == 0) {
        CarouselMeshInitA();
        arg0->timer = 0xA0;
    } else {
        CarouselMeshInitB();
    }
    arg0->work100 = 0;
    arg0->workFE = (u16) (u16)arg0->pos[1].h.i;
    SpawnPlatformChain(arg0, D_sc06_000_8018C72C[arg0->param]);
    NextState(arg0);
}

extern u8 D_sc06_000_8018C73C[];
void RingBoxInit(StageActor *o) {
    ModelObj *m;

    m = AllocActorModel(o);
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    InitNullModel(m);
    o->targetClass = 2;
    o->hitState = 0xCC00;
    o->hitData = (s32) (D_sc06_000_8018C73C + (o->param << 4)) | 0x50000000;
    o->pos[0].h.i = D_sc06_000_8018C7BC[o->param].x;
    o->pos[1].h.i = D_sc06_000_8018C7BC[o->param].y;
    o->pos[2].h.i = D_sc06_000_8018C7BC[o->param].z;
    o->unkFC = (u16)o->parent->unkFC;
    NextState(o);
}

void RingBoxRide(StageActor *o) {
    WMtx m;
    SV8 v;

    o->model->rot.vy = (u16)o->parent->model->rot.vy + (u16)o->unkFC;
    RotMatrix((u8 *)o->model + 0x10, &m);
    gte_SetRotMatrix(&m);
    gte_ldv0(&D_sc06_000_8018C7BC[o->param]);
    gte_rtv0();
    gte_stsv(&v);
    o->pos[0].h.i = (u16)o->parent->pos[0].h.i + v.x;
    o->pos[1].h.i = (u16)o->parent->pos[1].h.i + v.y;
    o->pos[2].h.i = (u16)o->parent->pos[2].h.i + v.z;
    if (o->unk74 != 0) {
        CarryPlayerExact(o);
    }
}

void StruckMarkerInit(StageActor *arg0) {
    ModelObj *temp_a2;
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind3(temp_v0, (s32) &D_sc06_000_8018C804);
    SetScript(arg0, (s32) &D_sc06_000_8018C8C4);
    arg0->model->scale.vx = 0x2800;
    arg0->model->scale.vy = 0x2800;
    temp_a2 = arg0->model;
    temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x50000000);
    PlaySoundId(0x92B, 0, temp_a2);
    NextState(arg0);
}

extern void CompMatrix();
void StruckMarkerFollow(StageActor *o) {
    WMtx m;
    m = GsIDMATRIX;
    m.t[0] = 0;
    m.t[1] = -0xF8;
    m.t[2] = 8;
    CompMatrix((u8 *)o->parent->model + 0x34, &m, (u8 *)o->model + 0x34);
    o->model->flags |= 1;
}

void FloatOwnerMain(StageActor *arg0) {
    D_sc06_000_8018C964[arg0->state]();
}

void RisingObjInit(StruckEventActor *o) {
    u8 unused[0x20];
    ModelObj *m;
    SpriteRec *c;
    s16 r;

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    if (o->param == 0) {
        InitModel(m, &D_sc06_000_801AB54C);
        o->model->rot.vy = 0x800;
        c = (u8 *)AllocActorSprite();
        o->ext0 = c;
        if (c == 0) {
            RejectSpawn(o);
            return;
        }
        InitSpriteKind2(c, &D_sc06_000_8018C970, 0x2F0, 0x138);
        StruckEventPlaceSprite(o);
        c->unk18[0] = 0x2400;
        c->unk18[1] = 0x1C00;
        r = o->model->rot.vy;
        c->unk04 |= 0x51000000;
        c->unk27 = 0xED;
        c->unk10[1] = r;
        StartSpriteAnim(c, &D_sc06_000_801AECB8, &D_sc06_000_8018C97C);
        o->reactive = 1;
        o->params = &D_sc06_000_8018C9CC;
        o->hitData = (s32)&D_sc06_000_8018C9AC | 0x40000000;
        o->hitState = 0x8000;
        AF(o, s16, 0xAE) = -3;
        o->reactMask = 0;
        o->react = 0;
        o->reactOpts |= 2;
        o->workFE = o->work102 = o->pos[1].h.i;
        NextState(o);
    } else {
        InitModelKind3(m, 0);
        o->model->scale.vx = 0x2C00;
        o->model->scale.vy = 0x3800;
        o->model->unk04 |= 0x71000000;
        o->vel[1].w = 0xFFFE0000;
        o->vel[2].w = 0x30000;
        o->unkFC = 0;
        SetScript(o, &D_sc06_000_8018CAA8);
        SetState(o, 9);
    }
}

void StruckEventShake(StruckEventActor *o) {
    s32 t;

    t = o->timer;
    if (t == 0x30) {
        ForceTintRow5();
    } else if (t == 0x10) {
        HitTargetShapeSetStep_2(o->ext1);
    }
    if ((u16)o->unk84 & 1) {
        o->parent->pos[0].h.i -= 3;
        o->parent->model->pos[0] -= 3;
        o->pos[0].h.i -= 3;
    } else {
        o->parent->pos[0].h.i += 3;
        o->parent->model->pos[0] += 3;
        o->pos[0].h.i += 3;
    }
    o->unk84++;
    switch (o->stateCount) {
    case 0:
        if (RequestBgmPack(0x7B) != 0) {
            o->stateCount++;
        }
        break;
    case 1:
        if (D_sc06_000_801AECC0 == 0) {
            D_sc06_000_801AECC0 = StruckEventRequestLoad();
        }
        break;
    }
    if (TickTimer(o) != 0 && D_sc06_000_801AECC0 != 0) {
        StruckEventBreakOpen(o);
    } else if (o->timer < 0x48 && ((u16)o->unk84 & 3) == 0) {
        StruckEventSprayProps(o);
    }
    IsEventDone(o);
}

s32 StruckEventSprayProps(StruckEventActor *arg0) {
    s16 temp_v1;
    s32 temp_v0;
    Prop *temp_v0_2;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    do {
        temp_v0_2 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0_2 != 0) {
            temp_v1 = (var_s0 + (((u16)arg0->unk84 & 4) * 3)) - 0x2A;
            temp_v0_2->pos[0].h.i = (u16) ((u16)temp_v0_2->pos[0].h.i - temp_v1);
            temp_v0_2->pos[1].h.i = (u16) ((u16)temp_v0_2->pos[1].h.i - 0x20);
            temp_v0_2->pos[2].h.i = (u16) ((u16)temp_v0_2->pos[2].h.i + 0x28);
            if (temp_v1 >= 0) {
                var_v0 = temp_v1 << 7;
            } else {
                var_v0 = -(temp_v1 << 7);
            }
            temp_v0_2->unk34.h.frac = (s16) (var_v0 + 0x1000);
            temp_v0_2->vel[1].w = 0xFFFE0000;
            temp_v0_2->vel[2].w = 0x30000;
        }
        var_s0 += 0x18;
        temp_v0 = var_s0 < 0x49;
    } while (temp_v0 != 0);
    return temp_v0;
}

void StruckEventBreakOpen(StruckEventActor *o) {
    ModelObj *m;
    StageActor *p;
    Prop *q;

    m = o->model;
    InitModelKind3(m, &D_sc06_000_8018C9DC);
    o->pos[1].h.i -= 0xA0;
    o->pos[2].h.i += 0x10;
    m->scale.vx = 0x2C00;
    m->scale.vy = 0x1C00;
    m->unk04 |= 0x1000000;
    *AF(o, s16 *, 0xCC) = 0;
    o->ext0 = SpawnShadow(o);
    o->vel[1].w = 0xFFF80000;
    o->hitState = 0;
    o->timer = 8;
    SetState(o, 3);
    p = o->parent;
    p->model->unk04 |= 0x80000000;
    SpawnBreakPieces(p);
    p->hitState = 0;
    SetState(p, 2);
    q = o->ext1;
    if (q != 0) {
        q->unk2C.h.frac = 0;
        HitTargetShapeSetStep_3(q);
    }
    StruckBurstClear();
    StruckBurstStartAt((s32)((u8 *)o + 4));
    PlaySoundId(0x920, 0);
}

s32 StruckEventEnterTrail(StruckEventActor *arg0) {
    s32 var_v0;

    arg0->model->scale.vx = 0x2C00;
    arg0->model->scale.vy = 0x3800;
    SetScript(arg0, (s32) &D_sc06_000_8018CAA8);
    arg0->unkFC = 0;
    arg0->timer = 0x10;
    var_v0 = SetState(arg0, 4);
    if ((s32)arg0->ext1 != 0) {
        var_v0 = HitTargetShapeSetStep_4(arg0->ext1);
    }
    return var_v0;
}

s32 StruckEventEnterDescend(StruckEventActor *arg0) {
    s32 var_v0;

    arg0->timer = 4;
    StopMotion(arg0);
    var_v0 = SetState(arg0, 5);
    if ((s32)arg0->ext1 != 0) {
        var_v0 = HitTargetShapeSetStep_5(arg0->ext1);
    }
    return var_v0;
}

s32 StruckEventEnterAwaitTouch(StruckEventActor *arg0) {
    AF(arg0, s32 *, 0x58) = &D_sc06_000_8018C9BC;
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
    PlaySoundId(0x922, 0);
}

s32 StruckEventEnterEnd(StruckEventActor *arg0) {
    return SetState(arg0, 8);
}

void ScriptResumeClockTint(void) {
    ResumeClockTint();
}

void StruckEventMain(StruckEventActor *arg0) {
    D_sc06_000_8018CC08[arg0->state]();
}

void HitTargetCheck(StruckEventActor *o) {
    u32 i;
    StageActor *p;
    Prop *q;
    s32 t;
    for (i = 0; i < 8; i++) {
        if (o->hitCode == D_sc06_000_8018CC30[i]) {
            p = o->parent;
            t = (u16)p->pos[0].h.i;
            D_sc06_000_801AECC0 = 0;
            p->pos[0].h.i = t + 1;
            o->timer = 0x50;
            o->unk84 = 0;
            o->pos[0].h.i += 1;
            SetState(o, 2);
            q = (u8 *)SpawnPropFrom(o, 0x59);
            o->ext1 = q;
            if (q != 0) {
                q->pos[0].h.i = (u16)o->pos[0].h.i;
                q->pos[1].h.i = (u16)o->pos[1].h.i;
                q->pos[2].h.i = (u16)o->pos[2].h.i;
                AF(q, s16, 0x2C) = -0xA0;
                AF(q, u8 *, 0x34) = o;
            }
            StartEvent(o, &D_sc06_000_8018CB50);
            o->react = 0;
            o->hitState = 0;
            o->hitCode = 0;
            PlaySoundId(0x91F, 0);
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

void StruckEventPlaceSprite(arg0, arg1, arg2, arg3)
    StruckEventActor *arg0;
    s32 arg1;
    s32 arg2;
    s32 arg3;
{
    void *temp_v1;

    temp_v1 = arg0->ext0;
    AF(temp_v1, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
    AF(temp_v1, s16, 0xA) = (s16) ((u16)arg0->pos[1].h.i - 0xE0);
    AF(temp_v1, s16, 0xC) = (s16) ((u16)arg0->pos[2].h.i + 8);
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

void HitTargetCheckCall_3(StageActor *arg0) {
    StartHitTargetAction_1(arg0);
}

void HitTargetCheckCall_4(StageActor *arg0) {
    StartHitTargetAction_2(arg0);
}

void HitTargetCheckCall_1(StruckEventActor *arg0) {
    HitTargetCheckBlendCamera_1(arg0);
}

void HitTargetCheckCall_2(StageActor *arg0) {
    HitTargetCheckBlendCamera_2(arg0);
}

void RoomExit(void) {
    func_800D1724((s32) &D_sc06_000_8018BFF0);
}

void HitTargetShapeSetStep_2(s32 arg0) {
    AF(arg0, s16, 2) = 2;
}

void HitTargetShapeSetStep_3(Prop *arg0) {
    arg0->state = 3;
}

void HitTargetShapeBrighten() {
    if (((u8 *)&D_sc06_000_801AECC4)[1] < 0xF8) {
        ((u8 *)&D_sc06_000_801AECC4)[1] += 4;
        ((u8 *)&D_sc06_000_801AECC4)[0] += 6;
        ((u8 *)&D_sc06_000_801AECC4)[2] += 4;
    }
}

s32 HitTargetShapeSetStep_4(u8 *o) {
    AF(o, s16, 2) = 4;
    return PlaySoundId(0x921, 0);
}

s32 HitTargetShapeSetStep_5(s32 arg0) {
    AF(arg0, s16, 2) = 5;
    AF(arg0, s32, 0x1C) = 0;
}

void HitTargetShapeMain(Prop *arg0) {
    HitTargetShapeFollow();
    D_sc06_000_8018CC58[arg0->state](arg0);
}

void HitTargetShapeFollow(Prop *arg0) {
    CopyPropPos(arg0, arg0->unk34.w);
    arg0->pos[1].h.i += arg0->unk2C.h.frac;
    PushAlongView16((u8 *)arg0 + 4, (u8 *)arg0 + 4, -0x180);
}

void FloatOwnerInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if ((temp_v0 == 0) || (GetFlag(0x1A) & 0xFF) || (InitModel(arg0->model, (s32) &D_sc06_000_801AAF60), (SpawnActor(0x2BB, arg0) == 0))) {
        RejectSpawn(arg0);
        return;
    }
    arg0->hitData = (s32) ((s32) &D_sc06_000_8018C954 | 0x40000000);
    arg0->hitState = 0x800;
    arg0->workFE = (u16) (u16)arg0->pos[1].h.i;
    NextState(arg0);
}

void FloatOwnerRide(StageActor *arg0) {
    arg0->pos[1].h.i = (s16) (((u16)arg0->workFE + GetSurfaceLevel()) - 0x131);
}

void FloatOwnerStop(void) {
}

void StruckEventRide(StruckEventActor *arg0) {
    s16 temp_v1;

    temp_v1 = ((u16)arg0->work102 + GetSurfaceLevel()) - 0x131;
    arg0->pos[1].h.i = temp_v1;
    arg0->workFE = temp_v1;
    StepSpriteAnim(arg0->ext0, (s32) &D_sc06_000_801AECB8);
    StruckEventPlaceSprite((s32) arg0);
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
        SpawnActorArg(0x2BB, 1, arg0);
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
    if (StruckEventTestPlayerTouch(arg0, (s32) &D_sc06_000_8018C9BC) != 0) {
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
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0) != 0) && (D_sc06_000_801B20D8 == 0)) {
        EndEvent((s32) arg0);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
    }
}

void StruckEventTrailCopy(StruckEventActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 1);
    MoveObject((s32) arg0);
    if (arg0->animTimer == 0) {
        FreeActor((s32) arg0);
    }
}

void HitTargetShapeInit(Prop *arg0) {
    s32 pad[8];

    InitSpriteKind6(arg0->model, &D_sc06_000_801AECC4);
    SetShapeCircle(&D_sc06_000_801AECC4, 0x80);
    *(CV4 *)&D_sc06_000_801AECC4 = D_sc06_000_801AD2DC;
    D_sc06_000_801AECC8 = D_sc06_000_801AD2DC;
    arg0->model->unk18[0] = 0x800;
    arg0->model->unk18[1] = 0x1000;
    arg0->model->unk04 |= 0x50000000;
    arg0->state = 1;
}

void HitTargetShapeStep_1(void) {
    u8 *p = (u8 *)&D_sc06_000_801AECC4;
    if (p[0] < 0x60) {
        p[0] += 4;
    }
    if (p[1] < 0xC0) {
        p[1] += 4;
    }
    if (p[2] < 0xC0) {
        p[2] += 4;
    }
}

void HitTargetShapeStep_2(Prop *arg0) {
    HitTargetShapeBrighten(arg0);
}

void HitTargetShapeStep_3(Prop *arg0) {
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
    HitTargetShapeBrighten();
}

extern u8 D_sc06_000_801AECC5;
extern u8 D_sc06_000_801AECC6;
void HitTargetShapeStep_4(Prop *o) {
    SpriteRec *t;
    u8 *g;
    t = o->model;
    if (t->unk18[0] > 0x800) {
        t->unk18[0] -= 0x200;
    }
    if (t->unk18[1] > 0x800) {
        t->unk18[1] -= 0x200;
    }
    g = &D_sc06_000_801AECC5;
    if (*g > 0xC0) {
        *g -= 4;
        D_sc06_000_801AECC4 -= 6;
        D_sc06_000_801AECC6 -= 4;
    }
}

void HitTargetShapeStep_5(Prop *o) {
    SpriteRec *p;
    s32 t;
    u8 c;
    s32 k;
    p = o->model;
    if (p->unk18[0] > 0x800) {
        p->unk18[0] -= 0x200;
    }
    if (p->unk18[1] > 0x800) {
        p->unk18[1] -= 0x200;
    }
    t = o->timer + 1;
    o->timer = t;
    if (t & 0x10) {
        c = ((t & 0xF) >> 1) + 9;
    } else {
        c = 0x10 - ((t & 0xF) >> 1);
    }
    k = c * 3;
    (&D_sc06_000_801AECC4)[0] = k * 2;
    (&D_sc06_000_801AECC4)[1] = c * 12;
    (&D_sc06_000_801AECC4)[2] = c * 12;
}

void StreakRingMain(StageActor *arg0) {
    D_sc06_000_8018CC70[arg0->state]();
}

extern void SetMoverTimer();
void StreakRingInit(StageActor *o) {
    s32 i;
    s32 r;
    u8 *p;
    for (i = 0; i < 200; i++) {
        p = &D_sc06_000_801AED08 + i * 0x2C;
        StreakRingReset(p, i);
        r = rand() & 0x1F;
        AF(p, s32, 0x18) = (r << 2) | ((r << 18) | (r << 10));
        AF(p, s32, 0x20) = rand() & 7;
    }
    SetMoverTimer(o, 4);
    NextState(o);
}

void StreakRingUpdate(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    void *temp_s0;

    var_s1 = 0;
    var_s2 = 0;
    do {
        temp_s0 = var_s2 + &D_sc06_000_801AED08;
        temp_v0 = AF(temp_s0, s32, 0x1C);
        if (temp_v0 == 0) {
            if (AF(temp_s0, s32, 0x24) != 0) {
                temp_v1 = AF(temp_s0, s32, 0x20);
                AF(temp_s0, u16, 0xA) = (u16) (AF(temp_s0, u16, 0xA) + 0x80);
                if (temp_v1 == 0) {
                    StreakRingFade((s32) temp_s0);
                } else {
                    AF(temp_s0, s32, 0x20) = (s32) (temp_v1 - 1);
                }
                AF(temp_s0, s32, 0x24) = (s32) (AF(temp_s0, s32, 0x24) - 1);
                goto block_12;
            }
            StreakRingFade((s32) temp_s0);
            if (AF(temp_s0, u8, 0x18) == 0) {
                if (!(rand() & 3)) {
                    StreakRingSpawnSpark(arg0, (s32) temp_s0);
                }
                StreakRingReset((s32) temp_s0, var_s1);
                StreakRingSpawnEndProp(arg0, (s32) temp_s0);
                var_s1 += 1;
            } else {
block_12:
                StreakRingDraw(arg0, (s32) temp_s0);
                var_s1 += 1;
            }
        } else {
            AF(temp_s0, s32, 0x1C) = (s32) (temp_v0 - 1);
            var_s1 += 1;
        }
        var_s2 += 0x2C;
    } while (var_s1 < 0xC8);
}

void StreakRingReset(u8 *p) {
    s16 a;
    s16 b;
    a = rand();
    b = rand();
    a = (a & 3) * 0x400 + (b & 3) * 0x155 + (rand() & 0xF) * 11;
    AF(p, s16, 0xC) = AF(p, s16, 0x14) = 0x2E0;
    AF(p, s16, 2) = a;
    AF(p, s16, 0) = AF(p, s16, 4) = 0;
    AF(p, s16, 8) = AF(p, s16, 0x10) = AF(p, s16, 0xA) = AF(p, s16, 0x12) = 0;
    AF(p, s32, 0x20) = 8;
    AF(p, s32, 0x24) = rand() % 8 + 0x10;
    a = rand();
    AF(p, s32, 0x1C) = (a & 3) + (rand() & 3);
    AF(p, s32, 0x28) = 0;
    AF(p, s32, 0x18) = 0x202020;
}

void StreakRingDraw(StageActor *o, u8 *p) {
    typedef struct { SV8 a; SV8 b; SV8 c; s32 d, e, f, g; } Prm;
    Prm s;
    WMtx m;
    SetIdentityRotAlt(&m);
    RotateMatrixBy(p, &m);
    m.t[0] = o->pos[0].h.i;
    m.t[1] = o->pos[1].h.i;
    m.t[2] = o->pos[2].h.i;
    s.b = *(SV8 *)(p + 8);
    s.a = s.b;
    s.a.x -= 0x20;
    s.b.x += 0x20;
    s.c = *(SV8 *)(p + 0x10);
    s.d = s.e = 0;
    s.f = AF(p, s32, 0x18);
    s.g = 0x50000000;
    DrawPrimG3Mtx(&s, &m);
}

void StreakRingFade(u8 *o) {
    s32 a = AF(o, u8, 0x18);
    a -= 4;
    if (a < 0) {
        a = 0;
    }
    a |= (a << 16) | (a << 8);
    AF(o, s32, 0x18) = a;
}

extern void LocalToWorld();
extern void StreakPoolAdd();
void StreakRingSpawnSpark(StageActor *o, u8 *p) {
    WMtx m;
    SV8 v;
    s32 a;
    s32 b;
    SetIdentityRotAlt(&m);
    RotateMatrixBy(p, &m);
    m.t[0] = o->pos[0].h.i;
    a = rand();
    b = rand();
    m.t[1] = o->pos[1].h.i - (a & 0x1F) * 16 - (b & 0x1F) * 4 - 0x100;
    m.t[2] = o->pos[2].h.i;
    LocalToWorld(&m, p + 8, &v);
    v.pad = 10;
    StreakPoolAdd(&v);
}

extern void RotateSVectorY();
extern void RotateVectorY();
extern u8 D_sc06_000_8018CC8C;
extern s32 D_sc06_000_8018CC98;
extern s32 D_sc06_000_8018CC9C;
extern s32 SpawnProp55Set32(s32 arg0, s32 arg1, s32 arg2);
void StreakRingSpawnEndProp(StageActor *o, u8 *p) {
    s32 m[12];
    SV8 v;
    Prop *r;
    RotateSVectorY(AF(p, s16, 2), p + 0x10, &v);
    v.x += (u16)o->pos[0].h.i;
    v.y += (u16)o->pos[1].h.i;
    v.z += (u16)o->pos[2].h.i;
    v.pad = 0x1E;
    RotateVectorY(AF(p, s16, 2), &D_sc06_000_8018CC8C, m);
    m[3] = D_sc06_000_8018CC98;
    r = SpawnProp55Set32((s32)&v, (s32)m, D_sc06_000_8018CC9C);
    if (r != 0) {
        r->model->unk18[0] = 0x400;
    }
}

extern u8 D_sc06_000_801B0F68[];
extern void StreakEntryInit(u8 *o, u8 *p);
void StreakPoolAdd(u8 *v) {
    s32 i;
    u8 *p;
    for (i = 0, p = D_sc06_000_801B0F68; i < 0x50; i++, p += 0x2C) {
        if (AF(p, s32, 0x24) == 0) {
            StreakEntryInit(p, v);
            return;
        }
    }
}

void StreakPoolMain(StageActor *arg0) {
    D_sc06_000_8018CCA0[arg0->state]();
}

void StreakPoolClear(StageActor *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0xD94;
    do {
        (*(s32 *)&D_sc06_000_801B0F8C[var_v0]) = 0;
        var_v0 -= 0x2C;
    } while (var_v0 >= 0);
    NextState(arg0, arg1);
}

extern u8 D_sc06_000_801B0F68[];
extern void StreakLineDraw();
void StreakPoolStep(StageActor *o) {
    s32 i;
    u8 *p;
    s32 t;
    for (i = 0; i < 0x50; i++) {
        p = D_sc06_000_801B0F68 + i * 0x2C;
        if (AF(p, s32, 0x24) != 0) {
            t = AF(p, s32, 0x20);
            AF(p, u16, 0xA) += 0x40;
            if (t == 0) {
                AF(p, u16, 0x12) += 0x40;
            } else {
                AF(p, s32, 0x20) = t - 1;
            }
            AF(p, s32, 0x24)--;
            StreakLineDraw(o, p);
        }
    }
}

void StreakEntryInit(u8 *o, u8 *p) {
    AF(o, s32, 0x20) = 8;
    AF(o, s32, 0x24) = rand() % 8 + 0x10;
    AF(o, s32, 0x18) = 0x101010;
    *(SV8 *)(o + 8) = *(SV8 *)p;
    *(SV8 *)(o + 0x10) = *(SV8 *)p;
}

void StreakLineDraw(StageActor *o, u8 *p) {
    LineArg l;
    WMtx m;
    SetIdentityRotAlt(&m);
    m.t[0] = m.t[1] = m.t[2] = 0;
    l.p0 = *(UV4 *)(p + 8);
    l.p1 = *(UV4 *)(p + 0x10);
    *(s32 *)&l.c1 = 0;
    *(s32 *)&l.c0 = AF(p, s32, 0x18);
    l.code = 0x50000000;
    DrawPrimLineG2Mtx(&l, &m);
}

void SinkSpriteMain(StageActor *arg0) {
    D_sc06_000_8018CD04[arg0->state]();
}

void SinkSpriteInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorSprite();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitSpriteKindA(temp_v0, (s32) &D_sc06_000_8018CCCC);
        temp_v0->flags = 1;
        NextState((s32) arg0);
    }
}

void SinkSpriteStep(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[1].h.i + 1;
    arg0->pos[1].h.i = temp_v0;
    if ((s16) temp_v0 >= 0x101) {
        arg0->pos[1].h.i = 0x100U;
    }
}

void BgSpritesMain(StageActor *arg0) {
    D_sc06_000_8018CE0C[arg0->state]();
}

void BgSpritesInit(StageActor *arg0) {
    SetShapeCircle((s32) &D_sc06_000_8018CD0C, 0x20);
    SetShapeCircle((s32) (&D_sc06_000_8018CD0C + 0x40), 0x20);
    SetShapeCircle((s32) (&D_sc06_000_8018CD0C + 0x80), 0x20);
    BgSpritesBuild((s32) &D_sc06_000_801B2150, (s32) &D_sc06_000_8018CDCC);
    NextState(arg0);
}

void BgSpritesStep(void) {
    s16 *p = &D_sc06_000_801B2152;
    *p = 0x10 - D_800B9ABA;
    *(s16 *)&D_sc06_000_801B2150 = 0xFFB0 - (u16)D_800B9AB8;
    *p = -D_800B9ABA;
    BgSpritesPlace();
}

s32 BgSpritesFree(void) {
    return BgSpritesFreeSprites((s32) &D_sc06_000_801B2150);
}

void IntroModelMain(StageActor *arg0) {
    D_sc06_000_8018CE14[arg0->state]();
}

void IntroModelInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModelKind5(temp_v0, (s32) &D_sc06_000_801AA1C8);
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        NextState(arg0);
    }
}

void IntroModelIdle(void) {
}

void BgScrollMain(StageActor *arg0) {
    D_sc06_000_8018CE1C[arg0->state]();
}

void BgScrollInit(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    NextState((s32) arg0, arg1);
}

void BgScrollStep(StageActor *o) {
    s16 *p = &D_800B9AB8;
    u16 a = (u16)o->unkFC;
    o->unkFC = a + 1;
    *p += a;
}

s32 PickMusicPack_7A(void) {
    return 0x7A;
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
        return D_sc06_000_801AA1D0[a];
    }
    if (a - 0x400 < 0x400) {
        return D_sc06_000_801AA1D0[0x7FF - a];
    }
    if (a - 0x800 < 0x400) {
        return (s16)-D_sc06_000_801AA1D0[a - 0x800];
    }
    if (a - 0xC00 < 0x400) {
        return (s16)-D_sc06_000_801AA1D0[0xFFF - a];
    }
}

s32 StageCos(s32 a) {
    if (a >= 0 && a < 0x400) {
        return D_sc06_000_801AA1D0[0x3FF - a];
    }
    if (a >= 0x400 && a < 0x800) {
        return (s16)-D_sc06_000_801AA1D0[a - 0x400];
    }
    if (a >= 0x800 && a < 0xC00) {
        return (s16)-D_sc06_000_801AA1D0[0xBFF - a];
    }
    if (a >= 0xC00 && a < 0x1000) {
        return D_sc06_000_801AA1D0[a - 0xC00];
    }
}

void SpawnBreakPieces(StageActor *arg0) {
    s32 i;

    for (i = 0; (s16)D_sc06_000_801AA9D0[i].x != 0; i++) {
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
    v = D_sc06_000_801AA9D0[arg0->param];
    t = AllocActorModel();
    o = t;
    arg0->model = t;
    if (t == 0) {
        RejectSpawn(arg0);
        return;
    }
    k = v.pad;
    InitModel(o, D_sc06_000_801AAA58[k]);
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
    D_sc06_000_801AAA64[arg0->state]();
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

void RayFanClear(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc06_000_801B1EFC;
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

    D_sc06_000_801B1EF4 = AF(arg0, u16, 0);
    temp_v0 = AF(arg0, u16, 2);
    D_sc06_000_801B1EF8 = (s16) arg1;
    D_sc06_000_801B1EFA = (s16) arg2;
    D_sc06_000_801B1EF6 = temp_v0;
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
    D_sc06_000_801B1EF4 = sp10[0];
    D_sc06_000_801B1EF6 = sp10[1];
}

void RayFanTurn(s32 arg0) {
    s16 *p = &D_sc06_000_801B1EFA;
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

    e = (struct E8E8 *)(&D_sc06_000_801B1EFC + arg0 * 14);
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
        if (*(u16 *)&((u8 *)&D_sc06_000_801B1EFC)[off] == 0) {
            return i;
        }
    }
    return -1;
}

void RayFanEndRay(s32 arg0, s32 arg1) {
    void *temp_v1;

    if ((arg0 < 0x10) && (temp_v1 = (arg0 * 0xE) + &D_sc06_000_801B1EFC, (AF(temp_v1, u16, 0) != 0))) {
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

    for (p = &D_sc06_000_801B1EFC, i = 0; i < 0x10; i++, p += 14) {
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
    r = &D_sc06_000_801B1EFC + i * 14;
    AF(p, u8, 4) = AF(r, u8, 6);
    AF(p, u8, 5) = AF(r, u8, 7);
    AF(p, u8, 6) = AF(r, u8, 8);
    AF(p, u8, 0xC) = AF(r, u8, 0xA);
    AF(p, u8, 0xD) = AF(r, u8, 0xB);
    AF(p, u8, 0xE) = AF(r, u8, 0xC);
    AF(p, u8, 0x14) = AF(r, u8, 0xA);
    AF(p, u8, 0x15) = AF(r, u8, 0xB);
    AF(p, u8, 0x16) = AF(r, u8, 0xC);
    cx = D_sc06_000_801B1EF4;
    cy = D_sc06_000_801B1EF6;
    RotMatrixZ(D_sc06_000_801B1EFA, &m);
    s.x = s.y = s.z = D_sc06_000_801B1EF8;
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

s32 StruckBurstClear(void) {
    s16 *var_v1;
    s32 var_v0;

    var_v1 = &D_sc06_000_801B1DF4;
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

    col = D_sc06_000_801AD2E0;
    SetRotMatrix((s32) &g_WorkWsm);
    SetTransMatrix((s32) &g_WorkWsm);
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
        D_sc06_000_801B1DE8.a = p[0];
        D_sc06_000_801B1DE8.b = p[1];
    } else {
        D_sc06_000_801B1DE8.a = 0;
        D_sc06_000_801B1DE8.b = 0;
    }
    D_sc06_000_801B1DF0 = c[0];
    D_sc06_000_801B1DF1 = c[1];
    D_sc06_000_801B1DF2 = c[2];
    AF(&D_sc06_000_801B1DE8, s32, 4) = g << 16;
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
    D_sc06_000_801B1DE8.a = sp10[0];
    D_sc06_000_801B1DE8.b = sp10[1];
}

void StruckBurstAddSpark(s16 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = StruckBurstFindFree();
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

    p = &D_sc06_000_801B1DE8.pts[i];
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
    gg = D_sc06_000_801B1DE8.g;
    p->dy = gg << 6;
}

s32 StruckBurstFindFree(void) {
    s32 i;
    s32 off;

    for (i = 0, off = 0; i < 0x10; i++, off += 0x10) {
        if (*(u16 *)&((u8 *)&D_sc06_000_801B1DF4)[off] == 0) {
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

    g = D_sc06_000_801B1DEE;
    p = (Pt16 *)&D_sc06_000_801B1DF4;
    for (i = 0; i < 16; i++, p++) {
        if (p->active == 0) {
            continue;
        }
        if ((g > 0 && p->y >= 0x4001) || (g < 0 && p->y <= 0)) {
            p->active = 0;
            continue;
        }
        StruckBurstDrawSpark(i);
        dx = (rcos(p->ang) * g) << 4;
        dz = (rsin(p->ang) * g) << 4;
        p->x += dx;
        p->z += dz;
        p->y += p->dy;
    }
}

void StruckBurstDrawSpark(s32 i) {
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
    AF(p, u8, 4) = D_sc06_000_801B1DF0;
    AF(p, u8, 5) = D_sc06_000_801B1DF1;
    AF(p, u8, 6) = D_sc06_000_801B1DF2;
    r = (Pt16 *)&D_sc06_000_801B1DF4 + i;
    cx = AF(r, u16, 0xA) + D_sc06_000_801B1DE8.a;
    cz = AF(r, u16, 0xE) + D_sc06_000_801B1DE8.b;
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

void BgSpritesPlace(void) {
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
    h = D_sc06_000_801B2152; y = h; x = *(s16 *) &D_sc06_000_801B2150; w = (g_WorkScreenHeight >> 1) + 0x10;

    if (h > -w && h < w) {
        h = (g_WorkScreenWidth >> 1) + 0x10;
        if (-h < x) {
            vis = x < h;
        }
    }
    for (i = 0; i < 8; i++) {
        o = ((u8 **) D_sc06_000_801B2164)[i];
        if (o != 0) {
            if (vis) {
                s32 k = ((s16 *) D_sc06_000_801B2164)[i - 8];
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

s32 BgSpritesFreeSprites(S8A3FC *arg0) {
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

s32 BgSpritesAddSprite(s32 id0, s32 a1, s32 x1, s32 y1, s32 col0) {
    s32 id = id0;
    s32 x0 = x1;
    s32 y0 = y1;
    u8 col = col0;
    SpriteRec *p;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_sc06_000_801B2164[i] == 0) {
            break;
        }
    }
    if (i < 8) {
        p = (u8 *)AllocSpriteInRange(0x7E, 0x100);
        if (p != 0) {
            InitSpriteKind1(p, a1, (s16)x0, (s16)y0);
            p->unk27 = col;
            p->unk04 |= 0xD0000000;
            D_sc06_000_801B2164[i] = (s32)p;
            ((s16 *)D_sc06_000_801B2164 - 8)[i] = id;
            return i;
        }
    }
    return -1;
}

void BgSpritesBuild(u8 *o, u8 *e0) {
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
            InitSpriteKind4(p, e->c);
            p->unk04 |= 0xF0000000;
            p->unk18[0] = p->unk18[1] = p->unk18[2] = e->b;
            AF(o, s32, 0x14 + i * 4) = (s32)p;
            AF(o, s16, 0x4 + i * 2) = e->a;
        }
        id = e->id;
        e++;
    } while (id != 0xFF);
}

void SetColorAt0(u8 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    AF(arg0, u8, 0) = arg1;
    AF(arg0, u8, 1) = arg2;
    AF(arg0, u8, 2) = arg3;
}

void SetColorAt4(u8 *arg0, s8 arg1, s8 arg2, s8 arg3) {
    AF(arg0, u8, 4) = arg1;
    AF(arg0, u8, 5) = arg2;
    AF(arg0, u8, 6) = arg3;
}

void ColorPuffPropMain(Prop *arg0) {
    s32 temp_v0;
    SpriteRec *temp_a0;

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
    temp_a0->unk10[2] = (u16) ((u16)temp_a0->unk10[2] + arg0->unk30.h.frac);
    arg0->model->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    arg0->model->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    arg0->model->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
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

    wm = g_WorkWsm;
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
    ot = g_WorldOtTable[g_WorkFrame[0]];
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

void EmitProp55InBox(u16 *cnt, s16 *pos, s16 *rng, s32 sh, s32 arg4) {
    SV8 v;
    Prop *r;
    if (!(*cnt & (s16)((1 << sh) - 1))) {
        v.x = pos[0] + rand() % (rng[0] * 2) - rng[0];
        v.y = pos[1] + rand() % (rng[1] * 2) - rng[1];
        v.z = pos[2] + rand() % (rng[2] * 2) - rng[2];
        v.pad = rng[3];
        r = SpawnProp55WithMotion(&v, 0, arg4);
        if (r != 0) {
            r->model->unk18[0] = pos[3];
        }
    }
    (*cnt)++;
}

s32 SpawnProp55Set32(s32 arg0, s32 arg1, s32 arg2) {
    Prop *temp_v0;

    temp_v0 = SpawnProp55WithMotion(arg0, arg1, arg2);
    if (temp_v0 != 0) {
        temp_v0->unk30.h.i = 1;
    }
    return temp_v0;
}

s32 SpawnProp55WithMotion(s32 arg0, s32 arg1, s32 arg2) {
    Prop *temp_v0;

    temp_v0 = SpawnPropAt(0x55, arg0);
    if (temp_v0 != 0) {
        temp_v0->timer = (s32) AF(arg0, s16, 6);
        if (arg1 != 0) {
            temp_v0->vel[0].w = (s32) AF(arg1, s32, 0);
            temp_v0->vel[1].w = (s32) AF(arg1, s32, 4);
            temp_v0->vel[2].w = (s32) AF(arg1, s32, 8);
            temp_v0->unk34.w = (s32) AF(arg1, s32, 0xC);
        }
        if (arg2 != 0) {
            AF(temp_v0->model, s32, 0x24) = arg2;
        }
    }
    return temp_v0;
}
