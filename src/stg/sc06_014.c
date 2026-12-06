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
extern void (*D_sc06_014_80183934[])();
extern s32 func_800D222C();
extern void func_8001CF30();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc06_014_8018391C;
extern void (*D_sc06_014_8018393C[])();
extern u8 D_sc06_014_80183928;
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEndAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc06_014_80183A8C[])();
void StartRoomEntryAction(void);
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc06_014_80183AA0[])();
extern u8 D_sc06_014_80183AAC;
extern void StartPlayerActionScript();
extern u8 D_sc06_014_80183AB0;
extern void RoomCameraUpdate();
extern void (*D_sc06_014_80183AB8[])();
extern void CycleClutColors();
extern void (*D_sc06_014_80183BAC[])();
extern void (*D_sc06_014_80199EB4[])();
extern void (*D_sc06_014_80199F30[])();
extern void (*D_sc06_014_80199F6C[])();
extern u8 D_sc06_014_8019C444;
extern void (*D_sc06_014_8019C45C[])();
extern u8 D_sc06_014_8019C464;
extern void (*D_sc06_014_8019C470[])();

extern s32 PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 D_sc06_014_80183B08[];
extern s32 func_8013B7F4();

extern void (*D_sc06_014_80183DB4[])();
extern void SphereBatSwoopCry();
extern u8 D_sc06_014_8019E93C;
extern s32 SphereBatSwoopAbility15Held();
extern u8 D_80078EC1;
extern s32 DistSqToPlayer();

extern s32 SetupActor();
extern u8 D_sc06_014_8018025C;
extern u8 D_sc06_014_80199E80;
extern u8 D_sc06_014_80199F38;
extern void GlowPropDrawGlow();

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
extern u8 D_sc06_014_80183D48;
extern u8 D_sc06_014_80183D8C;
extern void func_80143994();
extern u8 D_sc06_014_80183DCC;
extern s32 ActorSegmentDamagesPlayer();
extern void CarryPlayer();
extern s32 func_sc06_014_8017FE50();
extern void NextPlayerActionHandler();
extern void BumpSub2Copy();

extern u16 g_Actors;
extern u8 D_sc06_014_80183B20;
extern void SetModelCullBox();
extern void StopWithGravity();


extern u8 D_sc06_014_80183EB8;
extern u8 D_sc06_014_80183F94;
extern void SetClock();
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc06_014_80183FA8;
extern u8 D_sc06_014_80184070;

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];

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

void WaterSplashFxMain(Effect *arg0) {
    D_sc06_014_80183934[arg0->state]();
}

void WaterSplashFxInit(Effect *a) {
    SV8 p;
    SV8 r;
    u8 unused[0x20];
    SV8 *rp;
    u8 *t;
    s16 i;
    ModelObj *o;
    s32 m;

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
            AF(m, s16, 0x12) = r.x;
            AF(m, s16, 0x16) = r.y;
            AF(m, s16, 0x1A) = 0;
        }
    }
    o = func_800D222C(a, &D_sc06_014_8018391C, 0xFD);
    if (o != 0) {
        a->model = o;
        o->unk04 |= 0x5D000100;
        func_8001CF30(o);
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
    D_sc06_014_8018393C[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc06_014_80183928, 0x18);
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x5C000140);
        func_8001CF30(temp_v0);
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

void RoomStart_1(void) {
    SetClock(0x01A40000);
    g_SpawnListFixed = &D_sc06_014_80183EB8;
    g_SpawnListRanged = &D_sc06_014_80183F94;
    RestartRoomSeq(0);
}

void RoomStart_2(void) {
    SetClock(0x01A40000);
    g_SpawnListFixed = &D_sc06_014_80183FA8;
    g_SpawnListRanged = &D_sc06_014_80184070;
    RestartRoomSeq(1);
}

s32 func_sc06_014_8017D204(u8 *arg0) {
    StartRoomEndAction();
    StartFade(0);
    AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc06_014_80183A8C[arg0->unk15]();
}

s32 RoomEntryStep_0(SceneTask *arg0) {
    StartRoomEntryAction();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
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
    D_sc06_014_80183AA0[arg0->unk15]();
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

void StartRoomEndAction(void) {
    StartPlayerActionScript((s32) &D_sc06_014_80183AAC, 0x01000000);
}

void StartRoomTaskAction(void) {
    StartPlayerActionScript((s32) &D_sc06_014_80183AB0, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    D_8012696A = 0x800;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    D_8012696A = 0x800;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc06_014_80183AB8[arg0->mode]();
}

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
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
extern u8 g_CameraFocus;
extern u8 D_sc06_014_80183AC0[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint();
extern u8 D_sc06_014_80183AC4[];
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc06_014_80183AC0)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
}

void RoomCameraMode_1(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc06_014_80183AC4)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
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
    return func_8013B7F4(D_sc06_014_80183B08[arg0], 0);
}

