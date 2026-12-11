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
extern void (*D_sc07_009_80181804[])();
extern void (*D_sc07_009_8018180C[])();
extern void (*D_sc07_009_80181818[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void (*D_sc07_009_80181858[])();
extern u8 D_sc07_009_80181824;
extern void StartPlayerActionScript();
extern u8 D_sc07_009_80181864;
extern void RoomCameraUpdate();
extern void (*D_sc07_009_80181878[])();
extern void NextState();
extern void (*D_sc07_009_801819E4[])();
extern void (*D_sc07_009_80181A78[])();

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

void StartRoomEntryAction(void);
extern s32 FadeStep();


extern void BumpSub2Copy();

extern void StartFade();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();


extern u8 D_sc07_009_801817D8;
extern void (*D_sc07_009_8018199C[])();
extern s32 GetFlag();
extern s32 HasAllFigures();
extern s32 TestPadAll();
extern s32 func_800CF8B4();
extern void func_800D1724();
extern u8 D_sc07_009_8018187C;
extern void PictureReset();
extern s32 PictureFadeIn();
extern void SetMoverTimer();

extern s32 PictureDraw();
extern s32 TickTimer();
extern s32 PictureFadeOut();
extern u8 D_sc07_009_801818C4;
extern u8 D_sc07_009_8018190C;

extern u8 D_sc07_009_80181954;
void AdvancePlayerScene(void);
extern s32 DrawPrimGT4ScreenDithered();
extern void (*D_sc07_009_801819EC[])();
extern u8 D_sc07_009_801819F4;
extern s32 AllocActorSprite();
extern void InitSpriteKind2();
extern void StartFadeWhite();
extern s32 FadeWhiteStep();
extern void DespawnActor();

extern s8 D_80078EC6;
extern void SetProgress();
extern void SetFlag();
extern void RequestClearSave();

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
    D_sc07_009_80181804[arg0->subStep]();
}

s32 RoomEntryStep_0(RoomTask *arg0) {
    StartRoomEntryAction();
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return 1;
}

void RoomExitTask_1(RoomTask *arg0) {
    D_sc07_009_8018180C[arg0->subStep]();
}

s32 RoomExitStep_1_0(RoomTask *arg0) {
    arg0->timer = 0xA;
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomExitStep_1_1(RoomTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        StartFade(4);
        arg0->subStep = (u8) (arg0->subStep + 1);
    }
    return 0;
}

s32 RoomExitStep_1_2(void) {
    return (FadeStep(4) & 0xFFFF) != 0;
}

void RoomExitTask_2(RoomTask *arg0) {
    D_sc07_009_80181818[arg0->subStep]();
}

s32 RoomExitStep_2_0(RoomTask *arg0) {
    arg0->timer = 0xA;
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomExitStep_2_1(RoomTask *arg0) {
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

s32 RoomExitStep_2_2(void) {
    if (FadeStep(4) & 0xFFFF) {
        SetProgress(0x6A4);
        SetFlag(0x11D, 1);
        SetFlag(0x123, 1);
        D_80078EC6 = 1;
        RequestClearSave();
        return 1;
    }
    return 0;
}

void RoomEntryActionMain(Player *arg0) {
    D_sc07_009_80181858[arg0->phaseSub2]();
}

extern s16 D_sc07_009_80181A00;

extern s16 D_801274EA[];
extern s16 D_801274F2;
extern s16 D_800B9ABA[];
extern void SetActionTimer();
extern void RoomEntryActionStep_2();
void RoomEntryActionStep_0(Player *arg0) {
    D_801274EA[0] -= 0x280;
    D_801274F2 -= 0x500;
    SetActionTimer(arg0, 0xA0);
    BumpSub2Copy(arg0);
    RoomEntryActionStep_2(arg0);
    D_800B9ABA[0] = 0;
}

void RoomEntryActionIdle(void) {
}

extern s32 TickActionTimer();
extern void NextPlayerActionHandler();
void RoomEntryActionStep_2(Player *arg0) {
    if (TickActionTimer(arg0) != 0) {
        NextPlayerActionHandler(arg0);
    } else {
        D_801274EA[0] += 4;
        D_801274F2 += 8;
        D_800B9ABA[0] += 2;
    }
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc07_009_80181824, 0x01000000);
}

void AdvancePlayerScene(void) {
    BumpSub2Copy((s32) &g_Player);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc07_009_80181864, 0x01000000);
}

void RoomCameraInit(void) {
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

extern s32 g_CameraProj;
extern s16 D_801274E8;
extern s16 D_801274EC;
extern s16 D_801274F0;
extern s16 D_801274F4;
extern s16 D_sc07_009_8019EE74;
extern s16 D_sc07_009_8019EE76;
extern s16 D_sc07_009_8019EE78;
extern s16 D_sc07_009_8019EE7A;
extern s16 D_sc07_009_8019EE7C;
extern s16 D_sc07_009_8019EE7E;
void RoomCameraStart(void) {
    g_CameraProj = 0x16F;
    D_801274E8 = D_sc07_009_8019EE74;
    D_801274EA[0] = D_sc07_009_8019EE76;
    D_801274EC = D_sc07_009_8019EE78;
    D_801274F0 = D_sc07_009_8019EE7A;
    D_801274F2 = D_sc07_009_8019EE7C;
    D_801274F4 = D_sc07_009_8019EE7E;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    RoomCameraUpdate((s32) &g_Camera);
}

extern s32 StartCameraPan();
void RoomCameraPan(void) {
    g_CameraProj = 0x16F;
    StartCameraPan((s32) &D_sc07_009_8019EE74);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc07_009_80181878[arg0->mode]();
}

extern s32 RoomCameraSetView(Camera *arg0, Vec3s *arg1, Vec3s *arg2);
void RoomCameraMode_0(Camera *arg0) {
    RoomCameraSetView(arg0, (s32) &D_801274E8, (s32) &D_801274E8 + 8);
}

s32 RoomCameraSetView(Camera *arg0, Vec3s *arg1, Vec3s *arg2) {
    s16 temp_v0;

    arg0->base.vrx = (s32) arg2->x;
    arg0->base.vry = (s32) arg2->y;
    arg0->base.vrz = (s32) arg2->z;
    arg0->base.vpx = (s32) arg1->x;
    arg0->base.vpy = (s32) arg1->y;
    temp_v0 = arg1->z;
    arg0->base.vpz = (s32) temp_v0;
    return (s32) temp_v0;
}

s32 PickMusicPack_91(void) {
    return 0x91;
}

void EndPictureFadesHandler(StageActor *arg0) {
    if ((GetFlag(0x123) & 0xFF) && ((HasAllFigures() << 0x10) == 0) && (((TestPadAll(0, 0, 0x800) << 0x10) != 0) || ((TestPadAll(0, 0, 0x40) << 0x10) != 0)) && (func_800CF8B4() != 0)) {
        func_800D1724((s32) &D_sc07_009_801817D8);
    }
    D_sc07_009_8018199C[arg0->state](arg0);
}

void EndPicturesStart(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void EndPicture1Begin(StageActor *arg0) {
    PictureReset((s32) &D_sc07_009_8018187C);
    NextState(arg0);
}

void EndPicture1FadeIn(StageActor *arg0) {
    if (PictureFadeIn((s32) &D_sc07_009_8018187C) != 0) {
        SetMoverTimer(arg0, 0x52);
        NextState(arg0);
    }
}

void EndPicture1Hold(StageActor *arg0) {
    PictureDraw((s32) &D_sc07_009_8018187C);
    if (TickTimer(arg0) != 0) {
        NextState(arg0);
    }
}

void EndPicture1FadeOut(StageActor *arg0) {
    if (PictureFadeOut((s32) &D_sc07_009_8018187C) != 0) {
        SetMoverTimer(arg0, 8);
        NextState(arg0);
    }
}

void EndPicture2Begin(StageActor *arg0) {
    if (TickTimer(arg0) != 0) {
        PictureReset((s32) &D_sc07_009_801818C4);
        NextState(arg0);
    }
}

void EndPicture2FadeIn(StageActor *arg0) {
    if (PictureFadeIn((s32) &D_sc07_009_801818C4) != 0) {
        SetMoverTimer(arg0, 0x52);
        NextState(arg0);
    }
}

void EndPicture2Hold(StageActor *arg0) {
    PictureDraw((s32) &D_sc07_009_801818C4);
    if (TickTimer(arg0) != 0) {
        NextState(arg0);
    }
}

void EndPicture2FadeOut(StageActor *arg0) {
    if (PictureFadeOut((s32) &D_sc07_009_801818C4) != 0) {
        SetMoverTimer(arg0, 8);
        NextState(arg0);
    }
}

void EndPicture3Begin(StageActor *arg0) {
    if (TickTimer(arg0) != 0) {
        PictureReset((s32) &D_sc07_009_8018190C);
        NextState(arg0);
    }
}

void EndPicture3FadeIn(StageActor *arg0) {
    if (PictureFadeIn((s32) &D_sc07_009_8018190C) != 0) {
        SetMoverTimer(arg0, 0x52);
        NextState(arg0);
    }
}

void EndPicture3Hold(StageActor *arg0) {
    PictureDraw((s32) &D_sc07_009_8018190C);
    if (TickTimer(arg0) != 0) {
        NextState(arg0);
    }
}

void EndPicture3FadeOut(StageActor *arg0) {
    if (PictureFadeOut((s32) &D_sc07_009_8018190C) != 0) {
        SetMoverTimer(arg0, 8);
        NextState(arg0);
    }
}

void EndPicture4Begin(StageActor *arg0) {
    if (TickTimer(arg0) != 0) {
        PictureReset((s32) &D_sc07_009_80181954);
        NextState(arg0);
    }
}

void EndPicture4FadeIn(StageActor *arg0) {
    if (PictureFadeIn((s32) &D_sc07_009_80181954) != 0) {
        SetMoverTimer(arg0, 0x52);
        NextState(arg0);
    }
}

void EndPicture4Hold(StageActor *arg0) {
    PictureDraw((s32) &D_sc07_009_80181954);
    if (TickTimer(arg0) != 0) {
        NextState(arg0);
    }
}

void EndPicturesFinish(StageActor *arg0) {
    if (PictureFadeOut((s32) &D_sc07_009_80181954) != 0) {
        SetMoverTimer(arg0, 8);
        AdvancePlayerScene();
        NextState(arg0);
    }
}

void EndPicturesDone(void) {
}

void PictureReset(s32 arg0) {
    AF(arg0, s32, 0x30) = 0;
    AF(arg0, s32, 0x34) = 0;
    AF(arg0, s32, 0x38) = 0;
    AF(arg0, s32, 0x3C) = 0;
}

s32 PictureFadeIn(s32 arg0) {
    s32 v;
    v = AF(arg0, u8, 0x30);
    v += 2;
    if (v >= 0x80) {
        v = 0x80;
    }
    v = v | ((v << 16) | (v << 8));
    AF(arg0, s32, 0x30) = v;
    AF(arg0, s32, 0x34) = v;
    AF(arg0, s32, 0x38) = v;
    AF(arg0, s32, 0x3C) = v;
    PictureDraw(arg0);
    return AF(arg0, u8, 0x30) == 0x80;
}

s32 PictureFadeOut(s32 arg0) {
    s32 v;
    v = AF(arg0, u8, 0x30);
    v -= 2;
    if (v < 0) {
        v = 0;
    }
    v = v | ((v << 16) | (v << 8));
    AF(arg0, s32, 0x30) = v;
    AF(arg0, s32, 0x34) = v;
    AF(arg0, s32, 0x38) = v;
    AF(arg0, s32, 0x3C) = v;
    PictureDraw(arg0);
    return AF(arg0, u8, 0x30) == 0;
}

s32 PictureDraw(s32 arg0) {
    AF(arg0, s16, 4) = 4;
    AF(arg0, s32, 0x40) = 0x60000000;
    DrawPrimGT4ScreenDithered(arg0);
    AF(arg0, s16, 4) = 3;
    AF(arg0, s32, 0x40) = 0x50000000;
    return DrawPrimGT4ScreenDithered(arg0);
}

void BackdropScrollHandler_226(StageActor *arg0) {
    D_sc07_009_801819E4[arg0->state]();
}

void BackdropScrollInit_226(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    NextState((s32) arg0, arg1);
}

extern s16 D_800B9AB8;
extern s32 GetCameraHeading();
void BackdropScrollStep_226(void) {
    D_800B9AB8 = ((s16) GetCameraHeading() * 0x140) / 4096;
}

void AnimTexSpriteHandler(StageActor *arg0) {
    if (arg0->param == 0) {
        D_sc07_009_801819EC[arg0->state]();
    }
}

void AnimTexSpriteInit(StageActor *arg0) {
    Sprite *temp_v0;

    temp_v0 = AllocActorSprite();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitSpriteKind2(temp_v0, (s32) &D_sc07_009_801819F4, 0x1E8, 0x190);
        temp_v0->clutRow = 0x3C;
        temp_v0->scale[1] = 0x2000;
        temp_v0->scale[0] = 0x2000;
        arg0->unkFC = 0;
        NextState((s32) arg0);
    }
}

void AnimTexSpriteStep(StageActor *arg0) {
    s16 *var_a0;

    var_a0 = (arg0->unkFC * 8) + (u8 *)&D_sc07_009_80181A00;
    if (*var_a0 == 0) {
        var_a0 = &D_sc07_009_80181A00;
        arg0->unkFC = 0;
    }
    MoveImage((s32) var_a0, 0x1E8, 0x190);
    arg0->unkFC = (s16) ((u16) arg0->unkFC + 1);
}

void WhiteFadeOnceHandler(StageActor *arg0) {
    D_sc07_009_80181A78[arg0->state]();
}

void WhiteFadeOnceInit(StageActor *arg0) {
    StartFadeWhite(0);
    NextState(arg0);
}

void WhiteFadeOnceWait(StageActor *arg0) {
    if (FadeWhiteStep(0) & 0xFFFF) {
        DespawnActor(arg0);
    }
}
