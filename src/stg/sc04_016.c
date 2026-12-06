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
extern void (*D_sc04_016_80183A38[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc04_016_80183A40[])();
void StartRoomExitAction(void);
extern u8 D_sc04_016_80183A4C;
extern void StartPlayerActionScript();
extern u8 D_sc04_016_80183A58;
extern void RoomCameraUpdate();
extern void (*D_sc04_016_80183A5C[])();
extern void (*D_sc04_016_80184C34[])();
extern void (*D_sc04_016_801A35AC[])();
extern void (*D_sc04_016_801A35BC[])();

extern void MoveProp();
extern void FreeProp();
extern void ColorPuffPropInit();
extern void ColorPuffPropDraw();
extern s32 SpawnPropMoving();
extern s32 SpawnPropAt();

extern u8 D_sc04_016_80183A64;
extern u8 D_sc04_016_80183FF4;
extern u8 D_sc04_016_80183DFC;
extern u8 D_sc04_016_801840EC;

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();

extern void func_800CFBCC();

extern u8 g_Camera;
extern s32 g_CameraProj;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDist;
extern s32 g_CameraDistTarget;
extern u8 D_sc04_016_80183C54;
extern u8 D_sc04_016_80183EAC;
extern u8 D_sc04_016_8018458C;
extern u8 D_sc04_016_8018492C;
extern s32 GetPadPressedDir();
extern s32 func_800CF8B4();
extern s32 GetFlag();
extern void ScriptOpCameraCut();
extern void SetFlag();
extern s32 UpdateScript();
extern void EndEvent();
extern u8 D_sc04_016_80183B5C;
extern u8 D_sc04_016_801946E4;
extern u8 D_sc04_016_80194934;
extern u8 D_sc04_016_80194B84;
extern u8 D_sc04_016_80194DD4;
extern u8 D_sc04_016_80195024;
extern u8 D_sc04_016_80195274;
extern u8 D_sc04_016_801954C4;
extern void CutsceneCastApplyCues();
extern void QueueImage();
extern void FreeActor();
extern u8 D_sc04_016_801844E4;
extern u8 D_sc04_016_801849BC;
extern u8 D_sc04_016_80184174;
extern u8 D_sc04_016_8018430C;
extern u8 D_sc04_016_801849AC;
extern u8 D_sc04_016_8018435C;
extern u8 D_sc04_016_801849B4;
extern u8 D_sc04_016_801849CC;
extern u8 D_sc04_016_80184A0C;
extern void StartEvent();
extern u8 D_sc04_016_80183A0C;
extern void func_800D1724();
extern u8 D_sc04_016_80184404;
extern s32 CutsceneWalkSteps();
extern s32 func_sc04_016_8017E6E0();
extern void func_sc04_016_8017DF8C();
extern void CutsceneStreaksDraw();
extern void CutsceneEffectsFree();
extern s32 D_sc04_016_801A35B4[];
extern s32 AllocActorModel();
extern void InitModel();
extern void SetModelCullBox();
extern void NextState();
extern void DespawnActor();

extern s32 EaseAngle();

extern u8 D_sc04_016_801A6B40[];

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern s32 D_800AF648[];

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

void RoomEntryTask(SceneTask *arg0) {
    D_sc04_016_80183A38[arg0->unk15]();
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
    D_sc04_016_80183A40[arg0->unk15]();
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
        StartFade(4);
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

s32 RoomExitStep_2(void) {
    if (FadeStep(4) & 0xFFFF) {
        func_800CFBCC(3);
        return 1;
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc04_016_80183A4C, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc04_016_80183A58, 0x01000000);
}

void RoomEntryInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraDist = 0x4B0;
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(s32 arg0) {
    D_sc04_016_80183A5C[AF(arg0, u8, 4)]();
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
extern u8 D_sc04_016_80183A60[];
extern s32 GetObjPadPressed();

void RoomCameraMode_0(u8 *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (AF(arg0, u8, 5) + 1) & 1;
        AF(arg0, u8, 5) = t;
        AF(arg0, s32, 0x14) = ((s16 *)&D_sc04_016_80183A60)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    RoomCameraSetFixedView((s32) arg0, (s32) &v);
}

void RoomCameraSetFixedView(s32 arg0, s32 arg1) {
    AF(arg0, s32, 0x3C) = 0x18C;
    AF(arg0, s32, 0x40) = -0x610;
    AF(arg0, s32, 0x48) = -0xCD;
    AF(arg0, s32, 0x44) = 0;
    AF(arg0, s32, 0x4C) = -0x202;
    AF(arg0, s32, 0x50) = 0;
}

typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;


extern void InitNullModel();
extern s32 SpawnActorFromDef();
extern void func_8001C810();
extern void SetShapeCircle();
extern void func_8001CA88();
extern void CutsceneRingsReset();
extern void func_80143994();
extern u8 D_sc04_016_80190580;
extern u8 D_sc04_016_8018490C;
extern u8 D_sc04_016_80198108;
extern u8 D_sc04_016_8019E610;
extern u8 D_sc04_016_8018445C;
extern u8 D_sc04_016_801A1CA0;
extern u8 D_sc04_016_80184724;
extern u8 D_sc04_016_801A33C0;
extern u8 D_sc04_016_80180328;
extern u8 D_sc04_016_801A6B00;
extern u8 D_sc04_016_801A6B01;
extern u8 D_sc04_016_801A6B02;
extern u8 D_sc04_016_801A6B04;
extern u8 D_sc04_016_801A6B05;
extern u8 D_sc04_016_801A6B06;

void CutsceneCastSetup(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    u8 *anim;
    AnimEntry *script;
    s32 rot;
    s32 next;
    ModelObj *m;

    if (o->param & 0x8000) {
        m = AllocActorModel();
        o->model = m;
        if (m == 0) {
            return;
        }
        InitNullModel(m);
        d.kind = 0x337;
        d.flags = 0;
        d.unkC = 0;
        d.unkE = 0;
        d.unk10 = 0;
        if ((s32)o->ext0 == 0) {
            d.unk8 = 0;
            d.x = -0x100;
            d.y = -0x202;
            d.z = 0;
            o->ext0 = SpawnActorFromDef(&d, o);
        }
        if (o->workD4 == 0) {
            d.unk8 = 2;
            d.x = -0xF8;
            d.y = -0x502;
            d.z = 0x60;
            o->workD4 = SpawnActorFromDef(&d, o);
        }
        if ((s32)o->ext1 == 0) {
            d.unk8 = 1;
            d.x = 0x1C0;
            d.y = -0x202;
            d.z = 0x160;
            o->ext1 = SpawnActorFromDef(&d, o);
        }
        if (o->workD8 == 0) {
            d.unk8 = 3;
            d.x = -0x100;
            d.y = -0x202;
            d.z = 0x60;
            o->workD8 = SpawnActorFromDef(&d, o);
        }
        if (o->workF8 == 0) {
            d.unk8 = 4;
            d.x = -0x100;
            d.y = -0x202;
            d.z = 0x60;
            o->workF8 = SpawnActorFromDef(&d, o);
        }
        if (o->workF4 == 0) {
            d.unk8 = 5;
            d.x = -0x100;
            d.y = -0x252;
            d.z = 0x60;
            o->workF4 = SpawnActorFromDef(&d, o);
        }
        if ((s32)o->ext0 != 0 && (s32)o->ext1 != 0 && o->workD4 != 0 &&
            o->workD8 != 0 && o->workF8 != 0 && o->workF4 != 0) {
            o->state++;
        }
        return;
    }
    m = AllocActorModel();
    o->model = m;
    if (m == 0) {
        return;
    }
    switch (o->param) {
    case 0:
        anim = &D_sc04_016_80190580;
        script = &D_sc04_016_8018490C;
        rot = 0xC80;
        next = 5;
        break;
    case 1:
        anim = &D_sc04_016_80198108;
        script = &D_sc04_016_801840EC;
        rot = 0;
        next = 6;
        break;
    case 2:
        anim = &D_sc04_016_8019E610;
        script = &D_sc04_016_8018445C;
        rot = 0;
        next = 7;
        break;
    case 3:
        anim = &D_sc04_016_801A1CA0;
        script = &D_sc04_016_80184724;
        rot = 0;
        func_8001C810(o->model, anim);
        next = 8;
        o->model->unk04 |= 0x50000000;
        break;
    case 4:
        anim = &D_sc04_016_801A33C0;
        script = &D_sc04_016_80180328;
        rot = 0xC00;
        func_8001C810(o->model, anim);
        next = 9;
        o->model->unk04 |= 0x70000000;
        break;
    case 5:
        { u8 *p = &D_sc04_016_801A6B00;
        *p = D_sc04_016_801A6B02 = 0x20;
        D_sc04_016_801A6B01 = 0x80;
        D_sc04_016_801A6B04 = D_sc04_016_801A6B05 = D_sc04_016_801A6B06 = 0;
        SetShapeCircle(p, 0x30);
        func_8001CA88(o->model, p);
        rot = 0;
        script = 0; }
        o->model->scale.vy = 0x2000;
        next = 0xA;
        o->model->unk04 |= 0x50000000;
        break;
    case 6:
        CutsceneStreaksClear();
        next = 0xC;
        CutsceneRingsReset(o);
        PlaySoundId(0xB90, 0);
        break;
    case 7:
        InitNullModel(o->model);
        next = 0xD;
        o->model->rot.vy = 0xC00;
        break;
    }
    if (o->param < 6) {
        if (o->param < 3) {
            InitModel(o->model, anim);
            func_80143994(o, 0x3000);
        }
        if (script != 0) {
            SetScript(o, script);
        }
        o->model->rot.vy = rot;
    }
    o->state = next;
}

void CutsceneRunEvent(StageActor *arg0) {
    if (!(GetPadPressedDir(0) & 0x840) || (func_800CF8B4() == 0)) {
        if (GetFlag(0x125) & 0xFF) {
            ScriptOpCameraCut(arg0, (s32) &D_sc04_016_8018492C);
        }
        if (GetFlag(0x126) & 0xFF) {
            SetFlag(0x126, 0);
            SetScript(arg0->ext0, (s32) &D_sc04_016_80183C54);
        }
        if (GetFlag(0x131) & 0xFF) {
            SetFlag(0x131, 0);
            SetScript(arg0->ext0, (s32) &D_sc04_016_80183EAC);
        }
        if (GetFlag(0x127) & 0xFF) {
            AF(AF(arg0, void *, 0xD4), s16, 0x10A) = -0x7300;
        } else {
            AF(AF(arg0, void *, 0xD4), s16, 0x10A) = -0x7100;
        }
        if (GetFlag(0x133) & 0xFF) {
            SetFlag(0x133, 0);
            SetScript((s32) AF(arg0, void *, 0xD4), (s32) &D_sc04_016_8018458C);
        }
        if (UpdateScript(arg0) != 0) {
            EndEvent(arg0);
            goto block_15;
        }
    } else {
block_15:
        arg0->state = (u16) (arg0->state + 1);
    }
}

void CutsceneCast0Faces(StageActor *arg0) {
    AnimEntry *temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;

    if (((s32)arg0->script == &D_sc04_016_80183A64) && (arg0->animTimer == 0)) {
        SetScript((s32) arg0, (s32) &D_sc04_016_80183B5C);
    }
    temp_s1 = arg0->script;
    if (temp_s1 == &D_sc04_016_80183C54) {
        if (arg0->animTimer == 0) {
            SetScript((s32) arg0, (s32) &D_sc04_016_80183DFC);
        }
        if (((s32)arg0->script == temp_s1) && (arg0->animTimer == 0)) {
            SetScript((s32) arg0, (s32) &D_sc04_016_80183DFC);
        }
    }
    CutsceneCastApplyCues((s32) arg0);
    if (GetFlag(0x128) & 0xFF) {
        SetFlag(0x128, 0);
        arg0->timer = 0;
    }
    if (GetFlag(0x129) & 0xFF) {
        temp_v1 = arg0->timer;
        if (temp_v1 == 0) {
            QueueImage((s32) &D_sc04_016_80195274);
            var_v0 = (rand() & 0x1F) + 0x1E;
        } else {
            if (temp_v1 == 2) {
                QueueImage((s32) &D_sc04_016_801954C4);
            }
            var_v0 = arg0->timer - 1;
        }
        arg0->timer = var_v0;
    }
    if (GetFlag(0x12A) & 0xFF) {
        temp_v1_2 = arg0->timer;
        if (temp_v1_2 == 0) {
            QueueImage((s32) &D_sc04_016_801946E4);
            var_v0_2 = (rand() & 0x1F) + 0x23;
        } else {
            if (temp_v1_2 == 2) {
                QueueImage((s32) &D_sc04_016_80194934);
            }
            var_v0_2 = arg0->timer - 1;
        }
        arg0->timer = var_v0_2;
    }
    if (GetFlag(0x12B) & 0xFF) {
        QueueImage((s32) &D_sc04_016_80194B84);
        arg0->timer = 0;
    }
    if (GetFlag(0x12C) & 0xFF) {
        QueueImage((s32) &D_sc04_016_80194DD4);
        arg0->timer = 0;
    }
    if (GetFlag(0x130) & 0xFF) {
        QueueImage((s32) &D_sc04_016_80195024);
        arg0->timer = 0;
    }
}

extern u8 D_sc04_016_801849F8;
extern void DrawPrimG4MtxDithered();
extern void StartCameraShake();
extern void SetLightColor();

extern u8 D_sc04_016_801ABB40[];
extern UV4 D_sc04_016_80184C88[];
extern u8 *AllocSpriteInRange();
extern void func_8001CD9C();

extern void func_800D20C0();
static inline void setc(s32 c) {
    D_sc04_016_801A6B01 = c;
    D_sc04_016_801A6B00 = D_sc04_016_801A6B02 = (u8)c >> 2;
}
extern u8 D_sc04_016_801A1280;
extern u8 D_sc04_016_801A1AA0;
extern u8 D_sc04_016_801A1690;

void CutsceneGlowPulse(StageActor *o) {
    SV8 v;
    SV8 w;
    s32 n;
    s32 c;

    v.x = -0x100;
    v.y = -0x252;
    v.z = 0x60;
    func_800D20C0(&v, &w, 5);
    o->pos[0].h.i = v.x;
    o->pos[1].h.i = v.y;
    o->pos[2].h.i = v.z;
    n = o->timer;
    if (n < 0x20) {
        setc(n * 2 - 0x80);
    } else {
        setc((0x20 - n) * 2 - 0x40);
    }
    if (++o->timer >= 0x40) {
        o->timer = 0;
    }
    if (o->unkFC != 0) {
        D_sc04_016_801A6B00 = D_sc04_016_801A6B02 = 0xE0;
        D_sc04_016_801A6B01 = 0xFF;
        AF(AF(o, u8 *, 0x20), s16, 0x18) = 0x1800;
        o->model->scale.vy = 0x2000;
        o->timer = 0x20;
        o->state++;
    }
}

void CutsceneLightColumn(StageActor *o) {
    QuadArg q;
    s32 s;
    s16 a, b, c;

    if (o->timer++ < 0x55) {
        if (o->timer < 5) {
            s = 0xA0 - o->timer * 8;
        } else {
            s = (o->timer - 5) * 4;
            if (o->timer == 5) {
                StartCameraShake(&D_sc04_016_801849F8);
                PlaySoundId(0xB91, 0);
            }
        }
        a = 0xC0 - s;
        if ((s16)a < 0) a = 0;
        b = 0xE0 - s;
        if ((s16)b < 0) b = 0;
        c = 0x20 - s;
        if ((s16)c < 0) c = 0;
        q.p[0].x = q.p[1].x = -0x40;
        q.p[2].x = q.p[3].x = -0x50;
        q.p[0].y = q.p[2].y = -0xF0;
        q.p[1].y = q.p[3].y = 0;
        q.p[0].z = q.p[1].z = 0;
        q.p[2].z = q.p[3].z = -0x100;
        q.c[0].r = q.c[1].r = a;
        q.c[2].r = q.c[3].r = 0;
        q.c[0].g = q.c[1].g = b;
        q.c[2].g = q.c[3].g = c;
        q.c[0].b = q.c[1].b = b;
        q.c[2].b = q.c[3].b = c;
        q.code = 0x50000000;
        DrawPrimG4MtxDithered(&q, (u8 *)o->model + 0x34);
        q.p[1].x = 0x40;
        q.p[3].x = 0x50;
        q.p[1].y = q.p[3].y = -0xF0;
        DrawPrimG4MtxDithered(&q, (u8 *)o->model + 0x34);
        q.p[0].x = 0x40;
        q.p[2].x = 0x50;
        q.p[0].y = q.p[2].y = 0;
        DrawPrimG4MtxDithered(&q, (u8 *)o->model + 0x34);
        q.p[1].x = -0x40;
        q.p[3].x = -0x50;
        q.p[1].y = q.p[3].y = 0;
        DrawPrimG4MtxDithered(&q, (u8 *)o->model + 0x34);
        q.p[0].x = 0x50;
        q.p[1].x = -0x50;
        q.p[0].y = q.p[1].y = -0xF0;
        q.p[0].z = q.p[1].z = -0x100;
        q.c[0].r = q.c[1].r = q.c[2].r = q.c[3].r = a >> 1;
        q.c[0].g = q.c[1].g = q.c[2].g = q.c[3].g = b >> 1;
        q.c[0].b = q.c[1].b = q.c[2].b = q.c[3].b = b >> 1;
        DrawPrimG4MtxDithered(&q, (u8 *)o->model + 0x34);
    } else {
        SetLightColor(0, 0x66, 0x33, 0x4D);
        FreeActor(o);
    }
}

void CutsceneCastTick(StageActor *arg0) {
    D_sc04_016_80184C34[arg0->state]();
}

void CutsceneCastApplyCues(StageActor *arg0) {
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

extern XY D_sc04_016_80184D08[];
extern u16 D_800B99DC;
extern void CutsceneStreakDir();

extern u8 D_sc04_016_801AC280;

extern s32 AllocActorSprite();
extern u8 D_sc04_016_801AC130;
s32 PulseRingSetColor(StageActor *arg0, s32 arg1);
extern u16 D_800B99DA;
extern void EmitSpiralParticle();
extern void RotateSVectorY();
extern void RotateVectorY();
extern SV8 D_sc04_016_801A35C4;
extern SV8 D_sc04_016_801A35CC;
extern s32 D_sc04_016_801A35D8;
extern s32 D_sc04_016_801A35DC;
s32 SpawnPropMovingMarked(s32 arg0, s32 arg1, s32 arg2);

extern void StopMotion();
extern void UpdateModelZYX();
extern void SetLocalVelocityXZ();
extern void MoveObject();
s32 CutsceneWalkSteps(StageActor *o) {
    s16 *p;

    p = (s16 *)o->message;
    if (p != 0) {
        if (o->timer == 0) {
            if (*p == 0) {
                StopMotion(o);
                if (o->workEC != 0) {
                    SetScript(o, o->workEC);
                }
                o->workEC = 0;
                o->message = 0;
                return 0;
            }
            o->timer = *p++;
            o->model->rot.vy = *p++;
            AF(o, s16, 0xEA) = *p++;
            UpdateModelZYX(o);
            o->message = p;
        }
        o->timer -= 1;
        SetLocalVelocityXZ(o, (u8 *)o + 0xE0);
        MoveObject(o);
        return 1;
    }
    return 0;
}

extern SV8 D_sc04_016_80184C6C;
extern SV8 D_sc04_016_80184C74;
extern s32 D_sc04_016_80184C80;
extern s32 D_sc04_016_80184C84;
void CutsceneCast3SpawnParticle(StageActor *o, s32 n0) {
    s32 vel[4];
    SV8 v;
    s16 n = n0;
    s32 r;
    s16 d;
    RotateSVectorY(n, &D_sc04_016_80184C6C, &v);
    v.x += (u16)o->pos[0].h.i;
    d = (rand() & 0xF) + 0x38;
    v.y += (u16)o->pos[1].h.i - d;
    v.z += (u16)o->pos[2].h.i;
    v.pad = 5;
    RotateVectorY(n, &D_sc04_016_80184C74, vel);
    vel[3] = D_sc04_016_80184C80;
    r = SpawnPropMovingMarked((s32)&v, (s32)vel, D_sc04_016_80184C84);
    if (r != 0) {
        AF(AF(r, u8 *, 0x20), s16, 0x18) = 0x124;
    }
}

s32 CutsceneStreaksClear(void) {
    s32 var_v0;

    var_v0 = 0x4FB0;
    do {
        (*(s32 *)&D_sc04_016_801A6B40[var_v0]) = 0;
        var_v0 -= 0x50;
    } while (var_v0 >= 0);
    return var_v0;
}

void func_sc04_016_8017DF8C(StageActor *o) {
    s32 i, j, k, n;
    XY *e;
    s16 *py;
    u8 unused[8];

    if ((++o->workFE & 7) != 0) {
        return;
    }
    k = o->unkFC;
    for (i = k & 1; i < 16; i++) {
        k = (k + 7) & 0xF;

        for (j = 0; j < 0x100; j++) {
            n = j * 0x50;
            if ((*(s32 *)&D_sc04_016_801A6B40[n + 0x0]) == 0) {
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x0]) = 1;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x14]) = 0xFF000000;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x18]) = 0xFDAE0000;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x1C]) = 0x600000;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x8]) = (((u16)o->unkFC & 0x1F) << 19) + 0xFF000000;
                py = &D_sc04_016_80184D08[k].y;
                e = &D_sc04_016_80184D08[k];
                (*(s32 *)&D_sc04_016_801A6B40[n + 0xC]) = (*py << 15) + 0xFDAE0000;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x10]) = (e->x << 15) + 0x600000;
                (*(V3 *)&D_sc04_016_801A6B40[n + 0x2C]) = (*(V3 *)&D_sc04_016_801A6B40[n + 0x8]);
                CutsceneStreakDir(&(*(V3 *)&D_sc04_016_801A6B40[n + 0x8]), &(*(V3 *)&D_sc04_016_801A6B40[n + 0x14]), &(*(V3 *)&D_sc04_016_801A6B40[n + 0x20]));
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x38]) = (*(s32 *)&D_sc04_016_801A6B40[n + 0x20]) * 2;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x3C]) = (*(s32 *)&D_sc04_016_801A6B40[n + 0x24]) * 2;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x40]) = (*(s32 *)&D_sc04_016_801A6B40[n + 0x28]) * 2;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x38]) = 0;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x3C]) = 0;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x40]) = 0;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x44]) = (*(s32 *)&D_sc04_016_801A6B40[n + 0x20]) / 2;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x48]) = (*(s32 *)&D_sc04_016_801A6B40[n + 0x24]) / 2;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x4C]) = (*(s32 *)&D_sc04_016_801A6B40[n + 0x28]) / 2;
                (*(s32 *)&D_sc04_016_801A6B40[n + 0x4]) = (D_800B99DC & 3) + 8;
                break;
            }
        }
        o->unkFC += 7;
    }
}

