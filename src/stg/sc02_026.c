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
extern void (*D_sc02_026_80189B14[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void func_800D22E4();
extern void FreeEffect();
extern void (*D_sc02_026_80189BBC[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern void (*D_sc02_026_80189BC4[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc02_026_80189BD0[])();
extern u8 D_sc02_026_80189BDC;
extern void StartPlayerActionScript();
extern u8 D_sc02_026_80189BE0;
extern void CameraMain();
extern void (*D_sc02_026_80189BE4[])();
extern void (*D_sc02_026_801A4308[])();
extern void (*D_sc02_026_801A5124[])();
extern void (*D_sc02_026_801A5440[])();
extern void (*D_sc02_026_801AA28C[])();
extern void (*D_sc02_026_801AA340[])();
extern void (*D_sc02_026_801AC300[])();
extern void (*D_sc02_026_801AC394[])();
extern void (*D_sc02_026_801CCCB0[])();
extern void (*D_sc02_026_801CCFF8[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc02_026_80186448;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc02_026_801CCCE8;
extern s32 * ChestCanOpen();
extern s32 D_sc02_026_801CCD50[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern void RunScript();
extern s32 D_sc02_026_801CCF1C;
extern s32 D_sc02_026_801CCF20;
extern s32 D_sc02_026_801CCF34;
extern s32 D_sc02_026_801CCF48;
extern s32 D_sc02_026_801CCFB4;
extern s32 D_sc02_026_801CCE98[];
extern s32 D_sc02_026_801CCE14[];
extern void EndEvent();
extern void GiveItem();
extern void FreeActor();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc02_026_801CD020[])();
extern u8 D_sc02_026_801CCD1C;
extern u8 D_sc02_026_801CD4C0;
extern u8 D_sc02_026_801CD6E0;
extern void PlaySoundId();
extern u8 D_sc02_026_801CD4D0;
extern u8 D_sc02_026_801CD5D8;

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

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
extern s32 D_sc02_026_80189BF4[];
extern s32 func_8013B7F4();
extern void (*D_sc02_026_801A42AC[])();
extern void BreakObjRunRecordCb();
extern s32 D_sc02_026_801A4264;
extern void (*D_sc02_026_801A50D8[])();
extern u8 D_sc02_026_801A9B40;
extern s32 TargetInSight();
extern s32 IsOnScreen();
extern s32 TickTimer();
extern void UpdateModelZYX();
extern s32 DistSqToPlayer();
extern u8 D_sc02_026_801A4FE0;
extern void SpawnKind39Trio();
extern void func_800CB0E8();
extern void DropItem();
extern void BowlerHide();
extern void GainStat0FromActor();
extern void DespawnActor();
extern u8 D_sc02_026_801A5170;
extern u8 D_sc02_026_801A52F8;
extern u8 D_sc02_026_801A9DA0;
extern u8 D_sc02_026_801A9DC0;
extern u8 D_sc02_026_801A9E84;
extern s32 MoveCollide();
extern void PlaySoundAtActor();
extern s32 MoveOnGround();
extern void CarryPlayer();
extern void TakeDamageAndRecoil();
extern void StopWithGravity();
extern void PlayParamScript();
extern s32 IsPlayerHitBy();
extern void ClearPlayerHitBy();
extern u8 D_sc02_026_801AF67C;
extern void SetLocalVelocity();
extern u8 D_sc02_026_801BBB78;
extern void SpawnActor();
extern u8 D_sc02_026_801AF698;
extern u8 D_sc02_026_801BB960;
extern s16 g_PlayerHitKind;
extern s16 g_PlayerHitDamage;
extern s32 g_PlayerAttacker;
extern u8 D_sc02_026_801AF930;
extern u8 D_sc02_026_801AF938;
extern u8 D_sc02_026_801BC420;
extern u8 D_sc02_026_801BCBA0;
extern s32 ActorSegmentHitsPlayer();
extern u8 D_sc02_026_801BC760;
extern u8 D_sc02_026_801BD010;

extern s32 FadeStep();
extern void (*D_sc02_026_801AC2B0[])();
extern void DespawnIfFar();
extern void SnapToGround();
extern u8 D_800D3918;
extern s32 OozePiecePropMove();
extern void FreeProp();
extern void OozePiecePropWobble();

extern u8 g_Actors;


extern s32 AllocActorModel();
extern void func_8001CA1C();
extern SV8 D_sc02_026_801AA15C[];
extern u8 D_sc02_026_801A9EC0;
extern u8 D_sc02_026_801A9F80;
extern u8 D_sc02_026_801AA008;
extern u8 D_sc02_026_801AA0C8;
extern u8 D_sc02_026_801AA1AC;
extern u8 D_sc02_026_801AA1D0;
extern u8 D_sc02_026_801AA1BC;
extern u8 D_sc02_026_801AA1C8;


extern void MoveProp();

extern s32 OozeSpawnProp41();
extern void SetForwardVelocity();
extern void (*D_sc02_026_801AFA04[])();
extern s32 ActorTouchesPlayer();
extern void UpdateModelYXZ();

extern u8 D_sc02_026_80189DB0;
extern u8 D_sc02_026_80189F04;
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc02_026_80189FA4;
extern u8 D_sc02_026_8018A01C;
extern u8 D_sc02_026_801AF9C8;
extern u8 D_sc02_026_801AF9E0;
extern u8 D_sc02_026_801AF9F8;
extern u8 D_sc02_026_801AFA10;
extern u8 D_sc02_026_801AFAD0;
extern u8 D_sc02_026_801AFB58;

extern u8 D_sc02_026_801AC1D0;
extern u8 D_sc02_026_801AC270;
extern s32 OozeUnderCap();
extern void HideModel();

extern s32 rsin();
extern s32 rcos();
extern void HeadingPitchTo();
extern s32 SpawnKind205();
extern u8 *g_ActiveCamera;
typedef struct { s16 vx, vy, vz, pad; } SV;
extern u8 D_sc02_026_801BB2D8;
extern u8 D_sc02_026_801BB4E0;
extern u8 D_sc02_026_801BC098;
extern s32 CollidePath();
extern void SetReactionStep();
extern void SetScript();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];

typedef struct { u16 x, y, z, pad; } UV4;
typedef void (*VoidFn)();
extern VoidFn D_sc02_026_801A9EB8[];
extern s32 HeadingTo();
extern s32 PathHitsModel();

extern s32 g_PlayerPosX;
extern s16 D_80126B62;
extern s32 D_80126B64;
extern s32 TurnStepToTarget();
extern s32 SetLocalVelocityXZ();
extern u8 D_sc02_026_801B5A4C;
extern u8 D_sc02_026_801BD190;
extern void InitModel();

extern u8 D_sc02_026_801AF950;
extern u8 D_sc02_026_801BC658;
extern s32 TraceMap();
extern s32 DistSqToTarget();
extern s32 TargetInFront();

typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
extern WorkHead D_800AF630;
extern WMtx D_800AF648;
extern u8 D_sc02_026_801AF688;
extern u8 D_sc02_026_801AF95C;
extern u8 D_sc02_026_801BD1A8;
extern void SetRotMatrix();
extern void SetTransMatrix();
extern s32 RotTransPers();
extern s32 GroundDistSqTo();
extern s32 TurnStep();
extern s32 HeadingToPoint();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
extern s16 D_sc02_026_801CCBD0;
extern s16 D_sc02_026_801CCBD2;
extern s16 D_sc02_026_801CCBD4;
extern Blk30 D_sc02_026_801CCBD8;
extern s16 D_sc02_026_801CCC08;
extern s16 D_sc02_026_801CCC0A;
extern s16 D_sc02_026_801CCC0C;
extern Blk30 D_sc02_026_801CCC10;
extern s16 D_sc02_026_801CCC40;
extern s16 D_sc02_026_801CCC42;
extern s16 D_sc02_026_801CCC44;
extern Blk30 D_sc02_026_801CCC48;
extern s16 D_sc02_026_801CCC78;
extern s16 D_sc02_026_801CCC7A;
extern s16 D_sc02_026_801CCC7C;
extern Blk30 D_sc02_026_801CCC80;
extern Blk30 g_Lights;
extern void SetAmbientColor();
extern void SetState();
extern void ApplyLight();

extern u16 D_sc02_026_801A9DF4[];
extern u16 D_sc02_026_801A9E1C[];
extern u16 D_sc02_026_801A9E44[];
extern VoidFn D_sc02_026_801A9E6C[];
extern void PlaySoundFor();
typedef struct { u8 b[0x34]; } R34;
extern R34 D_sc02_026_801AF6B8[];
extern u8 D_sc02_026_801AF7F0;
extern u8 D_sc02_026_801AF890;
extern u8 D_sc02_026_801AF8D8;
extern u8 D_sc02_026_801BCE90;
extern void SpawnShadow();
extern s32 rand();

typedef struct { u16 v[6]; } U12;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern u8 D_sc02_026_80189B08;
extern u8 *func_800D21C4();

extern u8 D_sc02_026_801BC318;
extern u8 D_sc02_026_801BC998;


extern s32 OozePiecePropAim();
extern s32 SVecDistSq();
extern s32 GroundDistSqToPlayer();
extern void ShowModel();
extern void StopWithHalfGravity();
extern void SpawnKind1C();
extern void EndReaction();
extern s32 MoveCollidePassable();
extern void OozeRespawnOrDespawn();
extern s32 DistSq();
extern void AngleToVec2();
extern void RestorePrevPos();



extern void RotTransSV();
extern s32 D_sc02_026_801AC2CC[];
extern s32 OozeTouchPlayer();

extern u8 D_sc02_026_801BBA08;

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

extern void NextState();
extern u16 D_sc02_026_801A429C[];
extern u8 D_sc02_026_801A428C;
extern u8 D_sc02_026_801A427C;

typedef struct { s32 a; s32 b; } P8;
extern void func_80132784();
extern void ApplyMatrixLV();
extern u8 *SpawnPropFrom();
extern P8 D_sc02_026_801D0120[];
extern V16 D_sc02_026_801A42B8[];

extern u8 D_sc02_026_801A4F78;
extern u8 D_sc02_026_801A5068;
extern void BowlerSpawnRow();
extern s32 RollShotCheckParent();
extern u8 D_sc02_026_801A9C08;

extern u8 D_sc02_026_801A50F4;
extern u8 D_sc02_026_801A5104;
extern u8 * BowlerSprayParticle();

extern void TakeDamage();
extern void GainStat3FromActor();
extern void GainStat2FromActor();
extern void VectorNormalSS();
extern u16 g_PlayerX;
extern u16 D_80126B66;
extern u8 D_sc02_026_801A9D90;
extern void RollShotSetVelForward();
extern s32 MoveOnGroundOfs();
extern void RollShotReturn();
extern s32 RollShotTouch();
extern void RollShotRollSound();
extern SV8 D_sc02_026_801A5458;

typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
extern u8 D_sc02_026_801AC2E4;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern Rec801AC2F0 D_sc02_026_801AC2F0[];
extern s32 SpawnPropAt();
extern WMtx GsIDMATRIX;
extern void RotMatrixZYX();
extern u8 D_sc02_026_801A5488;

extern s16 D_sc02_026_801AA252[];
extern s32 D_800A5E90;
extern V16 D_sc02_026_801CCBF8;
extern s32 D_800A5EB0;
extern V16 D_sc02_026_801CCC30;
extern s16 D_80126CB6;
extern u8 D_sc02_026_801AA150;
extern s32 HeadingToTarget();
extern u8 D_sc02_026_801AA218;
extern u16 D_sc02_026_801AA24C[];
extern u16 D_sc02_026_801AA24E[];
extern u16 D_sc02_026_801AA250[];
extern s32 HeadingToSV();
extern u8 D_sc02_026_801AA298;
extern u8 D_sc02_026_801AA2F8;
extern VoidFn D_sc02_026_801AA1E0[];
extern u8 D_sc02_026_801BC890;
extern VoidFn D_sc02_026_801AFB64[];
extern VoidFn D_sc02_026_801AF974[];
extern u8 D_sc02_026_801AF66C;
extern void QueueGrabbedDamage();
extern u8 D_sc02_026_801AF940;
extern u8 D_sc02_026_801AF948;
extern u8 D_sc02_026_801AF968;
extern s32 ActorSegmentDamagesPlayer();
extern u8 D_sc02_026_801BCF28;
extern s32 D_sc02_026_801AC31C;
extern void QueueImage();
extern s32 SpawnActorFromDef();
extern void *g_PlayerModel;
extern u8 g_GroundNormal;
extern void HitPlayer();
extern SV8 D_sc02_026_801AC2D4[];
extern void RotMatrixY();
extern void SetModelParts();
extern void RollShotFree();
extern u16 g_PlayerHitFacing;
extern u8 D_sc02_026_801A513C;
extern void BowlerRecover();
extern u8 D_sc02_026_801A8938;
extern SpawnDef D_sc02_026_801A5460[];

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern s32 SpawnEffect();

void SpawnEffectPairAtModelPoint(s32 arg0, SV *arg1, s32 arg2) {
    SV v;
    s16 i;
    s16 k;

    v.vx = arg1->vx;
    v.vy = arg1->vy - 20;
    v.vz = arg1->vz;
    LocalToWorld(AF(arg0, s32, 0x20) + 0x34, &v, &v);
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
    o = func_800D21C4(arg0, &D_sc02_026_80189B08, 0x2A);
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
    D_sc02_026_80189B14[arg0->state]();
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

void RoomSetSpawnLists(void) {
    g_SpawnListFixed = &D_sc02_026_80189DB0;
    g_SpawnListRanged = &D_sc02_026_80189F04;
    RestartRoomSeq(0);
}

void RoomStart(void) {
    g_SpawnListFixed = &D_sc02_026_80189FA4;
    g_SpawnListRanged = &D_sc02_026_8018A01C;
    RestartRoomSeq(1);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc02_026_80189BBC[arg0->unk15]();
}

s32 RoomEntryStep_0(SceneTask *arg0) {
    StartRoomEntryAction();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 FadeDone3(void) {
    return (FadeStep(3) & 0xFFFF) != 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc02_026_80189BC4[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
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
        func_800D0C48(1);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitStep_2(void) {
    func_800D1EBC();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc02_026_80189BD0[arg0->unk15]();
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

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc02_026_80189BDC, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc02_026_80189BE0, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x2AA;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraMain, 0);
    SnapCamera((s32) &g_Camera);
    CameraMain((s32) &g_Camera);
}

void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0x117;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraMain, 1);
    SnapCamera((s32) &g_Camera);
    CameraMain((s32) &g_Camera);
}

void CameraMain(Camera *arg0) {
    D_sc02_026_80189BE4[arg0->mode]();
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
extern void ResetScriptVM();
extern void CallActionHandler();
extern SV8 D_sc02_026_801CD010[];

extern u8 g_CameraFocus;
extern u8 D_sc02_026_80189BEC[];
extern s32 GetObjPadPressed();

void CameraZoneUpdate(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc02_026_80189BEC)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 0) > 0x2C0 && AF(&v, s16, 0) < 0x580 && AF(&v, s16, 2) >= -0x35F
        && AF(&v, s16, 4) > 0x580 && AF(&v, s16, 4) < 0xD00) {
        arg0->angleTo.vx = 0x71;
        arg0->angleTo.vy = 0x600;
        arg0->angleTo.vz = 0;
        arg0->ofsTo.x = 0;
        arg0->ofsTo.y = -0x50;
        arg0->ofsTo.z = 0;
    } else if (AF(&v, s16, 0) > -0x600 && AF(&v, s16, 0) < 0 && AF(&v, s16, 4) > 0x680 && AF(&v, s16, 4) < 0xA7D) {
        arg0->angleTo.vx = 0x2AA;
        arg0->angleTo.vy = 0x800;
        arg0->angleTo.vz = 0;
        arg0->ofsTo.x = 0;
        arg0->ofsTo.y = 0;
        arg0->ofsTo.z = 0;
    } else if (AF(&v, s16, 4) < 0x380) {
        arg0->angleTo.vx = 0x71;
        arg0->angleTo.vy = 0x600;
        arg0->angleTo.vz = 0;
        arg0->ofsTo.x = 0;
        arg0->ofsTo.y = -0x50;
        arg0->ofsTo.z = 0;
    } else {
        arg0->angleTo.vx = 0x2AA;
        arg0->angleTo.vy = 0x600;
        arg0->angleTo.vz = 0;
        arg0->ofsTo.x = 0;
        arg0->ofsTo.y = 0;
        arg0->ofsTo.z = 0;
    }
    if (AF(&v, s16, 0) < -0x400) {
        AF(&v, s16, 0) = -0x400;
    }
    if (AF(&v, s16, 2) > -0x102) {
        AF(&v, s16, 2) = -0x102;
    }
    EaseCameraAroundPoint(arg0, &v);
}

extern s32 D_8012704C;



extern s16 g_PlayerFocus;
extern s16 D_80126CB0;
extern u8 D_sc02_026_80189BF0[];

void CameraFixedPointUpdate(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc02_026_80189BF0)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    AF(&v, s16, 0) = 0x400;
    AF(&v, s16, 4) = 0xE20;
    EaseCameraAroundPoint(arg0, &v);
}

void EaseCameraAroundPoint(Camera *arg0, u8 *arg1) {
    FeMtx m;
    FeSv v;
    FeSv o;

    arg0->proj = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    arg0->dist = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + AF(arg1, s16, 0);
    arg0->base.vry = arg0->ofs.y + AF(arg1, s16, 2);
    arg0->base.vrz = arg0->ofs.z + AF(arg1, s16, 4);
    RotMatrixZYX((u8 *)arg0 + 0x18, &m);
    m.t[0] = arg0->ofs.x + AF(arg1, s16, 0);
    m.t[1] = arg0->ofs.y + AF(arg1, s16, 2);
    m.t[2] = arg0->ofs.z + AF(arg1, s16, 4);
    v.x = 0;
    v.y = 0;
    v.z = arg0->dist;
    LocalToWorld(&m, &v, &o);
    arg0->base.vpx = o.x;
    arg0->base.vpy = o.y;
    arg0->base.vpz = o.z;
}

s32 RestartRoomSeq(s32 arg0) {
    return func_8013B7F4(D_sc02_026_80189BF4[arg0], 0);
}

s32 PlayerInRing(SV8 *o) {
    V3 d;

    d.x = g_PlayerFocus - o->x;
    d.y = 0;
    d.z = D_80126CB0 - o->z;
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return d.x + d.y + d.z > 0x10000 && d.x + d.y + d.z < 0x19000;
}

s32 PlayerFarFrom(u8 *o) {
    V3 d;

    d.x = g_PlayerFocus - AF(o, s16, 6);
    d.y = 0;
    d.z = D_80126CB0 - AF(o, s16, 0xE);
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return d.x + d.y + d.z > 0x8FFFF;
}

s32 PickModeId(void) {
    switch (D_8012704C) {
    case 0:
        return 0x39;
    case 1:
        return 0x3B;
    case 2:
        return 0x45;
    }
}

void BreakObjInit(StageActor *p) {
    ModelObj *r;
    u8 *o;

    r = AllocActorModel();
    p->model = r;
    if (r == 0) {
        RejectSpawn(p);
        return;
    }
    if (GetFlag(D_sc02_026_801A429C[p->param]) & 0xFF) {
        o = (u8 *)p->message;
        if (o != 0 && AF(o, s32, 4) != 0) {
            InitModel(p->model, AF(o, s32, 4));
            if (AF(o, s32, 0xC) != 0) {
                p->model->unk04 |= 0x01000000;
            }
        }
        NextState(p);
    } else {
        o = (u8 *)p->message;
        if (o != 0 && AF(o, s32, 0) != 0) {
            InitModel(p->model, AF(o, s32, 0));
            if (AF(o, s32, 0xC) != 0) {
                p->model->unk04 |= 0x01000000;
            }
        }
        p->reactive = 1;
        p->params = &D_sc02_026_801A428C;
        p->hitData = (s32) &D_sc02_026_801A427C | 0x40000000;
        p->hitState = 0x8800;
        p->reactMask = 0;
        p->react = 0;
        p->hitMask = 0x7FFF;
        p->targetClass = 0;
        p->reactOpts |= 2;
    }
    NextState(p);
}

void BreakObjMain(StageActor *arg0) {
    D_sc02_026_801A42AC[arg0->state]();
    BreakObjRunRecordCb((s32) arg0);
}

void BreakObjOnHit(StageActor *arg0) {
    void *p;
    s32 t;

    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = 0;
    SetFlag(D_sc02_026_801A429C[arg0->param], 1);
    p = arg0->message;
    if (p != NULL) {
        t = AF(p, s32, 4);
        if (t != 0) {
            SetModelParts(arg0->model, t);
        }
    }
    BreakObjSpawnDebris((s32) arg0);
}

s32 BreakObjSpawnDebris(StageActor *arg0) {
    s32 temp_s2;
    s32 var_s0;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_s2 = (s32)temp_v1->pose;
    var_s0 = 0;
    temp_v1->pose = (s32) D_sc02_026_801A4264;
    do {
        SpawnActorArg(0x150, var_s0, arg0);
        var_s0 += 1;
    } while (var_s0 < 5);
    temp_v0 = arg0->model;
    temp_v0->pose = temp_s2;
    return (s32) temp_v0;
}

void BreakObjRunRecordCb(StageActor *arg0) {
    u8 *p;
    VoidFn fn;

    p = (u8 *)arg0->message;
    if (p != NULL) {
        fn = AF(p, VoidFn, 0xC);
        if (fn != NULL) {
            fn(arg0, (u8 *)arg0 + 0x24);
        }
    }
}

void BreakDebrisInit(StageActor *p) {
    ModelObj *r;
    u8 *o;
    u8 *q;

    r = AllocActorModel();
    p->model = r;
    if (r == 0) {
        RejectSpawn(p);
        return;
    }
    o = (u8 *)p->parent->message;
    if (o != 0 && AF(o, s32 *, 8) != 0) {
        D_sc02_026_801D0120[p->param].a = AF(o, s32 *, 8)[p->param];
    }
    D_sc02_026_801D0120[p->param].b = 0;
    InitModel(p->model, &D_sc02_026_801D0120[p->param]);
    if (AF(o, s32, 0xC) != 0) {
        p->model->unk04 |= 0x01000000;
    }
    p->pos[0].h.i = p->pos[1].h.i = p->pos[2].h.i = 0;
    func_80132784(p, p->parent, (u16)p->param);
    p->pos[0].h.i = p->model->coord.coord.t[0];
    p->pos[1].h.i = p->model->coord.coord.t[1];
    p->pos[2].h.i = p->model->coord.coord.t[2];
    AF(p->model, B8, 0x10) = AF(p->parent->model, B8, 0x10);
    StopWithGravity(p);
    ApplyMatrixLV((u8 *)p->parent->model + 0x34, &D_sc02_026_801A42B8[p->param], (u8 *)p + 0x10);
    p->unkFC = rand() & 0xF0;
    p->workFE = rand() & 0x1F0;
    p->work100 = rand() & 0x30;
    q = SpawnPropFrom(p, 0x22);
    if (q != 0) {
        AF(q, s16, 0x34) = 0x4001;
        AF(q, s32, 0x10) = p->vel[0].w >> 2;
        AF(q, s32, 0x14) = p->vel[1].w >> 2;
        AF(q, s32, 0x18) = p->vel[2].w >> 2;
    }
    p->timer = 0x20;
    NextState(p);
}

void BreakDebrisMain(StageActor *arg0) {
    D_sc02_026_801A4308[arg0->state]();
}

void BreakObjInert(void) {
}

void BreakObjEmptyState2(void) {
}

void BreakDebrisFly(StageActor *arg0) {
    s32 r;

    arg0->model->rot.vx += (u16)arg0->unkFC;
    arg0->model->rot.vy += (u16)arg0->workFE;
    arg0->model->rot.vz += (u16)arg0->work100;
    r = MoveCollidePassable(arg0);
    if (arg0->pos[1].h.i > 0x100) {
        FreeActor(arg0);
    }
    if (arg0->stateCount != 0) {
        if (r & 0x6000) {
            FreeActor(arg0);
        }
    } else if (r & 0x6000) {
        arg0->vel[1].w = -0x80000;
        arg0->unkFC >>= 1;
        arg0->workFE >>= 1;
        arg0->stateCount++;
        arg0->work100 >>= 1;
    }
}

void BowlerMain(StageActor *arg0) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    D_sc02_026_801A50D8[arg0->state]();
    if ((arg0->kind != 0) && ((u16)arg0->param & 1)) {
        if (arg0->shrinkTimer != 0) {
            arg0->work102 = 1;
        }
        if ((arg0->work102 != 0) && (arg0->shrinkTimer == 0)) {
            temp_v1 = arg0->model;
            arg0->work102 = 0;
            temp_v1->flags = (u16) (temp_v1->flags | 0x10);
            temp_v1_2 = arg0->model;
            temp_v1_2->scale.vz = 0x1666;
            temp_v1_2->scale.vy = 0x1666;
            temp_v1_2->scale.vx = 0x1666;
        }
    }
}

void BowlerInit(StageActor *arg0) {
    ModelObj *q;

    if (SetupActor(arg0, &D_sc02_026_801A4F78 + ((u16)arg0->param & 1) * 0x34) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc02_026_801A5068;
        arg0->reactMask = -0x20EF;
        arg0->reactOpts |= 3;
        if ((s32)arg0->message == 0) {
            arg0->message = 0x40000;
        }
        if (arg0->workFE == 0) {
            arg0->workFE = 0x3C;
        }
        if ((u16)arg0->param & 1) {
            arg0->model->flags |= 0x10;
            q = arg0->model;
            q->scale.vz = 0x1666;
            q->scale.vy = 0x1666;
            q->scale.vx = 0x1666;
            arg0->work100 = 0x1666;
        } else {
            arg0->work100 = 0x1000;
        }
        SpawnActor(0x153, arg0);
        BowlerSpawnRow(arg0, 1);
        arg0->state = 1;
    }
}

void BowlerStartIdle(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 2;
    SetScript((s32) arg0, (s32) &D_sc02_026_801A9B40, arg2);
}

void BowlerWatch(StageActor *arg0) {
    if (TargetInSight((s32) arg0, 0x400, arg0->message) != 0) {
        arg0->state = 3;
    }
    if ((arg0->animFlags & 0x4000) && (IsOnScreen((s32) arg0, 0x8C00B4) == 1)) {
        PlaySoundId(0x64A, 0);
    }
}

void BowlerStartAttack(StageActor *arg0) {
    arg0->state = 4;
}

void BowlerAttack(StageActor *arg0) {
    s32 sp10[2];
    s32 sp18[2];
    u8 *p;
    s16 hi;
    s16 lo;
    s32 i;
    u16 y;

    if (!(arg0->workE0 & 1)) {
        if (TargetInSight((s32) arg0, 0x400, arg0->message) == 0) {
            arg0->state = 1;
        } else {
            SetScript((s32) arg0, (s32) &D_sc02_026_801A9C08);
            if (IsOnScreen((s32) arg0, 0x8C00B4) == 1) {
                PlaySoundId(0x64A, 0);
            }
        }
    }
    if (arg0->index == 0x19) {
        FaceHelper(arg0, &D_sc02_026_801A50F4, sp10);
        FaceHelper(arg0, &D_sc02_026_801A50F4 + 8, sp18);
        y = (u16)arg0->model->rot.vy;
        hi = y + 0x400;
        lo = y - 0x400;
        for (i = 0; i < 6; i++) {
            BowlerSprayParticle(sp10, hi, 0xFFF80000 - ((rand() % 4) << 0x10), 0);
            BowlerSprayParticle(sp18, lo, 0xFFF80000 - ((rand() % 4) << 0x10), 0);
        }
        for (i = 0; i < 4; i++) {
            FaceHelper(arg0, (u8 *) &D_sc02_026_801A5104 + i * 8, sp10);
            BowlerSprayParticle(sp10, 0, ((rand() % 4) << 0x10) + 0x80000, 1);
        }
    }
}

void BowlerRespawnWait(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    if ((TickTimer(arg0, arg1, arg2) != 0) && (DistSqToPlayer(arg0) > 0x18FFF)) {
        temp_v1 = arg0->model;
        arg0->state = 6;
        arg0->timer = 0x20;
        temp_v1->unk04 = (s32) ((s32)temp_v1->unk04 & 0x7FFFFFFF);
        temp_v1_2 = arg0->model;
        temp_v1_2->flags = (u16) (temp_v1_2->flags | 0x10);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = 1;
        temp_v1_3->scale.vy = 1;
        temp_v1_3->scale.vx = 1;
        temp_v0 = arg0->model;
        temp_v0->rot.vz = 0;
        temp_v0->rot.vx = 0;
        arg0->model->rot.vy = (u16) (u16)arg0->def->unkC;
        UpdateModelZYX(arg0);
    }
}

void BowlerRegrow(StageActor *o) {
    ModelObj *m = o->model;
    s16 s;
    s16 lim;
    s = rcos((o->timer << 9) >> 4) * 2;
    m->scale.vx = m->scale.vy = m->scale.vz = s;
    lim = o->work100;
    if (s >= lim) {
        m->scale.vx = m->scale.vy = m->scale.vz = lim;
        o->state = 1;
        o->hitState = o->init->hitState;
        o->hp = (u16)o->init->hp;
        o->workE0 &= ~1;
        if (!((u16)o->param & 1)) {
            o->model->flags &= ~0x10;
        }
    }
    o->timer--;
}

void BowlerDamage(StageActor *o) {
    SV8 v;
    s32 n;

    TakeDamage(o);
    if (o->hitCode != 0x1D) {
        if (o->hitFx[0] != 0) {
            GainStat3FromActor(o);
        }
        if (o->hitFx[1] != 0) {
            GainStat2FromActor(o);
        }
    }
    n = o->hitDamage * o->init->damageScale >> 12;
    if (n <= 0) {
        n = 1;
    }
    o->hp -= n;
    o->hitState &= 0xFFFE;
    if (o->hp <= 0) {
        o->hitState = 0;
        SetReactionStep(o, 0xE);
    } else {
        if (n > 0x10) {
            n = 0x10;
        }
        v.x = (u16)o->pos[0].h.i - g_PlayerX;
        v.y = (u16)o->pos[1].h.i - D_80126B62;
        v.z = (u16)o->pos[2].h.i - D_80126B66;
        VectorNormalSS(&v, (u8 *)o + 0x102);
        n += 8;
        o->work102 = n * o->work102 >> 12;
        o->work104 = n * o->work104 >> 12;
        o->work106 = n * o->work106 >> 12;
        o->timer = 0x10;
    }
    o->pos[0].h.i = (u16)o->origin[0];
    o->pos[1].h.i = (u16)o->origin[1];
    o->pos[2].h.i = (u16)o->origin[2];
    SetScript(o, &D_sc02_026_801A9D90);
}

void BowlerRecoil(StageActor *arg0) {
    s32 v;
    v = -(rsin((arg0->timer << 10) & 0xC00) >> 12);
    arg0->pos[0].h.i += (u16)arg0->work102 * v;
    arg0->pos[1].h.i += (u16)arg0->work104 * v;
    arg0->pos[2].h.i += (u16)arg0->work106 * v;
    if (TickTimer(arg0) != 0) {
        arg0->react = 0;
        arg0->hitCode = 0;
        BowlerRecover(arg0);
    }
}

void BowlerStunStart(StageActor *arg0) {
    arg0->timer = 0x78;
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    SpawnKind39Trio();
    PlaySoundId(0x47B, 0);
    PlaySoundId(0x478, 0);
    func_800CB0E8((s32) arg0);
    arg0->ext0 = &D_sc02_026_801A4FE0;
}

void BowlerStun(StageActor *arg0) {
    u16 *p;
    ModelObj *q;

    p = (u16 *)arg0->ext0;
    q = arg0->model;
    q->rot.vx = p[0];
    q->rot.vz = p[2];
    p += 4;
    if (((s16 *)p)[3] == 0x7FFF) {
        arg0->ext0 = &D_sc02_026_801A4FE0;
    } else {
        arg0->ext0 = p;
    }
    if (TickTimer(arg0) != 0) {
        ModelObj *r = arg0->model;
        arg0->react = 0;
        arg0->hitCode = 0;
        r->rot.vz = 0;
        r->rot.vx = 0;
        BowlerRecover(arg0);
    }
}

void func_sc02_026_8017EA78(StageActor *arg0) {
    arg0->hitState = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
}

extern s16 g_PlayerAbsorbCounter;
extern s32 D_sc02_026_801D0148;
extern s32 D_sc02_026_801D014C;
typedef struct { u8 pad0[0x18]; s16 s18; s16 s1A; s16 s1C; u8 pad1[0xE]; u16 f2C; } EA88O;
typedef struct { u8 pad0[0x20]; EA88O *o; u8 pad1[0x38]; s16 f5C; u8 pad2[0x12]; u16 f70; } EA88P;

/* squash and stretch (the stage copy of func_8012E364): the 0x5C clear is a plain (non-struct) store so the
   g_PlayerAbsorbCounter load stays after it (2.7.2 lets a struct store pass a scalar global load); abs() is one insn */
void BowlerAbsorb(EA88P *p) {
    s32 t;
    s32 d;
    s32 old;
    s32 v;
    s32 k;
    s32 m;
    EA88O *o;
    EA88O *o1;
    AF(p, s16, 0x5C) = 0;
    m = (p->f70 & 1) * 0x666;
    t = g_PlayerAbsorbCounter;
    if (t == 0) {
        D_sc02_026_801D014C = D_sc02_026_801D0148 = (s16) m + 0x1000;
    }
    k = (s16) m + 0x1000;
    t = k * (0x90 - t) / 144;
    d = D_sc02_026_801D0148 - t;
    if (d > 0) {
        D_sc02_026_801D0148 -= d >> 2;
    } else if (d < 0) {
        D_sc02_026_801D0148 += -d / 4;
    }
    old = D_sc02_026_801D014C;
    o1 = p->o;
    v = D_sc02_026_801D0148 - old + k;
    D_sc02_026_801D014C = k;
    D_sc02_026_801D0148 = v;
    o1->f2C |= 0x10;
    o = p->o;
    o->s18 = o->s1C = abs(v);
    p->o->s1A = m + 0x1000;
}

void BowlerDefeatStart(StageActor *arg0) {
    s32 var_s0;

    var_s0 = 0x10000;
    arg0->hitState = 0;
    arg0->timer = 0x1E;
    if (!((u16)arg0->param & 1)) {
        var_s0 = 0x6400;
    }
    PlaySoundId((DistSqToPlayer() < var_s0) ? 0x64B : 0x652, 0);
}

void BowlerDefeat(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;

    temp_v0 = arg0->model;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    if (TickTimer((s32) arg0, 0x80000000, arg2) != 0) {
        GiveItem(0xF);
        DropItem((s32) arg0);
        BowlerHide((s32) arg0);
    }
}

void BowlerHide(StageActor *arg0) {
    ModelObj *temp_a0;

    GainStat0FromActor(arg0);
    if (arg0->param & 0xC000) {
        DespawnActor(arg0);
        return;
    }
    temp_a0 = arg0->model;
    arg0->state = 5;
    arg0->react = 0;
    arg0->timer = 0x78;
    arg0->hitCode = 0;
    arg0->hitState = 0;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
    arg0->shrinkTimer = 0;
    arg0->pos[0].h.i = (u16) (u16)arg0->origin[0];
    arg0->pos[1].h.i = (u16) (u16)arg0->origin[1];
    arg0->pos[2].h.i = (u16) (u16)arg0->origin[2];
}

void BowlerRecover(StageActor *arg0) {
    ModelObj *q;

    arg0->state = 1;
    arg0->hitState = arg0->init->hitState;
    arg0->pos[0].h.i = (u16)arg0->origin[0];
    arg0->pos[1].h.i = (u16)arg0->origin[1];
    arg0->pos[2].h.i = (u16)arg0->origin[2];
    if ((u16)arg0->param & 1) {
        arg0->model->flags |= 0x10;
        q = arg0->model;
        q->scale.vz = 0x1666;
        q->scale.vy = 0x1666;
        q->scale.vx = 0x1666;
        arg0->work100 = 0x1666;
    }
}

void BowlerModelMain(StageActor *arg0) {
    D_sc02_026_801A5124[arg0->state]();
}

void BowlerModelInit(StageActor *arg0) {
    ModelObj *r;

    r = AllocActorModel();
    arg0->model = r;
    if (r == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(r, &D_sc02_026_801A8938);
    arg0->unkFC = arg0->parent->id;
    AF(arg0->model, SV8, 0x18) = AF(arg0->parent->model, SV8, 0x18);
    arg0->model->flags = arg0->parent->model->flags;
    arg0->state = 1;
}

void BowlerModelWait(StageActor *arg0, s32 arg1) {
    if ((s16)arg0->parent->id != arg0->unkFC) {
        FreeActor((s32) arg0, arg1);
    }
}

void RollShotMain(StageActor *arg0) {
    D_sc02_026_801A5440[arg0->state]();
}

void RollShotInit(StageActor *arg0) {
    if (SetupActor(arg0, &D_sc02_026_801A513C) != 0) {
        arg0->unkFC = arg0->parent->id;
        if (!((u16)arg0->param & 1)) {
            HideModel(arg0);
        }
        arg0->work104 = (u16)arg0->parent->unkFC;
        arg0->state = 1;
    }
}

void RollShotRide(StageActor *p) {
    StageActor *o;

    if (RollShotCheckParent(p) == 1) {
        return;
    }
    o = p->parent;
    if (o->state == 4 && (u8 *)o->script == &D_sc02_026_801A9C08 && o->index == 0 &&
        o->react == 0 && !(o->hitState & 1)) {
        p->state = 4;
    }
    p->model->rot.vy = (u16)o->model->rot.vy;
    AF(p->model, B8, 0x18) = AF(o->model, B8, 0x18);
    p->model->flags = o->model->flags;
    p->hitState = (o->hitState & 0xF7FF) | 0x4000;
    if ((u16)p->param & 1) {
        p->model->unk04 = (s32)o->model->unk04;
    }
}

void RollShotStartPath2(StageActor *arg0) {
    arg0->state = 3;
    arg0->ext0 = &D_sc02_026_801A5170;
}

void RollShotFollowPath2(StageActor *o) {
    SV8 v;
    u8 *s;

    s = (u8 *)o->ext0;
    LocalToWorld((u8 *)o->parent->model + 0x34, s, &v);
    o->pos[0].h.i = v.x;
    o->pos[1].h.i = v.y;
    o->pos[2].h.i = v.z;
    s += 8;
    if (AF(s, s16, 0x6) == 0x7FFF) {
        o->state = 1;
        o->param |= 1;
    } else {
        o->ext0 = s;
    }
}

void RollShotLaunch(StageActor *arg0) {
    StageActor *temp_a1;

    temp_a1 = arg0->parent;
    arg0->state = 5;
    arg0->ext0 = &D_sc02_026_801A52F8;
    arg0->timer = 0;
    arg0->stateCount = 0;
    arg0->work100 = 0;
    if (arg0->unkFC == (s16)temp_a1->id) {
        temp_a1->workE0 = (s32) (temp_a1->workE0 | 1);
    }
}

void RollShotRoll(StageActor *o) {
    SV8 v;
    
    StageActor *p;
    u8 *s;
    s32 r;
    s32 x;

    if (RollShotCheckParent(o) == 1) {
        return;
    }
    p = o->parent;
    if (o->stateCount == 0) {
        if (++o->timer == 0x1D) {
            o->work100 = 1;
        }
        s = (u8 *)o->ext0;
        o->model->rot.vx = AF(s, u16, 0x6);
        LocalToWorld((u8 *)p->model + 0x34, s, &v);
        o->pos[0].h.i = v.x;
        o->pos[1].h.i = v.y;
        o->pos[2].h.i = v.z;
        s += 8;
        if (AF(s, s16, 0x6) == 0x7FFF) {
            o->timer = 0x1E;
            o->accel[1] = 0x18000;
            o->work102 = 0;
            o->stateCount++;
            o->model->flags |= 0x10;
            RollShotSetVelForward(o, 0xFFF00000);
        } else {
            o->ext0 = s;
        }
    } else {
        o->model->rot.vx += 0x80;
        if (o->work102 < 0x20) {
            o->work102++;
            o->model->scale.vx = o->model->scale.vy = o->model->scale.vz = o->model->scale.vz + 0x100;
        }
        v = D_sc02_026_801A5458;
        v.y = v.y * o->model->scale.vy >> 12;
        r = MoveOnGroundOfs(o, &v);
        if (r & 0x2000) x = r & 0x8000; else x = TickTimer(o);
        if (x) {
            p->workE0 &= ~1;
            RollShotReturn(o);
            return;
        }
    }
    RollShotTouch(o);
    if (o->work100 != 0) {
        RollShotRollSound(o);
    }
}

s32 RollShotTouch(Mover *arg0) {
    if (ActorTouchesPlayer(arg0, (arg0->model->scale.vx * 3) >> 9, 0x21) == 1) {
        u16 t = (u16)arg0->model->rot.vy;
        g_PlayerHitKind = 0x4002;
        g_PlayerHitFacing = t;
        return 1;
    }
    return 0;
}

s32 RollShotCheckParent(StageActor *arg0) {
    if ((s16)arg0->parent->id == arg0->unkFC) {
        return 0;
    }
    RollShotFree(arg0);
    return 1;
}

void RollShotFree(StageActor *arg0) {
    PlaySoundFor(4, 0x64E, (u16)arg0->work104);
    FreeActor(arg0);
}

void RollShotReturn(StageActor *o) {
    StageActor *p;
    ModelObj *q;

    p = o->parent;
    PlaySoundFor(4, 0x64E, (u16)o->work104);
    o->pos[0].w = p->pos[0].w;
    o->pos[1].w = p->pos[1].w - 0x260000;
    o->pos[2].w = p->pos[2].w;
    o->param = 1;
    q = o->model;
    if ((u16)p->param & 1) {
        q->rot.vz = 0;
        q->rot.vy = 0;
        q->rot.vx = 0;
        q->scale.vz = 1;
        q->scale.vy = 1;
        q->scale.vx = 1;
    } else {
        q->rot.vz = 0;
        q->rot.vy = 0;
        q->rot.vx = 0;
        q->flags &= 0xFFEF;
    }
    o->state = 1;
}

void RollShotSetVelForward(StageActor *arg0, s32 spd) {
    WMtx m;
    V3 v;

    m = GsIDMATRIX;
    v.x = v.y = 0;
    v.z = spd;
    RotMatrixY(arg0->model->rot.vy, &m);
    ApplyMatrixLV(&m, &v, (u8 *)arg0 + 0x10);
}

void RollShotRollSound(StageActor *o) {
    s32 v;
    s32 t;
    s32 k;

    v = 0x2F;
    t = DistSqToPlayer(o);
    if (t <= 0x40000) {
        k = (o->model->scale.vy * 3) >> 9;
        k *= k;
        v = 0x7F - t / ((0x40000 - k) / 80);
    }
    v = (u16)(v | 0x5000);
    PlaySoundFor(0x64E, v, (u16)o->work104);
}

void BowlerSpawnRow(StageActor *arg0, s32 arg1) {
    SpawnDef d;

    d = D_sc02_026_801A5460[arg1];
    d.x += arg0->pos[0].h.i;
    d.y += arg0->pos[1].h.i;
    d.z += arg0->pos[2].h.i;
    SpawnActorFromDef(&d, arg0);
}

u8 *BowlerSprayParticle(SV8 *pos, s32 ang0, s32 spd, s32 mode) {
    s32 ang = ang0;
    SV8 rot;
    WMtx m;
    V3 v;
    u8 *w;
    u8 *t;
    s32 n;
    s32 x;
    s32 r;
    s32 d;
    s32 s;

    w = (u8 *)SpawnPropAt(0x3B, pos);
    if (w == 0) {
        return 0;
    }
    t = AF(w, u8 *, 0x20);
    AF(t, u8 *, 0x20) = &D_sc02_026_801A5488;
    AF(t, u8, 0x27) = 0x56;
    AF(t, s16, 0x28) = 0x2A0;
    AF(t, s16, 0x2A) = 0x1A0;
    n = rand() % 200;
    if (!(rand() & 1)) {
        x = -n + 0x400;
    } else {
        x = n + 0x400;
    }
    AF(t, s16, 0x18) = AF(t, s16, 0x1A) = x;
    if (mode == 0) {
        r = rand();
        d = -1;
        if (r & 1) {
            d = 1;
        }
        s = (s16)r;
        rot.x = d * (s % 128) - 0x300;
        rot.y = ang + d * (s % 768);
        rot.z = 0;
        v.x = v.y = 0;
        v.z = spd;
        m = GsIDMATRIX;
        RotMatrixZYX(&rot, &m);
        ApplyMatrixLV(&m, &v, w + 0x10);
        AF(w, s32, 0x1C) = 0x2D;
    } else {
        AF(w, s32, 0x2C) = pos->x;
        AF(w, s32, 0x30) = pos->y;
        AF(w, s32, 0x34) = pos->z;
        AF(w, s16, 0x28) = rand() % 2 + 6;
        AF(w, s32, 0x14) = spd;
        AF(w, s32, 0x1C) = 0xA;
        AF(w, u16, 0x2)++;
    }
    return w;
}

void BowlerSprayPropMain(Prop *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    u16 temp_v0_3;

    if (arg0->state == 0) {
        MoveProp((s32) arg0, arg1);
        if (arg0->timer < 0x23) {
            arg0->vel[1].w = (s32) (arg0->vel[1].w + 0x10000);
        }
        temp_v0 = arg0->timer - 1;
        arg0->timer = temp_v0;
        if (temp_v0 != 0) {
            return;
        }
        goto block_8;
    } else {
        MoveProp((s32) arg0, arg1);
        temp_v0_2 = arg0->timer - 1;
        arg0->timer = temp_v0_2;
        if (temp_v0_2 == 0) {
            temp_v0_3 = (u16)arg0->unk28 - 1;
            arg0->unk28 = temp_v0_3;
            if ((temp_v0_3 << 0x10) != 0) {
                arg0->timer = 0xA;
                arg0->vel[1].w = (s32) (arg0->vel[1].w + 0xFFFF0000);
                arg0->pos[0].h.i = (s16) arg0->unk2C.w;
                arg0->pos[1].h.i = (s16) arg0->unk30.w;
                arg0->pos[2].h.i = (s16) arg0->unk34.w;
                return;
            }
block_8:
            FreeProp((s32) arg0);
        }
    }
    return;
}

void SpinnerHazardMain(StageActor *arg0) {
    UV4 a;
    UV4 b;
    s32 y;
    s32 i;
    s32 t;
    s32 k;

    k = arg0->pos[1].h.i + 0x20;
    y = D_80126B62 - k;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    a.y = y;
    b.y = y;
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc02_026_801A9DF4[i];
        a.z = D_sc02_026_801A9DF4[i + 1];
        b.x = D_sc02_026_801A9DF4[i + 2];
        b.z = D_sc02_026_801A9DF4[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc02_026_801A9E1C[i];
        a.z = D_sc02_026_801A9E1C[i + 1];
        b.x = D_sc02_026_801A9E1C[i + 2];
        b.z = D_sc02_026_801A9E1C[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc02_026_801A9E44[i];
        a.z = D_sc02_026_801A9E44[i + 1];
        b.x = D_sc02_026_801A9E44[i + 2];
        b.z = D_sc02_026_801A9E44[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    D_sc02_026_801A9E6C[arg0->state](arg0);
    t = DistSqToPlayer(arg0);
    if (t > 0x3FFFF) {
        arg0->workFE = 1;
        PlaySoundFor(4, 0x609, (u16)arg0->param);
    } else if (--arg0->workFE == 0) {
        arg0->workFE = 4;
        PlaySoundFor(0x609, (u16)(((0x40000 - t) * 0x7F / 0x40000) | 0x1000), (u16)arg0->param);
    }
}

void SpinnerArmMain(u8 *arg0) {
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    UV4 c;
    u8 *p;
    s32 i;
    s32 ang;

    p = &g_Actors;
    i = 0;
    D_sc02_026_801A9EB8[AF(arg0, u16, 2)]();
    do {
        if (AF(p, u16, 0) == 300) {
            a.x = AF(p, u16, 6);
            a.y = AF(p, u16, 0xA);
            a.z = AF(p, u16, 0xE);
            ang = HeadingTo(arg0 + 4, p + 4);
            if (AF(AF(arg0, u8 *, 0x64), s16, 0xFC) < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            a.x -= rsin(ang) >> 8;
            a.z -= rcos(ang) >> 8;
            b.x = AF(p, u16, 6);
            b.y = AF(p, u16, 0xA);
            b.z = AF(p, u16, 0xE);
            c = b;
            if (PathHitsModel(AF(arg0, s32, 0x20), AF(arg0, s32, 0x58), &a, &c) != 0) {
                AF(p, u16, 6) = a.x;
                AF(p, u16, 0xE) = a.z;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

void BouncerInit(StageActor *arg0) {
    ModelObj *o;

    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopWithGravity(arg0);
    arg0->vel[0].h.i = D_sc02_026_801AA15C[arg0->unkFC].x;
    arg0->vel[1].h.i = D_sc02_026_801AA15C[arg0->unkFC].y;
    arg0->vel[2].h.i = D_sc02_026_801AA15C[arg0->unkFC].z;
    switch (arg0->param) {
    case 0:
        func_8001CA1C(arg0->model, &D_sc02_026_801A9EC0);
        SetScript(arg0, &D_sc02_026_801A9F80);
        arg0->state = 1;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 1:
        func_8001CA1C(arg0->model, &D_sc02_026_801AA008);
        SetScript(arg0, &D_sc02_026_801AA0C8);
        arg0->state = 4;
        arg0->model->unk04 |= 0x80000000;
        arg0->timer = 8;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->reactive = 1;
        AF(arg0, u8 *, 0x58) = &D_sc02_026_801AA1AC;
        arg0->hitState = 0x8000;
        AF(arg0, s16, 0xAE) = -9;
        arg0->params = &D_sc02_026_801AA1D0;
        arg0->reactMask = 0;
        arg0->init = &D_sc02_026_801A9E84;
        arg0->reactOpts |= 2;
        arg0->ext0 = SpawnActorArg(0x12F, 4, arg0);
        break;
    case 2:
        func_8001CA1C(arg0->model, &D_sc02_026_801A9EC0);
        SetScript(arg0, &D_sc02_026_801A9F80);
        arg0->state = 6;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 3:
        func_8001CA1C(arg0->model, &D_sc02_026_801AA008);
        SetScript(arg0, &D_sc02_026_801AA0C8);
        arg0->state = 7;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->timer = 6;
        break;
    case 4:
        func_8001CA1C(arg0->model, &D_sc02_026_801AA1BC);
        SetScript(arg0, &D_sc02_026_801AA1C8);
        arg0->state = 8;
        arg0->model->unk04 |= 0x08000000;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        break;
    case 5:
        func_8001CA1C(arg0->model, &D_sc02_026_801A9EC0);
        SetScript(arg0, &D_sc02_026_801A9F80);
        arg0->state = 9;
        arg0->workFE = arg0->parent->id;
        arg0->model->unk04 |= 0x80000000;
        arg0->work100 = arg0->parent->workFE * 6;
        if (arg0->parent->param == 5) {
            arg0->vel[0].h.i = rand() % 96 - 0x30;
            arg0->vel[1].h.i = rand() % 96 - 0x60;
            arg0->vel[2].h.i = rand() % 96 - 0x40;
        } else if (arg0->parent->param == 6) {
            arg0->vel[0].h.i = rand() % 96 - 0x30;
            arg0->vel[1].h.i = rand() % 32 - 0x20;
            arg0->vel[2].h.i = rand() % 96 - 0x50;
        }
        break;
    }
    arg0->index = rand() & 0xF;
    arg0->model->unk04 |= 0x50000000;
    arg0->model->flags |= 0x10;
}

void BouncerFollowParent(StageActor *arg0) {
    arg0->model->unk04 = (s32)arg0->parent->model->unk04;
    arg0->model->unk04 &= 0xEFFFFFFF;
    arg0->model->unk04 |= 0x08000000;
    arg0->model->unk04 |= 0x60000000;
    arg0->model->rot.vy = (u16)arg0->parent->model->rot.vy;
    arg0->pos[0].w = arg0->parent->pos[0].w - (rsin((u16)arg0->model->rot.vy & 0xFFF) << 8);
    arg0->pos[1].w = arg0->parent->pos[1].w;
    arg0->pos[2].w = arg0->parent->pos[2].w - (rcos((u16)arg0->model->rot.vy & 0xFFF) << 8);
    arg0->model->scale.vx = (s16) (u16)arg0->parent->model->scale.vx / 2;
    arg0->model->scale.vy = (s16) (u16)arg0->parent->model->scale.vy / 2;
    arg0->model->scale.vz = (s16) (u16)arg0->parent->model->scale.vz / 2;
}

void BouncerOrbitParent(StageActor *arg0) {
    SV in;
    SV out;
    s32 flag;
    u8 *m;
    s32 n;

    if (arg0->workFE != (s16)arg0->parent->id) {
        FreeActor(arg0);
        return;
    }
    if ((u16)arg0->parent->work100 & 0x4000) {
        arg0->model->scale.vx -= 0x200;
        arg0->model->scale.vy -= 0x200;
        if (arg0->model->scale.vx < 0x200) {
            SpawnKind1C(arg0, 0);
            FreeActor(arg0);
            return;
        }
    } else {
        if (--arg0->work100 < 9) {
            arg0->work100 = 0x18;
            if (arg0->parent->param == 5) {
                arg0->vel[0].h.i = rand() % 56 - 0x1C;
                arg0->vel[1].h.i = rand() % 96 - 0x60;
                arg0->vel[2].h.i = rand() % 56 - 0x2C;
            } else if (arg0->parent->param == 6) {
                arg0->vel[0].h.i = rand() % 56 - 0x1C;
                arg0->vel[1].h.i = rand() % 32 - 0x20;
                arg0->vel[2].h.i = rand() % 128 - 0x60;
            }
        }
        n = arg0->work100;
        if (n < 0x10) {
            arg0->model->scale.vx = arg0->model->scale.vy = n * 0x300;
        } else {
            arg0->model->scale.vx = arg0->model->scale.vy = (0x20 - n) * 0x300;
        }
    }
    if ((s32)arg0->parent->model->unk04 & 0x80000000) {
        arg0->model->unk04 |= 0x80000000;
    } else {
        arg0->model->unk04 &= 0x7FFFFFFF;
    }
    arg0->pos[0].w = arg0->parent->pos[0].w;
    arg0->pos[1].w = arg0->parent->pos[1].w;
    arg0->pos[2].w = arg0->parent->pos[2].w;
    in.vx = arg0->vel[0].h.i;
    in.vy = arg0->vel[1].h.i;
    in.vz = arg0->vel[2].h.i;
    m = (u8 *)arg0->parent->model + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&in, &out, &flag);
    arg0->pos[0].h.i = out.vx;
    arg0->pos[1].h.i = out.vy;
    arg0->pos[2].h.i = out.vz;
}

void BouncerMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc02_026_801AA1E0[arg0->state]();
    if ((arg0->kind != 0) && ((s32)arg0->model->unk04 >= 0)) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer((s32) arg0, 0x1C, 0xA) == 1) {
            s16 *q = &g_PlayerHitKind;
            *q |= 0x200;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
        if (arg0->param == 1) {
            temp_v0 = arg0->timer - 1;
            arg0->timer = temp_v0;
            if (temp_v0 == 0) {
                arg0->timer = 8;
                SpawnActorArg(0x12F, 3, (s32) arg0);
            }
        }
    }
}

void ShadowShuttleMain(u8 *arg0) {
    D_sc02_026_801AA28C[AF(arg0, u16, 2)]();
}

void TwinkleSpriteMain(u8 *arg0) {
    D_sc02_026_801AA340[AF(arg0, u16, 2)]();
}

void func_sc02_026_80180A34(StageActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xC800);
}

void SpinnerHazardInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_026_801A9DC0) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc02_026_801A9DA0;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc02_026_80186448);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->workFE = 1;
        SpawnActorArg(0x164, 0x555, arg0);
        SpawnActorArg(0x164, 0xAAA, arg0);
        SpawnActorArg(0x164, 0x1000, arg0);
    }
}

void SpinnerHazardTurn(StageActor *arg0) {
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_a1->rot.vy = (u16) ((u16)temp_a1->rot.vy + (u16)arg0->unkFC);
}

void SpinnerArmInit(StageActor *arg0) {
    ModelObj *temp_a2;

    if (SetupActor(arg0, (s32) &D_sc02_026_801A9E84) != 0) {
        temp_a2 = arg0->model;
        temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x80000000);
        arg0->reactive = 1;
        arg0->params = &D_sc02_026_801A9DA0;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc02_026_80186448, (s32) temp_a2);
        arg0->state = 1;
        arg0->targetClass = 0;
    }
}

void SpinnerArmFollow(u8 *arg0) {
    void *temp_a1;

    temp_a1 = AF(arg0, void *, 0x20);
    AF(temp_a1, s16, 0x12) = (s16) (AF(AF(AF(arg0, void *, 0x64), void *, 0x20), u16, 0x12) + AF(arg0, u16, 0x70));
    UpdateModelZYX((s32) arg0, (s32) temp_a1);
}

void BouncerHit(StageActor *arg0) {
    if (arg0->hitCode != 0x1D) {
        arg0->hitState = 0;
        arg0->state = 7;
    } else {
        arg0->hitState = 0x8000;
    }
    arg0->react = 0;
    arg0->hitCode = 0U;
}

void BouncerFall(StageActor *arg0) {
    ModelObj *temp_a0;

    if (MoveCollide(arg0) & 0x2000) {
        if (arg0->param != 0) {
            arg0->state = 2;
            PlaySoundAtActor(arg0, 0xBA2, 0);
            return;
        }
        temp_a0 = arg0->model;
        arg0->state = 3;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
        arg0->timer = 0x1E;
    }
}

void BouncerChase(StageActor *arg0) {
    if (DistSqToTarget(arg0) > 0x63FFF) {
        arg0->state = 5;
        return;
    }
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToTarget(arg0), 0x10);
    SetLocalVelocityXZ(arg0, &D_sc02_026_801AA150);
    arg0->vel[1].w += (D_80126CB6 - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) != 0) {
        arg0->vel[1].h.i = -0x18;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReappear(StageActor *arg0) {
    s32 t;

    t = arg0->timer - 1;
    arg0->timer = t;
    if (t == 0) {
        arg0->pos[0].h.i = (u16)arg0->origin[0];
        arg0->pos[1].h.i = (u16)arg0->origin[1];
        arg0->pos[2].h.i = (u16)arg0->origin[2];
        arg0->model->unk04 &= 0x7FFFFFFF;
        PlaySoundAtActor(arg0, 0x679, 0);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->vel[0].h.i = D_sc02_026_801AA15C[arg0->unkFC].x;
        arg0->vel[1].h.i = D_sc02_026_801AA15C[arg0->unkFC].y;
        arg0->vel[2].h.i = D_sc02_026_801AA15C[arg0->unkFC].z;
    }
}

void BouncerWaitNear(StageActor *arg0) {
    if (DistSqToPlayer(arg0) <= 0x64000) {
        arg0->state = 1;
        arg0->model->unk04 &= 0x7FFFFFFF;
        SpawnShadow(arg0);
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReturnHome(StageActor *arg0) {
    SV8 a;

    if (DistSqToTarget(arg0) <= 0x38400) {
        arg0->state = 2;
        return;
    }
    a.x = arg0->pos[0].h.i;
    a.z = arg0->pos[2].h.i;
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToSV(&a, (u8 *)arg0 + 0x88), 4);
    SetLocalVelocityXZ(arg0, &D_sc02_026_801AA150);
    arg0->vel[1].w += (arg0->origin[1] - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) & 0x8000) {
        arg0->vel[1].h.i = -4;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerIdle(void) {
}

void BouncerShrinkFree(StageActor *arg0) {
    StageActor *t;

    if (arg0->timer != 0) {
        arg0->timer--;
    }
    arg0->model->scale.vx -= 0x100;
    arg0->model->scale.vy -= 0x100;
    if (arg0->model->scale.vy <= 0x80) {
        if (arg0->param == 1) {
            t = (s32)arg0->ext0;
            if (arg0 != NULL) {
                FreeActor(t);
            }
        }
        GainStat0FromActor(arg0);
        FreeActor(arg0);
    }
}

void ShadowShuttleInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_026_801AA218) != 0) {
        SetScript(arg0, (s32) &D_sc02_026_80186448);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->vel[0].h.i = D_sc02_026_801AA24C[arg0->unkFC * 4];
        arg0->vel[1].h.i = D_sc02_026_801AA24E[arg0->unkFC * 4];
        arg0->vel[2].h.i = D_sc02_026_801AA250[arg0->unkFC * 4];
        arg0->timer = D_sc02_026_801AA252[arg0->unkFC * 4];
        SpawnActor(0x1C4, arg0);
    }
}

void ShadowShuttleMove(StageActor *arg0) {
    s32 temp_v0;

    MoveOnGround(arg0);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        arg0->timer = 6;
        arg0->state = 2;
    }
    CarryPlayer(arg0);
}

