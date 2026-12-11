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
extern void (*D_sc02_015_80181C48[])();
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc02_015_80181C30;
extern void (*D_sc02_015_80181C50[])();
extern u8 D_sc02_015_80181C3C;
extern void (*D_sc02_015_80181CA8[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc02_015_80181CB0[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc02_015_80181CBC[])();
extern u8 D_sc02_015_80181CC8;
extern void StartPlayerActionScript();
extern u8 D_sc02_015_80181CD4;
extern void RoomCameraUpdate();
extern void (*D_sc02_015_80181CE8[])();
extern void (*D_sc02_015_80181D80[])();
extern void (*D_sc02_015_80181D88[])();
extern void NextState();
extern void (*D_sc02_015_80181D94[])();
extern void (*D_sc02_015_80181DB4[])();
extern void (*D_sc02_015_80181E64[])();

void WaterSplashFxMain(Effect *arg0) {
    D_sc02_015_80181C48[arg0->state]();
}

void WaterSplashFxInit(Effect *a) {
    SV8 p;
    SV8 r;
    u8 unused[0x20];
    SV8 *rp;
    Mover *t;
    s16 i;
    Sprite *o;
    Effect *m;

    t = a->owner;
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
        m = SpawnEffect(0x12, a, t->pos[0].h.i, t->pos[1].h.i, t->pos[2].h.i, i, 0);
        if (m != 0) {
            m->vel[0].h.i = r.x;
            m->vel[1].h.i = r.y;
            m->vel[2].h.i = 0;
        }
    }
    o = func_800D222C(a, &D_sc02_015_80181C30, 0xFD);
    if (o != 0) {
        a->model = o;
        o->attr |= 0x5D000100;
        SetSpriteNoLight(o);
        o->scale[0] = 0x4000;
        o->scale[1] = 0x200;
        a->vel[1].h.i = 0x200;
        a->vel[1].h.frac = 0x1000;
        o->texX = 0x240;
        o->texY = 0x180;
        o->rot[0] = r.x;
        o->rot[1] = r.y;
        a->state++;
    } else {
        FreeEffect(a);
    }
}

void WaterSplashFxStep_1(Effect *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    u16 var_v0;
    u8 temp_v0;
    Sprite *temp_a0;

    temp_a0 = arg0->model;
    arg0->vel[1].h.i = (u16) ((u16)arg0->vel[1].h.i + arg0->vel[1].h.frac);
    if (arg0->timer < 8) {
        var_v0 = arg0->vel[1].h.frac - 0x200;
    } else {
        var_v0 = arg0->vel[1].h.frac - 0x51;
    }
    arg0->vel[1].h.frac = var_v0;
    temp_v0 = temp_a0->color[2] - 2;
    temp_a0->scale[1] = (u16) (u16)arg0->vel[1].h.i;
    temp_a0->color[2] = temp_v0;
    temp_a0->color[1] = temp_v0;
    temp_a0->color[0] = temp_v0;
    temp_v0_2 = arg0->timer;
    arg0->timer = (s32) (temp_v0_2 + 1);
    if (temp_v0_2 >= 0x1E) {
        FreeEffect((s32) arg0, (s32) arg0, arg2, arg3);
    }
}

void RippleFxMain(Effect *arg0) {
    D_sc02_015_80181C50[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    Sprite *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc02_015_80181C3C, 0x18);
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        temp_v0->attr = (s32) ((s32)temp_v0->attr | 0x5C000140);
        SetSpriteNoLight(temp_v0);
        temp_v0->rot[0] = 0x400;
        temp_v0->scale[0] = 0x3000;
        temp_v0->scale[1] = 0x3000;
        temp_v0->texX = 0x248;
        temp_v0->texY = 0x180;
        arg0->state = (u16) (arg0->state + 1);
        return;
    }
    FreeEffect(arg0);
}

void RippleFxStep_1(Effect *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sprite *temp_a1;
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
    temp_v0_2 = (u16)temp_a1->scale[1] + 0x1E0;
    temp_v1 = temp_a1->color[2] - 3;
    temp_a1->scale[1] = temp_v0_2;
    temp_a1->scale[0] = temp_v0_2;
    temp_a1->color[2] = temp_v1;
    temp_a1->color[1] = temp_v1;
    temp_a1->color[0] = temp_v1;
}

