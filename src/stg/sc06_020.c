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
extern void (*D_sc06_020_80188A54[])();
extern void (*D_sc06_020_80188AD0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc06_020_80188AE4[])();
extern u8 D_sc06_020_80188AF0;
extern void StartPlayerActionScript();
extern u8 D_sc06_020_80188AFC;
extern void RoomCameraUpdate();
extern void (*D_sc06_020_80188B10[])();
extern void (*D_sc06_020_80188B18[])();
extern void (*D_sc06_020_8019EC24[])();
extern void (*D_sc06_020_8019ED7C[])();
extern void (*D_sc06_020_8019EDB0[])();
extern void (*D_sc06_020_8019EDD0[])();
extern void (*D_sc06_020_8019EDDC[])();
extern void (*D_sc06_020_801B6C1C[])();
extern void (*D_sc06_020_801B7524[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc06_020_80185388;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc06_020_801B7214;
extern s32 * ChestCanOpen();
extern s32 D_sc06_020_801B727C[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern void RunScript();
extern s32 D_sc06_020_801B7448;
extern s32 D_sc06_020_801B744C;
extern s32 D_sc06_020_801B7460;
extern s32 D_sc06_020_801B7474;
extern s32 D_sc06_020_801B74E0;
extern s32 D_sc06_020_801B73C4[];
extern s32 D_sc06_020_801B7340[];
extern void EndEvent();
extern void GiveItem();
extern s32 FreeActor();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc06_020_801B754C[])();
extern u8 D_sc06_020_801B7248;
extern u8 D_sc06_020_801B79EC;
extern u8 D_sc06_020_801B7C0C;
extern void PlaySoundId();
extern u8 D_sc06_020_801B79FC;
extern u8 D_sc06_020_801B7B04;

void LeafFxMain(Effect *arg0) {
    D_sc06_020_80188A54[arg0->state]();
}

extern void func_800D22E4();
extern void SetObjTimer();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern void NextState();
extern void (*D_sc06_020_8019EAEC[])();
extern s32 BincholoidSoldierCheckGuard();
extern void BincholoidSoldierSeparate();
extern void DespawnIfFar();
extern void SpawnHeadMarker();
extern s32 TickTimer();
extern u8 D_sc06_020_801B5A18;
extern u8 D_sc06_020_801B59B0;
extern u8 D_sc06_020_801B5AC0;
extern u8 D_sc06_020_801B63D8;
extern u16 g_WorkStageTick;
extern s16 g_PlayerHitKind;
extern s32 BincholoidSoldierWeaponHit();
extern s32 BincholoidSoldierMoveGround();
extern s32 SpawnKind1C();
extern s32 PlaySoundPannedAt();
extern u8 D_sc06_020_801B5D08;
extern s32 g_PlayerFlags;
extern u8 D_sc06_020_8019E994;
extern s32 PlayerInArcFrom();
extern s32 HeadingToTarget();
extern s32 TurnStep();
extern s32 TargetInFront();
extern u8 D_sc06_020_801B6098;
extern u8 D_sc06_020_801B5D60;
extern u8 D_sc06_020_801B5B88;
extern u8 D_sc06_020_801B5F18;
extern void BincholoidSoldierResumeState();
extern void TakeDamageAndRecoil();
extern void SetLocalVelocity();
extern u8 D_sc06_020_8019EA0C;
extern u8 D_sc06_020_801B6598;
extern s32 BincholoidSoldierDropParts();
extern s32 D_sc06_020_8019EB8C[];
extern void UpdateModelYXZ();
extern s32 D_sc06_020_8019EA4C[];
extern void HideModel();
extern void ShotExplode();
extern s32 TimerEndSmokePuff();
extern void DropItem();
extern s32 BincholoidSoldierGiveItemDespawn();
extern void GainStat0FromActor();
extern s32 DespawnActor();
extern u8 D_sc06_020_8019ED14;
extern s32 DistSqToPlayer();
extern s32 MoveCollidePassableAt();
extern s32 ActorTouchesPlayer();
extern s32 MoveCollidePassable();
extern void DrawPrimF4Mtx();
extern u8 D_800D387C;
extern u8 D_800D3888;
extern void StartSpriteAnim();
extern void MoveProp();
extern s32 StepSpriteAnim();
extern void FreeProp();
extern s32 D_sc06_020_801BA878;
extern s32 SpawnActor();

extern void SetClock();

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

extern s32 D_sc06_020_801BA730;
extern s32 TurnStepToTarget();
extern s32 SetForwardVelocity();
extern s32 DistSqToTarget();
extern s32 BincholoidSoldierProbeWall();

extern s32 SpawnPropFrom();

extern void UpdateModelZYX();

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern void SetReactionStep();
extern void EndReaction();
extern void StopWithGravity();
extern void DamageActorsNear();
extern s32 MoveOnGround();

extern u8 D_sc06_020_8019EBBC;
extern void BincholoidSoldierClipToPath();
extern void ZeroFill();
extern u8 g_PlayerPosX;
extern u8 D_sc06_020_8019ED1C;
extern u8 D_sc06_020_8019ED24;
extern u8 D_sc06_020_801B6AA8;
extern s32 PartPointToWorld();
extern s32 PosDist();
extern void InitModel();
extern s32 AllocActorModel();
extern u8 D_sc06_020_8019EDB8;

typedef struct { u8 r, g, b, cd; } CV;
extern u8 D_sc06_020_8019E78C;
extern u8 D_sc06_020_801B5DC8;
extern u8 D_sc06_020_801B6150;
extern u8 D_sc06_020_8019E9A4;
extern s32 IsOnScreen();
extern void GetPartLocalMatrix();
extern s32 LocalToWorld();
extern s32 SpawnFlashAtPoint();
extern s32 SpawnActorAtPoint();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
extern u32 g_WorldOtTable[2][0x1000];

extern s32 HeadingTo();
extern void *g_PlayerModel;

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();

typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern void BincholoidSoldierSetThrownVel();

extern void GetPartWorldMatrix();

extern void BincholoidSoldierStepDust();
extern void RestorePrevPos();

extern s32 FreeEffect();
extern s32 TickObjTimer();

extern u16 g_PlayerX;
extern u16 D_80126B62;
extern u16 D_80126B66;
extern s32 HeadingToSV();

extern s32 SyncModelPos();

extern u8 D_sc06_020_801B5FD0;

extern u8 D_sc06_020_801B64D0;
extern u8 D_sc06_020_8019EB9C;
extern u8 D_sc06_020_8019EBAC;
extern u8 D_sc06_020_801B69A0;
extern s32 D_sc06_020_8019EA2C[];
extern s32 D_sc06_020_8019EA3C[];
extern u8 D_sc06_020_801B66F0;
extern u8 D_sc06_020_8019EBE4;
extern s32 CollidePath();
extern s32 SVecDistSq();
extern u8 GsIDMATRIX;
extern void DrawPrimG4Mtx();

typedef void (*VoidFn)();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
typedef struct { SV8 v[4]; CV4 c[4]; s32 code; } Q34;
extern s32 HeadingToPlayer();
extern s32 PathHitsModel();
extern void HitPlayer();
extern SV8 D_sc06_020_8019EBC4[];
extern s32 g_PlayerHitData;
extern u8 g_GroundNormal;
extern void SpawnShadowSized();
extern void InitModelKind3();
extern u8 D_sc06_020_8019EC8C;
extern u8 D_sc06_020_8019ECC0;
extern u8 D_sc06_020_8019EC60;
extern void SpawnEffect();
extern SV8 D_sc06_020_8019ED04[];
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc06_020_801B6BE4;
extern WMtx *D_sc06_020_801B6C18;
extern WMtx D_sc06_020_801BA858[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern s32 FindGround();
extern s8 D_sc06_020_801B6BD0[];

typedef struct { u8 b[0x34]; } T34;
extern void SnapToGround();
extern T34 D_sc06_020_8019E8C4[];
extern u8 D_sc06_020_8019EA5C;
extern u8 D_sc06_020_8019E9E4;
extern s16 D_sc06_020_801B5EA4;
extern s16 D_sc06_020_801B5CFC;
extern s32 PosDistSq();
extern void SetModelParts();
extern u8 D_sc06_020_801B6918;
extern u8 D_sc06_020_801A58C0;
extern u8 D_sc06_020_801A54A8;
extern u8 D_sc06_020_801A5CC4;
extern s32 GroundDistSqToPlayer();
extern void ProjectPoint();
extern s32 SpawnEffectLimited();
extern u8 g_Actors;
extern s32 AngleToVec2();

typedef struct { s16 m[3][3]; s32 t[3]; } MTX;
typedef struct { s32 vx, vy, vz, pad; } VEC;
extern u8 D_sc06_020_801A16E8;
extern u8 D_sc06_020_801A4EAC;
extern u8 D_sc06_020_8019E9AC;
extern u8 D_sc06_020_8019E9BC;
extern u8 D_sc06_020_801B5C00;
extern SV8 D_sc06_020_8019EC30[];
extern s32 MoveCollideAt();
extern void ToggleModel();
extern s32 ActorSegmentDamagesPlayer();
extern s32 SpawnProp();
extern u16 g_PlayerTarget;
extern u16 D_80126CB6;
extern u16 D_80126CB8;
extern u8 D_sc06_020_8019ECF4[];
extern u8 D_sc06_020_8019EDA8;

extern s32 HeadingToPoint();
extern u8 D_sc06_020_8019E9B4;
extern s32 PosSVecDistSq();
extern void GainStat3FromActor();
extern void GainStat2FromActor();
extern u8 D_sc06_020_8019E8B4;
extern u8 D_sc06_020_8019EA1C;
extern u8 *D_sc06_020_8019EB7C[];
extern u8 D_sc06_020_8019E9FC;
extern u8 D_sc06_020_8019E9EC;
extern void TakeDamage();

extern u8 D_800D3918;
extern u8 D_sc06_020_8019E99C;
extern s32 D_sc06_020_8019EBD4[];

extern u8 *func_800D21C4();
extern void RotateVectorY();
extern u8 D_sc06_020_80188A48;
extern u8 D_sc06_020_80188A68;
extern s32 D_sc06_020_80188A70;

void LeafFxInit(Effect *o) {
    V3 t;
    ModelObj *p;
    s32 a;
    s32 b;
    u32 v;

    p = func_800D21C4(o, &D_sc06_020_80188A48, 0x26);
    o->model = p;
    if (p != 0) {
        AF(p, s16, 0x28) = 0x234;
        AF(p, s16, 0x2A) = 0x1C0;
        p->unk04 |= 0x8000000;
        D_sc06_020_80188A70 = (rand() & 3) * 0x20000 + (b = (rand() & 3) * 0x8000 + 0x40000);
        v = AF(o, u32, 0x2C) >> 20;
        t.x = v & 0x3FF;
        if (v & 0x200) {
            t.x |= -0x200;
        } else {
            t.x = v & 0x1FF;
        }
        v = (u32)o->arg0;
        t.z = v & 0x3FF;
        if (v & 0x200) {
            t.z |= -0x200;
        } else {
            t.z = v & 0x1FF;
        }
        a = ratan2(t.x, t.z);
        a = (a = a - 0x1C7) + (rand() & 7) * 0x71;
        p->rot.vz = a;
        RotateVectorY((s16)a, &D_sc06_020_80188A68, &t);
        o->vel[0].w = t.x;
        o->vel[2].w = t.z;
        o->vel[1].w = 0xFFFC0000;
        SetObjTimer(o, (rand() & 7) | 8);
        o->state++;
    } else {
        FreeEffect(o);
    }
}

void LeafFxStep_1(Effect *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void LeafFxStep_2(Effect *arg0) {
    s32 temp_v0;

    arg0->vel[1].w = (s32) (arg0->vel[1].w + 0xC000);
    func_800D22E4();
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        arg0->arg0 = 0;
        arg0->vel[0].w = (s32) arg0->pos[0].w;
        arg0->vel[2].w = (s32) arg0->pos[2].w;
        SetObjTimer((s32) arg0, 0x14);
        arg0->state = (u16) (arg0->state + 1);
    }
}

typedef struct { SV8 v[4]; CV c; s32 code; } Quad28;
typedef struct { u8 pad[0x20]; u8 *m; } ObjM;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern void DrawPulseQuad();
extern void PosToSVec();
extern s32 DrawPrimGT4Screen();
extern s32 DistSq();

extern u8 *D_sc06_020_8019EBFC[];
extern u8 D_sc06_020_8119EC14;

extern s16 g_PlayerFocus;
extern s16 D_80126CB0;

extern s16 D_sc06_020_80188A7C;
extern void RotateSVectorY();
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

void LeafFxStep_3(Effect *arg0) {
    SV8 out;
    ModelObj *b;
    s16 *p;
    s32 a;

    b = arg0->model;
    a = arg0->arg0 + 0xE3;
    arg0->arg0 = a;
    *(p = &D_sc06_020_80188A7C) = rsin(a) / 256;
    RotateSVectorY(b->rot.vz, p - 2, &out);
    arg0->pos[0].h.i = (u16)arg0->vel[0].h.i + out.x;
    arg0->pos[2].h.i = (u16)arg0->vel[2].h.i + out.z;
    if (--arg0->timer == -1) {
        SetObjTimer(arg0, 0x10);
        arg0->state++;
    }
}

void LeafFxStep_4(Effect *arg0) {
    ModelObj *o;

    o = arg0->model;
    if (arg0->timer & 1) {
        o->unk04 |= 0x80000000;
    } else {
        o->unk04 &= 0x7FFFFFFF;
    }
    if (TickObjTimer((s32) arg0) != 0) {
        FreeEffect((s32) arg0);
    }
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
    ot = g_WorldOtTable[g_WorkFrame];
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

void RoomStart(void) {
    SetClock(0x01A40000);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc06_020_80188AD0[arg0->unk15]();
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

s32 RoomExitStep_0(SceneTask *arg0) {
    StartRoomTaskAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_3(SceneTask *arg0) {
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

void RoomExitTask(SceneTask *arg0) {
    D_sc06_020_80188AE4[arg0->unk15]();
}

s32 RoomExitStep_1(SceneTask *arg0) {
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
    StartPlayerActionScript((s32) &D_sc06_020_80188AF0, 0x01000000);
}

void StartRoomTaskAction(void) {
    StartPlayerActionScript((s32) &D_sc06_020_80188AFC, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x44C;
    g_CameraAngleTarget = 0x31C;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc06_020_80188B10[arg0->mode]();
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
extern SV8 D_sc06_020_801B753C[];

typedef struct { s16 xl, x, yl, y, zl, z, pl, ph; } HV16;
typedef struct { u16 a, b, c, d; } U16x4;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
typedef struct { SV8 v[4]; CV4 c; s32 code; } Q1C;
extern s32 PlayerFacingActor();
extern s32 SpawnActorFromDef();

extern u8 g_CameraFocus;
extern s32 GetObjPadPressed();
extern s16 D_sc06_020_80188B14[];
void RoomCameraMode_0(Camera *o) {
    typedef struct { u8 b[8]; } B8;
    B8 v;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc06_020_80188B14[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 2) < -0x102) {
        AF(&v, s16, 2) = -0x102;
    }
    EaseCameraAroundPoint(o, &v);
}

void EaseCameraAroundPoint(Camera *arg0, Vec3s *arg1) {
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
    arg0->base.vrx = arg0->ofs.x + arg1->x;
    arg0->base.vry = arg0->ofs.y + arg1->y;
    arg0->base.vrz = arg0->ofs.z + arg1->z;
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

void PulseQuadsMain(StageActor *arg0) {
    D_sc06_020_80188B18[arg0->state]();
}

void PulseQuadsInit(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;

    arg0->message = 0;
    arg0->workE0 = 0;
    arg0->workE4 = 0;
    arg0->work100 = (u16) (u16)arg0->unkFC;
    arg0->work102 = (u16) (u16)arg0->param;
    temp_s0 = rand();
    arg0->workFE = (s16) ((temp_s0 & 0x1F) + (rand() & 0x1F) + 0x3C);
    NextState((s32) arg0);
}

void PulseQuadsStep(StageActor *o) {
    s32 s, c, m, k;
    if (o->workFE == 0) {
        s = rsin(o->work100) / 128;
        o->work100 += o->work102;
        c = rcos(o->work100) / 128;
        o->workE4 += 4;
        if (o->workE4 >= 0x40) {
            o->workE4 = 0;
        }
        o->workE0 += 0xB;
        k = (s32)o->message;
        m = rsin(o->workE0) * 48 / 4096;
        if (o->workE0 >= 0x800) {
            o->state--;
        } else {
            m = m | ((m << 16) | (m << 8));
            DrawPulseQuad(o, 0, (s16) s, (s16) c, k, m);
            DrawPulseQuad(o, 1, (s16) s, (s16) c, k, m);
        }
    } else {
        o->workFE--;
    }
}

void DrawPulseQuad(StageActor *o, s32 n, s32 a, s32 b, s32 k, s32 m) {
    typedef struct { SV8 v[4]; XY uv[4]; s32 c[4]; s32 code; u8 tp; } P;
    P q;
    XY xy;
    P *p;
    p = &q;
    PosToSVec((u8 *)o + 4, &xy);
    p->v[0].x = xy.x + a;
    p->v[0].y = xy.y + 0x80;
    p->v[1].x = xy.x + b;
    p->v[1].y = xy.y - 0x80;
    switch (n) {
    case 0:
        p->v[2].x = xy.x - 0xA0;
        p->v[2].y = xy.y + 0x80;
        p->v[3].x = xy.x - 0xA0;
        p->v[3].y = xy.y - 0x80;
        break;
    case 1:
        p->v[2].x = xy.x + 0xA0;
        p->v[2].y = xy.y + 0x80;
        p->v[3].x = xy.x + 0xA0;
        p->v[3].y = xy.y - 0x80;
        break;
    }
    p->v[0].z = 0;
    p->c[0] = p->c[1] = k;
    p->c[2] = p->c[3] = m;
    p->uv[0].x = o->workE4 + 0xC00;
    p->uv[0].y = 0x100;
    p->uv[1].x = o->workE4 + 0xC3F;
    p->uv[1].y = 0x100;
    p->uv[2].x = o->workE4 + 0xC00;
    p->uv[2].y = 0x13F;
    p->uv[3].x = o->workE4 + 0xC3F;
    p->uv[3].y = 0x13F;
    p->tp = 0x36;
    p->code = 0x50000000;
    DrawPrimGT4Screen(p);
}

s32 RoomSpawnRangeTest(u8 *o) {
    V3 d;

    d.x = g_PlayerFocus - AF(o, s16, 0);
    d.y = 0;
    d.z = D_80126CB0 - AF(o, s16, 4);
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return (u32) (d.x + d.y + d.z + 0xFFF9BFFF) <= 0x14FFEU;
}

s32 RoomFarTest(u8 *o) {
    V3 d;

    d.x = g_PlayerFocus - AF(o, s16, 6);
    d.y = 0;
    d.z = D_80126CB0 - AF(o, s16, 0xE);
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return d.x + d.y + d.z > 0xC3FFF;
}

s32 PickMusicPack_7E(void) {
    return 0x7E;
}

void BincholoidSoldierMain(BincholoidSoldierActor *arg0) {
    D_sc06_020_8019EAEC[arg0->state]();
    if (arg0->kind != 0) {
        BincholoidSoldierCheckGuard((s32) arg0);
        BincholoidSoldierSeparate((s32) arg0);
        DespawnIfFar((s32) arg0);
    }
}

void BincholoidSoldierInit(BincholoidSoldierActor *o) {
    if (SetupActor(o, &D_sc06_020_8019E8C4[(u16)o->param & 0xF]) == 0) return;
    o->reactive = 1;
    o->params = &D_sc06_020_8019EA5C;
    o->reactMask = -0x8AD;
    o->reactOpts |= 2;
    o->model->flags |= 0x80;
    o->model->unk80 = &D_sc06_020_8019E9E4;
    SpawnShadowSized(o, 0x4000);
    o->accel[1] = 0x18000;
    switch ((u16)o->param & 0xF) {
    case 0:
        o->workE0 |= 1;
        o->workFE = o->init->hp / 2;
        if (!(o->param & 0x8000)) {
            o->state = 2;
        } else {
            o->state = 1;
            o->timer = 0x1E;
            SetScript(o, &D_sc06_020_801B59B0);
        }
        break;
    case 1:
        AF(o, s16, 2) = 0x13;
        D_sc06_020_801B5EA4 = 0x28;
        if (AF(o, s16, 0x70) & 0x8000) o->workE0 |= 0x400;
        break;
    case 2:
        o->state = 0x18;
        D_sc06_020_801B5CFC = 0x28;
        break;
    case 3:
        o->state = 0x1F;
        if (!SpawnActorArg(0x27F, 5, o)) {
            RejectSpawn(o);
            return;
        }
        break;
    }
    SnapToGround(o);
    o->prev[0].w = o->pos[0].w;
    o->prev[1].w = o->pos[1].w;
    o->prev[2].w = o->pos[2].w;
    UpdateModelZYX(o);
}

void BincholoidSoldierStartWait(BincholoidSoldierActor *arg0) {
    if (arg0->timer == 0xF) {
        SpawnHeadMarker((s32) arg0, -0x90);
    }
    if (TickTimer((s32) arg0) != 0) {
        arg0->state = 2;
    }
}

void BincholoidSoldierEnterWander(BincholoidSoldierActor *o) {
    s32 r, e;
    o->timer = rand() % 64 + 0x80;
    o->accel[1] = 0x4650;
    r = rand() % 1024;
    e = o->workE8;
    o->workE8 = (rand() & 1) ? e + r : e - r;
    SetScript(o, &D_sc06_020_801B64D0);
    o->state = 3;
    o->workE0 &= ~0x40;
}

void BincholoidSoldierWander(BincholoidSoldierActor *o) {
    s32 r;
    s32 e;
    o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, 8);
    SetForwardVelocity(o, 0xFFFB0000);
    o->workE0 &= ~0x40;
    if (BincholoidSoldierMoveGround(o) == 0) {
        BincholoidSoldierAvoidWall(o);
    }
    if (TargetInFront(o, 0x300) != 0) {
        if (DistSqToTarget(o) < 0x100000) {
            o->state = 4;
            return;
        }
    } else {
        if (DistSqToTarget(o) < 0x4000) {
            o->state = 0xF;
            return;
        }
    }
    if (o->workE0 & 0x40) return;
    if (TickTimer(o) == 0) return;
    r = rand() % 1024;
    e = o->workE8;
    o->workE8 = (rand() & 1) ? e + r : e - r;
    o->timer = rand() % 64 + 0x80;
}

void BincholoidSoldierEnterCharge(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_020_801B5A18);
    arg0->accel[1] = 0x4650;
    arg0->state = 5;
}

void BincholoidSoldierCharge(BincholoidSoldierActor *arg0) {
    ModelObj *t;
    s32 o;
    s32 d;

    o = TurnStepToTarget(arg0, 8);
    t = arg0->model;
    t->rot.vy += o;
    SetForwardVelocity(arg0, -0x70000, t);
    if ((u16)(g_WorkStageTick % 10) == 0) {
        o = SpawnKind1C(arg0, 0);
        if (o != 0) {
            AF(AF(o, s32, 0xCC), s16, 0x18) = 0x5000;
            AF(AF(o, s32, 0xCC), s16, 0x1A) = 0x5000;
        }
    }
    BincholoidSoldierMoveGround(arg0);
    if (TargetInFront(arg0, 0x300) != 0) {
        d = DistSqToTarget(arg0);
        if (d <= 0xFFFFF) {
            if (d < 0x6400) {
                if (BincholoidSoldierProbeWall(arg0, 0) == 0 || d < D_sc06_020_801BA730) {
                    arg0->state = 8;
                }
            } else if ((u32)(d - 0x10001) <= 0x13FFE && TargetInFront(arg0, 0x100) != 0) {
                if (BincholoidSoldierProbeWall(arg0, 0) == 0) {
                    arg0->state = 0xA;
                } else if (d < D_sc06_020_801BA730) {
                    arg0->state = 8;
                }
            }
            return;
        }
    }
    arg0->state = 6;
}

void BincholoidSoldierEnterWatch(BincholoidSoldierActor *arg0) {
    arg0->timer = 0x20;
    arg0->state = 7;
    SetScript((s32) arg0, (s32) &D_sc06_020_801B59B0);
}

void BincholoidSoldierWatch(BincholoidSoldierActor *arg0) {
    s32 d;

    if (TargetInFront(arg0, 0x300) != 0) {
        d = DistSqToTarget(arg0);
        if (d < 0x100000) {
            if (d < 0x6400) {
                arg0->state = 8;
                return;
            }
            arg0->state = 4;
            return;
        }
    } else if (DistSqToTarget(arg0) < 0x4000) {
        arg0->state = 15;
        return;
    }
    if (TickTimer(arg0) != 0) {
        arg0->state = 2;
    }
}

void BincholoidSoldierEnterSwing(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_020_801B5AC0);
    arg0->state = 9;
    arg0->workE0 = (s32) ((arg0->workE0 | 2) & ~0x10);
}

void BincholoidSoldierSwing(BincholoidSoldierActor *o) {
    s32 d;
    if (BincholoidSoldierWeaponHit(o, 100) == 1) {
        o->workE0 |= 0x10;
    }
    if ((u8 *)o->script == &D_sc06_020_801B5AC0) {
        if (o->index == 0xB) {
            PlaySoundPannedAt(o, 0x8C0);
        }
    } else if (o->index == 8) {
        PlaySoundPannedAt(o, 0x8C0);
    }
    if (o->animFlags & 0x4000) {
        if (TargetInFront(o, 0x300) != 0) {
            d = DistSqToTarget(o);
            if (d <= 0xFFFFF) {
                if (d < 0x4000) {
                    SetScript(o, &D_sc06_020_801B63D8);
                    o->workE0 &= ~0x10;
                } else if (d < 0x6400) {
                    if (!(o->workE0 & 0x10)) {
                        SetScript(o, &D_sc06_020_801B63D8);
                    } else {
                        SetScript(o, &D_sc06_020_801B5AC0);
                        o->workE0 &= ~0x10;
                    }
                } else {
                    o->state = 4;
                }
            } else {
                o->state = 2;
            }
        } else {
            o->state = 6;
        }
    }
}

void BincholoidSoldierEnterLunge(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_020_801B63D8);
    arg0->state = 0xB;
    arg0->stateCount = 0;
    arg0->vel[0].w = (s32) (arg0->vel[0].w * 2);
    arg0->vel[2].w = (s32) (arg0->vel[2].w * 2);
}

void BincholoidSoldierLunge(BincholoidSoldierActor *arg0) {
    SpriteFxActor *temp_v0;
    s32 var_v0;
    s32 var_v1;

    if (BincholoidSoldierWeaponHit(arg0, 0x64) == 1) {
        g_PlayerHitKind = 4;
    }
    var_v1 = arg0->vel[0].w * 0x1F;
    if (var_v1 < 0) {
        var_v1 += 0x1F;
    }
    arg0->vel[0].w = (s32) (var_v1 >> 5);
    var_v0 = arg0->vel[2].w * 0x1F;
    if (var_v0 < 0) {
        var_v0 += 0x1F;
    }
    arg0->vel[2].w = (s32) (var_v0 >> 5);
    BincholoidSoldierMoveGround(arg0);
    if (!((g_WorkStageTick % 6) & 0xFFFF)) {
        temp_v0 = SpawnKind1C(arg0, 0);
        if (temp_v0 != 0) {
            temp_v0->ext0->unk18[0] = 0x5000;
            temp_v0->ext0->unk18[1] = 0x5000;
        }
    }
    if (arg0->index == 8) {
        PlaySoundPannedAt(arg0, 0x8C0);
    }
    if (arg0->stateCount == 0) {
        if (arg0->index == 0xE) {
            arg0->animTimer = 0;
            arg0->timer = 0x1E;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
    } else if (TickTimer(arg0) != 0) {
        arg0->state = 6;
    }
}

void BincholoidSoldierEnterGuard(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_020_801B5D08);
    arg0->state = 0xD;
    arg0->timer = 0x28;
}

void BincholoidSoldierGuard(BincholoidSoldierActor *arg0) {
    s32 sp10;

    FaceHelper(arg0, (s32) &D_sc06_020_8019E994, (s32) &sp10);
    if (((TickTimer(arg0) != 0) && !(g_PlayerFlags & 2)) || (PlayerInArcFrom((s32) &sp10, (s32) arg0->model->rot.vy, 0x400) == 0)) {
        arg0->state = 4;
    }
}

void BincholoidSoldierPickUp(BincholoidSoldierActor *o) {
    StageActor *t;
    switch (o->stateCount) {
    case 0:
        t = o->ext0;
        if (t == 0 || (s16)t->id != o->unkEC || TickTimer(o) != 0) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        o->workE8 = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        break;
    case 1:
        if (o->animTimer != 0) return;
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_020_801A4EAC);
        SetScript(o, &D_sc06_020_801B5A18);
        o->timer = 0x200;
        o->workE0 &= ~4;
        o->stateCount++;
        return;
    case 2:
        t = o->ext1;
        if (t == 0 || (s16)t->id != o->unkEE || TickTimer(o) != 0) {
            o->state = 4;
            o->workE0 &= ~1;
            return;
        }
        o->workE8 = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        break;
    case 3:
        FreeActor(o->ext1);
        o->ext1 = 0;
        SetModelParts(o->model, &D_sc06_020_801A16E8);
        SetScript(o, &D_sc06_020_801B5A18);
        o->accel[1] = 0x4650;
        o->state = 5;
        o->workE0 |= 1;
        return;
    }
    o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, 8);
    if (o->stateCount == 0) SetForwardVelocity(o, 0xFFF8D000);
    else SetForwardVelocity(o, 0xFFF90000);
    BincholoidSoldierMoveGround(o);
    if (PosDistSq((u8 *)o + 4, (u8 *)t + 4) < 0x900) {
        if (o->stateCount == 0) SetScript(o, &D_sc06_020_801B6918);
        o->stateCount++;
    }
}

void BincholoidSoldierEnterTurn(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_020_801B59B0);
    arg0->state = 0x10;
    arg0->stateCount = 0;
    arg0->workE8 = HeadingToTarget(arg0);
}

void BincholoidSoldierTurnToTarget(BincholoidSoldierActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    ModelObj *temp_a2;

    if (arg0->stateCount == 0) {
        temp_v0 = TurnStep((s32) arg0->model->rot.vy, arg0->workE8, 4);
        temp_a2 = arg0->model;
        temp_a2->rot.vy = (s16) ((u16) temp_a2->rot.vy + temp_v0);
        if (TargetInFront((s32) arg0, 0x200, (s32) temp_a2) != 0) {
            arg0->timer = 0xF;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            SpawnHeadMarker((s32) arg0, -0x90);
            return;
        }
        if (temp_v0 == 0) {
            arg0->state = 2;
        }
    } else if (TickTimer((s32) arg0, arg1, arg2) != 0) {
        arg0->state = 4;
    }
}

void BincholoidSoldierEnterKeepAway(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_020_801B6098);
    arg0->accel[1] = 0x4650;
    arg0->state = 0x12;
}

void BincholoidSoldierKeepAway(BincholoidSoldierActor *o) {
    s32 d = DistSqToTarget();
    if (d > 0x144000) {
        o->state = 0x13;
        return;
    }
    if (d > 0xC4000) {
        if (!(o->workE0 & 0x40)) {
            o->model->rot.vy += TurnStepToTarget(o, 8);
        }
    } else if ((u32)(d - 0x24000) <= 0xA0000) {
        o->state = 0x15;
        return;
    } else {
        if (!(o->workE0 & 0x40) && TickTimer(o) != 0) {
            o->workE8 = (HeadingToPlayer(o) + 0x800) & 0xFFF;
            o->timer = rand() % 64 + 0x40;
        }
        o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, 8);
    }
    SetForwardVelocity(o, 0xFFF9C000);
    o->workE0 &= ~0x40;
    if (BincholoidSoldierMoveGround(o) == 0) {
        BincholoidSoldierAvoidWall(o);
    }
}

