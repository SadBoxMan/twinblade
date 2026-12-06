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
extern void (*D_sc02_031_80188668[])();
extern void (*D_sc02_031_80188780[])();
extern void (*D_sc02_031_801887D8[])();
extern void (*D_sc02_031_801887EC[])();
extern void (*D_sc02_031_80188800[])();
extern void (*D_sc02_031_80188C24[])();
extern void (*D_sc02_031_80188D6C[])();
extern s32 FadeStep();
extern void (*D_sc02_031_80188D74[])();
extern void (*D_sc02_031_80188D80[])();
extern void func_800D1EBC();
extern void (*D_sc02_031_80188D8C[])();
extern void (*D_sc02_031_80188D98[])();
extern void RoomCameraUpdate();
extern void (*D_sc02_031_80188DD0[])();
extern void (*D_sc02_031_80188DE8[])();
extern void (*D_sc02_031_80188E00[])();
extern void (*D_sc02_031_80188E08[])();
extern void (*D_sc02_031_80188E50[])();
extern void (*D_sc02_031_80188FE0[])();
extern void (*D_sc02_031_80188FE8[])();
extern void (*D_sc02_031_80189048[])();
extern void (*D_sc02_031_80189420[])();
extern void (*D_sc02_031_80189438[])();
extern void (*D_sc02_031_8018949C[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc02_031_80184F9C;
extern u8 D_sc02_031_80189450;
extern s32 * PlainTalkerMarker();
extern s32 IsEventDone();
extern void EndEvent();
extern void (*D_sc02_031_801AB130[])();
extern void (*D_sc02_031_801AB158[])();

extern void func_800D22E4();
extern void FreeEffect();
extern void AddMaxBp();
extern void AddBp();
extern void PlaySoundId();
extern void SetVar();
extern void func_8002955C();
extern s32 func_8002953C();
extern void GiveItem();
extern void FreeActor();
extern void RescueSpinGlow();
extern void SpawnEffect();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void WarpStreakFxDrawLine();
extern void (*D_sc02_031_801888B8[])();
extern u8 D_sc02_031_80188808;
extern void SetPlayerMotion();
extern void BumpSub2Copy();
extern void SpawnObj68();
extern u8 D_sc02_031_801888B0;
extern void StartPlayerActionScript();
extern s32 g_PlayerActionScript;
extern s16 D_80126B0C;
extern void (*D_sc02_031_80188900[])();
extern void UpdateObj68Matrix();
extern s16 D_sc02_031_801888F8;
extern s16 D_sc02_031_801888FA;
extern s16 D_sc02_031_801888FC;
extern u8 D_sc02_031_801B40E4;
extern s32 AllocModel6To16();
extern void InitModel();
extern void ObjLocalToWorld16();
extern void SetObjPush();
extern void NextObjState();
extern u8 D_sc02_031_801888C8;
extern u8 D_sc02_031_80188910;
extern u8 D_sc02_031_801B473C;
extern void AddObj68PushSetVel();
extern void MoveObj68();
extern void StartCameraShake();
extern void func_8001C810();
extern void SpawnObj68On();
extern void (*D_sc02_031_80188944[])();
extern void CrestActionGrowFxFollowOwner();
extern u8 D_800DF2E0;
extern u8 D_sc02_031_80188924;
extern void FreeObj68();
extern void SetObjTimer();
extern s32 TickObjTimer();
extern u8 D_sc02_031_80188C14[];
extern void SetFlag();
extern void (*D_sc02_031_80188C50[])();

extern u8 D_sc02_031_80188C48;
extern void DrawStageMeshLit();


extern s32 GetFlag();
extern void func_800D0C48();
extern void ClearTimeChime();
extern void func_800D1E28();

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

extern void NextState();
extern u8 g_PlayerTarget;
extern s32 SVecDist();

extern void (*D_sc02_031_80188FB8[])();
extern void SetSlabMeshY();
extern u8 D_sc02_031_80188ED8;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void SetPieceShowMesh();
extern void SpawnActorFromDef();
extern u8 D_sc02_031_80188EEC;
extern u8 D_sc02_031_80188F98;
extern void ResetScriptVM();
extern void TakePlayerControlNoStop();
extern void RunScript();
extern void InitCameraShake();
extern s32 func_800D0CE0();

extern s32 StepSpriteAnim();
extern void FreeProp();
extern u16 D_800B99DA;
extern u8 D_sc02_031_801ABA28;
extern u8 D_sc02_031_80189008[];
extern s32 QueueImage();
extern s32 D_sc02_031_801B7930;
extern s32 D_sc02_031_801B794C;
extern s32 D_sc02_031_801B7988;
extern void (*D_sc02_031_801893D4[])();
extern s32 Crest5EngineBusy();
extern u8 D_sc02_031_801B4A44;
extern u8 D_sc02_031_80189354[];
extern u8 D_sc02_031_80189484;
extern u8 D_sc02_031_801AAE20;
extern s32 * ChestCanOpen();
extern s32 D_sc02_031_801AAE88[];
extern s32 SpawnActorArg();
extern void AddMoney();
extern s32 GetItemGetResult();
extern u8 D_sc02_031_801AAE54;
extern u8 D_sc02_031_801AB5F8;
extern u8 D_sc02_031_801AB818;

extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 func_80128CFC();
extern u8 D_sc02_031_80188E70;
extern u8 D_sc02_031_80188E78;
extern s32 TickTimer();
extern void SetPieceSprayProps();
extern void SetPieceSprayChunks();
extern void StopWithHalfGravity();
extern s32 SetPieceDone();

extern void func_80175414();

extern u8 D_sc02_031_80188DA4;
extern u8 D_sc02_031_80188DB0;
extern u8 D_sc02_031_80188DC4;

void StartRoomEntryAction(void);
extern void StartFade();
void StartRoomExitAction(void);
void StartRoomExitAction_4(void);

extern u8 g_DayPeriod;
extern u8 D_sc02_031_8018942C;
extern void InitSpriteKind2();
extern u8 D_sc02_031_801893FC;
extern u8 D_sc02_031_80188E80;
extern s32 SetPieceSpawnBurstSprite();
s32 SetPieceToggleMesh(StageActor *arg0);
void SetPieceHideMesh(StageActor *arg0);

extern s32 D_sc02_031_801AB054;
extern s32 D_sc02_031_801AB058;
extern s32 D_sc02_031_801AB06C;
extern s32 D_sc02_031_801AB080;
extern s32 D_sc02_031_801AB0EC;
extern s32 D_sc02_031_801AAFD0[];
extern s32 D_sc02_031_801AAF4C[];
extern s32 FindObj68ByKind();
extern void SetObjByte1C7();
extern s32 GetTechnique();
extern void CallActionHandler();
extern s32 DistSqToPlayer();
extern s32 DrawPrimLineG2Screen();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
extern void StartEvent();

extern u8 D_sc02_031_801B7840;
extern s32 IsSkyday();
void StreakFxReset(s32 arg0, s32 arg1);
extern void func_800D20C0();
extern void func_800D23D0();
typedef struct { s32 x, y, z; } V3;

extern u8 D_sc02_031_80188FD0;
extern u8 D_sc02_031_801ABB28[];
extern u8 D_sc02_031_801B4944[];

extern u8 D_sc02_031_801AB608;
extern u8 D_sc02_031_801AB710;
extern s32 AllocActorSprite();
extern u8 D_sc02_031_80189054;
extern s32 SpawnCrestSprite();
extern void ZeroFill();
extern u8 D_sc02_031_80188FF0;
extern u8 D_sc02_031_80188FFC;
extern s32 SpawnCrestSprite2();
extern u8 D_sc02_031_80188E40;
extern u8 D_sc02_031_80188E30;
extern u8 D_sc02_031_80188E20;
extern u8 D_sc02_031_80188E10;
extern s32 GetProgress();
extern s32 ProgressMsgSpotLookupMsg();
extern u8 D_sc02_031_801889D8;
extern s32 MoveCollide();
extern void UpdateModelZYX();
extern void SetLocalVelocity();

extern u8 g_Status;
extern u8 D_sc02_031_80188BF4;
extern s32 IsOnScreen();
extern void FreeShadow();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();


typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
extern s16 D_800B9A08;
extern u8 D_sc02_031_80188730;
extern u8 D_sc02_031_801886CC[];
extern s32 PosDist();
extern void TakePlayerControl();
extern void SetShapeCircle();
extern u8 D_sc02_031_801B7618;
extern u8 D_sc02_031_801B7619;
extern u8 D_sc02_031_801B761A;
extern u8 D_sc02_031_801B761C;
extern u8 D_sc02_031_801B761D;
extern u8 D_sc02_031_801B761E;
extern s32 D_sc02_031_801B781C;
extern s32 D_sc02_031_801B7820;
extern s32 D_sc02_031_801B7824;
extern s32 AllocSpriteInRange();
extern void func_8001CD50();
extern u16 D_sc02_031_801AC390;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern u8 D_800AF630;
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern s32 D_sc02_031_801B79E8;
extern s16 D_sc02_031_801B79EC;
extern s16 D_sc02_031_801B79EE;
extern s16 D_sc02_031_801B79F0;
extern s32 D_sc02_031_801B79F4;
extern s32 D_sc02_031_801B7A00;
#define FOGAX(c, v, ctr)                    \
    d = (v) - (ctr);                        \
    if (d < 0) d = (ctr) - (v);             \
    if (r < d) c = 0;                       \
    else if (r2 < d) c = (c * (r - d)) >> 7;
#define FOG(c, vx, vy, vz)                  \
    c = 0;                                  \
    d = (vx) - cx;                          \
    if (d < 0) d = cx - (vx);               \
    if (d < r) {                            \
        if (d < r2) c = 0x80;               \
        else c = r - d;                     \
    }                                       \
    FOGAX(c, vz, cz)                        \
    FOGAX(c, vy, cy)                        \
    c += fog;                               \
    if (c > 0x80) c = 0x80;
#define INBOX(vx, vy, vz) (x0 < (vx) && (vx) < x1 && y0 < (vy) && (vy) < y1 && z0 < (vz) && (vz) < z1)
#define ADDPRIM(len)                                                      \
    {                                                                     \
    u32 *o;                                                               \
    o = OTSLOT;                                                    \
    *(u32 *)pkt = (*o & 0xFFFFFF) | ((len) << 24);                        \
    *o = (*o & 0xFF000000) | ((u32)pkt & 0xFFFFFF);                       \
    }
#define PCC(m, p) ((p) > (m))
#define OTSLOT (u32 *)(((z >> 2) << 2) + (u32)ot)
#define CWSTORE(k, c) cw = code | c | (c << 8) | 0x800000; AF(pkt, u32, k) = cw;
#define ARM1(x, n, a, b) x = a; n = b;
#define ARM2(x, n, a, b) n = a; x = b;
#define PKCMP pa > pb
/* one s16 temporary per pick: compared, then copied in the arm */
#define PICK3(mx, mn, o0, o1, o2)                                         \
    {                                                                     \
        s16 pa, pb, pc;                                                   \
        pa = AF(sxy, s16, o0); pb = AF(sxy, s16, o1);                     \
        if (PKCMP) { ARM1(mx, mn, pa, pb) } else { ARM2(mx, mn, pa, pb) }     \
        pc = AF(sxy, s16, o2);                                            \
        if (PCC(mx, pc)) mx = pc; else if (pc < mn) mn = pc;                  \
    }
#define PICK1(mx, mn, off)                                                \
    {                                                                     \
        s16 pd;                                                           \
        pd = AF(pkt, s16, off);                                           \
        if (pd < mn) mn = pd; else if (mx < pd) mx = pd;                  \
    }
#define VTX(p, vx, vy, vz)                                                \
    q0 = AF(p, u32, 0); q1 = AF(p, u32, 4);                               \
    vx = q0; vy = q0 >> 16; vz = q1;                                      \
    if (INBOX(vx, vy, vz)) in = 1;
#define MMC(a, b) ((a) > (b))

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc02_031_801887AC[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();

typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern u8 D_sc02_031_8018865C;
extern u8 *func_800D21C4();
extern s32 D_sc02_031_801B7828;
extern s32 D_sc02_031_801B7834;
extern s32 D_sc02_031_801B783C;
extern void DayNightNpcPickFleePoint();
extern void DayNightNpcSetVelocity();
extern s32 TurnStepToward();
extern s32 TurnStepToTarget();
extern void MoveObject();
extern s32 MoveCollidePassable();
extern void StopMotion();
extern u8 D_sc02_031_80188950;
extern s32 MoveOnGround();

extern u8 D_sc02_031_80189028;
extern u8 D_sc02_031_80189038;
extern void ArmCrest();
extern s32 GetPlayerByte1C7();
extern s32 GetPlayerAction();
extern void func_80175454();
extern void func_800D0CA0();
extern void EndPlayerAction();
extern s32 FindActorByKind();
extern void func_8002959C();

typedef struct { s32 x, y, z, pad; } V4;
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
extern u8 D_sc02_031_80188698;
extern u8 D_sc02_031_801886D4;
extern u8 D_sc02_031_801AC368;
extern u8 D_sc02_031_801B75A8;
extern u8 D_sc02_031_801B75B4;
extern u8 D_sc02_031_801B75B5;
extern u8 D_sc02_031_801B75B6;
extern u8 D_sc02_031_801B75C4;
extern u8 D_sc02_031_801B75C5;
extern u8 D_sc02_031_801B75C6;
extern u8 D_sc02_031_801B75D5;
extern u8 D_sc02_031_801B75D6;
extern u8 D_sc02_031_801B75D8;
extern u8 D_sc02_031_801B75D9;
extern u8 D_sc02_031_801B75DA;
extern u8 D_sc02_031_801B75DC;
extern u8 D_sc02_031_801B75DD;
extern u8 D_sc02_031_801B75DE;
extern u8 D_sc02_031_801B75E4;
extern u8 D_sc02_031_801B7658;
extern s32 HeadingToTarget();
extern s32 D_sc02_031_80188BB8;
extern void RestorePrevPos();
extern void DayNightNpcWallSlide();
extern s32 DistSq();
extern void StartEventKeepPlayer();
extern s32 TargetInFront();

extern s32 SpawnShadow();
extern u8 D_sc02_031_80188AE8;
extern u8 D_sc02_031_80188B1C;
extern s32 D_sc02_031_801B782C;
extern s32 D_sc02_031_801B7830;

extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();
extern s32 GetObjPadPressed();
extern s16 D_sc02_031_80188DD4[];

extern u8 D_sc02_031_8018939C;
extern u8 D_sc02_031_801893AC;
extern u8 D_sc02_031_801893BC;
extern s16 D_sc02_031_801B7990;
extern s16 D_sc02_031_801B7992;
extern s16 D_sc02_031_801B7994;
extern s16 D_sc02_031_801B7998;
extern s16 D_sc02_031_801B799A;
extern s16 D_sc02_031_801B799C;
extern void *g_ActiveCamera;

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
extern s32 D_sc02_031_801B75AC;
extern s32 D_sc02_031_801B75B0;
extern s32 D_sc02_031_801B75B8;
extern s32 D_sc02_031_801B75BC;
extern s32 D_sc02_031_801B75C0;
extern s32 D_sc02_031_801B75C8;
extern s32 D_sc02_031_801B75CC;
extern s32 D_sc02_031_801B75D0;

extern u8 g_PlayerFocus;
extern s32 D_801274D8;
extern s32 D_801274DC;
extern s32 SVecDistSq();

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern void AngleToVec2();
extern s32 HeadingTo();
extern u8 D_sc02_031_80188B50[];
extern XY D_sc02_031_80188B70[];
extern u8 D_sc02_031_80188A40;

void SetPieceSpawnChunks(StageActor *arg0, SV *arg1, s32 arg2) {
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
    o = func_800D21C4(arg0, &D_sc02_031_8018865C, 0x2A);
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
    D_sc02_031_80188668[arg0->state]();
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
    *(s32 *)&D_sc02_031_801B75A8 = D_sc02_031_801B75B8 = D_sc02_031_801B75C8 = v.vx;
    D_sc02_031_801B75AC = D_sc02_031_801B75BC = D_sc02_031_801B75CC = v.vy;
    D_sc02_031_801B75B0 = D_sc02_031_801B75C0 = D_sc02_031_801B75D0 = v.vz;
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
        if (SetupActor(arg0, &D_sc02_031_80188698) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc02_031_801AC368);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc02_031_801886D4);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc02_031_801B75A8;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc02_031_801B75D8;
        func_8001CD50(o, p);
        D_sc02_031_801B75DA = 0x80;
        p[0] = 0x80;
        D_sc02_031_801B75D9 = 0xE0;
        D_sc02_031_801B75DD = 0;
        D_sc02_031_801B75DC = 0;
        D_sc02_031_801B75DE = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc02_031_801AC390;
        b = (U12x9 *) &D_sc02_031_801B7658;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc02_031_801B75D6 = 0xFF;
        D_sc02_031_801B75E4 = 0xFF;
        D_sc02_031_801B75C6 = 0xFF;
        D_sc02_031_801B75C4 = 0xFF;
        D_sc02_031_801B75B6 = 0xFF;
        D_sc02_031_801B75B4 = 0xFF;
        D_sc02_031_801B75D5 = 0x80;
        D_sc02_031_801B75C5 = 0x80;
        D_sc02_031_801B75B5 = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc02_031_801B7658;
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
            if (arg0->hitCode == D_sc02_031_801886CC[(s16) i]) {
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
            StartEvent(arg0, &D_sc02_031_80188730);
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
        p = &D_sc02_031_801B7618;
        func_8001CD50(o, p);
        D_sc02_031_801B7619 = 0xFF;
        D_sc02_031_801B761A = 0xFF;
        p[0] = 0xFF;
        D_sc02_031_801B761E = 8;
        D_sc02_031_801B761C = 8;
        D_sc02_031_801B761D = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc02_031_801B781C;
        q[0] = v.vx;
        D_sc02_031_801B7820 = v.vy;
        D_sc02_031_801B7824 = v.vz;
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

    t = (U12 *) &D_sc02_031_801AC390;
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
    D_sc02_031_80188780[arg0->state]();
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

void func_sc02_031_8017CF98(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc02_031_801887D8[arg0->state]();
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
    t = D_sc02_031_801887AC;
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
    t = D_sc02_031_801887AC;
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
        t = D_sc02_031_801887AC;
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

void func_sc02_031_8017D600(u8 *arg0) {
    D_sc02_031_801887EC[AF(arg0, u16, 2)]();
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
    D_sc02_031_80188800[arg0->state]();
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

void AbilitySpotActionMain(u8 *arg0) {
    D_sc02_031_801888B8[AF(arg0, u8, 0x216)]();
}

void AbilitySpotActionStep_0(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc02_031_80188808);
    BumpSub2Copy(arg0);
}

void AbilitySpotActionStep_1(u8 *arg0) {
    if (AF(arg0, u16, 0xB8) & 0x4000) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) | 0x20000);
        SpawnObj68(0x16, (s32) arg0, 0, -0x80, /* extra? */ -0x10, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        PlaySe(0x7BC);
        BumpSub2Copy((s32) arg0);
    }
}

void AbilitySpotActionStep_2(s32 arg0) {
    if (FindObj68ByKind(arg0, 0x16) == 0) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) & 0xFFFDFFFF);
        SetObjByte1C7(arg0, GetTechnique() & 0xFF, 0x80);
        BumpSub2Copy(arg0);
    }
}

