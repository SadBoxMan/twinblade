#include "common.h"
#include "gte.h"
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
extern void (*D_sc02_004_80181718[])();
extern void StartPlayerAction();
void RoomEntryActionMain(Player *arg0);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc02_004_80181720[])();
extern void func_800D1EBC();
extern void (*D_sc02_004_8018172C[])();
extern void (*D_sc02_004_8018173C[])();
void RoomExitActionMain(Player *arg0);
extern void EndPlayerActionOf();
extern void (*D_sc02_004_801817F8[])();
extern void (*D_sc02_004_80181804[])();

typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;

extern s32 PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();


extern s32 g_CameraProj;
extern u8 D_sc02_004_801919B0;
extern void StartCameraPan();
extern u8 D_sc02_004_801816EC;
extern void func_800D1724();
extern s16 D_80126B66;

extern s32 SpawnProp();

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

extern s32 StepSpriteAnim();
extern void FreeProp();
extern void MoveProp();
extern s32 LineHitsMapStart();

extern u8 D_sc02_004_801817E0;
extern void StartCameraShake();

void SpawnDust(StageActor *arg0);
extern u8 D_sc02_004_80194F04;
extern u8 D_sc02_004_80194F0C;
extern s32 IsNearPoint();
extern s32 PlayerEvent02();
extern s32 WalkToPoint();
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern u8 D_800D387C;
extern u8 D_800D3888;
extern u8 D_sc02_004_801817A4;
extern u8 D_sc02_004_801817B0;

typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[0x95]; } B254;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern u16 g_WorkFrame;
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern SV8 D_sc02_004_80196260;