void CutsceneStreaksDraw()
{
    MAT3 ls;
    SV8 a;
    SV8 b;
    s32 flag;
    s32 sz0;
    s32 sz1;
    s32 sz2;
    u8 *pk;
    u32 *ot;
    u32 *otp;
    s32 z;
    s16 c;
    s32 off;
    s32 i;

    GsGetLs(&D_sc04_016_801AC280, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    for (i = 0; i < 0x100; i++) {
        off = i * 0x50;
        if (AF(D_sc04_016_801A6B40, s32, (i * 5) << 4) == 0) {
            continue;
        }
        a.x = AF(D_sc04_016_801A6B40 + 0xA, s16, off);
        a.y = AF(D_sc04_016_801A6B40 + 0xE, s16, off);
        a.z = AF(D_sc04_016_801A6B40 + 0x12, s16, off);
        b.x = AF(D_sc04_016_801A6B40 + 0x2E, s16, off);
        b.y = AF(D_sc04_016_801A6B40 + 0x32, s16, off);
        b.z = AF(D_sc04_016_801A6B40 + 0x36, s16, off);
        AF(D_sc04_016_801A6B40 + 0x8, s32, off) += AF(D_sc04_016_801A6B40 + 0x38, s32, off);
        AF(D_sc04_016_801A6B40 + 0xC, s32, off) += AF(D_sc04_016_801A6B40 + 0x3C, s32, off);
        AF(D_sc04_016_801A6B40 + 0x10, s32, off) += AF(D_sc04_016_801A6B40 + 0x40, s32, off);
        if (AF(D_sc04_016_801A6B40 + 0x4, s32, off) == 0) {
            AF(D_sc04_016_801A6B40 + 0x2C, s32, off) += AF(D_sc04_016_801A6B40 + 0x38, s32, off);
            AF(D_sc04_016_801A6B40 + 0x30, s32, off) += AF(D_sc04_016_801A6B40 + 0x3C, s32, off);
            AF(D_sc04_016_801A6B40 + 0x34, s32, off) += AF(D_sc04_016_801A6B40 + 0x40, s32, off);
        } else {
            AF(D_sc04_016_801A6B40 + 0x4, s32, off)--;
        }
        AF(D_sc04_016_801A6B40 + 0x38, s32, off) += AF(D_sc04_016_801A6B40 + 0x44, s32, off);
        AF(D_sc04_016_801A6B40 + 0x3C, s32, off) += AF(D_sc04_016_801A6B40 + 0x48, s32, off);
        AF(D_sc04_016_801A6B40 + 0x40, s32, off) += AF(D_sc04_016_801A6B40 + 0x4C, s32, off);
        if (AF(D_sc04_016_801A6B40 + 0x38, s32, off) > 0) {
            c = AF(D_sc04_016_801A6B40 + 0x8, s32, off) > AF(D_sc04_016_801A6B40 + 0x14, s32, off);
        } else {
            c = AF(D_sc04_016_801A6B40 + 0x8, s32, off) < AF(D_sc04_016_801A6B40 + 0x14, s32, off);
        }
        if (c) {
            AF(D_sc04_016_801A6B40, volatile s32, off) = 0; /* MATCH-TRICK: volatile keeps the clear out of the test giv */
        }
        if (AF(D_sc04_016_801A6B40, s32, (i * 5) << 4) == 0) {
            continue;
        }
        gte_ldv3(&a, &b, &b);
        gte_rtpt();
        gte_stflg(&flag);
        if (flag & 0x7F85E000) {
            continue;
        }
        gte_stsxy01(pk + 0xC, pk + 0x14);
        gte_stsz3(&sz0, &sz1, &sz2);
        z = (sz0 + sz1) / 8;
        pk[3] = 5;
        pk[0xB] = 0x52;
        AF(pk, u32, 4) = 0xE1000020;
        pk[8] = 0x20;
        pk[9] = 0xE0;
        pk[0xA] = 0x80;
        pk[0x10] = 8;
        pk[0x11] = 0x40;
        pk[0x12] = 0x20;
        otp = (u32 *)((z << 2) + (s32)ot);
        ((PTAG *)pk)->addr = ((PTAG *)otp)->addr;
        ((PTAG *)otp)->addr = (u32)pk;
        pk += 0x18;
    }
    g_PrimNext = pk;
}

void CutsceneRingsReset(StageActor *o) {
    s32 i;
    s32 n;

    for (i = 0, n = 0; i < 20; i++) {
        *(s32 *)&D_sc04_016_801ABB40[n] = 0;
        *(s32 *)&D_sc04_016_801ABB40[n + 4] = 0;
        n += 0x4C;
    }
    o->work100 = 0;
    o->work102 = 0x40;
}

s32 func_sc04_016_8017E6E0(o)
    u8 *o;
{
    s32 i, n, v;
    s32 m;
    SpriteRec *p;
    u8 *q;

    for (i = 0; i < 20; i++) {
        n = i * 0x4C;
        if (*(s32 *)&D_sc04_016_801ABB40[n] != 0 && *(s32 *)&D_sc04_016_801ABB40[n + 8] > 0x10) {
            v = *(s32 *)&D_sc04_016_801ABB40[n + 8] - 4;
            *(s32 *)&D_sc04_016_801ABB40[n + 8] = v;
            SetShapeCircle(&D_sc04_016_801ABB40[i * 0x4C + 0xC], (u16)v);
        }
    }
    if (AF(o, s16, 0x100) >= 0xC) {
        return 1;
    }
    if (--AF(o, s16, 0x102) != -1) {
        return 0;
    }
    if (AF(o, s16, 0x100) < 4) {
        AF(o, s16, 0x102) = 8;
    } else {
        AF(o, s16, 0x102) = 1;
    }
    AF(o, u16, 0x104) += 4;
    for (i = 0; i < 20; i++) {
        m = i * 0x4C;
        if (*(s32 *)&D_sc04_016_801ABB40[m] == 0) {
            p = AllocSpriteInRange(0x3E, 0x7D);
            *(u8 **)&D_sc04_016_801ABB40[m + 4] = p;
            if (p == 0) {
                return 0;
            }
            *(s32 *)&D_sc04_016_801ABB40[m] = 1;
            *(s32 *)&D_sc04_016_801ABB40[m + 8] = 0x80;
            q = &D_sc04_016_801ABB40[m + 0xC];
            func_8001CD9C(*(u8 **)&D_sc04_016_801ABB40[m + 4], q);
            D_sc04_016_801ABB40[m + 0xD] = 0xE0;
            D_sc04_016_801ABB40[m + 0xC] = 0;
            D_sc04_016_801ABB40[m + 0xE] = 0x88;
            D_sc04_016_801ABB40[m + 0x10] = 0;
            D_sc04_016_801ABB40[m + 0x11] = 0;
            D_sc04_016_801ABB40[m + 0x12] = 0;
            SetShapeCircle(q, *(u16 *)&D_sc04_016_801ABB40[m + 8]);
            AF(*(u8 **)&D_sc04_016_801ABB40[m + 4], u16, 8) = D_sc04_016_80184C88[AF(o, s16, 0x100)].x;
            AF(*(u8 **)&D_sc04_016_801ABB40[m + 4], u16, 0xA) = D_sc04_016_80184C88[AF(o, s16, 0x100)].y;
            AF(*(u8 **)&D_sc04_016_801ABB40[m + 4], u16, 0xC) = D_sc04_016_80184C88[AF(o, s16, 0x100)].z;
            AF(*(u8 **)&D_sc04_016_801ABB40[m + 4], s32, 4) |= 0x50000040;
            AF(o, s16, 0x100)++;
            break;
        }
    }
    return 0;
}

void CutsceneStreakDir(V3 *a, V3 *b, V3 *out) {
    s32 dx, dy, dz;
    s32 ax, az;
    s32 m;

    dx = AF(b, s16, 2) - AF(a, s16, 2);
    dy = AF(b, s16, 6) - AF(a, s16, 6);
    dz = AF(b, s16, 0xA) - AF(a, s16, 0xA);
    ax = dx;
    if (dx < 0) ax = -dx;
    if (dy >= 0) m = dy; else m = -dy;
    az = dz;
    if (dz < 0) az = -dz;
    if (m < ax) m = ax;
    if (m < az) m = az;
    out->x = (dx << 16) / m;
    out->y = (dy << 16) / m;
    out->z = (dz << 16) / m;
}

extern void ZeroFill();

void CutsceneEffectsFree(void) {
    u8 *p;
    s32 n;
    u16 *a;
    s32 i;
    s32 one;

    one = 1;
    p = D_sc04_016_801ABB40;
    n = 0;
    do {
        if (*(s32 *)p != 0) {
            a = *(u16 **)&D_sc04_016_801ABB40[n + 4];
            if (*a == one) {
                ZeroFill(a, 0x84);
            } else if (a != 0) {
                ZeroFill(a, 0x38);
            }
            *(s32 *)p = 0;
        }
        p += 0x4C;
        n += 0x4C;
    } while ((s32)p < (s32)(D_sc04_016_801ABB40 + 0x5F0));
    for (i = 0x4FB0; i >= 0; i -= 0x50) {
        *(s32 *)&D_sc04_016_801A6B40[i] = 0;
    }
}

void CutsceneCall_1(StageActor *arg0) {
    SetScript(arg0->ext0, (s32) &D_sc04_016_80183A64);
}

void CutsceneCall_2(StageActor *arg0) {
    SetScript(arg0->ext0, (s32) &D_sc04_016_80183FF4);
}

void CutsceneCall_7(StageActor *arg0) {
    SetScript(arg0->ext0, (s32) &D_sc04_016_80183DFC);
}

void func_sc04_016_8017EBB4(StageActor *arg0) {
    AF(arg0->ext0, s16, 0x10A) = -0x7500;
}

void func_sc04_016_8017EBC4(StageActor *arg0) {
    AF(arg0->ext0, s16, 0x10A) = -0x7400;
}

void func_sc04_016_8017EBD4(StageActor *arg0) {
    AF(arg0->ext0, s16, 0x10A) = -0x7300;
}

void func_sc04_016_8017EBE4(StageActor *arg0) {
    AF(arg0->ext0, s16, 0x10A) = -0x7200;
}

void CutsceneCall_6(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    AF(AF(arg0, void *, 0xD4), s16, 0xA) = -0x202;
    FreeActor(arg0->workD8, arg1, arg2, arg3);
    FreeActor(arg0->workF8);
    AF(AF(arg0, void *, 0xF4), s16, 0xFC) = 1;
}

void CutsceneCall_10(StageActor *arg0) {
    StageActor *temp_s0;

    temp_s0 = arg0->workD4;
    SetScript(temp_s0, (s32) &D_sc04_016_801844E4);
    temp_s0->timer = 0;
    temp_s0->message = &D_sc04_016_801849BC;
    temp_s0->workEC = 0;
}

void CutsceneCall_4(StageActor *arg0) {
    StageActor *temp_s0;

    temp_s0 = (s32)arg0->ext1;
    SetScript(temp_s0, (s32) &D_sc04_016_80184174);
    temp_s0->message = &D_sc04_016_801849AC;
    temp_s0->timer = 0;
    AF(temp_s0, s32 *, 0xEC) = &D_sc04_016_8018430C;
}

void CutsceneCall_8(StageActor *arg0) {
    StageActor *temp_s0;

    temp_s0 = arg0->ext1;
    temp_s0->pos[0].h.i = 0xE0;
    temp_s0->pos[2].h.i = 0;
    temp_s0->model->rot.vy = 0x400;
    SetScript((s32) temp_s0, (s32) &D_sc04_016_80184174);
    temp_s0->message = &D_sc04_016_801849B4;
    temp_s0->timer = 0;
    AF(temp_s0, s32 *, 0xEC) = &D_sc04_016_8018435C;
}

void CutsceneCall_11(StageActor *arg0) {
    StageActor *temp_s0;

    temp_s0 = (s32)arg0->ext1;
    SetScript(temp_s0, (s32) &D_sc04_016_80184174);
    temp_s0->message = &D_sc04_016_801849CC;
    temp_s0->timer = 0;
    AF(temp_s0, s32 *, 0xEC) = &D_sc04_016_801840EC;
}

void CutsceneCall_9(StageActor *arg0) {
    SetScript(arg0->ext1, (s32) &D_sc04_016_801840EC);
}

void CutsceneCall_3(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;

    d.kind = 0x337;
    d.flags = 0;
    d.unkC = 0;
    d.unkE = 0;
    d.unk10 = 0;
    d.unk8 = 6;
    d.x = -0x100;
    d.y = -0x202;
    d.z = 0x60;
    SpawnActorFromDef(&d, o);
}

void CutsceneCall_5(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;

    d.kind = 0x337;
    d.flags = 0;
    d.unkC = 0;
    d.unkE = 0;
    d.unk10 = 0;
    d.unk8 = 7;
    d.x = 0x120;
    d.y = -0x202;
    d.z = 0;
    SpawnActorFromDef(&d, o);
}

void CutsceneStart(StageActor *arg0) {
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
    SetFlag(0x131, 0);
    SetFlag(0x133, 0);
    StartEvent((s32) arg0, (s32) &D_sc04_016_80184A0C);
    arg0->state = (u16) (arg0->state + 1);
}

void CutsceneExitMap(StageActor *arg0) {
    func_800D1724((s32) &D_sc04_016_80183A0C);
    arg0->state = (u16) (arg0->state + 1);
}

void CutsceneIdle(void) {
}

void CutsceneCast1Walk(StageActor *arg0) {
    s32 temp_v1;

    if (((s32)arg0->script == &D_sc04_016_8018435C) && (arg0->animTimer == 0)) {
        SetScript((s32) arg0, (s32) &D_sc04_016_80184404);
    }
    if (((s32)arg0->script == &D_sc04_016_80184174) && ((temp_v1 = arg0->index, (temp_v1 == 0)) || (temp_v1 == 8))) {
        PlaySoundId(0xB8F, 0);
    }
    CutsceneWalkSteps((s32) arg0);
}

void CutsceneCast2Blink(StageActor *o) {
    if ((u8 *)o->script == &D_sc04_016_8018458C && o->animTimer == 0) {
        SetScript(o, &D_sc04_016_8018445C);
    }
    if ((s32)o->message == 0) {
        CutsceneCastApplyCues(o);
    } else {
        CutsceneWalkSteps(o);
    }
    switch (o->work108--) {
    case 0:
        o->work108 = (rand() & 0x3F) + 0x28;
        break;
    case 1:
        QueueImage(&D_sc04_016_801A1280);
        break;
    case 5:
        QueueImage(&D_sc04_016_801A1AA0);
        break;
    case 3:
    case 7:
        QueueImage(&D_sc04_016_801A1690);
        break;
    }
}

void CutsceneCast3Emit(StageActor *o) {
    s16 i;

    for (i = 0; i < 2; i++) {
        CutsceneCast3SpawnParticle(o, (s16)((u16)o->work100 + ((i << 16) >> 6)));
    }
    o->work100 += 0xE3;
}

void CutsceneCast4Idle(void) {
}

void CutsceneGlowShrink(StageActor *o) {
    SV8 v;
    SV8 w;

    v.x = -0xF8;
    v.y = -0x222;
    v.z = 0x60;
    func_800D20C0(&v, &w, 6);
    o->pos[0].h.i = v.x;
    o->pos[1].h.i = v.y;
    o->pos[2].h.i = v.z;
    if (--o->timer != 0) {
        D_sc04_016_801A6B00 = D_sc04_016_801A6B02 -= 2;
        D_sc04_016_801A6B01 -= 2;
        AF(AF(o, u8 *, 0x20), s16, 0x18) -= 0x99;
        o->model->scale.vy -= 0xCC;
    } else {
        FreeActor(o);
    }
}

void func_sc04_016_8017F2AC(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x78) {
        if (func_sc04_016_8017E6E0() == 0) {
            func_sc04_016_8017DF8C((s32) arg0);
        }
        CutsceneStreaksDraw((s32) arg0);
        return;
    }
    CutsceneEffectsFree();
    FreeActor((s32) arg0);
}

