#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "work.h"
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
extern void (*D_sc01_000_80182668[])();
extern s32 FadeStep();
extern void (*D_sc01_000_80182670[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomExitAction(void);
extern void (*D_sc01_000_8018267C[])();
extern u8 D_sc01_000_80182688;
extern void StartPlayerActionScript();
extern u8 D_sc01_000_80182694;
extern void RoomCameraUpdate();
extern void (*D_sc01_000_801826A8[])();

extern Camera g_Camera;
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

extern s32 StepBlackOverlay();

extern void StartFade();
extern void DisableRumbleScripts();
void StartRoomEntryAction(void);
extern void func_800CFBCC();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern s32 StartBlackOverlay();

extern s16 D_sc01_000_80182698;
extern s16 D_sc01_000_8018269A;
extern s16 D_sc01_000_8018269C;
extern s16 D_sc01_000_801826A0;
extern s16 D_sc01_000_801826A2;
extern s16 D_sc01_000_801826A4;
extern s16 g_WorkFadeLevel;
extern s32 DrawFadeBlack();


typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern s32 ReadGeomScreen();
extern void GsGetLs();
extern void GsSetLsMatrix();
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
    D_sc01_000_80182668[arg0->subStep]();
}

s32 RoomEntryStep_0(RoomTask *arg0) {
    DisableRumbleScripts();
    StartRoomEntryAction();
    StartFade(0);
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask_1(RoomTask *arg0) {
    D_sc01_000_80182670[arg0->subStep]();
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
        StartBlackOverlay();
        arg0->subStep = (u8) (arg0->subStep + 1);
    }
    return 0;
}

s32 RoomExitStep_2(void) {
    return StepBlackOverlay() != 0;
}

void RoomExitTask_2(RoomTask *arg0) {
    D_sc01_000_8018267C[arg0->subStep]();
}

s32 RoomExitStep_2_2(void) {
    if (FadeStep(4) & 0xFFFF) {
        func_800CFBCC(0);
        return 1;
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc01_000_80182688, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc01_000_80182694, 0x01000000);
}

void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x2AA;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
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
extern u8 D_sc01_000_801826B0[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

extern u8 D_sc01_000_801826EC;
extern u16 D_sc01_000_801826F0;
extern u16 D_sc01_000_801826F2;
extern u16 D_sc01_000_801826F8;
extern u16 D_sc01_000_801826FA;
extern u16 D_sc01_000_80182700;
extern u16 D_sc01_000_80182702;
extern u16 D_sc01_000_80182708;
extern u16 D_sc01_000_8018270A;
extern u16 D_sc01_000_80182710;
extern u16 D_sc01_000_80182712;
extern u16 D_sc01_000_80182718;
extern u16 D_sc01_000_8018271A;
extern u16 D_sc01_000_80182720;
extern u16 D_sc01_000_80182722;
extern u16 D_sc01_000_80182728;
extern u16 D_sc01_000_8018272A;
extern u16 D_sc01_000_80182730;
extern u16 D_sc01_000_80182732;
extern s32 D_sc01_000_801A5734;
extern u32 D_800AA60C[][0x1000];
extern void ScaleGridPoints();

extern u32 D_800AA608[][0x1000];


extern s32 g_CameraBase;
extern s32 g_CameraBaseVpy;
extern s32 g_CameraBaseVpz;
extern s32 g_CameraBaseVrx;
extern s32 g_CameraBaseVry;
extern s32 g_CameraBaseVrz;

void RoomCameraInit(void) {
    g_CameraBase = D_sc01_000_80182698;
    g_CameraBaseVpy = D_sc01_000_8018269A;
    g_CameraBaseVpz = D_sc01_000_8018269C;
    g_CameraBaseVrx = D_sc01_000_801826A0;
    g_CameraBaseVry = D_sc01_000_801826A2;
    g_CameraBaseVrz = D_sc01_000_801826A4;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraSetPoints(u8 *a, u8 *b) {
    D_sc01_000_80182698 = AF(a, s16, 0);
    D_sc01_000_8018269A = AF(a, s16, 2);
    D_sc01_000_8018269C = AF(a, s16, 4);
    D_sc01_000_801826A0 = AF(b, s16, 0);
    D_sc01_000_801826A2 = AF(b, s16, 2);
    D_sc01_000_801826A4 = AF(b, s16, 4);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc01_000_801826A8[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc01_000_801826B0)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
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

void RoomCameraMode_1(Camera *arg0) {
    AF(arg0, s32, 0x3C) = (s32) D_sc01_000_80182698;
    AF(arg0, s32, 0x40) = (s32) D_sc01_000_8018269A;
    AF(arg0, s32, 0x44) = (s32) D_sc01_000_8018269C;
    AF(arg0, s32, 0x48) = (s32) D_sc01_000_801826A0;
    AF(arg0, s32, 0x4C) = (s32) D_sc01_000_801826A2;
    arg0->base.vrz = (s32) D_sc01_000_801826A4;
}

s32 PickMusicPack_80(void) {
    return 0x80;
}

extern s32 GetPadPressedDir();
extern void func_800D1724();
extern void StartCameraPan();
extern s32 CameraPanDone();
extern u8 D_sc01_000_8018263C;
extern u8 D_sc01_000_80182618;
extern u8 D_sc01_000_801A1E94;
extern u8 D_sc01_000_801A2770;
extern void DrawSmallCaption();
void DrawOpeningPicture(s32 arg0, s32 arg1);
void DrawCaptionPair(s32 c);
void DrawSweepLine(s32 x0, s32 y0, s32 x1, s32 y1, s32 c, s32 blue);
void DrawCaptionRows(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_sc01_000_801A5718;
extern u16 D_sc01_000_801A571A;
extern s32 D_sc01_000_801A571C;
extern u16 D_sc01_000_801A571E;
extern s32 D_sc01_000_801A5720;
extern s16 D_sc01_000_801A5722;
extern s16 D_sc01_000_801A5724;
extern s16 D_sc01_000_801A5726;
extern s16 D_sc01_000_801A5728;
extern s16 D_sc01_000_801A572C;
extern s16 D_sc01_000_801A572E;
extern s16 D_sc01_000_801A5730;
extern s32 D_sc01_000_801A5738;
extern s32 D_sc01_000_801A573C;
extern s32 D_sc01_000_801A5740;
extern s32 D_sc01_000_801A5744;
extern s32 D_sc01_000_801A5748;
extern s32 D_sc01_000_801A574C;
extern s16 D_sc01_000_801A574E;
extern s32 D_sc01_000_801A5750;
extern s16 D_sc01_000_801A5752;
extern s32 D_sc01_000_801A5754;
extern s32 D_sc01_000_801A5758;
extern s32 D_sc01_000_801A575C;
extern s16 D_sc01_000_801A575E;
extern s32 D_sc01_000_801A5760;
extern s16 D_sc01_000_801A5762;
extern s32 D_sc01_000_801A5764;
extern s32 D_sc01_000_801A5768;
extern s32 D_sc01_000_801A576C;
extern s32 D_sc01_000_801A5770;
extern s32 D_sc01_000_801A585C;

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void RoomOpeningSequence(void) {
    Camera *w;
    s32 pad;
    s16 *a;
    s16 *c;
    s32 *p;
    s32 *q;
    s32 *r;
    s32 *t;

    w = &g_Camera;
    pad = GetPadPressedDir(0);
    if (D_sc01_000_801A585C < 0xE && (pad & 0x840)) {
        func_800D1724(&D_sc01_000_8018263C);
        D_sc01_000_801A585C = 0xF;
    }
    switch (D_sc01_000_801A585C) {
    case 0:
        a = &D_sc01_000_801A5724;
        c = &D_sc01_000_801A572C;
        w->proj = 0x190;
        D_sc01_000_801A5718 = 0xFB550000;
        D_sc01_000_801A571C = 0xFAC10000;
        *a = 0x4C8;
        D_sc01_000_801A5726 = D_sc01_000_801A571A;
        D_sc01_000_801A5728 = -0x18C;
        *c = 0x151;
        D_sc01_000_801A572E = D_sc01_000_801A571E;
        D_sc01_000_801A5730 = -0x18C;
        RoomCameraSetPoints((u8 *)a, (u8 *)c);
        D_sc01_000_801A5720 = 0;
        D_sc01_000_801A5734 = 0x16F8;
        DrawOpeningPicture(0, ((s16 *)&D_sc01_000_801A5720)[1]);
        D_sc01_000_801A5738 = 0x3C;
        D_sc01_000_801A5740 = 0;
        PlaySoundId(0xB5B, 0);
        D_sc01_000_801A585C++;
        break;
    case 1:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        if (--D_sc01_000_801A5738 == 0) {
            D_sc01_000_801A585C++;
        }
        break;
    case 2:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        DrawCaptionPair(D_sc01_000_801A5740);
        D_sc01_000_801A5740 += 8;
        if (D_sc01_000_801A5740 >= 0x80) {
            D_sc01_000_801A5738 = 0x1E;
            D_sc01_000_801A585C++;
        }
        break;
    case 3:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        DrawCaptionPair(D_sc01_000_801A5740);
        if (--D_sc01_000_801A5738 == 0) {
            D_sc01_000_801A585C++;
        }
        break;
    case 4:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        D_sc01_000_801A5740 -= 8;
        if (D_sc01_000_801A5740 <= 0) {
            D_sc01_000_801A5740 = 0;
            D_sc01_000_801A585C++;
        }
        DrawCaptionPair(D_sc01_000_801A5740);
        break;
    case 5:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        D_sc01_000_801A5734 -= 0x50;
        if (D_sc01_000_801A5734 <= 0x1000) {
            D_sc01_000_801A5734 = 0x1000;
            D_sc01_000_801A574C = 0xFF800000;
            D_sc01_000_801A5750 = 0xFF800000;
            D_sc01_000_801A5758 = -0x10;
            D_sc01_000_801A5754 = 0x200000;
            D_sc01_000_801A575C = 0x800000;
            D_sc01_000_801A5760 = 0x800000;
            D_sc01_000_801A5768 = 0x10;
            D_sc01_000_801A5764 = 0xFFE00000;
            D_sc01_000_801A576C = 0x10;
            D_sc01_000_801A585C++;
        }
        break;
    case 6:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        p = &D_sc01_000_801A5750;
        q = &D_sc01_000_801A5754;
        *p += *q;
        *q += 0xC0000;
        if (D_sc01_000_801A5752 >= 0x80) {
            D_sc01_000_801A5752 = 0x80;
        }
        DrawSweepLine(D_sc01_000_801A574E, D_sc01_000_801A5758, D_sc01_000_801A5752, D_sc01_000_801A5758, D_sc01_000_801A576C, 0);
        r = &D_sc01_000_801A5760;
        t = &D_sc01_000_801A5764;
        *r += *t;
        *t -= 0xC0000;
        if (D_sc01_000_801A5762 < -0x7F) {
            D_sc01_000_801A5762 = -0x80;
            D_sc01_000_801A585C++;
        }
        DrawSweepLine(D_sc01_000_801A575E, D_sc01_000_801A5768, D_sc01_000_801A5762, D_sc01_000_801A5768, D_sc01_000_801A576C, 1);
        D_sc01_000_801A576C += 0x10;
        break;
    case 7:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        D_sc01_000_801A576C += 0x10;
        if (D_sc01_000_801A576C >= 0x100) {
            D_sc01_000_801A576C = 0xFF;
            D_sc01_000_801A5770 = 0;
            D_sc01_000_801A5748 = 0x80;
            D_sc01_000_801A585C++;
        }
        DrawSweepLine(D_sc01_000_801A574E, D_sc01_000_801A5758, D_sc01_000_801A5752, D_sc01_000_801A5758, D_sc01_000_801A576C, 0);
        DrawSweepLine(D_sc01_000_801A575E, D_sc01_000_801A5768, D_sc01_000_801A5762, D_sc01_000_801A5768, D_sc01_000_801A576C, 1);
        break;
    case 8:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        DrawSweepLine(D_sc01_000_801A574E, D_sc01_000_801A5758, D_sc01_000_801A5752, D_sc01_000_801A5758, D_sc01_000_801A576C, 0);
        DrawSweepLine(D_sc01_000_801A575E, D_sc01_000_801A5768, D_sc01_000_801A5762, D_sc01_000_801A5768, D_sc01_000_801A576C, 1);
        DrawCaptionRows(D_sc01_000_801A5770, -0x10, 0x10, D_sc01_000_801A5748);
        if (++D_sc01_000_801A5770 >= 0x10) {
            D_sc01_000_801A5738 = 0x3C;
            D_sc01_000_801A585C++;
        }
        break;
    case 9:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        DrawCaptionRows(D_sc01_000_801A5770, -0x10, 0x10, D_sc01_000_801A5748);
        if (--D_sc01_000_801A5738 == 0) {
            D_sc01_000_801A585C++;
        }
        break;
    case 10:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        if (D_sc01_000_801A5748 != 0) {
            D_sc01_000_801A5748 -= 8;
            if (D_sc01_000_801A5748 <= 0) {
                D_sc01_000_801A5748 = 0;
                D_sc01_000_801A585C++;
                StartCameraPan(&D_sc01_000_801A1E94);
                D_sc01_000_801A5744 = 0;
                D_sc01_000_801A573C = 0;
            }
            DrawCaptionRows(D_sc01_000_801A5770, -0x10, 0x10, D_sc01_000_801A5748);
        }
        break;
    case 11:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        if (++D_sc01_000_801A573C < 0xA0) {
            D_sc01_000_801A5720 += -0x18000;
        }
        if ((CameraPanDone() << 16) != 0) {
            D_sc01_000_801A5738 = 0x3C;
            D_sc01_000_801A585C++;
        }
        break;
    case 12:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        DrawSmallCaption();
        if (--D_sc01_000_801A5738 == 0) {
            StartCameraPan(&D_sc01_000_801A2770);
            D_sc01_000_801A5738 = 0x2C;
            D_sc01_000_801A585C++;
        }
        break;
    case 13:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        if ((CameraPanDone() << 16) != 0 || --D_sc01_000_801A5738 == 0) {
            func_800D1724(&D_sc01_000_80182618);
            D_sc01_000_801A585C++;
        }
        break;
    case 14:
        DrawOpeningPicture(0, D_sc01_000_801A5722);
        break;
    case 15:
        break;
    }
}

void DrawOpeningPicture(s32 arg0, s32 arg1) {
    POLY_FT4 *p;

    ScaleGridPoints(&D_sc01_000_801826EC, arg0, arg1, D_sc01_000_801A5734);
    p = (POLY_FT4 *)g_PrimNext;
    setlen(p, 9);
    p->code = 0x2C;
    AF(p, s16, 0x16) = 0x8E;
    AF(p, s16, 0xE) = 0x7DC0;
    p->r0 = p->g0 = p->b0 = 0x80;
    p->u0 = 0x0;
    p->v0 = 0x0;
    p->u1 = 0xFF;
    p->v1 = 0x0;
    p->u2 = 0x0;
    p->v2 = 0xFF;
    p->u3 = 0xFF;
    p->v3 = 0xFF;
    AF(p, s16, 0x8) = D_sc01_000_801826F0;
    AF(p, s16, 0xA) = D_sc01_000_801826F2;
    AF(p, s16, 0x10) = D_sc01_000_801826F8;
    AF(p, s16, 0x12) = D_sc01_000_801826FA;
    AF(p, s16, 0x18) = D_sc01_000_80182708;
    AF(p, s16, 0x1A) = D_sc01_000_8018270A;
    AF(p, s16, 0x20) = D_sc01_000_80182710;
    p->y3 = D_sc01_000_80182712;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(D_800AA60C[g_WorkFrame]) & 0xFFFFFF);
    setaddr(D_800AA60C[g_WorkFrame], p);
    p++;
    setlen(p, 9);
    p->code = 0x2C;
    AF(p, s16, 0x16) = 0x9F;
    AF(p, s16, 0xE) = 0x7DC0;
    p->r0 = p->g0 = p->b0 = 0x80;
    p->u0 = 0x40;
    p->v0 = 0x0;
    p->u1 = 0x7F;
    p->v1 = 0x0;
    p->u2 = 0x40;
    p->v2 = 0xFF;
    p->u3 = 0x7F;
    p->v3 = 0xFF;
    AF(p, s16, 0x8) = D_sc01_000_801826F8;
    AF(p, s16, 0xA) = D_sc01_000_801826FA;
    AF(p, s16, 0x10) = D_sc01_000_80182700;
    AF(p, s16, 0x12) = D_sc01_000_80182702;
    AF(p, s16, 0x18) = D_sc01_000_80182710;
    AF(p, s16, 0x1A) = D_sc01_000_80182712;
    AF(p, s16, 0x20) = D_sc01_000_80182718;
    p->y3 = D_sc01_000_8018271A;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(D_800AA60C[g_WorkFrame]) & 0xFFFFFF);
    setaddr(D_800AA60C[g_WorkFrame], p);
    p++;
    setlen(p, 9);
    p->code = 0x2C;
    AF(p, s16, 0x16) = 0x8C;
    AF(p, s16, 0xE) = 0x7DC0;
    p->r0 = p->g0 = p->b0 = 0x80;
    p->u0 = 0x0;
    p->v0 = 0x0;
    p->u1 = 0xFF;
    p->v1 = 0x0;
    p->u2 = 0x0;
    p->v2 = 0xDF;
    p->u3 = 0xFF;
    p->v3 = 0xDF;
    AF(p, s16, 0x8) = D_sc01_000_80182708;
    AF(p, s16, 0xA) = D_sc01_000_8018270A;
    AF(p, s16, 0x10) = D_sc01_000_80182710;
    AF(p, s16, 0x12) = D_sc01_000_80182712;
    AF(p, s16, 0x18) = D_sc01_000_80182720;
    p->y2 = D_sc01_000_80182722;
    AF(p, s16, 0x20) = D_sc01_000_80182728;
    AF(p, s16, 0x22) = D_sc01_000_8018272A;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(D_800AA60C[g_WorkFrame]) & 0xFFFFFF);
    setaddr(D_800AA60C[g_WorkFrame], p);
    p++;
    setlen(p, 9);
    p->code = 0x2C;
    AF(p, s16, 0x16) = 0x9F;
    AF(p, s16, 0xE) = 0x7DC0;
    p->r0 = p->g0 = p->b0 = 0x80;
    p->u0 = 0x0;
    p->v0 = 0x0;
    p->u1 = 0x3F;
    p->v1 = 0x0;
    p->u2 = 0x0;
    p->v2 = 0xDF;
    p->u3 = 0x3F;
    p->v3 = 0xDF;
    AF(p, s16, 0x8) = D_sc01_000_80182710;
    AF(p, s16, 0xA) = D_sc01_000_80182712;
    AF(p, s16, 0x10) = D_sc01_000_80182718;
    p->y1 = D_sc01_000_8018271A;
    AF(p, s16, 0x18) = D_sc01_000_80182728;
    AF(p, s16, 0x1A) = D_sc01_000_8018272A;
    AF(p, s16, 0x20) = D_sc01_000_80182730;
    AF(p, s16, 0x22) = D_sc01_000_80182732;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(D_800AA60C[g_WorkFrame]) & 0xFFFFFF);
    setaddr(D_800AA60C[g_WorkFrame], p);
    p++;
    g_PrimNext = (u8 *)p;
}

void ScaleGridPoints(SV8 *p, s32 x, s32 y, s32 s) {
    s32 i;
    s32 a;
    s32 b;

    for (i = 0; i < 9; i++) {
        a = p[i].x - 0xA0;
        b = p[i].y - 0x78;
        a = (a * s) / 4096;
        b = (b * s) / 4096;
        p[i].z = a + x;
        p[i].pad = b + y;
    }
}

void DrawCaptionPair(s32 c) {
    TpageSprt *p;

    p = (TpageSprt *)g_PrimNext;
    setlen(p, 5);
    p->tpage = 0xE100003E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = c;
    AF(p, s16, 0xC) = -0x50;
    AF(p, s16, 0xE) = -0x10;
    p->u0 = 0;
    p->v0 = 0;
    p->clut = 0x4017;
    AF(p, s16, 0x14) = 0xA0;
    AF(p, s16, 0x16) = 0x20;
    p->code = 0x66;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(D_800AA608[g_WorkFrame]) & 0xFFFFFF);
    setaddr(D_800AA608[g_WorkFrame], p);
    p++;
    setlen(p, 5);
    p->tpage = 0xE100005E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = c;
    p->x0 = -0x50;
    p->y0 = -0x10;
    p->u0 = 0;
    p->v0 = 0x20;
    p->clut = 0x4057;
    p->w = 0xA0;
    AF(p, s16, 0x16) = 0x20;
    p->code = 0x66;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(D_800AA608[g_WorkFrame]) & 0xFFFFFF);
    setaddr(D_800AA608[g_WorkFrame], p);
    p++;
    g_PrimNext = (u8 *)p;
}

