#include "common.h"
#include "gte.h"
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
extern void (*D_sc05_011_80181754[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc05_011_8018175C[])();
void StartRoomExitAction(void);
extern u8 D_sc05_011_80181768;
extern void StartPlayerActionScript();
extern u8 D_sc05_011_80181774;
extern void RoomCameraUpdate();
extern void (*D_sc05_011_80181778[])();
extern void (*D_sc05_011_801823B0[])();
extern void CastTurnAndSwapScript();

extern u8 D_sc05_011_80181808;
extern u8 D_sc05_011_801818A0;
extern u8 D_sc05_011_801819B0;
extern u8 D_sc05_011_80181A40;
extern u8 D_sc05_011_80181B20;
extern u8 D_sc05_011_80181B48;

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();

extern void func_800CFBCC();

extern u8 g_Camera;
extern s32 g_CameraProj;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDist;
extern s32 g_CameraDistTarget;
extern s32 D_sc05_011_8019D068;
extern s32 D_sc05_011_8019D154;
extern void ScrollTextureStrip();
extern u8 D_sc05_011_80182230;
extern void SetFlag();
extern void StartEvent();
extern u8 D_sc05_011_80181878;
extern u8 D_sc05_011_80181CA0;
extern u8 D_sc05_011_801821D0;
extern u8 D_sc05_011_801821E0;
extern s32 GetPadPressedDir();
extern s32 func_800CF8B4();
extern s32 GetFlag();
extern void ScriptCameraSnapOrbit();
extern s32 UpdateScript();
extern void EndEvent();
extern u8 D_sc05_011_80181728;
extern void SetProgress();
extern void GiveItem();
extern void func_800D1724();

extern u8 D_sc05_011_80181D80;
extern u8 D_sc05_011_80181EF0;
extern u8 D_sc05_011_80181FB8;


extern s32 EaseAngle();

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
    D_sc05_011_80181754[arg0->subStep]();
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

void RoomExitTask(RoomTask *arg0) {
    D_sc05_011_8018175C[arg0->subStep]();
}

s32 RoomExitStep_0(RoomTask *arg0) {
    StartRoomExitAction();
    arg0->timer = 0xA;
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomExitStep_1(RoomTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(1);
        StartFade(4);
        arg0->subStep = (u8) (arg0->subStep + 1);
    }
    return 0;
}

s32 RoomExitStep_2(void) {
    if (FadeStep(4) & 0xFFFF) {
        func_800CFBCC(4);
        return 1;
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc05_011_80181768, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc05_011_80181774, 0x01000000);
}

void RoomEntryInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraDist = 0x4B0;
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc05_011_80181778[arg0->mode]();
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
extern u8 D_sc05_011_8018177C[];
extern s32 GetObjPadPressed();

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc05_011_8018177C)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    RoomCameraSetFixedView((s32) arg0, (s32) &v);
}

void RoomCameraSetFixedView(Camera *arg0, s32 arg1) {
    arg0->base.vpy = -0x341;
    arg0->base.vpz = -0x612;
    arg0->base.vry = -0x26B;
    arg0->base.vpx = 0;
    arg0->base.vrx = 0;
    arg0->base.vrz = -0x171;
}

void RoomFrame(void) {
    switch (D_sc05_011_8019D154) {                  /* irregular */
    case 0:
        D_sc05_011_8019D068 = 0;
        D_sc05_011_8019D154 = 1;
        return;
    case 1:
        ScrollTextureStrip();
        return;
    }
}

extern s32 AllocActorModel();
extern void InitNullModel();
extern s32 SpawnActorFromDef();
extern void InitModel();
extern void SetModelCullBox();
extern void SpawnShadowSized();
extern u8 D_sc05_011_8018C384;
extern u8 D_sc05_011_80181780;
extern u8 D_sc05_011_8018F8B4;
extern u8 D_sc05_011_80194F6C;
extern u8 D_sc05_011_80181DE8;
extern u8 D_sc05_011_80181E40;
extern u8 D_sc05_011_801820B0;
extern u8 D_sc05_011_80182138;
extern u8 D_sc05_011_80181D48;
extern void QueueImage();
extern u8 D_sc05_011_8019A07C;
extern u8 D_sc05_011_8019A61C;
extern u8 D_sc05_011_8019A34C;

extern u8 D_sc05_011_80181928;
extern u8 D_sc05_011_80181970;
extern u8 D_sc05_011_801819F0;
extern u8 D_sc05_011_80181C18;
extern u8 D_sc05_011_801920E0;
extern u8 D_sc05_011_801922F0;
extern u8 D_sc05_011_80192500;

