#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
extern s32 GetRideGate();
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
extern void (*D_sc05_009_80182524[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc05_009_8018252C[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern u8 D_sc05_009_80182538;
extern void StartPlayerActionScript();
extern u8 D_sc05_009_8018253C;
extern void RoomCameraUpdate();
extern void (*D_sc05_009_80182544[])();
extern void (*D_sc05_009_80182580[])();
extern void (*D_sc05_009_801825DC[])();
extern void (*D_sc05_009_80191A7C[])();
void RideActionMain(Player *arg0);
extern void (*D_sc05_009_80193894[])();
extern void (*D_sc05_009_8019389C[])();
extern void (*D_sc05_009_801939C4[])();
extern u8 D_sc05_009_80193974;
extern void RunScript();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 StartRideAction();
extern s32 SpawnActorArg();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern void RejectSpawn();
extern u8 D_sc05_009_80193E84;
extern u8 D_sc05_009_801938C4;
extern s32 * ContinuePointCanTalk();
extern void EndEvent();
extern s32 UpdateScript();
extern s32 D_sc05_009_80196AEC;
extern void SaveContinuePoint();

extern void func_sc05_009_8017CFF0();
extern s32 D_sc05_009_80196A90;
extern u8 D_sc05_009_80191A54;
extern void SetPlayerMotion();
extern void SetFallSpeed();
extern void SetObjPush();
extern void AddFallSpeedClamped();
extern void ApplyFallSpeed();
extern void AddPushFacingUnlimited();
extern void MoveObjByVel();
extern void AddPushFacing();
extern void SpawnEffect2();
extern s32 RequestBgmPack();
extern void SetPlayerMotionIndex();

extern void func_sc05_009_8017CFF0();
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
extern u8 D_sc05_009_80182594;
extern s32 GetPlayerAction();
extern void StartEvent();
extern void NextState();
extern s32 IsEventDone();
extern void SetObjTimer();
extern s32 TickTimer();
extern void DespawnActor();
extern void PlaySe();

extern u8 D_sc05_009_80193874;
extern s32 AllocActorModel();
extern void InitModel();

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

void func_sc05_009_8017CD9C(void) {
    func_sc05_009_8017CFF0(1);
}

void RoomStart(void) {
    RequestBgmPack(0x6B);
    func_sc05_009_8017CFF0(0);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc05_009_80182524[arg0->unk15]();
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
    D_sc05_009_8018252C[arg0->unk15]();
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

void RoomExitStep_2(void) {
    func_800D1EBC();
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc05_009_80182538, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc05_009_8018253C, 0x01000000);
}

void func_sc05_009_8017CFF0(s32 arg0) {
    D_sc05_009_80196A90 = arg0;
}

s32 GetRideGate(arg0)
s32 arg0;
{
    return D_sc05_009_80196A90;
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x244;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomInitCameraSmooth(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x90;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc05_009_80182544[arg0->mode]();
}

extern u8 D_sc05_009_80191A30;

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
extern u8 D_sc05_009_80182550[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint_1();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc05_009_80182550)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint_1((s32) arg0, (s32) &v);
}

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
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
extern void EaseCameraAroundPoint_2();

void RoomCameraMode_1(s32 arg0) {
    B8 v;

    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint_1(arg0, (s32) &v);
}

void RoomCameraMode_2(s32 arg0) {
    B8 v;

    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint_2(arg0, (s32) &v);
}

void EaseCameraAroundPoint_1(u8 *arg0, u8 *arg1) {
    FeMtx m;
    FeSv v;
    FeSv o;

    AF(arg0, s32, 8) = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    AF(arg0, s32, 0x10) = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    AF(arg0, s16, 0x18) = EaseAngle(AF(arg0, s16, 0x18), AF(arg0, s16, 0x20), 4);
    AF(arg0, s16, 0x1A) = EaseAngle(AF(arg0, s16, 0x1A), AF(arg0, s16, 0x22), 4);
    AF(arg0, s16, 0x1C) = EaseAngle(AF(arg0, s16, 0x1C), AF(arg0, s16, 0x24), 4);
    AF(arg0, s16, 0x28) = EaseValue(AF(arg0, s16, 0x28), AF(arg0, s16, 0x2E), 0x10);
    AF(arg0, s16, 0x2A) = EaseValue(AF(arg0, s16, 0x2A), AF(arg0, s16, 0x30), 0x10);
    AF(arg0, s16, 0x2C) = EaseValue(AF(arg0, s16, 0x2C), AF(arg0, s16, 0x32), 0x10);
    AF(arg0, s32, 0x48) = AF(arg0, s16, 0x28) + AF(arg1, s16, 0);
    AF(arg0, s32, 0x4C) = AF(arg0, s16, 0x2A) + AF(arg1, s16, 2);
    AF(arg0, s32, 0x50) = AF(arg0, s16, 0x2C) + AF(arg1, s16, 4);
    RotMatrixZYX(arg0 + 0x18, &m);
    m.t[0] = AF(arg0, s16, 0x28) + AF(arg1, s16, 0);
    m.t[1] = AF(arg0, s16, 0x2A) + AF(arg1, s16, 2);
    m.t[2] = AF(arg0, s16, 0x2C) + AF(arg1, s16, 4);
    v.x = 0;
    v.y = 0;
    v.z = AF(arg0, s32, 0x10);
    LocalToWorld(&m, &v, &o);
    AF(arg0, s32, 0x3C) = o.x;
    AF(arg0, s32, 0x40) = o.y;
    AF(arg0, s32, 0x44) = o.z;
}

extern u8 D_sc05_009_80182554;
extern s32 D_sc05_009_80193820;
extern s32 D_sc05_009_80193824;
extern s32 D_sc05_009_80193828;
extern s32 D_sc05_009_8019382C;
extern s32 D_sc05_009_80193830;
extern s32 D_sc05_009_80193834;
extern U12 D_sc05_009_80193838[];
extern s32 D_sc05_009_80196A98[];
extern s32 D_sc05_009_80196A9C;
extern s32 D_sc05_009_80196AA0;
extern s32 D_sc05_009_80196AA4;
extern s32 D_sc05_009_80196AA8;
extern s32 D_sc05_009_80196AAC;
extern s32 GetVarD0();
extern void InitNullModel();
extern void SetState();

void EaseCameraAroundPoint_2(u8 *arg0, u8 *arg1) {
    FeMtx m;
    FeSv v;
    FeSv o;

    AF(arg0, s32, 8) = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 0x10);
    AF(arg0, s32, 0x10) = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 0x10);
    AF(arg0, s16, 0x18) = EaseAngle(AF(arg0, s16, 0x18), AF(arg0, s16, 0x20), 0x10);
    AF(arg0, s16, 0x1A) = EaseAngle(AF(arg0, s16, 0x1A), AF(arg0, s16, 0x22), 0x10);
    AF(arg0, s16, 0x1C) = EaseAngle(AF(arg0, s16, 0x1C), AF(arg0, s16, 0x24), 0x10);
    AF(arg0, s16, 0x28) = EaseValue(AF(arg0, s16, 0x28), AF(arg0, s16, 0x2E), 0x10);
    AF(arg0, s16, 0x2A) = EaseValue(AF(arg0, s16, 0x2A), AF(arg0, s16, 0x30), 0x10);
    AF(arg0, s16, 0x2C) = EaseValue(AF(arg0, s16, 0x2C), AF(arg0, s16, 0x32), 0x10);
    AF(arg0, s32, 0x48) = AF(arg0, s16, 0x28) + AF(arg1, s16, 0);
    AF(arg0, s32, 0x4C) = AF(arg0, s16, 0x2A) + AF(arg1, s16, 2);
    AF(arg0, s32, 0x50) = AF(arg0, s16, 0x2C) + AF(arg1, s16, 4);
    RotMatrixZYX(arg0 + 0x18, &m);
    m.t[0] = AF(arg0, s16, 0x28) + AF(arg1, s16, 0);
    m.t[1] = AF(arg0, s16, 0x2A) + AF(arg1, s16, 2);
    m.t[2] = AF(arg0, s16, 0x2C) + AF(arg1, s16, 4);
    v.x = 0;
    v.y = 0;
    v.z = AF(arg0, s32, 0x10);
    LocalToWorld(&m, &v, &o);
    AF(arg0, s32, 0x3C) = o.x;
    AF(arg0, s32, 0x40) = o.y;
    AF(arg0, s32, 0x44) = o.z;
}

void RideCrashSceneMain(StageActor *arg0) {
    D_sc05_009_80182580[arg0->state]();
}

void RideInit(StageActor *o) {
    s32 n;
    ModelObj *p;
    s32 *q;

    n = GetVarD0() & 0xFF;
    if (GetRideGate() == 0) {
        return;
    }
    p = (u8 *) AllocActorModel();
    o->model = p;
    if (p == 0) {
        return;
    }
    if (o->unkFC != 0) {
        InitNullModel(p);
        AF(o, void *, 0x58) = &D_sc05_009_80182554;
        o->targetClass = 5;
        o->hitState |= 0x400;
        SetState(o, 4);
        return;
    }
    q = D_sc05_009_80196A98;
    *q = D_sc05_009_80193820;
    D_sc05_009_80196A9C = D_sc05_009_80193824;
    D_sc05_009_80196AA0 = D_sc05_009_80193828;
    D_sc05_009_80196AA4 = D_sc05_009_8019382C;
    D_sc05_009_80196AA8 = D_sc05_009_80193830;
    D_sc05_009_80196AAC = D_sc05_009_80193834;
    InitModel(p, q);
    p->pose = D_sc05_009_80193838;
    if (n < 4) {
        *q |= 0x1000000;
    }
    if (n < 3) {
        D_sc05_009_80196A9C |= 0x1000000;
    }
    if (n < 2) {
        D_sc05_009_80196AA0 |= 0x1000000;
    }
    NextState(o);
}

void RideWaitPlayer(StageActor *arg0) {
    if (GetPlayerAction() == 0) {
        StartEvent(arg0, (s32) &D_sc05_009_80182594);
        NextState(arg0);
    }
}

void RideEventWait(StageActor *arg0) {
    if (IsEventDone() != 0) {
        EndEvent(arg0);
        SetObjTimer(arg0, 1);
        NextState(arg0);
    }
}

void RideDespawnWait(StageActor *arg0) {
    if (TickTimer() != 0) {
        DespawnActor(arg0);
    }
}

void RideTargetIdle(void) {
}

void RideStartRoll(StageActor *arg0) {
    PlaySe(0x9D2);
    arg0->message = 0x200000;
    arg0->unkFC = (u16) (u16)arg0->pos[0].h.i;
}

extern s32 *D_sc05_009_801825E4[];

extern void FreeActor();
extern s32 GroundDistSqToPlayer();
extern s32 IsWindSpinActive();
extern u8 D_80062BD0;
extern void StartRumbleScript();
extern s32 SpawnActor();
extern u16 D_sc05_009_8019387C[];
extern s16 D_80126B62;
extern u16 g_PlayerX;
extern u16 D_80126B66;
extern void PileChipPlaceOnCircle();
extern s32 SpawnPropFrom();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern void CallActionHandler();
extern void ResetScriptVM();
extern void *g_PlayerModel;
extern SV8 D_sc05_009_801939E0[];
extern s32 PathHitsModel();
extern s32 TargetInFront();

typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
extern u8 D_sc05_009_80193E94;
extern u8 D_sc05_009_80193F9C;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern u8 g_PlayerFocus;
extern s32 D_801274D8;
extern s32 D_801274DC;
extern s32 SVecDistSq();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern WMtx GsIDMATRIX;

extern s32 GetRumbleScript();
extern u8 D_sc05_009_80182578;
extern void PlacePlayer();
extern void func_sc05_009_8017DF34();
s32 RideCarryPlayer(StageActor *o) {
    SV8 v;

    if (GetRumbleScript() == 0) {
        StartRumbleScript(&D_sc05_009_80182578);
    }
    AF(o, s16, 6) = (u16)o->unkFC;
    v.x = AF(o, s16, 0xFC) += AF(o, u16, 0xDE);
    v.y = D_80126B62;
    v.z = o->pos[2].h.i;
    v.pad = 0xC00;
    PlacePlayer(&v);
    if (o->pos[0].h.i >= 0x121) {
        func_sc05_009_8017DF34();
        return 1;
    }
    return 0;
}

extern u8 D_sc05_009_80182564;
extern void StartCameraShake();
extern void PlaySePositional();
s32 RideCrash(StageActor *o) {
    u8 unused[8]; /* MATCH-TRICK: pads the frame to 0x20 */

    o->pos[0].h.i = (u16)o->unkFC;
    o->unkFC += AF(o, u16, 0xDE);
    if (o->pos[0].h.i >= 0x1A1) {
        SpawnActorArg(0x251, 0, o);
        SpawnActorArg(0x251, 1, o);
        SpawnActorArg(0x251, 2, o);
        SpawnActorArg(0x251, 3, o);
        SpawnActorArg(0x251, 4, o);
        StartCameraShake(&D_sc05_009_80182564);
        PlaySe(0x807);
        PlaySePositional(4, 0x9D2);
        return 1;
    }
    return 0;
}

void WreckPieceMain(StageActor *arg0) {
    D_sc05_009_801825DC[arg0->state]();
}

void WreckPieceInit(StageActor *o) {
    s32 *t;
    ModelObj *m;

    t = D_sc05_009_801825E4[o->param];
    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m != 0) {
        t[0] = D_sc05_009_80196A98[o->param];
        t[1] = 0;
        InitModel(m, t);
        AF(m, SV8, 0x10) = AF(o->parent->model, SV8, 0x10);
        o->pos[0].h.i += D_sc05_009_80193838[o->param].v[0];
        o->pos[1].h.i += D_sc05_009_80193838[o->param].v[1];
        o->pos[2].h.i += D_sc05_009_80193838[o->param].v[2];
        o->unkFC = (rand() & 0x1F) * 16 + 0xE3;
        o->workFE = (rand() & 0x1F) * 16 + 0xE3;
        o->vel[0].w = (s32)o->parent->message;
        o->vel[1].w = -0x40000 - (rand() & 0x3F) * 0x800;
        o->vel[2].w = 0;
        o->accel[0] = (rand() & 0x3F) * 0x80 + 0x1000;
        o->accel[1] = (rand() & 0x3F) * 0x80 + 0x1000;
        o->accel[2] = 0;
        NextState(o);
    }
}

