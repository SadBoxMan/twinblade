#include "common.h"
#include "gte.h"
#include "game.h"
extern void RideCartCarryPlayer();
extern void TrackSegmentRebase();
extern s32 func_sc05_008_8017EAB0();
extern void SpawnRideParticle();
extern void RideCartSetColor();
extern void RideCartReadLean();
extern void (*D_sc05_008_8018661C[])();
extern void (*D_sc05_008_80186658[])();
extern void (*D_sc05_008_80186664[])();
extern void (*D_sc05_008_80186670[])();
extern void (*D_sc05_008_8018667C[])();
extern void (*D_sc05_008_80186688[])();
extern void (*D_sc05_008_80186694[])();
extern void (*D_sc05_008_801866A0[])();
extern void (*D_sc05_008_801866AC[])();
extern void (*D_sc05_008_80186778[])();
extern void (*D_sc05_008_80186788[])();
extern void (*D_sc05_008_80186798[])();
extern void (*D_sc05_008_801867A8[])();
extern void (*D_sc05_008_801867B8[])();
extern void (*D_sc05_008_801867C8[])();
extern void (*D_sc05_008_801867D8[])();
extern void (*D_sc05_008_801867E4[])();
extern void (*D_sc05_008_801867F0[])();
extern void (*D_sc05_008_801867FC[])();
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
extern void (*D_sc05_008_801863F0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc05_008_801863F8[])();
extern void func_800D1EBC();
extern u8 D_sc05_008_80186434;
extern void StartPlayerActionScript();
extern u8 D_sc05_008_80186438;
extern void CameraTrackMain();
extern void (*D_sc05_008_801864DC[])();
extern void (*D_sc05_008_80186524[])();
extern void NextState();
extern void (*D_sc05_008_8018653C[])();
extern void (*D_sc05_008_8018654C[])();
extern void (*D_sc05_008_801865A4[])();
extern void (*D_sc05_008_80186614[])();
extern void (*D_sc05_008_801866B8[])();
extern void (*D_sc05_008_80186838[])();

extern s32 D_sc05_008_801A12E4;

extern u8 D_sc05_008_80186428;
extern void (*D_sc05_008_8018644C[])();
extern s32 GetRumbleScript();
extern void StartRumbleScript();
extern void BumpSub2Copy();
extern void SetVar();
extern void SetPlayerActionFlag01();
extern u8 D_sc05_008_801863C4;
extern void func_800D1724();
extern void (*D_sc05_008_80186474[])();
extern void (*D_sc05_008_80186494[])();
extern u16 D_800B99DA;
extern s32 PosToSVec();
extern s32 TickTimer();
extern void MoveOnTrack();
extern s32 FindActorByKind();
extern void DespawnActor();
extern u8 D_sc05_008_80186578;
extern u8 D_sc05_008_801865AC;
extern void InitSpriteKind3();
extern s32 func_sc05_008_8017F20C();
extern s32 SVecToPos();
extern u8 D_sc05_008_80199608;
extern s32 AllocActorModel();
extern void ObstacleSetModel();
extern u8 D_sc05_008_8019C678;
extern s32 TrackFollowerSetModel();
extern void TrackFollowerSync();
extern u8 D_sc05_008_801963AC;
extern s32 SpawnActor();
extern s32 ObstacleTrackDist();
extern u8 D_sc05_008_80196E84;
extern u8 D_sc05_008_8019795C;
extern u8 D_sc05_008_80197DEC;
extern u8 D_sc05_008_8019827C;
extern u8 D_sc05_008_80199CD0;
extern s32 GetVar();
extern u8 D_sc05_008_80199E18;
extern u8 D_sc05_008_8019A030;
extern u8 D_sc05_008_8019A248;
extern u8 D_sc05_008_8019A390;
extern u8 D_sc05_008_8019A4D8;
extern u8 D_sc05_008_8019B3D0;
extern u8 D_sc05_008_8019BA68;
extern u8 D_sc05_008_8019C798;
extern u8 D_sc05_008_8019C8B8;
extern void StepSpriteAnim();
extern void FreeProp();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern s32 ObstacleHitRide();
extern u16 D_80126980;

extern s32 GetCameraTrackIndex();

extern s32 D_8012697C;
extern void MoveObject();
extern s32 AllocProp();
extern s32 AllocSpriteInRange();
extern void InitNullSprite();
extern s32 AllocModelInRange();
extern void InitNullModel();

extern u8 D_80126C01;
extern s32 GetObjPadPressed();
extern s32 GetObjStickY();
extern s32 GetObjStickX();
extern s32 EaseAngleFrac();

extern void *g_ActiveCamera;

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