void BincholoidSoldierEnterRest(BincholoidSoldierActor *arg0) {
    s32 *var_a1;

    arg0->state = 0x14;
    if (!(arg0->workE0 & 0x400)) {
        arg0->stateCount = 1;
        var_a1 = &D_sc06_020_801B5D60;
    } else {
        arg0->stateCount = 0;
        var_a1 = &D_sc06_020_8019E78C;
    }
    SetScript((s32) arg0, (s32) var_a1);
}

void BincholoidSoldierRest(BincholoidSoldierActor *o) {
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc06_020_801B5D60);
            o->stateCount++;
        }
        break;
    case 1:
        if (DistSqToTarget(o) <= 0x24000) {
            if (!(o->workE0 & 0x400)) {
                o->state = 0x15;
            } else {
                SetScript(o, &D_sc06_020_801B6150);
                o->stateCount++;
            }
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc06_020_801B6098);
            o->accel[1] = 0x4650;
            o->state = 0x12;
        }
        break;
    }
}

void BincholoidSoldierEnterVolley(BincholoidSoldierActor *arg0) {
    arg0->state = 0x16;
    if (!(arg0->workE0 & 0x400)) {
        SetScript((s32) arg0, (s32) &D_sc06_020_801B5D60);
        arg0->stateCount = 4;
        arg0->timer = 0xF;
        return;
    }
    arg0->timer = 0x1E;
    arg0->stateCount = 0;
}

