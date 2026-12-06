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
extern void (*D_sc06_011_801840BC[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc06_011_801840C4[])();
void StartRoomEntryAction_2(void);
extern void (*D_sc06_011_801840CC[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc06_011_801840D8[])();
extern u8 D_sc06_011_801840E4;
extern void StartPlayerActionScript();
extern u8 D_sc06_011_801840E8;
extern void RoomCameraUpdate();
extern void (*D_sc06_011_801840F0[])();
extern void (*D_sc06_011_80184170[])();
extern void (*D_sc06_011_801841C0[])();
extern void (*D_sc06_011_8018420C[])();
extern void (*D_sc06_011_80184258[])();
extern void (*D_sc06_011_80184288[])();
extern void (*D_sc06_011_8019E1EC[])();
extern void (*D_sc06_011_8019E268[])();
extern void (*D_sc06_011_8019E2A4[])();
extern u8 D_sc06_011_801A077C;
extern void (*D_sc06_011_801A0794[])();
extern u8 D_sc06_011_801A079C;
extern void (*D_sc06_011_801A07A8[])();

extern s32 PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 D_sc06_011_80184118[];
extern s32 func_8013B7F4();
extern u8 D_sc06_011_801A89A0;
extern u8 D_sc06_011_801A8B90;
extern u8 D_sc06_011_801A8C18;
extern s32 MoveCollidePassable();
extern s32 SoldierChargeWanderWander();
extern s32 TickTimer();
extern void MoveObject();
extern s32 SpawnKind1C();

extern void GiveItem();
extern void DespawnActor();
extern void GainStat0FromActor();
extern s32 DistSqToTarget();
extern s32 D_sc06_011_801A0858;
extern void ShowModel();
extern s32 SoldierChargeWanderEnterLeap();

extern s32 SetupActor();
extern u8 D_sc06_011_8018077C;
extern u8 D_sc06_011_8019E1B8;
extern u8 D_sc06_011_8019E270;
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
extern u8 D_sc06_011_8018413C;
extern void SetModelCullBox();
extern u8 D_sc06_011_8018418C;
extern u8 D_sc06_011_801841D8;
extern s32 SpawnActor();
extern u8 D_sc06_011_80184224;
extern s32 GetPlayerByte1C7();
extern s32 func_sc06_011_8017F6CC();
extern void NextPlayerActionHandler();
extern void BumpSub2Copy();
extern u8 D_sc06_011_801A085C;
extern void UpdateModelZYX();
extern void StopMotion();
extern s32 SetForwardVelocity();
extern void SetReactionStep();


extern u8 D_sc06_011_801A8CE8;

extern u8 D_sc06_011_801A8F00;
extern s32 StopWithGravity();

extern u8 D_sc06_011_8018436C;
extern u8 D_sc06_011_801844AC;
extern void SetClock();
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc06_011_801844C0;
extern u8 D_sc06_011_801845C4;
extern u8 D_sc06_011_801845D8;
extern u8 D_sc06_011_80184650;
extern u8 D_sc06_011_80184664;
extern u8 D_sc06_011_801846B4;
extern s32 D_sc06_011_801ABBF4;
extern u8 D_sc06_011_801846C8;
extern u8 D_sc06_011_8018472C;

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

void RoomStart_1(void) {
    SetClock(0x01A40000);
    g_SpawnListFixed = &D_sc06_011_8018436C;
    g_SpawnListRanged = &D_sc06_011_801844AC;
    RestartRoomSeq(0);
}

void RoomStart_2(void) {
    SetClock(0x01A40000);
    g_SpawnListFixed = &D_sc06_011_801844C0;
    g_SpawnListRanged = &D_sc06_011_801845C4;
    RestartRoomSeq(1);
}

void RoomStart_3(void) {
    SetClock(0x01A40000);
    g_SpawnListFixed = &D_sc06_011_801845D8;
    g_SpawnListRanged = &D_sc06_011_80184650;
    RestartRoomSeq(2);
}

void RoomStart_4(void) {
    SetClock(0x01A40000);
    g_SpawnListFixed = &D_sc06_011_80184664;
    D_sc06_011_801ABBF4 = 0;
    g_SpawnListRanged = &D_sc06_011_801846B4;
    RestartRoomSeq(3);
}

void RoomStart_5(void) {
    SetClock(0x01A40000);
    D_sc06_011_801ABBF4 = 1;
    g_SpawnListFixed = &D_sc06_011_80184664;
    g_SpawnListRanged = &D_sc06_011_801846B4;
    RestartRoomSeq(3);
}

void RoomStart_6(void) {
    SetClock(0x01A40000);
    g_SpawnListFixed = &D_sc06_011_801846C8;
    g_SpawnListRanged = &D_sc06_011_8018472C;
    RestartRoomSeq(4);
}

void RoomEntryTask_1(SceneTask *arg0) {
    D_sc06_011_801840BC[arg0->unk15]();
}

s32 RoomEntryStep_1_0(SceneTask *arg0) {
    StartRoomEntryAction_1();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomFadeWait(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomEntryTask_2(SceneTask *arg0) {
    D_sc06_011_801840C4[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc06_011_801840CC[arg0->unk15]();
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
    D_sc06_011_801840D8[arg0->unk15]();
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

void StartRoomEntryAction_1(void) {
    StartPlayerActionScript((s32) &D_sc06_011_801840E4, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc06_011_801840E8, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    D_8012696A = 0x400;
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
    D_8012696A = 0x400;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_3(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    D_8012696A = 0x400;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_4(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    D_8012696A = 0x400;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 3);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_5(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    D_8012696A = 0x400;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 4);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc06_011_801840F0[arg0->mode]();
}

extern s32 IsOnScreen();
extern void CarryPlayer();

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
extern u8 D_sc06_011_80184104[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint();
extern u8 D_sc06_011_80184108[];
extern u8 D_sc06_011_8018410C[];
extern u8 D_sc06_011_80184110[];
extern u8 D_sc06_011_80184114[];
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc06_011_80184104)[t];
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
        arg0->distTo = ((s16 *)&D_sc06_011_80184108)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
}

void RoomCameraMode_2(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc06_011_8018410C)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
}

void RoomCameraMode_3(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc06_011_80184110)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
}

void RoomCameraMode_4(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc06_011_80184114)[t];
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
    return func_8013B7F4(D_sc06_011_80184118[arg0], 0);
}

void SlidePlatformMain(StageActor *arg0) {
    D_sc06_011_80184170[arg0->state]();
}

void SlidePlatformXMain(StageActor *arg0) {
    D_sc06_011_801841C0[arg0->state]();
}

void FloorSwitchUpdate(StageActor *arg0) {
    s16 temp_v0_3;
    s32 temp_v0_2;
    u16 temp_s1;
    Mover *temp_a0;
    void *temp_a0_2;
    Mover *temp_a0_3;
    StageActor *temp_v0;

    temp_s1 = arg0->stateCount;
    switch (temp_s1) {                              /* irregular */
    case 0:
        if ((arg0->unk74 != 0) && ((GetPlayerByte1C7() & 0x7FFFFFFF) == 2)) {
            arg0->stateCount = 1U;
            arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x20);
        }
        break;
    case 1:
        temp_v0 = arg0->link;
        temp_v0->pos[0].h.i = (u16) ((u16)temp_v0->pos[0].h.i + 0x10);
        temp_a0 = arg0->link;
        if ((s16) (u16)temp_a0->pos[0].h.i >= -0x300) {
            temp_a0->pos[0].h.i = -0x300;
            if (arg0->unk84 != 0) {
                if (IsOnScreen((s32) arg0->link, 0xAA0300) == temp_s1) {
                    PlaySoundId(0x977, 0);
                }
                PlaySoundId(4, 0x976);
                arg0->unk84 = 0;
            }
            arg0->stateCount = 2U;
            arg0->timer = 0x96;
        } else if ((arg0->unk84 == 0) && (IsOnScreen((s32) temp_a0, 0xAA0300) == temp_s1)) {
            PlaySoundId(0x976, 0);
            arg0->unk84 = 1;
        }
        break;
    case 2:
        temp_v0_2 = arg0->timer;
        if (temp_v0_2 != 0) {
            arg0->timer = (s32) (temp_v0_2 - 1);
        } else {
            arg0->stateCount = 0U;
            arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x20);
            CarryPlayer((s32) arg0);
        }
        break;
    }
    if ((arg0->stateCount == 0) && (temp_a0_2 = arg0->link, temp_v0_3 = (s16) AF(temp_a0_2, u16, 6), ((temp_v0_3 < -0x47F) == 0))) {
        AF(temp_a0_2, u16, 6) = (u16) (temp_v0_3 - 0x10);
        temp_a0_3 = arg0->link;
        if ((s16) (u16)temp_a0_3->pos[0].h.i < -0x47F) {
            temp_a0_3->pos[0].h.i = -0x480;
            if (arg0->unk84 != 0) {
                if (IsOnScreen((s32) arg0->link, 0xAA0300) == 1) {
                    PlaySoundId(0x977, 0);
                }
                PlaySoundId(4, 0x976);
                arg0->unk84 = 0;
            }
        } else if ((arg0->unk84 == 0) && (IsOnScreen((s32) temp_a0_3, 0xAA0300) == 1)) {
            PlaySoundId(0x976, 0);
            arg0->unk84 = 1;
        }
    }
}

void FloorSwitchMain(StageActor *arg0) {
    D_sc06_011_8018420C[arg0->state]();
}

void SinkSwitchMain(StageActor *arg0) {
    D_sc06_011_80184258[arg0->state]();
}

extern u8 g_Actors;
extern s32 PosDist();
extern void func_800D1724();
typedef struct { u8 b[0x10C]; } O10C;
extern void SVecToPos();

extern void InitModel();
extern u8 D_sc06_011_8019E204;
extern s32 D_sc06_011_8019E238[];
extern u8 *D_80126CC8;
extern u8 D_sc06_011_801A0774;
extern u8 D_sc06_011_8019FDD4;
extern void func_sc06_011_8017F5F0();
extern s32 AngleDist();
extern u8 *D_sc06_011_801ABBD8;

extern WMtx D_800AF648;
extern OtRef g_WorldOtOrg[];
extern s32 g_CameraProj;
extern u8 *AllocPrim();
extern void RotTransSV();
extern SV8 D_sc06_011_8019E164;
extern u32 D_sc06_011_8019E16C[];
extern u8 D_sc06_011_8019E178[];
extern u8 D_sc06_011_8019E188[];
extern u8 D_sc06_011_8019E198[];
extern s32 func_800CF8B4();
extern s32 IsWindSpinActive();
extern s32 PlayerEvent200();
extern s32 SpawnKind205();


void DrawScreenFlash(StageActor *o) {
    u32 *ot;
    u8 *p;

    ot = g_WorldOtOrg[D_800B9A02].ot;
    p = AllocPrim(0x30);
    if (p != 0) {
        SetDrawMode(p, 0, 0, (u16) GetTPage(0, 1, 0, 0), 0);
        AF(p, u8, 0x10) = o->timer;
        AF(p, u8, 0x18) = o->timer;
        AF(p, u8, 0x20) = o->timer;
        AF(p, u8, 0x28) = o->timer;
        AF(p, u8, 0x11) = o->timer;
        AF(p, u8, 0x19) = o->timer;
        AF(p, u8, 0x21) = o->timer;
        AF(p, u8, 0x29) = o->timer;
        AF(p, u8, 0x12) = o->timer;
        AF(p, u8, 0x1A) = o->timer;
        AF(p, u8, 0x22) = o->timer;
        AF(p, u8, 0x2A) = o->timer;
        AF(p, u8, 0xF) = 8;
        AF(p, u8, 0x13) = 0x3A;
        AF(p, s16, 0x14) = -0xA0;
        AF(p, s16, 0x1C) = 0xA0;
        AF(p, s16, 0x24) = -0xA0;
        AF(p, s16, 0x2C) = 0xA0;
        AF(p, s16, 0x16) = -0x78;
        AF(p, s16, 0x1E) = -0x78;
        AF(p, s16, 0x26) = 0x78;
        AF(p, s16, 0x2E) = 0x78;
        AddPrim(ot, p + 0xC);
        AddPrim(ot, p);
    }
}

extern s32 D_80126B64;
extern void FreeActor();

void ZPlaneFlash(StageActor *o) {
    switch (o->state) {
    case 0:
        o->timer = 0xF;
        o->state++;
        if (o->param == 1) {
            o->state = 5;
        }
        break;
    case 1:
        if (--o->timer == 0) {
            if (D_80126B64 - o->pos[2].w >= 0) {
                o->state = 3;
                o->timer = 0x7F;
            } else {
                o->state = 2;
                o->timer = 0x7F;
            }
        }
        break;
    case 2:
        if (D_80126B64 - o->pos[2].w > 0) {
            o->state = 4;
            PlaySoundId(0xC46, 0);
        }
        break;
    case 3:
        if (D_80126B64 - o->pos[2].w < 0) {
            o->state = 4;
            PlaySoundId(0xC46, 0);
        }
        break;
    case 4:
        DrawScreenFlash(o);
        if ((o->timer -= 8) <= 0) {
            FreeActor(o);
        }
        break;
    case 5:
        if (--o->timer == 0) {
            o->state = 6;
            o->timer = 0x7F;
        }
        break;
    case 6:
        if (D_80126B64 - o->pos[2].w > 0) {
            o->state = 3;
        }
        break;
    }
}

void SlidePlatformInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_011_8018413C) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc06_011_8018077C);
        arg0->state = (u16) (arg0->state + 1);
        SetModelCullBox(arg0->model, 0x400, 0x400);
        AF(arg0, s16, 0xAE) = -1;
        arg0->targetClass = 8;
    }
}

