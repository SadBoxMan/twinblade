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
extern void (*D_sc03_107_80185FA0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_107_80185FA8[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_107_80185FB4[])();
extern void (*D_sc03_107_80185FC0[])();
extern u8 D_sc03_107_80185FCC;
extern void StartPlayerActionScript();
extern u8 D_sc03_107_80185FD8;
extern void CameraZoneMain();
extern void (*D_sc03_107_80185FEC[])();
extern void (*D_sc03_107_801860C0[])();
extern void InitModel();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern u8 D_sc03_107_801860B0;
extern u8 D_sc03_107_801860A0;
extern u8 D_sc03_107_80186090;
extern u8 D_sc03_107_80186080;
extern s32 GetProgress();
extern s32 ProgressMsgSpotLookupMsg();
extern void (*D_sc03_107_8018614C[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc03_107_801827D4;
extern u8 D_sc03_107_801860E8;
extern s32 TalkerCanTalk();
extern s32 IsEventDone();
extern void EndEvent();
extern void (*D_sc03_107_8019754C[])();
extern void (*D_sc03_107_80198FEC[])();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern u8 D_sc03_107_80196C28;
extern void FreeActor();
extern void ZeroFill();

extern s32 GetFlag();
extern u8 D_sc03_107_801860C8;
extern void InitNullModel();
extern s32 IsActorFar();
extern void (*D_sc03_107_8019208C[])();
extern void ToadStoolDespawn();
extern s32 TickTimer();
extern s32 DistSqToTarget();
extern u8 D_sc03_107_80193CE4;
extern u8 D_sc03_107_80196E10;
extern void SetModelParts();
extern s32 TurnStepToTarget();
extern u8 D_sc03_107_80196FC0;
extern void ToadStoolChooseAttack();
extern s16 g_PlayerAbsorbCounter;
extern u8 D_sc03_107_80195694;
extern u8 D_sc03_107_801972F8;
extern void (*D_sc03_107_801974FC[])();
extern void SyncModelPos();
extern void CureWormSpawnShotTrail();
extern void func_8001CD50();
extern u8 D_sc03_107_8019BA88;
extern s32 SpawnProp();
extern void PlaySoundAtActor();
extern void GiveItem();
extern u8 g_PlayerPosX;
extern void HeadingPitchTo();
extern void CureWormSpawnGroundProps();
extern s32 SpawnActorArg();
extern u8 D_sc03_107_801974BC;
extern u8 D_sc03_107_801974C4;
extern s32 MoveCollidePassable();
extern s32 ActorSegmentDamagesPlayer();
extern s32 GroundDistSqToPlayer();
extern void CureWormFallSegment();
extern u8 D_sc03_107_8019BAC8;
extern void SetShapeCircle();
extern void FreeProp();
extern void SetLocalVelocity();
extern u8 D_sc03_107_80198BA4;
extern s32 func_sc03_107_8018134C();
extern u16 D_sc03_107_80198BB0;
extern u16 D_sc03_107_80198BB2;
extern u16 D_sc03_107_80198BB4;
extern void SetVar16();
extern void SetReactionStep();

extern u8 D_sc03_107_80191F80;
extern u8 D_sc03_107_80191FB4;
extern void SpawnShadow();
extern void ToadStoolBurstEffect();
extern s32 ToadStoolBurstHit();
extern u16 D_800B99DA;
extern void DropItem();

extern void GainStat0FromActor();
extern u8 D_sc03_107_80198C08;
extern void PlaceObject();

extern u16 g_Actors;
extern s32 MoveOnGround();
extern void RestorePrevPos();
extern s32 DistSq();
extern void AngleToVec2();
extern s32 HeadingTo();
extern s32 CollidePath();

extern void SnapToGround();

extern s32 TargetInSight();

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern void StepSpriteAnim();
extern s32 SpawnPropFrom();
extern void BurnFollowPart();

extern u8 D_sc03_107_80197498;
extern void StopWithGravity();
extern void SetLocalVelocityXZ();

extern u8 D_sc03_107_801974B4;
extern s32 TargetInFront();
extern s32 MoveCollideAt();

typedef struct { s32 x, y, z, pad; } V4;
extern s32 ToadStoolSegmentHit();

extern u8 g_CameraFocus;
extern SV8 D_801274E8[2];
extern u8 D_sc03_107_80185FF0;
extern s32 PointInZoneXZ();
extern void ApplyZoneCenterX();
extern void ApplyZoneCenterZ();
extern s32 EaseAngleFrac();
extern s32 EaseAngle();
extern s32 EaseValueFrac();
extern void EaseCameraAroundPoint();
extern s32 MoveCollidePassableAt();
extern s32 TraceMap();
extern s32 D_sc03_107_8019BBC8;
extern s32 D_sc03_107_8019BBCC;
extern void EndReaction();
extern s32 MoveCollide();
extern void SpawnKind1C();

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern s32 EaseValue();
extern void LocalToWorld();

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

extern void ApplyMatrixLV();

extern u8 D_800AF630;
extern s16 D_800B9A08;
extern s32 GetVar16();
extern void SetProgress();
extern u8 D_sc03_107_80198B70;
extern u8 D_sc03_107_80198BB8;

extern void *D_sc03_107_80197554[];
extern void *g_ActiveCamera;
extern u8 D_sc03_107_801974A4;
extern u8 D_sc03_107_801974AC;
extern s32 GroundDistSqTo();
extern s32 TurnStep();
extern s32 HeadingToPoint();
extern void DespawnIfFar();
extern u8 g_Status;
extern u8 D_sc03_107_80196F00;
extern u8 D_sc03_107_801920BC;
extern s32 GetPoisonWord();
extern void SetForwardVelocity();
extern void ToadStoolPickNext();
extern u8 *SpawnKind1CAt();
extern u16 g_PlayerX;
extern u16 D_80126B62;
extern u16 D_80126B66;
extern s32 DistSqToPlayer();
extern void VectorNormalSS();
extern void HitPlayer();
extern u8 D_sc03_107_80198B50;
extern u8 D_sc03_107_80198B60;
extern void *D_sc03_107_80198BF8[];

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
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern u8 D_sc03_107_80193CF4;
extern void SpawnBurn();
extern u8 D_sc03_107_801973D8;
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern u8 D_sc03_107_80198FA0;
extern u8 D_sc03_107_80198FAC;
extern s32 BurnOnParentExists();
extern s32 AllocActorSprite();
extern void GetPartWorldMatrix();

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
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern s32 SpawnActorFromDef();


extern u8 g_Camera;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDistTarget;
extern s16 g_CameraAngleTarget;
extern s16 D_8012696A;
extern s16 D_8012696C;
extern s16 g_CameraOfsTarget;
extern s16 D_80126978;
extern s16 D_8012697A;
extern s16 g_CameraAngle;
extern s16 D_80126962;
extern u16 g_CameraVarA0;
extern u16 D_801269EA;
extern void SetCameraUpdate();
extern void SnapCamera();


typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MT20;
typedef struct { s16 x, y; s32 pad; } SXY8;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { u8 b[4]; } B4;
typedef struct { s16 v; } S16R;
typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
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

extern s32 FindActorByKind();
extern s32 PosDist();


extern void RunScript();
extern u8 D_sc03_107_80186134;
extern u8 D_sc03_107_8018611C;

extern void ResetScriptVM();
extern void CallActionHandler();

extern s32 ReadGeomScreen();
extern void GsGetLs();
extern void GsSetLsMatrix();
extern void ReadRotMatrix();
extern void PushMatrix();
extern void PopMatrix();
extern void TransposeMatrix();
extern void ApplyMatrixSV();
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];

static inline void rdpush(MtxDCM *p) {
    ReadRotMatrix(p);
    PushMatrix();
}

static inline void trans(MtxDCM *p, MtxDCM *q) {
    TransposeMatrix(p, q);
}

void DrawRoomMeshL(u8 *obj) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    SV8 zero;
    SV8 out;
    MtxDCM m;
    MtxDCM mt;
    SV8 dv;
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
    s16 xh, xl, yl, yh;
    s32 a, b;
    s32 type;
    u8 *d;
    u8 *d3;
    u32 *t;
    s32 v;
    u32 col;
    s32 zz;

    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    zero.x = 0;
    zero.y = 0;
    zero.z = 0;
    rdpush(&m);
    dv.x = zero.x - m.t[0];
    dv.y = zero.y - m.t[1];
    dv.z = zero.z - m.t[2];
    trans(&m, &mt);
    ApplyMatrixSV(&mt, &dv, &out);
    PopMatrix();
    out.y -= 0x180;
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    c = AF(obj, ChunkDCM *, 0xC);
    hdr = AF(obj, u8 *, 8);
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    for (i = 0; i < n; i++, c++) {
        x = c->x;
        y = c->y;
        xl = x;
        xh = x >> 16;
        zl = c->z;
        yl = y;
        yh = y >> 16;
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
                gte_avsz3();
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type != 6) g.z = m + 0x200;
                zz = g.z;
                t = (u32 *)poly[0];
                v = 0x80 - (zz - 400) / 24;
                if (v < 0) v = 0;
                col = v | (v << 8) | (v << 16);
                AF(pk, u32, 4) = (t[0] & 0xFF000000) | col;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((zz >> 2) << 2) + (u32)ot);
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
                if (type != 2) g.z = zb + 0x200;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                zz = g.z;
                t = (u32 *)poly[0];
                v = 0x80 - (zz - 400) / 24;
                if (v < 0) v = 0;
                col = v | (v << 8) | (v << 16);
                AF(pk, u32, 4) = (t[0] & 0xFF000000) | col;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                tw = t[3];
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((zz >> 2) << 2) + (u32)ot);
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