void ShadowShuttlePause(StageActor *arg0) {
    s32 t;

    if (--arg0->timer == 0) {
        t = D_sc02_026_801AA252[arg0->unkFC * 4];
        arg0->vel[0].h.i = -(u16)arg0->vel[0].h.i;
        arg0->vel[1].h.i = -(u16)arg0->vel[1].h.i;
        arg0->vel[2].h.i = -(u16)arg0->vel[2].h.i;
        arg0->state = 1;
        arg0->timer = t;
    }
    CarryPlayer(arg0);
}

void TwinkleSpriteInit(StageActor *arg0) {
    ModelObj *o;
    s16 st;

    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    func_8001CA1C(o, &D_sc02_026_801AA298);
    SetScript(arg0, &D_sc02_026_801AA2F8);
    arg0->model->scale.vx = 0x10;
    arg0->model->scale.vy = 0x10;
    arg0->index = rand() & 7;
    arg0->model->unk04 |= 0x50000000;
    arg0->model->flags |= 0x10;
    if ((u16)((u16)arg0->param - 1) >= 0x6FFF) {
        arg0->param = rand() & 0x77FF;
        st = 2;
    } else {
        st = 1;
    }
    arg0->state = st;
}

void TwinkleSpriteFixed(u8 *arg0) {
    s32 v;
    u16 a;
    void *p;
    s16 s;

    v = AF(arg0, s32, 0x1C);
    if (v == 0) {
        AF(AF(arg0, void *, 0x20), s32, 4) &= 0x7FFFFFFF;
        a = AF(arg0, u16, 0xFE) + 0x40;
        AF(arg0, u16, 0xFE) = a;
        if ((s16) a >= 0x800) {
            AF(arg0, u16, 0xFE) = 0;
            AF(arg0, s32, 0x1C) = rand() & 0x1F;
            AF(AF(arg0, void *, 0x20), s32, 4) |= 0x80000000;
        }
        s = (AF(arg0, s16, 0x70) * rsin(AF(arg0, s16, 0xFE)) >> 12) + 0x800;
        p = AF(arg0, void *, 0x20);
        AF(p, s16, 0x1A) = s;
        AF(p, s16, 0x18) = s;
    } else {
        AF(arg0, s32, 0x1C) = v - 1;
    }
}