void AbilitySpotActionIdle(void) {
}

void func_sc02_031_8017DCBC(void) {
    StartPlayerActionScript((s32) &D_sc02_031_801888B0, 0x01000000);
}

s32 IsWakeActionScript_1(void) {
    return g_PlayerActionScript == (s32) &D_sc02_031_801888B0;
}

s16 func_sc02_031_8017DD00(void) {
    return D_80126B0C;
}

void CrestActionFxMain(u8 *arg0) {
    D_sc02_031_80188900[AF(arg0, u16, 2)]();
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
        InitModel(temp_v0, (s32) &D_sc02_031_801B40E4);
        temp_v0->rot.vx = 0x800;
        AF(arg0, s16, 0x60) = 0;
        ObjLocalToWorld16(temp_s2, (s32) (arg0 + 4));
        SetObjPush((s32) arg0, 0, -0x400000, 0);
        D_sc02_031_801888FC = 0x80;
        D_sc02_031_801888FA = 0x80;
        D_sc02_031_801888F8 = 0x80;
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
        StartCameraShake((s32) &D_sc02_031_80188910);
        AF(arg0, s16, 0x60) = (s16) AF(temp_s0, u16, 0x18);
        func_8001C810((s32) temp_s0, (s32) &D_sc02_031_801B473C);
        AF(temp_s0, s32 *, 0x80) = &D_sc02_031_801888C8;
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

    temp_v0 = D_sc02_031_801888FC + 8;
    D_sc02_031_801888FC = (u16) temp_v0;
    D_sc02_031_801888FA = temp_v0;
    D_sc02_031_801888F8 = temp_v0;
    if (temp_v0 >= 0x101) {
        NextObjState(arg0);
    }
}

void CrestActionFxStep_3(s32 arg0) {
    s16 temp_v0;

    temp_v0 = D_sc02_031_801888FC - 8;
    D_sc02_031_801888FC = (u16) temp_v0;
    D_sc02_031_801888FA = temp_v0;
    D_sc02_031_801888F8 = temp_v0;
    if (temp_v0 < -0x80) {
        FreeObj68(arg0);
    }
}