void RoomEntryTask(SceneTask *arg0) {
    D_sc03_107_80185FA0[arg0->unk15]();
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
    D_sc03_107_80185FA8[arg0->unk15]();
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
    D_sc03_107_80185FB4[arg0->unk15]();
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

void RoomExitTask_3(SceneTask *arg0) {
    D_sc03_107_80185FC0[arg0->unk15]();
}

s32 RoomExitStep_3_1(SceneTask *arg0, s32 arg1, s32 arg2) {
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

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc03_107_80185FCC, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_107_80185FD8, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x71;
    D_8012696A = 0xC00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x32;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraZoneMain, 0);
    D_801274E8[0] = *(SV8 *)&g_CameraFocus;
    SnapCamera((s32) &g_Camera);
    CameraZoneMain((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    D_801274E8[0] = D_801274E8[1];
    g_CameraAngle = g_CameraAngleTarget = g_CameraVarA0;
    D_80126962 = D_8012696A = D_801269EA;
}

void CameraZoneMain(Camera *arg0) {
    D_sc03_107_80185FEC[arg0->mode]();
}

void CameraZoneFollow(Camera *arg0) {
    SV8 v;
    s16 hit;

    v = *(SV8 *)&g_CameraFocus;
    if (v.z > 0x100) {
        if (v.x < -0x740) {
            v.x = -0x740;
        }
        if (v.x > 0xA40) {
            v.x = 0xA40;
        }
    } else {
        if (v.x < -0x640) {
            v.x = -0x640;
        }
        if (v.x > 0x580) {
            v.x = 0x580;
        }
    }
    hit = 0;
    if (PointInZoneXZ(&v, &D_sc03_107_80185FF0)) {
        ApplyZoneCenterZ(arg0, &v, &D_sc03_107_80185FF0);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x10)) {
        ApplyZoneAngles(arg0, (s32) &v, (s32) (&D_sc03_107_80185FF0 + 0x10));
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x20)) {
        ApplyZoneCenterX(arg0, &v, &D_sc03_107_80185FF0 + 0x20);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x30)) {
        ApplyZoneAngles(arg0, (s32) &v, (s32) (&D_sc03_107_80185FF0 + 0x30));
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x40)) {
        ApplyZoneCenterZ(arg0, &v, &D_sc03_107_80185FF0 + 0x40);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x50)) {
        ApplyZoneCenterZ(arg0, &v, &D_sc03_107_80185FF0 + 0x50);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x60)) {
        ApplyZoneCenterX(arg0, &v, &D_sc03_107_80185FF0 + 0x60);
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x70)) {
        ApplyZoneAngles(arg0, (s32) &v, (s32) (&D_sc03_107_80185FF0 + 0x70));
        hit = 1;
    } else if (PointInZoneXZ(&v, &D_sc03_107_80185FF0 + 0x80)) {
        ApplyZoneCenterZ(arg0, &v, &D_sc03_107_80185FF0 + 0x80);
        hit = 1;
    }
    if (hit) {
        arg0->angle.vx = arg0->angleTo.vx = EaseAngleFrac(arg0->angle.vx, arg0->unkA0, 0xA, 1);
        arg0->angle.vy = arg0->angleTo.vy = EaseAngleFrac(arg0->angle.vy, arg0->unkA2, 0xA, 1);
    } else {
        arg0->angle.vx = arg0->angleTo.vx = EaseAngle(arg0->angle.vx, arg0->unkA0, 0xA);
        arg0->angle.vy = arg0->angleTo.vy = EaseAngle(arg0->angle.vy, arg0->unkA2, 0xA);
    }
    D_801274E8[1] = v;
    D_801274E8[0].x = EaseValueFrac(D_801274E8[0].x, v.x, 4, 1);
    D_801274E8[0].y = EaseValueFrac(D_801274E8[0].y, v.y, 4, 1);
    D_801274E8[0].z = EaseValueFrac(D_801274E8[0].z, v.z, 4, 1);
    EaseCameraAroundPoint(arg0, &D_801274E8[0]);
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

s32 PointInZoneXZ(SV8 *a, SV8 *b) {
    if (a->x < b->x || b->y < a->x || a->z < b->z) {
        return 0;
    }
    return a->z <= b->pad;
}

void ApplyZoneCenterX(Camera *o, SV8 *v, u8 *b) {
    s32 unused;

    o->unkA0 = AF(b, u16, 8);
    o->unkA2 = AF(b, u16, 0xA);
    o->distTo = AF(b, s32, 0xC);
    v->x = AF(b, s16, 0) + (AF(b, s16, 2) - AF(b, s16, 0)) / 2;
}

void ApplyZoneCenterZ(Camera *o, u8 *v, u8 *p) {
    o->unkA0 = AF(p, u16, 8);
    o->unkA2 = AF(p, u16, 0xA);
    o->distTo = AF(p, s32, 0xC);
    AF(v, s16, 4) = AF(p, s16, 4) + (AF(p, s16, 6) - AF(p, s16, 4)) / 2;
}

s32 ApplyZoneAngles(Camera *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    arg0->unkA0 = (u16) AF(arg2, u16, 8);
    arg0->unkA2 = (u16) AF(arg2, u16, 0xA);
    temp_v0 = AF(arg2, s32, 0xC);
    arg0->distTo = temp_v0;
    return temp_v0;
}

void ProgressMsgSpotMain(StageActor *arg0) {
    D_sc03_107_801860C0[arg0->state]();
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
    AF(arg0, s32 *, 0x58) = (s32 *) &D_sc03_107_801860B0;
    arg0->hitState = 0x80;
    arg0->state = (u16) (arg0->state + 1);
    if (temp_s1 >= 0x384) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc03_107_801860A0);
    } else if (temp_s1 >= 0x258) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc03_107_80186090);
    } else if (temp_s1 >= 0xC8) {
        arg0->message = ProgressMsgSpotLookupMsg(arg0, &D_sc03_107_80186080);
    }
}

void ProgressMsgSpotIdle(void) {
}

void InvisiblePole(StageActor *arg0) {
    ModelObj *temp_v0;

    if (arg0->state == 0) {
        temp_v0 = AllocActorModel();
        arg0->model = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn((s32) arg0);
            return;
        }
        InitNullModel(temp_v0);
        arg0->hitState = 0x40;
        arg0->targetClass = 4;
        arg0->state = (u16) (arg0->state + 1);
        AF(arg0, void *, 0x58) = (void *) ((arg0->param * 0x10) + &D_sc03_107_801860C8);
    }
}

s32 PickMusicPack_49(void) {
    return 0x49;
}

void TalkerMain(StageActor *arg0) {
    D_sc03_107_8018614C[arg0->state]();
}

void TalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_107_801860E8) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc03_107_801827D4);
        SpawnTalkMarker(arg0, (s32) &TalkerCanTalk);
    }
}

void TalkerIdle(void) {
}

void TalkerStartTalk(StageActor *o) {
    if (o->param != 0) {
        RunScript(o, &D_sc03_107_80186134);
    } else {
        RunScript(o, &D_sc03_107_8018611C);
    }
    o->state = 3;
}

void TalkerEndTalk(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

s32 TalkerCanTalk(StageActor *o) {
    u8 *p;
    s32 i;

    if (DistSqToPlayer(o->parent) > 0x1000) {
        return 0;
    }
    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0x224 && DistSq((u8 *)o + 4, p + 4) < 0x1000) {
            return 0;
        }
    }
    o->parent->state = 2;
    ResetScriptVM();
    return (s32)CallActionHandler;
}

void ToadStoolMain(StageActor *arg0) {
    ModelObj *temp_v0;

    D_sc03_107_8019208C[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        if (IsActorFar((s32) arg0) == 1) {
            arg0->work102 = 1;
            ToadStoolDespawn((s32) arg0);
        }
    }
}

void ToadStoolInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_107_80191F80) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc03_107_80191FB4;
        arg0->reactMask = 0xFFFBDFD9;
        arg0->message = 0;
        arg0->work100 = 0x1000;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        SpawnShadow(arg0);
        arg0->state = 1;
    }
}

s32 ToadStoolEnterSleep(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc03_107_80196C28);
}