void TwinkleSpriteRandom(u8 *o) {
    s32 n;
    s32 t;
    u8 *p;
    u8 *q;

    n = AF(o, s32, 0x1C);
    if (n == 0) {
        p = AF(o, u8 *, 0x20);
        AF(p, s32, 4) &= 0x7FFFFFFF;
        AF(o, s16, 0xFE) += 0x40;
        if (AF(o, s16, 0xFE) >= 0x800) {
            AF(o, s16, 0xFE) = 0;
            AF(o, s32, 0x1C) = rand() & 0x1F;
            AF(o, s16, 0x70) = rand() & 0x77FF;
            AF(AF(o, u8 *, 0x20), s32, 4) |= 0x80000000;
        }
        t = ((AF(o, s16, 0x70) * rsin(AF(o, s16, 0xFE))) >> 12) + 0x800;
        q = AF(o, u8 *, 0x20);
        AF(q, s16, 0x1A) = t;
        AF(q, s16, 0x18) = t;
    } else {
        AF(o, s32, 0x1C) = n - 1;
    }
}

void OozeMain(StageActor *arg0) {
    ModelObj *temp_v0;

    D_sc02_026_801AC2B0[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        if (!((u16)arg0->param & 0x20)) {
            DespawnIfFar((s32) arg0);
        }
    }
}