void CrestActionGrowFxMain(u8 *arg0) {
    CrestActionGrowFxFollowOwner();
    D_sc02_031_80188944[AF(arg0, u16, 2)](arg0);
    if (AF(arg0, s32, 0x20) != 0) {
        UpdateObj68Matrix((s32) arg0);
    }
}

void CrestActionGrowFxInit(u8 *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocModel6To16();
    AF(arg0, s32, 0x20) = temp_v0;
    if (temp_v0 != 0) {
        func_8001C810(temp_v0, (s32) &D_800DF2E0);
        temp_v0->unk80 = &D_sc02_031_801888C8;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        temp_v0->flags = (u16) (temp_v0->flags | 0xB0);
        AF(arg0, void *, 0x58) = (void *) ((AF(arg0, s32, 0x50) * 8) + &D_sc02_031_80188924);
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

void DayNightNpcInit(StageActor *arg0) {
    u8 *g;

    g = &g_Status;
    if ((GetFlag(D_sc02_031_80188C14[arg0->param]) & 0xFF) || (arg0->param == 4 && (u32) GetProgress() < 200)) {
        RejectSpawn(arg0);
        return;
    }
    if (AF(g, u16, 0x1A) < 300 || AF(g, u16, 0x1A) >= 1320) {
        if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc02_031_80188AE8) != 0) {
            arg0->hitState |= 0x10;
            SetScript(arg0, &D_sc02_031_80188950);
            arg0->model->flags |= 0x10;
            D_sc02_031_801B7828 = arg0->origin[0] << 16;
            D_sc02_031_801B782C = AF(arg0, s16, 0x8A) << 16;
            D_sc02_031_801B7830 = AF(arg0, s16, 0x8C) << 16;
            arg0->ext0 = SpawnShadow(arg0);
            arg0->unkFC = 0;
            arg0->timer = 0x10;
            arg0->state++;
        }
    } else if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc02_031_80188B1C) != 0) {
        AF(arg0, s16, 0xAE) = -4;
        arg0->ext0 = SpawnShadow(arg0);
        arg0->state = 7;
    }
}

void DayNightNpcPickGoal(StageActor *arg0) {
    s32 r;
    s16 i;

    if (--arg0->timer == -1) {
        SetScript(arg0, &D_sc02_031_801889D8);
        if (++arg0->work10A & 3) {
            if (arg0->work104 == 0) {
                r = rand();
                D_sc02_031_801B7834 = (arg0->origin[0] + (((r & 0x7F) << 3) - 0x200)) << 16;
                D_sc02_031_801B783C = (AF(arg0, s16, 0x8C) + (((u32)(r & 0x7F00) >> 5) - 0x200)) << 16;
            } else {
                DayNightNpcPickFleePoint(arg0);
                arg0->model->rot.vy += 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                (&D_sc02_031_801B7834)[i] = (&D_sc02_031_801B7828)[i];
            }
        }
        if (arg0->work108 >= 0xD) {
            i = 2;
        } else {
            i = 8;
        }
        arg0->model->rot.vy += TurnStepToward((u8 *)arg0 + 4, &D_sc02_031_801B7834, arg0->model->rot.vy, i);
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

void DayNightNpcWalk(StageActor *a) {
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
        if (!(a->timer & 3) && DistSq((u8 *)a + 4, &D_sc02_031_801B7834) < 0x900) {
            a->timer = 1;
        }
        v = a->work106;
        if (v == 0) {
            a->model->rot.vy += TurnStepToward((u8 *)a + 4, &D_sc02_031_801B7834, a->model->rot.vy, 8);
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
        SetScript(a, &D_sc02_031_80188950);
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
            p = &D_sc02_031_80188BB8;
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

void DayNightNpcRunOff(StageActor *arg0) {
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
        SetScript(arg0, &D_sc02_031_80188950);
        arg0->work104 = 0;
        arg0->work102 = 0xA;
        arg0->model->unk04 |= 0x80000000;
        FreeShadow(arg0->ext0);
        arg0->timer = 0x14;
        arg0->state = 6;
    }
}

void DayNightNpcMain(StageActor *arg0) {
    D_sc02_031_80188C24[arg0->state]();
}

void DayNightNpcSetVelocity(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 w;

    AngleToVec2(&w, arg0->model->rot.vy, (s16)arg1 << 4);
    arg0->vel[0].w = (s16)w << 12;
    arg0->vel[2].w = (w >> 16) << 12;
    if ((s16)arg2 != 0) {
        arg0->timer = (s16)arg2;
    }
}

void DayNightNpcPickFleePoint(StageActor *arg0) {
    s32 a;
    s32 i;
    s32 r;
    s32 x;
    s32 z;
    s32 pad[2];
    a = (HeadingTo(&g_PlayerPosX, &D_sc02_031_801B7828) >> 7) & 0x18;
    i = D_sc02_031_80188B50[a | ((HeadingTo((u8 *)arg0 + 4, &D_sc02_031_801B7828) >> 9) & 7)];
    r = rand();
    x = arg0->origin[0] + D_sc02_031_80188B70[i].x - 0x100;
    D_sc02_031_801B7834 = (x + ((r & 0x7F) << 2)) << 16;
    z = AF(arg0, s16, 0x8C) + D_sc02_031_80188B70[i].y - 0x100;
    D_sc02_031_801B783C = (z + ((u32)(r & 0x7F00) >> 6)) << 16;
}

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
extern s32 CollidePath();

void DayNightNpcWallSlide(StageActor *o) {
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

void DayNightNpcHeldWait(StageActor *arg0) {
    s32 v[4];
    u8 *p;
    u16 temp_v0;

    IsEventDone(arg0);
    temp_v0 = arg0->hitCode;
    if ((temp_v0 == 9) | (temp_v0 == 0x11)) {
        p = (u8 *) SpawnActorArg(0x30, 2, arg0);
        if (p != 0) {
            AF(p, u16, 0xA) -= 0x20;
            AF(p, u16, 0x16) -= 0x10;
            PlaySoundId(0x829, 0);
            arg0->hitCode = 0;
            SetScript(arg0, (s32) &D_sc02_031_80188A40);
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

void DayNightNpcJump(StageActor *arg0, s32 arg1) {
    s32 v[4];
    s32 temp_v0;
    ModelObj *temp_v1;

    IsEventDone(arg0, arg1);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if ((temp_v0 == -1) || (MoveCollide(arg0) & 0x2000)) {
        SpawnEffect(2, arg0, 0, 0, 0, 0, 0);
        SetScript(arg0, (s32) &D_sc02_031_801889D8);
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

void DayNightNpcCaught(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        SetFlag((s32) D_sc02_031_80188C14[arg0->param], 1);
        FreeActor(arg0);
    }
}

void DayNightNpcDayIdle(StageActor *arg0) {
    s32 temp_v0;
    u8 *g = &g_Status;

    if ((arg0->work100 == 0) && (arg0->hitCode != 0)) {
        StartEvent((s32) arg0, (s32) &D_sc02_031_80188BF4);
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

void DayNightNpcDayEventEnd(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        arg0->state = 7;
    }
}

void Crest5ActionMain(u8 *arg0) {
    D_sc02_031_80188C50[AF(arg0, u8, 0x216)]();
}

void Crest5ActionStep_0(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc02_031_80188808);
    BumpSub2Copy(arg0);
}

void Crest5ActionStep_1(u8 *arg0) {
    if (AF(arg0, u16, 0xB8) & 0x4000) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) | 0x20000);
        SpawnObj68(0x16, (s32) arg0, 0, -0x80, /* extra? */ -0x10, /* extra? */ 1, /* extra? */ 0, /* extra? */ 0);
        PlaySe(0x7BC);
        BumpSub2Copy((s32) arg0);
    }
}

void Crest5ActionStep_2(s32 arg0) {
    if (FindObj68ByKind(arg0, 0x16) == 0) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) & 0xFFFDFFFF);
        SetObjByte1C7(arg0, GetTechnique() & 0xFF, 0x80);
        BumpSub2Copy(arg0);
    }
}

void Crest5ActionIdle(void) {
}

void StartCrest5Action(void) {
    StartPlayerActionScript((s32) &D_sc02_031_80188C48, 0x01000000);
}

s32 IsWakeActionScript_2(void) {
    return g_PlayerActionScript == (s32) &D_sc02_031_80188C48;
}

s16 func_sc02_031_8017F52C(void) {
    return D_80126B0C;
}

s32 InitMeshCoord(s32 arg0) {
    s32 sp10[8];
    s32 temp_v0;

    GsInitCoordinate2(0, arg0);
    temp_v0 = GsGetLw(arg0, (s32) sp10);
    AF(arg0, s32, 0x18) = 0;
    AF(arg0, s32, 0x1C) = 0;
    AF(arg0, s32, 0x20) = 0;
    AF(arg0, s16, 0x50) = 0;
    AF(arg0, s16, 0x52) = 0;
    AF(arg0, s16, 0x54) = 0;
    return temp_v0;
}

void DrawRoomMeshF(u8 *arg0) {
    DrawStageMeshLit((s32) arg0, AF(arg0, s32, 8), (s32) (arg0 + 0x10));
}

void DrawStageMeshLit(u8 *arg0, u8 *arg1, u8 *arg2) {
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
    u32 *ot;
    s16 vz3, vy3;
    u32 count;
    u8 *base;
    s32 n;
    u32 *bb;
    s16 x0, x1, y0, y1, z0, z1;
    s16 cx, cy, cz;
    s32 col;
    s32 r, r2, fog;
    u8 *w;
    u8 *pkt;
    u32 *o;
    u32 *face;
    u32 wx, wy, wz;
#define bx0 tmn
#define bx1 tmx
#define by0 umn
#define by1 umx
    s16 bz0, bz1;
    s32 mx0, mn0, mx1, mn1, mx, mn;
    s32 v;
    u8 *p0, *p1, *p2, *p3;
    u32 hi;
    s32 type;
    s16 tmx, tmn, umx, umn;
    s32 zm;
    s32 in;
    u32 q0, q1;
    s16 vx0, vy0, vz0, vx1, vy1, vz1, vx2, vy2, vz2, vx3;
    s32 d;
    s32 c0, c1, c2, c3;
    u32 *tex;
    u32 code;
    u32 cw;
    s32 zb;

    w = &D_800AF630;
    if (AF(arg0, s32, 0) != 0) {
        return;
    }
    far = ReadGeomScreen() + AF(arg0, s32, 0x64);
    GsGetLs(arg2, ls);
    GsSetLsMatrix(ls);
    if (D_sc02_031_801B79E8 != 0) {
        cx = D_sc02_031_801B79EC;
        cy = D_sc02_031_801B79EE;
        cz = D_sc02_031_801B79F0;
        r = D_sc02_031_801B79F4;
        fog = D_sc02_031_801B7A00;
        r2 = r - 0x80;
        if (fog < 0x60) {
            {
                s32 t;
                t = (fog << 8) | 0x600000;
                col = fog | t;
            }
        } else {
            col = fog | (fog << 8) | (fog << 16);
        }
    } else {
        cx = cy = cz = 0x6000;
        r = 0x100;
        r2 = 0x80;
        fog = 0;
        col = 0;
    }
    pkt = g_PrimNext;
    x0 = cx - r;
    x1 = cx + r;
    y0 = cy - r;
    y1 = cy + r;
    z0 = cz - r;
    z1 = cz + r;
    ot = g_WorldOtTable[AF(w, u16, 0xA3D2)];
    n = AF(arg1, s32, 8);
    base = AF(arg1, u8 *, 0x10);
    bb = (u32 *)(arg1 + 0x14);
    for (i = 0; i < n; i++, bb += 5) {
        u32 *g;
        g = bb + 3;
        wx = bb[0];
        wy = g[-2];
        wz = g[-1];
        bx0 = wx;
        bx1 = wx >> 16;
        by0 = wy;
        by1 = wy >> 16;
        bz0 = wz;
        bz1 = wz >> 16;
        box[0].x = bx0; box[0].y = by0;
        box[1].x = bx1; box[1].y = by0;
        box[2].x = bx0; box[2].y = by0;
        box[3].x = bx1; box[3].y = by0;
        box[0].z = bz0; box[1].z = bz0; box[4].z = bz0; box[5].z = bz0;
        box[2].z = bz1; box[3].z = bz1; box[6].z = bz1; box[7].z = bz1;
        box[4].x = bx0; box[4].y = by1;
        box[5].x = bx1; box[5].y = by1;
        box[6].x = bx0; box[6].y = by1;
        box[7].x = bx1; box[7].y = by1;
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

        if (MMC(scr[0].x, scr[1].x)) { mx0 = scr[0].x; mn0 = scr[1].x; } else { mn0 = scr[0].x; mx0 = scr[1].x; }
        v = scr[2].x; if (mx0 < v) mx0 = v; else if (v < mn0) mn0 = v;
        v = scr[3].x; if (mx0 < v) mx0 = v; else if (v < mn0) mn0 = v;
        if (MMC(scr[4].x, scr[5].x)) { mx1 = scr[4].x; mn1 = scr[5].x; } else { mn1 = scr[4].x; mx1 = scr[5].x; }
        v = scr[6].x; if (mx1 < v) mx1 = v; else if (v < mn1) mn1 = v;
        v = scr[7].x; if (mx1 < v) mx1 = v; else if (v < mn1) mn1 = v;
        mn = mn0; if (mn1 < mn) mn = mn1;
        mx = mx0; if (mx < mx1) mx = mx1;
        if ((s16)mx < -0xA0 || (s16)mn > 0xA0) continue;

        if (MMC(scr[0].y, scr[1].y)) { mx0 = scr[0].y; mn0 = scr[1].y; } else { mn0 = scr[0].y; mx0 = scr[1].y; }
        v = scr[2].y; if (mx0 < v) mx0 = v; else if (v < mn0) mn0 = v;
        v = scr[3].y; if (mx0 < v) mx0 = v; else if (v < mn0) mn0 = v;
        if (MMC(scr[4].y, scr[5].y)) { mx1 = scr[4].y; mn1 = scr[5].y; } else { mn1 = scr[4].y; mx1 = scr[5].y; }
        v = scr[6].y; if (mx1 < v) mx1 = v; else if (v < mn1) mn1 = v;
        v = scr[7].y; if (mx1 < v) mx1 = v; else if (v < mn1) mn1 = v;
        mn = mn0; if (mn1 < mn) mn = mn1;
        mx = mx0; if (mx < mx1) mx = mx1;
        if ((s16)mx < -0x6E || (s16)mn > 0x6E) continue;

        face = (u32 *)g[1];
        count = g[0];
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
                PICK3(tmx, tmn, 0, 4, 8)
                if (tmx < -0xA0 || tmn > 0xA0) break;
                PICK3(umx, umn, 2, 6, 10)
                if (umx < -0x6E || umn > 0x6E) break;
                if (sz0 > sz1) { zm = sz0; if (zm < sz2) zm = sz2; }
                else { zm = sz1; if (zm < sz2) zm = sz2; }
                z = zm;
                in = 0;
                VTX(p0, vx0, vy0, vz0)
                VTX(p1, vx1, vy1, vz1)
                VTX(p2, vx2, vy2, vz2)
                if (in) {
                    FOG(c0, vx0, vy0, vz0)
                    FOG(c1, vx1, vy1, vz1)
                    FOG(c2, vx2, vy2, vz2)
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x14) = sxy[1];
                    AF(pkt, s32, 0x20) = sxy[2];
                    tex = (u32 *)face[0];
                    code = (tex[0] & 0x2000000) | 0x34000000;
                    CWSTORE(0x04, c0)
                    CWSTORE(0x10, c1)
                    CWSTORE(0x1C, c2)
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x18) = tex[2];
                    AF(pkt, u16, 0x24) = tex[3];
                    ADDPRIM(9)
                    pkt += 0x28;
                } else {
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x10) = sxy[1];
                    AF(pkt, s32, 0x18) = sxy[2];
                    tex = (u32 *)face[0];
                    code = (tex[0] & 0xFF000000) | col;
                    AF(pkt, u32, 0x04) = code;
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x14) = tex[2];
                    AF(pkt, u16, 0x1C) = tex[3];
                    ADDPRIM(7)
                    pkt += 0x20;
                }
                break;
            }
            case 2:
            case 3: {
                gte_stsxy3c(sxy);
                gte_ldv0(p3);
                gte_rtps();
                PICK3(tmx, tmn, 0, 4, 8)
                PICK3(umx, umn, 2, 6, 10)
                gte_stflg(&flag);
                if (flag & 0x7F85E000) break;
                gte_stsz4(&sz0, &sz1, &sz2, &sz3);
                gte_stsxy(pkt + 0x20);
                PICK1(tmx, tmn, 0x20)
                if (tmx < -0xA0 || tmn > 0xA0) break;
                PICK1(umx, umn, 0x22)
                if (umx < -0x6E || umn > 0x6E) break;
                zb = sz2;
                if (zb < sz3) zb = sz3;
                zm = sz0;
                if (zm < sz1) zm = sz1;
                if (zm < zb) zm = zb;
                z = zm;
                in = 0;
                VTX(p0, vx0, vy0, vz0)
                VTX(p1, vx1, vy1, vz1)
                VTX(p2, vx2, vy2, vz2)
                VTX(p3, vx3, vy3, vz3)
                if (in) {
                    FOG(c0, vx0, vy0, vz0)
                    FOG(c1, vx1, vy1, vz1)
                    FOG(c2, vx2, vy2, vz2)
                    FOG(c3, vx3, vy3, vz3)
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x14) = sxy[1];
                    AF(pkt, s32, 0x20) = sxy[2];
                    gte_stsxy(pkt + 0x2C);
                    tex = (u32 *)face[0];
                    code = (tex[0] & 0x2000000) | 0x3C000000;
                    CWSTORE(0x04, c0)
                    CWSTORE(0x10, c1)
                    CWSTORE(0x1C, c2)
                    CWSTORE(0x28, c3)
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x18) = tex[2];
                    q0 = tex[3];
                    AF(pkt, u16, 0x24) = q0;
                    AF(pkt, u16, 0x30) = q0 >> 16;
                    ADDPRIM(12)
                    pkt += 0x34;
                } else {
                    AF(pkt, s32, 0x08) = sxy[0];
                    AF(pkt, s32, 0x10) = sxy[1];
                    AF(pkt, s32, 0x18) = sxy[2];
                    tex = (u32 *)face[0];
                    code = (tex[0] & 0xFF000000) | col;
                    AF(pkt, u32, 0x04) = code;
                    AF(pkt, u32, 0x0C) = tex[1];
                    AF(pkt, u32, 0x14) = tex[2];
                    q0 = tex[3];
                    AF(pkt, u16, 0x1C) = q0;
                    AF(pkt, u16, 0x24) = q0 >> 16;
                    ADDPRIM(9)
                    pkt += 0x28;
                }
                break;
            }
            }
        }
    }
    g_PrimNext = pkt;
}