extern CircleShape D_sc02_015_80190330[];
extern void InitSpriteKind5();
extern void SetShapeCircle();
extern void FreeProp();

extern s32 IsEventDone();
extern void EndEvent();
extern u8 D_sc02_015_80181DBC;
extern u8 D_sc02_015_8018B074;
extern void PlaceObject();

extern s32 D_sc02_015_80181D7C[];
extern s32 AllocActorSprite();
extern void InitSpriteKindA();
extern void PosToSVec();
extern void ScreenFlickerSpriteStep();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern void func_800D0C74();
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
extern s32 D_sc02_015_80190618;
extern s16 g_PlayerX;
extern s32 g_PlayerFlags;
extern void EventNpcStart();
extern u8 D_sc02_015_8018D924;
extern s32 GetProgress();
extern void RejectSpawn();
extern s32 AllocActorModel();
extern void InitModel();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
extern u32 g_WorldOtTable[2][0x1000];

void DrawRoomMeshC(RoomMesh *obj) {
    ScreenXY tmp[3];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 i;
    s32 n;
    PrimPtr pk;
    u32 *ot;
    MeshBlock *hdr;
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

    zlim = ReadGeomScreen() + obj->unk64;
    GsGetLs(&obj->coord, &ls);
    GsSetLsMatrix(&ls);
    pk.b = g_PrimNext;
    ot = g_WorldOtTable[g_WorkFrame];
    c = obj->unk0C;
    hdr = obj->unk08;
    n = hdr->unk08;
    verts = hdr->unk10;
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
                gte_stsxy3_f3(pk.b);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = pk.f3->x0; p1 = pk.f3->x1;
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = pk.f3->x2;
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = pk.f3->y0; q1 = pk.f3->y1;
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = pk.f3->y2;
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type != 4) g.z = m + 0x200;
                pk.f3w->rgbc = poly[0];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                pk.f3->tag = (*otp & 0xFFFFFF) | 0x4000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                pk.f3++;
                break;
            }
            case 6:
            case 7:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m, m2;
                gte_stsxy3_ft3(pk.b);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = pk.ft3->x0; p1 = pk.ft3->x1;
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = pk.ft3->x2;
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = pk.ft3->y0; q1 = pk.ft3->y1;
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = pk.ft3->y2;
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type == 7) g.z = m + 0x200;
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
            { u32 *otp; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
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
                zc = zb;
                if (zc < za) zc = za;
                g.z = zc;
                otp = (u32 *)(((zc >> 2) << 2) + (u32)ot);
                pk.f4w->rgbc = poly[0];
                pk.f4->tag = (*otp & 0xFFFFFF) | 0x5000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                pk.f4++;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
                gte_stsxy3c(tmp);
                gte_ldv0(d);
                gte_rtps();
                p0 = tmp[0].s.x; p1 = tmp[1].s.x;
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = tmp[2].s.x;
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                q0 = tmp[0].s.y; q1 = tmp[1].s.y;
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = tmp[2].s.y;
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                gte_stflg(&g.flag);
                if (g.flag & 0x7F85E000) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(&pk.ft4->x3);
                p3 = pk.ft4->x3;
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = pk.ft4->y3;
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -120 || yl > 120) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                if (zb < za) zb = za;
                g.z = zb;
                if (type == 3) g.z = zb + 0x200;
                pk.ft4w->xy0 = tmp[0].w;
                pk.ft4w->xy1 = tmp[1].w;
                pk.ft4w->xy2 = tmp[2].w;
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
    g_PrimNext = pk.b;
}

void RoomEntryTask(RoomTask *arg0) {
    D_sc02_015_80181CA8[arg0->subStep]();
}