void BobSpinModelUpdate(StageActor *arg0) {
    D_sc04_016_801A35AC[arg0->state]();
}

void BobSpinModelInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, D_sc04_016_801A35B4[arg0->param]);
        SetModelCullBox(temp_v0, 0x7FFF, 0x7FFF);
        arg0->unkFC = 0;
        arg0->vel[1].w = (s32) arg0->pos[1].w;
        NextState((s32) arg0);
        return;
    }
    DespawnActor((s32) arg0);
}

void BobSpinModelStep(StageActor *arg0) {
    s32 var_v1;
    u16 temp_a0;
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    temp_a0 = (u16)arg0->unkFC + 0x22;
    arg0->unkFC = temp_a0;
    var_v1 = rsin((s32) (s16) temp_a0);
    if (var_v1 < 0) {
        var_v1 += 0xFF;
    }
    arg0->pos[1].h.i = (s16) ((u16)arg0->vel[1].h.i + (var_v1 >> 8));
    temp_s1->rot.vy = (u16) ((u16)temp_s1->rot.vy + 8);
}

void PulseRingUpdate(StageActor *arg0) {
    D_sc04_016_801A35BC[arg0->state]();
}

void PulseRingInit(StageActor *o) {
    ModelObj *p;
    u8 *d;
    p = AllocActorSprite();
    d = &D_sc04_016_801AC130;
    o->model = p;
    if (p != 0) {
        func_8001CD9C(p, d);
        p->scale.vy = 0x3000;
        p->unk04 |= 0x50000000;
        SetShapeCircle(d, 0x80);
        PulseRingSetColor((s32)o, (s32)d);
        o->work100 = 0;
        NextState((s32)o);
        return;
    }
    DespawnActor((s32)o);
}