void SetFlag90(void) {
    SetFlag(0x90, 1);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc02_031_80188D6C[arg0->unk15]();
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
    D_sc02_031_80188D74[arg0->unk15]();
}

s32 RoomExitStep_1_1(SceneTask *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0, arg2, arg3);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        PlaySoundId(4, 0x537);
        PlaySoundId(4, 0x538);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc02_031_80188D80[arg0->unk15]();
}

s32 RoomTaskStartAction(SceneTask *arg0) {
    StartRoomExitAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_2_1(SceneTask *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0, arg2, arg3);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(1);
        PlaySoundId(4, 0x537);
        PlaySoundId(4, 0x538);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void MapChangeFadeStep(void) {
    func_800D1EBC();
}

void RoomExitTask_3(SceneTask *arg0) {
    D_sc02_031_80188D8C[arg0->unk15]();
}

s32 RoomExitStepFlag90(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        if (!(GetFlag(0x90) & 0xFF)) {
            func_800D0C48(1);
        }
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        PlaySoundId(4, 0x537);
        PlaySoundId(4, 0x538);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitTask_4(SceneTask *arg0) {
    D_sc02_031_80188D98[arg0->unk15]();
}

s32 RoomExitStep_4_0(SceneTask *arg0) {
    StartRoomExitAction_4();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_4_1(SceneTask *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0, arg2, arg3);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(1);
        PlaySoundId(4, 0x537);
        PlaySoundId(4, 0x538);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitStep_4_2(void) {
    func_800D1EBC();
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc02_031_80188DA4, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc02_031_80188DB0, 0x01000000);
}

void StartRoomExitAction_4(void) {
    StartPlayerActionScript((s32) &D_sc02_031_80188DC4, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraProj = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x2AA;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc02_031_80188DD0[arg0->mode]();
}

extern s32 ProjectPoint();
extern void MoveProp();

extern u8 D_800D387C;
extern u8 D_800D3888;
extern s32 SpawnPropAt();
extern void StartSpriteAnim();

extern s32 PathHitsModel();
extern void *g_PlayerModel;
extern SV8 D_sc02_031_801AB148[];

extern u16 g_PlayerX;
extern u16 D_80126B66;
extern u16 g_PlayerHitKind[];
extern s16 g_PlayerHitDamage;
extern u8 D_sc02_031_80188DD8;
extern u8 *SpawnPropFrom();
extern void CopyPropVel();
extern s32 JetPulseHitsPlayer();
extern SV8 D_sc02_031_80188E58;
extern SV8 D_sc02_031_80188E60;
extern u8 D_sc02_031_80188E68;
extern u8 D_sc02_031_80188F48;
s32 StreakFxDraw(XY *arg0);
extern void SetState();
extern s32 rand();

extern s16 g_CameraFocus;
extern s16 D_80126942;
extern s16 D_80126944;
extern void EaseCameraWithDistToggle(Camera *p, s16 *q);

void RoomCameraMode_0(Camera *o) {
    SV8 v;
    s16 t;
    s16 x1;
    s16 x2;
    s16 z;

    if (D_80126944 < 0x800 && (u16)(g_CameraFocus + 0x2FF) < 0xFF) {
        t = g_CameraFocus;
        o->angle.vy = o->angleTo.vy = -0x200 - t * 4;
    }
    if (D_80126944 < 0x11A0) {
        x1 = g_CameraFocus;
        if (x1 < -0x4C0) {
            v.x = -0x4C0;
        } else if (x1 > 0x2C0) {
            v.x = 0x2C0;
        } else {
            v.x = x1;
        }
        v.y = D_80126942;
        v.z = D_80126944;
    } else {
        x2 = g_CameraFocus;
        if (x2 < -0x2C0) {
            v.x = -0x2C0;
        } else if (x2 > 0x2C0) {
            v.x = 0x2C0;
        } else {
            v.x = x2;
        }
        if (g_CameraFocus < -0x200) {
            z = D_80126944;
            if (z > 0x13D0) {
                v.z = 0x13D0;
            } else {
                v.z = z;
            }
        } else {
            v.z = D_80126944;
        }
        v.y = D_80126942;
    }
    EaseCameraWithDistToggle(o, (s16 *)&v);
}

void EaseCameraWithDistToggle(Camera *p, s16 *q) {
    WMtx m;
    SV4 v;
    SV4 o;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (p->pad05[0] + 1) & 1;
        p->pad05[0] = t;
        p->distTo = D_sc02_031_80188DD4[t];
    }
    p->proj = (s16) EaseValue(AF(p, s16, 8), AF(p, s16, 0xC), 4);
    p->dist = (s16) EaseValue(AF(p, s16, 0x10), AF(p, s16, 0x14), 4);
    p->angle.vx = EaseAngle(p->angle.vx, p->angleTo.vx, 4);
    p->angle.vy = EaseAngle(p->angle.vy, p->angleTo.vy, 4);
    p->angle.vz = EaseAngle(p->angle.vz, p->angleTo.vz, 4);
    p->ofs.x = EaseValue(p->ofs.x, p->ofsTo.x, 0x10);
    p->ofs.y = EaseValue(p->ofs.y, p->ofsTo.y, 0x10);
    p->ofs.z = EaseValue(p->ofs.z, p->ofsTo.z, 0x10);
    p->base.vrx = p->ofs.x + q[0];
    p->base.vry = p->ofs.y + q[1];
    p->base.vrz = p->ofs.z + q[2];
    RotMatrixZYX((u8 *)p + 0x18, &m);
    m.t[0] = p->ofs.x + q[0];
    m.t[1] = p->ofs.y + q[1];
    m.t[2] = p->ofs.z + q[2];
    v.x = 0;
    v.y = 0;
    v.z = p->dist;
    LocalToWorld(&m, &v, &o);
    p->base.vpx = o.x;
    p->base.vpy = o.y;
    p->base.vpz = o.z;
}

void JetPulseUpdate(StageActor *o) {
    s32 cnt;
    s16 dx;
    s16 dz;
    Prop *c;

    cnt = o->timer + 1;
    o->timer = cnt;
    if (cnt & 0x20) {
        return;
    }
    dx = g_PlayerX - (u16)o->pos[0].h.i;
    if (dx < 0) {
        dx = -dx;
    }
    if (dx >= 0x201) {
        return;
    }
    dz = D_80126B66 - (u16)o->pos[2].h.i;
    if (dz < 0) {
        dz = -dz;
    }
    if (dz >= 0x281) {
        return;
    }
    if ((cnt & 0x1F) == 0) {
        PlaySoundId(0x5A8, (u16)((0x7F - (dx * dx + dz * dz) * 80 / 0xA4000) | 0x1000));
    }
    if (o->timer & 1) {
        c = SpawnPropFrom(o, 0x22);
        if (c != 0) {
            CopyPropVel(c, o);
            AF(c->model, s16, 0x18) = 0x3000;
            AF(c->model, s16, 0x1A) = 0x3000;
        }
    }
    if ((o->timer & 0x1F) >= 8) {
        if (JetPulseHitsPlayer(o, &D_sc02_031_80188DD8) != 0) {
            g_PlayerHitDamage = 0xC;
            g_PlayerHitKind[0] |= 0x4000;
        }
    }
}

void JetPulseMain(StageActor *arg0) {
    D_sc02_031_80188DE8[arg0->state]();
}

extern s32 SpawnProp();
extern s32 D_sc02_031_80189370[];
extern u8 D_sc02_031_80188CCC;
extern void func_800D1724();
extern s32 D_80126B60;

extern void func_8013B598();
extern void func_8013C0F8();
extern void UpdateClockTint();
extern void func_800D06E8();
extern u8 D_sc02_031_801A64C8;
extern u8 D_sc02_031_801B7AA0;
extern s32 D_sc02_031_801B7A84;
extern s32 D_sc02_031_801B7948;
extern s32 D_sc02_031_801B7950;


extern s32 ActorSegmentHitsPlayer();

s32 JetPulseHitsPlayer(StageActor *o, u8 *p) {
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

extern u8 D_80078EBA;
extern u8 g_ClockHour;

extern u8 D_sc02_031_80188DF0;
s32 PointListNearestDist(s32 arg0, s32 arg1);
extern void InitNullModel();

void JetPulseInit(StageActor *o) {
    s32 n;
    s32 v[3];

    n = GetProgress();
    if ((n >= 0x82 && n < 0x3B6) || n >= 0x3E8 || (o->model = AllocActorModel()) == 0) {
        RejectSpawn(o);
    } else {
        InitNullModel(o->model);
        o->timer = AF(o, u8, 0x70);
        o->model->rot.vy = (u16)o->param & 0xF00;
        UpdateModelZYX(o);
        v[1] = 0;
        v[0] = 0;
        v[2] = 0x100000;
        SetLocalVelocity(o, v);
        NextState(o);
    }
}

void NearestPointSoundMain(StageActor *arg0) {
    D_sc02_031_80188E00[arg0->state]();
}

void NearestPointSoundInit(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void NearestPointSoundStep(void) {
    s32 id;
    s32 r;

    if ((D_800B99DA & 3) == 0) {
        id = (u8)GetVar(0xCE) ? 0x537 : 0x538;
        r = (u16)PointListNearestDist((s32)&D_sc02_031_80188DF0, 0x1500);
        if (r != 0xFFFF) {
            PlaySoundId(id, (u16)((0x7F - r / 56) | 0x1000));
        }
    }
}

s32 PointListNearestDist(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0;
    var_s1 = 0xFFFF;
    if (AF(var_s0, s16, 6) == 0) {
        do {
            temp_v0 = SVecDist((s32) &g_PlayerTarget, var_s0);
            temp_v1 = temp_v0 & 0xFFFF;
            if ((temp_v1 < (s16) arg1) && ((u32) temp_v1 < (u32) (var_s1 & 0xFFFF))) {
                var_s1 = temp_v0;
            }
            var_s0 += 8;
        } while (AF(var_s0, s16, 6) == 0);
    }
    return var_s1 & 0xFFFF;
}

void StreakFxMain(StageActor *arg0) {
    D_sc02_031_80188E08[arg0->state]();
}

void StreakFxStart(StageActor *arg0) {
    u8 *p;
    s32 i;

    if (IsSkyday() != 0) {
        i = 0;
        p = &D_sc02_031_801B7840;
        do {
            StreakFxReset((s32) p, i);
            i += 1;
            p += 0x18;
        } while (i < 0xA);
        PlaySoundId(0x83E, 0);
        NextState(arg0);
    }
}

void StreakFxStep(StageActor *o) {
    u8 *p;
    s32 i;

    if (IsSkyday() == 0) {
        PlaySoundId(4, 0x83E);
        SetState(o, 0);
        return;
    }
    i = 0;
    for (; i < 0xA; i++) {
        p = &D_sc02_031_801B7840 + i * 0x18;
        if (AF(p, s32, 8) == 0) {
            if (AF(p, s32, 0x14) == 0) {
                if (AF(p, s32, 0x10) != 0) {
                    AF(p, u16, 0) += 0x10;
                    AF(p, u16, 2) += 0x20;
                    if (AF(p, s32, 0xC) == 0) {
                        AF(p, u16, 4) += 0x10;
                        AF(p, u16, 6) += 0x20;
                    } else {
                        AF(p, s32, 0xC) = AF(p, s32, 0xC) - 1;
                    }
                    AF(p, s32, 0x10) = AF(p, s32, 0x10) - 1;
                } else {
                    AF(p, u16, 4) += 0x10;
                    AF(p, u16, 6) += 0x20;
                    if (AF(p, s16, 2) < AF(p, s16, 6)) {
                        AF(p, s32, 0x14) = 2;
                        AF(p, XY, 4) = AF(p, XY, 0);
                        continue;
                    }
                }
            } else {
                AF(p, u16, 4) += rand() & 3;
                AF(p, u16, 6) -= rand() & 7;
                AF(p, s32, 0x14) = AF(p, s32, 0x14) - 1;
                if (AF(p, s32, 0x14) == 0) {
                    StreakFxReset((s32) p, i);
                    continue;
                }
            }
            StreakFxDraw((XY *) p);
        } else {
            AF(p, s32, 8) = AF(p, s32, 8) - 1;
        }
    }
}

void StreakFxReset(s32 arg0, s32 arg1) {
    s16 temp_s0_2;
    s16 temp_v0;
    s32 temp_s0;
    s32 temp_s0_3;

    temp_s0 = rand(arg0, arg1);
    temp_s0_2 = (((temp_s0 & 0xF) << 5) + (rand() & 0x1F)) - 0x190;
    AF(arg0, s16, 4) = temp_s0_2;
    AF(arg0, s16, 0) = temp_s0_2;
    temp_v0 = ((rand() & 0xF) * 0x10) - 0x120;
    AF(arg0, s16, 6) = temp_v0;
    AF(arg0, s16, 2) = temp_v0;
    AF(arg0, s32, 0xC) = 3;
    AF(arg0, s32, 0x10) = 8;
    temp_s0_3 = rand();
    AF(arg0, s32, 8) = (s32) ((temp_s0_3 & 7) + (rand() & 7));
    AF(arg0, s32, 0x14) = 0;
}

s32 StreakFxDraw(XY *arg0) {
    L181E88 s;

    s.p = arg0[0];
    s.q = arg0[1];
    s.n = 1;
    s.col = 0x808080;
    s.z = 0;
    s.code = 0x50000000;
    return DrawPrimLineG2Screen(&s);
}

s32 IsSkyday(void) {
    if (D_80078EBA == 4 && g_ClockHour >= 7 && g_ClockHour < 12) {
        return 1;
    }
    return 0;
}

void ProgressMsgSpotMain(StageActor *arg0) {
    D_sc02_031_80188E50[arg0->state]();
}

s32 ProgressMsgSpotLookupMsg(StageActor *arg0, s32 *t) {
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

void ProgressMsgSpotInit(StageActor *arg0) {
    s32 temp_s1;
    ModelObj *temp_v0;

    temp_s1 = GetProgress();
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, 0);
    AF(arg0, s32 *, 0x58) = (s32 *) &D_sc02_031_80188E40;
    arg0->hitState = 0x80;
    arg0->state = (u16) (arg0->state + 1);
    if (temp_s1 >= 0x384) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc02_031_80188E30);
    } else if (temp_s1 >= 0x258) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc02_031_80188E20);
    } else if (temp_s1 >= 0xC8) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc02_031_80188E10);
    }
}