void SlidePlatformIdle(void) {
}

void SlidePlatformLower(StageActor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[1].h.i + 0x10;
    arg0->pos[1].h.i = temp_v0;
    if ((s16) temp_v0 >= -0x1C0) {
        arg0->state = (u16) (arg0->state - 1);
        PlaySoundId(4, 0xA66, arg2);
        PlaySoundId(0xA67, 0);
    }
}

void SlidePlatformXInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_011_8018418C) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc06_011_8018077C);
        arg0->state = (u16) (arg0->state + 1);
        SetModelCullBox(arg0->model, 0x400, 0x400);
        AF(arg0, s16, 0xAE) = -1;
        arg0->targetClass = 8;
    }
}

void SlidePlatformXIdle(void) {
}

void FloorSwitchInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc06_011_801841D8) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc06_011_8018077C);
        AF(arg0, s16, 0xAE) = -1;
        arg0->state = (u16) (arg0->state + 1);
        temp_v0 = SpawnActor(0x2BE, arg0);
        arg0->link = temp_v0;
        temp_v0->pos[0].h.i = -0x480;
        arg0->link->pos[1].h.i = -0x2E0;
        arg0->link->pos[2].h.i = 0x440;
        arg0->targetClass = 8;
    }
}

void SinkSwitchInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc06_011_80184224) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc06_011_8018077C);
        AF(arg0, s16, 0xAE) = -1;
        arg0->unkFC = 4;
        arg0->state = (u16) (arg0->state + 1);
        temp_v0 = SpawnActor(0x2BD, arg0);
        arg0->link = temp_v0;
        temp_v0->pos[0].h.i = -0x240;
        arg0->link->pos[1].h.i = -0x440;
        arg0->link->pos[2].h.i = 0xA80;
        arg0->targetClass = 8;
    }
}