void BincholoidSoldierVolley(BincholoidSoldierActor *arg0) {
    SV8 p;
    SMtx m;
    s32 d;
    ModelObj *t;

    switch (arg0->stateCount) {
    case 0:
        d = TurnStepToTarget(arg0, 8);
        t = arg0->model;
        t->rot.vy += d;
        if (TickTimer(arg0) == 0 && d != 0) {
            break;
        }
        SetScript(arg0, &D_sc06_020_8019E78C);
        arg0->stateCount++;
        break;
    case 1:
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc06_020_801B5DC8);
            arg0->stateCount++;
        }
        break;
    case 2:
        if (arg0->animFlags & 0x4000) {
            if (IsOnScreen(arg0, 0xA000C8) == 0) {
                arg0->state = 0x14;
if (!(arg0->workE0 & 0x400)) {
                    arg0->stateCount = 1;
                    SetScript(arg0, &D_sc06_020_801B5D60);
                } else {
                    arg0->stateCount = 0;
                    SetScript(arg0, &D_sc06_020_8019E78C);
                }
                break;
            }
            d = DistSqToTarget(arg0);
            if (!(arg0->workE0 & 0x400)) {
                if (d >= 0x64000) {
                    arg0->state = 0x14;
if (!(arg0->workE0 & 0x400)) {
                        arg0->stateCount = 1;
                        SetScript(arg0, &D_sc06_020_801B5D60);
                    } else {
                        arg0->stateCount = 0;
                        SetScript(arg0, &D_sc06_020_8019E78C);
                    }
                    break;
                }
            } else if ((u32) (d - 0x24000) > 0xA0000) {
                SetScript(arg0, &D_sc06_020_801B6150);
                arg0->stateCount++;
                break;
            }
        }
        if (arg0->index < 8) {
            d = TurnStepToTarget(arg0, 8);
            arg0->model->rot.vy += d;
        }
        if (arg0->index == 7) {
            GetPartLocalMatrix(arg0, 0xB, &m);
            LocalToWorld(&m, &D_sc06_020_8019E9A4, &p);
            SpawnFlashAtPoint(arg0, &p);
            gte_SetRotMatrix((SMtx *) ((s32)arg0->model + 0x34));
            gte_ldclmv(&m);
            gte_rtir();
            gte_stclmv(&m);
            gte_ldclmv((u8 *) &m + 2);
            gte_rtir();
            gte_stclmv((u8 *) &m + 2);
            gte_ldclmv((u8 *) &m + 4);
            gte_rtir();
            gte_stclmv((u8 *) &m + 4);
            gte_SetTransMatrix((SMtx *) ((s32)arg0->model + 0x34));
            gte_ldlv0(m.t);
            gte_rtv0tr();
            gte_stlvnl(m.t);
            LocalToWorld(&m, &D_sc06_020_8019E9A4, &p);
            SpawnActorAtPoint(arg0, &p, 0x282, 2, -0x120, 0);
            SpawnActorAtPoint(arg0, &p, 0x282, 2, 0, 0);
            SpawnActorAtPoint(arg0, &p, 0x282, 2, 0x120, 0);
            PlaySoundPannedAt(arg0, 0x8BD);
        }
        break;
    case 3:
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc06_020_801B6098);
            arg0->accel[1] = 0x4650;
            arg0->state = 0x12;
        }
        break;
    case 4:
        if (TickTimer(arg0) != 0) {
            SetScript(arg0, &D_sc06_020_801B5DC8);
            arg0->stateCount = 2;
        }
        break;
    }
}

void BincholoidSoldierPickUpStyle1(BincholoidSoldierActor *o) {
    StageActor *t;
    s32 v;
    if (o->stateCount == 0) {
        t = o->ext0;
        if (t == 0 || (s16)t->id != o->unkEC || TickTimer() != 0) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        v = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        o->workE8 = v;
        o->model->rot.vy += TurnStep(o->model->rot.vy, v, 8);
        SetForwardVelocity(o, 0xFFF8D000);
        BincholoidSoldierMoveGround(o);
        if (PosDistSq((u8 *)o + 4, (u8 *)t + 4) < 0x900) {
            o->stateCount++;
            SetScript(o, &D_sc06_020_801B6918);
        }
    } else if (o->animTimer == 0) {
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_020_801A58C0);
        SetScript(o, &D_sc06_020_801B6098);
        o->accel[1] = 0x4650;
        o->state = 0x12;
        o->workE0 &= ~4;
    }
}

void BincholoidSoldierEnterRoam(BincholoidSoldierActor *arg0) {
    s32 r;
    s32 e;

    arg0->state = 0x19;
    SetScript((s32) arg0, (s32) &D_sc06_020_801B5FD0);
    arg0->timer = rand() % 64 + 0x80;
    r = rand() % 1024;
    e = arg0->workE8;
    arg0->workE8 = (rand() & 1) ? e + r : e - r;
    arg0->accel[1] = 0x4650;
}

void BincholoidSoldierRoam(BincholoidSoldierActor *o) {
    s32 sp10[2];
    s32 t;
    t = TurnStep(o->model->rot.vy, o->workE8, 0x10);
    o->model->rot.vy += t;
    SetForwardVelocity(o, -0x43000);
    o->workE0 &= ~0x40;
    if (!BincholoidSoldierMoveGround(o)) BincholoidSoldierAvoidWall(o);
    FaceHelper(o, &D_sc06_020_8019E994, sp10);
    if (PlayerInArcFrom(sp10, o->model->rot.vy, 0x380) && DistSqToTarget(o) < 0x64000) {
        o->state = 0x1C;
    } else if (TickTimer(o)) {
        o->state = 0x1A;
    }
}