void RoomEntryTask(SceneTask *arg0) {
    D_sc05_008_801863F0[arg0->unk15]();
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
    D_sc05_008_801863F8[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_1(SceneTask *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0, arg2);
        ClearTimeChime();
        PlaySoundId(4, 0x70B);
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

void func_sc05_008_8017CF40(void) {
    StartPlayerActionScript((s32) &D_sc05_008_80186434, 0x01000000);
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
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

extern s32 PosDist();



extern s16 D_sc05_008_801864E0[];
extern u8 D_sc05_008_8018AF54;
extern u8 D_sc05_008_8018DE54;
extern u8 *D_sc05_008_801864E4[];
extern u8 *D_sc05_008_80186504[];
extern u8 *D_sc05_008_801A1274;
extern u8 g_Actors[];
extern u8 g_Props[];
extern s32 GetVarD0();
extern void SetVarD0();
extern void SpawnActorArg();
extern s32 D_sc05_008_801A1080;
extern s32 D_sc05_008_801A1084;
extern s32 D_sc05_008_801A1088;
extern s32 D_sc05_008_801A108C;
extern s32 D_8012699C;
extern s16 D_80126C88;
extern s16 D_80126C8A;
extern u8 D_sc05_008_80186544;
extern s32 EaseValueFrac();
extern void UpdateModelYXZ();
extern void *g_PlayerModel;
extern SV8 D_80126BE0;
extern s32 D_sc05_008_801865B8[];

extern u8 D_sc05_008_801A10B8[];
extern s32 ProjectPointOtz();
extern void TrackRibbonQuad();
extern s32 *D_sc05_008_80186558[];
extern s32 D_sc05_008_801A1098;
extern s32 D_sc05_008_801A10A0;
extern s32 D_sc05_008_801A10A8;
extern s32 D_sc05_008_801A10B0;
extern s32 D_sc05_008_8019E64C[];
extern S12 D_sc05_008_8019E664[];
extern void InitModel();
extern void UpdateModelZYX();
extern void SetMoverTimer();
static inline void setc(u8 *q, s32 *a, s32 v) {
    a[1] = 0;
    a[0] = v;
    InitModel(q, a);
}

extern void SetPlayerMotion();
extern void ClearPlayerActionFlag01();
extern u8 D_sc05_008_80186404;
extern u8 D_sc05_008_801A1158;
extern u8 D_sc05_008_801A1168;
extern u8 D_sc05_008_801A1178;
extern u8 g_Lights;
extern u8 D_800A5E98;
extern u8 D_800A5EA8;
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
extern s16 g_CameraVarA0;
extern s16 D_801269EA;
extern s32 D_sc05_008_801864AC[];
extern s32 D_sc05_008_801864B8[];
extern s32 D_sc05_008_801864C4[];
extern u8 *D_sc05_008_801864D0[];
extern u8 D_800D387C;
extern u8 D_800D3888;
extern void StartSpriteAnim();
extern u8 D_sc05_008_8019BCF8;
extern u8 D_sc05_008_8019BEF8;
extern u8 D_sc05_008_8019C188;
extern u8 D_sc05_008_8019C388;

extern s32 D_sc05_008_8019E650;
extern s32 D_sc05_008_8019E654;
extern s32 D_sc05_008_8019E658;
extern s32 D_sc05_008_8019E65C;
extern s32 D_sc05_008_8019E660;
extern s32 D_sc05_008_801A1090;
extern s32 D_sc05_008_801A1094;
extern void QueueImage();
extern u8 *D_sc05_008_801866C0[];
extern u8 *D_sc05_008_801866FC[];
extern u8 *D_sc05_008_80186708[];
extern u8 *D_sc05_008_80186740[];

typedef void (*VoidFn)();
extern VoidFn D_sc05_008_80186628[];

extern VoidFn D_sc05_008_80186634[];

extern VoidFn D_sc05_008_80186640[];

extern VoidFn D_sc05_008_8018664C[];

extern s32 SpawnProp();
extern u8 D_sc05_008_801969F4;

extern u8 D_sc05_008_801974CC;

extern void AllowPause();
extern void PlaySe();
extern void func_80175414();
extern void SwitchPlayerActionScript();
extern u8 D_sc05_008_80186444;
extern u8 D_sc05_008_8018646C;
extern u8 D_sc05_008_8018648C;
void RoomEntryByPhase(void) {
    AllowPause();
    PlaySe(0x70B);
    switch ((u8)GetVar(0xE0)) {
    case 0:
        SwitchPlayerActionScript(&D_sc05_008_80186444);
        break;
    case 1:
        func_80175414();
        SwitchPlayerActionScript(&D_sc05_008_8018646C);
        break;
    case 2:
        func_80175414();
        SwitchPlayerActionScript(&D_sc05_008_8018648C);
        break;
    }
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc05_008_80186438, 0x01000000);
}

void RoomEntryActionMain_1(u8 *arg0) {
    D_sc05_008_8018644C[AF(arg0, u8, 0x216)]();
    if (GetRumbleScript() == 0) {
        StartRumbleScript((s32) &D_sc05_008_80186428);
    }
}

void StartRunPhase0(u8 *o) {
    typedef struct { s32 v[4]; } V16;
    u8 *s = AF(o, u8 *, 0x20);
    u8 *w = g_ActiveCamera;

    SetVarD0(4);
    SetVar(0xE0, 0);
    AF(o, s16, 0x136) = 3;
    AF(o, s16, 0x130) = 0;
    AF(o, s16, 0x132) = 0x800;
    EndScene(o);
    SetPlayerMotion(o, &D_sc05_008_80186404);
    AF(s, u16, 0x2C) |= 0x20;
    AF(s, V16 *, 0x80) = (V16 *)&D_sc05_008_801A1158;
    *(V16 *)&D_sc05_008_801A1158 = *(V16 *)&g_Lights;
    *(V16 *)&D_sc05_008_801A1168 = *(V16 *)&D_800A5E98;
    *(V16 *)&D_sc05_008_801A1178 = *(V16 *)&D_800A5EA8;
    AF(w, s32, 0x14) = AF(w, s32, 0x10) = 0xDA;
    AF(w, s16, 0x1A) = 0;
    AF(w, s16, 0x22) = 0;
    AF(o, s32, 0x200) = 0x80;
    BumpSub2Copy(o);
}

void RoomEntryActionStep_1_1(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x200) - 1;
    AF(arg0, s32, 0x200) = temp_v0;
    if (temp_v0 == -1) {
        BumpSub2Copy((s32) arg0);
    }
}

extern void func_80175414();
void RoomEntryActionStep_1_2(u8 *o) {
    u8 *w = g_ActiveCamera;

    if (D_800B99DA & 1) {
        AF(w, s32, 0x14) = --AF(w, s32, 0x10);
    }
    AF(w, s16, 0x1A) += 0xB;
    AF(w, s16, 0x22) = AF(w, s16, 0x1A);
    if (AF(w, s16, 0x1A) > 0x800) {
        AF(w, s16, 0x1A) = 0x800;
        AF(w, s16, 0x22) = 0x800;
        func_80175414();
        ClearPlayerActionFlag01();
        AF(o, s16, 0x20C) = 0;
        BumpSub2Copy(o);
    }
}

extern void SetActionHurtable();
extern void SetActionKillable();
extern void HitPlayerFatal();
void RunFailCheck(u8 *o) {
    typedef struct { u8 pad[0xAA]; u16 aa; u16 ac; u16 ae; } ObjS;
    u8 *w;
    u32 n;

    w = g_ActiveCamera;
    ((ObjS *)o)->ae = AF(o, u8, 0xAE) | 0x8000;
    ((ObjS *)o)->aa &= 0xAF40;
    ((ObjS *)o)->ac &= 0xAF40;

    AF(w, u16, 0x20) = AF(o, u16, 0x130);
    AF(w, u16, 0x22) = AF(o, u16, 0x132);
    if ((GetVarD0() & 0xFF) == 0) {
        SetActionHurtable();
        SetActionKillable();
        BeginScene(o);
        HitPlayerFatal();
        if (AF(o, s16, 0x20C) == 0) {
            AF(o, s16, 0x20C) = 1;
            n = GetVar(0xE1) + 1;
            if ((n & 0xFF) >= 0xB) {
                n = 10;
            }
            SetVar(0xE1, n & 0xFF);
        }
    }
}

void func_sc05_008_8017D378(s32 arg0) {
    SetVar(0xE1, 0);
    SetPlayerActionFlag01();
    D_sc05_008_801A12E4 = 0;
    BumpSub2Copy(arg0);
}

void func_sc05_008_8017D3C0(u8 *o) {
    u8 *w = g_ActiveCamera;
    s32 t;

    if (D_800B99DA & 1) {
        t = AF(w, s32, 0x10) + 1;
        AF(w, s32, 0x14) = AF(w, s32, 0x10) = t;
    }
    AF(w, s16, 0x22) = AF(w, s16, 0x1A) += 0xB;
    if (AF(w, s16, 0x1A) >= 0xF1D) {
        AF(o, s32, 0x200) = 0x3C;
        BumpSub2Copy(o);
    }
}

void RunExitCountdown(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x200) - 1;
    AF(arg0, s32, 0x200) = temp_v0;
    if (temp_v0 == -1) {
        func_800D1724((s32) &D_sc05_008_801863C4);
        BumpSub2Copy((s32) arg0);
    }
}

void func_sc05_008_8017D484(void) {
}

void RoomEntryActionMain_2(u8 *arg0) {
    D_sc05_008_80186474[AF(arg0, u8, 0x216)]();
    if (GetRumbleScript() == 0) {
        StartRumbleScript((s32) &D_sc05_008_80186428);
    }
}

void StartRunPhase1(u8 *o) {
    typedef struct { s32 v[4]; } V16;
    u8 *s = AF(o, u8 *, 0x20);

    SetVarD0(4);
    SetVar(0xE0, 1);
    AF(o, s16, 0x136) = 3;
    AF(o, s16, 0x130) = 0;
    AF(o, s16, 0x132) = 0x800;
    EndScene(o);
    SetPlayerMotion(o, &D_sc05_008_80186404);
    AF(s, u16, 0x2C) |= 0x20;
    AF(s, V16 *, 0x80) = (V16 *)&D_sc05_008_801A1158;
    *(V16 *)&D_sc05_008_801A1158 = *(V16 *)&g_Lights;
    *(V16 *)&D_sc05_008_801A1168 = *(V16 *)&D_800A5E98;
    *(V16 *)&D_sc05_008_801A1178 = *(V16 *)&D_800A5EA8;
    ClearPlayerActionFlag01();
    BumpSub2Copy(o);
}

void RoomEntryActionMain_3(u8 *arg0) {
    D_sc05_008_80186494[AF(arg0, u8, 0x216)]();
    if (GetRumbleScript() == 0) {
        StartRumbleScript((s32) &D_sc05_008_80186428);
    }
}

void StartRunPhase2(u8 *o) {
    typedef struct { s32 v[4]; } V16;
    u8 *s = AF(o, u8 *, 0x20);

    SetVarD0(4);
    SetVar(0xE0, 2);
    AF(o, s16, 0x136) = 3;
    AF(o, s16, 0x130) = 0;
    AF(o, s16, 0x132) = 0x800;
    EndScene(o);
    SetPlayerMotion(o, &D_sc05_008_80186404);
    AF(s, u16, 0x2C) |= 0x20;
    AF(s, V16 *, 0x80) = (V16 *)&D_sc05_008_801A1158;
    *(V16 *)&D_sc05_008_801A1158 = *(V16 *)&g_Lights;
    *(V16 *)&D_sc05_008_801A1168 = *(V16 *)&D_800A5E98;
    *(V16 *)&D_sc05_008_801A1178 = *(V16 *)&D_800A5EA8;
    ClearPlayerActionFlag01();
    BumpSub2Copy(o);
}

void AdvancePlayerScene(void) {
    BumpSub2Copy((s32) &g_Player);
}

void RoomCameraInit(void) {
    s32 m;
    s32 n;

    m = GetVar(0xE0) & 0xFF;
    g_CameraProjTarget = 0x64;
    g_CameraDistTarget = 0x80;
    D_8012696A = 0x800;
    g_CameraAngleTarget = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0x70;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraTrackMain, 0);
    SnapCamera((s32) &g_Camera);
    n = m * 4;
    D_8012697C = *(s32 *)((u8 *)D_sc05_008_801864AC + n);
    D_80126980 = *(s32 *)((u8 *)D_sc05_008_801864B8 + n);
    g_CameraVarA0 = *(s32 *)((u8 *)D_sc05_008_801864C4 + n);
    D_801269EA = 0;
    D_sc05_008_801A1274 = *(u8 **)((u8 *)D_sc05_008_801864D0 + n);
    CameraTrackMain((s32) &g_Camera);
    g_ActiveCamera = &g_Camera;
}

void CameraTrackMain(Camera *arg0) {
    D_sc05_008_801864DC[arg0->mode]();
}