void ToadStoolSleep(StageActor *arg0) {
    ModelObj *temp_a1;
    s32 temp_v0;

    if (arg0->stateCount == 0) {
        if (DistSqToTarget((s32) arg0) <= 0x10000) {
            SetModelParts(arg0->model, (s32) &D_sc03_107_80193CE4);
            SetScript((s32) arg0, (s32) &D_sc03_107_80196E10);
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

void ToadStoolEnterPause(StageActor *arg0) {
    arg0->state = 4;
    SetScript((s32) arg0, (s32) &D_sc03_107_80196E10);
    arg0->timer = (rand() % 17) + 0x28;
    arg0->ofs[1] = 0;
}

void ToadStoolPause(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        arg0->state = 5;
    }
}

void ToadStoolPickHeading(StageActor *arg0) {
    s32 unused[4];
    u8 *g = &g_Status;
    s32 r;
    s32 y;

    r = rand() % 1024;
    y = arg0->model->rot.vy;
    arg0->workE0 = (rand() & 1) ? y + r : y - r;
    StopWithGravity(arg0);
    SetScript((s32) arg0, (s32) &D_sc03_107_80196F00);
    arg0->timer = 0x96;
    arg0->workE4 = 0;
    if (AF(g, u8, 0x36) != 0) {
        arg0->state = 6;
    } else {
        arg0->state = 7;
    }
}

void ToadStoolSeek(StageActor *arg0) {
    if (TargetInSight(arg0, 0x400, 0x20000) == 1) {
        if (DistSqToTarget(arg0) <= 0x3000) {
            arg0->state = 8;
            return;
        }
        arg0->model->rot.vy += TurnStepToTarget(arg0, 8);
    } else {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0xA);
    }
    SetForwardVelocity(arg0, arg0->workE8);
    ToadStoolProbeSpeed(arg0, 0);
    if (ToadStoolMove((s32) arg0) != 0 && TickTimer(arg0) != 0) {
        ToadStoolPickNext(arg0);
    }
}

void ToadStoolSeekNight(StageActor *arg0) {
    if (TargetInFront(arg0, 0x400) == 1) {
        if (DistSqToTarget(arg0) < 0x3001) {
            arg0->state = 8;
            return;
        }
        arg0->model->rot.vy += TurnStepToTarget(arg0, 4);
        SetForwardVelocity(arg0, arg0->workE8);
        ToadStoolProbeSpeed(arg0, 1);
    } else {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0xA);
        SetForwardVelocity(arg0, arg0->workE8);
        ToadStoolProbeSpeed(arg0, 0);
    }
    ToadStoolMove((s32) arg0);
}

void ToadStoolEnterAttack(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 9;
    SetScript((s32) arg0, (s32) &D_sc03_107_80196FC0, arg2);
    arg0->timer = 0x1E;
    ToadStoolChooseAttack((s32) arg0);
}

void ToadStoolAttack(StageActor *arg0) {
    s32 f;
    s32 m;

    arg0->model->rot.vy += TurnStepToTarget(arg0, 0xA);
    if ((s32)arg0->message & 0x20) {
        if (arg0->timer >= 0xA && arg0->timer < 0x17) {
            ToadStoolSegmentHit(arg0);
        }
    } else {
        if (arg0->timer == 0x16) {
            ToadStoolBurstEffect(arg0);
        }
        if (arg0->timer < 0x10) {
            ToadStoolBurstHit(arg0);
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
            ToadStoolChooseAttack(arg0);
        }
    }
}

void ToadStoolEnterLook(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    arg0->state = 0xB;
    SetScript((s32) arg0, (s32) &D_sc03_107_80196E10);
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

void ToadStoolLook(StageActor *arg0) {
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

void ToadStoolLift(StageActor *arg0) {
    arg0->message = (s32) ((s32)arg0->message & ~0x10);
    ToadStoolBurstEffect((s32) arg0);
    arg0->timer = 0xA;
}

void ToadStoolCarry(Mover *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) == 0) {
        ToadStoolBurstHit(arg0);
    }
}

void ToadStoolRecover(StageActor *arg0) {
    arg0->state = 3;
    arg0->hitState = 0xAA10;
    arg0->workFE = 0;
    arg0->message = (s32) ((s32)arg0->message & ~0x10);
}

void ToadStoolThrownStart(StageActor *arg0) {
    if (arg0->hp <= 0) {
        arg0->message = (s32) ((s32)arg0->message | 2);
    }
    arg0->workE4 = 0;
    arg0->ofs[1] = -0x30;
}

void ToadStoolKnockFlying(StageActor *arg0) {
    if (arg0->timer == ((arg0->timer / 5) * 5)) {
        ToadStoolBurstEffect((s32) arg0);
        arg0->workE4 = 0xA;
    }
    if (arg0->workE4 != 0) {
        ToadStoolBurstHit((s32) arg0);
        arg0->workE4 = (s32) (arg0->workE4 - 1);
    }
}

void ToadStoolHit(StageActor *arg0) {
    s16 sp[3];
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    if ((s32)temp_a0->parts == (s32) &D_sc03_107_80193CF4) {
        SetModelParts(temp_a0, &D_sc03_107_80193CE4);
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

void ToadStoolRecoil(StageActor *arg0) {
    s32 var_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;
    ModelObj *temp_v1_4;

    arg0->timer = (s32) (arg0->timer - 1);
    if (arg0->workFE != 0) {
        temp_v1 = arg0->model;
        temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x40);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy + 0x40);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = (u16) ((u16)temp_v1_3->scale.vz + 0x40);
        temp_v1_4 = arg0->model;
        if ((s16) (u16)temp_v1_4->scale.vx >= 0x1800) {
            temp_v1_4->scale.vz = 0x1800U;
            temp_v1_4->scale.vy = 0x1800U;
            temp_v1_4->scale.vx = 0x1800U;
        }
    }
    if (arg0->timer == 0xE) {
        ToadStoolBurstEffect((s32) arg0);
        var_v0 = 0xA;
        goto block_7;
    }
    if (arg0->workE4 != 0) {
        ToadStoolBurstHit((s32) arg0);
        var_v0 = arg0->workE4 - 1;
block_7:
        arg0->workE4 = var_v0;
    }
}

void ToadStoolAbsorbStart(StageActor *arg0) {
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

void ToadStoolAbsorb(StageActor *arg0) {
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

void ToadStoolAbsorbLost(StageActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void ToadStoolAbsorbLostEase(StageActor *arg0, s32 arg1) {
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

void ToadStoolDefeatStart_1(StageActor *arg0) {
    arg0->timer = 0x37;
    SetModelParts(arg0->model, (s32) &D_sc03_107_80195694);
    SetScript((s32) arg0, (s32) &D_sc03_107_801972F8);
    arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
}

void ToadStoolDefeat_1(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if (arg0->timer < 0x11) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        if (!(D_800B99DA & 0x1F)) {
            DropItem((s32) arg0);
        }
        ToadStoolDespawn((s32) arg0);
    }
}

void ToadStoolDefeatStart_2(StageActor *arg0) {
    arg0->hitState = 0;
    if ((s32)arg0->message & 2) {
        arg0->timer = 0x2D;
        SetScript((s32) arg0, (s32) &D_sc03_107_801973D8);
        arg0->model->rot.vx = 0;
        arg0->model->rot.vy = (u16) (((u16)arg0->hitAngle + 0x800) & 0xFFF);
        arg0->ofs[1] = 0;
    } else {
        arg0->timer = 0x37;
        SetModelParts((s32) arg0->model, (s32) &D_sc03_107_80195694);
        SetScript((s32) arg0, (s32) &D_sc03_107_801972F8);
        arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
    }
    PlaySoundId(DistSqToTarget((s32) arg0) <= 0x8FFF ? 0x51F : 0x520, 0);
}

void ToadStoolDefeat_2(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if (((s32)arg0->message & 2) && (arg0->timer >= 0x15)) {
        temp_v1 = arg0->model;
        temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx - 0x1E);
    }
    if (arg0->timer < 0x11) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        if (!(D_800B99DA & 0x1F)) {
            DropItem((s32) arg0);
        }
        ToadStoolDespawn((s32) arg0);
    }
}

void ToadStoolBurstEffect(StageActor *o) {
    SV4 b;
    s32 w;
    s32 *wp;
    s32 i;
    u8 *p;

    if (o->shrinkTimer > 0) {
        return;
    }
    i = 0;
    wp = &w;
    for (; i < 20; i++) {
        AngleToVec2(wp, rand() % 4096, 0x40);
        b.x = (u16)o->pos[0].h.i + w;
        b.y = (u16)o->pos[1].h.i - 0x60;
        b.z = (u16)o->pos[2].h.i + (w >> 16);
        p = SpawnKind1CAt(&b);
        if (p != 0) {
            AF(AF(p, u8 *, 0xCC), u8, 0x27) = 0x5B;
        }
    }
    PlaySoundId(0x521, 0);
}

s32 ToadStoolSegmentHit(StageActor *arg0) {
    if ((s32)arg0->message & 1) {
        return 0;
    }
    if (ActorSegmentDamagesPlayer(arg0, &D_sc03_107_801920BC, &D_sc03_107_801920BC + 8, 0x13) == 1) {
        AF(arg0, s32, 0xDC) |= 1;
        return 1;
    }
    return 0;
}

s32 ToadStoolBurstHit(StageActor *arg0) {
    SV8 d;
    SV8 pos;

    if (arg0->hitCode == 0x1E) {
        return 0;
    }
    if ((s32)arg0->message & 0x10) {
        return 0;
    }
    if (DistSqToPlayer(arg0) < 0x2401) {
    pos.x = g_PlayerX;
    pos.y = D_80126B62;
    pos.z = D_80126B66;
    d.x = pos.x - (u16)arg0->pos[0].h.i;
    d.y = pos.y - (u16)arg0->pos[1].h.i;
    d.z = pos.z - (u16)arg0->pos[2].h.i;
    VectorNormalSS(&d, &d);
    pos.y -= 0x20;
    HitPlayer(1, 0x2001, 0, 0, &pos, &d);
    AF(arg0, s32, 0xDC) |= 0x10;
        return 1;
    }
    return 0;
}

void ToadStoolPickNext(StageActor *arg0) {
    if (rand() & 1) {
        arg0->state = 10;
    } else {
        arg0->state = 3;
    }
}

void ToadStoolChooseAttack(StageActor *arg0) {
    if (GetPoisonWord() != 0) {
        AF(arg0, s32, 0xDC) |= 0x20;
    } else if (rand() & 1) {
        AF(arg0, s32, 0xDC) |= 0x20;
    } else {
        AF(arg0, s32, 0xDC) &= ~0x20;
    }
}

s32 ToadStoolMove(StageActor *arg0) {
    SV8 a;
    SV8 b;
    s32 d;
    u8 *p;
    s32 i;
    s32 t;
    s32 *dp;

    t = MoveOnGround();
    if ((t & 0xFF) == 2) {
        SetReactionStep(arg0, 0x12);
        return 0;
    }
    if ((t & 0xFF) == 0x1A) {
        ToadStoolDespawn(arg0);
        return 0;
    }
    if (0) {
miss:
        RestorePrevPos(arg0);
        return 1;
    }
    if (!(t & 0x2000)) {
        RestorePrevPos(arg0);
    }
    AF(arg0, s32, 0xDC) &= ~0x40;
    if (arg0->vel[1].w > 0xFFFFF) {
        arg0->vel[1].w = 0x100000;
    }
    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) != 0 && AF(p, s32, 0x58) != 0 && (u8 *)arg0 != p
            && DistSq((u8 *)arg0 + 4, p + 4) < 0x2400) {
            dp = &d;
            AngleToVec2(dp, HeadingTo((u8 *)arg0 + 4, p + 4), 0x61);
            b.x = AF(p, u16, 6);
            b.y = AF(p, u16, 0xA);
            b.z = AF(p, u16, 0xE);
            b.x += *(s32 *)&d;
            b.z += *(s32 *)&d >> 16;
            a.x = (u16)arg0->prev[0].h.i;
            a.y = (u16)arg0->prev[1].h.i;
            a.z = (u16)arg0->prev[2].h.i;
            if (!(CollidePath(&a, &b, 0) & 0x2000)) {
                goto miss;
            }
            arg0->pos[0].h.i = b.x;
            arg0->pos[1].h.i = b.y;
            arg0->pos[2].h.i = b.z;
            break;
        }
    }
    return 1;
}