void RoomFrame(s32 arg0) {
    CycleClutColors(arg0);
}

typedef struct { u8 b[0x10C]; } O10C;
extern s32 PosDist();
extern void func_800D1724();
extern void SVecToPos();

extern void InitModel();
extern u8 D_sc06_014_80199ECC;
extern s32 D_sc06_014_80199F00[];
extern u8 *D_80126CC8;
extern u8 D_sc06_014_8019C43C;
extern u8 D_sc06_014_8019BA9C;
extern void func_sc06_014_8017FD74();
extern s32 AngleDist();
extern u8 *D_sc06_014_801A14A8;

extern s32 func_800CF8B4();
extern s32 IsWindSpinActive();
extern s32 PlayerEvent200();
extern s32 SpawnKind205();

extern u8 D_sc06_014_80183B78;
extern u8 *SpawnActorArg();
extern void UpdateModelZYX();
extern u8 D_sc06_014_80183D84;
extern s32 MoveCollidePassable();
extern s32 TurnStepToTarget();
extern s32 TickTimer();
extern s32 StopMotion();
extern s32 SphereBatSwoopAimPoint();
extern s32 SetForwardVelocity();

extern s32 MoveCollide();
extern s16 g_PlayerHitKind;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void func_8001CA1C();
extern u8 D_sc06_014_80183BB8;
extern u8 D_sc06_014_80183C78;
extern u8 D_sc06_014_80183D00;
extern u8 D_sc06_014_80183D10;

extern s32 IsOnScreen();
extern s32 AngleToVec2();
extern void UpdateModelYXZ();

typedef union { s32 w; XY s; } UXY;
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 w[4]; } W16;
extern u16 D_sc06_014_80183AC8[];
extern u8 D_sc06_014_80183AE8;
extern u32 D_sc06_014_801A1480;
extern u16 D_sc06_014_801A1484[];
extern void QueueImage();

void CycleClutColors(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        D_sc06_014_801A1484[i] = D_sc06_014_80183AC8[((D_sc06_014_801A1480 >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_sc06_014_80183AE8);
    D_sc06_014_801A1480 += 0x100;
}

void PressUpdate(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 i;
    s32 j;
    u8 *p;

    if (MoveCollide() & 0x6000) {
        o->state = 3;
        o->stateCount = 1;
        PlaySoundId(0xADB, 0);
        o->timer = 0x3C;
        for (i = 0; i < 0x1000; i += 0x100) {
            p = (u8 *)SpawnKind205(o, 0);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s32, 0x10) = rsin(i) << 8;
                AF(p, s32, 0x18) = rcos(i) << 8;
                AF(p, s32, 4) += AF(p, s32, 0x10) * 4;
                AF(p, s32, 0xC) += AF(p, s32, 0x18) * 4;
            }
        }
    }
    a.y = 0;
    b.y = 0x10;
    for (i = -0x80; i < 0x80; i += 0x20) {
        a.x = i;
        b.x = i;
        for (j = -0x80; j < 0xC0; j += 0x20) {
            a.z = j;
            b.z = j;
            if (ActorSegmentDamagesPlayer(o, &a, &b, 0x64) == 1) {
                g_PlayerHitKind = 0x4002;
            }
        }
    }
    CarryPlayer(o);
}

extern WMtx D_800AF648;
extern OtRef g_WorldOtOrg[];
extern s32 g_CameraProj;
extern u8 *AllocPrim();
extern void RotTransSV();
extern SV8 D_sc06_014_80199E2C;
extern u32 D_sc06_014_80199E34[];
extern u8 D_sc06_014_80199E40[];
extern u8 D_sc06_014_80199E50[];
extern u8 D_sc06_014_80199E60[];


extern void (*D_sc06_014_80183B54[])();
void PressMain(StageActor *o) {
    s32 d;

    D_sc06_014_80183B54[o->state]();
    if (o->kind != 0 && o->unk74 == 0) {
        d = g_Player.pos[1].h.i - o->pos[1].h.i;
        if (d >= -0xE0 && d <= -0x10) {
            d = g_Player.pos[0].h.i - o->pos[0].h.i;
            if (d >= -0x81 && d <= 0) {
                g_Player.pos[0].h.i = o->pos[0].h.i - 0x81;
            }
            if (d >= 0 && d <= 0x81) {
                g_Player.pos[0].h.i = (u16)o->pos[0].h.i + 0x81;
            }
        }
    }
}