void BincholoidSoldierEnterPause(BincholoidSoldierActor *arg0) {
    arg0->state = 0x1B;
    SetScript((s32) arg0, (s32) &D_sc06_020_801B5B88);
    arg0->timer = 0x20;
}

void BincholoidSoldierPause(BincholoidSoldierActor *arg0) {
    s32 sp10[2];

    FaceHelper(arg0, (s32) &D_sc06_020_8019E994, (s32) sp10);
    if (PlayerInArcFrom((s32) sp10, (s32) arg0->model->rot.vy, 0x380) != 0 && DistSqToTarget(arg0) <= 0x63FFF) {
        arg0->state = 0x1C;
        return;
    }
    if (TickTimer(arg0) != 0) {
        arg0->state = 0x18;
    }
}

void BincholoidSoldierEnterHomingFire(BincholoidSoldierActor *arg0) {
    arg0->state = 0x1D;
    arg0->stateCount = 0;
    arg0->timer = 0xF;
    SetScript((s32) arg0, (s32) &D_sc06_020_801B5B88);
}

void BincholoidSoldierHomingFire(BincholoidSoldierActor *o) {
    MTX m;
    V3 vec;
    SV8 rot;
    SV8 pos;
    SV8 face;
    Prop *c;
    s32 i;
    if (o->stateCount == 0) {
        if (!TickTimer()) {
            return;
        }
        SetScript(o, &D_sc06_020_801B5C00);
        o->stateCount++;
    }
    if (o->index < 0xE) {
        o->model->rot.vy += TurnStepToTarget(o, 8);
    }
    if (o->index == 0xE) {
        PartPointToWorld(o, &D_sc06_020_8019E9AC, &pos, 0xB);
        SpawnActorAtPoint(o, &pos, 0x282, 0, 0, 0);
        c = SpawnPropFrom(o, 0x22);
        if (c != 0) {
            c->unk34.h.frac = 0x7002;
            c->pos[0].h.i = pos.x;
            c->pos[1].h.i = pos.y;
            c->pos[2].h.i = pos.z;
            c->model->unk2C = 0xC006;
        }
        rot.x = 0x40;
        rot.y = o->model->rot.vy;
        rot.z = 0;
        RotMatrixZYX(&rot, &m);
        for (i = 0; i < 5; i++) {
            c = SpawnPropFrom(o, 0x22);
            if (c != 0) {
                vec.x = vec.y = 0;
                vec.z = (rand() % 5 + 4) << 16;
                ApplyMatrixLV(&m, &vec, (u8 *)c + 0x10);
                c->unk34.h.frac = ((rand() % 2 + 2) << 12) | 1;
                c->model->unk2C = 0xC006;
                PartPointToWorld(o, &D_sc06_020_8019E9BC + i * 8, &pos, 0xB);
                c->pos[0].h.i = pos.x;
                c->pos[1].h.i = pos.y;
                c->pos[2].h.i = pos.z;
            }
        }
        PlaySoundPannedAt(o, 0x8BE);
    }
    if (o->animFlags & 0x4000) {
        FaceHelper(o, &D_sc06_020_8019E994, &face);
        if (DistSqToTarget(o) > 0x63FFF || PlayerInArcFrom(&face, o->model->rot.vy, 0x380) == 0) {
            o->state = 0x1B;
            SetScript(o, &D_sc06_020_801B5B88);
            o->timer = 0x20;
        }
    }
}

void BincholoidSoldierPickUpStyle2(BincholoidSoldierActor *o) {
    StageActor *t;
    s32 v;
    if (o->stateCount == 0) {
        t = o->ext0;
        if (t == 0 || (s16)t->id != o->unkEC || TickTimer() != 0) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        v = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        o->workE8 = v;
        o->model->rot.vy += TurnStep(o->model->rot.vy, v, 8);
        SetForwardVelocity(o, 0xFFF8D000);
        BincholoidSoldierMoveGround(o);
        if (PosDistSq((u8 *)o + 4, (u8 *)t + 4) < 0x900) {
            o->stateCount++;
            SetScript(o, &D_sc06_020_801B6918);
        }
    } else if (o->animTimer == 0) {
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_020_801A54A8);
        o->state = 0x1D;
        o->stateCount = 0;
        o->timer = 0xF;
        SetScript(o, &D_sc06_020_801B5B88);
        o->workE0 &= ~4;
    }
}

void BincholoidSoldierEnterCircle(BincholoidSoldierActor *arg0) {
    arg0->state = 0x20;
    SetScript((s32) arg0, (s32) &D_sc06_020_801B5F18);
    arg0->timer = 0;
    arg0->workE4 = 0;
    arg0->accel[1] = 0x4650;
}

void BincholoidSoldierCircleDrop(BincholoidSoldierActor *o) {
    SV8 x;
    SV8 w;
    s32 v;
    s32 *vp;
    s32 t;
    s32 r;
    s32 n;
    u8 *p;
    Player *q;
    s32 a;
    s32 base;
    q = &g_Player;
    p = (u8 *)o + 0xEC;
    if (TickTimer(o)) {
        vp = &v;
        a = rand() % 1024;
        base = AF(g_PlayerModel, s16, 0x12) + 0x800;
        if (!(rand() & 1)) {
            n = base - a;
        } else {
            n = base + a;
        }
        AngleToVec2(vp, n, rand() % 512 + 0x200);
        t = v;
        AF(p, s16, 0) = q->pos[0].h.i + t;
        AF(p, s16, 2) = q->pos[1].h.i;
        AF(p, s16, 4) = q->pos[2].h.i + (t >> 16);
        r = rand();
        o->timer = 0x80;
        o->work100 = r % 9 + 8;
    }
    if (!(o->workE0 & 0x40)) {
        o->workE8 = HeadingToPoint((u8 *)o + 4, p);
    }
    o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, o->work100);
    SetForwardVelocity(o, 0xFFFA0000);
    o->workE0 &= ~0x40;
    if (BincholoidSoldierMoveGround(o) == 0) {
        BincholoidSoldierAvoidWall(o);
        w.x = w.y = 0;
        w.z = -0x100;
        LocalToWorld((u8 *)o->model + 0x34, &w, p);
    }
    if (g_WorkStageTick % 40 == 0) {
        if (!(o->workE0 & 0x80)) {
            PartPointToWorld(o, &D_sc06_020_8019E9B4, &x, 0xB);
            SpawnActorAtPoint(o, &x, 0x282, 1, 0, 0);
            o->workE0 |= 0x80;
        }
    }
    if (PosSVecDistSq((u8 *)o + 4, p) < 0x400) {
        o->timer = 0;
    }
}

void BincholoidSoldierPickUpStyle3(BincholoidSoldierActor *o) {
    StageActor *p;
    s32 e;
    s32 t;

    if (o->stateCount == 0) {
        p = o->ext0;
        if (p == 0 || (s16)p->id != o->unkEC || TickTimer(o)) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        e = HeadingTo((u8 *)o + 4, (u8 *)p + 4);
        o->workE8 = e;
        t = TurnStep(o->model->rot.vy, e, 8);
        o->model->rot.vy += t;
        SetForwardVelocity(o, -0x73000);
        BincholoidSoldierMoveGround(o);
        if (PosDistSq((u8 *)o + 4, (u8 *)p + 4) < 0x900) {
            o->stateCount++;
            SetScript(o, &D_sc06_020_801B6918);
        }
    } else if (o->animTimer == 0) {
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_020_801A5CC4);
        o->state = 0x20;
        SetScript(o, &D_sc06_020_801B5F18);
        o->accel[1] = 0x4650;
        o->timer = 0;
        o->workE4 = 0;
        o->workE0 &= ~4;
    }
}

void BincholoidSoldierHitRecover(BincholoidSoldierActor *arg0) {
    if (arg0->animTimer == 0) {
        BincholoidSoldierResumeState();
    }
}

void BincholoidSoldierFlee(BincholoidSoldierActor *o) {
    SV8 p;
    SV8 q;
    s32 t;

    if (!(o->workE0 & 0x40)) {
        if (GroundDistSqToPlayer() <= 0x63FFF && TickTimer(o)) {
            o->workE8 = (HeadingToPlayer(o) + 0x800) & 0xFFF;
            o->timer = rand() % 64 + 0x40;
        }
    }
    t = TurnStep(o->model->rot.vy, o->workE8, 8);
    o->model->rot.vy += t;
    o->workE0 &= ~0x40;
    SetForwardVelocity(o, -0x73000);
    if (!BincholoidSoldierMoveGround(o)) BincholoidSoldierAvoidWall(o);
    p.x = o->pos[0].h.i;
    p.y = o->pos[1].h.i;
    p.z = o->pos[2].h.i;
    ProjectPoint(&p, &q);
    if ((q.x < 0 ? -q.x : q.x) > 0x104 || (q.y < 0 ? -q.y : q.y) > 0xC8) {
        DespawnActor(o);
    }
}

void BincholoidSoldierHit(BincholoidSoldierActor *o) {
    SV8 v;
    s16 d;
    u8 *p;
    TakeDamage();
    o->timer = 0;
    o->hitState &= ~1;
    StopWithGravity(o);
    d = (o->hitDamage * o->init->damageScale) >> 12;
    if (d <= 0) {
        d = 1;
    }
    if (o->workE0 & 1) {
        FaceHelper(o, &D_sc06_020_8019E994, &v);
        if (PlayerInArcFrom(&v, o->model->rot.vy, 0x400)) {
            SpawnEffect(6, o, o->hitPos[0], o->hitPos[1], o->hitPos[2], 0, 0);
            o->workFE -= d;
            if (o->workFE <= 0) {
                PartPointToWorld(o, &D_sc06_020_8019E994 + 8, &v, 0xC);
                SpawnActorAtPoint(o, &v, 0x27F, 0, 0, 0);
                o->hitData = (s32)&D_sc06_020_8019E8B4 | 0x40000000 | 0x20000000;
                o->workE0 &= ~1;
                SetModelParts(o->model, &D_sc06_020_801A4EAC);
            }
            SetLocalVelocity(o, &D_sc06_020_8019EA1C);
            o->stateCount = 3;
            return;
        }
    }
    if (o->hitCode != 0x1D) {
        if (o->hitFx[0]) {
            GainStat3FromActor(o);
        }
        if (o->hitFx[1]) {
            GainStat2FromActor(o);
        }
    }
    o->hp -= d;
    if (o->hp <= 0) {
        SetReactionStep(o, 0xC);
        return;
    }
    o->animTimer = 0;
    o->model->rot.vy = ((u16)o->hitAngle + 0x800) & 0xFFF;
    o->model->rot.vx = o->model->rot.vz = 0;
    UpdateModelZYX(o);
    PlaySoundPannedAt(o, 0x9B7);
    switch (o->hitCode) {
    case 1: case 2: case 3: case 4: case 6: case 7: case 11: case 12: case 16:
    case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
    case 35: case 36: case 37: case 40:
    case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50:
        o->stateCount = 4;
        SetScript(o, D_sc06_020_8019EB7C[(u16)o->param & 0xF]);
        return;
    case 8:
        SetScript(o, D_sc06_020_8019EB7C[(u16)o->param & 0xF]);
        p = &D_sc06_020_8019E9FC;
        break;
    case 5: case 29: case 32: case 38: case 42:
        p = &D_sc06_020_8019EA0C;
        SetScript(o, &D_sc06_020_801B6598);
        o->workE0 |= 8;
        o->hitMask |= 1;
        BincholoidSoldierDropParts(o, -0x8000);
        break;
    default:
        p = &D_sc06_020_8019E9EC;
        break;
    }
    SetLocalVelocity(o, p);
    o->stateCount = 0;
}