void OozeInit(StageActor *arg0) {
    s16 temp_v0_2;
    s32 temp_v0;
    s32 var_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    if (!((u16)arg0->param & 0xF) && (OozeUnderCap() == 0)) {
        RejectSpawn((s32) arg0);
        return;
    }
    if (SetupActor((s32) arg0, (s32) ((((u16)arg0->param & 0xF) * 0x34) + &D_sc02_026_801AC1D0)) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc02_026_801AC270;
        arg0->reactMask = -2;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        temp_v0 = rand();
        var_v0 = temp_v0 / 16;
        temp_v1 = arg0->model;
        arg0->workFE = (s16) ((temp_v0 - (var_v0 * 0x10)) + 8);
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        temp_v0_2 = (s16) (u16)arg0->param;
        if (!(temp_v0_2 & 0x8000)) {
            if (temp_v0_2 & 0x800) {
                arg0->state = 5;
                HideModel((s32) arg0);
                return;
            }
            arg0->state = 1;
            return;
        }
        arg0->state = 3;
        arg0->hitState = 0;
        arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = 1;
        temp_v1_2->scale.vy = 1;
        temp_v1_2->scale.vx = 1;
        UpdateModelZYX((s32) arg0);
    }
}

void OozeStartWander(StageActor *arg0, s32 arg1, s32 arg2) {
    StopWithGravity(arg0, arg1, arg2);
    arg0->timer = 0x40;
    arg0->state = 2;
    arg0->stateCount = 0;
    arg0->workE4 = 0;
    arg0->workE8 = 0x40;
}