void CameraTrackPhase(Camera *o) {
    s32 m;
    u8 *p;
    SV8 v;

    m = GetVar(0xE0) & 0xFF;
    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc05_008_801864E0[o->pad05[0]];
    }
    if (o->pathStep == 0x398) {
        TrackSegmentRebase(++o->unkA0, o);
    }
    if (AF(o, s32, 0xA0) == 6 && o->pathStep >= 0x2EF) {
        o->unkA2++;
        AdvancePlayerScene();
    }
    switch (m) {
    case 0:
        if (((u8 *)o->path == &D_sc05_008_8018AF54) & (o->pathStep >= 0x169)) {
            m = 1;
        }
        break;
    case 1:
        if (((u8 *)o->path == &D_sc05_008_8018DE54) & (o->pathStep >= 0x155)) {
            m = 2;
        }
        break;
    }
    SetVar(0xE0, m);
    p = (u8 *)o->path + (o->pathStep + 8) * 6;
    v.x = AF(p, u16, 0);
    v.y = AF(p, u16, 2);
    v.z = AF(p, u16, 4);
    o->pathStep++;
    EaseCameraAroundPoint(o, &v);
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

void TrackSegmentRebase(s32 n, Camera *o) {
    SV8 d;
    u8 *t;
    u8 *c;
    u8 *e;
    u8 *p;
    u16 id;
    s32 i;
    s32 v;

    t = D_sc05_008_801864E4[n];
    c = (u8 *)o->path + o->pathStep * 6;
    e = D_sc05_008_80186504[n];
    d.x = AF(t, u16, 0) - AF(c, u16, 0);
    d.y = AF(t, u16, 2) - AF(c, u16, 2);
    d.z = AF(t, u16, 4) - AF(c, u16, 4);
    for (i = 0; i < 0x60; i++) {
        p = g_Actors + i * 0x10C;
        id = AF(p, u16, 0);
        if (id == 0x209 || id == 0x21A || id == 0x21B || id == 0x2C2 || id == 0x2C3 || id == 0x2C4 || id == 0x2C5
            || id == 0x20B || id == 0x20C || id == 0x20D || id == 0x20E || id == 0x20F || id == 0x21C
            || id == 0x2AA || id == 0x2B2 || id == 0x212 || id == 0x213 || id == 0x2AB || id == 0x2AC
            || id == 0x2AD || id == 0x2AE || id == 0x2AF || id == 0x2E1 || id == 0x2E2) {
            v = AF(p, s32, 0xDC) - o->pathStep;
            AF(p, s32, 0xDC) = v;
            if (v < 0) {
                AF(p, s32, 0xDC) = 0;
            }
            AF(p, u16, 6) += d.x;
            AF(p, u16, 0xA) += d.y;
            AF(p, u16, 0xE) += d.z;
        }
    }
    for (i = 0; i < 0x80; i++) {
        p = g_Props + i * 0x38;
        if (AF(p, u16, 0) == 0x4B) {
            AF(p, u16, 6) += d.x;
            AF(p, u16, 0xA) += d.y;
            AF(p, u16, 0xE) += d.z;
        }
    }
    D_sc05_008_801A1274 = e;
    o->path = t;
    o->pathStep = 0;
}

void TrackRibbonUpdate(StageActor *arg0) {
    D_sc05_008_80186524[arg0->state]();
}

