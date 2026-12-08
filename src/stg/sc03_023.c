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
extern void (*D_sc03_023_801828FC[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_023_80182904[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern u8 D_sc03_023_80182910;
extern void StartPlayerActionScript();
extern u8 D_sc03_023_8018291C;
extern u8 D_sc03_023_80182930;
extern void (*D_sc03_023_801829DC[])();
extern void (*D_sc03_023_801829E4[])();
extern u8 D_sc03_023_801829CC;
extern void RoomCameraUpdate();
extern void (*D_sc03_023_801829EC[])();
extern void (*D_sc03_023_80182A64[])();
extern void (*D_sc03_023_80182B04[])();
extern void (*D_sc03_023_80182C3C[])();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();


extern s32 GetVar();
extern void SetVar();
extern void UpdateClockTint();

extern void BumpSub2Copy();
extern void HasFreeItemSlot();
extern s32 RewardGiveItem4D();
extern void RoomCameraFollowFocus();

extern u8 D_sc03_023_80182AE8;
extern u8 D_sc03_023_80182AF4;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModelKind3();

extern s32 SignalActionScript();
extern void func_800D0F0C();
extern s32 func_800D0EC4();
extern void SetProgress();
extern void SetFlag();
extern s32 NextPlayerActionHandler();
extern void EndPlayerAction();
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
extern u8 D_sc03_023_8017F214;
extern u8 D_sc03_023_80182A08;
extern u8 D_sc03_023_80182A3C;
extern s32 SetupActor();
extern u8 D_sc03_023_80182AB8;
extern void SetLocalVelocityXZ();
extern s32 MoveCollide();
extern u8 D_sc03_023_801933C0;
extern s32 D_801270C8[];
extern u8 D_sc03_023_80193608;
extern s32 GetPlayerAction();
extern s32 DistSqToPlayer();
void PushRevealStartAction(void);
extern void FreeActor();



s32 ChasePushBlockEndPush(void);
extern s32 SpawnKind1C();

extern void TakeActionBranch1();
extern void TakeActionBranch2();


typedef struct { s16 x, y, z, pad; } SV4;

typedef struct { s32 x, y, z, pad; } V4;
extern void ViewToWorld();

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

typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef union { s32 w; XY s; } UXY;
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { s32 w[4]; } W16;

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

extern u8 D_sc03_023_80182BAC;
extern u8 D_sc03_023_80182BD4;
extern u8 D_sc03_023_80182BFC;
extern u8 D_sc03_023_80182C24;

extern void *g_PlayerModel;
extern u8 D_sc03_023_801932E8;
extern s32 SpawnActorArg();
extern void StopWithGravity();
extern s32 GetObjPadPressed();
extern s16 D_sc03_023_801829F4[];
extern s16 g_CameraFocus[];
extern s16 D_80126942;
extern s16 D_80126944;
extern s32 EaseAngle();
extern s32 EaseValue();
extern void LocalToWorld();
extern void RotMatrixZYX();

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef void (*VoidFn)();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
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
typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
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
extern void UpdateModelZYX();
extern void ShowDamage();

extern s32 TurnStepToPlayer();
extern u8 D_sc03_023_80193390;
extern u8 D_sc03_023_80182B10;
extern u8 D_sc03_023_80182A84;
extern void SpawnShadow();
extern s32 g_PlayerPosX;
extern s32 D_80126B64;

typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[0x95]; } B254;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern u16 g_WorkFrame;
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern SV8 D_sc03_023_80198C20;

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
    GetViewBoundsXZ(&D_sc03_023_80198C20, &r, AF(o, s32, 0x60));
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

void RoomEntryTask(SceneTask *arg0) {
    D_sc03_023_801828FC[arg0->unk15]();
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

void RoomExitTask(SceneTask *arg0) {
    D_sc03_023_80182904[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    StartRoomExitAction();
    arg0->unk28 = 0xA;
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
        func_800D0C48(1);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void MapChangeFadeStep(void) {
    func_800D1EBC();
}

void RoomBeforeLoad(void) {
    if (((u32) (GetVar(0xCC) & 0xFF) < 0xFU) && (GetVar(0xCC) & 0xFF)) {
        SetVar(0xCC, 1);
    }
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc03_023_80182910, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_023_8018291C, 0x01000000);
}

void ChasePushBlockStartPush(void) {
    StartPlayerActionScript((s32) &D_sc03_023_80182930, 0x01000000);
}

s32 ChasePushBlockEndPush(void) {
    return SignalActionScript();
}

void PushRevealItemActionMain(u8 *arg0) {
    D_sc03_023_801829DC[AF(arg0, u8, 0x216)]();
}

void PushRevealItemActionStep_0(s32 arg0, s32 arg1) {
    BumpSub2Copy(arg0, arg1);
    HasFreeItemSlot(arg0);
}

void HasFreeItemSlot(s32 arg0) {
    if (func_800D0EC4() != 0) {
        TakeActionBranch1(arg0);
        return;
    }
    TakeActionBranch2(arg0);
}

void PushRevealActionMain(u8 *arg0) {
    D_sc03_023_801829E4[AF(arg0, u8, 0x216)]();
}

void PushRevealActionStep_0(s32 arg0, s32 arg1) {
    BumpSub2Copy(arg0, arg1);
    RewardGiveItem4D(arg0);
}

s32 RewardGiveItem4D(s32 arg0) {
    func_800D0F0C(func_800D0EC4(), 0x4D);
    SetVar(0xCC, 0xF);
    SetProgress(0x3C);
    SetFlag(0xE6, 1);
    return NextPlayerActionHandler(arg0);
}

void PushRevealStartAction(void) {
    StartPlayerActionScript((s32) &D_sc03_023_801829CC, 0x01000000);
}

void RewardEnd(void) {
    EndPlayerAction();
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x5DC;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraPreset_1(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
}

void RoomCameraPreset_2(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x5DC;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
}

void RoomCameraPreset_3(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0x40;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
}

void RoomCameraPreset_4(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x5DC;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_023_801829EC[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    RoomCameraFollowFocus(arg0, 0);
}

void RoomCameraMode_1(Camera *arg0) {
    RoomCameraFollowFocus(arg0, 1);
}

void RoomCameraFollowFocus(Camera *o, s32 a1) {
    WMtx m;
    SV8 v;
    SV8 r;
    u8 x;
    if (a1 == 0 && (GetObjPadPressed(&g_Player) & 3)) {
        x = (o->pad05[0] + 1) & 1;
        o->pad05[0] = x;
        o->distTo = D_sc03_023_801829F4[x];
    }
    o->proj = (s16)EaseValue((s16)o->proj, (s16)o->projTo, 4);
    o->dist = (s16)EaseValue((s16)o->dist, (s16)o->distTo, 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    AF(o, s32, 0x48) = o->ofs.x + g_CameraFocus[0];
    AF(o, s32, 0x4C) = o->ofs.y + D_80126942;
    o->base.vrz = o->ofs.z + D_80126944;
    RotMatrixZYX((u8 *)o + 0x18, &m);
    m.t[0] = o->ofs.x + g_CameraFocus[0];
    m.t[1] = o->ofs.y + D_80126942;
    m.t[2] = o->ofs.z + D_80126944;
    v.x = 0;
    v.y = 0;
    v.z = o->dist;
    LocalToWorld(&m, &v, &r);
    o->base.vpx = r.x;
    o->base.vpy = r.y;
    o->base.vpz = r.z;
}

void ChasePushBlockHandler(StageActor *arg0) {
    D_sc03_023_80182A64[arg0->state]();
}

void FollowLenoHit(FollowLenoA552Actor *o) {
    s16 t;
    ModelObj *p;

    o->reactMask |= 1;
    o->reactOpts &= ~2;
    if (o->hitDamage != 0) {
        o->hitPos[0] = o->pos[0].h.i;
        o->hitPos[1] = o->pos[1].h.i;
        o->hitPos[2] = o->pos[2].h.i;
        ShowDamage(o, o->hitDamage);
    }
    t = o->hitDamage;
    o->hitState = 0;
    o->hitDamage = 0;
    o->hp -= t;
    o->model->rot.vy = (o->hitAngle + 0x800) & 0xFFF;
    p = o->model;
    p->rot.vz = 0;
    p->rot.vx = 0;
    UpdateModelZYX(o);
    StopWithGravity(o);
    o->reactMode = 1;
    o->animTimer = 0;
    o->timer = 0x3C;
    PlaySoundId(0x526, 0);
}

void FollowLenoRecover(FollowLenoA552Actor *arg0) {
    arg0->animTimer = 1;
    arg0->timer = 1;
    arg0->hitState = 0x8810;
    arg0->reactMask = (s32) ((s32)arg0->reactMask & ~1);
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
    if (arg0->hp < 0x370) {
        arg0->hp = 0x2BC;
    }
}

extern void (*D_sc03_023_80182ADC[])();
extern void (*D_sc03_023_80182AC4[])();
void FollowLenoHandler(FollowLenoA552Actor *o) {
    if (o->state != 0) {
        if (o->hp < 0x3D4) {
            D_sc03_023_80182ADC[o->work102]();
        } else {
            D_sc03_023_80182AC4[o->state]();
        }
    } else {
        D_sc03_023_80182AC4[0]();
    }
}

void FollowLenoSquash(FollowLenoA552Actor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v1;

    arg0->shrinkTimer = 0;
    arg0->hitState = 0;
    arg0->model->scale.vx = 0x1800;
    arg0->model->scale.vz = 0x1800;
    arg0->model->scale.vy = 0x100;
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->stateCount = 0;
    arg0->timer = 0x1E;
    arg0->animTimer = 0;
    PlaySoundId(0x526, 0, arg2);
}

void FollowLenoSquashStep(FollowLenoA552Actor *o) {
    s32 t;
    switch (o->stateCount) {
    case 0:
        if (--o->timer == 0) {
            o->timer = 30;
            o->stateCount++;
        }
        break;
    case 1:
        t = --o->timer;
        if (t & 2) {
            o->model->scale.vx = 0x1600;
            o->model->scale.vz = 0x1600;
            o->model->scale.vy = 0x400;
        } else {
            o->model->scale.vx = 0x1800;
            o->model->scale.vz = 0x1800;
            o->model->scale.vy = 0x100;
        }
        if (o->timer == 0) {
            o->model->flags &= 0xFFEF;
            o->model->scale.vx = 0x1000;
            o->model->scale.vz = 0x1000;
            o->model->scale.vy = 0x1000;
            o->stateCount++;
            o->pos[1].h.i -= 0x40;
            StopWithGravity(o);
        }
        break;
    case 2:
        if (MoveCollide(o) != 0) {
            o->react = 0;
            o->hp -= 10;
            o->model->flags &= 0xFFEF;
            o->animTimer = 1;
            o->hitState = 0x8810;
            o->timer = 1;
            o->reactMask &= ~1;
            o->reactOpts |= 2;
            if (o->hp < 0x370) {
                o->hp = 700;
            }
        }
        break;
    }
}

void PushRevealHandler(StageActor *arg0) {
    D_sc03_023_80182B04[arg0->state]();
}

void PerchFlyerWait(StageActor *arg0) {
    u16 t;

    t = (u16)arg0->param - 1;
    arg0->param = t;
    if ((t << 0x10) == 0) {
        arg0->vel[0].h.i = (rand() & 0xF) - 7;
        arg0->vel[1].h.i = (u16)arg0->vel[1].h.i - (rand() & 0xF) - 8;
        arg0->vel[2].h.i = (u16)arg0->vel[2].h.i - (rand() & 0xF);
        if (rand() & 1) {
            SetScript((s32) arg0, (s32) &D_sc03_023_80182BAC);
        } else {
            SetScript((s32) arg0, (s32) &D_sc03_023_80182BD4);
        }
        arg0->state = 2;
        if (rand() % 3 == 0) {
            PlaySoundId(0x532, 0);
        }
    } else if (arg0->animFlags & 0x4000) {
        if (rand() & 1) {
            SetScript((s32) arg0, (s32) &D_sc03_023_80182BFC);
        } else {
            SetScript((s32) arg0, (s32) &D_sc03_023_80182C24);
        }
    }
}

void PerchFlyerHandler(StageActor *arg0) {
    D_sc03_023_80182C3C[arg0->state]();
}

void ChasePushBlockInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_023_80182A08) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = 1;
        SetScript(arg0, (s32) &D_sc03_023_8017F214);
        arg0->state = 1;
        arg0->params = &D_sc03_023_80182A3C;
        arg0->targetClass = 0;
    }
}

void ChasePushBlockWait(StageActor *arg0) {
    Player *g = &g_Player;

    if (D_801270C8[0] == 0) {
        arg0->hitState &= 0xEFFF;
        return;
    }
    if (AF(g_PlayerModel, s16, 0x12) == 0x800) {
        arg0->hitState |= 0x1000;
    } else {
        arg0->hitState &= 0xEFFF;
    }
    if (arg0 == AF(g, u8 *, 0x170)) {
        arg0->hitState &= 0xEFFF;
        ChasePushBlockStartPush();
        arg0->state = 2;
        arg0->timer = 0x28;
        AF(D_801270C8[0], s16, 2) = 4;
        AF(D_801270C8[0], s32, 0x1C) = 0x14;
        SetScript(D_801270C8[0], (s32) &D_sc03_023_801932E8);
        SpawnActorArg(0x88, 0, arg0);
        PlaySoundId(0x529, 0);
        arg0->unk84 = 0;
    }
}

void ChasePushBlockSlide(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0_2;
    SpriteFxActor *temp_v0_3;
    u16 temp_v0;

    temp_v0 = (u16)arg0->unk84 + 1;
    arg0->unk84 = temp_v0;
    if ((s16) temp_v0 >= 0x10) {
        PlaySoundId(0x529, 0, arg2);
        arg0->unk84 = 0U;
    }
    if ((arg0->timer = temp_v0_2 = arg0->timer - 1) == 0) {
        arg0->state = 3;
        ChasePushBlockEndPush();
        SetFlag(0x8F, 1);
    }
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + 2);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i ^ 2);
    temp_v0_3 = SpawnKind1C((s32) arg0, 1);
    if (temp_v0_3 != 0) {
        temp_v0_3->pos[0].h.i = (u16) ((u16)temp_v0_3->pos[0].h.i - 0x20);
        temp_v0_3->pos[0].h.i = (u16) ((u16)temp_v0_3->pos[0].h.i + (rand() & 0x3F));
        temp_v0_3->pos[2].h.i = (u16) ((u16)temp_v0_3->pos[2].h.i - (rand() & 0x1F));
    }
}

void ChasePushBlockDone(void) {
}

static inline u8 flag_cc_is_0e(void) {
    if ((GetVar(0xCC) & 0xFF) == 0xE) {
        return 1;
    }
    return 0;
}

void FollowLenoInit(FollowLenoA552Actor *o) {
    if (SetupActor((s32) o, (s32) &D_sc03_023_80182A84) != 0) {
        o->reactive = 1;
        o->reactMask = 0x4000;
        o->reactOpts = 3;
        o->react = 0;
        o->params = (s32) &D_sc03_023_80182A3C;
        if (flag_cc_is_0e() == 0) {
            FreeActor(o);
            return;
        }
        o->work102 = 0;
        SpawnShadow(o);
        o->state = 1;
        StopWithGravity(o);
        SetScript((s32) o, (s32) &D_sc03_023_80193608);
        o->pos[0].w = g_PlayerPosX;
        AF(o, u16, 6) -= 0x40;
        o->pos[2].w = D_80126B64;
        o->unkDC = -0x40;
        D_801270C8[0] = (s32) o;
    }
}

void FollowLenoRunPath(Mover *arg0) {
    s32 temp_v0;

    if (arg0->pos[2].h.i >= 0x2FC) {
        arg0->state = 2;
        arg0->model->rot.vy = 0x400;
    }
    arg0->model->rot.vy = 0x800;
    SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_023_80182AB8);
    temp_v0 = MoveCollide((s32) arg0);
    if (temp_v0 & 0x6000) {
        arg0->vel[1].h.i = -4;
    }
    if (temp_v0 & 0x8000) {
        arg0->vel[1].h.i = -0xA;
    }
}

void FollowLenoRunToSpot(FollowLenoA552Actor *arg0) {
    s32 temp_v0;

    if (arg0->pos[0].h.i < -0xA9) {
        arg0->state = 3;
        SetScript((s32) arg0, (s32) &D_sc03_023_801933C0);
        arg0->timer = 0xF;
    }
    arg0->model->rot.vy = 0x400;
    SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_023_80182AB8);
    temp_v0 = MoveCollide((s32) arg0);
    if (temp_v0 & 0x6000) {
        arg0->vel[1].h.i = -4;
    }
    if (temp_v0 & 0x8000) {
        arg0->vel[1].h.i = -0xA;
    }
}