void OrbGateInit(StageActor *o) {
    Mover *p;

    if (SetupActor(o, &D_sc06_014_80183B78) != 0) {
        o->reactive = 1;
        SetScript(o, &D_sc06_014_8018025C);
        SetModelCullBox(o->model, 0x400, 0x400);
        AF(o, s16, 0xAE) = -1;
        switch (o->param) {
        case 0:
            p = SpawnActorArg(0x2D1, 0, o);
            p->pos[0].h.i = 0x40;
            p->pos[1].h.i = -0x4E0;
            p->pos[2].h.i = -0x60;
            UpdateModelZYX(p);
            p = SpawnActorArg(0x2D1, 0, o);
            p->pos[0].h.i = 0x40;
            p->pos[1].h.i = -0x4E0;
            p->pos[2].h.i = 0x60;
            UpdateModelZYX(p);
            o->state = 1;
            o->unkFC = 0;
            break;
        case 1:
            p = SpawnActorArg(0x2D1, 1, o);
            p->pos[0].h.i = -0x7C0;
            p->pos[1].h.i = -0x6E0;
            p->pos[2].h.i = -0x220;
            p = SpawnActorArg(0x2D1, 1, o);
            p->pos[0].h.i = -0x7C0;
            p->pos[1].h.i = -0x6E0;
            p->pos[2].h.i = -0x160;
            p = SpawnActorArg(0x2D1, 1, o);
            p->pos[0].h.i = -0x440;
            p->pos[1].h.i = -0x6E0;
            p->pos[2].h.i = -0x220;
            p = SpawnActorArg(0x2D1, 1, o);
            p->pos[0].h.i = -0x440;
            p->pos[1].h.i = -0x6E0;
            p->pos[2].h.i = -0x160;
            o->state = 2;
            o->unkFC = 4;
            break;
        }
        o->targetClass = 8;
    }
}

void OrbGateSlideA(StageActor *o) {
    s16 v;
    if (o->unkFC < 2) {
        v = (u16)o->pos[2].h.i + 8;
        o->pos[2].h.i = v;
        if (v > 0x100) {
            o->pos[2].h.i = 0x100;
            if (o->unk84 != 0) {
                PlaySoundId(0x977, 0);
                PlaySoundId(4, 0x976);
                o->unk84 = 0;
            }
        } else if (IsOnScreen(o, 0xAA00C8) == 1 && o->unk84 == 0) {
            PlaySoundId(0x976, 0);
            o->unk84 = 1;
        }
    } else {
        v = (u16)o->pos[2].h.i - 8;
        o->pos[2].h.i = v;
        if (v < 0) {
            o->pos[2].h.i = 0;
            if (o->unk84 != 0) {
                PlaySoundId(0x977, 0);
                PlaySoundId(4, 0x976);
                o->unk84 = 0;
            }
        } else if (o->unk84 == 0 && IsOnScreen(o, 0xAA00C8) == 1) {
            PlaySoundId(0x976, 0);
            o->unk84 = 1;
        }
    }
}

void OrbGateSlideB(StageActor *o) {
    s16 v;

    if (o->unkFC < 1) {
        v = (u16)o->pos[2].h.i + 8;
        o->pos[2].h.i = v;
        if (v > -0xC0) {
            o->pos[2].h.i = -0xC0;
            if (o->unk84 != 0) {
                PlaySoundId(0x977, 0);
                PlaySoundId(4, 0x976);
                o->unk84 = 0;
            }
        } else if (o->unk84 == 0 && IsOnScreen(o, 0xAA00C8) == 1) {
            PlaySoundId(0x976, 0);
            o->unk84 = 1;
        }
    } else {
        v = (u16)o->pos[2].h.i - 8;
        o->pos[2].h.i = v;
        if (v < -0x1C0) {
            o->pos[2].h.i = -0x1C0;
            if (o->unk84 != 0) {
                PlaySoundId(0x977, 0);
                PlaySoundId(4, 0x976);
                o->unk84 = 0;
            }
        } else if (o->unk84 == 0 && IsOnScreen(o, 0xAA00C8) == 1) {
            PlaySoundId(0x976, 0);
            o->unk84 = 1;
        }
    }
}

void OrbGateMain(StageActor *arg0) {
    D_sc06_014_80183BAC[arg0->state]();
}

void HubSwitchInit(StageActor *o) {
    if ((o->model = AllocActorModel()) == 0) {
        RejectSpawn(o);
        return;
    }
    func_8001CA1C(o->model, &D_sc06_014_80183BB8);
    SetScript(o, &D_sc06_014_80183C78);
    o->state = 1;
    o->model->scale.vx = 0x2000;
    o->model->scale.vy = 0x2000;
    o->index = rand() & 0xF;
    o->model->unk04 |= 0x50000000;
    o->model->flags |= 0x10;
    o->reactive = 1;
    AF(o, u8 *, 0x58) = &D_sc06_014_80183D00;
    o->hitState = 0x8000;
    AF(o, s16, 0xAE) = -9;
    o->params = &D_sc06_014_80183D10;
    o->reactMask = 0;
    o->reactOpts |= 2;
    if (o->param == 0) {
        o->model->scale.vx = 0x80;
        o->model->scale.vy = 0x80;
        AF(o, s16, 0xAE) = -5;
        o->model->unk04 |= 0x80000000;
    }
}