void BincholoidSoldierRecoil(BincholoidSoldierActor *arg0) {
    s32 f;
    SpriteFxActor *e;

    if (arg0->pos[1].h.i >= 0x10) {
        BincholoidSoldierGiveItemDespawn(arg0);
        return;
    }
    if ((arg0->workE0 & 8) && (arg0->vel[0].w != 0 || arg0->vel[2].w != 0)) {
        DamageActorsNear(arg0, 0x50, arg0->model->rot.vy + 0x800, 0x1D);
    }
    switch (arg0->stateCount) {
    case 0:
        f = MoveCollidePassable(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x2000) {
            arg0->stateCount++;
            if ((s32)arg0->script == (s32) &D_sc06_020_801B6598) {
                PlaySoundPannedAt(arg0, 0x9B8);
            }
            break;
        }
        if (f & 0x4000) {
            StopWithGravity(arg0);
            arg0->stateCount = 2;
        }
        if (arg0->react == 0xB && arg0->vel[1].w >= 0) {
            SetReactionStep(arg0, 6);
        }
        break;
    case 1:
        arg0->vel[0].w = (arg0->vel[0].w * 15) / 16;
        arg0->vel[2].w = (arg0->vel[2].w * 15) / 16;
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x4000) {
            StopWithGravity(arg0);
            arg0->stateCount = 2;
            break;
        }
        if (!(f & 0x6000)) {
            goto tail_d;
        }
        if ((arg0->timer & 3) == 3) {
            e = SpawnKind1C(arg0, 1);
            if (e != 0) {
                e->ext0->unk18[0] = 0x6000;
                e->ext0->unk18[1] = 0x6000;
            }
        }
        if (++arg0->timer < 0x11) {
            break;
        }
        if ((s32)arg0->script == (s32) &D_sc06_020_801B6598) {
            PlaySoundPannedAt(arg0, 0x9B8);
        }
tail76:
        if (arg0->hp <= 0) { SetReactionStep(arg0, 6); } else { EndReaction(arg0); }
        break;
    case 2:
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x2000) {
            goto tail76;
        }
        if ((arg0->timer & 3) == 3) {
            e = SpawnKind1C(arg0, 1);
            if (e != 0) {
                e->ext0->unk18[0] = 0x6000;
                e->ext0->unk18[1] = 0x6000;
            }
        }
        if (++arg0->timer < 0x3D) {
            break;
        }
        goto tail_d;
    case 3:
        arg0->vel[0].w = (arg0->vel[0].w * 15) / 16;
        arg0->vel[2].w = (arg0->vel[2].w * 15) / 16;
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x6000) {
            goto x3;
        }
tail_d:
        SetReactionStep(arg0, 0xD);
        break;
x3:
        if ((arg0->timer & 3) == 3) {
            e = SpawnKind1C(arg0, 1);
            if (e != 0) {
                e->ext0->unk18[0] = 0x6000;
                e->ext0->unk18[1] = 0x6000;
            }
        }
        if (++arg0->timer < 5) {
            break;
        }
        arg0->react = 0;
        arg0->hitState = (s16)arg0->init->hitState;
        arg0->hitCode = 0;
        if (arg0->state != 0xD) {
            arg0->state = 2;
        }
        break;
    case 4:
        f = MoveCollidePassable(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if ((f & 0x2000) && arg0->animTimer == 0) {
            if (arg0->hp <= 0) { SetReactionStep(arg0, 6); } else { EndReaction(arg0); }
        }
        break;
    case 5:
        break;
    }
}

void BincholoidSoldierDefeatFlyStart(BincholoidSoldierActor *arg0) {
    s32 pad[2];
    TakeDamageAndRecoil();
    SetLocalVelocity(arg0, (s32) &D_sc06_020_8019EA0C);
    arg0->stateCount = 0;
    arg0->workE0 = (s32) (arg0->workE0 | 8);
    SetScript(arg0, (s32) &D_sc06_020_801B6598);
    BincholoidSoldierDropParts(arg0, 0);
}

void BincholoidSoldierStunStart(BincholoidSoldierActor *arg0) {
    SetScript((s32) arg0, D_sc06_020_8019EB8C[((u16)arg0->param & 0xF)]);
    arg0->workE4 = 0;
}

void BincholoidSoldierStun(BincholoidSoldierActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->react != 0) {
        arg0->model->rot.vx = (s16) (rcos(arg0->workE4 << 7, arg1, arg2, arg3) >> 5);
        arg0->model->rot.vz = (s16) (rsin(arg0->workE4 << 7) >> 4);
        UpdateModelYXZ((s32) arg0);
        arg0->workE4 = (s32) (arg0->workE4 + 1);
    }
}

void BincholoidSoldierLift(BincholoidSoldierActor *arg0) {
    TakeDamageAndRecoil();
    arg0->ofs[1] = -0x30;
    SetScript((s32) arg0, D_sc06_020_8019EA4C[((u16)arg0->param & 0xF)]);
}

void BincholoidSoldierThrownStart(BincholoidSoldierActor *arg0) {
    arg0->ofs[1] = 0;
    arg0->workE0 |= 0x28;
    arg0->hitMask |= 1;
    arg0->reactOpts |= 4;
    BincholoidSoldierSetThrownVel();
}

void BincholoidSoldierDefeatStart(BincholoidSoldierActor *arg0) {
    arg0->hitState = 0;
    HideModel((s32) arg0);
    arg0->timer = 0xA;
    ShotExplode((s32) arg0, ((u16)arg0->param & 0xF) + 2);
}

void BincholoidSoldierDefeat(BincholoidSoldierActor *arg0) {
    if (TimerEndSmokePuff(arg0, 0x60, 0xA) == 1) {
        DropItem(arg0);
        BincholoidSoldierGiveItemDespawn(arg0);
    }
}

void BincholoidSoldierSetThrownVel(u8 *o) {
    AF(o, u8, 0xC2) = 0;
    AF(o, u8, 0xC3) = 0;
    AF(o, s32, 0x1C) = 0;
    TakeDamageAndRecoil();
    if (AF(o, u16, 0x5E) == 9 || AF(o, u16, 0x5E) == 0x1C) {
        SetLocalVelocity(o, &D_sc06_020_8019EB9C);
    } else {
        SetLocalVelocity(o, &D_sc06_020_8019EBAC);
    }
}

void BincholoidSoldierThrownFly(BincholoidSoldierActor *arg0) {
    s32 f;
    u8 unused[8];
    s32 s;

    if (arg0->pos[1].h.i >= 0x10) {
        BincholoidSoldierGiveItemDespawn(arg0);
        return;
    }
    if (arg0->vel[0].w != 0 || arg0->vel[2].w != 0) {
        DamageActorsNear(arg0, 0x50, arg0->model->rot.vy + 0x800, 0x1D);
    }
    switch (arg0->reactMode) {
    case 0:
        BincholoidSoldierClipToPath(arg0, &D_sc06_020_8019EBBC);
        arg0->reactMode++;
    case 1:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer >= 0x29) {
            goto tail_d;
        }
        f = MoveCollidePassableAt(arg0, &D_sc06_020_8019EBBC);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x4000) {
            goto tail_b;
        }
        if (f & 0x2000) {
            arg0->reactMode = 2;
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = -0xD0000;
            arg0->timer = 0;
            PlaySoundPannedAt(arg0, 0x9B8);
        }
        break;
    case 2:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer >= 0x29) {
            goto tail_d;
        }
        s = arg0->vel[1].w;
        f = MoveCollidePassableAt(arg0, &D_sc06_020_8019EBBC);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x4000) {
            goto tail_b;
        }
        if (f & 0x2000) {
            SpawnKind1C(arg0, 1);
            arg0->reactMode = 3;
            arg0->timer = 0;
            arg0->vel[1].w = -s / 3;
            arg0->model->rot.vx = 0;
        }
        break;
    case 3:
        arg0->vel[0].w = (arg0->vel[0].w * 15) / 16;
        arg0->vel[2].w = (arg0->vel[2].w * 15) / 16;
        if (arg0->reactBits & 1) {
            f = MoveOnGround(arg0);
            if (f & 0x8000) {
                arg0->vel[2].w = 0;
                arg0->vel[0].w = 0;
            }
            if (f & 0x6000) {
                goto c78;
            }
            goto tail_d;
        } else {
            f = MoveCollidePassable(arg0);
            if (f & 0x8000) {
                arg0->vel[2].w = 0;
                arg0->vel[0].w = 0;
            }
            if (f & 0x4000) {
            tail_b:
                StopWithGravity(arg0);
                arg0->reactMode = 4;
                break;
            }
            if (f & 0x2000) {
                arg0->reactBits |= 1;
                PlaySoundPannedAt(arg0, 0x9B8);
            }
        }
    c78:
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer < 0x11) {
            break;
        }
        if (!(f & 0x6000)) {
            goto tail_d;
        }
        if (arg0->hp > 0) {
            goto tail_c;
        }
        SetReactionStep(arg0, 6); break;
    case 4:
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x2000) {
            if (arg0->hp <= 0) { SetReactionStep(arg0, 6); } else { tail_c: EndReaction(arg0); } break;
        }
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer < 0x3D) {
            break;
        }
    tail_d:
        SetReactionStep(arg0, 0xD);
        break;
    }
}

void BincholoidSoldierClipToPath(BincholoidSoldierActor *o, SV8 *v) {
    SV8 a;
    SV8 b;
    SV8 c;
    a.x = o->prev[0].h.i;
    a.y = o->prev[1].h.i;
    a.z = o->prev[2].h.i;
    b = a;
    b.x += v->x;
    b.y += v->y;
    b.z += v->z;
    c = b;
    CollidePath(&a, &b, 1);
    b.x -= v->x;
    b.y -= v->y;
    b.z -= v->z;
    o->prev[0].h.i = b.x;
    o->prev[1].h.i = b.y;
    o->prev[2].h.i = b.z;
    o->pos[0].h.i = b.x;
    o->pos[1].h.i = b.y;
    o->pos[2].h.i = b.z;
}

void BincholoidSoldierGrabbedStart(BincholoidSoldierActor *arg0) {
    PlaySoundPannedAt(arg0, 0x9B7);
}

s32 BincholoidSoldierGiveItemDespawn(BincholoidSoldierActor *arg0) {
    s32 temp_v1;
    s32 var_a0;

    temp_v1 = (u16)arg0->param & 0xF;
    if (temp_v1 != 1) {
        if (temp_v1 < 2) {
            var_a0 = 0x1F;
            if (temp_v1 != 0) {

            } else {
                goto block_7;
            }
        } else {
            var_a0 = 0x21;
            if (temp_v1 != 2) {

            } else {
                goto block_7;
            }
        }
    } else {
        var_a0 = 0x20;
block_7:
        GiveItem(var_a0);
    }
    GainStat0FromActor(arg0);
    return DespawnActor(arg0);
}

void BincholoidSoldierRecover(BincholoidSoldierActor *arg0) {
    s32 temp_v1;
    ModelObj *temp_v0;
    u16 t;

    temp_v1 = arg0->workE0;
    arg0->stateCount = 0;
    if (!(temp_v1 & 8)) {
        BincholoidSoldierResumeState();
    } else {
        if (temp_v1 & 0x20) {
            BincholoidSoldierDropParts((s32) arg0, -0x8000);
        }
        arg0->state = 0x22;
        SetScript((s32) arg0, (s32) &D_sc06_020_801B69A0);
    }
    temp_v0 = arg0->model;
    temp_v0->rot.vz = 0;
    temp_v0->rot.vx = 0;
    t = arg0->init->hitState;
    arg0->workE0 = (s32) ((arg0->workE0 & ~0x2A) | 0x400);
    arg0->hitCode = 0;
    arg0->hitMask = (u16) (arg0->hitMask & 0xFFFE);
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts & ~4);
    arg0->hitState = t;
}

void BincholoidSoldierResumeState(BincholoidSoldierActor *o) {
    s32 e = o->workE0;
    if (!(e & 4)) {
        if (e & 0x800) {
            o->state = 0xE;
            SetScript(o, &D_sc06_020_801B66F0);
        } else if (!(e & 1) && (s32)o->ext1 != 0) {
            o->state = 0xE;
            o->stateCount = 2;
            o->timer = 0x200;
            SetScript(o, &D_sc06_020_801B5A18);
        } else {
            o->state = D_sc06_020_8019EA2C[(u16)o->param & 0xF];
        }
    } else {
        o->state = D_sc06_020_8019EA3C[(u16)o->param & 0xF];
        SetScript(o, &D_sc06_020_801B66F0);
        o->timer = 0x200;
    }
}

s32 BincholoidSoldierWeaponHit(BincholoidSoldierActor *o, s32 k) {
    s32 m[8];
    SV8 a;
    SV8 b;
    u8 unused[8];
    s32 flag;
    GetPartWorldMatrix(o, 0xB, m);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&D_sc06_020_8019EBC4[0], &a, &flag);
    RotTransSV(&D_sc06_020_8019EBC4[1], &b, &flag);
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
        HitPlayer(1, 1, o->model->rot.vy, k, &b, &g_GroundNormal);
        return 1;
    }
    return 0;
}

s32 BincholoidSoldierCheckGuard(BincholoidSoldierActor *o) {
    s32 sp10[2];
    s32 r;
    if (!(o->workE0 & 1)) return 0;
    if (o->state == 1) return 0;
    if (o->state == 0xD) return 0;
    if (!(g_PlayerFlags & 2)) return 0;
    if (DistSqToTarget(o) > 0x10000) return 0;
    if ((r = PlayerFacingActor(o, 0x380)) != 0) {
        FaceHelper(o, &D_sc06_020_8019E994, sp10);
        if (PlayerInArcFrom(sp10, o->model->rot.vy, 0x380) == 0) return 0;
        o->state = 0xC;
        r = 1;
    }
    return r;
}