void FollowLenoFace(FollowLenoA552Actor *o) {
    o->model->rot.vy += TurnStepToPlayer(o, 4);
    if (--o->timer == 0) {
        if ((o->unkFF ^= 1) != 0) {
            o->timer = 5;
            SetScript((s32) o, (s32) &D_sc03_023_80193390);
            PlaySoundId(0x525, 0);
        } else {
            o->timer = 0xF;
            SetScript((s32) o, (s32) &D_sc03_023_801933C0);
        }
    }
}

void FollowLenoSidestep(FollowLenoA552Actor *arg0) {
    s32 temp_v1;

    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - 3);
    temp_v1 = arg0->timer - 1;
    arg0->timer = temp_v1;
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + 1);
    if (temp_v1 == 0) {
        SetScript((s32) arg0, (s32) &D_sc03_023_801933C0);
        arg0->state = 5;
    }
}

void FollowLenoWaitVarF(FollowLenoA552Actor *arg0) {
    if ((GetVar(0xCC) & 0xFF) == 0xF) {
        arg0->hp = 0x1F4;
    }
}

void FollowLenoCaught(FollowLenoA552Actor *arg0) {
    s32 temp_v1;

    SetScript(arg0, (s32) &D_sc03_023_80193608);
    temp_v1 = arg0->pos[0].h.i - arg0->unkDC;
    if (temp_v1 < -0x60) {
        arg0->model->rot.vy = 0xC00;
    } else if (temp_v1 >= 0x61) {
        arg0->model->rot.vy = 0x400;
    } else {
        arg0->model->rot.vy = 0;
    }
    arg0->unk84 = 0xA;
    arg0->work102 = 1;
    arg0->hitState = 0;
    if ((GetVar(0xCC) & 0xFF) != 0xF) {
        SetVar(0xCC, 1);
    }
    D_801270C8[0] = 0;
}