void DrawRoomMeshB(RoomMesh *o) {
    SV8 r;
    ScreenXY tmp[4];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    GteC77 g;
    s32 x0, x1, y0, y1;
    s32 xi, yi;
    CellC77 **row;
    CellC77 **cp;
    CellC77 *c;
    PrimPtr pk;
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
    GsGetLs(&o->coord, &ls);
    GsSetLsMatrix(&ls);
    GetViewBoundsXZ(&D_sc02_004_80196260, &r, o->unk60);
    pk.b = g_PrimNext;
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
                    gte_stsxy3_f3(pk.b);
                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                    p0 = AF(pk.b, s16, 8); p1 = AF(pk.b, s16, 0x10);
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = AF(pk.b, s16, 0x18);
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    if (xh < -160 || xl > 160) continue;
                    q0 = AF(pk.b, s16, 0xA); q1 = AF(pk.b, s16, 0x12);
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = AF(pk.b, s16, 0x1A);
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    if (yh < -120 || yl > 120) continue;
                    if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                    g.z = m;
                    if (type != 4) g.z = m + 0x200;
                    pk.f3w->rgbc = poly[0];
                    otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                    pk.f3w->tag = (*otp & 0xFFFFFF) | 0x4000000;
                    *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                    pk.b += 0x14;
                    break;
                }
                case 6:
                case 7:
                { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m;
                    gte_stsxy3c(tmp);
                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                    p0 = tmp[0].s.x; p1 = tmp[1].s.x;
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = tmp[2].s.x;
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    if (xh < -160 || xl > 160) continue;
                    q0 = tmp[0].s.y; q1 = tmp[1].s.y;
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = tmp[2].s.y;
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    if (yh < -120 || yl > 120) continue;
                    gte_avsz3();
                    if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                    g.z = m;
                    if (type != 6) g.z = m + 0x200;
                    pk.ft3w->xy0 = tmp[0].w;
                    pk.ft3w->xy1 = tmp[1].w;
                    pk.ft3w->xy2 = tmp[2].w;
                    t = (u32 *)poly[0];
                    pk.ft3w->rgbc = t[0];
                    pk.ft3w->uv0clut = t[1];
                    pk.ft3w->uv1tpage = t[2];
                    pk.ft3w->uv2 = t[3];
                    otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                    pk.ft3->tag = (*otp & 0xFFFFFF) | 0x7000000;
                    *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                    pk.ft3++;
                    break;
                }
                case 0:
                case 1:
                { u32 *otp; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                    gte_stsxy3_f4(pk.b);
                    gte_ldv0(d);
                    gte_rtps();
                    p0 = pk.f4->x0; p1 = pk.f4->x1;
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = pk.f4->x2;
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    q0 = pk.f4->y0; q1 = pk.f4->y1;
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = pk.f4->y2;
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    gte_stflg(&g.flag);
                    if (g.flag & 0x7F85E000) continue;
                    gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                    gte_stsxy(&pk.f4->x3);
                    p3 = pk.f4->x3;
                    if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                    if (xh < -160 || xl > 160) continue;
                    q3 = pk.f4->y3;
                    if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                    if (yh < -120 || yl > 120) continue;
                    za = g.sz2; if (za < g.sz3) za = g.sz3;
                    zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                    if (zb < za) zb = za;
                    g.z = zb;
                    if (type != 0) g.z = zb + 0x200;
                    pk.f4w->rgbc = poly[0];
                    otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                    pk.f4->tag = (*otp & 0xFFFFFF) | 0x5000000;
                    *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                    pk.f4++;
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
                    p0 = tmp[0].s.x; p1 = tmp[1].s.x;
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = tmp[2].s.x;
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    p3 = tmp[3].s.x;
                    if (p3 > xh) xh = p3; else if (p3 < xl) xl = p3;
                    if (xh < -160 || xl > 160) continue;
                    q0 = tmp[0].s.y; q1 = tmp[1].s.y;
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = tmp[2].s.y;
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    q3 = tmp[3].s.x;
                    if (q3 > yh) yh = q3; else if (q3 < yl) yl = q3;
                    if (yh < -120 || yl > 120) continue;
                    gte_avsz4();
                    za = g.sz2; if (za < g.sz3) za = g.sz3;
                    zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                    if (zb < za) zb = za;
                    g.z = zb;
                    if (type != 2) g.z = zb + 0x200;
                    pk.ft4w->xy0 = tmp[0].w;
                    pk.ft4w->xy1 = tmp[1].w;
                    pk.ft4w->xy2 = tmp[2].w;
                    pk.ft4w->xy3 = tmp[3].w;
                    t = (u32 *)poly[0];
                    pk.ft4w->rgbc = t[0];
                    pk.ft4w->uv0clut = t[1];
                    pk.ft4w->uv1tpage = t[2];
                    tw = t[3];
                    pk.ft4w->uv2 = tw;
                    tw >>= 16;
                    pk.ft4w->uv3 = tw;
                    otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                    pk.ft4->tag = (*otp & 0xFFFFFF) | 0x9000000;
                    *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                    pk.ft4++;
                    break;
                }
                }
            }
        }
    }
    g_PrimNext = pk.b;
}

void RoomCameraInit(void) {
    StartCameraPan((s32) &D_sc02_004_801919B0);
    g_CameraProj = 0x1F4;
}

void RoomEntryTask(RoomTask *arg0) {
    D_sc02_004_80181718[arg0->subStep]();
}