void OozeWander(StageActor *arg0) {
    s32 sn;
    register u8 *w;
    s32 r;
    s32 m;
    s32 y;
    s32 t;
    s32 unused[4];

    w = &D_800AF630;
    sn = rsin(arg0->workE4);
    
    if (arg0->shrinkTimer == 0) {
        arg0->model->scale.vx = (sn >> 2) + 0x1000;
        arg0->model->scale.vy = 0x1000 - (sn >> 1);
        arg0->model->scale.vz = (sn >> 1) + 0x1000;
    } else {
        arg0->model->scale.vx = (sn >> 3) + 0x700;
        arg0->model->scale.vy = 0x700 - (sn >> 2);
        arg0->model->scale.vz = (sn >> 2) + 0x700;
    }
    if (AF(w, u16, 0xA3AA) % arg0->workFE == 0) {
        arg0->model->rot.vy += TurnStepToTarget(arg0, 0x20);
    }
    switch (arg0->stateCount) {
    case 0:
        t = sn * 16;
        SetForwardVelocity(arg0, (sn >= 0 ? -t : t) - 0x4000);
        r = MoveOnGround(arg0);
        if (r & 0x8000) {
            goto state2;
        }
        if (!(r & 0x2000)) {
            goto fail;
        }
        if (--arg0->workE8 != 0) {
            break;
        }
        if (rand() & 1) {
            arg0->stateCount = 1;
            arg0->timer = 0x20;
            m = rand() % 1024;
            y = arg0->model->rot.vy;
            arg0->workE0 = (rand() & 1) ? y + m : y - m;
        } else {
            arg0->workE8 = 0x40;
        }
        break;
    case 1:
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0x14);
        SetForwardVelocity(arg0, (sn >= 0 ? -(sn * 16) : sn * 16) - 0x4000);
        if (!(MoveOnGround(arg0) & 0x2000)) {
        fail:
            RestorePrevPos(arg0);
        state2:
            arg0->stateCount = 2;
            arg0->workE0 = arg0->model->rot.vy + 0x800;
            arg0->timer = rand() % 10 + 20;
            break;
        }
        if (TickTimer(arg0) != 0) {
            arg0->stateCount = 0;
            arg0->workE8 = 0x40;
        }
        break;
    case 2:
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0x14);
        if (TickTimer(arg0) != 0) {
            arg0->stateCount = 0;
            SnapToGround(arg0);
        }
        break;
    }
    OozePushOff(arg0);
    OozeTouchPlayer(arg0, D_sc02_026_801AC2CC[(u16)arg0->param & 0xF]);
    arg0->workE4 = (arg0->workE4 + 0x40) & 0x7FF;
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
}

void OozeStartGrow(StageActor *arg0) {
    arg0->timer = 1;
    arg0->state = 4;
    SnapToGround((s32) arg0);
}

void OozeGrowIn(StageActor *arg0) {
    s16 temp_v0;
    s32 temp_v0_2;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = rsin(arg0->timer << 6);
    temp_s0->scale.vz = temp_v0;
    temp_s0->scale.vy = temp_v0;
    temp_s0->scale.vx = temp_v0;
    temp_v0_2 = arg0->timer + 1;
    arg0->timer = temp_v0_2;
    if (temp_v0_2 >= 0x11) {
        arg0->state = 1;
        arg0->hitState = (u16) arg0->init->hitState;
    }
}

void OozeHiddenWait(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v1;

    if (TickTimer(arg0, arg1, arg2) != 0) {
        temp_v1 = arg0->model;
        arg0->state = 6;
        arg0->stateCount = 0;
        temp_v1->scale.vz = 0x400;
        temp_v1->scale.vx = 0x400;
        arg0->model->scale.vy = 0x3000;
    }
}

void OozeDrop(StageActor *arg0) {
    u16 st;
    s32 v;
    s16 h;

    switch (st = arg0->stateCount) {
    case 0:
        if (GroundDistSqToPlayer(arg0) <= 0x10000) {
            arg0->stateCount++;
            ShowModel(arg0);
            StopWithHalfGravity(arg0);
        }
        break;
    case 1:
        if (!(MoveCollide(arg0) & 0x2000)) {
            break;
        }
        arg0->timer = st;
        arg0->stateCount++;
        PlaySoundId(0x703, 0);
    case 2:
        {
        ModelObj *p;
        p = arg0->model;
        v = rsin(arg0->timer << 7);
        h = ((v * 0x1C00) >> 12) + 0x400;
        p->scale.vz = h;
        p->scale.vx = h;
        p->scale.vy = 0x3000 - ((v * 0x2800) >> 12);
        if (++arg0->timer >= 9) {
            arg0->timer = 1;
            arg0->stateCount++;
        }
        }
        break;
    case 3:
        {
        u8 *p;
        s16 h;
        p = arg0->model;
        v = rsin(arg0->timer << 7);
        h = 0x2000 - ((v * 0x1000) >> 12);
        AF(p, s16, 0x1C) = h;
        AF(p, s16, 0x18) = h;
        AF(p, s16, 0x1A) = ((v * 0x800) >> 12) + 0x800;
        if (++arg0->timer >= 9) {
            arg0->state = 1;
        }
        }
        break;
    }
}

void OozeHit(StageActor *arg0) {
    s32 temp_s2;
    s32 var_s1;
    temp_s2 = (((u16)arg0->param & 0xF) | ~0x7FFF) << 0x10;
    for (var_s1 = 0; var_s1 < 4; var_s1++) {
        OozeSpawnProp41((s32) ((u8 *)arg0 + 0x7C), (s32) arg0->model->rot.vy, 0xFFFC0000 - ((rand() % 4) << 0x10), temp_s2 >> 0x10);
    }
    arg0->workEC = 0x40000;
    StopWithGravity((s32) arg0);
    SetForwardVelocity((s32) arg0, arg0->workEC);
    arg0->timer = 0x10;
    arg0->stateCount = 0;
}