void PulseRingEmit(StageActor *o) {
    s32 i;
    PulseRingSetColor((s32)o, (s32)&D_sc04_016_801AC130);
    if (D_800B99DA & 1) {
        for (i = 0; i < 4; i++) {
            EmitSpiralParticle(o, (s16)((u16)o->work100 + (i << 10)));
        }
        o->work100 += 0xE3;
    }
}

s32 PulseRingSetColor(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    u16 temp_v0_2;

    temp_v0_2 = (u16)arg0->unkFC + 0x2D;
    arg0->unkFC = temp_v0_2;
    temp_v0 = ((rsin((s32) (s16) temp_v0_2) / 64) + 0x80) << 8;
    AF(arg1, s32, 0) = temp_v0;
    AF(arg1, s32, 4) = 0;
    return temp_v0;
}

void EmitSpiralParticle(StageActor *o, s32 n0) {
    s32 vel[4];
    SV8 v;
    s16 n = n0;
    s32 r1, r2, dy, r;
    RotateSVectorY(n, &D_sc04_016_801A35C4, &v);
    v.x += (u16)o->pos[0].h.i;
    r1 = rand();
    r2 = rand();
    dy = (r1 & 0xF) - 0xC0;
    v.y += (u16)o->pos[1].h.i - dy - (r2 & 0xF);
    v.z += (u16)o->pos[2].h.i;
    v.pad = 8;
    RotateVectorY(n, &D_sc04_016_801A35CC, vel);
    vel[3] = D_sc04_016_801A35D8;
    r = SpawnPropMovingMarked((s32)&v, (s32)vel, D_sc04_016_801A35DC);
    if (r != 0) {
        AF(AF(r, u8 *, 0x20), s16, 0x18) = 0x200;
    }
}