void TrackRibbonStart(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void TrackRibbonSegment(SV8 *a, SV8 *b, s32 n);
void TrackRibbonDraw(void) {
    typedef struct { s16 x, y, z; } P6;
    SV8 a;
    SV8 b;
    P6 *p;
    s32 i;

    p = (P6 *)D_8012697C + D_80126980;
    for (i = 0; i < 0x3C; i++) {
        a.x = p[i].x;
        a.y = p[i].y;
        a.z = p[i].z;
        b.x = p[i + 1].x;
        b.y = p[i + 1].y;
        b.z = p[i + 1].z;
        TrackRibbonSegment(&a, &b, i);
    }
}

void TrackRibbonSegment(SV8 *a, SV8 *b, s32 n) {
    SV8 p0;
    SV8 p1;
    u8 unused[16];
    SV8 o0;
    SV8 o1;
    SV8 o2;
    SV8 o3;
    s32 col;

    col = 0x80 - (n << 7) / 80;
    if (D_sc05_008_801A10B8[n] != 0) {
        col += D_sc05_008_801A10B8[n] * 15;
    }
    col = col | ((col << 16) | (col << 8));
    p0 = *a;
    p1 = *b;
    if (ProjectPointOtz(&p0, &o0) & ~0x1000) {
        return;
    }
    if (ProjectPointOtz(&p1, &o1) & ~0x1000) {
        return;
    }
    p0 = *a;
    p0.x += 8;
    p0.y -= 8;
    p1 = *b;
    p1.x += 8;
    p1.y -= 8;
    if (ProjectPointOtz(&p0, &o2) & ~0x1000) {
        return;
    }
    if (ProjectPointOtz(&p1, &o3) & ~0x1000) {
        return;
    }
    TrackRibbonQuad(&o0, &o1, &o2, &o3, &col);
    p0 = *a;
    p0.x -= 8;
    p0.y -= 8;
    p1 = *b;
    p1.x -= 8;
    p1.y -= 8;
    if (ProjectPointOtz(&p0, &o2) & ~0x1000) {
        return;
    }
    if (ProjectPointOtz(&p1, &o3) & ~0x1000) {
        return;
    }
    TrackRibbonQuad(&o0, &o1, &o2, &o3, &col);
}

extern s32 D_sc05_008_8018652C;
extern s32 D_sc05_008_80186530;
extern s32 D_sc05_008_80186534;
extern s32 D_sc05_008_80186538;
extern void DrawPrimFT4Screen();
void TrackRibbonQuad(SV8 *a, SV8 *b, SV8 *c, SV8 *d, s32 *col) {
    struct { SV8 v[4]; s32 w[4]; s32 col; s32 code; u8 flag; } q;

    q.v[0] = *a;
    q.v[1] = *b;
    q.v[2] = *c;
    q.v[3] = *d;
    q.w[0] = D_sc05_008_8018652C;
    q.w[1] = D_sc05_008_80186530;
    q.w[2] = D_sc05_008_80186534;
    q.w[3] = D_sc05_008_80186538;
    q.col = *col;
    q.code = 0;
    q.flag = 0x56;
    DrawPrimFT4Screen(&q);
}

void RideCartTick(StageActor *arg0) {
    D_sc05_008_8018653C[arg0->state]();
}

void RideCartInit(StageActor *o) {
    ModelObj *p;
    s32 *d;
    p = (u8 *)AllocActorModel(o);
    o->model = p;
    if (p != 0) {
        d = &D_sc05_008_801A1080;
        *d = D_sc05_008_8019E64C[0];
        D_sc05_008_801A1084 = D_sc05_008_8019E650;
        D_sc05_008_801A1088 = D_sc05_008_8019E654;
        D_sc05_008_801A108C = D_sc05_008_8019E658;
        D_sc05_008_801A1090 = D_sc05_008_8019E65C;
        D_sc05_008_801A1094 = D_sc05_008_8019E660;
        InitModel(p, d);
        p->pose = D_sc05_008_8019E664;
        p->unk80 = (u8 *)o + 0xCC;
        p->flags |= 0x80;
        AF(o, s16, 0xD2) = -2;
        o->targetClass = 5;
        RideCartResetLean(o);
        RideCartCarryPlayer(o);
        RideCartSetColor(o);
        o->unkFC = 0;
        o->workFE = 0;
        o->work100 = 0;
        AF(o, s16, 0xE0) = AF(o, s16, 0xE2) = 0x80;
        NextState(o);
    }
}

void RideCartRide(StageActor *o) {
    Player *pl;
    s32 n;
    s32 i;
    SV8 a;
    SV8 r;

    RideCartReadLean();
    RideCartCarryPlayer(o);
    func_sc05_008_8017EAB0(o, 0);
    func_sc05_008_8017EAB0(o, 1);
    RideCartSetColor(o);
    pl = &g_Player;
    if (o->unkFC == 0) {
        if (o->workFE != 0) {
            n = GetVarD0() & 0xFF;
            switch (n) {
            case 4:
            {
                s32 *p = &D_sc05_008_801A1080;
                *p |= 0x1000000;
                SpawnActorArg(0x209, 0, o);
                PlaySoundId(0x8BB, 0);
            }
                break;
            case 3:
            {
                s32 *p = &D_sc05_008_801A1084;
                *p |= 0x1000000;
                SpawnActorArg(0x209, 1, o);
                PlaySoundId(0x8BB, 0);
            }
                break;
            case 2:
            {
                s32 *p = &D_sc05_008_801A1088;
                *p |= 0x1000000;
                SpawnActorArg(0x209, 2, o);
                PlaySoundId(0x8BB, 0);
            }
                break;
            case 1:
            {
                s32 *p = &D_sc05_008_801A108C;
                *p |= 0x1000000;
                SpawnActorArg(0x209, 3, o);
                PlaySoundId(0x8BB, 0);
            }
                break;
            }
            o->unkFC = 0x3C;
            n--;
            if (n < 0) {
                n = 0;
            }
            SetVarD0(n & 0xFF);
        }
    } else {
        o->unkFC--;
        for (i = 0; i < 10; i++) {
            r.x = (rand() & 0xF) * 4 - 0x30 + (rand() & 0x1F);
            r.y = (rand() & 0xF) * 4 - 0x30 + (rand() & 0x1F);
            r.z = (rand() & 0x1F) * 4 - 0x50 + (rand() & 0x1F);
            PosToSVec((u8 *)pl + 4, &a);
            a.x += r.x;
            a.y += r.y;
            a.z += r.z;
            SpawnRideParticle(&a, o->work100);
        }
    }
    o->workFE = 0;
}

void RideCartCarryPlayer(StageActor *o) {
    u8 *g;
    u16 *p;
    SV8 v;
    s32 s;
    Player *pl;

    p = (u16 *)(D_8012697C + (D_80126980 + 8) * 6);
    g = g_PlayerModel;
    s = D_sc05_008_801A12E4;
    pl = &g_Player;
    o->pos[0].h.i = p[0];
    o->pos[1].h.i = p[1];
    o->pos[2].h.i = p[2];
    AF(g, s16, 0x14) = -(u16)o->model->rot.vz & 0xFFF;
    D_80126C88 = -(u16)o->model->rot.vx & 0xFFF;
    D_80126C8A = (AF(o->model, u16, 0x12) + 0x800) & 0xFFF;
    D_8012699C = (s16)EaseValueFrac((s16)(D_8012699C >> 2), (s16)(s << 13), 0xA, 1) << 2;
    UpdateModelYXZ(o);
    FaceHelper(o, &D_sc05_008_80186544, &v);
    SVecToPos(&v, (u8 *)pl + 4);
    AF(pl, SV8, 0x88) = v;
    AF(g, s32, 0x48) = AF(g, s16, 8) = (u16)pl->pos[0].h.i;
    AF(g, s32, 0x4C) = AF(g, s16, 0xA) = (u16)pl->pos[1].h.i;
    AF(g, s32, 0x50) = AF(g, s16, 0xC) = (u16)pl->pos[2].h.i;
}

void RideCartResetLean(void) {
    D_sc05_008_801A12E4 = 0;
}

void RideCartReadLean(s32 arg0, s32 arg1) {
    s32 o;
    s16 *p;
    s16 *q;
    Player *g;
    s16 a;
    s16 b;
    s16 n1;
    s16 n2;

    g = &g_Player;
    o = AF(arg0, s32, 0x20);
    p = (s16 *)(D_8012697C + (D_80126980 + 8) * 6);
    q = p + 3;
    switch (D_80126C01) {
    case 0x41:
        arg1 = GetObjPadPressed(g);
        break;
    case 0x53:
    case 0x73:
        a = AF(arg0, u16, 0xE0);
        b = AF(arg0, u16, 0xE2);
        n1 = GetObjStickY(g) & 0xFF;
        AF(arg0, u16, 0xE0) = n1;
        n2 = GetObjStickX(g);
        AF(arg0, u16, 0xE2) = n2 & 0xFF;
        n2 &= 0xFF;
        arg1 = 0;
        if (a == 0x80 && n1 != a) {
            arg1 = 0x1000;
            if (n1 >= 0x80) {
                arg1 = 0x4000;
            }
        }
        if (b == 0x80 && n2 != b) {
            if (n2 < 0x80) {
                arg1 |= 0x8000;
            } else {
                arg1 |= 0x2000;
            }
        }
        break;
    }
    if (arg1 & 0x8000) {
        D_sc05_008_801A12E4++;
    }
    if (arg1 & 0x2000) {
        D_sc05_008_801A12E4--;
    }
    if (D_sc05_008_801A12E4 < -2) {
        D_sc05_008_801A12E4 = -2;
    }
    if (D_sc05_008_801A12E4 > 2) {
        D_sc05_008_801A12E4 = 2;
    }
    AF(o, s16, 0x14) = EaseAngleFrac(AF(o, s16, 0x14), (s16)(D_sc05_008_801A12E4 * 455), 4, 1);
    AF(o, s16, 0x10) = ratan2(p[1] - q[1], q[2] - p[2]);
    AF(o, s16, 0x12) = ratan2(q[0] - p[0], q[2] - p[2]);
}

s32 func_sc05_008_8017EAB0(StageActor *arg0, s32 arg1) {
    s32 sp10;
    s32 var_v0;

    var_v0 = D_800B99DA & 7;
    if (var_v0 == 0) {
        var_v0 = PosToSVec((u8 *)arg0 + 4, (s32) &sp10);
    }
    return var_v0;
}

extern u8 D_sc05_008_801A10C0;
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
extern u8 D_sc05_008_801A1164;
extern u8 D_sc05_008_801A1165;
extern u8 D_sc05_008_801A1166;
void RideCartSetColor(StageActor *o) {
    u8 c[3];
    u8 k;

    if (D_sc05_008_801A10C0 != 0) {
        k = (D_sc05_008_801A10C0 << 4) + 0x40;
        c[0] = c[1] = c[2] = k;
    } else {
        c[0] = D_800A5E94;
        c[1] = D_800A5E95;
        c[2] = D_800A5E96;
        k = 0x40;
    }
    AF(o, s16, 0xCC) = k;
    AF(o, s16, 0xCE) = k;
    AF(o, s16, 0xD0) = k;
    D_sc05_008_801A1164 = c[0];
    D_sc05_008_801A1165 = c[1];
    D_sc05_008_801A1166 = c[2];
}

void RideDebrisUpdate(StageActor *arg0) {
    D_sc05_008_8018654C[arg0->state]();
}

void RideDebrisInit(StageActor *o) {
    s32 *t;
    u8 *w;
    u8 *p;
    ModelObj *m;
    u8 *q;

    t = D_sc05_008_80186558[o->param];
    w = g_ActiveCamera;
    p = AF(w, u8 *, 0x34) + (AF(w, u16, 0x38) + 8) * 6;
    m = (u8 *)AllocActorModel();
    o->model = m;
    q = m;
    if (m == 0) {
        return;
    }
    if (t == &D_sc05_008_801A1098 || t == &D_sc05_008_801A10A0 || t == &D_sc05_008_801A10A8 ||
        t == &D_sc05_008_801A10B0) {
        o->message = 0;
        setc(q, t, D_sc05_008_8019E64C[o->param]);
        o->origin[0] = D_sc05_008_8019E664[o->param].v[0];
        o->origin[1] = D_sc05_008_8019E664[o->param].v[1];
        o->origin[2] = D_sc05_008_8019E664[o->param].v[2];
        *(B8 *)(q + 0x10) = *(B8 *)((u8 *)o->parent->model + 0x10);
        o->pos[2].w = 0;
        o->pos[1].w = 0;
        o->pos[0].w = 0;
        UpdateModelZYX(o);
        FaceHelper(o, (u8 *)o + 0x88, (u8 *)o + 0x88);
    } else {
        o->message = 1;
        o->origin[0] = AF(p, u16, 0) - (u16)o->parent->pos[0].h.i;
        o->origin[1] = AF(p, u16, 2) - (u16)o->parent->pos[1].h.i;
        o->origin[2] = AF(p, u16, 4) - (u16)o->parent->pos[2].h.i;
        InitModel(m, t);
        m->flags |= 0x80;
        *(B8 *)((u8 *)o + 0xCC) = *(B8 *)((u8 *)o->parent + 0xCC);
        m->unk80 = (u8 *)o + 0xCC;
        *(B8 *)((u8 *)m + 0x10) = *(B8 *)((u8 *)o->parent->model + 0x10);
        o->pos[2].w = 0;
        o->pos[1].w = 0;
        o->pos[0].w = 0;
        UpdateModelZYX(o);
    }
    o->unkFC = (0x20 - rand()) & 0x3F;
    o->workFE = (0x20 - rand()) & 0x3F;
    o->accel[0] = 0x1000 - ((rand() & 0x3F) << 7);
    o->accel[1] = 0x1000 - ((rand() & 0x3F) << 7);
    MoveOnTrack(o);
    SetMoverTimer(o, 0x1E);
    NextState(o);
}

void RideDebrisTumble(StageActor *arg0) {
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    if (TickTimer() != 0) {
        NextState((s32) arg0);
    } else {
        temp_s1->rot.vx = (u16) ((u16)temp_s1->rot.vx + (u16)arg0->unkFC);
        temp_s1->rot.vz = (u16) ((u16)temp_s1->rot.vz + (u16)arg0->workFE);
        if ((s32)arg0->message != 0) {
            temp_s1->rot.vy = (u16) ((u16)temp_s1->rot.vy + (u16)arg0->unkFC);
        }
    }
    MoveOnTrack((s32) arg0);
}

void RideDebrisFallBack(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->unkFC);
    temp_a0->rot.vz = (u16) ((u16)temp_a0->rot.vz + (u16)arg0->workFE);
    arg0->accel[2] = (s32) (arg0->accel[2] - 0x800);
    MoveOnTrack((s32) arg0);
    temp_v0 = FindActorByKind(0x204);
    if ((temp_v0 != 0) && (arg0->pos[2].h.i < (AF(temp_v0, s16, 0xE) - 0x80))) {
        DespawnActor((s32) arg0);
    }
}