void ProgressMsgSpotIdle(void) {
}

void SlabSetPieceMain(StageActor *arg0) {
    D_sc02_031_80188FB8[arg0->state]();
    if (arg0->kind != 0) {
        SetSlabMeshY(arg0->pos[1].h.i - 0x380, (s32) arg0->workFE);
    }
}

void SetPieceInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if (GetFlag(0x9C) & 0xFF) {
        SetSlabMeshY(-0x380, 0);
        goto block_3;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
block_3:
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, 0);
    SetPieceShowMesh((s32) arg0);
    SpawnActorFromDef((s32) &D_sc02_031_80188ED8, (s32) arg0);
    arg0->state = 1;
}

void SetPieceStart(StageActor *arg0) {
    if (arg0->unkFC != 0) {
        arg0->state = 2;
        arg0->timer = 0x1E;
        ResetScriptVM();
        TakePlayerControlNoStop();
        RunScript((s32) arg0, (s32) &D_sc02_031_80188F98);
        InitCameraShake();
        StartCameraShake((s32) &D_sc02_031_80188EEC);
        PlaySoundId(0xAC7, 0);
    }
}

void SetPieceBurst(Mover *arg0) {
    s32 pad[2];
    if (AF(arg0, u16, 0x34) == 0) {
        if (TickTimer((s32) arg0) != 0) {
            arg0->timer = 0x3C;
            AF(arg0, u16, 0x34) = (u16) (AF(arg0, u16, 0x34) + 1);
        }
    } else {
        if (arg0->timer == ((arg0->timer / 15) * 0xF)) {
            SetPieceSprayProps((s32) arg0, (s32) &D_sc02_031_80188E70, 0xA, 0);
            PlaySoundId(0x63C, 0);
        }
        if (arg0->timer == ((arg0->timer / 3) * 3)) {
            SetPieceSprayChunks((s32) arg0, (s32) &D_sc02_031_80188E78, 5, 1, /* extra? */ 1);
        }
        if (TickTimer((s32) arg0) != 0) {
            arg0->state = 3;
            arg0->timer = 0;
            StopWithHalfGravity((s32) arg0);
            PlaySoundId(0x63D, 0);
            PlaySoundId(4, 0xAC7);
        }
    }
    SetPieceDone((s32) arg0);
}