void ColorPuffPropMain(Prop *arg0) {
    s32 temp_v0;
    void *temp_a0;

    if (arg0->state == 0) {
        ColorPuffPropInit();
        return;
    }
    temp_v0 = arg0->timer;
    if ((temp_v0 == 0) || ((arg0->timer = (s32) (temp_v0 - 1), MoveProp((s32) arg0), (arg0->unk30.h.i == 0)) && ((u32) (((u16)arg0->pos[1].h.i + 0x1000) & 0xFFFF) >= 0x1001U))) {
        FreeProp((s32) arg0);
        return;
    }
    temp_a0 = arg0->model;
    arg0->vel[1].w = (s32) (arg0->vel[1].w + arg0->unk34.w);
    AF(temp_a0, u16, 0x14) = (u16) (AF(temp_a0, u16, 0x14) + arg0->unk30.h.frac);
    AF(arg0->model, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
    AF(arg0->model, u16, 0xA) = (u16) (u16)arg0->pos[1].h.i;
    AF(arg0->model, u16, 0xC) = (u16) (u16)arg0->pos[2].h.i;
    ColorPuffPropDraw((s32) arg0->model);
}

void ColorPuffPropInit(u8 *o) {
    u8 *p = AF(o, u8 *, 0x20);
    AF(p, s16, 2) = 0xB;
    AF(p, s32, 4) |= 0x50000000;
    if (AF(p, s16, 0x18) == 0) AF(p, s16, 0x18) = 0x600;
    AF(p, s16, 0x14) = rand() & 0xFF0;
    AF(o, s16, 0x30) = 0x100;
    AF(o, s16, 2)++;
}

void ColorPuffPropDraw(u8 *arg0) {
    XY sxy;
    MAT3 m;
    SV8 v;
    s32 unused[6];
    s32 flag;
    s32 sz;
    s32 otz;
    UXY d;
    u32 fl;
    s32 z;
    u32 *ot;
    u16 h;
    s32 r;
    s32 hi;
    PF4 *p;
    PF4 *p1;
    u32 semi;
    PTAG *t;
    s32 *wm;

    wm = D_800AF648;
    fl = AF(arg0, u32, 4);
    gte_SetRotMatrix(wm);
    gte_SetTransMatrix(wm);
    gte_ldv0(arg0 + 8);
    gte_rtps();
    gte_stsxy(&sxy);
    gte_stflg(&flag);
    gte_stsz(&sz);
    gte_stszotz(&otz);
    if (flag & ~0x1000) return;
    z = otz + 1;
    ot = g_WorldOtTable[D_800B9A02];
    h = AF(arg0, u16, 0x2C);
    if ((h & 0xC000) != 0) {
        if ((h & 0xC000) == 0xC000) {
            z -= h & 0xFFF;
            if (z < 0) z = 0;
        } else {
            z += h & 0xFFF;
        }
    }
    if ((u32)z >= 0x1000) return;
    m.m[0][0] = AF(arg0, s16, 0x18);
    m.m[0][1] = 0;
    m.m[0][2] = 0;
    m.m[1][0] = 0;
    m.m[1][1] = AF(arg0, s16, 0x18);
    m.m[1][2] = 0;
    m.m[2][0] = 0;
    m.m[2][1] = 0;
    m.m[2][2] = 0x1000;
    m.t[2] = 0;
    m.t[1] = 0;
    m.t[0] = 0;
    r = (s32)&m;
    RotMatrixZ(AF(arg0, s16, 0x14), r);
    gte_SetRotMatrix(r);
    gte_SetTransMatrix(r);
    v.x = 0x20;
    v.y = 0;
    v.z = sz;
    gte_ldv0(&v);
    gte_rtps();
    gte_stsxy(&d);
    r = (d.s.x >> 3) & 0xFFFF;
    r |= (d.s.y >> 3) << 16;
    p = (PF4 *)g_PrimNext;
    p1 = p + 1;
    p->tag.len = 5;
    p->code = 0x28;
    p1->tag.len = 5;
    p1->code = 0x28;
    semi = fl & 0x40000000;
    if (semi) {
        p->code |= 2;
        p1->code |= 2;
    }
    p->r0 = arg0[0x24];
    p->g0 = arg0[0x25];
    p->b0 = arg0[0x26];
    p1->r0 = arg0[0x24];
    p1->g0 = arg0[0x25];
    p1->b0 = arg0[0x26];
    hi = r >> 16;
    p->x0 = sxy.x + d.s.x;
    p->y0 = sxy.y + d.s.y;
    p->x1 = sxy.x - hi;
    p->y1 = sxy.y + r;
    p->x2 = sxy.x + hi;
    p->y2 = sxy.y - r;
    p->x3 = sxy.x - d.s.x;
    p->y3 = sxy.y - d.s.y;
    p1->x0 = sxy.x - d.s.y;
    p1->y0 = sxy.y + d.s.x;
    p1->x1 = sxy.x - r;
    p1->y1 = sxy.y - hi;
    p1->x2 = sxy.x + r;
    p1->y2 = sxy.y + hi;
    p1->x3 = sxy.x + d.s.y;
    p1->y3 = sxy.y - d.s.x;
    p->tag.addr = ((PTAG *)(ot + z))->addr;
    ((PTAG *)(ot + z))->addr = (u32)p;
    p1->tag.addr = ((PTAG *)(ot + z))->addr;
    ((PTAG *)(ot + z))->addr = (u32)p1;
    g_PrimNext += 0x30;
    if (semi) {
        s32 unused2[2];
        t = (PTAG *)g_PrimNext;
        g_PrimNext += 8;
        t->len = 1;
        ((u32 *)t)[1] = 0xE1000000 | ((fl >> 23) & 0x60);
        t->addr = ((PTAG *)(ot + z))->addr;
        ((PTAG *)(ot + z))->addr = (u32)t;
    }
}

void func_sc04_016_8017FD48(u16 *cnt, s16 *pos, s16 *rng, s32 sh, s32 arg4) {
    SV8 v;
    u8 *r;
    if (!(*cnt & (s16)((1 << sh) - 1))) {
        v.x = pos[0] + rand() % (rng[0] * 2) - rng[0];
        v.y = pos[1] + rand() % (rng[1] * 2) - rng[1];
        v.z = pos[2] + rand() % (rng[2] * 2) - rng[2];
        v.pad = rng[3];
        r = SpawnPropMoving(&v, 0, arg4);
        if (r != 0) {
            AF(AF(r, u8 *, 0x20), s16, 0x18) = pos[3];
        }
    }
    (*cnt)++;
}

s32 SpawnPropMovingMarked(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = SpawnPropMoving(arg0, arg1, arg2);
    if (temp_v0 != 0) {
        AF(temp_v0, s16, 0x32) = 1;
    }
    return temp_v0;
}

s32 SpawnPropMoving(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = SpawnPropAt(0x55, arg0);
    if (temp_v0 != 0) {
        AF(temp_v0, s32, 0x1C) = (s32) AF(arg0, s16, 6);
        if (arg1 != 0) {
            AF(temp_v0, s32, 0x10) = (s32) AF(arg1, s32, 0);
            AF(temp_v0, s32, 0x14) = (s32) AF(arg1, s32, 4);
            AF(temp_v0, s32, 0x18) = (s32) AF(arg1, s32, 8);
            AF(temp_v0, s32, 0x34) = (s32) AF(arg1, s32, 0xC);
        }
        if (arg2 != 0) {
            AF(AF(temp_v0, void *, 0x20), s32, 0x24) = arg2;
        }
    }
    return temp_v0;
}