void BincholoidSoldierSeparate(BincholoidSoldierActor *o) {
    typedef struct { s32 v; } W;
    SV8 b;
    SV8 a;
    W d;
    u8 *p;
    s32 i;
    s32 z;
    s32 w;
    s32 y;
    p = &g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (o == p) continue;
        switch (AF(p, u16, 0)) {
        case 0x27A:
            if (DistSq((u8 *)o + 4, p + 4) < 0x6400) {
                d = ((W (*)())AngleToVec2)(HeadingTo((u8 *)o + 4, p + 4), 0xA1);
                a.x = AF(p, s16, 6);
                a.y = AF(p, s16, 0xA);
                a.z = AF(p, s16, 0xE);
                a.x += d.v;
                a.z += d.v >> 16;
                a.y = o->pos[1].h.i;
                b.x = o->prev[0].h.i;
                b.y = o->prev[1].h.i;
                b.z = o->prev[2].h.i;
                if (!(CollidePath(&b, &a, 0) & 0x2000)) {
                    RestorePrevPos(o);
                } else {
                    o->pos[0].h.i = a.x;
                    o->pos[1].h.i = a.y;
                    o->pos[2].h.i = a.z;
                }
                return;
            }
            break;
        case 0x2F4: {
            u8 unused[8];
            z = AF(p, s16, 0xE);
            w = (s16)z;
            do {
                y = o->pos[2].h.i;
                if (z + 0x10 < y) {
                    DespawnActor(o, w);
                    return;
                }
            } while (0);
            if (z - 0x60 < y) {
                o->pos[2].h.i = w - 0x60;
            }
            }
            break;
        }
    }
}

s32 BincholoidSoldierDropParts(BincholoidSoldierActor *o, s32 a1) {
    s16 arg1 = a1;
    SV8 buf;
    s16 n;
    s32 flags;
    StageActor *r;

    n = (u16)o->param & 0xF;
    flags = o->workE0;
    if (flags & 4) return 0;
    switch (n) {
    case 0:
        if (flags & 1) {
            PartPointToWorld(o, &D_sc06_020_8019E99C, &buf, 0xC);
            r = SpawnActorAtPoint(o, &buf, 0x27F, (s16)arg1, 0, 0);
            o->ext1 = r;
            o->workE0 &= ~1;
            if (r) o->unkEE = (s16)r->id;
        }
    case 1:
    case 2:
    case 3:
        PartPointToWorld(o, &D_800D3918, &buf, 0xB);
        r = SpawnActorAtPoint(o, &buf, 0x27F, (s16)(arg1 | (n + 1)), 0, 0);
        o->ext0 = r;
        o->workE0 |= 4;
        SetModelParts(o->model, D_sc06_020_8019EBD4[n]);
        if (r) o->unkEC = (s16)r->id;
        break;
    }
    return 1;
}

s32 BincholoidSoldierMoveGround(Mover *arg0, s32 arg1) {
    s32 t;
    s32 m;

    t = MoveOnGround(arg0);
    BincholoidSoldierStepDust(arg0, t);
    if (t & 0x2000) {
        m = t & 0x8000;
        return m == 0;
    }
    RestorePrevPos(arg0);
    return 0;
}

void BincholoidSoldierStepDust(BincholoidSoldierActor *o, s32 k0) {
    u8 k = k0;
    if ((o->param & 0x8000) && k == 0x24) {
        if ((u8 *)o->script == &D_sc06_020_801B5A18) {
            if (g_WorkStageTick % 3 == 0) { SpawnEffectLimited(0x53, o, o->pos[0].h.i, (s16)(o->pos[1].h.i - 0xA0), o->pos[2].h.i, 0, 0, 0x14); }
        } else if ((u8 *)o->script == &D_sc06_020_801B63D8 && o->state == 0xB) {
            SpawnEffectLimited(0x53, o, o->pos[0].h.i, (s16)(o->pos[1].h.i - 0xA0), o->pos[2].h.i, 0, 0, 0x14);
        } else if (((u8 *)o->script == &D_sc06_020_801B64D0 || (u8 *)o->script == &D_sc06_020_801B6098) && g_WorkStageTick % 6 == 0) {
            SpawnEffectLimited(0x53, o, o->pos[0].h.i, (s16)(o->pos[1].h.i - 0xA0), o->pos[2].h.i, 0, 0, 0x14);
        }
    }
}

void BincholoidSoldierAvoidWall(BincholoidSoldierActor *arg0) {
    if (BincholoidSoldierProbeWall(arg0, 2) == 0) {
        arg0->workE8 += 0x40;
    } else {
        arg0->workE8 -= 0x40;
    }
    arg0->workE0 |= 0x40;
}

s32 BincholoidSoldierProbeWall(BincholoidSoldierActor *o, s32 i) {
    SV8 d;
    SV8 a;
    SV8 b;
    s32 r;
    ApplyMatrixSV((u8 *)o->model + 0x34, (SV8 *)&D_sc06_020_8019EBE4 + i, &d);
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    b.x += d.x;
    b.y += d.y;
    b.z += d.z;
    r = CollidePath(&a, &b, 0);
    D_sc06_020_801BA730 = SVecDistSq(&a, &b);
    return r != 0x2000;
}

void BincholoidSoldierPieceMain(StageActor *arg0) {
    D_sc06_020_8019EC24[arg0->state]();
}

void BincholoidSoldierPieceInit(StageActor *o) {
    typedef struct { s16 m[3][3]; s32 t[3]; } MTX;
    MTX m;
    SV8 r;
    V3 v;
    s32 n;
    ModelObj *p;

    p = (u8 *)AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, D_sc06_020_8019EBFC[(u16)o->param & 0xF]);
    o->work10A = o->parent->id;
    if (((u16)o->param & 0xF) == 4) {
        o->model->pose = &D_sc06_020_8119EC14;
    }
    if (((u16)o->param & 0xF) == 5) {
        o->state = 2;
        return;
    }
    v.x = v.y = 0;
    v.z = 0xFFE80000;
    n = rand() % 128;
    r.x = !(rand() & 1) ? n - 0x380 : -0x380 - n;
    r.y = (u16)o->parent->model->rot.vy + 0x800;
    r.z = 0;
    RotMatrixZYX(&r, &m);
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
    o->accel[1] = 0x18000;
    o->unkFC = rand() & 0xF0;
    o->workFE = rand() & 0x7F;
    o->work100 = rand() & 0x30;
    o->timer = 0;
    o->state++;
}

void BincholoidSoldierPieceFling(StageActor *o) {
    s32 t;
    if (o->pos[1].h.i >= 0x10) {
        FreeActor(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        o->model->rot.vx += (u16)o->unkFC;
        o->model->rot.vy += (u16)o->workFE;
        if (MoveCollideAt(o, &D_sc06_020_8019EC30[(u16)o->param & 0xF]) & 0x2000) {
            if (++o->timer >= 4) {
                if (((u16)o->model->rot.vx & 0xFFF) > 0x800) {
                    o->work102 = 0xC00;
                } else {
                    o->work102 = 0x400;
                }
                t = (u16)o->param & 0xF;
                if (t < 4 && t != 0) {
                    o->work102 += 0x400;
                }
                o->timer = 0x1E;
                o->stateCount++;
            } else {
                o->vel[1].w = -(0x80000 / o->timer);
                SpawnKind1C(o, 1);
            }
        }
        break;
    case 1:
        o->model->rot.vx += TurnStep(o->model->rot.vx, o->work102, 4);
        if (TickTimer(o)) {
            o->timer = 0x1E;
            o->stateCount++;
            if (o->param & 0x8000) {
                o->stateCount++;
            } else if ((o->param & 0xF) == 4) {
                o->stateCount = 4;
                o->timer = 0x1E;
            }
        }
        break;
    case 2:
        ToggleModel(o);
        if (TickTimer(o) == 1) {
            FreeActor(o);
        }
        break;
    case 3:
        if ((s16)o->parent->id != o->work10A && o->workE0 == 0) {
            o->timer = 0x1E;
            o->stateCount = (((u16)o->param & 0xF) == 4) ? 4 : 2;
            o->workE0 = 1;
        }
        break;
    case 4:
        if (TickTimer(o)) {
            o->timer = 10;
            o->stateCount++;
            HideModel(o);
            ShotExplode(o, 1);
        }
        break;
    case 5:
        if (TimerEndSmokePuff(o, 0x60, 0xA0) == 1) {
            FreeActor(o);
        }
        break;
    }
}

void PieceFollowParent(StageActor *o) {
    StageActor *par;
    u8 *d;
    u8 *s;
    s32 v;
    par = o->parent;
    if ((s16)par->id != o->work10A) {
        FreeActor();
        return;
    }
    if (par->workE0 & 4) {
        HideModel(o);
        return;
    }
    s = (u8 *)par->model->pose;
    d = (u8 *)o + 0xFC;
    if (s != 0) {
        if ((u32)s & 0x1000000) {
            o->work102 = AF(((u8 *)((u32)s & ~0x1000000)), u16, 0x66);
            v = AF(((u8 *)((u32)s & ~0x1000000)), s32, 0x60);
            o->work104 = (u8)(v >> 8) | ((v & 0xF) << 8);
            o->work106 = ((v >> 16) & 0xFF) | ((v & 0xF0) << 4);
            o->unkFC = AF(((u8 *)((u32)s & ~0x1000000)), s8, 0x63);
            o->workFE = AF(((u8 *)((u32)s & ~0x1000000)), s8, 0x64);
            o->work100 = AF(((u8 *)((u32)s & ~0x1000000)), s8, 0x65);
        } else {
            AF(o, S12, 0xFC) = AF(s, S12, 0x90);
        }
        o->model->pose = d;
    }
    if (par->workE0 & 0x80) {
        if (o->stateCount == 0) {
            o->work108 += 0x40;
            if (o->work108 > 0x200) {
                o->work108 = 0x200;
                o->stateCount++;
            }
        } else {
            o->work108 -= 0x80;
            if (o->work108 < 0) {
                o->work108 = 0;
                o->stateCount = 0;
                par->workE0 &= ~0x80;
            }
        }
    }
    AF(d, s16, 6) += o->work108;
    o->pos[0].w = par->pos[0].w;
    o->pos[1].w = par->pos[1].w;
    o->pos[2].w = par->pos[2].w;
    AF(o, SV8, 0x50) = AF(par, SV8, 0x50);
    AF(o->model, SV8, 0x10) = AF(par->model, SV8, 0x10);
    AF(o->model, SV8, 0x18) = AF(par->model, SV8, 0x18);
    o->model->unk04 = (s32)par->model->unk04;
    o->model->flags = (s16)par->model->flags;
}

void BincholoidSoldierShotMain(BincholoidSoldierShotActor *arg0) {
    D_sc06_020_8019ED7C[arg0->state]();
}

void BincholoidSoldierShotInit(BincholoidSoldierShotActor *o) {
    ModelObj *v;
    switch ((u16)o->param & 0xF) {
    case 0:
        if (SetupActor(o, &D_sc06_020_8019EC8C) == 0) {
            return;
        }
        o->model->pose = (u8 *)o + 0xE8;
        o->work104 = 0x78;
        HomingShotLaunch(o);
        SpawnShadowSized(o, 0x1800);
        break;
    case 1:
        if (SetupActor(o, &D_sc06_020_8019ECC0) == 0) {
            return;
        }
        o->work104 = 0xA0;
        if (!(o->param & 0x8000)) {
            o->state = 3;
            break;
        }
        o->state = 5;
        SpawnShadowSized(o, 0x1800);
        break;
    case 2:
        v = AllocActorModel();
        o->model = v;
        if (v == 0) {
            RejectSpawn(o);
            break;
        }
        InitModelKind3(v, &D_sc06_020_8019EC60);
        o->model->scale.vx = 0x14CC;
        o->model->scale.vy = 0x1199;
        o->model->unk04 |= 0x58000000;
        o->model->flags |= 0x10;
        BoltLaunch(o);
        break;
    }
}

void HomingShotLaunch(BincholoidSoldierShotActor *arg0) {
    arg0->timer = 0x18;
    arg0->model->rot.vx = 0x80;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, -0x100000);
    arg0->state = 2;
}