void OozeRecoil(StageActor *arg0) {
    s32 d;
    s32 r;

    switch (arg0->stateCount) {
    case 0:
        d = rcos((arg0->timer - 1) << 6);
        d -= rcos(arg0->timer << 6);
        arg0->model->scale.vx += d;
        arg0->model->scale.vy -= d >> 3;
        arg0->model->scale.vz += d;
        r = MoveOnGround(arg0);
        if (r & 0x1000) {
            SetReactionStep(arg0, 0x12);
        } else if (!(r & 0x2000)) {
            StopWithGravity(arg0);
            arg0->stateCount = 2;
            arg0->timer = 0x3C;
        } else {
            if (arg0->timer % 3 == 0) {
                SpawnKind1C(arg0, 1);
            }
            if (TickTimer(arg0) != 0) {
                arg0->stateCount = 1;
            }
        }
        break;
    case 1:
        d = rcos((arg0->timer + 1) << 6);
        d -= rcos(arg0->timer << 6);
        arg0->model->scale.vx += d;
        arg0->model->scale.vy -= d >> 3;
        arg0->model->scale.vz += d;
        if (++arg0->timer >= 0x10) {
            EndReaction(arg0);
        }
        break;
    case 2:
        r = MoveCollidePassable(arg0);
        if (r & 0xFF) {
            OozeRespawnOrDespawn(arg0);
        } else if (r & 0x2000) {
            EndReaction(arg0);
        } else if (TickTimer(arg0) != 0) {
            SetReactionStep(arg0, 0xD);
        }
        break;
    }
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
}

void OozeRecover(StageActor *arg0) {
    arg0->state = 1;
    arg0->hitState = 0xA810;
}

void OozeDefeatStart(StageActor *arg0) {
    SV p;
    u8 *x;
    u8 *y;
    s16 a;
    s16 b;
    s8 k;
    s32 i;
    u8 *r0;
    u8 *r1;

    p.vx = arg0->pos[0].h.i;
    p.vy = arg0->pos[1].h.i;
    p.vz = arg0->pos[2].h.i;
    x = NULL;
    y = NULL;
    a = (u16)arg0->model->rot.vy + 0x400;
    b = (u16)arg0->model->rot.vy - 0x400;
    k = (u16)arg0->param & 0xF;
    if (!((u16)arg0->param & 1)) {
        for (i = 0; i < 4; i++) {
            OozeSpawnProp41(&p, a, -0x60000 - ((rand() % 4) << 16), k);
            OozeSpawnProp41(&p, b, -0x60000 - ((rand() % 4) << 16), k);
        }
    } else {
        for (i = 0; i < 4; i++) {
            r0 = (u8 *) OozeSpawnProp41(&p, a, -0x60000 - ((rand() % 4) << 16), k);
            r1 = (u8 *) OozeSpawnProp41(&p, b, -0x60000 - ((rand() % 4) << 16), k);
            if (r0 != NULL) {
                if (x != NULL) {
                    AF(r0, u8 *, 0x2C) = x;
                    AF(x, s32, 0x30)++;
                } else {
                    x = r0;
                    AF(r0, s32, 0x2C) = -1;
                    AF(x, u8 *, 0x24) = arg0;
                }
            }
            if (r1 != NULL) {
                if (y != NULL) {
                    AF(r1, u8 *, 0x2C) = y;
                    AF(y, s32, 0x30)++;
                } else {
                    y = r1;
                    AF(r1, s32, 0x2C) = -1;
                    AF(y, u8 *, 0x24) = arg0;
                }
            }
        }
    }
    HideModel(arg0);
    PlaySoundId(0xA65, 0);
}

void OozeRespawnOrDespawn(StageActor *arg0) {
    u16 v = (u16)arg0->param;

    if (v & 0x800) {
        if (v & 0x10) {
            arg0->state = 5;
            arg0->react = 0;
            arg0->hitCode = 0;
            arg0->timer = 0x5A;
            arg0->hitState = arg0->init->hitState;
            arg0->hp = (u16)arg0->init->hp;
            arg0->pos[0].h.i = (u16)arg0->origin[0];
            arg0->pos[1].h.i = (u16)arg0->origin[1];
            arg0->pos[2].h.i = (u16)arg0->origin[2];
            arg0->model->rot.vx = 0;
            arg0->model->rot.vy = 0;
            arg0->shrinkTimer = 0;
            UpdateModelZYX(arg0);
            return;
        }
    }
    DespawnActor(arg0);
}

s32 OozeTouchPlayer(StageActor *arg0, s32 arg1) {
    SV8 a;
    SV8 b;

    LocalToWorld(g_PlayerModel + 0x34, &D_sc02_026_801AC2D4[0], &a);
    LocalToWorld(g_PlayerModel + 0x34, &D_sc02_026_801AC2D4[1], &b);
    if (PathHitsModel(arg0->model, arg0->hitData, &a, &b) == 0) {
        return 0;
    }
    HitPlayer(1, ((u16)arg0->param & 0xF) ? 0x2001 : 1, arg0->model->rot.vy, arg1, &b, &g_GroundNormal);
    return 1;
}

void OozePushOff(Mover *arg0) {
    SV a;
    SV b;
    s32 w;
    s32 *wp;
    u8 *p;
    s32 i;

    for (p = &g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0x17F && arg0 != p) {
            if (DistSq((u8 *)arg0 + 4, p + 4) < 0x1000) {
                wp = &w;
                AngleToVec2(wp, HeadingTo((u8 *)arg0 + 4, p + 4), 0x41);
                b.vx = AF(p, s16, 6);
                b.vy = AF(p, s16, 0xA);
                b.vz = AF(p, s16, 0xE);
                b.vx += w;
                b.vz += w >> 16;
                a.vx = arg0->prev[0].h.i;
                a.vy = arg0->prev[1].h.i;
                a.vz = arg0->prev[2].h.i;
                if (!(CollidePath(&a, &b, 0) & 0x2000)) {
                    RestorePrevPos(arg0);
                    return;
                }
                arg0->pos[0].h.i = b.vx;
                arg0->pos[1].h.i = b.vy;
                arg0->pos[2].h.i = b.vz;
                return;
            }
        }
    }
}

s32 OozeUnderCap(void) {
    s32 *var_v1;
    s32 var_a0;
    s32 var_a1;

    var_a1 = 0;
    var_a0 = 0;
    var_v1 = &g_Actors;
    do {
        if ((AF(var_v1, u16, 0) == 0x17F) && !(AF(var_v1, u16, 0x70) & 0xF)) {
            var_a1 += 1;
        }
        var_a0 += 1;
        var_v1 = (s32 *)((u8 *)var_v1 + 0x10C);
    } while (var_a0 < 0x60);
    return var_a1 < 0xB;
}

s32 OozeSpawnProp41(s32 pos, s32 ang0, s32 dist, s32 k) {
    SV r;
    wMtx m;
    V4 v;
    s32 o;
    u8 *a;
    Rec801AC2F0 *e;
    s16 t;
    s16 h;
    s32 s;
    s32 u;
    s32 w;
    s32 x;
    s32 an = ang0;

    o = SpawnPropAt(0x41, pos);
    if (o == 0) {
        return 0;
    }
    t = rand();
    
    a = AF(o, u8 *, 0x20);
    AF(a, s32 *, 0x20) = &D_sc02_026_801AC2E4;
    e = &D_sc02_026_801AC2F0[k & 0xF];
    AF(a, u8, 0x27) = e->c;
    AF(a, u16, 0x28) = e->a;
    AF(a, u16, 0x2A) = e->b;
    if (k & 0x8000) {
        h = t % 512 + 0x400;
        AF(a, s16, 0x1A) = h;
        AF(a, s16, 0x18) = h;
        AF(o, s32, 0x34) = h;
    } else {
        { s16 g = t % 3072 + 0x400; AF(a, s16, 0x1A) = g; AF(a, s16, 0x18) = g; AF(o, s32, 0x34) = g; }
    }
    s = -1;
    if (t & 1) {
        s = 1;
    }
    x = t; u = s * (x % 128); w = s * (x % 768);
    r.vz = 0; v.y = 0; v.x = 0; v.z = dist;
    r.vx = u - 0x300; r.vy = an + w;
    RotMatrixZYX(&r, &m);
    ApplyMatrixLV(&m, &v, o + 0x10);
    AF(o, s32, 0x1C) = 0x2D;
    return o;
}

void OozePiecePropMain(Prop *arg0) {
    D_sc02_026_801AC300[arg0->state]();
}

void OozePiecePropStep_0(Prop *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_v1;

    temp_v0 = OozePiecePropMove(arg0, (s32) &D_800D3918, 0x11);
    if (!(temp_v0 & 0xFF)) {
        if (temp_v0 & 0x2000) {
            if (AF(arg0, void *, 0x2C) != NULL) {
                arg0->timer = 0x1E;
                arg0->state = 4;
                return;
            }
            goto block_11;
        }
        if (arg0->timer < 0x23) {
            arg0->vel[1].w = (s32) (arg0->vel[1].w + 0x10000);
            if (AF(arg0, void *, 0x2C) != NULL) {
                AF(arg0->model, u8, 0x27) = 0x62;
            }
        }
        temp_v0_2 = arg0->timer - 1;
        arg0->timer = temp_v0_2;
        if (temp_v0_2 == 0) {
            goto block_8;
        }
    } else {
block_8:
        temp_v1 = AF(arg0, void *, 0x2C);
        if ((temp_v1 != NULL) && (temp_v1 != (void *)-1)) {
            AF(temp_v1, s32, 0x30) = (s32) (AF(temp_v1, s32, 0x30) - 1);
        }
block_11:
        FreeProp(arg0);
    }
}

void OozePiecePropStep_1(Prop *arg0) {
    OozePiecePropWobble(arg0);
    if (arg0->unk30.w == 0) {
        arg0->state = 6;
        arg0->timer = 0;
        return;
    }
    arg0->timer = (s32) (arg0->timer + 1);
}

void OozePiecePropStep_2(Prop *arg0) {
    SV a;
    SV b;
    u8 unused[0x10];
    u8 *t;

    if (OozePiecePropAim(arg0, -0x18000) == 0) {
        FreeProp(arg0);
        return;
    }
    t = AF(arg0, u8 *, 0x2C);
    arg0->vel[1].w = 0x18000;
    if (arg0->timer >= 0x150) {
        AF(t, s32, 0x30)--;
        FreeProp(arg0);
        return;
    }
    OozePiecePropWobble(arg0);
    OozePiecePropMove(arg0, &D_800D3918, 0);
    a.vx = arg0->pos[0].h.i;
    a.vy = 0;
    a.vz = arg0->pos[2].h.i;
    b.vx = AF(t, s16, 6);
    b.vy = 0;
    b.vz = AF(t, s16, 0xE);
    if (SVecDistSq(&a, &b) < 0x41) {
        AF(t, s32, 0x30)--;
        arg0->state = 5;
    }
    arg0->timer++;
}

void OozePiecePropStep_3(Prop *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        FreeProp((s32) arg0);
    }
}

void OozePiecePropStep_4(Prop *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        if (arg0->unk2C.w == -1) {
            arg0->state = 1;
            return;
        }
        arg0->state = 2;
        arg0->timer = 0;
    }
}

void OozePiecePropStep_5(Prop *arg0) {
    OozePiecePropWobble(arg0);
    if (*AF(arg0, u16 *, 0x2C) == 0) {
        FreeProp(arg0);
    }
    arg0->timer = (s32) (arg0->timer + 1);
}

void OozePiecePropStep_6(Prop *arg0) {
    SpawnDef d;

    OozePiecePropWobble(arg0);
    if (++arg0->timer >= 0x1F) {
        d.x = arg0->pos[0].h.i;
        d.y = arg0->pos[1].h.i;
        d.z = AF(arg0, s16, 0xE);
        d.kind = 0x17F;
        *(u16 *)&d.unk8 = 0x8000;
        d.flags = 0;
        d.unk10 = 0;
        d.unkE = 0;
        d.unkC = 0x7FFF;
        SpawnActorFromDef(&d, AF(arg0, s32, 0x24));
        FreeProp(arg0);
    }
}

s32 OozePiecePropMove(Prop *arg0, SV *d, s32 arg2) {
    SV a;
    SV b;
    s32 r;

    a.vx = arg0->pos[0].h.i;
    a.vy = arg0->pos[1].h.i;
    a.vz = arg0->pos[2].h.i;
    a.vx += d->vx;
    a.vy += d->vy;
    a.vz += d->vz;
    MoveProp(arg0);
    b.vx = arg0->pos[0].h.i;
    b.vy = arg0->pos[1].h.i;
    b.vz = arg0->pos[2].h.i;
    b.vx += d->vx;
    b.vy += d->vy;
    b.vz += d->vz;
    r = CollidePath(&a, &b, arg2);
    b.vx -= d->vx;
    b.vy -= d->vy;
    b.vz -= d->vz;
    arg0->pos[0].h.i = b.vx;
    arg0->pos[1].h.i = b.vy;
    arg0->pos[2].h.i = b.vz;
    if (r & 0x6000) {
        arg0->vel[1].w = 0;
    }
    return r;
}

s32 OozePiecePropAim(Prop *arg0, s32 arg1) {
    u8 unused[0x10];
    WMtx m;
    V4 v;
    u8 *p;

    p = AF(arg0, u8 *, 0x2C);
    if (AF(p, u16, 0) == 0) {
        return 0;
    }
    m = GsIDMATRIX;
    RotMatrixY(HeadingTo((u8 *)arg0 + 4, p + 4), &m);
    v.y = 0;
    v.x = 0;
    v.z = arg1;
    ApplyMatrixLV(&m, &v, (u8 *)arg0 + 0x10);
    return 1;
}

void OozePiecePropWobble(Prop *arg0) {
    s32 v;
    s32 a;
    u8 *p;
    s16 h;

    v = rsin((arg0->timer << 7) & 0x780);
    a = arg0->unk34.w;
    p = arg0->model;
    h = a - (((a >> 2) * v) >> 12);
    AF(p, s16, 0x1A) = h;
    AF(p, s16, 0x18) = h;
}

void ImageListPlayerMain(StageActor *arg0) {
    D_sc02_026_801AC394[arg0->state]();
}

void ImageListPlayerInit(StageActor *arg0) {
    arg0->ext1 = &D_sc02_026_801AC31C;
    arg0->ext0 = &D_sc02_026_801AC31C;
    arg0->workE0 = *(s32 *)arg0->ext0;
    arg0->state++;
}

void ImageListPlayerStep(StageActor *arg0) {
    s32 *p;
    s32 f;
    s32 t;

    if (arg0->workE0 != 0) {
        if (--arg0->workE0 <= 0) {
            p = (s32 *)arg0->ext1;
            p += 2;
            f = *p;
            if (!(f & 0x40000000)) {
                if (f < 0) {
                    arg0->workE0 = 0;
                    return;
                }
            } else {
                p = (s32 *)arg0->ext0;
            }
            t = *p;
            arg0->ext1 = p;
            arg0->workE0 = t;
            QueueImage(p[1]);
        }
    }
}