extern s32 MoveImage();
void ScrollTextureStrip(void) {
    SV8 r1;
    SV8 r2;
    s32 n = *(u8 *)&D_sc05_011_8019D068;

    if (n == 0) {
        r1.x = 0x300;
        r1.y = 0x180;
        r1.z = 0x100;
        r1.pad = 0x80;
        MoveImage(&r1, 0x300, 0x100);
    } else {
        r1.x = n + 0x300;
        r1.y = 0x180;
        r1.z = 0x100 - n;
        r1.pad = 0x80;
        MoveImage(&r1, 0x300, 0x100);
        r2.x = 0x300;
        r2.y = 0x180;
        r2.z = n;
        r2.pad = 0x80;
        MoveImage(&r2, 0x400 - n, 0x100);
    }
    D_sc05_011_8019D068--;
}

void CutsceneCastInit(OverlookCastActor *o) {
    struct { s16 a, b, c, d, e, f, g, h; s32 i; } s;
    ModelObj *v;
    u8 *scr;
    AnimEntry *scp;
    s32 n;
    s32 m;

    if (o->param & 0x8000) {
        v = AllocActorModel();
        o->model = v;
        if (v == 0) {
            return;
        }
        InitNullModel(v);
        s.d = 0x385;
        s.f = 0;
        s.g = 0;
        s.h = 0;
        s.i = 0;
        s.b = -0x202;
        if ((s32)o->ext0 == 0) {
            s.e = 0;
            s.a = 0;
            s.c = -0x140;
            o->ext0 = SpawnActorFromDef(&s, o);
        }
        if ((s32)o->ext1 == 0) {
            s.e = 1;
            s.a = 0x40;
            s.c = -0x60;
            o->ext1 = SpawnActorFromDef(&s, o);
        }
        if (o->workD4 == 0) {
            s.e = 2;
            s.a = -0x40;
            s.c = -0x60;
            o->workD4 = SpawnActorFromDef(&s, o);
        }
        if ((s32)o->ext0 != 0 && (s32)o->ext1 != 0 && o->workD4 != 0) {
            o->state++;
        }
        return;
    }
    v = AllocActorModel();
    o->model = v;
    if (v == 0) {
        return;
    }
    switch (o->param) {
    case 0:
        scr = &D_sc05_011_8018C384;
        scp = &D_sc05_011_80181780;
        n = 0;
        m = 5;
        break;
    case 1:
        scr = &D_sc05_011_8018F8B4;
        scp = &D_sc05_011_80181878;
        n = 0;
        m = 6;
        break;
    case 2:
        scr = &D_sc05_011_80194F6C;
        scp = &D_sc05_011_80181CA0;
        n = 0;
        m = 7;
        break;
    }
    InitModel(o->model, scr);
    SetModelCullBox(o->model, 0x7FFF, 0x7FFF);
    SetScript(o, scp);
    SpawnShadowSized(o, 0x3000);
    o->model->rot.vy = n;
    o->state = m;
}

void CastAUpdate(OverlookCastActor *o) {
    if ((u8 *)o->script == &D_sc05_011_80181928 && o->animTimer == 0) {
        SetScript(o, &D_sc05_011_80181970);
    }
    if ((u8 *)o->script == &D_sc05_011_80181B48 && o->animTimer == 0) {
        SetScript(o, &D_sc05_011_80181C18);
    }
    if (GetFlag(0x127) & 0xFF) {
        SetFlag(0x127, 0);
        SetScript(o, &D_sc05_011_80181928);
    }
    if (GetFlag(0x129) & 0xFF) {
        SetFlag(0x129, 0);
        SetScript(o, &D_sc05_011_801819F0);
    }
    switch (o->work108--) {
    case 0:
        o->work108 = (rand() & 0x3F) + 0x28;
        break;
    case 1:
        QueueImage(&D_sc05_011_801920E0);
        break;
    case 5:
        QueueImage(&D_sc05_011_80192500);
        break;
    case 3:
    case 7:
        QueueImage(&D_sc05_011_801922F0);
        break;
    }
}

void CastBUpdate(OverlookCastActor *o) {
    if ((u8 *)o->script == &D_sc05_011_80181DE8 && o->animTimer == 0) {
        SetScript(o, &D_sc05_011_80181E40);
    }
    if ((u8 *)o->script == &D_sc05_011_80181FB8 && o->animTimer == 0) {
        SetScript(o, &D_sc05_011_801820B0);
    }
    if ((u8 *)o->script == &D_sc05_011_80182138 && o->animTimer == 0) {
        SetScript(o, &D_sc05_011_801820B0);
    }
    if (GetFlag(0x128) & 0xFF) {
        SetFlag(0x128, 0);
        SetScript(o, &D_sc05_011_80181DE8);
    }
    if (GetFlag(0x12A) & 0xFF) {
        SetFlag(0x12A, 0);
        SetScript(o, &D_sc05_011_80181D48);
    }
    if (GetFlag(0x12C) & 0xFF) {
        SetFlag(0x12C, 0);
        SetScript(o, &D_sc05_011_80182138);
    }
    switch (o->work108--) {
    case 0:
        o->work108 = (rand() & 0x3F) + 0x3C;
        break;
    case 1:
        QueueImage(&D_sc05_011_8019A07C);
        break;
    case 5:
        QueueImage(&D_sc05_011_8019A61C);
        break;
    case 3:
    case 7:
        QueueImage(&D_sc05_011_8019A34C);
        break;
    }
}