extern void (*D_sc06_014_80183D28[])();
extern s32 ActorTouchesPlayer();
void HubSwitchMain(StageActor *o) {
    D_sc06_014_80183D28[o->state]();
    if (o->kind != 0 && (s32)o->model->unk04 >= 0) {
        o->pos[1].h.i -= 0x40;
        if (ActorTouchesPlayer(o, 0x10, 0xA) == 1) {
            *(u16 *)&g_PlayerHitKind |= 0x200;
        }
        o->pos[1].h.i += 0x40;
    }
}

void SphereBatSwoopMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc06_014_80183DB4[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->workE8 + 1;
        arg0->workE8 = temp_v0;
        if (!(temp_v0 & 0xF)) {
            SphereBatSwoopCry((s32) arg0);
        }
    }
}

void SphereBatSwoopInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_014_80183D48) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = &D_sc06_014_80183D8C;
        arg0->workFE = 8;
        arg0->workE4 = 0xFFEC0000;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        SetScript(arg0, (s32) &D_sc06_014_8019E93C);
        func_80143994(arg0, 0x1000);
        arg0->state = 1;
    }
}

void SphereBatSwoopPause(StageActor *o) {
    s16 r;

    r = rand();
    StopMotion(o);
    o->state = 2;
    o->timer = (s16)(r % 30) + 0x1E;
}

extern s32 TurnStep();
void SphereBatSwoopChase(StageActor *o) {
    s32 w;
    s32 t;
    s32 r;

    SphereBatSwoopAimPoint(&w, o, (u8 *)o + 0x102);
    t = w;
    o->model->rot.vx = t;
    r = TurnStep(o->model->rot.vy, t >> 16, o->workFE);
    o->model->rot.vy += r;
    SetForwardVelocity(o, o->workE4);
    MoveCollidePassable(o);
    if (TickTimer(o) != 0) {
        if (o->workE0 == 0) {
            if (SphereBatSwoopAbility15Held((s32)o) != 0) {
                o->timer = rand() % 30 + 30;
            } else {
                o->state = 3;
            }
        } else {
            o->state = 1;
        }
    }
}

void SphereBatSwoopPickApproach(StageActor *o) {
    SV8 a;
    s32 w;
    s16 r;
    s32 t;
    r = rand();
    AngleToVec2(&w, (s16)(r % 4095), (s16)(r % 128) + 0xC0);
    a.x = w;
    a.y = -0x30;
    a.z = w >> 16;
    SphereBatSwoopAimPoint(&w, o, &a);
    t = w;
    o->model->rot.vx = t;
    o->model->rot.vy = t >> 16;
    StopMotion(o);
    UpdateModelYXZ(o);
    SetForwardVelocity(o, o->workE4 - 0x20000);
    o->state = 4;
    o->stateCount = 0;
}

void SphereBatSwoopDive(StageActor *o) {
    s32 w;
    s32 t;
    s32 r;
    s16 b;
    s16 a;

    switch (o->stateCount) {
    case 0:
        a = o->origin[1];
        b = o->pos[1].h.i;
        if (b > a + 0x40 || b < a - 0x80) {
            o->state = 1;
            return;
        }
        if (MoveCollidePassable(o) != 0 || o->pos[1].h.i > o->work100) {
            o->timer = 0x1E;
            o->model->rot.vx = 0;
            o->stateCount++;
        }
        break;
    case 1:
        r = TurnStepToTarget(o, 6);
        o->model->rot.vy += r;
        if (TickTimer(o) != 0) {
            if (rand() & 1) {
                o->state = 1;
                return;
            }
            o->stateCount++;
            StopMotion(o);
            o->timer = 0x20;
            PlaySoundId(0x6FF, 0);
        }
        break;
    case 2:
        SphereBatSwoopAimPoint(&w, o, &D_sc06_014_80183D84);
        t = w;
        o->model->rot.vx = t;
        o->model->rot.vy = t >> 16;
        SetForwardVelocity(o, o->workE4 - 0x80000);
        MoveCollidePassable(o);
        if (SphereBatSwoopDiveHits(o) == 1 || TickTimer(o) != 0) {
            o->state = 1;
        }
        break;
    default:
        o->state = 1;
        break;
    }
}