void DrawSweepLine(s32 x0, s32 y0, s32 x1, s32 y1, s32 c, s32 blue) {
    LINE_G2 *p;
    Work *w;

    w = &g_Work;
    p = (LINE_G2 *)g_PrimNext;
    setlen(p, 4);
    p->code = 0x50;
    if (blue == 0) {
        p->r1 = 0xFF;
        p->b1 = 0;
        p->g1 = 0;
        p->r0 = c;
        p->b0 = 0;
        p->g0 = 0;
    } else {
        p->b1 = 0xFF;
        p->g1 = 0;
        p->r1 = 0;
        p->b0 = c;
        p->r0 = 0;
        p->g0 = 0;
    }
    p->y0 = y0;
    p->x0 = x0;
    p->x1 = x1;
    p->y1 = y1;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(D_800AA608[w->frame]) & 0xFFFFFF);
    setaddr(D_800AA608[w->frame], p);
    p++;
    g_PrimNext = (u8 *)p;
}

typedef struct { u32 tag; u32 mode; u8 r, g, b, code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } SprtM;
extern u32 D_800A6614[][0x1000];

void DrawSmallCaption(void) {
    SprtM *p;
    u32 c;

    p = (SprtM *)g_PrimNext;
    ((u8 *)p)[3] = 5;
    c = 0xE100001E;
    p->mode = c;
    p->code = 0x64;
    c = 0x80;
    p->r = p->g = p->b = c;
    p->x = -0x40;
    p->y = 0x50;
    p->u = 0;
    p->v = c;
    p->clut = 0x40D7;
    p->w = 0xA0;
    p->h = 0x20;
    p->w = 0x80;
    p->h = 0x10;
    c = *(u32 *)p & 0xFF000000;
    c |= getaddr(D_800A6614[g_WorkFrame]) & 0xFFFFFF;
    *(u32 *)p = c;
    setaddr(D_800A6614[g_WorkFrame], p);
    p++;
    g_PrimNext = (u8 *)p;
}