void MoveOnTrack(Mover *arg0) {
    s32 temp_s2;
    s32 temp_s3;
    void *temp_s1;

    temp_s3 = (u8 *)arg0 + 0x88;
    temp_s2 = (u8 *)arg0 + 4;
    temp_s1 = D_8012697C + ((D_80126980 + 8) * 6);
    SVecToPos(temp_s3, temp_s2);
    MoveObject(arg0);
    PosToSVec(temp_s2, temp_s3);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + AF(temp_s1, u16, 0));
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + AF(temp_s1, u16, 2));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + AF(temp_s1, u16, 4));
}

void func_sc05_008_8017F0A8(Prop *arg0) {
    D_sc05_008_801865A4[arg0->state]();
}

void func_sc05_008_8017F0E4(Prop *arg0) {
    SpriteRec *temp_s1;
    void *temp_v0;

    temp_s1 = (s32)arg0->model;
    InitSpriteKind3(temp_s1, (s32) &D_sc05_008_80186578, 0x280, 0x1C0);
    temp_s1->unk27 = 0x59;
    temp_s1->unk04 = (s32) ((s32)temp_s1->unk04 | 0x58000000);
    temp_v0 = (arg0->unk2C.w * 8) + &D_sc05_008_801865AC;
    arg0->unk2C.w = (s32) temp_v0;
    temp_s1->unk10[1] = (u16) AF(temp_v0, u16, 6);
    func_sc05_008_8017F20C((s32) arg0);
    arg0->unk30.w = 0;
    arg0->state = (u16) (arg0->state + 1);
}

extern s16 D_sc05_008_80186584[];
extern u16 D_sc05_008_80186586[];
void func_sc05_008_8017F17C(Prop *o) {
    u8 *s = o->model;
    s16 v;
    s32 i;

    func_sc05_008_8017F20C((s32) o);
    v = D_sc05_008_80186584[o->unk30.w * 4];
    if (v != 0) {
        AF(s, s16, 0x28) = v;
        i = o->unk30.w;
        o->unk30.w = i + 1;
        AF(s, u16, 0x2A) = D_sc05_008_80186586[i * 4];
    } else {
        FreeProp(o);
    }
}

s32 func_sc05_008_8017F20C(Prop *arg0) {
    s32 sp10;

    FaceHelper(arg0->timer, arg0->unk2C.w, (s32) &sp10);
    return SVecToPos((s32) &sp10, (u8 *)arg0 + 4);
}

void TrackSpawnerMain(StageActor *arg0) {
    D_sc05_008_80186614[arg0->state]();
}

void TrackSpawnerInit(StageActor *o) {
    u8 *w;
    u8 *e;
    s16 k;
    s16 i;
    s16 end;

    w = g_ActiveCamera;
    e = D_sc05_008_801A1274;
    k = AF(AF(w, u8 *, 0x34) + AF(w, u16, 0x38) * 6, s16, 4);
    while (AF(e, s32, 0xC) != 0 && AF(e, s16, 4) < k) {
        e += 0x10;
    }
    i = AF(w, u16, 0x38);
    end = i + 0x50;
    for (; i < end; i++) {
        k = AF(AF(w, u8 *, 0x34) + i * 6, s16, 4);
        while (AF(e, s32, 0xC) != 0 && AF(e, s16, 4) < k) {
            u8 *r = (u8 *)SpawnActor(D_sc05_008_801865B8[AF(e, s32, 0xC)], o);
            if (r != 0) {
                AF(r, u8 *, 0xCC) = e;
                AF(r, s32, 0xDC) = i;
            }
            e += 0x10;
        }
    }
    D_sc05_008_801A1274 = e;
    NextState(o);
}

void TrackSpawnerStep(StageActor *a) {
    u8 *w;
    u8 *p;
    s16 lim;
    u8 *r;
    s32 i;
    u8 *q;

    w = g_ActiveCamera;
    p = D_sc05_008_801A1274;
    lim = AF(AF(w, u8 *, 0x34) + AF(w, u16, 0x38) * 6, u16, 0x1E4);
    for (; AF(p, s32, 0xC) != 0; p += 0x10) {
        if (AF(p, s16, 4) >= lim) {
            break;
        }
        r = (u8 *)SpawnActor(D_sc05_008_801865B8[AF(p, s32, 0xC)], a);
        if (r != 0) {
            AF(r, u8 *, 0xCC) = p;
            AF(r, s32, 0xDC) = AF(w, u16, 0x38) + 0x50;
        }
    }
    D_sc05_008_801A1274 = p;
    for (i = 0x4F, q = &D_sc05_008_801A10B8[0x4F]; i >= 0; i--) {
        *q-- = 0;
    }
}

void LaneHazardMain(StageActor *o) {
    Player *s;
    s32 d;
    s = &g_Player;
    D_sc05_008_8018661C[o->state]();
    if ((u8 *)o->model != 0) {
        d = (s16)PosDist((u8 *)o + 4, (u8 *)s + 4);
        if (d > 0xA00) {
            o->model->unk04 |= 0x80000000;
        } else {
            PlaySoundId(0xA76, ((0xA00 - d) * 127 / 2560) & 0xFFFF);
            o->model->unk04 &= 0x7FFFFFFF;
        }
    }
}

void LaneHazardReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void LaneHazardInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_80199608);
        NextState((s32) arg0);
    }
}

void LaneHazardRun(StageActor *arg0, s32 arg2) {
    if (((s32)arg0->message - 0xA) == AF(g_ActiveCamera, u16, 0x38)) {
        PlaySoundId(0x894, 2);
    }
    ObstacleHitRide((s32) arg0, 0, -2);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
        PlaySoundId(0xA76, 0);
    }
}

void LaneHazardNeg1Main(StageActor *o) {
    Player *s;
    s32 d;
    s = &g_Player;
    D_sc05_008_80186628[o->state]();
    if ((u8 *)o->model != 0) {
        d = (s16)PosDist((u8 *)o + 4, (u8 *)s + 4);
        if (d > 0xA00) {
            o->model->unk04 |= 0x80000000;
        } else {
            PlaySoundId(0xA76, ((0xA00 - d) * 127 / 2560) & 0xFFFF);
            o->model->unk04 &= 0x7FFFFFFF;
        }
    }
}

void LaneHazardNeg1Reset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void LaneHazardNeg1Init(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_80199608);
        NextState((s32) arg0);
    }
}

void LaneHazardNeg1Run(StageActor *arg0, s32 arg2) {
    if (((s32)arg0->message - 0xA) == AF(g_ActiveCamera, u16, 0x38)) {
        PlaySoundId(0x894, 3);
    }
    ObstacleHitRide((s32) arg0, 0, -1);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
        PlaySoundId(0xA76, 0);
    }
}

void LaneHazardZeroMain(StageActor *o) {
    Player *s;
    s32 d;
    s = &g_Player;
    D_sc05_008_80186634[o->state]();
    if ((u8 *)o->model != 0) {
        d = (s16)PosDist((u8 *)o + 4, (u8 *)s + 4);
        if (d > 0xA00) {
            o->model->unk04 |= 0x80000000;
        } else {
            PlaySoundId(0xA76, ((0xA00 - d) * 127 / 2560) & 0xFFFF);
            o->model->unk04 &= 0x7FFFFFFF;
        }
    }
}

void LaneHazardZeroReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void LaneHazardZeroInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_80199608);
        NextState((s32) arg0);
    }
}

void LaneHazardZeroRun(StageActor *arg0, s32 arg2) {
    if (((s32)arg0->message - 0xA) == AF(g_ActiveCamera, u16, 0x38)) {
        PlaySoundId(0x894, 4);
    }
    ObstacleHitRide((s32) arg0, 0, 0);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
        PlaySoundId(0xA76, 0);
    }
}

void LaneHazardPos1Main(StageActor *o) {
    Player *s;
    s32 d;
    s = &g_Player;
    D_sc05_008_80186640[o->state]();
    if ((u8 *)o->model != 0) {
        d = (s16)PosDist((u8 *)o + 4, (u8 *)s + 4);
        if (d > 0xA00) {
            o->model->unk04 |= 0x80000000;
        } else {
            PlaySoundId(0xA76, ((0xA00 - d) * 127 / 2560) & 0xFFFF);
            o->model->unk04 &= 0x7FFFFFFF;
        }
    }
}

void LaneHazardPos1Reset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void LaneHazardPos1Init(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_80199608);
        NextState((s32) arg0);
    }
}

void LaneHazardPos1Run(StageActor *arg0, s32 arg2) {
    if (((s32)arg0->message - 0xA) == AF(g_ActiveCamera, u16, 0x38)) {
        PlaySoundId(0x894, 5);
    }
    ObstacleHitRide((s32) arg0, 0, 1);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
        PlaySoundId(0xA76, 0);
    }
}

void LaneHazardPos2Main(StageActor *o) {
    Player *s;
    s32 d;
    s = &g_Player;
    D_sc05_008_8018664C[o->state]();
    if ((u8 *)o->model != 0) {
        d = (s16)PosDist((u8 *)o + 4, (u8 *)s + 4);
        if (d > 0xA00) {
            o->model->unk04 |= 0x80000000;
        } else {
            PlaySoundId(0xA76, ((0xA00 - d) * 127 / 2560) & 0xFFFF);
            o->model->unk04 &= 0x7FFFFFFF;
        }
    }
}