s32 RoomEntryStep_0(RoomTask *arg0) {
    StartRoomEntryAction();
    StartFade(0);
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask_1(RoomTask *arg0) {
    D_sc02_015_80181CB0[arg0->subStep]();
}

s32 RoomExitStep_0(RoomTask *arg0) {
    StartRoomExitAction();
    arg0->timer = 0xA;
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomExitStep(RoomTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(1);
        PlaySoundId(4, 0x574);
        PlaySoundId(0x20, 0);
        func_800D1E28();
        arg0->subStep = (u8) (arg0->subStep + 1);
    }
    return 0;
}

void RoomExitStep_2(void) {
    func_800D1EBC();
}

void RoomExitTask_2(RoomTask *arg0) {
    D_sc02_015_80181CBC[arg0->subStep]();
}

s32 RoomExitStepB(RoomTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C74(1);
        PlaySoundId(4, 0x574);
        PlaySoundId(0x20, 0);
        func_800D1E28();
        arg0->subStep = (u8) (arg0->subStep + 1);
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc02_015_80181CC8, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc02_015_80181CD4, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x12C;
    g_CameraDistTarget = 0x384;
    g_CameraAngleTarget = 0x155;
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
    D_sc02_015_80181CE8[arg0->mode]();
}

typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();
extern void RotMatrixZYX();
extern s32 GetObjPadPressed();
extern s16 D_sc02_015_80181CEC[];

typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern u16 g_WorkStageTick;
extern u8 D_sc02_015_80181D00;
extern u8 D_sc02_015_80181D1C;
extern u8 D_sc02_015_80181D38;
extern u8 D_sc02_015_80181D54;
extern s32 ProjectPoint();
extern void SVecToPos();

extern s32 TickTimer();
extern s32 rand();
extern s32 SpawnPropAt();
extern void SetMoverTimer();

typedef struct { SV4 p[3]; CV4 c[3]; s32 code; } TriArg;
extern s32 ProjectPointZ();
extern void SetIdentityRotAlt();
extern s32 DrawPrimG3Screen();
extern SV8 D_sc02_015_80181D9C;
extern SV8 D_sc02_015_80181DA4;
extern SV8 D_sc02_015_80181DAC;
extern s16 D_sc02_015_80181DA0;
extern s16 D_sc02_015_80181DA8;
extern s16 D_sc02_015_80181DB0;

extern void StartEvent();
extern u8 D_sc02_015_80181DD4;

extern u16 g_CameraFocus;
extern s16 D_80126942;
extern s16 D_80126944;
void EaseCameraWithDistToggle(Camera *p, s16 *q);

void RoomCameraMode_0(Camera *o) {
    SV8 v;
    s16 y;
    s16 z;

    v.x = g_CameraFocus;
    y = D_80126942;
    if (y < -0x570) {
        v.y = -0x570;
    } else if (y > -0x3C0) {
        v.y = -0x3C0;
    } else {
        v.y = y;
    }
    z = D_80126944;
    if (z < -0x60) {
        v.z = -0x60;
    } else {
        v.z = z;
    }
    EaseCameraWithDistToggle(o, &v.x);
}

void EaseCameraWithDistToggle(Camera *p, s16 *q) {
    WMtx m;
    SV4 v;
    SV4 o;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (p->pad05[0] + 1) & 1;
        p->pad05[0] = t;
        p->distTo = D_sc02_015_80181CEC[t];
    }
    p->proj = (s16) EaseValue((s16)p->proj, (s16)p->projTo, 4);
    p->dist = (s16) EaseValue((s16)p->dist, (s16)p->distTo, 4);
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

void ScreenFlickerSpriteUpdate(StageActor *arg0) {
    D_sc02_015_80181D80[arg0->state]();
}

void ScreenFlickerSpriteInit(StageActor *arg0) {
    s32 temp_s2;
    Sprite *temp_v0;

    temp_s2 = D_sc02_015_80181D7C[arg0->param];
    temp_v0 = AllocActorSprite();
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        InitSpriteKindA(temp_v0, temp_s2);
        temp_v0->ofs[0] = 0;
        temp_v0->ofs[1] = 0;
        temp_v0->otBias = 1;
        PosToSVec((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)arg0 + 0xFC));
        ScreenFlickerSpriteStep((s32) arg0);
        NextState((s32) arg0);
    }
}