extern s16 g_PlayerX;
extern s32 ShowModel();
void SphereBatSwoopRespawn(StageActor *o) {
    if (TickTimer() != 0 && IsOnScreen(o, 0xA000C8) == 0 && o->pos[0].h.i > g_PlayerX) {
        o->state = 1;
        o->hitState = (s16)o->init->hitState;
        o->hp = o->init->hp;
        ShowModel(o);
        SetScript(o, &D_sc06_014_8019E93C);
    }
}

extern void HideModel();
void SwoopFlyerVanish(StageActor *o) {
    ModelObj *p;
    o->state = 5;
    p = o->model;
    o->react = 0;
    o->timer = 0x40;
    o->hitCode = 0;
    o->hitState = 0;
    p->rot.vy = 0;
    p->rot.vx = 0;
    HideModel(o);
    o->pos[0].h.i = o->origin[0];
    o->pos[1].h.i = o->origin[1];
    o->pos[2].h.i = o->origin[2];
}

void SwoopFlyerRecover(StageActor *arg0) {
    arg0->state = 1;
    arg0->hitState = (u16) arg0->init->hitState;
    SetScript((s32) arg0, (s32) &D_sc06_014_8019E93C);
}

s32 SphereBatSwoopDiveHits(StageActor *arg0) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc06_014_80183DCC, (s32) (&D_sc06_014_80183DCC + 8), 0xA) != 0;
}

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
typedef void (*VoidFn)();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern void PosToSVec();
extern void WorldToActorLocal();

extern s16 g_PlayerTarget[];
extern void HeadingPitchTo();

s32 SphereBatSwoopAimPoint(s32 *out, StageActor *o, u16 *add) {
    s16 v[6];
    s32 r;
    u16 *src;

    if (g_PlayerTarget[3] == 0 && o->pos[1].h.i <= o->origin[1] + 0x40 && o->pos[1].h.i >= o->origin[1] - 0x80) {
        src = (u16 *)g_PlayerTarget;
        o->workE0 = 0;
    } else {
        src = (u16 *)((u8 *)o + 0x88);
        o->workE0 = 1;
    }
    v[1] = src[0] + add[0];
    o->work100 = v[3] = src[1] + add[1];
    v[5] = src[2] + add[2];
    HeadingPitchTo(&r, (u8 *)o + 4, v);
    *out = r;
    return (s32)out;
}

s32 SphereBatSwoopAbility15Held(StageActor *arg0) {
    return D_80078EC1 == 0x15;
}

void SphereBatSwoopCry(Mover *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0x7F;
    temp_v0 = DistSqToPlayer(arg0);
    if (temp_v0 >= 0x1001) {
        var_s0 = 0x7F - ((temp_v0 - 0x1000) / 9984);
    }
    PlaySoundId(0x6FE, (var_s0 | 0x1000) & 0xFFFF);
}

void PressInit(StageActor *arg0) {
    s32 var_a0;
    u16 *var_v1;

    if (SetupActor(arg0, (s32) &D_sc06_014_80183B20) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc06_014_8018025C);
        arg0->state = 4;
        SetModelCullBox(arg0->model, 0x400, 0x400);
        AF(arg0, s16, 0xAE) = -1;
        StopWithGravity(arg0);
        var_v1 = &g_Actors;
        var_a0 = 0;
        arg0->targetClass = 8;
        do {
            if (*var_v1 == 0x2D0) {
                arg0->ext0 = var_v1;
            }
            var_a0 += 1;
            var_v1 = (u16 *)((u8 *)var_v1 + 0x10C);
        } while (var_a0 < 0x60);
    }
}

void PressRise(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[1].h.i - 4;
    arg0->pos[1].h.i = temp_v0;
    if ((s16) temp_v0 < -0x5FF) {
        arg0->state = 3;
        arg0->stateCount = 2;
        arg0->timer = 0xF;
    }
    CarryPlayer((s32) arg0);
}

void PressWait(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    if (temp_v0 != 0) {
        arg0->timer = (s32) (temp_v0 - 1);
    } else {
        arg0->state = (u16) arg0->stateCount;
    }
    CarryPlayer((s32) arg0);
}

void PressWaitHub(StageActor *arg0) {
    if (AF(arg0->ext0, s16, 0xFC) >= 2) {
        arg0->state = 1;
    }
}

void HubSwitchOnHit(StageActor *o) {
    if (o->hitCode != 0x1D) {
        o->hitState = 0;
        if ((s32)o->model->unk04 < 0) {
            o->state = 3;
            o->model->unk04 &= 0x7FFFFFFF;
            AF(o, s16, 0xAE) = -9;
            o->parent->unkFC++;
            PlaySoundId(0xC45, 0);
        } else {
            o->state = 2;
            AF(o, s16, 0xAE) = -5;
            o->parent->unkFC--;
            PlaySoundId(0xADC, 0);
        }
        o->react = 0;
    } else {
        o->hitState = 0x8000;
        o->react = 0;
    }
    o->hitCode = 0;
}