extern void MoveObject();
void WreckPieceFly(StageActor *o) {
    ModelObj *m = o->model;

    m->rot.vx += (u16)o->unkFC;
    m->rot.vz += (u16)o->workFE;
    MoveObject(o);
    if (o->pos[0].h.i > 0x1000) {
        DespawnActor(o);
    }
}

s32 PickMusicPack_6A(void) {
    return 0x6A;
}

s32 StartRideAction()
{
    return SetActionHandler((s32) RideActionMain);
}

void RideActionMain(Player *arg0) {
    D_sc05_009_80191A7C[arg0->phase]();
}

void RideActionStep_0(Player *arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc05_009_80191A30);
    arg0->model->rot.vy = 0xC00;
    NextPhase(arg0);
    RideActionIdle_1(arg0);
}

void RideActionIdle_1(void) {
}

void RideActionStep_2(Player *arg0) {
    SetPlayerMotion(arg0, (s32) &D_sc05_009_80191A54);
    SetFallSpeed(arg0, -0x20000);
    SetObjPush(arg0, 0, 0, -0x400000);
    NextPhase(arg0);
}

void RideActionStep_3(Player *arg0) {
    AddFallSpeedClamped(arg0, 0x10000);
    ApplyFallSpeed(arg0);
    AddPushFacingUnlimited(arg0, 0, 0, 0x10000);
    MoveObjByVel(arg0);
    if (arg0->pos[1].h.i >= -0x2C1) {
        arg0->pos[1].h.i = -0x2C2;
        NextPhase(arg0);
    }
}