void HomingShotFly(BincholoidSoldierShotActor *o) {
    Prop *p;
    SV8 v;
    if (o->pos[1].h.i >= 0x10) {
        FreeActor(o);
        return;
    }
    if (ActorSegmentDamagesPlayer(o, D_sc06_020_8019ECF4, D_sc06_020_8019ECF4 + 8, 0x78) == 1 || (o->hitState & 1)) {
        ShotExplode(o, 1);
        FreeActor(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        o->model->rot.vx += TurnStep(o->model->rot.vx, 0, 0x18);
        if (MoveCollidePassable(o) != 0) {
            o->state = 9;
            ShotExplode(o, 1);
            return;
        }
        if (TickTimer(o)) {
            AF(o, u16, 0xF4) = g_PlayerTarget;
            AF(o, u16, 0xF6) = D_80126CB6;
            o->unkF8 = D_80126CB8;
            AF(o, s16, 0x34)++;
            AF(o, s32, 0x1C) = 0x3C;
        }
        return;
    case 1:
        o->model->rot.vy += TurnStepToTarget(o, 0x20);
        if (TickTimer(o)) {
            o->timer = 0x5A;
            o->stateCount++;
        }
    case 2:
        o->unkF2 -= 0x100;
        SetForwardVelocity(o, 0xFFEC0000);
        if (MoveCollidePassable(o) != 0 || (o->stateCount == 2 && TickTimer(o) == 1)) {
            o->state = 9;
            ShotExplode(o, 1);
            return;
        }
        p = SpawnProp(0x80);
        if (p != 0) {
            FaceHelper(o, &D_sc06_020_8019EDA8, &v);
            p->pos[0].h.i = v.x;
            p->pos[1].h.i = v.y;
            p->pos[2].h.i = v.z;
        }
        break;
    }
}

void BounceBombDrop(BincholoidSoldierShotActor *arg0, s32 arg1) {
    arg0->accel[1] = 0xC000;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    UpdateModelZYX((s32) arg0, arg1);
    SetForwardVelocity((s32) arg0, 0x20000);
    arg0->state = 4;
    arg0->timer = 0;
    arg0->stateCount = 0;
}

void BounceBombStep(BincholoidSoldierShotActor *arg0, s32 arg1) {
    s32 temp_v1;
    ModelObj *temp_v0;

    if (arg0->pos[1].h.i >= 0x10) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    if (DistSqToPlayer((s32) arg0) >= 0x1001) {
        if (arg0->stateCount == 0) {
            temp_v0 = arg0->model;
            temp_v0->rot.vx = (u16) ((u16)temp_v0->rot.vx - 0x40);
            if (MoveCollidePassableAt((s32) arg0, (s32) &D_sc06_020_8019ED14) & 0x2000) {
                temp_v1 = arg0->timer + 1;
                arg0->timer = temp_v1;
                if (temp_v1 >= 4) {
                    arg0->timer = 0xA;
                    arg0->stateCount = (u16) (arg0->stateCount + 1);
                    return;
                }
                arg0->vel[1].w = (s32) -(0x80000 / temp_v1);
                SpawnKind1C((s32) arg0, 1);
            }
        } else if (TickTimer((s32) arg0) == 1) {
            goto block_9;
        }
    } else {
block_9:
        arg0->state = 9;
        ShotExplode((s32) arg0, 0);
    }
}

void HeldBombAttach(BincholoidSoldierShotActor *arg0) {
    arg0->state = 6;
    arg0->stateCount = 0;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
}

void HeldBombThrow(BincholoidSoldierShotActor *arg0, s32 arg1) {
    SV8 a;
    SV8 b;
    V3 c;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_a2;
    s32 var_v0;
    u16 temp_v1;
    void *temp_a0;
    StageActor *temp_s2;
    ModelObj *temp_v0;
    ModelObj *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_5;

    if (arg0->pos[1].h.i >= 0x10) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_s2 = arg0->parent;
        if ((temp_s2->kind == 0) || ((s32)temp_s2->script != (s32) &D_sc06_020_801B6AA8)) {
            FreeActor((s32) arg0, arg1);
            return;
        }
        if (temp_s2->index < 0x11) {
            PartPointToWorld((s32) temp_s2, (s32) &D_sc06_020_8019ED1C, (s32) &a, 5);
            arg0->pos[0].h.i = a.x;
            arg0->pos[1].h.i = a.y;
            arg0->pos[2].h.i = a.z;
            return;
        }
        PartPointToWorld((s32) temp_s2, (s32) &D_sc06_020_8019ED24, (s32) &a, 4);
        PartPointToWorld((s32) temp_s2, (s32) &D_sc06_020_8019ED24, (s32) &b, 5);
        arg0->pos[0].h.i = (a.x + b.x) >> 1;
        arg0->pos[1].h.i = (a.y + b.y) >> 1;
        arg0->pos[2].h.i = (a.z + b.z) >> 1;
        if (temp_s2->index == 0x19) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            c.x = 0;
            c.y = -0xC0000;
            c.z = -((PosDist((s32) &g_PlayerPosX, (u8 *)arg0 + 4) << 0x10) / 34);
            SetLocalVelocity((s32) arg0, (s32) &c);
            arg0->accel[1] = 0xC000;
            return;
        }
        return;
    case 1:
        temp_v1_2 = arg0->model;
        temp_v1_2->rot.vx = (u16) ((u16)temp_v1_2->rot.vx + 0x80);
        if (MoveCollidePassableAt((s32) arg0, (s32) &D_sc06_020_8019ED14) != 0) {
            arg0->timer = 0;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            return;
        }
        break;
    case 2:
        temp_v0 = arg0->model;
        temp_v0->rot.vx = (u16) ((u16)temp_v0->rot.vx + 0x40);
        if (MoveCollidePassableAt((s32) arg0, (s32) &D_sc06_020_8019ED14) & 0x2000) {
            temp_v0_2 = arg0->timer + 1;
            arg0->timer = temp_v0_2;
            if (temp_v0_2 >= 4) {
                arg0->timer = 0x1E;
                arg0->stateCount = (u16) (arg0->stateCount + 1);
                return;
            }
            var_v0 = arg0->vel[0].w * 0xC;
            if (var_v0 < 0) {
                var_v0 += 0xF;
            }
            arg0->vel[0].w = (s32) (var_v0 >> 4);
            var_a2 = arg0->vel[2].w * 0xC;
            if (var_a2 < 0) {
                var_a2 += 0xF;
            }
            arg0->vel[2].w = (s32) (var_a2 >> 4);
            arg0->vel[1].w = (s32) -(0x80000 / (s32) arg0->timer);
            SpawnKind1C((s32) arg0, 1);
            return;
        }
        break;
    case 3:
        temp_v1_3 = arg0->timer;
        if ((u32) (temp_v1_3 - 0xE) < 0xBU) {
            if (!(temp_v1_3 & 1)) {
                SpawnActorArg(0x2A8, (s32) arg0->work104, (s32) arg0);
                arg0->work104 = (s16) ((u16) arg0->work104 + 1);
            }
        }
        if (arg0->timer == 9) {
            temp_a0 = arg0->ext0;
            AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) & 0x7FFFFFFF);
            AF(arg0->ext0, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
            AF(arg0->ext0, s16, 0xA) = (s16) ((u16) arg0->pos[1].h.i - 0x24);
            AF(arg0->ext0, u16, 0xC) = (u16) (u16)arg0->pos[2].h.i;
        }
        if ((u32) (arg0->timer - 4) < 6U) {
            temp_v1_4 = arg0->ext0;
            AF(temp_v1_4, u16, 0x18) = (u16) (AF(temp_v1_4, u16, 0x18) + 0x200);
            temp_v1_5 = arg0->ext0;
            AF(temp_v1_5, u16, 0x1A) = (u16) (AF(temp_v1_5, u16, 0x1A) + 0x200);
        }
        if (TickTimer((s32) arg0) == 1) {
            ZeroFill((s32) arg0->ext0, 0x38);
            arg0->state = 9;
            ShotExplode((s32) arg0, 0);
        }
        break;
    }
}

void BoltLaunch(BincholoidSoldierShotActor *arg0) {
    s32 v[4];
    FeSv a;
    FeMtx m;
    s16 t;

    v[2] = 0xFFF00000;
    v[1] = 0;
    v[0] = 0;
    a.x = 0x10;
    t = (u16)arg0->parent->model->rot.vy + (u16)arg0->unkFC;
    a.y = t;
    arg0->workFE = t;
    a.z = 0;
    RotMatrixZYX((s32) &a, (s32) &m);
    ApplyMatrixLV((s32) &m, (s32) v, (u8 *)arg0 + 0x10);
    arg0->state = 8;
    arg0->timer = 0x40;
    SyncModelPos(arg0);
}

void BoltFly(BincholoidSoldierShotActor *o) {
    s32 m[8];
    SV8 r;
    SV8 a;
    SV8 b;
    s32 flag[2];
    Prop *p;

    r.x = o->model->rot.vx;
    r.y = o->model->rot.vy;
    r.z = 0;
    RotMatrixZYX(&r, m);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix((u8 *)o->model + 0x34);
    RotTransSV(&D_sc06_020_8019ED04[0], &a, flag);
    RotTransSV(&D_sc06_020_8019ED04[1], &b, flag);
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b)) {
        HitPlayer(1, 1, o->workFE, 0x50, &b, &g_GroundNormal);
        FreeActor(o);
        return;
    }
    o->model->rot.vz -= 0x100;
    if (MoveCollidePassable(o)) {
        SpawnEffect(6, o, o->pos[0].h.i, o->pos[1].h.i, o->pos[2].h.i, 0, 0);
        p = SpawnPropFrom(o, 0x22);
        if (p) p->unk34.h.frac = 0x2000;
        FreeActor(o);
        return;
    }
    if (TickTimer(o)) FreeActor(o);
}

void ShotBlastStart(BincholoidSoldierShotActor *arg0) {
    HideModel(arg0);
    arg0->timer = 0xA;
    arg0->hitState = 0;
    arg0->state = 0xA;
}

void ShotBlast(BincholoidSoldierShotActor *arg0) {
    if ((u16)arg0->param & 1) {
        if (ActorTouchesPlayer((s32) arg0, 0x60, (s32) arg0->work104) == 1) {
            g_PlayerHitKind = 0x4001;
        }
    }
    if (TimerEndSmokePuff((s32) arg0, 0x60, (s32) arg0->work104) == 1) {
        FreeActor((s32) arg0);
    }
}

s32 ShotPathStrike(StageActor *o, u8 *a1, u8 *a2, s32 a3, s32 k0) {
    u16 k = k0;
    SV8 s;
    SV8 t;
    SV8 u;
    u8 *p;
    s32 i;
    FaceHelper(o, a1, &s);
    FaceHelper(o, a2, &t);
    u = t;
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &s, &t)) {
        HitPlayer(1, 1, o->model->rot.vy, a3, &t, &g_GroundNormal);
        return 1;
    }
    p = &g_Actors;
    if (k != 0xFFFF) {
        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x282 && (AF(p, s16, 0x70) == k || AF(p, s16, 0x70) == o->param) && p != o
                && PathHitsModel(AF(p, s32, 0x20), AF(p, s32, 0x58), &s, &u)) {
                AF(p, s16, 2) = 9;
                ShotExplode(p, 0);
                return 1;
            }
        }
        return 0;
    } else {
        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x282 && AF(p, s16, 0x70) == o->param && p != o
                && PathHitsModel(AF(p, s32, 0x20), AF(p, s32, 0x58), &s, &u)) {
                AF(p, s16, 2) = 9;
                ShotExplode(p, 0);
                return 1;
            }
        }
        return 0;
    }
}

void ShotExplode(StageActor *o, s32 n) {
    MTX m;
    VEC v;
    SV8 r;
    s32 xy[2];
    s32 *q;
    s32 t;
    s32 i;
    s32 a;
    s32 k;
    s32 k2;
    Prop *p;
    i = 0;
    q = xy;
    a = 0x100;
    for (; i < 8; i++) {
        p = SpawnPropFrom(o, 0x23);
        if (p != 0) {
            p->unk34.h.frac = rand() % 0x4000 + 0x1000;
            p->model->unk2C = 0xC008;
            AngleToVec2(q, rand() % 0x1000, rand() % 88);
            t = xy[0];
            p->pos[0].h.i += t;
            p->pos[2].h.i += t >> 16;
            k = rand() % 0x80;
            r.x = ((rand() & 1) ? k : -k) + 0x400;
            k2 = rand() % 192;
            r.y = (rand() & 1) ? a + k2 : a - k2;
            r.z = 0;
            v.vy = 0;
            v.vx = 0;
            v.vz = (rand() % 4 + 3) << 16;
            RotMatrixZYX(&r, &m);
            ApplyMatrixLV(&m, &v, (u8 *)p + 0x10);
        }
        a += 0x200;
    }
    p = SpawnPropFrom(o, 0x23);
    if (p != 0) {
        p->unk34.h.frac = 0x7FF1;
        p->model->unk2C = 0xC004;
        p->vel[1].w = 0xFFFB0000;
    }
    for (i = 0; i < 4; i++) SpawnActorArg(0x29D, n & 0xFFFF, o);
    PlaySoundPannedAt(o, 0x95E);
}

s32 PlayerInArcFrom(s32 arg0, s32 arg1, s32 arg2) {
    FeSv v;
    s32 d;

    v.x = g_PlayerX;
    v.y = D_80126B62;
    v.z = D_80126B66;
    d = (HeadingToSV(arg0, (s32) &v) - (s16) arg1) & 0xFFF;
    if (d < 0x800) {
        return d < (s16) arg2;
    }
    return (0x1000 - d) < (s16) arg2;
}

s32 SpawnActorAtPoint(BincholoidSoldierActor *o, SV8 *p, s32 a, s32 b, s32 e0, s32 f) {
    typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } S14;
    S14 s;
    s16 e = e0;
    s.x = p->x;
    s.y = p->y;
    s.z = p->z;
    s.a = a;
    s.b = b;
    s.c = 0;
    s.e = e;
    s.f = f;
    s.d = 0x7FFF;
    return SpawnActorFromDef(&s, o);
}

s32 PartPointToWorld(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 m[8];

    GetPartWorldMatrix(arg0, arg3, (s32) m);
    return LocalToWorld((s32) m, arg1, arg2);
}