void FollowLenoCaughtStep(u8 *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    u16 temp_v0_2;

    temp_v1 = AF(arg0, s16, 6) - AF(arg0, s16, 0xDC);
    if (temp_v1 < -0x60) {
        AF(AF(arg0, void *, 0x20), s16, 0x12) = 0xC00;
    } else if (temp_v1 >= 0x61) {
        AF(AF(arg0, void *, 0x20), s16, 0x12) = 0x400;
    } else {
        AF(arg0, s16, 0x102) = 2;
    }
    SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_023_80182AB8);
    temp_v0 = MoveCollide((s32) arg0);
    if (temp_v0 & 0x6000) {
        AF(arg0, s16, 0x16) = -4;
        AF(arg0, u16, 0xA) = (u16) (AF(arg0, u16, 0xA) - 4);
    }
    if (temp_v0 & 0x8000) {
        AF(arg0, s16, 0x16) = -8;
        AF(arg0, u16, 0xA) = (u16) (AF(arg0, u16, 0xA) - 8);
    }
    temp_v0_2 = AF(arg0, u16, 0x84) - 1;
    AF(arg0, u16, 0x84) = temp_v0_2;
    if ((temp_v0_2 << 0x10) == 0) {
        PlaySoundId(0x526, 0);
        AF(arg0, u16, 0x84) = 0xAU;
    }
}