void VambeeDefeatStart(StageActor *arg0) {
    UV4 a;
    UV4 b;
    u16 s;
    StageActor *o;
    s16 t;
    u16 v;

    GiveItem(0xD);
    if (arg0->kind != 0) {
        b.x = a.x = (u16)arg0->pos[0].h.i;
        b.y = a.y = (u16)arg0->pos[1].h.i;
        b.z = a.z = (u16)arg0->pos[2].h.i;
        a.y -= 8;
        b.y += 8;
        if (!(CollidePath(&a, &b, 0) & 0x1F) && !(arg0->work100 & 0x8000)) {
            s = (u16)arg0->model->rot.vy;
            InitModel(arg0->model, &D_sc02_026_801B5A4C);
            SetScript(arg0, &D_sc02_026_801BD190);
            arg0->model->rot.vy = s;
            o = (u8 *)SpawnActorArg(0x12C, 1, arg0);
            if (o != 0) {
                if (arg0->pos[1].h.i >= 0x10) {
                    FreeActor(o);
                    return;
                }
                o->model->rot.vy = s;
                SnapToGround(o);
                if (arg0->param == 5) {
                    v = (u16)arg0->work100;
                    o->param = 6;
                    o->workFE = 1;
                    o->work100 = v;
                    do {
                        SpawnActorArg(0x12F, 5, o);
                        t = o->workFE + 3;
                        o->workFE = t;
                    } while (t < 0x10);
                    o->workFE = 0;
                }
            }
        }
    }
}

void VambeeInit(StageActor *arg0) {
    s16 t;

    if (SetupActor(arg0, &D_sc02_026_801AF6B8[arg0->param]) == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->reactive = 1;
    arg0->reactMask = -0x401;
    SpawnShadow(arg0);
    switch (arg0->param) {
    case 0:
        SetScript(arg0, &D_sc02_026_801BC098);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->params = &D_sc02_026_801AF7F0;
        arg0->work100 = arg0->unkFC;
        arg0->unkFC = 0;
        break;
    case 2:
        SetScript(arg0, &D_sc02_026_801BB960);
        arg0->state = 9;
        arg0->params = &D_sc02_026_801AF890;
        arg0->work100 = arg0->unkFC;
        break;
    case 1:
    case 3:
        SetScript(arg0, &D_sc02_026_801BD010);
        arg0->state = 6;
        arg0->params = &D_sc02_026_801AF8D8;
        break;
    case 4:
        SetScript(arg0, &D_sc02_026_801BC098);
        arg0->state = 0xD;
        StopWithGravity(arg0);
        arg0->params = &D_sc02_026_801AF7F0;
        arg0->unkFC = 0x1E;
        break;
    case 5:
        if (arg0->unkFC != 0) {
            SetScript(arg0, &D_sc02_026_801BCE90);
            arg0->state = 0xE;
            arg0->model->rot.vy = rand() & 0xFFF;
        } else {
            SetScript(arg0, &D_sc02_026_801BC098);
            arg0->state = 1;
        }
        StopWithGravity(arg0);
        arg0->params = &D_sc02_026_801AF7F0;
        arg0->workFE = 1;
        do {
            SpawnActorArg(0x12F, 5, arg0);
            t = arg0->workFE + 1;
            arg0->workFE = t;
        } while (t < 6);
        arg0->workFE = 0;
        break;
    }
    UpdateModelZYX(arg0);
}

void VambeePatrol(StageActor *arg0) {
    s32 vec[8];
    SV a;
    SV b;
    SV c;
    s32 sxy;
    s32 p;
    s32 flag;
    s32 x;
    s32 ax;
    s32 r;

    if (arg0->animFlags & 0x4000) {
        SetScript(arg0, &D_sc02_026_801BC098);
        arg0->workFE = 0;
    }
    arg0->unkFC++;
    if (GroundDistSqTo(arg0, (u8 *)arg0 + 0x88) >= 0x1000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, (u8 *)arg0 + 0x88), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    vec[0] = 0;
    vec[1] = 0;
    vec[2] = -(arg0->unkFC << 17) / 24;
    SetLocalVelocityXZ(arg0, vec);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, (u8 *)arg0 + 0x88), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    r = 0x30;
    a.vx = arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.vy = arg0->pos[1].h.i - 0x20;
    a.vz = arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.vx = a.vx;
    b.vy = a.vy + 0x60;
    b.vz = a.vz;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    if (arg0->workFE == 0 && TargetInSight(arg0, 0x200, 0x40000) == 1) {
        SetScript(arg0, &D_sc02_026_801BBA08);
        arg0->state = 2;
        c.vx = arg0->model->coord.coord.t[0];
        c.vy = arg0->model->coord.coord.t[1];
        c.vz = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&c, &sxy, &p, &flag);
        if (flag >= 0 && (u16)(((s16 *)&sxy)[0] + 0x9F) < 0x13F && (u16)(((s16 *)&sxy)[1] + 0x77) < 0xEF) {
            x = ((s16 *)&sxy)[0];
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = (0xA0 - ax) * 0x7F / 160;
            x = (x + 0xA0) / 20;
            if (x == 16) {
                x = 15;
            }
            x <<= 8;
            PlaySoundId(0xA9B, (u16)(ax | 0x3000 | x));
        }
    }
    if (arg0->unkFC == 0x18) {
        arg0->unkFC = 0;
    }
}

void VambeeChase(StageActor *arg0) {
    s32 v[4];
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    s32 t;
    s32 r;

    arg0->unkFC++;
    v[0] = 0;
    v[1] = 0;
    v[2] = -(arg0->unkFC << 17) / 36;
    SetLocalVelocityXZ(arg0, v);
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    r = 0x30;
    a.x = (u16)arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.y = (u16)arg0->pos[1].h.i - 0x20;
    a.z = (u16)arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.x = a.x;
    b.y = a.y + 0x60;
    b.z = a.z;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    t = DistSqToTarget(arg0);
    if (t < 0x1001 && TargetInFront(arg0, 0x200) == 1) {
        if (!(rand() & 3)) {
            SetScript(arg0, &D_sc02_026_801BC998);
            arg0->state = 5;
        } else {
            SetScript(arg0, &D_sc02_026_801BC318);
            arg0->state = 0xF;
        }
    }
    if (t > 0x40000) {
        SetScript(arg0, &D_sc02_026_801BCBA0);
        arg0->state = 1;
        arg0->unkFC = 0;
        arg0->workFE = 1;
    }
    if (arg0->unkFC == 0x24) {
        arg0->unkFC = 0;
    }
}

void VambeePatrolSteady(Mover *arg0) {
    u8 unused[0x10];
    SV4 p;
    s32 sxy;
    s32 pp;
    s32 flag;
    u8 *q;
    s32 x;
    s32 a;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x1000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    SetLocalVelocityXZ(arg0, &D_sc02_026_801AF950);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 7;
        p.x = arg0->model->coord.coord.t[0];
        p.y = arg0->model->coord.coord.t[1];
        p.z = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&p, &sxy, &pp, &flag);
        if (flag >= 0 && ((s16 *)&sxy)[0] >= -0x9F && ((s16 *)&sxy)[0] < 0xA0 && ((s16 *)&sxy)[1] >= -0x77 && ((s16 *)&sxy)[1] < 0x78) {
            x = ((s16 *)&sxy)[0];
            a = x;
            if (x < 0) {
                a = -x;
            }
            a = (0xA0 - a) * 0x7F / 160;
            x = (x + 0xA0) / 20;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8;
            PlaySoundId(0xA9B, (u16)(a | 0x3000 | x));
        }
    }
}

void VambeeChaseSteady(StageActor *arg0) {
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    s32 t;
    s32 r;

    SetLocalVelocityXZ(arg0, &D_sc02_026_801AF950);
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    r = 0x30;
    a.x = (u16)arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.y = (u16)arg0->pos[1].h.i - 0x20;
    a.z = (u16)arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.x = a.x;
    b.y = a.y + 0x60;
    b.z = a.z;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    t = DistSqToTarget(arg0);
    if (t < 0x2401 && TargetInFront(arg0, 0x200) == 1) {
        arg0->state = 0x11;
        SetScript(arg0, &D_sc02_026_801BC658);
    }
    if (t > 0x40000) {
        arg0->state = 6;
    }
}

void VambeeHover(StageActor *arg0) {
    SV4 p;
    s32 sxy;
    s32 pp;
    s32 flag;
    s32 x;
    s16 y;

    if (arg0->index == 0xD) {
        p.x = arg0->model->coord.coord.t[0];
        p.y = arg0->model->coord.coord.t[1];
        p.z = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&p, &sxy, &pp, &flag);
        if (flag >= 0 && ((s16 *)&sxy)[0] >= -0x9F && ((s16 *)&sxy)[0] < 0xA0 && ((s16 *)&sxy)[1] >= -0x77 && ((s16 *)&sxy)[1] < 0x78) {
            x = ((s16 *)&sxy)[0];
            if (x < 0) {
                x = -x;
            }
            x = (0xA0 - x) * 0x7F / 160;
            PlaySoundId(0x702, (u16)(x | 0x1000));
        }
    }
    if (DistSqToTarget(arg0) <= 0x24000) {
        if (++arg0->work102 >= 0x78) {
            if (!((u16)arg0->work100 & 0x2000)) {
                SetScript(arg0, &D_sc02_026_801BD1A8);
                arg0->state = 0xA;
                arg0->work102 = 0;
                arg0->hitData = (s32)&D_sc02_026_801AF688 | 0x40000000 | 0x20000000;
            }
        }
    }
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    AF(arg0->model, u16, 0x12) &= 0xFFF;
    y = arg0->pos[1].h.i;
    if (y <= D_80126B62 - 0x100) {
        arg0->pos[1].h.i = y + 8;
    } else if (y >= D_80126B62 - 0x80) {
        arg0->pos[1].h.i = y - 8;
    }
    SetLocalVelocityXZ(arg0, &D_sc02_026_801AF95C);
    MoveCollide(arg0);
}

void VambeeSwoop(u8 *arg0) {
    s32 v[4];
    s32 d;
    s16 y;

    if (AF(arg0, s32, 0x94) == 0xA) {
        AF(arg0, s16, 0x98) = 0;
    }
    AF(AF(arg0, u8 *, 0x20), u16, 0x12) += TurnStepToTarget(arg0, 4);
    AF(AF(arg0, u8 *, 0x20), u16, 0x12) &= 0xFFF;
    v[0] = 0;
    v[1] = 0;
    d = AF(arg0, s32, 4) - g_PlayerPosX;
    v[2] = d;
    if (d > 0) {
        v[2] = -d;
    }
    d = AF(arg0, s32, 0xC) - D_80126B64;
    v[3] = d;
    if (d > 0) {
        v[3] = -d;
    }
    v[2] = (v[2] + v[3]) >> 4;
    SetLocalVelocityXZ(arg0, v);
    y = AF(arg0, s16, 0xA);
    if (y <= D_80126B62 - 0xA) {
        AF(arg0, s16, 0xA) = y + 8;
    } else if (y >= D_80126B62) {
        AF(arg0, s16, 0xA) = y - 8;
    } else if (AF(arg0, s32, 0x94) == 0xA) {
        AF(arg0, s16, 2) = 0xB;
        AF(arg0, s16, 0x98) = 1;
    }
    MoveCollide(arg0);
}

void VambeeMain(u8 *arg0) {
    u8 *p;
    s32 i;

    D_sc02_026_801AF974[AF(arg0, u16, 2)]();
    if (AF(arg0, u16, 0) != 0 && (AF(arg0, u16, 0x100) & 0x1000)) {
        for (p = &g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x15E) {
                if (AF(arg0, s16, 6) < AF(p, s16, 6) + 0xF0) {
                    AF(arg0, s16, 6) = AF(p, s16, 6) + 0xF0;
                }
                return;
            }
        }
    }
}

void ThrowShotSettle(StageActor *arg0) {
    s16 v[8];
    s32 r[2];
    s32 t;
    u8 *o;
    u8 *g;

    g = g_ActiveCamera;
    arg0->timer -= 1;
    v[1] = AF(g, s32, 0x5C);
    v[3] = AF(g, s32, 0x60);
    v[5] = AF(g, s32, 0x64);
    HeadingPitchTo(r, (u8 *)arg0 + 4, v);
    arg0->model->rot.vx = (r[0] + 0x400) & 0xFFF;
    arg0->model->scale.vx += 0x55;
    arg0->model->scale.vy += 0x55;
    t = arg0->timer;
    if (t == 0xF) {
        PlaySoundId(0xCBA, 0);
        t = arg0->timer;
    }
    if (t < 0x10) {
        if (t == 0) {
            FreeActor(arg0);
            return;
        }
        o = (u8 *) SpawnKind205(arg0, 0);
        if (o != 0) {
            AF(o, s16, 0x16) = -4;
            AF(o, s16, 0x12) = (rand() & 7) - 4;
            AF(o, s16, 0x1A) = (rand() & 7) - 4;
            AF(o, s16, 6) += (rand() & 0x1F) - 0x10;
            AF(o, s16, 0xE) += (rand() & 0x1F) - 0x10;
        }
    }
}

void ThrowShotMain(StageActor *arg0) {
    D_sc02_026_801AFA04[arg0->state]();
    if (arg0->kind != 0) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer((s32) arg0, (s32) ((u16)arg0->model->scale.vx << 0x10) >> 0x18, 0x14) == 1) {
            FreeActor((s32) arg0);
            return;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
        UpdateModelYXZ(arg0);
    }
}

void HurlShotMain(StageActor *arg0) {
    D_sc02_026_801AFB64[arg0->state]();
    if (arg0->kind != 0) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer(arg0, 0x10, 0x16) == 1) {
            s16 *q = &g_PlayerHitKind;
            *q |= 0x200;
            FreeActor(arg0);
            return;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
    }
}

void func_sc02_026_801843AC(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x1F) {
        SetReactionStep(arg0, 6);
        return;
    }
    SetScript(arg0, &D_sc02_026_801BCF28);
    arg0->state = 1;
    arg0->hitState = 0xAA10;
    arg0->params = &D_sc02_026_801AF7F0;
    arg0->unkFC = 0;
    arg0->hitData = (s32)&D_sc02_026_801AF688 | 0x40000000 | 0x20000000;
    arg0->origin[0] = (u16)arg0->pos[0].h.i;
    arg0->origin[1] = (u16)arg0->pos[1].h.i;
    arg0->origin[2] = (u16)arg0->pos[2].h.i;
}

void func_sc02_026_80184494(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x1F) {
        arg0->work100 |= 0x8000;
        SetReactionStep(arg0, 6);
        return;
    }
    if ((u8 *)arg0->script == &D_sc02_026_801BB4E0) {
        SetScript(arg0, &D_sc02_026_801BB2D8);
        arg0->state = 0x14;
        arg0->stateCount = 1;
        arg0->workFE = 0;
        arg0->ext0 = &D_sc02_026_801BC098;
    } else {
        if (arg0->workFE != 0) {
            SetScript(arg0, &D_sc02_026_801BCBA0);
        } else {
            SetScript(arg0, &D_sc02_026_801BC098);
        }
        arg0->state = 1;
    }
    arg0->unkFC = 0;
    arg0->hitState = 0xAA10;
}