s32 ToadStoolProbeSpeed(StageActor *o, s32 s) {
    V3 out;
    V3 in;
    SV8 a;
    SV8 b;
    in.x = in.y = 0;
    in.z = -0x80000;
    ApplyMatrixLV((u8 *)o->model + 0x34, &in, &out);
    a.x = (u16)o->prev[0].h.i;
    a.y = (u16)o->prev[1].h.i;
    a.z = (u16)o->prev[2].h.i;
    out.x += o->accel[0];
    out.y += o->accel[1];
    out.z += o->accel[2];
    out.x += o->pos[0].w;
    out.y += o->pos[1].w;
    out.z += o->pos[2].w;
    b.x = AF(&out.x, u16, 2);
    b.y = AF(&out.y, u16, 2);
    b.z = AF(&out.z, u16, 2);
    CollidePath(&a, &b, 0);
    if (o->pos[1].h.i > b.y) {
        o->workE8 = -0x80000 - (s << 19);
        return 1;
    }
    o->workE8 = -0x20000 - (s << 17);
    return 0;
}

void ToadStoolDespawn(StageActor *arg0) {
    SpawnDef *temp_v1;

    if (arg0->work102 == 0) {
        GainStat0FromActor();
        GiveItem(0x1A);
    }
    if (!(arg0->param & 0x8000)) {
        temp_v1 = arg0->def;
        if ((temp_v1 != NULL) && ((s16)arg0->animFlags & 0x8000)) {
            temp_v1->flags = (u16) (temp_v1->flags & 0x7FFF);
        }
    }
    FreeActor(arg0);
}

extern u8 D_sc03_107_801973F8;
extern u8 D_sc03_107_80198828;
extern u8 D_sc03_107_801974CC;
extern u8 D_sc03_107_8019BA48[];
extern u8 D_sc03_107_8019742C;
extern u8 D_sc03_107_80197438;
extern u8 D_sc03_107_80197440;
extern u8 D_sc03_107_80197450;
extern u16 D_sc03_107_80197454;
extern u8 D_sc03_107_80197458;
extern u8 D_sc03_107_80197464;
extern u8 D_sc03_107_8019746C;
extern u8 D_sc03_107_80197490;
extern u16 D_sc03_107_80197494;
extern u8 D_sc03_107_8019747C;
extern u8 D_sc03_107_80197488;
extern u8 D_sc03_107_8019BA89[];
extern u8 D_sc03_107_8019BA8A;
extern u8 D_sc03_107_8019BA8C;
extern void func_8001CA1C();