void func_sc06_014_8017EC68(void) {
}

void HubSwitchIdle(void) {
}

void HubSwitchShrink(StageActor *arg0) {
    ModelObj *temp_a1;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx - 0x100);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy - 0x100);
    temp_a1 = arg0->model;
    if ((s16) (u16)temp_a1->scale.vy < 0x81) {
        temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x80000000);
        arg0->state = 1;
        arg0->hitState = 0x8000;
    }
}

void HubSwitchGrow(StageActor *arg0) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x100);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy + 0x100);
    if ((s16) (u16)arg0->model->scale.vy >= 0x2000) {
        arg0->state = 1;
        arg0->hitState = 0x8000;
    }
}

s32 PickMusicPack_6E(void) {
    return 0x6E;
}

void GlowPropDrawGlow(o)
    u8 *o;
{
    u8 *pp[4];
    SV8 v;
    s16 x[8];
    s16 y[8];
    s32 flag;
    s32 sxy;
    s32 p;
    u8 *m;
    s32 z;
    s32 r;
    s32 h;
    u32 *ot;
    u8 *prim;
    u8 *q;
    s32 i;
    s32 j;
    s16 sx;
    s16 sy;

    m = AF(o, u8 *, 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&D_sc06_014_80199E2C, &v, &flag);
    SetRotMatrix(&D_800AF648);
    SetTransMatrix(&D_800AF648);
    z = RotTransPers(&v, &sxy, &p, &flag);
    if (z > 0 && flag >= 0) {
        sx = AF(&sxy, s16, 0);
        sy = AF(&sxy, s16, 2);
        r = (g_CameraProj + 500) * 48 / (z * 4);
        ot = g_WorldOtOrg[D_800B9A02].ot + z;
        h = r * 179 >> 8;
        x[0] = sx - r;
        x[1] = sx - h;
        x[2] = sx;
        x[3] = sx + h;
        x[4] = sx + r;
        y[0] = sy - r;
        y[1] = sy - h;
        y[2] = sy;
        y[3] = sy + h;
        y[4] = sy + r;
        prim = AllocPrim(0x9C);
        if (prim != 0) {
            SetDrawMode(prim, 0, 0, (u16) GetTPage(0, 1, 0, 0), 0);
            q = pp[0] = prim + 0xC;
            pp[1] = prim + 0x30;
            pp[2] = prim + 0x54;
            pp[3] = prim + 0x78;
            for (j = 0; j < 4;) {
                i = j * 4;
                AF(q, u32, 4) = D_sc06_014_80199E34[D_sc06_014_80199E60[i]];
                AF(q, u32, 0xC) = D_sc06_014_80199E34[D_sc06_014_80199E60[i + 1]];
                AF(q, u32, 0x14) = D_sc06_014_80199E34[D_sc06_014_80199E60[i + 2]];
                AF(q, u32, 0x1C) = D_sc06_014_80199E34[D_sc06_014_80199E60[i + 3]];
                AF(q, u8, 3) = 8;
                AF(q, u8, 7) = 0x3A;
                AF(q, s16, 8) = x[D_sc06_014_80199E40[i]];
                AF(q, s16, 0x10) = x[D_sc06_014_80199E40[i + 1]];
                AF(q, s16, 0x18) = x[D_sc06_014_80199E40[i + 2]];
                AF(q, s16, 0x20) = x[D_sc06_014_80199E40[i + 3]];
                AF(q, s16, 0xA) = y[D_sc06_014_80199E50[i]];
                AF(q, s16, 0x12) = y[D_sc06_014_80199E50[i + 1]];
                AF(q, s16, 0x1A) = y[D_sc06_014_80199E50[i + 2]];
                AF(q, s16, 0x22) = y[D_sc06_014_80199E50[i + 3]];
                AddPrim(ot, q);
                j++;
                q += 0x24;
            }
            AddPrim(ot, prim);
        }
    }
}