void SinkSwitchWait(StageActor *arg0) {
    if (((GetPlayerByte1C7() & 0x7FFFFFFF) == 2) && (arg0->unk74 != 0)) {
        arg0->state = 2;
        arg0->workFE = 0;
        arg0->origin[1] = (s16) ((u16)arg0->pos[1].h.i + 0x40);
    }
}

extern s32 HeadingToPoint();
extern u8 D_sc06_011_801A8AE8;
extern s32 TurnStepToTarget();
extern s32 ActorSegmentDamagesPlayer();
extern u8 D_sc06_011_801A0848;
extern s32 TargetInSight();
extern u8 D_sc06_011_801A88F8;
extern u8 D_sc06_011_801A8DB0;
extern void SpawnHeadMarker();
extern s32 D_sc06_011_801A07B8;
extern s32 MoveOnGround();
extern void RestorePrevPos();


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
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

extern s32 TraceMap();
s32 SoldierSetState5(StageActor *arg0);
extern s32 D_sc06_011_801A07B4;
extern s32 TurnStep();
s32 SoldierChargeWanderEnterLook(StageActor *arg0);
extern void Square0();
void SoldierChargeWanderEnterCharge(StageActor *arg0);
extern u8 D_sc06_011_801A07CC;
extern u8 D_sc06_011_801A0800;
extern void SpawnShadow();
extern void SnapToGround();
extern void HideModel();