void SetPieceFall(StageActor *o) {
    SV8 a;
    SV8 b;
    SV8 c;
    u8 unused[8];

    MoveObject(o);
    a.x = o->prev[0].h.i;
    a.y = o->prev[1].h.i;
    a.z = o->prev[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    c.x = b.x + D_sc02_031_80188E60.x;
    c.y = b.y + D_sc02_031_80188E60.y;
    c.z = b.z + D_sc02_031_80188E60.z;
    SetPieceSprayProps((s32) o, (s32) &c, 5, 0);
    if ((o->timer & 7) == 0) {
        SetPieceSprayChunks((s32) o, (s32) &D_sc02_031_80188E68, 5, 0, 0);
        SetPieceSprayChunks((s32) o, (s32) &D_sc02_031_80188E68, 5, 0, 1);
    }
    a.x += D_sc02_031_80188E58.x;
    a.y += D_sc02_031_80188E58.y;
    a.z += D_sc02_031_80188E58.z;
    b.x += D_sc02_031_80188E58.x;
    b.y += D_sc02_031_80188E58.y;
    b.z += D_sc02_031_80188E58.z;
    o->timer++;
    if (TraceMap(1, &a, &b) & 0x2000) {
        o->state = 4;
        o->timer = 0x3C;
        o->stateCount = 0;
        InitCameraShake();
        StartCameraShake((s32) &D_sc02_031_80188F48);
        o->workE0 = 3;
        PlaySoundId(0x63E, 0);
    }
    SetPieceDone((s32) o);
}

void SetPieceBlinkOut(StageActor *arg0) {
    u8 *var_s0;
    s32 var_s1;
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (arg0->workE0 != 0) {
            var_s1 = 0;
            var_s0 = &D_sc02_031_80188E80;
            do {
                var_s1 += 1;
                SetPieceSpawnBurstSprite((s32) var_s0, 0x7FFF, rand() & 1);
                var_s0 += 8;
            } while (var_s1 < 0xB);
            arg0->workE0 = (s32) (arg0->workE0 - 1);
        }
        if (TickTimer((s32) arg0) != 0) {
            arg0->timer = 0x1E;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
        break;
    case 1:
        SetPieceToggleMesh((s32) arg0);
        if (TickTimer((s32) arg0) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            SetPieceHideMesh((s32) arg0);
        }
        break;
    case 2:
        break;
    }
    SetPieceDone((s32) arg0);
}

void SetPieceWaitFree(StageActor *arg0) {
    if (func_800D0CE0() != 0) {
        FreeActor(arg0);
    }
}

s32 SetPieceDone(StageActor *arg0) {
    if (IsEventDone(arg0) == 1) {
        EndEvent(arg0);
        arg0->state = 5;
        SetFlag(0x9C, 1);
        func_80175414();
        return 1;
    }
    return 0;
}

void SetPieceSprayProps(StageActor *a0, SV8 *p, s32 n, s32 flag) {
    SV8 v;
    s32 i;
    s32 r;
    s32 b;
    s32 r2;
    s32 b2;
    s32 t;
    u8 *q;

    v = *p;
    for (i = 0; i < n; i++) {
        r = rand() % 320;
        b = p->x;
        v.x = (rand() & 1) ? b + r : b - r;
        if (flag != 0) {
            r2 = rand() % 80;
            b2 = p->z;
            v.z = (rand() & 1) ? b2 + r2 : b2 - r2;
        }
        q = SpawnPropFrom(a0, 0x22);
        if (q != 0) {
            AF(q, s16, 6) = v.x;
            AF(q, s16, 0xA) = v.y;
            AF(q, s16, 0xE) = v.z;
            t = rand();
            AF(q, s16, 0x34) = ((t % 0x2000 + 0x3000) & ~0xF) | (rand() % 3);
        }
    }
}

void SetPieceSprayChunks(StageActor *arg0, SV *arg1, s32 n, s32 flag, s32 k) {
    SV v;
    s32 i;
    s32 r, b, c, d;

    v = *arg1;
    for (i = 0; i < n; i++) {
        b = rand() % 320;
        r = arg1->vx;
        if (rand() & 1) {
            v.vx = r + b;
        } else {
            v.vx = r - b;
        }
        if (flag != 0) {
            c = rand() % 64;
            d = arg1->vz;
            if (rand() & 1) {
                v.vz = d + c;
            } else {
                v.vz = d - c;
            }
        }
        SetPieceSpawnChunks(arg0, &v, (s16)k);
    }
}

void SetPieceShowMesh(StageActor *arg0, s32 arg1) {
    arg0->workFE = 1;
}

void SetPieceHideMesh(StageActor *arg0) {
    arg0->workFE = 0;
}

s32 SetPieceToggleMesh(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->workFE ^ 1;
    arg0->workFE = temp_v0;
    return (s32) temp_v0;
}

void ChildCollisionBoxMain(StageActor *arg0) {
    D_sc02_031_80188FE0[arg0->state]();
}

void ChildCollisionBoxInit(StageActor *arg0) {
    ModelObj *temp_v0;
    u16 x;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->hitState = 0xCC00;
    x = arg0->parent->id;
    arg0->hitData = (s32) &D_sc02_031_80188FD0 | 0x40000000 | 0x20000000;
    arg0->state = 1;
    arg0->unkFC = x;
}

void ChildCollisionBoxCheck(StageActor *arg0, s32 arg1) {
    if (arg0->unkFC != (s16)arg0->parent->id) {
        FreeActor((s32) arg0, arg1);
    }
}

s32 SetPieceSpawnBurstSprite(s32 pos, s32 h0, s32 k0) {
    u8 *o;
    u8 *a;
    s16 h = h0;
    s32 k = k0;

    o = (u8 *)SpawnPropAt(0x34, pos);
    if (o == 0) {
        return 0;
    }
    a = AF(o, u8 *, 0x20);
    AF(a, u8 *, 0x20) = &D_800D387C;
    AF(a, u8, 0x27) = 0x9C;
    AF(a, s32, 4) |= 0x50000000;
    AF(a, s16, 0x1A) = h;
    AF(a, s16, 0x18) = h;
    AF(a, s32, 4) |= 0x80000000;
    StartSpriteAnim(a, o + 0x24, &D_800D3888);
    AF(o, s32, 0x1C) = k;
    return (s32)o;
}

void BurstSpriteMain(Prop *arg0) {
    D_sc02_031_80188FE8[arg0->state]();
}

void BurstSpriteStep_0(Prop *arg0) {
    s32 temp_v0;
    void *temp_a0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 <= 0) {
        temp_a0 = arg0->model;
        AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) & 0x7FFFFFFF);
        arg0->state = 1;
    }
}

void BurstSpriteStep_1(Prop *arg0) {
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) == 1) {
        FreeProp((s32) arg0);
    }
}

void Crest2Handler(StageActor *arg0) {
    D_sc02_031_80189048[arg0->state]();
}

void Crest2Setup(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = SpawnCrestSprite2(arg0, (s32) &D_sc02_031_80188FF0, 0x300, 0x1C0, 0x80);
    arg0->ext0 = temp_v0;
    if (temp_v0 == 0) {
        goto fail;
    }
    temp_v0_2 = SpawnCrestSprite2(arg0, (s32) &D_sc02_031_80188FFC, 0x310, 0x1C0, 0x81);
    arg0->ext1 = temp_v0_2;
    if (temp_v0_2 == 0) {
        ZeroFill(arg0->ext0, 0x38);
fail:
        RejectSpawn(arg0);
        return;
    }
    arg0->state = 1;
}