void WindFanUpdate(StageActor *o) {
    s32 dz;
    s32 s;
    u8 *p;

    o->model->rot.vz += o->unkFC;
    if (g_Player.pos[1].h.i < -0x4E0) {
        dz = g_Player.pos[2].h.i - o->pos[2].h.i;
        if (dz < 0x140) {
            o->unkFC -= 0x10;
            if (o->unkFC < 0) {
                o->unkFC = 0;
            }
        } else {
            o->unkFC += 0x10;
            if (o->unkFC > 0x300) {
                o->unkFC = 0x300;
            }
            if (dz < 0x900 && func_800CF8B4() != 0 && IsWindSpinActive() == 0) {
                s = o->unkFC * 13 / 0x300;
                s = s * (0x900 - dz) / 0x900;
                if (PlayerEvent200(&g_Player) != 0) {
                    s *= 2;
                }
                g_Player.pos[2].h.i += s;
                PlaySoundId(0x978, (s * 127 / 13 | 0x1000) & 0xFFFF);
                o->workFE = 1;
            }
        }
    } else {
        o->unkFC += 0x10;
        if (o->unkFC > 0x300) {
            o->unkFC = 0x300;
        }
    }
    if (o->timer != 0) {
        o->timer--;
    } else if (o->unkFC > 0x40) {
        o->timer = 3;
        p = (u8 *) SpawnKind205(o, 0);
        if (p != 0) {
            AF(p, s16, 6) = rand() % 0x120 - 0xE0;
            AF(p, s16, 0xA) = -(rand() & 0x3F) - 0x502;
            dz = rand() % 0x560 + 0x140;
            AF(p, s16, 0xE) += dz;
            s = o->unkFC * 13 / 0x300;
            s = s * (0x800 - dz) / 0x800;
            AF(p, s16, 0x1A) = s * 2;
            AF(p, s32, 0x48) = -((rand() & 0x1FF) << 7);
        }
    }
    if (o->workFE == 2) {
        o->workFE = 0;
        PlaySoundId(4, 0x978);
    }
    if (o->workFE == 1) {
        o->workFE = 2;
    }
}

void WindFanMain(u8 *arg0) {
    D_sc06_014_80199EB4[AF(arg0, u16, 2)]();
}

void PushStartBlockInit(StageActor *o) {
    u16 v;
    if (SetupActor(o, &D_sc06_014_80199ECC) != 0) {
        v = (u16)o->param;
        if (v & 0x10) {
            v &= ~0x10;
            o->param = v;
            InitModel(o->model, D_sc06_014_80199F00[(s16)v]);
            o->model->unk04 |= 0x60000040;
        } else {
            InitModel(o->model, D_sc06_014_80199F00[(s16)v]);
        }
        if (o->param == 8 || o->param == 10) {
            o->stateCount = 3;
            o->hitState = 0x8800;
        }
        if (o->param == 9) {
            o->stateCount = 2;
            o->hitState = 0x8800;
        }
        if (o->param == 11) {
            o->stateCount = 4;
        }
        o->reactive = 1;
        o->reactMask = -1;
        o->targetClass = 8;
        SetScript(o, &D_sc06_014_8018025C);
        o->state++;
        StopWithGravity(o);
        AF(o, s16, 0xAE) = -1;
    }
}

void PushStartBlockWait(StageActor *o) {
    s32 i;
    u8 *p;
    switch (o->stateCount) {
    case 4:
        p = &g_Actors;
        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x2E7 && AF(p, u16, 2) == 4) {
                InitModel(o->model, &D_sc06_014_8019C43C);
                o->hitState = 0x8800;
                o->model->rot.vy = 0x400;
                o->stateCount = 3;
            }
        }
    case 0:
        if (D_80126CC8 == o) {
            o->stateCount = 1;
            o->hitState = 0;
            o->pos[0].h.i = o->origin[0];
            o->pos[1].h.i = o->origin[1];
            o->pos[2].h.i = o->origin[2];
            PushStartBlockStartScript();
        }
        break;
    case 1:
        break;
    case 2:
        p = &g_Actors;
        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x2E7 && AF(p, u16, 2) == 4) {
                InitModel(o->model, &D_sc06_014_8019BA9C);
                o->model->unk04 |= 0x60000040;
                o->hitState = 0x9000;
                o->model->rot.vy = 0x400;
                o->stateCount = 0;
            }
        }
        break;
    case 3:
        break;
    }
}

void PushStartBlockMain(StageActor *arg0) {
    D_sc06_014_80199F30[arg0->state]();
}

void GlowPropMain(StageActor *arg0) {
    D_sc06_014_80199F6C[arg0->state]();
}

void WindFanInit(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc06_014_80199E80) != 0) {
        arg0->reactive = 1;
        AF(arg0, s16, 0xAE) = -1;
        SetScript(arg0, (s32) &D_sc06_014_8018025C);
        temp_v1 = arg0->model;
        arg0->state = (u16) (arg0->state + 1);
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->model->scale.vx = 0xE00;
        arg0->model->scale.vy = 0xE00;
        arg0->model->scale.vz = 0xE00;
        arg0->unkFC = 0x300;
        arg0->targetClass = 8;
    }
}

void GlowPropInit(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc06_014_80199F38) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc06_014_8018025C);
        temp_v1 = arg0->model;
        arg0->state = (u16) (arg0->state + 1);
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->model->scale.vx = 0xAAA;
        arg0->model->scale.vz = 0xAAA;
    }
}