s32 RoomEntryStep(RoomTask *arg0) {
    StartPlayerAction((s32) RoomEntryActionMain, 0x01000000);
    StartFade(0);
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask(RoomTask *arg0) {
    D_sc02_004_80181720[arg0->subStep]();
}

s32 RoomExitStep_0(RoomTask *arg0) {
    StartPlayerAction((s32) RoomExitActionMain, 0x01000000);
    arg0->timer = 0xA;
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomExitStepCmd2(RoomTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(2);
        func_800D1E28();
        arg0->subStep = (u8) (arg0->subStep + 1);
    }
    return 0;
}

void RoomExitStep_2(void) {
    func_800D1EBC();
}

void RoomEntryActionMain(Player *arg0) {
    D_sc02_004_8018172C[arg0->phase]();
}

void RoomEntryActionStep_0(Player *arg0) {
    arg0->action204 = 0x20;
    arg0->phase = (u8) (arg0->phase + 1);
}

void RoomEntryActionWait(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RoomEntryActionStep_2(Player *o) {
    B8 a;
    B8 b;

    a = *(B8 *)&D_sc02_004_80194F04;
    b = *(B8 *)&D_sc02_004_80194F0C;
    if (IsNearPoint(o, &b) != 0 && PlayerEvent02(o) == 0) {
        o->padHeld = o->padPressed = 0x40;
    }
    if (WalkToPoint(o, &a) != 0) {
        o->action204 = 0x20;
        o->phase++;
    }
}

void EventChangeMap(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        func_800D1724((s32) &D_sc02_004_801816EC);
        EndPlayerActionOf((s32) arg0);
    }
}

void RoomExitActionMain(Player *arg0) {
    D_sc02_004_8018173C[arg0->phase]();
}

void RoomExitActionStep_0(Player *arg0) {
    arg0->phase = (u8) (arg0->phase + 1);
}

void RoomExitActionEnd(Player *arg0) {
    EndPlayerActionOf(arg0);
}

void RumbleTripMain(StageActor *arg0) {
    D_sc02_004_801817F8[arg0->state]();
}

void RumbleWaitPlayer(StageActor *o) {
    if (o->pos[2].h.i > D_80126B66) {
        o->timer = 0x10;
        o->state++;
        StartCameraShake(&D_sc02_004_801817E0);
        PlaySoundId(0x4E8, 0);
    }
}

void RumbleBurstDust(StageActor *o) {
    s32 i;

    for (i = 0; i < o->timer; i++) {
        SpawnDust((s32)o);
    }
    SpawnDust((s32)o);
    SpawnDust((s32)o);
    o->timer >>= 1;
    if (o->timer == 0) {
        o->state++;
    }
}

void RumbleRearm(StageActor *arg0) {
    if (arg0->pos[2].h.i < D_80126B66) {
        arg0->state = 0;
    }
}

void SpawnDust(StageActor *arg0) {
    Prop *temp_v0;

    temp_v0 = SpawnProp(5);
    if (temp_v0 != 0) {
        temp_v0->pos[0].h.i = (u16) (u16)arg0->pos[0].h.i;
        temp_v0->pos[1].h.i = (u16) (u16)arg0->pos[1].h.i;
        temp_v0->pos[2].h.i = (u16) (u16)arg0->pos[2].h.i;
        temp_v0->work2C.h.i = (s16) (rand() & 3);
    }
}

void DustInit(Prop *o) {
    Sprite *m;
    u32 r;

    m = o->model;
    if (o->work2C.h.i != 0) {
        InitSpriteKind3(m, &D_800D387C, 0, 0);
        m->clutRow = 0x9C;
        m->scale[0] = m->scale[1] = 0x4000;
        m->attr |= 0x50000040;
        StartSpriteAnim(m, (u8 *)o + 0x24, &D_800D3888);
        o->vel[2].h.i = 0x2C;
    } else {
        InitSpriteKind3(m, &D_sc02_004_801817A4, 0, 0);
        m->clutRow = 0x33;
        StartSpriteAnim(m, (u8 *)o + 0x24, &D_sc02_004_801817B0);
        o->vel[2].h.i = 0x1C;
    }
    r = rand();
    o->vel[0].h.i = (r & 0x3F) - 0x20;
    o->vel[1].h.i = 0x20 - ((r >> 4) & 0x3F);
    o->state++;
}

void DustMove(Prop *arg0) {
    SV8 a;
    SV8 b;

    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
        return;
    }
    if (arg0->work2C.h.i != 0) {
        MoveProp((s32) arg0);
        arg0->vel[0].w -= arg0->vel[0].w >> 3;
        arg0->vel[1].w -= 0x4000;
        arg0->vel[2].w -= arg0->vel[2].w >> 3;
        return;
    }
    a.x = arg0->pos[0].h.i;
    a.y = arg0->pos[1].h.i;
    a.z = arg0->pos[2].h.i;
    MoveProp((s32) arg0);
    b.x = arg0->pos[0].h.i;
    b.y = arg0->pos[1].h.i;
    b.z = arg0->pos[2].h.i;
    if (LineHitsMapStart(0, (s32) &a, (s32) &b) != 0) {
        arg0->pos[0].h.i = b.x;
        arg0->pos[1].h.i = b.y;
        arg0->pos[2].h.i = b.z;
        arg0->vel[1].w = -(arg0->vel[1].w >> 1);
    }
    arg0->vel[1].w += 0x1C000;
}

void DustMain(Prop *arg0) {
    D_sc02_004_80181804[arg0->state]();
}