void RideActionStep_4(Player *arg0) {
    AddPushFacing(arg0, 0, 0, 0x20000);
    MoveObjByVel(arg0);
    SpawnEffect2(arg0, 2);
    if (arg0->push[2] > 0) {
        RequestBgmPack(0x6B);
        SetPlayerMotionIndex(arg0, 1);
        NextPhase(arg0);
        ClearActionHandler(arg0);
    }
}

void RideActionIdle_5(void) {
}

void func_sc05_009_8017DF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    NextPhase((s32) &g_Player, arg1, arg2, arg3);
}

void DigSpotStep(StageActor *o) {
    Player *d = &g_Player;
    s16 r = 0;
    ModelObj *p;
    s16 t;
    s32 k;
    if (o->unk74 != 0) {
        if (GroundDistSqToPlayer() < 0x4000 && IsWindSpinActive() != 0) {
            o->workFE++;
            StartRumbleScript(&D_80062BD0);
            SpawnActor(0x27D, o);
            r = 1;
            if (o->workFE >= 9) {
                o->pos[1].h.i++;
                o->model->scale.vx -= 0x10;
                p = o->model;
                p->scale.vz = p->scale.vx;
            }
        }
        k = D_sc05_009_8019387C[o->work100 * 8] - 1;
        d->pos[1].h.i = o->pos[1].h.i + k;
    }
    if (r == 0) {
        o->workFE = 0;
    }
    t = o->unkFC;
    if (t != 0 && ((u16)o->workFE & 0xF) == 1) {
        PlaySoundId((u16) t, 0);
    }
    if (o->work102 + 0xA0 < o->pos[1].h.i) {
        FreeActor(o);
    }
}