void GlowPropDraw(StageActor *arg0) {
    GlowPropDrawGlow();
    arg0->timer = (s32) (arg0->timer + 1);
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc06_014_8019C444, 0x01000000);
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc06_014_8019C45C[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_0(u8 *o) {
    func_sc06_014_8017FD74(o);
    if (AF(o, s16, 0x210) < 0) {
        AF(o, s16, 0x210) = -0x30;
    } else {
        AF(o, s16, 0x210) = 0x30;
    }
    BumpSub2Copy(o);
}

void RoomEntryActionStep_1(s32 arg0) {
    if (func_sc06_014_8017FE50() != 0) {
        PlaySoundId(0x8B1, 0);
        NextPlayerActionHandler(arg0);
    }
}

void PushStartBlockStartScript(void) {
    StartPlayerActionScript((s32) &D_sc06_014_8019C464, 0x01000000);
}

void PushStartBlockActionMain(u8 *arg0) {
    D_sc06_014_8019C470[AF(arg0, u8, 0x216)]();
}

void PushStartBlockActionStep_0(u8 *o) {
    u8 *m;
    s16 a;
    s32 c;
    s32 d;
    m = AF(o, u8 *, 0x20);
    func_sc06_014_8017FD74(o);
    if (D_sc06_014_801A14A8 != 0) {
        a = (AF(m, u16, 0x12) + 0x800) & 0xFFF;
        if (AF(AF(D_sc06_014_801A14A8, u8 *, 0x20), u16, 0x12) & 0x400) {
            c = AngleDist(a, 0x400);
            d = AngleDist(a, 0xC00);
            if ((s16)c <= (s16)d) {
                AF(m, s16, 0x12) = 0x400;
            } else {
                AF(m, s16, 0x12) = 0xC00;
            }
        } else {
            c = AngleDist(a, 0);
            d = AngleDist(a, 0x800);
            if ((s16)c <= (s16)d) {
                AF(m, s16, 0x12) = 0;
            } else {
                AF(m, s16, 0x12) = 0x800;
            }
        }
    }
    BumpSub2Copy(o);
}

void PushStartBlockActionStep_1(s32 arg0) {
    if (func_sc06_014_8017FE50() != 0) {
        PlaySoundId(0x8B1, 0);
        BumpSub2Copy(arg0);
    }
}

void PushStartBlockActionStep_2(u8 *o) {
    u8 *found;
    s32 best;
    s32 i;
    u8 *p;
    s16 d;
    found = 0;
    best = 0x7FFFFFFF;
    for (i = 0; i < 0x60; i++) {
        p = (u8 *)&((O10C *)&g_Actors)[i];
        if (AF(p, u16, 0) != 0 && (AF(p, u16, 0x5C) & 0x80)) {
            d = PosDist(o + 4, p + 4);
            if (d < best) {
                best = d;
                found = p;
            }
        }
    }
    if (found != 0) func_800D1724(AF(found, s32, 0xDC));
    NextPlayerActionHandler(o);
}

void func_sc06_014_8017FD74(u8 *o) {
    typedef struct { u8 b[0x10C]; } O10C;
    SV8 v;
    s32 i;
    s32 best;
    u8 *p;
    s16 d;
    best = 0x7FFFFFFF;
    D_sc06_014_801A14A8 = 0;
    for (i = 0; i < 0x60; i++) {
        p = (u8 *)&((O10C *)&g_Actors)[i];
        if (AF(p, u16, 0) == 0x26E) {
            d = PosDist(o + 4, p + 4);
            if (d < best) {
                best = d;
                D_sc06_014_801A14A8 = p;
            }
        }
    }
    AF(o, s16, 0x208) = 0;
    PosToSVec(o + 4, &v);
    WorldToActorLocal(D_sc06_014_801A14A8, &v, o + 0x20C);
    AF(o, u8 *, 0x204) = D_sc06_014_801A14A8;
    PlaySoundId(0x8B0, 0);
}

s32 func_sc06_014_8017FE50(u8 *o) {
    SV8 v;
    u8 *q;
    u8 *t;
    s16 a;
    q = AF(o, u8 *, 0x204);
    t = AF(q, u8 *, 0x20);
    if (q != 0) {
        AF(t, s16, 0x12) += 0x80;
        LocalToWorld(t + 0x34, o + 0x20C, &v);
        SVecToPos(&v, o + 4);
    }
    AF(AF(o, u8 *, 0x20), s16, 0x12) += 0x80;
    a = AF(o, s16, 0x208) + 0x80;
    AF(o, s16, 0x208) = a;
    return a == 0x800;
}