void CureWormInit(StageActor *arg0) {
    ModelObj *t;
    s32 v;
    StageActor *q;

    switch (arg0->param) {
    case 0:
        if (SetupActor(arg0, &D_sc03_107_801973F8) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_107_801974CC;
        SetScript(arg0, &D_sc03_107_80198828);
        arg0->state = 1;
        arg0->stateCount = 1;
        StopWithGravity(arg0);
        SetLocalVelocityXZ(arg0, &D_sc03_107_80197498);
        arg0->ext0 = (s32)&D_sc03_107_8019BA48[arg0->unkFC * 8];
        q = SpawnActorArg(0x1EA, 1, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 1:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_107_8019742C);
        SetScript(arg0, &D_sc03_107_80197438);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_107_80197440 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_107_80197450;
        arg0->pos[2].h.i += D_sc03_107_80197454;
        v = (s32)arg0->parent->ext0;
        arg0->model->flags |= 0x80;
        arg0->model->unk80 = v;
        arg0->ext0 = v;
        q = SpawnActorArg(0x1EA, 2, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_107_80197458);
        SetScript(arg0, &D_sc03_107_80197464);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_107_8019746C | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_107_80197490;
        arg0->pos[2].h.i += D_sc03_107_80197494;
        return;
    case 7:
        if (SetupActor(arg0, &D_sc03_107_801973F8) == 0) {
            return;
        }
        {
            u8 *q = D_sc03_107_8019BA89;
            u8 *r = q - 1;
            D_sc03_107_8019BA8A = 0xFF;
            q[-1] = 0xFF;
            q[0] = 0;
            D_sc03_107_8019BA8A = 0;
            D_sc03_107_8019BA8C = 0;
            SetShapeCircle(r, 0x20);
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_107_801974CC;
        SetScript(arg0, &D_sc03_107_80198828);
        arg0->state = 8;
        arg0->stateCount = 0xB;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_107_8019BA48[arg0->unkFC * 8];
        arg0->unkFC = 0;
        q = SpawnActorArg(0x1EA, 8, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 8:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_107_8019742C);
        SetScript(arg0, &D_sc03_107_80197438);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_107_80197440 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_107_80197450;
        arg0->pos[2].h.i += D_sc03_107_80197454;
        v = (s32)arg0->parent->ext0;
        arg0->model->flags |= 0x80;
        arg0->model->unk80 = v;
        arg0->ext0 = v;
        q = SpawnActorArg(0x1EA, 9, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_107_80197458);
        SetScript(arg0, &D_sc03_107_80197464);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_107_8019746C | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_107_80197490;
        arg0->pos[2].h.i += D_sc03_107_80197494;
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 14:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_107_8019747C);
        SetScript(arg0, &D_sc03_107_80197488);
        arg0->state = 0xC;
        arg0->model->rot.vx = (u16)arg0->parent->model->rot.vx;
        arg0->model->rot.vy = (u16)arg0->parent->model->rot.vy;
        arg0->vel[1].w = rsin(arg0->model->rot.vx) << 9;
        arg0->vel[0].w = -((rsin(arg0->model->rot.vy) * rcos(arg0->model->rot.vx)) >> 3);
        arg0->vel[2].w = -((rcos(arg0->model->rot.vy) * rcos(arg0->model->rot.vx)) >> 3);
        arg0->vel[0].w = arg0->vel[0].w * 2 / 3;
        arg0->vel[1].w = arg0->vel[1].w * 2 / 3;
        arg0->vel[2].w = arg0->vel[2].w * 2 / 3;
        arg0->timer = 0x12C;
        return;
    case 15:
        if (SetupActor(arg0, &D_sc03_107_801973F8) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_107_801974CC;
        SetScript(arg0, &D_sc03_107_80198828);
        arg0->state = 0xD;
        arg0->stateCount = 0xD;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_107_8019BA48[arg0->unkFC * 8];
        q = SpawnActorArg(0x1EA, 0x11, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
            arg0->link = q;
        }
        arg0->unkFC = 0xA;
        return;
    case 16:
    case 24:
        arg0->state = 0xE;
        arg0->timer = 6;
        return;
    case 17:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_107_8019742C);
        SetScript(arg0, &D_sc03_107_80197438);
        AF(arg0, s16, 2) = 0x11;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_107_80197440 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_107_80197450;
        arg0->pos[2].h.i += D_sc03_107_80197454;
        v = (s32)arg0->parent->ext0;
        arg0->model->flags |= 0x80;
        arg0->model->unk80 = v;
        arg0->ext0 = v;
        q = SpawnActorArg(0x1EA, 0x12, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
            arg0->link = q;
        }
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        if ((arg0->model = t = AllocActorModel()) == 0) {
        fail:
            RejectSpawn(arg0);
            return;
        }
        func_8001CA1C(t, &D_sc03_107_80197458);
        SetScript(arg0, &D_sc03_107_80197464);
        AF(arg0, s16, 2) = 0x10;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_107_8019746C | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_107_80197490;
        arg0->pos[2].h.i += D_sc03_107_80197494;
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 25:
        arg0->state = 0x13;
        return;
    }
}

void CureWormSegment(StageActor *arg0) {
    SV8 out;
    SV8 sv;
    SV8 b;
    s32 t;
    u8 *p;
    ModelObj *m;
    s32 d;

    if ((s16)arg0->parent->id != arg0->workFE) {
        FreeActor(arg0);
        return;
    }
    if (arg0->param == 1 || arg0->param == 8) {
        p = (u8 *)arg0->ext0;
        {
            s32 a = ((u16)arg0->unkFC + 0x40) & 0xFFF;
            arg0->unkFC = a;
            AF(p, s16, 0) = AF(p, s16, 2) = AF(p, s16, 4) = (rsin(a) >> 6) + 0xBF;
        }
    }
    if ((s32)arg0->parent->model->unk04 & 0x80000000) {
        arg0->model->unk04 |= 0x80000000;
    } else {
        arg0->model->unk04 &= 0x7FFFFFFF;
    }
    arg0->model->scale.vx = (u16)arg0->parent->model->scale.vx;
    if (arg0->parent->param < 8) {
        arg0->work108 = ((u16)arg0->work108 + 0x40) & 0xFFF;
        arg0->model->rot.vy &= 0xFFF;
        arg0->parent->model->rot.vy &= 0xFFF;
        t = arg0->parent->model->rot.vy - arg0->model->rot.vy;
        if (t > 0x800) {
            t -= 0x1000;
        }
        if (t < -0x800) {
            t += 0x1000;
        }
        if (t > 0x200) {
            arg0->model->rot.vy += t - 0x200;
        } else if (t < -0x200) {
            arg0->model->rot.vy += t + 0x200;
        } else {
            arg0->model->rot.vy += t / 16;
        }
        arg0->model->rot.vy += rsin(arg0->work108) >> 6;
        m = arg0->model;
        RotMatrixZYX((u8 *)m + 0x10, (u8 *)m + 0x34);
        gte_SetRotMatrix((u8 *)arg0->model + 0x34);
        gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
        p = (u8 *)arg0->ext1;
        sv.x = 0;
        sv.y = 0;
        sv.z = (AF(p, s16, 4) * arg0->model->scale.vx) >> 12;
        RotTransSV(&sv, &out, &t);
        arg0->pos[0].h.i = out.x;
        arg0->pos[1].h.i = out.y;
        arg0->pos[2].h.i = out.z;
        {
            s32 pad[1];
        }
        out.y -= 0x40;
        b.x = (u16)arg0->pos[0].h.i;
        b.y = (u16)arg0->pos[1].h.i + 0x10;
        b.z = (u16)arg0->pos[2].h.i;
        t = CollidePath(&out, &b, 1);
        if (t & 0x1000) {
            return;
        }
        if (t != 0) {
            s32 y = b.y - 0x10;
            d = arg0->pos[1].h.i - y;
            if (d < 5) {
                return;
            }
            if (d > 0x40) {
                d = 0x40;
            }
            arg0->model->rot.vx += d << 4;
            m = arg0->model;
            RotMatrixZYX((u8 *)m + 0x10, (u8 *)m + 0x34);
            gte_SetRotMatrix((u8 *)arg0->model + 0x34);
            gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
            p = (u8 *)arg0->ext1;
            sv.x = 0;
            sv.y = 0;
            sv.z = (AF(p, s16, 4) * arg0->model->scale.vx) >> 12;
            RotTransSV(&sv, &out, &t);
            arg0->pos[0].h.i = out.x;
            arg0->pos[1].h.i = out.y;
            arg0->pos[2].h.i = out.z;
        } else {
            arg0->model->rot.vx -= 0x80;
            arg0->model->rot.vx &= 0xFFF;
            if ((u16)arg0->model->rot.vx > 0x800 && (u16)arg0->model->rot.vx < 0xC00) {
                arg0->model->rot.vx = 0xC00;
            }
        }
    } else {
        {
            s32 a = ((u16)arg0->work102 + (u16)arg0->work106) & 0xFFF;
            arg0->work102 = a;
            arg0->model->rot.vx = rcos(a) >> 6;
        }
        {
            s32 a = ((u16)arg0->work104 + (u16)arg0->work100) & 0xFFF;
            arg0->work104 = a;
            arg0->model->rot.vz = rcos(a) >> 6;
        }
        arg0->model->rot.vx += 0xC00;
        m = arg0->model;
        RotMatrixZYX((u8 *)m + 0x10, (u8 *)m + 0x34);
        gte_SetRotMatrix((u8 *)arg0->model + 0x34);
        gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
        p = (u8 *)arg0->ext1;
        sv.x = 0;
        sv.y = 0;
        sv.z = (AF(p, s16, 4) * arg0->model->scale.vx) >> 12;
        RotTransSV(&sv, &out, &t);
        arg0->pos[0].h.i = out.x;
        arg0->pos[1].h.i = out.y;
        arg0->pos[2].h.i = out.z;
    }
}

void CureWormChase(StageActor *arg0) {
    SV4 a;
    SV4 b;
    s32 s;
    s16 y;

    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    SetLocalVelocityXZ(arg0, &D_sc03_107_80197498);
    a.x = b.x = arg0->pos[0].h.i;
    y = arg0->pos[1].h.i;
    a.y = b.y = y;
    a.z = b.z = arg0->pos[2].h.i;
    b.y = y + 0x40;
    s = CollidePath(&a, &b, 1);
    if (s & 0x6000) {
        if (!(s & 0x1000)) {
            s = DistSqToTarget(arg0);
            if (s < 0x4001 && TargetInFront(arg0, 0x200) == 1) {
                arg0->state = 4;
                arg0->unkFC = 0;
                arg0->work100 = arg0->pos[1].h.i;
            }
        }
    }
    if (s > 0x40000) {
        arg0->state = 1;
    }
    if (MoveCollideAt(arg0, &D_sc03_107_801974B4) & 0x1000) {
        arg0->state = 0x12;
    }
}

void CureWormFallingHead(StageActor *arg0) {
    s32 i;
    StageActor *p;
    StageActor *next;
    s32 r;
    s16 ang;
    SV8 a;
    SV8 b;

    i = 0;
    if (--arg0->unkFC == 0) {
        p = arg0;
        do {
            p = p->link;
            i++;
        } while (p != 0);
        if (i < 7) {
            if (arg0 == 0) {
                return;
            }
            p = arg0;
            for (;;) {
                next = p->link;
                FreeActor(p);
                p = next;
                if (p == 0) {
                    return;
                }
            }
        }
    }
    arg0->model->rot.vz += 0x40;
    arg0->model->rot.vz &= 0xFFF;
    r = MoveCollidePassableAt(arg0, &D_sc03_107_801974B4);
    if (r & 0x1000) {
        arg0->state = 0x12;
        return;
    }
    i = 0;
    if (r & 0xC000) {
        arg0->vel[1].h.i = -(rand() & 3) - 8;
        a.x = (u16)arg0->pos[0].h.i - 0x20;
        a.y = (u16)arg0->pos[1].h.i + 0x10;
        a.z = (u16)arg0->pos[2].h.i + 0x20;
        b.x = a.x + 0x40;
        b.y = a.y;
        b.z = a.z;
        if (TraceMap(1, &a, &b) != 0) {
            arg0->vel[0].h.i = -(rand() & 3) - 4;
            i = 1;
        } else {
            b.x = a.x + 0x40;
            b.y = a.y;
            b.z = a.z;
            if (TraceMap(1, &b, &a) != 0) {
                arg0->vel[0].h.i = (rand() & 3) + 4;
                i = 2;
            }
        }
        a.x = (u16)arg0->pos[0].h.i;
        a.y = (u16)arg0->pos[1].h.i + 0x10;
        a.z = (u16)arg0->pos[2].h.i;
        b.x = a.x;
        b.y = a.y;
        b.z = a.z + 0x40;
        if (TraceMap(1, &a, &b) != 0) {
            arg0->vel[2].h.i = -(rand() & 3) - 4;
            i += 4;
        } else {
            b.x = a.x;
            b.y = a.y;
            b.z = a.z + 0x40;
            if (TraceMap(1, &b, &a) != 0) {
                arg0->vel[2].h.i = (rand() & 3) + 4;
                i += 8;
            }
        }
        switch (i) {
        case 1:
            ang = 0x800;
            break;
        case 2:
            ang = 0;
            break;
        case 4:
            ang = 0x400;
            break;
        case 5:
            ang = 0x600;
            break;
        case 6:
            ang = 0x200;
            break;
        case 8:
            ang = 0xC00;
            break;
        case 9:
            ang = 0xA00;
            break;
        case 10:
            ang = 0xE00;
            break;
        }
        arg0->model->rot.vy = ang;
    } else if (r & 0x2000) {
        PlaySoundAtActor(arg0, 0x833, 0);
        if ((rand() & 0xF) == 0) {
            arg0->model->rot.vz = 0;
            arg0->state = 1;
            arg0->stateCount = 1;
            arg0->param = 0;
            arg0->origin[0] = arg0->pos[0].h.i;
            arg0->origin[1] = arg0->pos[1].h.i;
            arg0->origin[2] = arg0->pos[2].h.i;
            StopWithGravity(arg0);
            SetLocalVelocityXZ(arg0, &D_sc03_107_80197498);
            for (p = arg0->link; p != 0; p = (u8 *)p->link) {
                p->state = 2;
                p->param -= 0x10;
                p->model->rot.vz = 0;
            }
            arg0->unkFC = 0;
        } else {
            arg0->vel[1].h.i = -(rand() & 3) - 8;
        }
    }
    if (arg0->pos[1].h.i > 0x64) {
        FreeActor(arg0);
    }
}

void CureWormFallSegment(StageActor *arg0) {
    SV out;
    SV in;
    s32 pad[2];
        s32 flag[2];
    u8 *m;
    s16 v;
    s32 a;

    if ((s16)arg0->parent->id != arg0->workFE) {
        FreeActor(arg0);
        return;
    }
    if (arg0->param == 0x11) {
        m = (u8 *)arg0->ext0;
        arg0->unkFC = ((u16)arg0->unkFC + 0x40) & 0xFFF;
        a = (u16)arg0->unkFC;
        v = (rsin(a) >> 6) + 0xBF;
        AF(m, s16, 0) = AF(m, s16, 2) = AF(m, s16, 4) = v;
    }
    if (AF(arg0->parent->model, TB, 4).top) {
        AF(arg0->model, TB, 4).top = 1;
    } else {
        AF(arg0->model, TB, 4).top = 0;
    }
    arg0->model->scale.vx = (u16)arg0->parent->model->scale.vx;
    arg0->model->rot.vz = (u16)arg0->parent->model->rot.vz;
    arg0->work102 = ((u16)arg0->work102 + (u16)arg0->work106) & 0xFFF;
    a = (u16)arg0->work102;
    arg0->model->rot.vx = rcos(a) >> 3;
    arg0->work104 = ((u16)arg0->work104 + (u16)arg0->work100) & 0xFFF;
    a = (u16)arg0->work104;
    arg0->model->rot.vy = rcos(a) >> 3;
    RotMatrixZYX((u8 *)arg0->model + 0x10, (u8 *)arg0->model + 0x34);
    gte_SetRotMatrix((u8 *)arg0->model + 0x34);
    gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
    m = (u8 *)arg0->ext1;
    in.vx = 0;
    in.vy = 0;
    in.vz = (AF(m, s16, 4) * arg0->model->scale.vx) >> 12;
    RotTransSV(&in, &out, flag);
    arg0->pos[0].h.i = out.vx;
    arg0->pos[1].h.i = out.vy;
    arg0->pos[2].h.i = out.vz;
}

void CureWormMain(StageActor *arg0) {
    s16 temp_v1;
    ModelObj *temp_a1;
    ModelObj *temp_a1_2;

    D_sc03_107_801974FC[arg0->state]();
    if (arg0->kind != 0) {
        temp_v1 = arg0->param;
        if ((temp_v1 == 0) || (temp_v1 == 7)) {
            temp_a1 = arg0->model;
            RotMatrixZYX((u8 *)temp_a1 + 0x10, (u8 *)temp_a1 + 0x34);
        }
        if (arg0->param == 0xF) {
            temp_a1_2 = arg0->model;
            RotMatrixZYX((u8 *)temp_a1_2 + 0x10, (u8 *)temp_a1_2 + 0x34);
        }
        SyncModelPos((s32) arg0);
    }
}

void CureWormSpawnGroundProps(StageActor *arg0) {
    UV4 a;
    UV4 b;
    Prop *o;

    arg0->work10A++;
    if (((u16)arg0->work10A & 7) == 0) {
        o = (u8 *)SpawnProp(0x7B);
        if (o != 0) {
            o->unk2C.w = ((u16)arg0->work10A & 0x18) >> 3;
            a.x = (u16)arg0->pos[0].h.i;
            a.y = (u16)arg0->pos[1].h.i;
            a.z = (u16)arg0->pos[2].h.i;
            b.x = a.x;
            b.y = a.y + 0x80;
            b.z = a.z;
            TraceMap(1, &a, &b);
            if (AF(&b, u8, 6) != 0) {
                o->pos[0].h.i = (u16)arg0->pos[0].h.i;
                o->pos[1].h.i = b.y;
                o->pos[2].h.i = (u16)arg0->pos[2].h.i;
            } else {
                FreeProp(o);
            }
        }
    }
}

void DropCircleShapeMain(Prop *arg0) {
    D_sc03_107_8019754C[arg0->state]();
}

void CureWormSpawnShotTrail(StageActor *arg0) {
    s32 pad[4];
    s32 temp_v0;

    temp_v0 = SpawnProp(0x7C);
    if (temp_v0 != 0) {
        AF(temp_v0, u16, 6) = (u16) (u16)arg0->pos[0].h.i;
        AF(temp_v0, u16, 0xA) = (u16) (u16)arg0->pos[1].h.i;
        AF(temp_v0, u16, 0xE) = (u16) (u16)arg0->pos[2].h.i;
        func_8001CD50(AF(temp_v0, s32, 0x20), (s32) &D_sc03_107_8019BA88);
    }
}

void ShotTrailPropMain(Prop *arg0) {
    s16 sp10[6];
    s32 sp20;
    s32 t;

    sp10[1] = AF(g_ActiveCamera, s32, 0x5C);
    sp10[3] = AF(g_ActiveCamera, s32, 0x60);
    sp10[5] = AF(g_ActiveCamera, s32, 0x64);
    HeadingPitchTo(&sp20, (u8 *)arg0 + 4, sp10);
    t = sp20;
    AF(arg0->model, s16, 0x10) = t;
    AF(arg0->model, s16, 0x12) = t >> 0x10;
    ((void (*)(u8 *)) D_sc03_107_80197554[arg0->state])(arg0);
}

void CureWormRecover(StageActor *arg0) {
    SV4 a;
    SV4 b;
    StageActor *p;

    arg0->hitState = 0xA810;
    arg0->state = (s16)arg0->stateCount;
    a.x = b.x = arg0->pos[0].h.i;
    b.y = arg0->pos[1].h.i;
    a.y = b.y - 0x18;
    a.z = b.z = arg0->pos[2].h.i;
    CollidePath(&a, &b, 1);
    arg0->pos[1].h.i = b.y - 0x10;
    if (arg0->param == 0xF) {
        arg0->model->rot.vz = 0;
        arg0->state = 1;
        arg0->stateCount = 1;
        arg0->param = 0;
        arg0->origin[0] = arg0->pos[0].h.i;
        arg0->origin[1] = arg0->pos[1].h.i;
        arg0->origin[2] = arg0->pos[2].h.i;
        StopWithGravity(arg0);
        SetLocalVelocityXZ(arg0, &D_sc03_107_80197498);
        for (p = arg0->link; p != 0; p = (u8 *)p->link) {
            p->state = 2;
            p->param -= 0x10;
            p->model->rot.vz = 0;
        }
        arg0->unkFC = 0;
        return;
    }
    StopWithGravity(arg0);
    SetLocalVelocityXZ(arg0, &D_sc03_107_80197498);
}

void CureWormHit(StageActor *arg0) {
    if (arg0->hp > 0) {
        PlaySoundAtActor((s32) arg0, 0x8C6, 0);
    }
}

void CureWormDefeatStart(StageActor *arg0) {
    PlaySoundAtActor(arg0, 0x8C7, 0);
    GiveItem(0x10);
}

void func_sc03_107_80180874(void) {
}

void CureWormReturnHome(StageActor *arg0) {
    u8 *q;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x4000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x10);
        arg0->model->rot.vy &= 0xFFF;
        SetLocalVelocityXZ(arg0, &D_sc03_107_80197498);
    } else if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 3;
    }
    if (MoveCollideAt(arg0, &D_sc03_107_801974B4) & 0x1000) {
        arg0->state = 0x12;
    } else {
        DespawnIfFar(arg0);
    }
}