void LaneHazardPos2Reset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void LaneHazardPos2Init(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_80199608);
        NextState((s32) arg0);
    }
}

void LaneHazardPos2Run(StageActor *arg0, s32 arg2) {
    if (((s32)arg0->message - 0xA) == AF(g_ActiveCamera, u16, 0x38)) {
        PlaySoundId(0x894, 6);
    }
    ObstacleHitRide((s32) arg0, 0, 2);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
        PlaySoundId(0xA76, 0);
    }
}

void TrackFollowerMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186658[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackFollowerReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void TrackFollowerInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        TrackFollowerSetModel((s32) arg0, (s32) &D_sc05_008_8019C678);
        TrackFollowerSync((s32) arg0);
        NextState((s32) arg0);
    }
}

void TrackFollowerSync(StageActor *o) {
    StageActor *p = o->parent;

    if (p->kind != 0) {
        ModelObj *s = o->model;
        o->pos[0].w = p->pos[0].w;
        o->pos[1].w = p->pos[1].w;
        o->pos[2].w = p->pos[2].w;
        AF(s, SV8, 0x10) = AF(p->model, SV8, 0x10);
    } else {
        DespawnActor(o);
    }
}

void TrackSceneryMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186664[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackSceneryReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void func_sc05_008_801800D8(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_801963AC);
        SpawnActor(0x2B2, (s32) arg0);
        NextState((s32) arg0);
    }
}

void TrackSceneryRun(StageActor *arg0, s32 arg1, s32 arg2) {
    if (ObstacleTrackDist(arg0, arg1, arg2) == 0) {
        DespawnActor(arg0);
    }
}

void TrackHighlightMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186670[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackHighlightReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void func_sc05_008_80180230(StageActor *o) {
    ModelObj *t;
    s32 i;
    u8 *p;

    t = AllocActorModel();
    o->model = t;
    if (t != 0) {
        ObstacleSetModel((s32) o, (s32) &D_sc05_008_801969F4);
        UpdateModelZYX(o);
        SpawnActor(0x2B2, o);
        for (i = 0; i < 7; i++) {
            p = (u8 *)SpawnProp(0x4B);
            if (p != 0) {
                AF(p, s16, 0x2C) = 0;
                AF(p, s16, 0x2E) = i;
                AF(p, u8 *, 0x30) = o;
            }
            p = (u8 *)SpawnProp(0x4B);
            if (p != 0) {
                AF(p, s16, 0x2C) = 1;
                AF(p, s16, 0x2E) = i;
                AF(p, u8 *, 0x30) = o;
            }
        }
        NextState(o);
    }
}

void TrackHighlightRun(StageActor *o) {
    u8 *w = g_ActiveCamera;
    s32 n;
    s32 i;

    n = ObstacleTrackDist(o);
    if (n == 0) {
        DespawnActor(o);
        return;
    }
    n -= 8;
    for (i = 0; i < 8; i++, n++) {
        if ((u32)n < 0x50) {
            D_sc05_008_801A10B8[n] = i;
        }
    }
    for (i = 0; i < 8; i++, n++) {
        if ((u32)n < 0x50) {
            D_sc05_008_801A10B8[n] = 8 - i;
        }
    }
    if ((s32)o->message - 10 == AF(w, u16, 0x38)) {
        PlaySoundId(0x88E, 0);
    }
}

void TrackSceneryBMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_8018667C[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackSceneryBReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void TrackSceneryBInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_80196E84);
        SpawnActor(0x2B2, (s32) arg0);
        NextState((s32) arg0);
    }
}

void TrackSceneryBRun(StageActor *arg0, s32 arg1, s32 arg2) {
    if (ObstacleTrackDist(arg0, arg1, arg2) == 0) {
        DespawnActor(arg0);
    }
}

void TrackHighlightBMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186688[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackHighlightBReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void func_sc05_008_801805DC(StageActor *o) {
    ModelObj *t;
    s32 i;
    u8 *p;

    t = AllocActorModel();
    o->model = t;
    if (t != 0) {
        ObstacleSetModel((s32) o, (s32) &D_sc05_008_801974CC);
        UpdateModelZYX(o);
        SpawnActor(0x2B2, o);
        for (i = 0; i < 7; i++) {
            p = (u8 *)SpawnProp(0x4B);
            if (p != 0) {
                AF(p, s16, 0x2C) = 0;
                AF(p, s16, 0x2E) = i;
                AF(p, u8 *, 0x30) = o;
            }
            p = (u8 *)SpawnProp(0x4B);
            if (p != 0) {
                AF(p, s16, 0x2C) = 1;
                AF(p, s16, 0x2E) = i;
                AF(p, u8 *, 0x30) = o;
            }
        }
        NextState(o);
    }
}

void TrackHighlightBRun(StageActor *o) {
    u8 *w = g_ActiveCamera;
    s32 n;
    s32 i;

    n = ObstacleTrackDist(o);
    if (n == 0) {
        DespawnActor(o);
        return;
    }
    n -= 8;
    for (i = 0; i < 8; i++, n++) {
        if ((u32)n < 0x50) {
            D_sc05_008_801A10B8[n] = i;
        }
    }
    for (i = 0; i < 8; i++, n++) {
        if ((u32)n < 0x50) {
            D_sc05_008_801A10B8[n] = 8 - i;
        }
    }
    if ((s32)o->message - 10 == AF(w, u16, 0x38)) {
        PlaySoundId(0x88E, 0);
    }
}

void TrackSceneryCMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186694[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackSceneryCReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void TrackSceneryCInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_8019795C);
        SpawnActor(0x2B2, (s32) arg0);
        NextState((s32) arg0);
    }
}

void TrackSceneryCRun(StageActor *arg0, s32 arg1, s32 arg2) {
    if (ObstacleTrackDist(arg0, arg1, arg2) == 0) {
        DespawnActor(arg0);
    }
}

void TrackSceneryDMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801866A0[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackSceneryDReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void TrackSceneryDInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_80197DEC);
        SpawnActor(0x2B2, (s32) arg0);
        NextState((s32) arg0);
    }
}

void TrackSceneryDRun(StageActor *arg0, s32 arg1, s32 arg2) {
    if (ObstacleTrackDist(arg0, arg1, arg2) == 0) {
        DespawnActor(arg0);
    }
}

void TrackSceneryEMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801866AC[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackSceneryEReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void TrackSceneryEInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_8019827C);
        SpawnActor(0x2B2, (s32) arg0);
        NextState((s32) arg0);
    }
}

void TrackSceneryERun(StageActor *arg0, s32 arg1, s32 arg2) {
    if (ObstacleTrackDist(arg0, arg1, arg2) == 0) {
        DespawnActor(arg0);
    }
}

void TrackTexAnimMain(StageActor *arg0) {
    D_sc05_008_801866B8[arg0->state]();
}

void TrackTexAnimReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    arg0->workFE = 0;
    arg0->work100 = 0;
    NextState((s32) arg0, arg1);
}

void TrackTexAnimStep(StageActor *o) {
    u8 *t;
    t = D_sc05_008_801866C0[o->unkFC];
    if (t == 0) {
        o->unkFC = 0;
        t = D_sc05_008_801866C0[0];
    }
    QueueImage(t);
    o->unkFC++;
    t = D_sc05_008_801866FC[o->workFE];
    if (t == 0) {
        o->workFE = 0;
        t = D_sc05_008_801866FC[0];
    }
    QueueImage(t);
    o->workFE++;
    t = D_sc05_008_80186708[o->work100];
    if (t == 0) {
        o->work100 = 0;
        t = D_sc05_008_80186708[0];
    }
    QueueImage(t);
    QueueImage(D_sc05_008_80186740[o->work100]);
    o->work100++;
}