void ScreenFlickerSpriteStep(StageActor *arg0) {
    s32 sp10[2];
    CV4 c;
    Sprite *o;
    s32 k;

    o = arg0->model;
    if (ProjectPoint((u8 *)arg0 + 0xFC, sp10) & ~0x1000) {
        AF(o, TB, 4).top = 1;
    } else {
        AF(o, TB, 4).top = 0;
    }
    SVecToPos(sp10, (u8 *)arg0 + 4);
    k = (g_WorkStageTick & 1) * 4;
    c.r = k + 0x40; c.g = k + 0x40;
    c.b = k + 0x60;
    *(CV4 *) &D_sc02_015_80181D00 = c;
    *(CV4 *) &D_sc02_015_80181D1C = c;
    *(CV4 *) &D_sc02_015_80181D38 = c;
    *(CV4 *) &D_sc02_015_80181D54 = c;
}

void TimedPropEmitterUpdate(StageActor *arg0) {
    D_sc02_015_80181D88[arg0->state]();
}

void TimedPropEmitterInit(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void TimedPropEmitterEmit(StageActor *o) {
    SV8 v;
    s16 r;
    s16 d;
    Prop *p;

    if (TickTimer(o) != 0) {
        PosToSVec((u8 *)o + 4, &v);
        if ((s32)o->message != 0) {
            r = rand() % 352;
            d = r;
            if (r & 1) {
                d = -r;
            }
            v.x += d;
            r = rand() % 256;
            d = r;
            if (r & 1) {
                d = -r;
            }
            v.z += d;
        }
        p = (u8 *)SpawnPropAt(0x27, &v);
        if (p != 0) {
            SetMoverTimer(o, (rand() & 0x7F) + 0x60);
            p->work2C.h.i = (u16)o->unkFC;
        }
    }
}

void DropPropMain(Prop *arg0) {
    D_sc02_015_80181D94[arg0->state]();
}

void DropPropInit(Prop *arg0) {
    arg0->vel[1].w = 0x20000;
    arg0->state = (u16) (arg0->state + 1);
}

void DropPropDraw(Prop *o);
extern void MoveProp();
extern s32 D_sc02_015_80181D90;

void DropPropStep_1(Prop *o) {
    SV8 v;
    Prop *p;

    DropPropDraw(o);
    /* a velocity add with zero x / z (the original reloads and stores 0x10 and 0x18) */
    o->vel[0].w += 0;
    o->vel[1].w += 0xC000;
    o->vel[2].w += 0;
    MoveProp(o);
    if (o->work2C.h.i < o->pos[1].h.i) {
        o->pos[1].h.i = o->work2C.h.i;
        PosToSVec((u8 *)o + 4, &v);
        p = (u8 *)SpawnPropAt(0x28, &v);
        if (p != 0) {
            p->work2C.w = D_sc02_015_80181D90++ & 7;
        }
        PlaySoundId(0x572, 0);
        FreeProp(o);
    }
}

void DropPropDraw(Prop *o) {
    TriArg t;
    SV8 pos;
    SV8 scr;
    SV8 s0, s1, s2;
    u8 unused[8];
    WMtx m;
    s32 otz;
    s32 flag;

    PosToSVec((u8 *)o + 4, &pos);
    if (ProjectPointZ(&pos, &scr) & ~0x1000) {
        return;
    }
    gte_stszotz(&otz);
    D_sc02_015_80181DB0 = D_sc02_015_80181DA8 = D_sc02_015_80181DA0 = scr.z;
    SetIdentityRotAlt(&m);
    m.t[0] = m.t[1] = m.t[2] = 0;
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);
    gte_ldv3(&D_sc02_015_80181D9C, &D_sc02_015_80181DA4, &D_sc02_015_80181DAC);
    gte_rtpt();
    gte_stsxy3(&s0, &s1, &s2);
    gte_stflg(&flag);
    if (flag < 0) {
        return;
    }
    t.c[0].r = t.c[0].g = t.c[0].b = 0xC0;
    t.c[1].r = t.c[1].g = 0x20;
    t.c[1].b = 0x40;
    t.c[2].r = t.c[2].g = 0x20;
    t.c[2].b = 0x40;
    t.code = 0x50000000;
    t.p[0].x = s0.x + scr.x;
    t.p[0].y = s0.y + scr.y;
    t.p[1].x = s1.x + scr.x;
    t.p[1].y = s1.y + scr.y;
    t.p[2].x = s2.x + scr.x;
    t.p[2].y = s2.y + scr.y;
    t.p[0].z = otz;
    DrawPrimG3Screen(&t);
    t.p[1].y = -s1.y + scr.y;
    DrawPrimG3Screen(&t);
    t.p[2].x = -s2.x + scr.x;
    DrawPrimG3Screen(&t);
    t.p[1].y = s1.y + scr.y;
    DrawPrimG3Screen(&t);
}