void func_sc02_026_801845B0(StageActor *arg0) {
    s32 temp_v0;

    if (arg0->kind != 0) {
        if (arg0->param == 4) {
            temp_v0 = SpawnActorArg(0x12C, 4, (s32) arg0);
            if (temp_v0 != 0) {
                AF(temp_v0, u16, 6) = (u16) (u16)arg0->origin[0];
                AF(temp_v0, u16, 0x88) = (u16) (u16)arg0->origin[0];
                AF(temp_v0, u16, 0xE) = (u16) (u16)arg0->origin[2];
                AF(temp_v0, u16, 0x8C) = (u16) (u16)arg0->origin[2];
                AF(temp_v0, s16, 0xA) = (s16) ((u16)arg0->origin[1] - 0x400);
                AF(temp_v0, u16, 0x8A) = (u16) (u16)arg0->origin[1];
                UpdateModelZYX(temp_v0);
            }
        }
        if (IsPlayerHitBy((s32) arg0) != 0) {
            ClearPlayerHitBy((s32) arg0);
        }
        if ((s32)arg0->init != 0) {
            GainStat0FromActor((s32) arg0);
        }
        DespawnActor((s32) arg0);
    }
}

void func_sc02_026_80184690(StageActor *arg0) {
    SV8 a;
    SV8 b;

    if (arg0->index >= 8) {
        arg0->workFE = 1;
        SetLocalVelocityXZ(arg0, &D_sc02_026_801AF66C);
        if (!(MoveOnGround(arg0) & 0x6000)) {
            a.x = (u16)arg0->prev[0].h.i;
            a.y = (u16)arg0->prev[1].h.i;
            a.z = (u16)arg0->prev[2].h.i;
            b = a;
            b.y += 8;
            if (TraceMap(1, &a, &b) != 0) {
                arg0->pos[0].w = arg0->prev[0].w;
                arg0->pos[1].w = arg0->prev[1].w;
                arg0->pos[2].w = arg0->prev[2].w;
            }
        }
    }
}

void VambeeGrabbedStart(StageActor *arg0) {
    arg0->work100 = (u16) ((u16)arg0->work100 | 0x8000);
    arg0->hitDamage = (u16) ((u16)arg0->hitDamage * 4);
    TakeDamageAndRecoil();
    arg0->reactMode = 0;
    arg0->animTimer = 0;
    StopWithGravity((s32) arg0);
    PlayParamScript((s32) arg0, 8);
    PlaySoundId(0xA74, 0);
}

void VambeeStunStart(StageActor *arg0) {
    arg0->workFE = 0;
    if (IsPlayerHitBy((s32) arg0) != 0) {
        ClearPlayerHitBy((s32) arg0);
    }
}

void func_sc02_026_8018480C(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x19) {
        SetReactionStep(arg0, 6);
        return;
    }
    SetScript(arg0, &D_sc02_026_801BD010);
    arg0->state = 6;
    arg0->hitState = 0xA810;
}

void VambeeRecoil(Mover *arg0) {
    UV4 a;
    UV4 b;

    SetLocalVelocityXZ(arg0, &D_sc02_026_801AF66C);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        a.x = (u16)arg0->prev[0].h.i;
        a.y = (u16)arg0->prev[1].h.i;
        a.z = (u16)arg0->prev[2].h.i;
        b = a;
        b.y += 8;
        if (TraceMap(1, &a, &b) != 0) {
            arg0->pos[0].w = arg0->prev[0].w;
            arg0->pos[1].w = arg0->prev[1].w;
            arg0->pos[2].w = arg0->prev[2].w;
        }
    }
}

void func_sc02_026_80184970(StageActor *arg0) {
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts & ~4);
    SetLocalVelocity((s32) arg0, (s32) &D_sc02_026_801AF67C);
}

void func_sc02_026_801849A4(StageActor *arg0) {
    if (AF(arg0, u8, 0x5E) == 0x23) {
        arg0->work100 = (u16) ((u16)arg0->work100 | 0x4000);
    }
    if (IsPlayerHitBy((s32) arg0) != 0) {
        ClearPlayerHitBy((s32) arg0);
    }
}

void func_sc02_026_80184A00(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) != 0) {
        ClearPlayerHitBy(arg0);
    }
}

void VambeeNotice(StageActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->animFlags & 0x4000) {
        SetScript((s32) arg0, (s32) &D_sc02_026_801BBB78, arg2);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 1;
    }
}

void func_sc02_026_80184A94(StageActor *arg0) {
    s32 temp_v1;

    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc02_026_801BBB78);
        arg0->state = 0x13;
        arg0->stateCount = 3;
        arg0->unkFC = 0;
        arg0->timer = 0x1E;
    }
    temp_v1 = arg0->index;
    if ((temp_v1 == 0xA || temp_v1 == 0x1A) && ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_026_801AF930, (s32) &D_sc02_026_801AF938) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            QueueGrabbedDamage(3, 0x18);
        } else {
            QueueGrabbedDamage(1, 0x14);
        }
    }
}

void VambeeThrow(StageActor *arg0) {
    s32 var_a0;

    if (arg0->index == 0x17) {
        if (arg0->param == 2) {
            var_a0 = 0x1A7;
        } else {
            PlaySoundId(0xCB3, 0);
            var_a0 = 0x19F;
        }
        SpawnActor(var_a0, (s32) arg0);
    }
    if (arg0->animFlags & 0x4000) {
        SetScript((s32) arg0, (s32) &D_sc02_026_801BBB78);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 0;
    }
}

void func_sc02_026_80184C00(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc02_026_801BC890);
        arg0->stateCount = 7;
        arg0->state = 0x13;
        arg0->timer = 0x1E;
    }
    if (arg0->index == 0x17 && ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_026_801AF930, (s32) &D_sc02_026_801AF938) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            QueueGrabbedDamage(3, 0x18);
        } else {
            QueueGrabbedDamage(1, 0x14);
        }
    }
}

void VambeeSwoopStrike(StageActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->state = 0xC;
        SetLocalVelocityXZ((s32) arg0, (s32) &D_sc02_026_801AF968);
        arg0->vel[1].h.i = -8;
        SetScript((s32) arg0, (s32) &D_sc02_026_801BB960);
        arg0->animTimer = 1;
    }
    if (arg0->index == 0xF && ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc02_026_801AF940, (s32) &D_sc02_026_801AF948, 0x14) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            s16 *q = &g_PlayerHitKind;
            g_PlayerHitDamage = 0x18;
            *q |= 0x2000;
        }
    }
}

void VambeeRise(StageActor *arg0) {
    u16 temp_v0;

    if (arg0->index == 0xD) {
        PlaySoundId(0x702, 0x107F);
    }
    MoveCollide((s32) arg0);
    temp_v0 = (u16)arg0->work102 + 1;
    arg0->work102 = temp_v0;
    if ((s16) temp_v0 == 0x1E) {
        arg0->state = 9;
        SetScript((s32) arg0, (s32) &D_sc02_026_801BB960);
        arg0->work102 = 0U;
        arg0->vel[1].w = 0;
        arg0->hitData = (s32) ((s32) &D_sc02_026_801AF698 | 0x40000000 | 0x20000000);
    }
}

void VambeeDropIn(u8 *arg0) {
    s16 temp_v0;

    temp_v0 = AF(arg0, s16, 0xFC);
    if (temp_v0 != 0) {
        AF(arg0, s16, 0xFC) = (s16) (temp_v0 - 1);
        return;
    }
    if (MoveCollide((s32) arg0) & 0x6000) {
        AF(arg0, s16, 2) = 1;
    }
}

void func_sc02_026_80184E98(void) {
}

void VambeeGrab(StageActor *arg0) {
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_026_801AF930, (s32) &D_sc02_026_801AF938) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x10;
        SetScript(arg0, (s32) &D_sc02_026_801BC420);
        return;
    }
    SetScript(arg0, (s32) &D_sc02_026_801BCBA0);
    arg0->state = 3;
    arg0->unkFC = 0;
    arg0->workFE = 1;
}

void VambeeGrabCheck(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc02_026_801BCBA0);
        arg0->state = 3;
        arg0->unkFC = 0;
        return;
    }
    arg0->state = 4;
}

void VambeeGrabSteady(StageActor *arg0) {
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_026_801AF930, (s32) &D_sc02_026_801AF938) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x12;
        SetScript(arg0, (s32) &D_sc02_026_801BC760);
        return;
    }
    SetScript(arg0, (s32) &D_sc02_026_801BD010);
    arg0->state = 6;
}

void VambeeGrabCheckSteady(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc02_026_801BC890);
        arg0->state = 6;
    } else {
        arg0->state = 8;
    }
}

void VambeeWaitTimer(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x1C) - 1;
    AF(arg0, s32, 0x1C) = temp_v0;
    if (temp_v0 == 0) {
        AF(arg0, u16, 2) = (u16) AF(arg0, u16, 0x34);
    }
}

void func_sc02_026_80185098(StageActor *arg0, s32 arg1, s32 arg2) {
    if ((arg0->animFlags & 0x4000) || (arg0->animTimer == 0)) {
        arg0->state = (u16) arg0->stateCount;
        SetScript((s32) arg0, arg0->ext0, arg2);
    }
}

void ThrowShotInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc02_026_801AF9C8);
    SetScript((s32) arg0, (s32) &D_sc02_026_801AF9E0);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc02_026_801AF9F8);
    arg0->state = 1;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x90);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - (rsin((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - (rcos((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
}

void ThrowShotFly(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v1;

    if (MoveCollide(arg0) & 0x2000) {
        temp_v1 = arg0->model;
        arg0->state = 2;
        arg0->timer = 0x3C;
        arg0->animTimer = 1;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x08000000);
        arg0->model->rot.vy = 0;
        PlaySoundId(0xCB4, 0);
    }
}

void HurlShotInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc02_026_801AFA10);
    SetScript((s32) arg0, (s32) &D_sc02_026_801AFAD0);
    arg0->index = (s32) (rand() & 0xF);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc02_026_801AFB58);
    temp_v1 = arg0->model;
    arg0->state = 1;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x90);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - (rsin((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - (rcos((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
}

void HurlShotFly(Mover *arg0) {
    if (MoveCollide(arg0) & 0x2000) {
        arg0->state = 2;
    }
}

void HurlShotSquash(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x200);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy - 0x200);
    if ((s16) (u16)arg0->model->scale.vy < 0x401) {
        FreeActor((s32) arg0, arg1);
    }
}

void RoomLightsMain(StageActor *arg0) {
    D_sc02_026_801CCCB0[arg0->state]();
}

void RoomLightsInit(StageActor *arg0) {
    Blk30 *p;

    arg0->workFE = 0;
    switch (arg0->unkFC) {
    case 0:
        SetAmbientColor(D_sc02_026_801CCBD0, D_sc02_026_801CCBD2, D_sc02_026_801CCBD4);
        p = &D_sc02_026_801CCBD8;
        SetState(arg0, 1);
        break;
    case 1:
        SetAmbientColor(D_sc02_026_801CCC08, D_sc02_026_801CCC0A, D_sc02_026_801CCC0C);
        p = &D_sc02_026_801CCC10;
        SetState(arg0, 2);
        break;
    case 2:
        SetAmbientColor(D_sc02_026_801CCC40, D_sc02_026_801CCC42, D_sc02_026_801CCC44);
        p = &D_sc02_026_801CCC48;
        SetState(arg0, 3);
        break;
    case 3:
        SetAmbientColor(D_sc02_026_801CCBD0, D_sc02_026_801CCBD2, D_sc02_026_801CCBD4);
        p = &D_sc02_026_801CCBD8;
        SetState(arg0, 4);
        break;
    case 4:
        SetAmbientColor(D_sc02_026_801CCC78, D_sc02_026_801CCC7A, D_sc02_026_801CCC7C);
        p = &D_sc02_026_801CCC80;
        SetState(arg0, 5);
        break;
    }
    g_Lights.a = p->a;
    g_Lights.b = p->b;
    g_Lights.c = p->c;
    ApplyLight(0, &g_Lights.a);
    ApplyLight(1, &g_Lights.b);
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2Wide(StageActor *arg0) {
    g_Lights.c = D_sc02_026_801CCBF8;
    D_800A5EB0 = rsin(arg0->workFE) * 10 / 4096 - 5;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2(StageActor *arg0) {
    g_Lights.c = D_sc02_026_801CCC30;
    D_800A5EB0 = rsin(arg0->workFE) * 6 / 4096 - 3;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight0(StageActor *arg0) {
    g_Lights.a = D_sc02_026_801CCC48.a;
    D_800A5E90 = rsin(arg0->workFE) * 20 / 4096 - 10;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}

void RoomLightsSteady(void) {
}

void RoomLightsWaverLight0Raised(StageActor *arg0) {
    g_Lights.a = D_sc02_026_801CCC80.a;
    D_800A5E90 = rsin(arg0->workFE) / 512 + 8;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}

void ChestMain(StageActor *arg0) {
    D_sc02_026_801CCFF8[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc02_026_801CCCE8) != 0) {
        if (!(GetFlag(D_sc02_026_801CCD50[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc02_026_80186448);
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
            D_sc02_026_801CCF34 = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc02_026_801CCE98[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc02_026_801CCF20 = 0;
            SetFlag(D_sc02_026_801CCE98[AF(temp_s0, u16, 0xC)], 1);
            D_sc02_026_801CCF1C = 2;
        } else {
            D_sc02_026_801CCF34 = AF(temp_s0, s32, 0);
            var_v0 = D_sc02_026_801CCE14[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc02_026_801CCF1C = 0;
            D_sc02_026_801CCF20 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc02_026_801CCF48);
    } else {
        var_a1 = &D_sc02_026_801CCFB4;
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
        if (GetFlag(D_sc02_026_801CCD50[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc02_026_801CCD50[AF(temp_s2, u16, 0xA)] == 0x54) {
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

void func_sc02_026_80185CC8(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc02_026_80185CD8(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc02_026_801CCD50[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc02_026_801CCD50[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc02_026_801CD020[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_026_801CCD1C) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc02_026_801CD6E0);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc02_026_801CD4C0);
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
        SetScript((s32) arg0, (s32) &D_sc02_026_801CD4D0);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc02_026_801CD5D8);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc02_026_801CD6E0);
        } else {
            SetScript((s32) arg0, (s32) &D_sc02_026_801CD4C0);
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
    RotTransSV(&D_sc02_026_801CD010[0], &a, &f);
    RotTransSV(&D_sc02_026_801CD010[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}