void DigSpotHandler(StageActor *arg0) {
    D_sc05_009_80193894[arg0->state]();
}

void PileChipSetup(StageActor *o) {
    s16 n;
    s32 *tbl;
    ModelObj *e;
    ModelObj *p;
    u8 *q;
    s16 v;

    tbl = (s32 *)o->parent->message;
    n = (rand() & 1) + 1;
    e = (u8 *) AllocActorModel();
    o->model = e;
    if (e == 0 || tbl == 0 || tbl[n] == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(e, tbl[n]);
    o->model->flags |= 0x10;
    v = (rand() & 0x3F0) + 0xA00;
    p = o->model;
    p->scale.vx = p->scale.vy = p->scale.vz = v;
    AF(o->model, s16, 0x12) = rand() & 0xFF0;
    AF(o, s16, 6) = AF(o, s16, 0xFE) = g_PlayerX;
    AF(o, s16, 0xA) = D_80126B62;
    o->pos[2].h.i = o->work100 = D_80126B66;
    AF(o, s16, 0xE2) = (rand() & 0x1C) + 0x18;
    o->vel[1].w = 0xFFE80000;
    o->accel[1] = 0x8000;
    o->vel[2].w = 0x50000;
    o->work106 = rand() & 0xF0;
    o->work108 = rand() & 0xF0;
    PileChipPlaceOnCircle(o);
    if (n != 1) {
        q = (u8 *) SpawnPropFrom(o, 0x22);
        if (q != 0) {
            AF(q, s16, 0x34) = 0x3001;
            AF(q, s32, 0x14) = 0xFFFC0000;
        }
    }
    NextState(o);
}

void PileChipHandler(StageActor *arg0) {
    D_sc05_009_8019389C[arg0->state]();
}

void PileChipPlaceOnCircle(StageActor *o) {
    WMtx m;
    SV8 v;
    s32 flag;

    m = GsIDMATRIX;
    RotMatrixY(o->model->rot.vy, &m);
    m.t[0] = o->workFE;
    m.t[1] = o->pos[1].h.i;
    m.t[2] = o->work100;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    v.x = 0;
    v.y = 0;
    v.z = AF(o, s16, 0xE2);
    RotTransSV(&v, &v, &flag);
    o->pos[0].h.i = v.x;
    o->pos[2].h.i = v.z;
}

void DigSpotSetup(StageActor *arg0) {
    s32 *temp_s1;
    s32 temp_a1;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_s1 = (s32 *)arg0->message;
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if ((temp_v0 == 0) || (temp_s1 == NULL) || (temp_a1 = *temp_s1, (temp_a1 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, temp_a1);
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->model->scale.vx = (u16) (u16)arg0->param;
    arg0->model->scale.vz = (u16) (u16)arg0->param;
    arg0->work100 = 0;
    arg0->work102 = (u16) (u16)arg0->pos[1].h.i;
    if ((s16) (u16)arg0->param >= 0x1001) {
        arg0->work100 = 1;
    }
    arg0->hitState = 0x8400;
    arg0->targetClass = 2;
    AF(arg0, void *, 0x58) = (void *) ((arg0->work100 * 0x10) + &D_sc05_009_80193874);
    NextState((s32) arg0);
}

void PileChipFly(StageActor *arg0) {
    arg0->pos[1].w += arg0->vel[1].w;
    arg0->vel[1].w += arg0->accel[1];
    if (arg0->vel[1].w > -0x20000) {
        FreeActor(arg0);
        return;
    }
    arg0->model->rot.vy += 0x30;
    arg0->model->rot.vx += (u16)arg0->work106;
    arg0->model->rot.vz += (u16)arg0->work108;
    arg0->workE0 += arg0->vel[2].w;
    PileChipPlaceOnCircle(arg0);
}

void ContinuePointMain(StageActor *arg0) {
    D_sc05_009_801939C4[arg0->state]();
}

void ContinuePointInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor((s32) arg0, (s32) ((((u16)arg0->param & 0xF) * 0x34) + &D_sc05_009_801938C4)) != 0) {
        if (!((u16)arg0->param & 1)) {
            temp_v0 = SpawnActorArg(0x1E3, 1, (s32) arg0);
            arg0->link = temp_v0;
            if (temp_v0 == 0) {
                RejectSpawn((s32) arg0);
                return;
            }
            arg0->state = 1;
            arg0->ext0 = SpawnTalkMarker((s32) arg0, (s32) &ContinuePointCanTalk);
            return;
        }
        arg0->state = 5;
        arg0->work100 = (u16) arg0->parent->id;
        SetScript((s32) arg0, (s32) &D_sc05_009_80193E84);
    }
}

void ContinuePointFaceAway(StageActor *arg0) {
    arg0->link->model->rot.vy = (s16) (((u16)arg0->model->rot.vy + 0x800) & 0xFFF);
    arg0->state = 2;
}

void ContinuePointIdle(void) {
}

void ContinuePointTalk(StageActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc05_009_80193974);
}