void CureWormLungeRise(StageActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 0x20);
    arg0->pos[1].h.i = (u16) (u16)arg0->work100;
    arg0->pos[1].w = (s32) (arg0->pos[1].w - (rsin((s32) (s16) (u16)arg0->unkFC) << 0xA));
    if ((s16) (u16)arg0->unkFC >= 0x400) {
        arg0->state = 5;
        arg0->workFE = 4;
        PlaySoundAtActor((s32) arg0, 0x98F, 0);
    }
}

void CureWormLungeDive(StageActor *arg0) {
    arg0->pos[1].w += 0x100000;
    arg0->pos[0].w -= rsin(arg0->model->rot.vy) << 8;
    arg0->pos[2].w -= rcos(arg0->model->rot.vy) << 8;
    if (--arg0->workFE == 0) {
        arg0->state = 6;
        ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc03_107_801974A4, (s32) &D_sc03_107_801974AC, 0xF);
        arg0->workFE = 8;
    }
}

void CureWormLungeReturn(StageActor *arg0) {
    arg0->pos[1].w = (s32) (arg0->pos[1].w + 0xFFF80000);
    arg0->pos[0].w = (s32) (arg0->pos[0].w + (rsin((s32) arg0->model->rot.vy) << 7));
    arg0->pos[2].w += rcos((s32) arg0->model->rot.vy) << 7;
    if (--arg0->workFE == 0) {
        if (DistSqToTarget((s32) arg0) < 0x4001) {
            if (TargetInFront((s32) arg0, 0x200) == 1) {
                arg0->state = 5;
                arg0->workFE = 4U;
                PlaySoundAtActor((s32) arg0, 0x98F, 0);
                return;
            }
            goto block_5;
        }
block_5:
        arg0->state = 7;
    }
}

void CureWormLungeRecover(StageActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 0x20);
    arg0->pos[1].h.i = (u16) (u16)arg0->work100;
    arg0->pos[1].w = (s32) (arg0->pos[1].w - (rsin((s32) (s16) (u16)arg0->unkFC) << 0xA));
    if ((s16) (u16)arg0->unkFC >= 0x800) {
        arg0->state = 3;
    }
}