void SceneCastMain(OverlookCastActor *arg0) {
    D_sc05_011_801823B0[arg0->state]();
}

void CastTurnAndSwapScript(OverlookCastActor *arg0) {
    s16 temp_v0;
    AnimEntry *temp_a1;

    temp_v0 = arg0->work10A;
    if (temp_v0 & 0x8000) {
        arg0->model->rot.vy = EaseAngle((s32) arg0->model->rot.vy, temp_v0 & 0xFFF, 4);
    }
    temp_a1 = arg0->workF8;
    if ((temp_a1 != 0) && ((s32)arg0->script != temp_a1)) {
        SetScript(arg0, temp_a1);
        arg0->workF8 = 0;
    }
}

void Cast0TurnCue(StageActor *arg0) {
    AF(arg0->ext0, s16, 0x10A) = -0x7800;
}

void Cast0ScriptCue(StageActor *arg0) {
    SetScript(arg0->ext0, (s32) &D_sc05_011_80181808);
}

void EventSceneCall_1(StageActor *arg0) {
    SetScript(arg0->ext1, (s32) &D_sc05_011_801818A0);
}

void EventSceneCall_2(StageActor *arg0) {
    SetScript(arg0->ext1, (s32) &D_sc05_011_801819B0);
}

void EventSceneCall_5(StageActor *arg0) {
    SetScript(arg0->ext1, (s32) &D_sc05_011_80181A40);
}

void EventSceneCall_7(StageActor *arg0) {
    SetScript(arg0->ext1, (s32) &D_sc05_011_80181B20);
}

void EventSceneCall_8(StageActor *arg0) {
    SetScript(arg0->ext1, (s32) &D_sc05_011_80181B48);
}

void EventSceneCall_3(StageActor *arg0, s32 arg1, s32 arg2) {
    SetScript(arg0->workD4, (s32) &D_sc05_011_80181D80, arg2);
}

void EventSceneCall_4(StageActor *arg0, s32 arg1, s32 arg2) {
    SetScript(arg0->workD4, (s32) &D_sc05_011_80181CA0, arg2);
}

void EventSceneCall_6(StageActor *arg0, s32 arg1, s32 arg2) {
    SetScript(arg0->workD4, (s32) &D_sc05_011_80181EF0, arg2);
}

void EventSceneCall_9(StageActor *arg0, s32 arg1, s32 arg2) {
    SetScript(arg0->workD4, (s32) &D_sc05_011_80181FB8, arg2);
}

void EventSceneStart(OverlookCastActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    if (temp_v0 != 0) {
        arg0->timer = (s32) (temp_v0 - 1);
        return;
    }
    SetFlag(0x125, 0);
    SetFlag(0x126, 0);
    SetFlag(0x127, 0);
    SetFlag(0x128, 0);
    SetFlag(0x129, 0);
    SetFlag(0x12A, 0);
    SetFlag(0x12B, 0);
    SetFlag(0x12C, 0);
    SetFlag(0x130, 0);
    SetFlag(0x130, 0);
    SetFlag(0x131, 0);
    SetFlag(0x133, 0);
    StartEvent((s32) arg0, (s32) &D_sc05_011_80182230);
    arg0->state = (u16) (arg0->state + 1);
}

void EventSceneRun(OverlookCastActor *arg0) {
    if (!(GetPadPressedDir(0) & 0x840) || (func_800CF8B4() == 0)) {
        if (GetFlag(0x125) & 0xFF) {
            ScriptCameraSnapOrbit(arg0, (s32) &D_sc05_011_801821D0);
        }
        if (GetFlag(0x126) & 0xFF) {
            ScriptCameraSnapOrbit(arg0, (s32) &D_sc05_011_801821E0);
        }
        if (GetFlag(0x12B) & 0xFF) {
            SetFlag(0x12B, 0);
            SetScript(arg0->ext1, (s32) &D_sc05_011_80181878);
            SetScript(arg0->workD4, (s32) &D_sc05_011_80181CA0);
        }
        if (UpdateScript(arg0) != 0) {
            EndEvent(arg0);
            goto block_10;
        }
    } else {
block_10:
        arg0->state = (u16) (arg0->state + 1);
    }
}

void EventSceneEnd(OverlookCastActor *arg0) {
    SetProgress(0x398);
    GiveItem(0x1D);
    func_800D1724((s32) &D_sc05_011_80181728);
    arg0->state = (u16) (arg0->state + 1);
}

void EventSceneDone(void) {
}

void CastCUpdate(OverlookCastActor *arg0) {
    CastTurnAndSwapScript(arg0);
}