void FollowLenoCaughtLeave(FollowLenoA552Actor *arg0) {
    s32 temp_v0;
    ModelObj *p;
    u16 t;

    p = arg0->model;
    if ((u16)p->rot.vy & 0x800) {
        p->rot.vy = (u16)p->rot.vy + 0x80;
    } else {
        p->rot.vy = (u16)p->rot.vy - 0x80;
    }
    SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_023_80182AB8);
    temp_v0 = MoveCollide((s32) arg0);
    if (temp_v0 & 0x6000) {
        arg0->vel[1].h.i = -4;
        arg0->pos[1].h.i = (u16)arg0->pos[1].h.i - 4;
    }
    if (temp_v0 & 0x8000) {
        arg0->pos[0].w += arg0->vel[0].w;
        arg0->pos[2].w += arg0->vel[2].w;
    }
    if (arg0->pos[2].h.i - arg0->unkDE < -0x320) {
        FreeActor(arg0);
    } else {
        t = (u16)arg0->unk84 - 1;
        arg0->unk84 = t;
        if ((t << 0x10) == 0) {
            PlaySoundId(0x526, 0);
            arg0->unk84 = 0xA;
        }
    }
}

void PushRevealTouch(StageActor *arg0) {
    if ((GetPlayerAction() == 0) && (DistSqToPlayer(arg0) < 0x401)) {
        PushRevealStartAction();
        arg0->state = 2;
    }
}