void ContinuePointWaitScript(StageActor *arg0) {
    if (UpdateScript(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
    }
}

void ContinuePointPartWait(StageActor *arg0, s32 arg1) {
    s16 temp_v1;

    if (arg0->work100 != (s16)arg0->parent->id) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    temp_v1 = arg0->workFE;
    if (temp_v1 == 1) {
        arg0->state = 6;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc05_009_80193E94);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 6;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc05_009_80193F9C);
        arg0->hitState = 0x8C00;
    }
}

void ContinuePointPartPlay(StageActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->animTimer == 0) {
        if (arg0->workFE == 2) {
            PlaySoundId(0x888, 0, arg2);
            SetScript((s32) arg0, (s32) &D_sc05_009_80193E84);
        }
        arg0->state = 5;
        arg0->workFE = 0;
    }
}

void func_sc05_009_8017E838(StageActor *arg0) {
    arg0->link->workFE = 1;
}

void func_sc05_009_8017E848(StageActor *arg0) {
    arg0->link->workFE = 2;
}

s32 ContinuePointTalkTest(void) {
    return D_sc05_009_80196AEC == 1;
}

void ContinuePointSave(StageActor *arg0) {
    SaveContinuePoint(arg0->message);
}

s32 *ContinuePointCanTalk(StageActor *o) {
    WMtx m;
    SV8 a;
    SV8 b;
    s32 flag;
    Mover *q;

    q = (u8 *)o->parent;
    m = AF(g_PlayerModel, WMtx, 0x34);
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);
    RotTransSV(&D_sc05_009_801939E0[0], &a, &flag);
    RotTransSV(&D_sc05_009_801939E0[1], &b, &flag);
    if (PathHitsModel(o->parent->model, o->parent->hitData, &a, &b) != 0
        && TargetInFront(q, 0x300) != 0) {
        q->state = 3;
        ResetScriptVM();
        return (s32 *)&CallActionHandler;
    }
    return 0;
}

s32 RoomSpawnRangeTest(u8 *arg0) {
    s32 t;
    u16 id = AF(arg0, u16, 6);
    if ((u16)(id - 0x31) < 2) {
        return 1;
    }
    if (id == 0x33 || id == 0x27B) {
        return 1;
    }
    t = SVecDistSq((s32) &g_PlayerFocus, arg0);
    if (D_801274D8 < t && t < D_801274DC) {
        return 1;
    }
    return 0;
}