void SinkSwitchPress(StageActor *o) {
    s16 v = o->workFE + 0x80;
    o->workFE = v;
    o->pos[1].h.i = o->origin[1] - ((rcos(v) * 80) >> 12);
    if (o->workFE >= 0x400) {
        if (--o->unkFC == 0) {
            o->link->state++;
            PlaySoundId(0xA66, 0);
            o->state = 3;
        } else {
            o->state = 1;
        }
    }
}

void SinkSwitchDone(void) {
}

void MessageSwapPointMain(StageActor *arg0) {
    D_sc06_011_80184288[arg0->state]();
}

s32 LookupMessageSwap(StageActor *arg0, s32 *t) {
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

extern s32 AllocActorModel();
extern void RejectSpawn();
extern u8 D_sc06_011_80184278;
extern s32 D_sc06_011_80184268[];
void MessageSwapPointInit(StageActor *o) {
    ModelObj *v = AllocActorModel();
    s32 g;
    o->model = v;
    if (v == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(v, 0);
    AF(o, u8 *, 0x58) = &D_sc06_011_80184278;
    o->hitState = 0x80;
    g = D_sc06_011_801ABBF4;
    o->state++;
    if (g == 0) {
        o->message = LookupMessageSwap(o, D_sc06_011_80184268);
    }
}

void MessageSwapPointIdle(void) {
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
    RotTransSV(&D_sc06_011_8019E164, &v, &flag);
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
                AF(q, u32, 4) = D_sc06_011_8019E16C[D_sc06_011_8019E198[i]];
                AF(q, u32, 0xC) = D_sc06_011_8019E16C[D_sc06_011_8019E198[i + 1]];
                AF(q, u32, 0x14) = D_sc06_011_8019E16C[D_sc06_011_8019E198[i + 2]];
                AF(q, u32, 0x1C) = D_sc06_011_8019E16C[D_sc06_011_8019E198[i + 3]];
                AF(q, u8, 3) = 8;
                AF(q, u8, 7) = 0x3A;
                AF(q, s16, 8) = x[D_sc06_011_8019E178[i]];
                AF(q, s16, 0x10) = x[D_sc06_011_8019E178[i + 1]];
                AF(q, s16, 0x18) = x[D_sc06_011_8019E178[i + 2]];
                AF(q, s16, 0x20) = x[D_sc06_011_8019E178[i + 3]];
                AF(q, s16, 0xA) = y[D_sc06_011_8019E188[i]];
                AF(q, s16, 0x12) = y[D_sc06_011_8019E188[i + 1]];
                AF(q, s16, 0x1A) = y[D_sc06_011_8019E188[i + 2]];
                AF(q, s16, 0x22) = y[D_sc06_011_8019E188[i + 3]];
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

void WindFanMain(StageActor *arg0) {
    D_sc06_011_8019E1EC[arg0->state]();
}

void PushStartBlockInit(StageActor *o) {
    u16 v;
    if (SetupActor(o, &D_sc06_011_8019E204) != 0) {
        v = (u16)o->param;
        if (v & 0x10) {
            v &= ~0x10;
            o->param = v;
            InitModel(o->model, D_sc06_011_8019E238[(s16)v]);
            o->model->unk04 |= 0x60000040;
        } else {
            InitModel(o->model, D_sc06_011_8019E238[(s16)v]);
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
        SetScript(o, &D_sc06_011_8018077C);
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
                InitModel(o->model, &D_sc06_011_801A0774);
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
                InitModel(o->model, &D_sc06_011_8019FDD4);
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
    D_sc06_011_8019E268[arg0->state]();
}

void GlowPropMain(StageActor *arg0) {
    D_sc06_011_8019E2A4[arg0->state]();
}

void WindFanInit(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc06_011_8019E1B8) != 0) {
        arg0->reactive = 1;
        AF(arg0, s16, 0xAE) = -1;
        SetScript(arg0, (s32) &D_sc06_011_8018077C);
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

    if (SetupActor(arg0, (s32) &D_sc06_011_8019E270) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc06_011_8018077C);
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

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc06_011_801A077C, 0x01000000);
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc06_011_801A0794[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_0(u8 *o) {
    func_sc06_011_8017F5F0(o);
    if (AF(o, s16, 0x210) < 0) {
        AF(o, s16, 0x210) = -0x30;
    } else {
        AF(o, s16, 0x210) = 0x30;
    }
    BumpSub2Copy(o);
}

void RoomEntryActionStep_1(s32 arg0) {
    if (func_sc06_011_8017F6CC() != 0) {
        PlaySoundId(0x8B1, 0);
        NextPlayerActionHandler(arg0);
    }
}

void PushStartBlockStartScript(void) {
    StartPlayerActionScript((s32) &D_sc06_011_801A079C, 0x01000000);
}

void PushStartBlockActionMain(u8 *arg0) {
    D_sc06_011_801A07A8[AF(arg0, u8, 0x216)]();
}

void PushStartBlockActionStep_0(u8 *o) {
    u8 *m;
    s16 a;
    s32 c;
    s32 d;
    m = AF(o, u8 *, 0x20);
    func_sc06_011_8017F5F0(o);
    if (D_sc06_011_801ABBD8 != 0) {
        a = (AF(m, u16, 0x12) + 0x800) & 0xFFF;
        if (AF(AF(D_sc06_011_801ABBD8, u8 *, 0x20), u16, 0x12) & 0x400) {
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
    if (func_sc06_011_8017F6CC() != 0) {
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

extern void PosToSVec();
extern void WorldToActorLocal();
void func_sc06_011_8017F5F0(u8 *o) {
    typedef struct { u8 b[0x10C]; } O10C;
    SV8 v;
    s32 i;
    s32 best;
    u8 *p;
    s16 d;
    best = 0x7FFFFFFF;
    D_sc06_011_801ABBD8 = 0;
    for (i = 0; i < 0x60; i++) {
        p = (u8 *)&((O10C *)&g_Actors)[i];
        if (AF(p, u16, 0) == 0x26E) {
            d = PosDist(o + 4, p + 4);
            if (d < best) {
                best = d;
                D_sc06_011_801ABBD8 = p;
            }
        }
    }
    AF(o, s16, 0x208) = 0;
    PosToSVec(o + 4, &v);
    WorldToActorLocal(D_sc06_011_801ABBD8, &v, o + 0x20C);
    AF(o, u8 *, 0x204) = D_sc06_011_801ABBD8;
    PlaySoundId(0x8B0, 0);
}

s32 func_sc06_011_8017F6CC(u8 *o) {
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

void ChargeWanderEnemyFinish(StageActor *arg0) {
    u8 temp_v1;

    if (arg0->work100 == 0) {
        GainStat0FromActor(arg0);
    }
    temp_v1 = arg0->react;
    if ((temp_v1 == 5) || (temp_v1 == 0xD) || (temp_v1 == 0xB) || (temp_v1 == 0xE)) {
        GiveItem(7);
    }
    DespawnActor(arg0);
}

static inline s32 chk_floor_8017F7D4(Mover *o) {
    SV8 a;
    SV8 b;
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    b = a;
    b.y += 8;
    if (TraceMap(1, &a, &b) & 0x6000) {
        return 1;
    }
    StopWithGravity(o);
    return 0;
}

void SoldierChargeWanderRecover(StageActor *o) {
    if (chk_floor_8017F7D4(o) == 0) {
        o->state = 8;
        o->animTimer = 0;
    } else if ((s32)o->reactOpts & 4) {
        SoldierSetState5((s32)o);
    } else {
        SoldierChargeWanderWander(o);
    }
}

s32 SoldierSetState5(StageActor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    arg0->hitState = 0xAA10;
    SetScript(arg0, (s32) &D_sc06_011_801A8F00);
    return StopWithGravity(arg0);
}

s32 SoldierChargeWanderWander(StageActor *o) {
    V3 v;
    u8 *p;
    s32 r;
    s32 d;
    o->state = 1;
    o->stateCount = 0;
    o->hitState = 0xAA10;
    o->timer = (rand() & 0x1F) + 0x24;
    p = (u8 *)o + 0x88;
    v.x = o->pos[0].h.i - AF(p, s16, 0);
    v.y = 0;
    v.z = o->pos[2].h.i - AF(p, s16, 4);
    Square0(&v, &v);
    if (v.x + v.z > 0x8FFFF) {
        o->unkFC = HeadingToPoint((u8 *)o + 4, p);
    } else {
        r = rand() & 0x3FF;
        d = r - 0x200;
        if (d < 0) {
            d = r - 0x500;
        } else {
            d = r + 0x100;
        }
        o->unkFC = ((u16)o->model->rot.vy + d) & 0xFFF;
    }
    StopWithGravity(o);
    return SetScript(o, &D_sc06_011_801A8AE8);
}

s32 SoldierChargeWanderEnterLook(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc06_011_801A89A0);
}

void SoldierChargeWanderEnterCharge(StageActor *arg0) {
    arg0->state = 3;
    if (arg0->unk86 & 2) {
        arg0->stateCount = 1;
        arg0->timer = 0x28;
        SetScript(arg0, (s32) &D_sc06_011_801A8B90);
        arg0->workFE = 0;
        return;
    }
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc06_011_801A8C18);
    arg0->timer = 0x19;
    arg0->unk86 = (u16) (arg0->unk86 | 2);
}

void SoldierChargeWanderCharge(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        o->model->rot.vy += TurnStepToTarget(o, 4);
        if (o->timer == 0xF) {
            SpawnHeadMarker(o, -0x78);
            PlaySoundId(0x6A9, 0);
        }
        if (TickTimer(o)) {
            o->state = 3;
            if (o->unk86 & 2) {
                o->stateCount = 1;
                o->timer = 0x28;
                SetScript(o, &D_sc06_011_801A8B90);
                o->workFE = 0;
                return;
            }
            o->stateCount = 0;
            SetScript(o, &D_sc06_011_801A8C18);
            o->timer = 0x19;
            o->unk86 |= 2;
        }
        break;
    case 1:
        if (o->timer >= 0x16) {
            o->model->rot.vy += TurnStepToTarget(o, 6);
        }
        SetForwardVelocity(o, D_sc06_011_801A07B8);
        if (MoveOnGround(o) != 0x2000) {
            RestorePrevPos(o);
        }
        if (--o->workFE <= 0) {
            SpawnKind1C(o, 0);
            o->workFE = 8;
        }
        if (TickTimer(o)) {
            SoldierChargeWanderWander(o);
        }
        if (TargetInSight(o, 0x200, 0x1000)) {
            SoldierChargeWanderEnterStrike(o);
        }
        break;
    }
}

void SoldierChargeWanderEnterStrike(StageActor *arg0) {
    arg0->state = 4;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc06_011_801A8CE8);
    arg0->timer = 0x14;
}

void SoldierChargeWanderStrike(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (o->timer == 7) {
            ActorSegmentDamagesPlayer(o, &D_sc06_011_801A0848, &D_sc06_011_801A0848 + 8, 0xB);
        }
        break;
    case 1:
        o->model->rot.vy += TurnStepToTarget(o, 6);
        break;
    case 2:
        if (o->timer == 0xA) {
            ActorSegmentDamagesPlayer(o, &D_sc06_011_801A0848, &D_sc06_011_801A0848 + 8, 0xB);
        }
        break;
    }
    if (TickTimer(o)) {
        switch (o->stateCount) {
        case 0:
            if (TargetInSight(o, 0x400, 0x4000)) {
                o->stateCount = 1;
                SetScript(o, &D_sc06_011_801A88F8);
                o->timer = 0xA;
            } else {
                o->state = 2;
                o->stateCount = 0;
                SetScript(o, &D_sc06_011_801A89A0);
            }
            break;
        case 1:
            o->stateCount = 2;
            o->timer = 0x18;
            SetScript(o, &D_sc06_011_801A8DB0);
            break;
        case 2:
            o->state = 2;
            o->stateCount = 0;
            SetScript(o, &D_sc06_011_801A89A0);
            break;
        }
    }
}

s32 SoldierChargeWanderEnterLeap(StageActor *arg0) {
    s32 *var_s1;
    s32 temp_v0;

    var_s1 = &D_sc06_011_801A085C;
    if (!((u16)arg0->param & 0x2000)) {
        var_s1 = &D_sc06_011_801A085C + 0xC;
    }
    arg0->state = 7;
    SetScript(arg0, AF(var_s1, s32, 0));
    UpdateModelZYX(arg0);
    StopMotion(arg0);
    SetForwardVelocity(arg0, AF(var_s1, s32, 4));
    temp_v0 = AF(var_s1, s32, 8);
    arg0->timer = temp_v0;
    return temp_v0;
}

extern void (*D_sc06_011_801A0874[])();
extern s32 IsActorFar();

void SoldierChargeWander(StageActor *o) {
    u8 t;

    D_sc06_011_801A0874[o->state](o);
    if (o->kind != 0 && IsActorFar(o) != 0) {
        o->work100 = 1;
        t = o->react;
        if (t == 5 || t == 0xD || t == 0xB || t == 0xE) {
            GiveItem(7);
        }
        DespawnActor(o);
    }
}

void SoldierChargeWanderDefeatFlyStart(StageActor *arg0, s32 arg1, s32 arg2) {
    PlaySoundId(0x6AA, 0, arg2);
}

void SoldierChargeWanderHit(StageActor *arg0, s32 arg1, s32 arg2) {
    if (AF(arg0, u8, 0x5E) == 0xC) {
        PlaySoundId(0x9DA, 0, arg2);
    }
}

void SoldierChargeWanderParamFall(StageActor *arg0) {
    MoveCollidePassable(arg0);
    if (arg0->animFlags & 0x4000) {
        SoldierChargeWanderWander(arg0);
    }
}

void SoldierChargeWanderRoam(StageActor *o) {
    if (o->timer >= 4) {
        o->model->rot.vy += TurnStep(o->model->rot.vy, o->unkFC, 8);
    }
    SetForwardVelocity(o, D_sc06_011_801A07B4);
    if (MoveOnGround(o) != 0x2000) {
        RestorePrevPos(o);
    }
    if (TickTimer(o) != 0) {
        SoldierChargeWanderEnterLook((s32) o);
    }
}

void SoldierChargeWanderLook(StageActor *o) {
    V3 v;

    if (o->stateCount == 0 && (o->animFlags & 0x4000)) {
        v.x = o->pos[0].h.i - o->origin[0];
        v.y = 0;
        v.z = o->pos[2].h.i - o->origin[2];
        Square0(&v, &v);
        if (v.x + v.z < 0x90000 && DistSqToTarget(o) <= 0x10000) {
            SoldierChargeWanderEnterCharge((s32) o);
        } else {
            SoldierChargeWanderWander(o);
        }
    }
}

void SoldierChargeWanderAmbushWait(StageActor *arg0, s32 arg1) {
    if (DistSqToTarget(arg0, arg1) < D_sc06_011_801A0858) {
        ShowModel(arg0);
        SoldierChargeWanderEnterLeap(arg0);
    }
}

void SoldierChargeWanderAmbushLeap(StageActor *arg0) {
    u16 temp_v0;

    MoveObject(arg0);
    if ((u16)arg0->param & 0x2000) {
        temp_v0 = (u16)arg0->workFE - 1;
        arg0->workFE = temp_v0;
        if ((temp_v0 << 0x10) <= 0) {
            SpawnKind1C(arg0, 0);
            arg0->workFE = 8U;
        }
    }
    if (TickTimer(arg0) != 0) {
        arg0->unk86 = (u16) (arg0->unk86 | 2);
        arg0->state = 3;
        if (arg0->unk86 & 2) {
            arg0->stateCount = 1;
            arg0->timer = 0x28;
            SetScript(arg0, (s32) &D_sc06_011_801A8B90);
            arg0->workFE = 0U;
            return;
        }
        arg0->stateCount = 0;
        SetScript(arg0, (s32) &D_sc06_011_801A8C18);
        arg0->timer = 0x19;
        arg0->unk86 = (u16) (arg0->unk86 | 2);
    }
}

void SoldierChargeWanderFall(StageActor *arg0) {
    s32 temp_v0;
    u8 temp_v1;

    if (arg0->pos[1].h.i >= 0x10) {
        if (arg0->work100 == 0) {
            GainStat0FromActor();
        }
        temp_v1 = arg0->react;
        if ((temp_v1 == 5) || (temp_v1 == 0xD) || (temp_v1 == 0xB) || (temp_v1 == 0xE)) {
            GiveItem(7);
        }
        DespawnActor((s32) arg0);
        return;
    }
    temp_v0 = MoveCollidePassable((s32) arg0);
    if (temp_v0 & 0x2000) {
        if (temp_v0 & 0x1000) {
            SetReactionStep((s32) arg0, 0x12);
            return;
        }
        SoldierChargeWanderWander((s32) arg0);
    }
}

void SoldierChargeWanderInit(StageActor *o) {
    if (SetupActor(o, &D_sc06_011_801A07CC) != 0) {
        o->reactive = 1;
        o->reactMask = -1;
        o->react = 0;
        o->params = &D_sc06_011_801A0800;
        SpawnShadow(o);
        SnapToGround(o);
        if ((u16)o->param & 0x6000) {
            o->state = 6;
            SetScript(o, &D_sc06_011_801A89A0);
            HideModel(o);
        } else {
            SoldierChargeWanderWander(o);
        }
    }
}