void CureWormShooterWait(StageActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 1);
        return;
    }
    if (DistSqToTarget((s32) arg0) <= 0xFFFFF) {
        arg0->state = 9;
    }
}

void CureWormShooterRise(StageActor *arg0) {
    s32 sp10;
    u16 temp_v0;

    HeadingPitchTo((s32) &sp10, (u8 *)arg0 + 4, (s32) &g_PlayerPosX);
    arg0->model->rot.vy = (s16) (sp10 >> 0x10);
    arg0->model->rot.vx = (s16) sp10;
    temp_v0 = (u16)arg0->pos[1].h.i - 8;
    arg0->pos[1].h.i = temp_v0;
    if ((arg0->origin[1] - (s16) temp_v0) >= 0x81) {
        arg0->state = 0xA;
        arg0->unkFC = 0xC;
    }
    CureWormSpawnGroundProps((s32) arg0);
}

void CureWormShooterFire(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        arg0->state = 0xB;
    }
    if ((s16) (u16)arg0->unkFC == 6) {
        SpawnActorArg(0x1EA, 0xE, (s32) arg0);
        PlaySoundId(0xC5D, 0);
    }
    CureWormSpawnGroundProps((s32) arg0);
}

void CureWormShooterSink(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[1].h.i + 8;
    arg0->pos[1].h.i = temp_v0;
    if ((arg0->origin[1] - (s16) temp_v0) <= 0) {
        arg0->state = 8;
        arg0->unkFC = 0x1E;
    }
    CureWormSpawnGroundProps((s32) arg0);
}

void CureWormShotFly(StageActor *arg0) {
    s32 temp_v0;

    if ((MoveCollidePassable(arg0) != 0) || (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_107_801974BC, (s32) &D_sc03_107_801974C4, 0xF) == 1) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
        FreeActor(arg0);
        return;
    }
    CureWormSpawnShotTrail(arg0);
}

void CureWormSpawner(StageActor *arg0) {
    s32 temp_s1;
    s32 temp_v0;

    if (GroundDistSqToPlayer() <= 0x23FFFF) {
        temp_v0 = arg0->timer - 1;
        arg0->timer = temp_v0;
        if (temp_v0 == 0) {
            temp_s1 = SpawnActorArg(0x1EA, 0xF, (s32) arg0);
            arg0->timer = (s32) ((rand() & 0x1F) + 0x2D);
            if ((arg0->param == 0x18) && (temp_s1 != 0)) {
                AF(AF(temp_s1, void *, 0x20), s16, 0x12) = 0x400;
            }
        }
    }
}

void CureWormBuildChain(StageActor *arg0) {
    s16 temp_a1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u16 temp_v0;

    arg0->state = 2;
    temp_v0 = (u16)arg0->param + 1;
    arg0->param = temp_v0;
    if ((s16) temp_v0 < 7) {
        temp_v0_2 = SpawnActorArg(0x1EA, (s32) (s16) temp_v0, (s32) arg0);
        if (temp_v0_2 != 0) {
            AF(temp_v0_2, u16, 0xFE) = (u16) arg0->id;
            AF(temp_v0_2, s16, 0x108) = (s16) (((u16)arg0->param - 1) << 9);
        }
    }
    temp_a1 = arg0->param;
    if (temp_a1 >= 8) {
        if (temp_a1 < 0xE) {
            temp_v0_3 = SpawnActorArg(0x1EA, temp_a1, (s32) arg0);
            if (temp_v0_3 != 0) {
                AF(temp_v0_3, u16, 0xFE) = (u16) arg0->id;
            }
        }
    }
    arg0->param = (u16) ((u16)arg0->param - 1);
    CureWormSegment(arg0);
}

void CureWormBuildFallChain(StageActor *arg0) {
    StageActor *temp_v0_2;
    u16 temp_v0;

    arg0->state = 0x11;
    temp_v0 = (u16)arg0->param + 1;
    arg0->param = temp_v0;
    if ((s16) temp_v0 < 0x17) {
        temp_v0_2 = SpawnActorArg(0x1EA, (s32) (s16) temp_v0, (s32) arg0);
        if (temp_v0_2 != 0) {
            temp_v0_2->workFE = (u16) arg0->id;
            arg0->link = temp_v0_2;
            temp_v0_2->work108 = (s16) (((u16)arg0->param - 0x11) << 9);
        }
    }
    arg0->param = (u16) ((u16)arg0->param - 1);
    CureWormFallSegment((s32) arg0);
}

void CureWormSink(StageActor *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->pos[1].w + 0x40000;
    arg0->pos[1].w = temp_v0;
    if (temp_v0 > 0x400000) {
        FreeActor((s32) arg0, arg1);
    }
}