void PushRevealWait(StageActor *arg0) {
    if ((u32) (GetVar(0xCC) & 0xFF) >= 0xFU) {
        FreeActor(arg0);
    }
}

void PushRevealInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModelKind3(temp_v0, (s32) &D_sc03_023_80182AE8);
    SetScript((s32) arg0, (s32) &D_sc03_023_80182AF4);
    arg0->state = 1;
}

void PerchFlyerFly(StageActor *arg0) {
    MoveCollide(arg0);
    if (((u32) (((u16)arg0->pos[0].h.i + 0x300) & 0xFFFF) >= 0x601U) || (arg0->pos[1].h.i < -0x400) || ((u32) (((u16)arg0->pos[2].h.i + 0x100) & 0xFFFF) >= 0x701U)) {
        FreeActor(arg0);
    }
}

void PerchFlyerInit(StageActor *o) {
    ModelObj *p;

    p = AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModelKind3(p, &D_sc03_023_80182B10);
    if (rand() & 1) {
        SetScript((s32) o, (s32) &D_sc03_023_80182BFC);
    } else {
        SetScript((s32) o, (s32) &D_sc03_023_80182C24);
    }
    o->state = 1;
    o->model->scale.vx = 0x2000;
    o->model->scale.vy = 0x2000;
    o->model->scale.vz = 0x2000;
    o->model->flags |= 0x10;
}

s32 PickMusicPack_C(void) {
    return 0xC;
}

void RoomFrameClockTint(void) {
    UpdateClockTint();
}