void DrawCaptionRows(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    TpageSprt *p;

    p = (TpageSprt *)g_PrimNext;
    setlen(p, 5);
    AF(p, u32, 4) = 0xE100003E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    AF(p, s16, 0xC) = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0x40;
    AF(p, u16, 0x12) = 0x4097;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    AF(p, s16, 0xE) = arg1 - arg0;
    AF(p, s16, 0x14) = 0x100;
    AF(p, s16, 0x16) = arg0;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    setlen(p, 5);
    p->tpage = 0xE100005E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    p->x0 = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0x90;
    AF(p, u16, 0x12) = 0x4117;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    AF(p, s16, 0xE) = arg1 - arg0;
    AF(p, s16, 0x14) = 0x100;
    AF(p, s16, 0x16) = arg0;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    setlen(p, 5);
    AF(p, u32, 4) = 0xE100003E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    AF(p, s16, 0xC) = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0x5F - arg0;
    AF(p, u16, 0x12) = 0x4097;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    AF(p, s16, 0xE) = arg1;
    AF(p, s16, 0x14) = 0x100;
    AF(p, s16, 0x16) = arg0 + 1;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    setlen(p, 5);
    AF(p, u32, 4) = 0xE100005E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    AF(p, s16, 0xC) = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0xAF - arg0;
    AF(p, u16, 0x12) = 0x4117;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    AF(p, s16, 0xE) = arg1;
    AF(p, s16, 0x14) = 0x100;
    AF(p, s16, 0x16) = arg0 + 1;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    setlen(p, 5);
    p->tpage = 0xE100003E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    p->x0 = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0x60;
    AF(p, u16, 0x12) = 0x4097;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    AF(p, s16, 0xE) = arg2 - arg0;
    AF(p, s16, 0x14) = 0x100;
    AF(p, s16, 0x16) = arg0;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    setlen(p, 5);
    p->tpage = 0xE100005E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    p->x0 = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0xB0;
    p->clut = 0x4117;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    p->y0 = arg2 - arg0;
    p->w = 0x100;
    p->h = arg0;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    setlen(p, 5);
    AF(p, u32, 4) = 0xE100003E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    AF(p, s16, 0xC) = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0x7F - arg0;
    AF(p, u16, 0x12) = 0x4097;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    AF(p, s16, 0xE) = arg2;
    AF(p, s16, 0x14) = 0x100;
    AF(p, s16, 0x16) = arg0 + 1;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    setlen(p, 5);
    p->tpage = 0xE100005E;
    p->code = 0x64;
    p->r0 = p->g0 = p->b0 = arg3;
    AF(p, s16, 0xC) = -0x80;
    p->y0 = 0;
    p->u0 = 0;
    p->v0 = 0xCF - arg0;
    AF(p, u16, 0x12) = 0x4117;
    p->w = 0xA0;
    p->h = 0x20;
    p->code = 0x66;
    AF(p, s16, 0xE) = arg2;
    AF(p, s16, 0x14) = 0x100;
    AF(p, s16, 0x16) = arg0 + 1;
    *(u32 *)p = (*(u32 *)p & 0xFF000000) | (getaddr(&g_WorldOtTable[g_WorkFrame][0xFFE]) & 0xFFFFFF);
    setaddr(&g_WorldOtTable[g_WorkFrame][0xFFE], p);
    p++;
    g_PrimNext = (u8 *)p;
}

s32 StartBlackOverlay(s32 arg0) {
    g_WorkFadeLevel = 0;
    return DrawFadeBlack(0, 0);
}

s32 StepBlackOverlay(void) {
    u16 temp_v0;

    temp_v0 = g_WorkFadeLevel + 4;
    g_WorkFadeLevel = temp_v0;
    if ((u32) (temp_v0 & 0xFFFF) >= 0x100U) {
        g_WorkFadeLevel = 0xFF;
    }
    DrawFadeBlack((s32) (u8) g_WorkFadeLevel, 0);
    return (u16) g_WorkFadeLevel >= 0xFFU;
}