void AbilitySpot8AUpdate(StageActor *arg0) {
    s32 temp_s1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_a0;
    u16 t34;

    if (GetFlag(0x9C) & 0xFF) {
        arg0->state = 2;
        AF(arg0->ext0, u8, 0x27) = 0x80;
        AF(arg0->ext1, u8, 0x27) = 0x81;
        return;
    }
    if ((DistSqToPlayer((s32) arg0) < 0x401) || ((u32) (arg0->stateCount - 1) < 2U)) {
        temp_v1 = arg0->stateCount;
        switch (temp_v1) {
        case 0:
            if (!(GetFlag(0x8A) & 0xFF)) {
                TakePlayerControlNoStop();
                StartEvent((s32) arg0, (s32) &D_sc02_031_80189028);
                arg0->stateCount = 2U;
            } else {
                TakePlayerControlNoStop();
                StartEvent((s32) arg0, (s32) &D_sc02_031_80189038);
                arg0->stateCount = (u16) (arg0->stateCount + 1);
            }
            break;
        case 1:
            if (UpdateScript((s32) arg0) == 1) {
                EndEvent((s32) arg0);
                arg0->stateCount = 3U;
            }
            break;
        case 2:
            if (UpdateScript((s32) arg0) == 1) {
                EndEvent((s32) arg0);
                arg0->stateCount = 4U;
            }
            break;
        case 3:
            if (!((u16)arg0->workFE & 1) && (GetTechnique() == 2)) {
                ArmCrest(2, (s32) &D_sc02_031_801888B0);
                temp_s1 = GetPlayerByte1C7();
                if (GetPlayerAction() != 0) {
                    temp_v1_2 = (u16)arg0->workFE;
                    if (!(temp_v1_2 & 8)) {
                        arg0->workFE = (u16) (temp_v1_2 | 8);
                        arg0->timer = 0;
                        func_80175454();
                        goto block_23;
                    }
                    goto block_24;
                }
block_23:
                if ((u16)arg0->workFE & 8) {
block_24:
                    arg0->timer = (s32) (arg0->timer + 1);
                }
                temp_a0 = (u16)arg0->workFE;
                if (!(temp_a0 & 4) && (arg0->timer == 0x5A)) {
                    arg0->workFE = (u16) (temp_a0 | 4);
                    func_800D0CA0(0);
                }
                if ((temp_s1 & 0x8000007F) == 0x80000002) {
                    t34 = arg0->stateCount + 1;
                    arg0->timer = 0x3C;
                    arg0->workFE = (u16) ((u16)arg0->workFE | 1);
                    arg0->stateCount = t34;
                }
            }
            break;
        }
        if (GetFlag(0x8A) & 0xFF) {
            if (GetTechnique() == 2) {
                Crest2GlowA((s32) arg0);
                Crest2GlowB(arg0);
            } else {
                goto block_34;
            }
            goto block_35;
        }
    } else if (GetFlag(0x8A) & 0xFF) {
block_34:
        AF(arg0->ext0, u8, 0x27) = 0x80;
        Crest2GlowB(arg0);
block_35:
        if (((u16)arg0->workFE & 1) && (TickTimer((s32) arg0) != 0)) {
            EndPlayerAction();
            AF(FindActorByKind(0x13B), s16, 0xFC) = 1;
            arg0->workFE = (u16) ((u16)arg0->workFE & 0xFFFE);
            func_8002959C();
        }
    }
}

void Crest2Done(void) {
    SetSlabMeshY(-0x380, 0);
}

s32 Crest2GlowA(StageActor *arg0) {
    AF(arg0->ext0, u8, 0x27) = 0x83;
    return QueueImage((s32) ((D_sc02_031_80189008[(D_800B99DA & 0x1F)] * 0x10) + &D_sc02_031_801ABA28));
}

void Crest2GlowB(StageActor *arg0) {
    AF(arg0->ext1, u8, 0x27) = 0x82;
    QueueImage(D_sc02_031_801ABB28 + D_sc02_031_80189008[D_800B99DA & 0x1F] * 0x10);
}

s32 SpawnCrestSprite2(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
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

void RoomFrame(void) {
    SV8 v;
    s32 *p;
    s32 s;
    s32 n;

    v.x = g_PlayerX;
    v.y = D_80126B62;
    v.z = D_80126B66;
    func_8013B598(0, &v);
    s = D_sc02_031_801B7A84;
    switch (s) {
    case 0:
        func_8013C0F8(&D_sc02_031_801A64C8);
        p = &D_sc02_031_801B7930;
        InitMeshCoord((s32)p);
        n = D_sc02_031_801B7A84;
        s = 1;
        D_sc02_031_801B7948 = 0;
        D_sc02_031_801B794C = 0;
        D_sc02_031_801B7950 = 0;
        *p = 0;
        D_sc02_031_801B7988 = s;
        D_sc02_031_801B7A84 = n + 1;
        break;
    case 1:
        if (D_sc02_031_801B7988 != 0) {
            DrawStageMeshLit(&D_sc02_031_801B7AA0, &D_sc02_031_801A64C8, &D_sc02_031_801B7930);
        }
        break;
    }
    UpdateClockTint();
    func_800D06E8();
}

void SetSlabMeshY(s32 arg0, s32 arg1) {
    D_sc02_031_801B794C = arg0 + 0x380;
    D_sc02_031_801B7930 = 0;
    D_sc02_031_801B7988 = arg1;
}

s32 PickByDayPeriod(void) {
    if (g_DayPeriod == 4) {
        return 0x3C;
    }
    return 0xA;
}

void Crest5Handler(StageActor *arg0) {
    D_sc02_031_801893D4[arg0->state]();
    if (((u16)arg0->work100 & 0x10) && (Crest5EngineBusy() == 1)) {
        arg0->work100 = (u16) ((u16)arg0->work100 & 0xFFEF);
    }
}

void Crest5Setup(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = SpawnCrestSprite(arg0, (s32) &D_sc02_031_80189054, 0x300, 0x100, 0xA1);
    arg0->ext0 = temp_v0;
    if (temp_v0 == 0) {
        goto fail;
    }
    temp_v0_2 = SpawnCrestSprite(arg0, (s32) &D_sc02_031_80189054, 0x310, 0x100, 0xA2);
    arg0->ext1 = temp_v0_2;
    if (temp_v0_2 == 0) {
        ZeroFill(arg0->ext0, 0x38);
fail:
        RejectSpawn(arg0);
        return;
    }
    AF(arg0->ext0, u16, 0x12) = (u16) (u16)arg0->def->unkC;
    AF(arg0->ext1, u16, 0x12) = (u16) (u16)arg0->def->unkC;
    arg0->state = 1;
}

void AbilitySpot8DUpdate(StageActor *arg0) {
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_a0;
    u16 t34;

    if ((DistSqToPlayer((s32) arg0) < 0x401) || ((u32) (arg0->stateCount - 1) < 2U)) {
        temp_v1 = arg0->stateCount;
        switch (temp_v1) {
        case 0:
            if (!(GetFlag(0x8D) & 0xFF)) {
                StartEvent((s32) arg0, (s32) &D_sc02_031_8018939C);
                arg0->stateCount = 2U;
            } else {
                StartEvent((s32) arg0, (s32) &D_sc02_031_801893AC);
                arg0->stateCount = (u16) (arg0->stateCount + 1);
            }
            break;
        case 1:
            if (UpdateScript((s32) arg0) == 1) {
                EndEvent((s32) arg0);
                arg0->stateCount = 3U;
            }
            break;
        case 2:
            if (UpdateScript((s32) arg0) == 1) {
                EndEvent((s32) arg0);
                arg0->stateCount = 4U;
            }
            break;
        case 3:
            if (GetTechnique() == 5) {
                ArmCrest(5, (s32) &D_sc02_031_801888B0);
                if (GetPlayerAction() != 0) {
                    temp_v1_2 = (u16)arg0->work100;
                    if (!(temp_v1_2 & 4)) {
                        arg0->work100 = (u16) (temp_v1_2 | 4);
                        arg0->timer = 0;
                        func_80175454();
                        if (IsSkyday() == 0) {
                            StartCrest5Action();
                        }
                        goto block_21;
                    }
                    goto block_22;
                }
block_21:
                if ((u16)arg0->work100 & 4) {
block_22:
                    arg0->timer = (s32) (arg0->timer + 1);
                }
                temp_a0 = (u16)arg0->work100;
                if (!(temp_a0 & 2) && (arg0->timer == 0x5A)) {
                    arg0->work100 = (u16) (temp_a0 | 2);
                    func_800D0CA0(0);
                }
                if (!((u16)arg0->work100 & 1) && ((GetPlayerByte1C7() & 0x8000007F) == 0x80000005)) {
                    t34 = arg0->stateCount + 1;
                    arg0->timer = 0x20;
                    arg0->work100 = (u16) ((u16)arg0->work100 | 1);
                    arg0->stateCount = t34;
                }
            }
            break;
        }
        if (GetFlag(0x8D) & 0xFF) {
            if (GetTechnique() == 5) {
                Crest5GlowA((s32) arg0);
                Crest5GlowB(arg0);
            } else {
                goto block_33;
            }
            goto block_34;
        }
    } else if (GetFlag(0x8D) & 0xFF) {
block_33:
        AF(arg0->ext0, u8, 0x27) = 0xA1;
        Crest5GlowB(arg0);
block_34:
        if (((u16)arg0->work100 & 1) && (TickTimer((s32) arg0) != 0)) {
            EndPlayerAction();
            if (IsSkyday() != 0) {
                D_sc02_031_801B7990 = (s16) AF(g_ActiveCamera, s32, 0x48);
                D_sc02_031_801B7992 = (s16) AF(g_ActiveCamera, s32, 0x4C);
                D_sc02_031_801B7994 = (s16) AF(g_ActiveCamera, s32, 0x50);
                D_sc02_031_801B7998 = (s16) AF(g_ActiveCamera, s32, 0x3C);
                D_sc02_031_801B799A = (s16) AF(g_ActiveCamera, s32, 0x40);
                D_sc02_031_801B799C = (s16) AF(g_ActiveCamera, s32, 0x44);
                AF(arg0, s16, 2) = 3;
                AF(arg0, u16, 0x34) = 0U;
                AF(arg0, s32, 0x1C) = 0x10;
                StartEvent((s32) arg0, (s32) &D_sc02_031_801893BC);
                if (!(GetFlag(0x11D) & 0xFF)) {
                    func_8002959C();
                }
            } else {
                arg0->stateCount = 3U;
                arg0->work100 = (u16) (((u16)arg0->work100 & 0xFFF8) | 0x10);
                func_80175414();
            }
            AF(arg0->ext0, u8, 0x27) = 0xA1;
            AF(arg0->ext1, u8, 0x27) = 0xA2;
        }
    }
}

void Crest5WarpDone(void) {
}

void WarpLiftOff(Mover *o) {
    u8 *q;
    SV8 a;
    SV8 r;

    switch (AF(o, u16, 0x34)) {
    case 0:
        if (TickTimer(o) != 0) {
            AF(o, u16, 0x34)++;
            PlaySoundId(0xC2E, 0);
        }
        break;
    case 1:
        if (++o->timer >= 11) {
            o->timer = 0x20;
            AF(o, u16, 0x34)++;
        } else {
            q = SpawnPropFrom(o, 0x6B);
            if (q != 0) {
                AF(q, s16, 0xA) -= o->timer << 6;
                AF(q, s16, 0x34) = D_sc02_031_80189370[o->timer];
                AF(q, s16, 0x36) = 10 - o->timer;
            }
        }
        break;
    case 2:
        if (TickTimer(o) != 0) {
            AF(o, u16, 0x34)++;
        }
        break;
    case 3:
        D_80126B60 += 0xFFD00000;
        a.x = g_PlayerX;
        a.y = ((s16 *)&D_80126B60)[1];
        a.z = D_80126B66;
        ProjectPoint(&a, &r);
        if ((r.x < 0 ? -r.x : r.x) >= 0xC9 || (r.y < 0 ? -r.y : r.y) >= 0xA1) {
            func_800D1724(&D_sc02_031_80188CCC);
            o->state = 2;
        }
        break;
    }
    if (UpdateScript(o) == 1) {
        EndEvent(o);
    }
}

s32 Crest5GlowA(StageActor *arg0) {
    AF(arg0->ext0, u8, 0x27) = 0xA3;
    return QueueImage((s32) ((D_sc02_031_80189354[(D_800B99DA & 0x1F)] * 0x10) + &D_sc02_031_801B4A44));
}

void Crest5GlowB(StageActor *arg0) {
    AF(arg0->ext1, u8, 0x27) = 0xA4;
    QueueImage(D_sc02_031_801B4944 + D_sc02_031_80189354[D_800B99DA & 0x1F] * 0x10);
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

s32 Crest5EngineBusy(void) {
    return func_800D0CE0() != 0;
}

static inline s32 rsgn_80183BB0(s32 t) {
    return (rand() & 1) ? t : -t;
}

void WarpLiftSpriteStep_2(Prop *o) {
    u8 *q;
    UXY d;
    s32 v;

    AF(o->model, u16, 0x14) += 0x200;
    if ((++o->timer & 7) == 0) {
        q = (u8 *)SpawnProp(0x6C);
        if (q != 0) {
            AngleToVec2(&d, rand() % 0x1000, rand() % ((AF(o->model, s16, 0x18) * 3) >> 9));
            v = d.w;
            AF(q, s16, 6) = (u16)o->pos[0].h.i + v;
            AF(q, s16, 0xA) = (u16)o->pos[1].h.i;
            AF(q, s16, 0xE) = (u16)o->pos[2].h.i + (v >> 16);
            AF(q, s32, 0x10) = rsgn_80183BB0((rand() % 4) << 16);
            AF(q, s32, 0x18) = rsgn_80183BB0((rand() % 4) << 16);
            AF(q, s32, 0x14) = 0xFFF40000 - ((rand() % 9) << 16);
            AF(q, u8 *, 0x2C) = o;
        }
    }
}

void WarpLiftSpriteMain(Prop *arg0) {
    D_sc02_031_80189420[arg0->state]();
}

void WarpLiftRiseSpriteStep_1(Prop *o) {
    SV8 a;
    SV8 r;
    V3 d;
    u8 *t = AF(o, u8 *, 0x2C);
    d.x = o->pos[0].h.i - AF(t, s16, 6);
    d.y = 0;
    d.z = o->pos[2].h.i - AF(t, s16, 0xE);
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    if (o->unk34.h.i == 0) {
        AF(o->model, u16, 0x10) += o->unk30.h.frac;
        AF(o->model, u16, 0x12) += (u16)o->unk30.h.i;
        AF(o->model, u16, 0x14) += o->unk34.h.frac;
        if (d.x + d.z > 0x9000) {
            o->vel[1].w = 0x18000;
            o->vel[2].w = 0;
            o->vel[0].w = 0;
            o->unk34.h.i++;
        }
    } else {
        AF(o->model, u16, 0x10) += 0x80;
        AF(o->model, u16, 0x14) += 0x80;
        if (d.x + d.z <= 0x4000) {
            s32 n = rand();
            o->unk34.h.i = 0;
            o->vel[1].w = 0xFFF00000 - ((n % 9) << 16);
        }
    }
    MoveProp(o);
    a.x = (u16)o->pos[0].h.i;
    a.y = (u16)o->pos[1].h.i;
    a.z = (u16)o->pos[2].h.i;
    ProjectPoint(&a, &r);
    if ((r.x < 0 ? -r.x : r.x) >= 0xB5 || (r.y < 0 ? -r.y : r.y) >= 0x8D || o->pos[1].h.i >= 0x10) {
        FreeProp(o);
    }
}

void WarpLiftRiseSpriteMain(Prop *arg0) {
    D_sc02_031_80189438[arg0->state]();
}

void WarpLiftSpriteInit(Prop *arg0) {
    s32 temp_a0;

    InitSpriteKind2(arg0->model, (s32) &D_sc02_031_801893FC, 0x254, 0x1C0);
    AF(arg0->model, u8, 0x27) = 0x25;
    AF(arg0->model, s16, 0x10) = 0xC00;
    AF(arg0->model, s16, 0x14) = rand() % 0x1000;
    temp_a0 = (s32)arg0->model;
    AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) | 0x50000000);
    arg0->state = (u16) (arg0->state + 1);
    arg0->timer = (s32) arg0->unk34.h.i;
}