void ObstacleUpdate(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186778[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void ObstacleReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void ObstacleInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((u32) (GetVar(0xE1) & 0xFF) >= 8U) {
        DespawnActor(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel(arg0, (s32) &D_sc05_008_80199CD0);
        arg0->origin[0] = (u16) (u16)arg0->pos[0].h.i;
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + 0x100);
        NextState(arg0);
    }
}

void ObstacleWaitTrigger(StageActor *arg0, s32 arg1, s32 arg2) {
    ObstacleTrackDist(arg0, arg1, arg2);
    if ((GetCameraTrackIndex() + 0x28) == (s32)arg0->message) {
        arg0->workFE = 0;
        PlaySoundId(0x890, 0);
        NextState(arg0);
    }
}

void ObstacleSlide(StageActor *o) {
    s32 r;
    ModelObj *p;

    o->pos[0].h.i -= 0x50;
    if (o->pos[0].h.i < o->origin[0]) {
        if (o->workFE == 0) {
            o->workFE++;
            PlaySoundId(0x892, 0);
        }
        o->pos[0].h.i = o->origin[0];
    }
    r = 0;
    r |= ObstacleHitRide(o, 1, 0);
    r |= ObstacleHitRide(o, 1, -1);
    r |= ObstacleHitRide(o, 1, -2);
    if (r != 0) {
        SpawnActorArg(0x209, 4, o);
        p = o->model;
        p->unk04 |= 0x80000000;
    }
    if (ObstacleTrackDist(o) == 0) {
        DespawnActor(o);
    }
}

void ObstaclePosUpdate(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186788[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void ObstaclePosReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void ObstaclePosInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((u32) (GetVar(0xE1) & 0xFF) >= 8U) {
        DespawnActor(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel(arg0, (s32) &D_sc05_008_80199E18);
        arg0->origin[0] = (u16) (u16)arg0->pos[0].h.i;
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - 0x100);
        NextState(arg0);
    }
}

void ObstaclePosWaitTrigger(StageActor *arg0, s32 arg1, s32 arg2) {
    ObstacleTrackDist(arg0, arg1, arg2);
    if ((GetCameraTrackIndex() + 0x28) == (s32)arg0->message) {
        arg0->workFE = 0;
        PlaySoundId(0x88F, 0);
        NextState(arg0);
    }
}

void ObstaclePosSlide(StageActor *o) {
    s32 r;
    ModelObj *p;

    o->pos[0].h.i += 0x50;
    if (o->pos[0].h.i > o->origin[0]) {
        if (o->workFE == 0) {
            o->workFE++;
            PlaySoundId(0x892, 0);
        }
        o->pos[0].h.i = o->origin[0];
    }
    r = 0;
    r |= ObstacleHitRide(o, 1, 0);
    r |= ObstacleHitRide(o, 1, 1);
    r |= ObstacleHitRide(o, 1, 2);
    if (r != 0) {
        SpawnActorArg(0x209, 5, o);
        p = o->model;
        p->unk04 |= 0x80000000;
    }
    if (ObstacleTrackDist(o) == 0) {
        DespawnActor(o);
    }
}

void ObstacleBUpdate(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_80186798[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void ObstacleBReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void ObstacleBInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((u32) (GetVar(0xE1) & 0xFF) >= 8U) {
        DespawnActor(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel(arg0, (s32) &D_sc05_008_8019A030);
        arg0->origin[0] = (u16) (u16)arg0->pos[0].h.i;
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + 0x100);
        NextState(arg0);
    }
}

void ObstacleBWaitTrigger(StageActor *arg0, s32 arg1, s32 arg2) {
    ObstacleTrackDist(arg0, arg1, arg2);
    if ((GetCameraTrackIndex() + 0x28) == (s32)arg0->message) {
        arg0->workFE = 0;
        PlaySoundId(0x890, 0);
        NextState(arg0);
    }
}

void ObstacleBSlide(StageActor *o) {
    s32 r;
    ModelObj *p;

    o->pos[0].h.i -= 0x50;
    if (o->pos[0].h.i < o->origin[0]) {
        if (o->workFE == 0) {
            o->workFE++;
            PlaySoundId(0x892, 0);
        }
        o->pos[0].h.i = o->origin[0];
    }
    r = 0;
    r |= ObstacleHitRide(o, 1, 0);
    r |= ObstacleHitRide(o, 1, -1);
    r |= ObstacleHitRide(o, 1, -2);
    if (r != 0) {
        SpawnActorArg(0x209, 6, o);
        p = o->model;
        p->unk04 |= 0x80000000;
    }
    if (ObstacleTrackDist(o) == 0) {
        DespawnActor(o);
    }
}

void ObstacleBPosUpdate(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801867A8[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void ObstacleBPosReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void ObstacleBPosInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((u32) (GetVar(0xE1) & 0xFF) >= 8U) {
        DespawnActor(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel(arg0, (s32) &D_sc05_008_8019A248);
        arg0->origin[0] = (u16) (u16)arg0->pos[0].h.i;
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - 0x100);
        NextState(arg0);
    }
}

void ObstacleBPosWaitTrigger(StageActor *arg0, s32 arg1, s32 arg2) {
    ObstacleTrackDist(arg0, arg1, arg2);
    if ((GetCameraTrackIndex() + 0x28) == (s32)arg0->message) {
        arg0->workFE = 0;
        PlaySoundId(0x88F, 0);
        NextState(arg0);
    }
}

void ObstacleBPosSlide(StageActor *o) {
    s32 r;
    ModelObj *p;

    o->pos[0].h.i += 0x50;
    if (o->pos[0].h.i > o->origin[0]) {
        if (o->workFE == 0) {
            o->workFE++;
            PlaySoundId(0x892, 0);
        }
        o->pos[0].h.i = o->origin[0];
    }
    r = 0;
    r |= ObstacleHitRide(o, 1, 0);
    r |= ObstacleHitRide(o, 1, 1);
    r |= ObstacleHitRide(o, 1, 2);
    if (r != 0) {
        SpawnActorArg(0x209, 7, o);
        p = o->model;
        p->unk04 |= 0x80000000;
    }
    if (ObstacleTrackDist(o) == 0) {
        DespawnActor(o);
    }
}

void ObstacleEdgeUpdate(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801867B8[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void ObstacleEdgeReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void ObstacleEdgeInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((u32) (GetVar(0xE1) & 0xFF) >= 8U) {
        DespawnActor(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel(arg0, (s32) &D_sc05_008_8019A390);
        arg0->origin[0] = (s16) ((u16)arg0->pos[0].h.i + 0x20);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + 0x100);
        NextState(arg0);
    }
}

void ObstacleEdgeWaitTrigger(StageActor *arg0, s32 arg1, s32 arg2) {
    ObstacleTrackDist(arg0, arg1, arg2);
    if ((GetCameraTrackIndex() + 0x23) == (s32)arg0->message) {
        arg0->workFE = 0;
        PlaySoundId(0x891, 0);
        NextState(arg0);
    }
}

void ObstacleEdgeSlide(StageActor *arg0, s32 arg1, s32 arg2) {
    s16 temp_v0_2;
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[0].h.i - 0xA;
    arg0->pos[0].h.i = temp_v0;
    if ((s16) temp_v0 < arg0->origin[0]) {
        temp_v0_2 = arg0->workFE;
        if (temp_v0_2 == 0) {
            arg0->workFE = (s16) (temp_v0_2 + 1);
            PlaySoundId(0x893, 0, arg2);
        }
        arg0->pos[0].h.i = (u16) arg0->origin[0];
    }
    ObstacleHitRide((s32) arg0, 1, -1);
    ObstacleHitRide((s32) arg0, 1, -2);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
    }
}

void ObstacleEdgePosUpdate(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801867C8[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void ObstacleEdgePosReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void ObstacleEdgePosInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((u32) (GetVar(0xE1) & 0xFF) >= 8U) {
        DespawnActor(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel(arg0, (s32) &D_sc05_008_8019A4D8);
        arg0->origin[0] = (s16) ((u16)arg0->pos[0].h.i - 0x20);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - 0x100);
        NextState(arg0);
    }
}

void ObstacleEdgePosWaitTrigger(StageActor *arg0, s32 arg1, s32 arg2) {
    ObstacleTrackDist(arg0, arg1, arg2);
    if ((GetCameraTrackIndex() + 0x23) == (s32)arg0->message) {
        arg0->workFE = 0;
        PlaySoundId(0x891, 0);
        NextState(arg0);
    }
}

void ObstacleEdgePosSlide(StageActor *arg0, s32 arg1, s32 arg2) {
    s16 temp_v0_2;
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[0].h.i + 0xA;
    arg0->pos[0].h.i = temp_v0;
    if (arg0->origin[0] < (s16) temp_v0) {
        temp_v0_2 = arg0->workFE;
        if (temp_v0_2 == 0) {
            arg0->workFE = (s16) (temp_v0_2 + 1);
            PlaySoundId(0x893, 0, arg2);
        }
        arg0->pos[0].h.i = (u16) arg0->origin[0];
        arg0->pos[0].h.i = (u16) arg0->origin[0];
    }
    ObstacleHitRide((s32) arg0, 1, 1);
    ObstacleHitRide((s32) arg0, 1, 2);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
    }
}

void CenterHazardMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801867D8[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void CenterHazardReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void CenterHazardInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_8019B3D0);
        NextState((s32) arg0);
    }
}

void CenterHazardRun(StageActor *arg0, s32 arg1, s32 arg2) {
    if (((s32)arg0->message - 0xA) == D_80126980) {
        PlaySoundId(0x88E, 0, arg2);
    }
    ObstacleHitRide((s32) arg0, 2, 0);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
    }
}

void CenterHazardBMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801867E4[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void CenterHazardBReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void CenterHazardBInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_8019BA68);
        NextState((s32) arg0);
    }
}

void CenterHazardBRun(StageActor *arg0, s32 arg1, s32 arg2) {
    if (((s32)arg0->message - 0xA) == D_80126980) {
        PlaySoundId(0x88E, 0, arg2);
    }
    ObstacleHitRide((s32) arg0, 3, 0);
    if (ObstacleTrackDist((s32) arg0) == 0) {
        DespawnActor((s32) arg0);
    }
}

void TrackSoundMarkMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801867F0[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackSoundMarkReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void TrackSoundMarkInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_8019C798);
        NextState((s32) arg0);
    }
}

void TrackSoundMarkRun(StageActor *arg0, s32 arg1, s32 arg2) {
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    if (ObstacleTrackDist(arg0, arg1, arg2) == 0) {
        DespawnActor(arg0);
        return;
    }
    if (((s32)arg0->message - 0xA) == AF(temp_s1, u16, 0x38)) {
        PlaySoundId(0x88E, 0);
    }
}

void TrackSoundMarkBMain(StageActor *arg0) {
    Player *p;
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    p = &g_Player;
    D_sc05_008_801867FC[arg0->state]();
    if (arg0->model != NULL) {
        if (PosDist((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)p + 4)) >= 0xA01) {
            temp_v0 = arg0->model;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
            return;
        }
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
}

void TrackSoundMarkBReset(StageActor *arg0, s32 arg1) {
    arg0->unkFC = 0;
    NextState((s32) arg0, arg1);
}

void TrackSoundMarkBInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        ObstacleSetModel((s32) arg0, (s32) &D_sc05_008_8019C8B8);
        NextState((s32) arg0);
    }
}

void TrackSoundMarkBRun(StageActor *arg0, s32 arg1, s32 arg2) {
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    if (ObstacleTrackDist(arg0, arg1, arg2) == 0) {
        DespawnActor(arg0);
        return;
    }
    if (((s32)arg0->message - 0xA) == AF(temp_s1, u16, 0x38)) {
        PlaySoundId(0x88E, 0);
    }
}

s32 TrackFollowerSetModel(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    ObstacleSetModel(arg0, arg1);
    temp_v0 = (s32)temp_s0->unk04 | 0x40;
    temp_s0->unk04 = temp_v0;
    return temp_v0;
}

void ObstacleSetModel(StageActor *o, s32 d) {
    ModelObj *m;
    u16 *s;

    m = o->model;
    s = (u16 *)o->ext0;
    InitModel(m, d);
    m->unk80 = (u8 *)o + 0xCC;
    m->flags |= 0x80;
    AF(o, s16, 0xCC) = -0x50;
    AF(o, s16, 0xCE) = -0x50;
    AF(o, s16, 0xD0) = 0;
    AF(o, s16, 0xD2) = -2;
    o->pos[0].h.i = s[0];
    o->pos[1].h.i = s[1];
    o->pos[2].h.i = s[2];
    m->rot.vx = s[3];
    m->rot.vy = s[4];
    m->rot.vz = s[5];
}

s32 ObstacleTrackDist(StageActor *o) {
    u8 *w = &g_Camera;
    s16 c;
    s32 d;

    if (AF(o, s16, 0xD0) < 0x28) {
        AF(o, s16, 0xD0) += 8;
    } else {
        c = AF(o, u16, 0xCE) + 2;
        AF(o, s16, 0xCC) = AF(o, s16, 0xCE) = c;
        if (AF(o, s16, 0xD0) < c) {
            AF(o, s16, 0xD0) += 2;
        }
    }
    d = (s32)o->message - AF(w, u16, 0x38);
    if (d <= 0) {
        d = 0;
    }
    return d;
}

extern u8 D_sc05_008_80186808;
extern void StartCameraShake();
s32 ObstacleHitRide(StageActor *o, s32 a, s32 b) {
    u8 *p;
    s32 d;

    p = (u8 *)FindActorByKind(0x204);
    if (p == 0) {
        return 0;
    }
    if (o->unkFC != 0) {
        return 0;
    }
    if (D_sc05_008_801A12E4 != b) {
        return 0;
    }
    d = o->pos[2].h.i - AF(p, s16, 0xE);
    if (d < 0) {
        d = AF(p, s16, 0xE) - o->pos[2].h.i;
    }
    if (d >= 0x30) {
        return 0;
    }
    AF(p, s16, 0xFE) = 1;
    AF(p, s16, 0x100) = a;
    StartCameraShake(&D_sc05_008_80186808);
    o->unkFC = 1;
    return 1;
}

s32 GetCameraTrackIndex(void) {
    return AF(g_ActiveCamera, u16, 0x38);
}

extern void (*D_sc05_008_80186820[])();
void TrackHighlightShapeMain(Prop *o) {
    Player *p = &g_Player;
    u8 *s;

    D_sc05_008_80186820[o->state]();
    if (o == NULL) {
        return;
    }
    if (AF(AF(o, u8 *, 0x30), u16, 0) == 0) {
        FreeProp(o);
        return;
    }
    s = o->model;
    if (s != NULL) {
        if (PosDist((u8 *)o + 4, (u8 *)p + 4) >= 0xA01) {
            AF(s, s32, 4) |= 0x80000000;
        } else {
            AF(s, s32, 4) &= 0x7FFFFFFF;
        }
    }
}

extern u8 D_sc05_008_80186828;
extern s32 D_sc05_008_801A1108;
extern s32 D_sc05_008_801A110C;
extern void func_8001CD9C();
extern void SetShapeCircle();
extern void TrackHighlightShapePlace();
void TrackHighlightShapeInit(Prop *o) {
    s32 *g = &D_sc05_008_801A1108;
    u8 *s = o->model;
    u8 *t;

    func_8001CD9C(s, g);
    AF(s, s32, 4) |= 0x50000000;
    SetShapeCircle(g, 0x80);
    *g = 0x1820;
    AF(s, u16, 0x12) = AF(AF(AF(o, u8 *, 0x30), u8 *, 0x20), u16, 0x12);
    t = &D_sc05_008_80186828 + (s16)o->unk2C.h.frac * 8;
    D_sc05_008_801A110C = 0;
    AF(o, u8 *, 0x10) = t;
    TrackHighlightShapePlace(o);
    o->pos[2].h.i += o->unk2C.h.i * 64;
    AF(s, s16, 0x18) = AF(s, s16, 0x1A) = (8 - o->unk2C.h.i) * 512;
    o->state++;
}

void TrackHighlightShapeIdle(void) {
}

void TrackHighlightShapePlace(Prop *o) {
    SV8 v;

    FaceHelper(o->unk30.w, o->vel[0].w, (s32) &v);
    SVecToPos((s32) &v, (u8 *)o + 4);
}

void SpawnRideParticle(s32 arg0, s32 arg1) {
    Prop *temp_v0;
    SpriteRec *temp_v0_2;
    ModelObj *temp_v0_3;

    temp_v0 = AllocProp();
    if (temp_v0 != 0) {
        if (arg1 >= 0) {
            if (arg1 < 2) {
                temp_v0_2 = AllocSpriteInRange(0x7E, 0x100);
                temp_v0->model = temp_v0_2;
                if (temp_v0_2 != 0) {
                    InitNullSprite(temp_v0_2);
                    goto block_8;
                }
                goto block_9;
            }
            if (arg1 < 4) {
                temp_v0_3 = AllocModelInRange(0x86, 0xC0);
                temp_v0->model = temp_v0_3;
                if (temp_v0_3 != 0) {
                    InitNullModel(temp_v0_3);
block_8:
                    temp_v0->unk2C.w = arg1;
                    temp_v0->kind = 0x5A;
                    SVecToPos(arg0, (u8 *)temp_v0 + 4);
                    return;
                }
            }
            goto block_9;
        }
block_9:
        FreeProp(temp_v0);
    }
}

void RideParticleSpriteMain(Prop *arg0) {
    D_sc05_008_80186838[arg0->state]();
}

void RideParticleSpriteInit(Prop *o, s32 f) {
    SpriteRec *s = o->model;
    s16 h;

    switch (o->unk2C.w) {
    case 0:
    case 1:
        InitSpriteKind3(s, &D_800D387C, 0, 0);
        s->unk27 = 0x9C;
        s->unk04 |= 0x50000000;
        h = (rand() & 3) << 12;
        s->unk18[1] = h;
        s->unk18[0] = h;
        s->unk24[0] = 0x40;
        s->unk24[2] = s->unk24[1] = 0x30;
        StartSpriteAnim(s, (u8 *)o + 0x24, &D_800D3888);
        StepSpriteAnim(s, (u8 *)o + 0x24);
        o->state = 1;
        break;
    case 2:
        if (f & 1) {
            InitModel(s, &D_sc05_008_8019BCF8);
        } else {
            InitModel(s, &D_sc05_008_8019BEF8);
        }
        o->state = 2;
        break;
    case 3:
        if (f & 1) {
            InitModel(s, &D_sc05_008_8019C188);
        } else {
            InitModel(s, &D_sc05_008_8019C388);
        }
        o->state = 2;
        break;
    }
    o->timer = 0x10;
}

void RideParticleSpriteStep_1(Prop *arg0) {
    s32 temp_v0;

    StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24));
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        FreeProp((s32) arg0);
    }
}

void RideParticleSpriteStep_2(Prop *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        FreeProp((s32) arg0);
    }
}

s32 PickMusicPack_43(void) {
    return 0x43;
}