void CureWormKeeper(StageActor *arg0) {
    u8 *p;
    s32 n;
    s32 i;
    s32 t;

    p = (u8 *)&g_Actors;
    n = 0;
    i = 0;
    do {
        if (AF(p, u16, 0) == 0x1EA) {
            t = AF(p, s16, 0x70);
            if (t == 0 || t == 7 || t == 0xF) {
                n++;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
    if (n < 2) {
        p = (u8 *)SpawnActorArg(0x1EA, 0, arg0);
        if (p != 0) {
            AF(AF(p, u8 *, 0x20), s16, 0x12) = rand() & 0xFFF;
            AF(p, s16, 6) += (rand() & 0x7F) - 0x40;
            AF(p, s16, 0xE) += (rand() & 0x7F) - 0x40;
        }
    }
}

void DropCircleShapeInit(Prop *arg0) {
    s32 temp_s1;
    void *temp_s0;

    temp_s1 = (s32)arg0->model;
    temp_s0 = (arg0->unk2C.w << 6) + &D_sc03_107_8019BAC8;
    func_8001CD50(temp_s1, (s32) temp_s0);
    AF(temp_s1, s16, 0x1E) = 0xCCC;
    AF(temp_s1, s16, 0x10) = 0x400;
    AF(temp_s1, s16, 0x1A) = 0;
    AF(temp_s1, s16, 0x18) = 0;
    AF(temp_s1, s32, 4) = (s32) (AF(temp_s1, s32, 4) | 0x50000000);
    SetShapeCircle((s32) temp_s0, 0x80);
    AF(temp_s0, u8, 2) = 0xFF;
    AF(temp_s0, u8, 1) = 0xFF;
    AF(temp_s0, u8, 0) = 0xFF;
    AF(temp_s0, u8, 5) = 0x40;
    AF(temp_s0, u8, 4) = 0x40;
    AF(temp_s0, u8, 6) = 0x80;
    arg0->timer = 0x10;
    arg0->state = (u16) (arg0->state + 1);
}

void DropCircleShapeStep_1(Prop *arg0) {
    s16 temp_v0;
    s32 temp_a1;
    s32 var_v0;
    s8 temp_v0_3;
    u32 temp_v0_2;
    void *temp_a2;
    void *temp_v1;

    temp_a1 = arg0->timer - 1;
    temp_a2 = (arg0->unk2C.w << 6) + &D_sc03_107_8019BAC8;
    temp_v1 = arg0->model;
    arg0->timer = temp_a1;
    if (temp_a1 != -1) {
        temp_v0 = (0x10 - temp_a1) << 8;
        AF(temp_v1, s16, 0x1A) = temp_v0;
        AF(temp_v1, s16, 0x18) = temp_v0;
        var_v0 = arg0->timer * 0xFF;
        if (var_v0 < 0) {
            var_v0 += 0xF;
        }
        temp_v0_2 = (u32) var_v0 >> 4;
        AF(temp_a2, u8, 2) = (s8) temp_v0_2;
        AF(temp_a2, u8, 1) = (s8) temp_v0_2;
        AF(temp_a2, u8, 0) = (s8) temp_v0_2;
        temp_v0_3 = arg0->timer * 4;
        AF(temp_a2, u8, 5) = temp_v0_3;
        AF(temp_a2, u8, 4) = temp_v0_3;
        AF(temp_a2, u8, 6) = (s8) (arg0->timer * 8);
        return;
    }
    FreeProp((s32) arg0);
}

void ShotTrailPropInit(Prop *arg0) {
    void *temp_a1;

    temp_a1 = arg0->model;
    AF(temp_a1, s16, 0x1E) = 0;
    AF(temp_a1, s16, 0x18) = 0;
    AF(temp_a1, s16, 0x1A) = 0;
    AF(temp_a1, s16, 0x1C) = 0;
    AF(temp_a1, s32, 4) = (s32) (AF(temp_a1, s32, 4) | 0x58000000);
    arg0->unk2C.w = 0x400;
    arg0->state = (u16) (arg0->state + 1);
}

void ShotTrailPropStep_1(Prop *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_v0_2;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = arg0->unk2C.w - 0x80;
    arg0->unk2C.w = temp_v0;
    if (temp_v0 <= 0) {
        FreeProp((s32) arg0);
        return;
    }
    temp_v0_2 = rsin(temp_v0, arg1, arg2, arg3);
    AF(temp_s0, s16, 0x1A) = temp_v0_2;
    AF(temp_s0, s16, 0x18) = temp_v0_2;
}

s32 func_sc03_107_8018134C(p, d, e)
    StageActor *p;
    s16 d;
    s16 e;
{
    UV4 a;
    UV4 b;
    UV4 *bp;
    s32 r;

    a.x = (u16)p->pos[0].h.i;
    a.y = (u16)p->pos[1].h.i;
    a.z = (u16)p->pos[2].h.i;
    b.x = a.x - ((rsin((u16)p->model->rot.vy & 0xFFF) * d) >> 12);
    b.y = a.y;
    bp = &b;
    b.z = a.z - ((rcos((u16)p->model->rot.vy & 0xFFF) * d) >> 12);
    r = TraceMap(1, &a, bp);
    if ((r & 0x8000) && e != 0) {
        a.x = b.x + ((rsin((u16)p->model->rot.vy & 0xFFF) * d) >> 12);
        a.y = b.y;
        a.z = b.z + ((rcos((u16)p->model->rot.vy & 0xFFF) * d) >> 12);
        r = TraceMap(1, bp, &a);
        p->pos[0].h.i = a.x;
        p->pos[1].h.i = a.y;
        p->pos[2].h.i = a.z;
        if (!((u16)p->unk84 & 2)) {
            p->unk84 |= 2;
        }
    } else {
        p->unk84 &= ~2;
    }
    return r;
}

void RoamObjKnockBack(StageActor *arg0) {
    s32 v;
    s32 pad[4];

    if (arg0->pos[1].h.i >= 0x10) {
        EndReaction(arg0);
        arg0->state = 2;
        arg0->timer = 1;
    }
    switch (arg0->reactMode) {
    case 0:
        v = MoveCollide(arg0);
        D_sc03_107_8019BBC8 = v;
        if (v & 0x6000) {
            if (v & 0x1000) {
                arg0->state = 2;
                arg0->react = 0;
                arg0->hitCode = 0;
                arg0->timer = 0x30;
                PlaySoundId(0x531, 0);
                SetVar16(0xA, arg0->workFE);
                return;
            }
            SpawnKind1C(arg0, 1);
            PlaySoundId(0x754, 0);
            arg0->reactMode = 1;
            arg0->vel[1].w = -0xD0000;
            arg0->timer = 0;
            arg0->vel[0].w = arg0->vel[0].w >> 2;
            arg0->vel[2].w = arg0->vel[2].w >> 2;
        }
        if (++arg0->timer >= 0x78) {
            EndReaction(arg0);
            arg0->state = 2;
            arg0->timer = 1;
        }
        break;
    case 1:
        D_sc03_107_8019BBCC = arg0->vel[1].w;
        v = MoveCollide(arg0);
        D_sc03_107_8019BBC8 = v;
        if (v & 0x6000) {
            if (v & 0x1000) {
                arg0->state = 2;
                arg0->react = 0;
                arg0->hitCode = 0;
                arg0->timer = 0x30;
                PlaySoundId(0x531, 0);
                SetVar16(0xA, arg0->workFE);
                return;
            }
            PlaySoundId(0x754, 0);
            SpawnKind1C(arg0, 1);
            v = -D_sc03_107_8019BBCC;
            arg0->reactMode = 2;
            arg0->timer = 0;
            arg0->vel[1].w = v;
        }
        if (++arg0->timer >= 0x28) {
            EndReaction(arg0);
            arg0->state = 2;
            arg0->timer = 1;
        }
        break;
    case 2:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        v = MoveCollide(arg0);
        D_sc03_107_8019BBC8 = v;
        if (v & 0x6000) {
            arg0->vel[1].w = 0;
            if (v & 0x1000) {
                arg0->state = 2;
                arg0->react = 0;
                arg0->hitCode = 0;
                arg0->timer = 0x30;
                PlaySoundId(0x531, 0);
                SetVar16(0xA, arg0->workFE);
                return;
            }
            if (!((u16)arg0->unk84 & 1)) {
                arg0->unk84 |= 1;
                PlaySoundId(0x754, 0);
            }
            if ((arg0->timer & 3) == 3) {
                SpawnKind1C(arg0, 1);
            }
            if (++arg0->timer >= 0x11) {
                EndReaction(arg0);
                SnapToGround(arg0);
                arg0->state = 1;
                arg0->unk84 &= 0xFFFE;
            }
        }
        break;
    }
    func_sc03_107_8018134C(arg0, -0x28, 1);
    if (--arg0->work108 == 0) {
        SetVar16(0xA, arg0->workFE);
    }
}

void RoamObjInit(StageActor *o) {
    u8 *w = &D_800AF630;
    s32 v;
    u16 t;

    if (SetupActor(o, &D_sc03_107_80198B70) != 0) {
        if ((u32)GetProgress() >= 0x1D7) {
            FreeActor(o);
            return;
        }
        v = GetVar16(10);
        if (!(v & 0x100)) {
            if ((s16)v != D_800B9A08) {
                FreeActor(o);
                return;
            }
        }
        if (AF(w, s16, 0xA3D8) == 0x1052) {
            SetProgress(0x1D6);
        }
        t = AF(w, u16, 0xA3D8);
        o->workFE = t;
        SetVar16(10, (s16)t);
        o->reactive = 1;
        o->reactMask = -0x489;
        o->params = &D_sc03_107_80198BB8;
        o->react = 0;
        o->reactOpts = 1;
        StopWithGravity(o);
        SpawnShadow(o);
        SnapToGround(o);
        AF(o, s16, 2) = 1;
        AF(o, s16, 0xAE) = -1;
        o->targetClass = 8;
        D_sc03_107_80198BB0 = (u16)o->pos[0].h.i;
        D_sc03_107_80198BB2 = AF(o, u16, 0xA);
        D_sc03_107_80198BB4 = AF(o, u16, 0xE);
        if (AF(w, s16, 0xA3D8) == 0x1052) {
            RoamObjPlaceAtGoal(o);
        }
    }
}

void RoamObjMain(StageActor *arg0) {
    ModelObj *t;

    if (arg0->unkFC != 0) {
        t = arg0->model;
        arg0->unkFC--;
        t->unk04 ^= 0x80000000;
    }
    if ((s16)D_80126B62 < arg0->pos[1].h.i - 0x30) {
        arg0->hitData = 0x20000000 | ((s32)&D_sc03_107_80198B60 | 0x40000000);
    } else {
        arg0->hitData = 0x20000000 | ((s32)&D_sc03_107_80198B50 | 0x40000000);
    }
    ((void (*)(u8 *))D_sc03_107_80198BF8[arg0->state])(arg0);
}

void RoamObjPlaceAtGoal(StageActor *arg0) {
    arg0->state = 3;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_sc03_107_80198C08);
    arg0->def->unkC = 0x7FFF;
}

void RoamObjNearKind17E(StageActor *o) {
    u8 *p;
    s32 d;

    p = (u8 *)FindActorByKind(0x17E);
    switch (o->stateCount) {
    case 0:
        break;
    case 1:
        if (p != 0 && PosDist(p + 4, (u8 *)o + 4) >= 0x60) {
            AngleToVec2(&d, HeadingTo((u8 *)o + 4, p + 4), 0x60);
            o->pos[0].h.i = AF(p, u16, 6) + d;
            o->pos[2].h.i = AF(p, u16, 0xE) + (d >> 16);
        }
        break;
    case 2:
        FreeActor(o);
        break;
    }
}

void KnockableNpcRefill(StageActor *arg0) {
    arg0->hitState = 0x8E10;
    if (arg0->hp < 0x320) {
        arg0->hp = 0x384;
    }
}

void KnockableNpcKnockBack(StageActor *arg0) {
    arg0->react = 4;
    arg0->reactMode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    SetLocalVelocity((s32) arg0, (s32) &D_sc03_107_80198BA4);
    arg0->timer = 0;
    arg0->work108 = 0x28;
    func_sc03_107_8018134C((s32) arg0, -0x28, 1);
}

void KnockableNpcSaveSpot(StageActor *arg0) {
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    arg0->unkFC = 0;
    SetVar16(0xA, (s32) (s16) ((u16)arg0->workFE | 0x100));
    D_sc03_107_80198BB0 = (u16)arg0->pos[0].h.i;
    D_sc03_107_80198BB2 = AF(arg0, u16, 0xA);
    D_sc03_107_80198BB4 = AF(arg0, u16, 0xE);
}

void RoamObjGrabbedStart(StageActor *arg0) {
    SetReactionStep(arg0, 3);
}

void RoamObjIdle(void) {
}

void RoamObjStep_2(StageActor *arg0) {
    s32 temp_v1_2;
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx - 0x30);
    temp_v1_2 = arg0->timer - 1;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 2);
    arg0->timer = temp_v1_2;
    if (temp_v1_2 == 0) {
        arg0->model->rot.vx = 0U;
        AF(arg0, s16, 2) = 1;
        AF(arg0, s32, 0x1C) = 2;
        AF(arg0, s16, 0xFC) = 0x3C;
        AF(arg0, u16, 6) = (u16) D_sc03_107_80198BB0;
        AF(arg0, u16, 0xA) = (u16) D_sc03_107_80198BB2;
        arg0->pos[2].h.i = (u16) D_sc03_107_80198BB4;
        SnapToGround((s32) arg0);
        arg0->hitState = 0x8E10;
        if (arg0->hp < 0x320) {
            arg0->hp = 0x384;
        }
    }
}

void BurnMain(StageActor *arg0) {
    D_sc03_107_80198FEC[arg0->state]();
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
    InitSpriteKind3(temp_v0, (s32) &D_sc03_107_80198FA0, 0x214, 0x168);
    temp_v0->unk04 = 0x50000000;
    temp_v0->unk27 = 0x24;
    StartSpriteAnim(temp_v0, (s32) ((u8 *)arg0 + 0xDC), (s32) &D_sc03_107_80198FAC);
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