s32 PlayerFacingActor(BincholoidSoldierActor *arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = (HeadingTo((s32) &g_PlayerPosX, (u8 *)arg0 + 4) - AF(g_PlayerModel, s16, 0x12)) & 0xFFF;
    if (temp_a0 < 0x800) {
        return temp_a0 < (s16) arg1;
    }
    return (0x1000 - temp_a0) < (s16) arg1;
}

s32 TimerEndSmokePuff(Mover *arg0, s32 arg1, s32 arg2) {
    Prop *temp_v0;

    if (TickTimer(arg0, arg1, arg2) != 0) {
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            temp_v0->unk34.h.frac = 0x7FFF;
            temp_v0->model->unk2C = 0xC006;
            temp_v0->vel[1].w = 0xFFFE0000;
        }
        return 1;
    }
    return 0;
}

void ShardDebrisMain(StageActor *arg0) {
    D_sc06_020_8019EDB0[arg0->state]();
}

void ShardDebrisInit(StageActor *arg0) {
    ModelObj *o;
    s32 r;
    s32 t;
    u8 unused[8];
    s32 sign;
    s32 v;
    u8 *c;
    u8 *q;

    o = AllocActorModel();
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->model = o;
    InitModel(o, 0);
    t = rand();
    r = (s16) t;
    o->flags |= 0x10;
    o->scale.vx = o->scale.vy = o->scale.vz = r % 0x180 + 0x400;
    sign = -1;
    if (t & 1) {
        sign = 1;
    }
    o->rot.vx = sign * (r % 0x80) - 0x300;
    o->rot.vy = r % 0x1000;
    arg0->accel[1] = 0xC000;
    arg0->pos[1].h.i -= 0x19;
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, -0xC0000 - ((r % 8) << 0x10));
    arg0->timer = 0x3C;
    arg0->workFE = rand() & 0xF0;
    arg0->work100 = rand() & 0x1F0;
    arg0->work102 = rand() & 0x30;
    c = &D_sc06_020_8019EDB8 + ((u16)arg0->param & 0xF) * 4;
    v = rand() % 12;
    q = (u8 *) arg0 + 0xDC;
    AF(q, s16, 0) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    AF(q, s16, 2) = 0;
    v = rand() % 12;
    AF(q, s16, 4) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    v = rand() % 12;
    AF(q, s16, 8) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, s16, 0xA) = 0;
    v = rand() % 12;
    AF(q, s16, 0xC) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    v = rand() % 12;
    AF(q, s16, 0x10) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    AF(q, s16, 0x12) = 0;
    v = rand() % 12;
    AF(q, s16, 0x14) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    v = rand() % 12;
    AF(q, s16, 0x18) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, s16, 0x1A) = 0;
    v = rand() % 12;
    AF(q, s16, 0x1C) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, u8, 0x20) = c[0];
    AF(q, u8, 0x21) = c[1];
    AF(q, u8, 0x22) = c[2];
    arg0->state++;
}

void ShardDebrisFly(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->workFE);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (u16) ((u16)temp_a0_2->rot.vy + (u16)arg0->work100);
    temp_a1 = arg0->model;
    temp_a1->rot.vz = (u16) ((u16)temp_a1->rot.vz + (u16)arg0->work102);
    if ((MoveCollidePassable((s32) arg0, (s32) temp_a1, arg2) != 0) || (TickTimer((s32) arg0) != 0)) {
        FreeActor((s32) arg0);
        return;
    }
    DrawPrimF4Mtx((s32) ((u8 *)arg0 + 0xDC), (s32) (AF(arg0, void *, 0x20) + 0x34));
}

void StreakQuadMain(StreakQuadActor *arg0) {
    D_sc06_020_8019EDD0[arg0->state]();
}

void StreakQuadInit(StreakQuadActor *o) {
    s32 d;
    ModelObj *t;
    ModelObj *m;
    s32 r;
    s32 base;
    t = (u8 *)AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(o->model, 0);
    if (!(o->param & 0x8000)) {
        o->model->rot.vx = -0x80 - rand() % 0x300;
        m = o->model;
        r = rand() % 0xC0;
        base = o->param * 0x300 + 0x180;
        m->rot.vy = (rand() & 1) ? base + r : base - r;
        AngleToVec2(&d, o->model->rot.vy + 0x800, rand() % 16 + 8);
        o->pos[0].h.i += d;
        o->pos[2].h.i += d >> 16;
        o->pos[1].h.i -= 0x10;
        UpdateModelZYX(o);
        o->timer = 4;
        o->state++;
    } else {
        o->unkDC = AF(o->parent, s16, 0xCC);
        o->unkDE = AF(o->parent, s16, 0xCE);
        AF(o, s16, 0xE0) = AF(o->parent, s16, 0xD0);
        o->unkE4 = AF(o->parent, s16, 0xD4);
        o->unkE6 = AF(o->parent, s16, 0xD6);
        o->unkE8 = AF(o->parent, s16, 0xD8);
        o->state = 2;
        o->timer = 8;
    }
}

void StreakQuadGrow(StreakQuadActor *o) {
    Q34 q;
    StageActor *p;
    if (o->stateCount == 0) {
        o->workE0 -= 0x14;
        if (TickTimer() != 0) {
            o->stateCount++;
        }
    } else {
        p = o->parent;
        if ((s32)p->model->unk04 < 0 || p->kind == 0) {
            FreeActor(o);
            return;
        }
    }
    q.v[0].x = 4;
    q.v[0].y = 0;
    q.v[0].z = 0;
    q.v[1].x = -4;
    q.v[1].y = 0;
    q.v[1].z = 0;
    q.v[2].x = 0xC;
    q.v[2].y = 0;
    q.v[2].z = o->workE0;
    q.v[3].x = -0xC;
    q.v[3].y = 0;
    q.v[3].z = o->workE0;
    q.code = 0x50000000;
    q.c[0].r = q.c[0].g = q.c[0].b = 0x80;
    q.c[1].r = q.c[1].g = q.c[1].b = 0x80;
    q.c[2].r = q.c[2].g = q.c[2].b = 0x30;
    q.c[3].r = q.c[3].g = q.c[3].b = 0x30;
    DrawPrimG4Mtx(&q, (u8 *)o->model + 0x34);
}

void StreakQuadFade(StreakQuadActor *o) {
    u8 *p = (u8 *)o + 0xCC;
    u8 c;
    if (o->stateCount == 0) {
        o->unkCC = AF(o->parent, u16, 0xCC);
        o->unkCE = AF(o->parent, u16, 0xCE);
        o->unkD0 = AF(o->parent, u16, 0xD0);
        o->unkD4 = AF(o->parent, u16, 0xD4);
        o->unkD6 = AF(o->parent, u16, 0xD6);
        o->unkD8 = AF(o->parent, u16, 0xD8);
        o->stateCount++;
    }
    o->unkFC = 0x50000000;
    c = o->timer * 30;
    o->unkFA = c;
    o->unkF9 = c;
    o->unkF8 = c;
    o->unkF6 = c;
    o->unkF5 = c;
    o->unkF4 = c;
    o->unkF2 = c;
    o->unkF1 = c;
    o->unkF0 = c;
    o->unkEE = c;
    o->unkED = c;
    o->unkEC = c;
    DrawPrimG4Mtx(p, &GsIDMATRIX);
    if (--o->timer == 0) FreeActor(o);
}

s32 PlaySoundPannedAt(BincholoidSoldierActor *o, s32 snd0) {
    u16 snd = snd0;
    SV8 a;
    SV8 b;
    SV8 c;
    SV8 d;
    s32 vol;
    s16 pan;
    s32 dist;
    Player *p;
    s32 x;
    vol = 0x7F;
    p = &g_Player;
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    ProjectPoint(&a, &b);
    b.z = 0;
    pan = b.x / 25 + 7;
    if (pan < 0) {
        pan = 0;
    } else if (pan >= 16) {
        pan = 15;
    }
    c.x = p->pos[0].h.i;
    c.y = p->pos[1].h.i;
    c.z = p->pos[2].h.i;
    ProjectPoint(&c, &d);
    d.z = 0;
    dist = SVecDistSq(&b, &d) - 0x400;
    if (dist > 0) {
        if (dist < 0x6E40) {
            vol -= dist * 95 / 0x6E40;
        } else {
            vol = 0x2F;
        }
    }
    PlaySoundId((u16)snd, (u16)(vol | ((pan << 8) | 0x3000)));
    return 1;
}

void HomingShotTrailSpriteMain(u8 *arg0) {
    D_sc06_020_8019EDDC[AF(arg0, u16, 2)]();
}

void HomingShotTrailSpriteInit(u8 *arg0) {
    void *temp_a0;
    void *temp_v1;

    AF(AF(arg0, void *, 0x20), s32 *, 0x20) = &D_800D387C;
    temp_a0 = AF(arg0, void *, 0x20);
    AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) | 0x50000000);
    AF(AF(arg0, void *, 0x20), u8, 0x27) = 0x9C;
    temp_v1 = AF(arg0, void *, 0x20);
    AF(temp_v1, s16, 0x1A) = 0x2000;
    AF(temp_v1, s16, 0x18) = 0x2000;
    AF(AF(arg0, void *, 0x20), u8, 0x24) = 0xFF;
    AF(AF(arg0, void *, 0x20), u8, 0x25) = 0;
    AF(AF(arg0, void *, 0x20), u8, 0x26) = 0;
    StartSpriteAnim((s32) AF(arg0, void *, 0x20), (s32) (arg0 + 0x24), (s32) &D_800D3888);
    AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
}

void HomingShotTrailSpriteStep_1(Prop *arg0) {
    u16 temp_v0_3;
    u8 temp_v0;
    u8 temp_v0_2;
    SpriteRec *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = temp_s0->unk24[0] - 0x20;
    temp_s0->unk24[0] = temp_v0;
    if ((u32) (temp_v0 & 0xFF) < 0x80U) {
        temp_s0->unk24[0] = 0x80U;
    }
    temp_v0_2 = temp_s0->unk24[1] + 0x20;
    temp_s0->unk24[1] = temp_v0_2;
    if ((u32) (temp_v0_2 & 0xFF) >= 0x81U) {
        temp_s0->unk24[1] = 0x80U;
    }
    temp_v0_3 = (u16)temp_s0->unk18[1] + 0x400;
    temp_s0->unk24[2] = (u8) temp_s0->unk24[1];
    temp_s0->unk18[1] = temp_v0_3;
    temp_s0->unk18[0] = temp_v0_3;
    MoveProp((s32) arg0);
    if (StepSpriteAnim((s32) temp_s0, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

s32 SpawnFlashAtPoint(StageActor *arg0, s32 arg1, s32 arg2) {
    D_sc06_020_801BA878 = arg1;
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

    if (SetupActor(o, &D_sc06_020_801B6BE4) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc06_020_80185388);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc06_020_801BA878, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc06_020_801B6C18++;
    o->ext0 = q;
    if (D_sc06_020_801B6C18 > D_sc06_020_801BA858) {
        D_sc06_020_801B6C18 = D_sc06_020_801BA858 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc06_020_801B6C18++;
        o->ext1 = q;
        if (D_sc06_020_801B6C18 > D_sc06_020_801BA858) {
            D_sc06_020_801B6C18 = D_sc06_020_801BA858 - 9;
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
        t = D_sc06_020_801B6BD0;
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
            t = D_sc06_020_801B6BD0;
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
    D_sc06_020_801B6C1C[arg0->state]();
}

void ChestMain(ChestActor *arg0) {
    D_sc06_020_801B7524[arg0->state]();
}

void ChestInit(ChestActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc06_020_801B7214) != 0) {
        if (!(GetFlag(D_sc06_020_801B727C[arg0->message->unk0A]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc06_020_80185388);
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
            D_sc06_020_801B7460 = temp_s0->unk04;
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc06_020_801B73C4[temp_s0->unk0C];
                goto block_6;
            }
            D_sc06_020_801B744C = 0;
            SetFlag(D_sc06_020_801B73C4[AF(temp_s0, u16, 0xC)], 1);
            D_sc06_020_801B7448 = 2;
        } else {
            D_sc06_020_801B7460 = temp_s0->unk00;
            var_v0 = D_sc06_020_801B7340[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc06_020_801B7448 = 0;
            D_sc06_020_801B744C = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc06_020_801B7474);
    } else {
        var_a1 = &D_sc06_020_801B74E0;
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
        if (GetFlag(D_sc06_020_801B727C[temp_s2->unk0A]) & 0xFF) {
            if (D_sc06_020_801B727C[temp_s2->unk0A] == 0x54) {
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
    SetFlag(D_sc06_020_801B727C[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc06_020_801B727C[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc06_020_801B754C[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_020_801B7248) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc06_020_801B7C0C);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc06_020_801B79EC);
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
        SetScript((s32) arg0, (s32) &D_sc06_020_801B79FC);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc06_020_801B7B04);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc06_020_801B7C0C);
        } else {
            SetScript((s32) arg0, (s32) &D_sc06_020_801B79EC);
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
    RotTransSV(&D_sc06_020_801B753C[0], &a, &f);
    RotTransSV(&D_sc06_020_801B753C[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}