void WarpLiftSpriteStep_1(Prop *arg0, s32 arg2, s32 arg3) {
    s16 temp_v0_2;
    s32 temp_v0;
    void *temp_a1;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v1 = arg0->model;
    AF(temp_v1, u16, 0x14) = (u16) (AF(temp_v1, u16, 0x14) + 0x100);
    temp_v0 = arg0->timer;
    if (temp_v0 != 0) {
        arg0->timer = (s32) (temp_v0 - 1);
        return;
    }
    temp_v1_2 = arg0->model;
    AF(temp_v1_2, u16, 0x18) = (u16) (AF(temp_v1_2, u16, 0x18) + 0x400);
    temp_v1_3 = arg0->model;
    AF(temp_v1_3, u16, 0x1A) = (u16) (AF(temp_v1_3, u16, 0x1A) + 0x400);
    temp_a1 = arg0->model;
    temp_v0_2 = (s16)arg0->unk34.h.frac;
    if (temp_v0_2 < (s16) AF(temp_a1, u16, 0x18)) {
        AF(temp_a1, u16, 0x1A) = (u16) temp_v0_2;
        AF(temp_a1, u16, 0x18) = (u16) temp_v0_2;
        arg0->timer = rand();
        arg0->state = (u16) (arg0->state + 1);
    }
}

void WarpLiftRiseSpriteInit(Prop *arg0) {
    s32 r;
    s32 p;
    s16 t;

    InitSpriteKind2(arg0->model, (s32) &D_sc02_031_8018942C, 0x234, 0x1C0);
    AF(arg0->model, u8, 0x27) = 0x26;
    arg0->unk30.h.frac = (s16) (rand() & 0x1FF);
    arg0->unk30.h.i = (s16) (rand() & 0x1F);
    arg0->unk34.h.frac = (s16) (rand() & 0x7F);
    r = rand();
    p = (s32)arg0->model;
    t = (r % 0x1000) + 0x800;
    AF(p, s16, 0x1A) = t;
    AF(p, s16, 0x18) = t;
    arg0->state = (u16) (arg0->state + 1);
}

void PlainTalkerMain(StageActor *arg0) {
    D_sc02_031_8018949C[arg0->state]();
}

void PlainTalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_031_80189450) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc02_031_80184F9C);
        SpawnTalkMarker(arg0, (s32) &PlainTalkerMarker);
    }
}

void PlainTalkerIdle(void) {
}

void PlainTalkerStartEvent(StageActor *arg0) {
    RunScript(arg0, (s32) &D_sc02_031_80189484);
    arg0->state = 3;
}

void PlainTalkerWaitEvent(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

s32 *PlainTalkerMarker(StageActor *arg0) {
    s32 *r;

    if (DistSqToPlayer(arg0->parent) < 0x1001) {
        arg0->parent->state = 2;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

void ChestMain(StageActor *arg0) {
    D_sc02_031_801AB130[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc02_031_801AAE20) != 0) {
        if (!(GetFlag(D_sc02_031_801AAE88[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc02_031_80184F9C);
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
            D_sc02_031_801AB06C = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc02_031_801AAFD0[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc02_031_801AB058 = 0;
            SetFlag(D_sc02_031_801AAFD0[AF(temp_s0, u16, 0xC)], 1);
            D_sc02_031_801AB054 = 2;
        } else {
            D_sc02_031_801AB06C = AF(temp_s0, s32, 0);
            var_v0 = D_sc02_031_801AAF4C[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc02_031_801AB054 = 0;
            D_sc02_031_801AB058 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc02_031_801AB080);
    } else {
        var_a1 = &D_sc02_031_801AB0EC;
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
        if (GetFlag(D_sc02_031_801AAE88[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc02_031_801AAE88[AF(temp_s2, u16, 0xA)] == 0x54) {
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

void func_sc02_031_8018478C(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc02_031_8018479C(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc02_031_801AAE88[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc02_031_801AAE88[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc02_031_801AB158[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_031_801AAE54) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc02_031_801AB818);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc02_031_801AB5F8);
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
        SetScript((s32) arg0, (s32) &D_sc02_031_801AB608);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc02_031_801AB710);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc02_031_801AB818);
        } else {
            SetScript((s32) arg0, (s32) &D_sc02_031_801AB5F8);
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
    RotTransSV(&D_sc02_031_801AB148[0], &a, &f);
    RotTransSV(&D_sc02_031_801AB148[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

s32 RoomSpawnRangeTest(u8 *arg0) {
    s32 t;
    u16 id = AF(arg0, u16, 6);
    if ((u16)(id - 0x31) < 2) {
        return 1;
    }
    if (id == 0x33 || id == 0x27B) {
        return 1;
    }
    t = SVecDistSq((s32) &g_PlayerFocus, arg0);
    if (D_801274D8 < t && t < D_801274DC) {
        return 1;
    }
    return 0;
}