void DropCircleShapeMain(Prop *arg0) {
    D_sc02_015_80181DB4[arg0->state]();
}

void DropCircleShapeInit(Prop *arg0) {
    Sprite *temp_s1;
    CircleShape *temp_s0;

    temp_s1 = arg0->model;
    temp_s0 = &D_sc02_015_80190330[arg0->work2C.w];
    InitSpriteKind5(temp_s1, (s32) temp_s0);
    temp_s1->ring = 0xCCC;
    temp_s1->rot[0] = 0x400;
    temp_s1->scale[1] = 0;
    temp_s1->scale[0] = 0;
    temp_s1->attr = (s32) ((s32)temp_s1->attr | 0x50000000);
    SetShapeCircle((s32) temp_s0, 0x80);
    temp_s0->unk00.c.b = 0xFF;
    temp_s0->unk00.c.g = 0xFF;
    temp_s0->unk00.c.r = 0xFF;
    temp_s0->unk04.c.g = 0x40;
    temp_s0->unk04.c.r = 0x40;
    temp_s0->unk04.c.b = 0x80;
    arg0->timer = 0x10;
    arg0->state = (u16) (arg0->state + 1);
}

void DropCircleShapeStep_1(Prop *arg0) {
    s16 temp_v0;
    s32 temp_a1;
    s32 var_v0;
    s8 temp_v0_3;
    u32 temp_v0_2;
    CircleShape *temp_a2;
    Sprite *temp_v1;

    temp_a1 = arg0->timer - 1;
    temp_a2 = &D_sc02_015_80190330[arg0->work2C.w];
    temp_v1 = arg0->model;
    arg0->timer = temp_a1;
    if (temp_a1 != -1) {
        temp_v0 = (0x10 - temp_a1) << 8;
        temp_v1->scale[1] = temp_v0;
        temp_v1->scale[0] = temp_v0;
        var_v0 = arg0->timer * 0xFF;
        if (var_v0 < 0) {
            var_v0 += 0xF;
        }
        temp_v0_2 = (u32) var_v0 >> 4;
        temp_a2->unk00.c.b = (s8) temp_v0_2;
        temp_a2->unk00.c.g = (s8) temp_v0_2;
        temp_a2->unk00.c.r = (s8) temp_v0_2;
        temp_v0_3 = arg0->timer * 4;
        temp_a2->unk04.c.g = temp_v0_3;
        temp_a2->unk04.c.r = temp_v0_3;
        temp_a2->unk04.c.b = (s8) (arg0->timer * 8);
        return;
    }
    FreeProp((s32) arg0);
}

void RoomFrame(void) {
    if (D_sc02_015_80190618 == 0) {
        PlaySoundId(0x1F, 0);
        D_sc02_015_80190618 = 1;
    }
}

void EventNpcStart(arg0)
    StageActor *arg0;
{
    arg0->state = 2;
    StartEvent((s32) arg0, (s32) &D_sc02_015_80181DD4);
}

void RoadNpcMain(StageActor *arg0) {
    D_sc02_015_80181E64[arg0->state]();
}

void NpcWaitPlayer(void) {
    if ((g_PlayerFlags & 0x08000000) && (g_PlayerX < 0x90)) {
        EventNpcStart();
    }
}

void RoadNpcEventEnd(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
        PlaceObject(arg0, (s32) &D_sc02_015_80181DBC);
        SetScript(arg0, (s32) &D_sc02_015_8018B074);
    }
}

void NpcInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((u32) (GetProgress() - 0xE6) >= 0xAU) {
        RejectSpawn(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
    }
    InitModel(arg0->model, (s32) &D_sc02_015_8018D924);
    arg0->state = 1;
    PlaceObject(arg0, (s32) &D_sc02_015_80181DBC);
    SetScript(arg0, (s32) &D_sc02_015_8018B074);
    arg0->def->unkC = 0x7FFF;
}

s32 PickMusicPack_19(void) {
    return 0x19;
}
