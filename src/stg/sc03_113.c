#include "common.h"
#include "gte.h"
#include "psyq.h"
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
extern void (*D_sc03_113_801867DC[])();
extern s32 func_800D222C();
extern void func_8001CF30();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc03_113_801867C4;
extern void (*D_sc03_113_801867E4[])();
extern u8 D_sc03_113_801867D0;
extern void (*D_sc03_113_80186EC0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern s32 IsEventDone();
extern void EndEvent();
extern void FreeActor();
extern u8 D_sc03_113_80186EB0[];
extern void SetFlag();
extern s32 SpawnActorArg();
extern void StartEvent();
extern u8 g_Status;
extern u8 D_sc03_113_80186E90;
extern s32 IsOnScreen();
extern void FreeShadow();
extern void (*D_sc03_113_80186F5C[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_113_80186F64[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_113_80186F70[])();
extern u8 D_sc03_113_80186F7C;
extern void StartPlayerActionScript();
extern u8 D_sc03_113_80186F88;
extern void RoomCameraUpdate();
extern void (*D_sc03_113_80186F9C[])();
extern void (*D_sc03_113_80187174[])();
extern void (*D_sc03_113_801871A8[])();
extern void (*D_sc03_113_8019F340[])();

void WaterSplashFxMain(Effect *arg0) {
    D_sc03_113_801867DC[arg0->state]();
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
    o = func_800D222C(a, &D_sc03_113_801867C4, 0xFD);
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
    D_sc03_113_801867E4[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc03_113_801867D0, 0x18);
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

extern u8 D_sc03_113_80186C74;
extern s32 MoveCollide();
extern void UpdateModelZYX();
extern void SetLocalVelocity();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern void (*D_sc03_113_8019CB9C[])();
extern void PlayDistanceHum();
extern void GainStat0FromActor();
extern void HideModel();
extern u8 D_sc03_113_8019F08C;
extern u8 D_sc03_113_8019CBBC;
extern s32 ActorSegmentDamagesPlayer();
extern s32 PlayerHeldAbilityIs15();
extern u8 D_80078EC1;
extern s32 DistSqToPlayer();
extern void (*D_sc03_113_8019F2F0[])();
extern void SyncModelPos();
extern void CureWormSpawnShotTrail();
extern void func_8001CD50();
extern u8 D_sc03_113_801A5A40;
extern s32 SpawnProp();
extern void PlaySoundAtActor();
extern void GiveItem();
extern s32 DistSqToTarget();
extern u8 g_PlayerPosX;
extern void HeadingPitchTo();
extern void CureWormSpawnGroundProps();
extern u8 D_sc03_113_8019F2B0;
extern u8 D_sc03_113_8019F2B8;
extern s32 MoveCollidePassable();
extern s32 GroundDistSqToPlayer();
extern void CureWormFallSegment();
extern u8 D_sc03_113_801A5A80;
extern void SetShapeCircle();
extern void FreeProp();

extern u8 D_sc03_113_801994F4;
extern s32 D_sc03_113_801A59F8;
extern s32 D_sc03_113_801A5C64;
extern u8 D_sc03_113_801A5C80;
extern void func_8013C0F8();
extern void DrawRippleMesh();

extern u8 g_Camera;
extern s32 g_CameraProj;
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
extern u8 D_sc03_113_80187198;
extern u8 D_sc03_113_8019CB18;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void func_8001C810();
extern s32 GetFlag();
extern void SetState();
extern void NextState();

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

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern s32 SetupActor();
extern s32 SpawnShadow();
extern u8 D_sc03_113_80186BEC;
extern u8 D_sc03_113_80186D84;
extern u8 D_sc03_113_80186DB8;
extern s32 D_sc03_113_801A59E0;
extern s32 D_sc03_113_801A59E4;
extern s32 D_sc03_113_801A59E8;
extern u32 GetProgress();
extern s32 D_sc03_113_801A59EC;
extern s32 D_sc03_113_801A59F4;
extern void DayNightNpcPickFleePoint();
extern void DayNightNpcSetVelocity();
extern s32 TurnStepToward();
extern s32 TurnStepToTarget();
extern void MoveObject();
extern void StopMotion();
extern s32 MoveOnGround();

typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern s32 TickTimer();
extern void SetForwardVelocity();
extern s32 TurnStep();
extern s32 SphereBatDiverAim();

typedef struct { s16 xl, x, yl, y, zl, z, pl, ph; } HV16;
extern void AngleToVec2();
extern s16 D_80126B62;

extern s32 CollidePath();
extern u8 D_sc03_113_8019F28C;
extern void StopWithGravity();
extern void SetLocalVelocityXZ();

extern u8 D_sc03_113_8019F2A8;
extern s32 TargetInFront();
extern s32 MoveCollideAt();

typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern s32 HeadingToTarget();
extern s32 D_sc03_113_80186E54;
extern void RestorePrevPos();
extern void DayNightNpcWallSlide();
extern s32 DistSq();
extern s32 GetPlayerAction();
extern void StartEventKeepPlayer();
extern s32 MoveCollidePassableAt();
extern s32 TraceMap();

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern u8 g_CameraFocus;
extern u8 D_sc03_113_80186FA0[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

typedef struct { u16 a, b, c, d; } U16x4;
extern u8 D_sc03_113_8019CB6C;

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern s32 HeadingTo();
extern u8 D_sc03_113_80186DEC[];
extern XY D_sc03_113_80186E0C[];
extern u8 D_sc03_113_80186CDC;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern u8 D_sc03_113_8019CB30;
extern u8 D_sc03_113_8019CB74;
extern void func_80143994();
extern void ShowModel();
extern s16 g_PlayerTargetOff;
extern void *D_sc03_113_8019F348[];
extern void *g_ActiveCamera;
extern s32 TargetInSight();
extern s32 GroundDistSqTo();
extern s32 HeadingToPoint();
extern void DespawnIfFar();
extern u8 D_sc03_113_8019F298;
extern u8 D_sc03_113_8019F2A0;
extern u16 g_Actors;

typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
typedef struct { u16 v; } U16R;
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 r1, g1, b1, p1; s16 x1, y1; u8 r2, g2, b2, p2; s16 x2, y2; u8 r3, g3, b3, p3; s16 x3, y3; } PolyG4;
typedef struct { s32 v; } S32R;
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
typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern WMtx GsIDMATRIX;
extern s16 g_WallNormal;
extern s16 D_801152B4;
extern s16 D_sc03_113_80187164[];
extern s16 D_sc03_113_8018715C[];
extern u16 D_sc03_113_8018716C[];
extern s32 SpawnActor();
extern void StepColumnSound();
extern s16 D_sc03_113_80187154[];
extern s16 D_sc03_113_80187190[];

typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;

extern s16 D_sc03_113_80187180[];
extern s16 D_sc03_113_80187184[];
extern s16 D_sc03_113_80187188[];
extern s16 D_sc03_113_8018718C[];

extern s32 AllocActorSprite();
extern u8 D_sc03_113_80186FA4;
extern void InitSpriteKind2();
void StepColumnFill(StageActor *o);
extern void CarryPlayerExact();

typedef struct { s16 v; } S16R;
extern u16 D_sc03_113_801867EC[];

void DrawRippleMesh(u8 *obj, u8 *hdr, s32 ph, s32 dy) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    SV8 v[4];
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 yo;
    s32 i;
    u8 *pk;
    u32 *ot;
    s32 n;
    u8 *verts;
    ChunkDCM *c;
    u32 *poly;
    u32 nf;
    u32 j;
    u32 w;
    u32 x, y, z;
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl, zh, zl;
    s32 type;
    s32 half;
    s32 p;
    u8 *d;
    u8 *a, *b, *d3;
    u32 *t;

    if (AF(obj, s32, 0) != 0) return;
    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    c = (ChunkDCM *)(hdr + 0x14);
    p = ph;
    yo = dy;
    half = p / 2;
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    for (i = 0; i < n; i++, c++) {
        x = c->x;
        y = c->y;
        z = c->z;
        xl = x; xh = x >> 16;
        yl = y + yo; yh = (y >> 16) + yo;
        zl = z; zh = z >> 16;
        box[0].x = xl; box[0].y = yl; box[0].z = zl;
        box[1].x = xh; box[1].y = yl; box[1].z = zl;
        box[2].x = xl; box[2].y = yl; box[2].z = zh;
        box[3].x = xh; box[3].y = yl; box[3].z = zh;
        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&scr[0], &scr[1], &scr[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        box[4].x = xl; box[4].y = yh; box[4].z = zl;
        box[5].x = xh; box[5].y = yh; box[5].z = zl;
        box[6].x = xl; box[6].y = yh; box[6].z = zh;
        box[7].x = xh; box[7].y = yh; box[7].z = zh;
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
        if ((s16)h < -110 || (s16)l > 110) continue;

        poly = c->poly;
        nf = c->n;
        for (j = 0; j < nf; j++, poly += 3) {
            w = poly[1];
            a = verts + (w & 0xFFFF);
            b = verts + (w >> 16);
            w = poly[2];
            d3 = verts + (w & 0xFFFF);
            w >>= 16;
            v[0] = *(SV8 *)a;
            v[1] = *(SV8 *)b;
            v[2] = *(SV8 *)d3;
            v[0].y += D_sc03_113_801867EC[(v[0].z + p) & 0x1FF] + D_sc03_113_801867EC[(v[0].x + half) & 0x1FF];
            v[1].y += D_sc03_113_801867EC[(v[1].z + p) & 0x1FF] + D_sc03_113_801867EC[(v[1].x + half) & 0x1FF];
            v[2].y += D_sc03_113_801867EC[(v[2].z + p) & 0x1FF] + D_sc03_113_801867EC[(v[2].x + half) & 0x1FF];
            gte_ldv3c(&v[0]);
            gte_rtpt();
            gte_stflg(&g.flag);
            if (g.flag & 0x7F85E000) continue;
            gte_nclip();
            type = w & 7;
            d = verts + (w & 0xFFF8);
            gte_stopz(&g.z);
            if (g.z <= 0) continue;
            switch (type) {
            case 6:
            case 7:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m;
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
                if (yh < -110 || yl > 110) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type == 7) g.z = m + 0x200;
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0] | 0x2000000;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v[3] = *(SV8 *)d;
                v[3].y += D_sc03_113_801867EC[(v[3].z + p) & 0x1FF] + D_sc03_113_801867EC[(v[3].x + half) & 0x1FF];
                gte_ldv0(&v[3]);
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
                if (yh < -110 || yl > 110) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                if (zb < za) zb = za;
                g.z = zb;
                if (type == 3) g.z = zb + 0x200;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0] | 0x2000000;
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

void DayNightNpcInit(StageActor *arg0) {
    u8 *g;

    g = &g_Status;
    if ((GetFlag(D_sc03_113_80186EB0[arg0->param]) & 0xFF) || (arg0->param == 4 && GetProgress() < 200)) {
        RejectSpawn(arg0);
        return;
    }
    if (AF(g, u16, 0x1A) < 300 || AF(g, u16, 0x1A) >= 1320) {
        if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc03_113_80186D84) != 0) {
            arg0->hitState |= 0x10;
            SetScript(arg0, &D_sc03_113_80186BEC);
            arg0->model->flags |= 0x10;
            D_sc03_113_801A59E0 = arg0->origin[0] << 16;
            D_sc03_113_801A59E4 = AF(arg0, s16, 0x8A) << 16;
            D_sc03_113_801A59E8 = AF(arg0, s16, 0x8C) << 16;
            arg0->ext0 = SpawnShadow(arg0);
            arg0->unkFC = 0;
            arg0->timer = 0x10;
            arg0->state++;
        }
    } else if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc03_113_80186DB8) != 0) {
        AF(arg0, s16, 0xAE) = -4;
        arg0->ext0 = SpawnShadow(arg0);
        arg0->state = 7;
    }
}

void DayNightNpcPickGoal(StageActor *arg0) {
    s32 r;
    s16 i;

    if (--arg0->timer == -1) {
        SetScript(arg0, &D_sc03_113_80186C74);
        if (++arg0->work10A & 3) {
            if (arg0->work104 == 0) {
                r = rand();
                D_sc03_113_801A59EC = (arg0->origin[0] + (((r & 0x7F) << 3) - 0x200)) << 16;
                D_sc03_113_801A59F4 = (AF(arg0, s16, 0x8C) + (((u32)(r & 0x7F00) >> 5) - 0x200)) << 16;
            } else {
                DayNightNpcPickFleePoint(arg0);
                arg0->model->rot.vy += 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                (&D_sc03_113_801A59EC)[i] = (&D_sc03_113_801A59E0)[i];
            }
        }
        if (arg0->work108 >= 0xD) {
            i = 2;
        } else {
            i = 8;
        }
        arg0->model->rot.vy += TurnStepToward((u8 *)arg0 + 4, &D_sc03_113_801A59EC, arg0->model->rot.vy, i);
        DayNightNpcSetVelocity(arg0, (s16)(-3 - arg0->work104), 0x50);
        if (arg0->work104 != 0) {
            SpawnEffect(2, arg0, 0, 0, 0, 2, 0);
        }
        arg0->work108 = 0;
        arg0->state++;
    } else if (arg0->work102 != 0) {
        arg0->model->rot.vy += TurnStepToTarget(arg0, arg0->work102);
    }
}

void DayNightNpcWalk(StageActor *a) {
    s32 pad[4];
    s16 f;
    s16 go;
    s32 t;
    s32 k;
    s16 v;
    s32 *p;

    go = 0;
    f = MoveOnGround(a);
    if ((f & 0x6000) != 0x2000) {
        RestorePrevPos(a);
        DayNightNpcWallSlide(a);
        if (a->timer >= 9) {
            a->timer -= 8;
        }
    }
    if (f & 0x8000) {
        goto body;
    }
    if ((f & 0x6000) != 0x2000) {
body:
        if (a->work106 == 0) {
            a->work106 = 0x111;
        }
        if (a->timer >= 5) {
            a->timer -= 4;
        }
        a->work108++;
    } else {
        a->work106 = 0;
    }
    if (--a->timer != 0) {
        if (!(a->timer & 3) && DistSq((u8 *)a + 4, &D_sc03_113_801A59EC) < 0x900) {
            a->timer = 1;
        }
        v = a->work106;
        if (v == 0) {
            a->model->rot.vy += TurnStepToward((u8 *)a + 4, &D_sc03_113_801A59EC, a->model->rot.vy, 8);
            DayNightNpcSetVelocity(a, (s16)(-3 - a->work104), 0);
        } else {
            a->model->rot.vy += v;
            DayNightNpcSetVelocity(a, (s16)(-3 - a->work104), 0);
        }
        if (a->work104 != 0) {
            if ((u32)a->index < 11) {
                a->index++;
            }
            if (!(a->timer & 7)) {
                go = 1;
            }
        }
    } else {
        StopMotion(a);
        SetScript(a, &D_sc03_113_80186BEC);
        a->timer = 0x14 - a->work104 * 2;
        if (DistSqToPlayer(a) < 0x24000) {
            a->work102 = 10 - a->work104;
        } else {
            a->work102 = 0;
        }
        if (a->work104 != 0) {
            a->work104 -= 4;
            if (a->work104 < 0) {
                a->work104 = 0;
            }
        }
        a->state = 1;
    }
    if (a->unkFC != 0) {
        if (GetPlayerAction() != 0) {
            p = &D_sc03_113_80186E54;
            a->work10A = 0;
            *p = (u16)a->origin[0] | (a->origin[2] << 16);
            StartEventKeepPlayer(a, p - 7, p);
            a->animTimer = 0;
            a->timer = 0x14;
            StopMotion(a);
            a->state = 3;
        }
        return;
    }
    if (a->hitCode != 0) {
        a->model->rot.vy = a->hitAngle;
        DayNightNpcSetVelocity(a, -15, 0);
        DayNightNpcPickFleePoint(a);
        a->hitCode = 0;
        a->work104 = 10;
        go = 1;
    } else {
        t = DistSqToPlayer(a);
        if (t < 0x10000) {
            k = 0;
            if (t >= 0x4000) {
                k = (TargetInFront(a, 0x500) != 0) * 4;
            } else if (t >= 0x1000) {
                if (TargetInFront(a, 0x680) != 0) {
                    k = 7;
                }
            } else {
                k = 9;
            }
            if (k != 0) {
                DayNightNpcPickFleePoint(a);
                if (a->work104 == 0) {
                    a->model->rot.vy = HeadingToTarget(a) - 0x800;
                    go = 1;
                }
                a->work104 = k;
                DayNightNpcSetVelocity(a, -7 - k, 0);
            }
        }
    }
    if (go) {
        SpawnEffect(2, a, 0, 0, 0, 2, 0);
    }
}

void DayNightNpcRunOff(StageActor *arg0) {
    s32 f;

    IsEventDone(arg0);
    if (arg0->work108 < 0x10) {
        if (arg0->workFE != 0) {
            f = MoveOnGround(arg0);
        } else {
            f = MoveCollidePassable(arg0);
        }
        if (f & 0x8000) {
            arg0->work108++;
        }
        if (f & 0x2000) {
            arg0->workFE = 1;
        } else {
            arg0->workFE = 0;
        }
    } else {
        MoveObject(arg0);
    }
    if (!(arg0->timer & 7)) {
        SpawnEffect(2, arg0, 0, 0, 0, 2, 0);
    }
    if (!(arg0->timer & 0xF)) {
        PlaySoundId(0x828, 0);
    }
    if (--arg0->timer == -1 || IsOnScreen(arg0, 0x8000A8) == 0) {
        arg0->work10A = 1;
        StopMotion(arg0);
        SetScript(arg0, &D_sc03_113_80186BEC);
        arg0->work104 = 0;
        arg0->work102 = 0xA;
        arg0->model->unk04 |= 0x80000000;
        FreeShadow(arg0->ext0);
        arg0->timer = 0x14;
        arg0->state = 6;
    }
}

void DayNightNpcMain(StageActor *arg0) {
    D_sc03_113_80186EC0[arg0->state]();
}

void DayNightNpcSetVelocity(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 w;

    AngleToVec2(&w, arg0->model->rot.vy, (s16)arg1 << 4);
    arg0->vel[0].w = (s16)w << 12;
    arg0->vel[2].w = (w >> 16) << 12;
    if ((s16)arg2 != 0) {
        arg0->timer = (s16)arg2;
    }
}

void DayNightNpcPickFleePoint(StageActor *arg0) {
    s32 a;
    s32 i;
    s32 r;
    s32 x;
    s32 z;
    s32 pad[2];
    a = (HeadingTo(&g_PlayerPosX, &D_sc03_113_801A59E0) >> 7) & 0x18;
    i = D_sc03_113_80186DEC[a | ((HeadingTo((u8 *)arg0 + 4, &D_sc03_113_801A59E0) >> 9) & 7)];
    r = rand();
    x = arg0->origin[0] + D_sc03_113_80186E0C[i].x - 0x100;
    D_sc03_113_801A59EC = (x + ((r & 0x7F) << 2)) << 16;
    z = AF(arg0, s16, 0x8C) + D_sc03_113_80186E0C[i].y - 0x100;
    D_sc03_113_801A59F4 = (z + ((u32)(r & 0x7F00) >> 6)) << 16;
}

void DayNightNpcWallSlide(StageActor *o) {
    SV8 a;
    SV8 b;
    WMtx m;
    s32 e;
    s32 v;
    s32 d;
    s16 r;

    a.x = o->pos[0].h.i + o->vel[0].h.i;
    a.y = o->pos[1].h.i + 8;
    a.z = o->pos[2].h.i + o->vel[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i + 8;
    b.z = o->pos[2].h.i;
    if (TraceMap(1, &a, &b) & 0xC000) {
        e = ratan2(g_WallNormal, D_801152B4) & 0xFFF;

        v = ratan2(o->vel[0].w, o->vel[2].w) & 0xFFF;
        d = v - e;
        d <<= 16;
        if (d < 0) {
            v += 0x480;
            r = e - v;
        } else {
            v -= 0x480;
            r = e - v;
        }

        a.x = o->pos[0].h.i;
        a.y = o->pos[1].h.i;
        a.z = o->pos[2].h.i;
        m = GsIDMATRIX;
        RotMatrixY(r, &m);

        b.x = o->vel[0].h.i;
        b.y = o->vel[1].h.i;
        b.z = o->vel[2].h.i;
        ApplyMatrixSV(&m, &b, &b);

        b.x = o->pos[0].h.i + (b.x >> 1);
        b.y = o->pos[1].h.i + (b.y >> 1);
        d = b.z >> 1;
        b.z = o->pos[2].h.i + d;

        if (CollidePath(&a, &b, 0) & 0x2000) {
            o->pos[0].h.i = b.x;
            o->pos[1].h.i = b.y;
            o->pos[2].h.i = b.z;
        }
    }
}

void DayNightNpcHeldWait(StageActor *arg0) {
    s32 v[4];
    u8 *p;
    u16 temp_v0;

    IsEventDone(arg0);
    temp_v0 = arg0->hitCode;
    if ((temp_v0 == 9) | (temp_v0 == 0x11)) {
        p = (u8 *) SpawnActorArg(0x30, 2, arg0);
        if (p != 0) {
            AF(p, u16, 0xA) -= 0x20;
            AF(p, u16, 0x16) -= 0x10;
            PlaySoundId(0x829, 0);
            arg0->hitCode = 0;
            SetScript(arg0, (s32) &D_sc03_113_80186CDC);
            v[0] = 0;
            v[1] = 0xFFF20000;
            v[2] = 0x70000;
            SetLocalVelocity(arg0, v);
            arg0->accel[1] = 0x10000;
            arg0->timer = 0x40;
            arg0->work108 = 0;
            arg0->state = 4;
        }
    }
}

void DayNightNpcJump(StageActor *arg0, s32 arg1) {
    s32 v[4];
    s32 temp_v0;
    ModelObj *temp_v1;

    IsEventDone(arg0, arg1);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if ((temp_v0 == -1) || (MoveCollide(arg0) & 0x2000)) {
        SpawnEffect(2, arg0, 0, 0, 0, 0, 0);
        SetScript(arg0, (s32) &D_sc03_113_80186C74);
        temp_v1 = arg0->model;
        temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0xB00);
        v[0] = 0;
        v[1] = 0;
        v[2] = -0xC0000;
        UpdateModelZYX(arg0);
        SetLocalVelocity(arg0, v);
        arg0->workFE = 1;
        arg0->timer = 0x40;
        arg0->state = 5;
    }
}

void DayNightNpcCaught(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        SetFlag((s32) D_sc03_113_80186EB0[arg0->param], 1);
        FreeActor(arg0);
    }
}

void DayNightNpcDayIdle(StageActor *arg0) {
    s32 temp_v0;
    u8 *g = &g_Status;

    if ((arg0->work100 == 0) && (arg0->hitCode != 0)) {
        StartEvent((s32) arg0, (s32) &D_sc03_113_80186E90);
        arg0->work100 = 1;
        arg0->state = 8;
        return;
    }
    if (((u32) (AF(g, u16, 0x1A) - 0x12C) >= 0x3FCU) && (IsOnScreen((s32) arg0, 0x9000B8) == 0)) {
        if (SpawnActorArg(0x1F8, (s32) arg0->param, (s32) arg0) != 0) {
            FreeShadow(arg0->ext0);
            FreeActor((s32) arg0);
            goto block_7;
        }
    } else {
block_7:
        if (arg0->hitCode != 0) {
            temp_v0 = arg0->timer + 1;
            arg0->timer = temp_v0;
            if (temp_v0 >= 0x10) {
                arg0->hitCode = 0U;
                arg0->timer = 0;
            }
        }
    }
}

void DayNightNpcDayEventEnd(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        arg0->state = 7;
    }
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc03_113_80186F5C[arg0->unk15]();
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

void RoomExitTask_1(SceneTask *arg0) {
    D_sc03_113_80186F64[arg0->unk15]();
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
    D_sc03_113_80186F70[arg0->unk15]();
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

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc03_113_80186F7C, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_113_80186F88, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x20;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_113_80186F9C[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc03_113_80186FA0)[t];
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

void StepColumnScrollEmit(StageActor *o) {
    ModelObj *p = o->model;
    s16 d = D_sc03_113_80187164[o->param];
    AF(p, s16, 0x30) += d;
    if (d < 0) {
        if (AF(p, s16, 0x30) <= D_sc03_113_8018715C[o->param] - 0x30) {
            AF(p, s16, 0x30) = D_sc03_113_8018715C[o->param];
        }
    } else {
        if (AF(p, s16, 0x30) >= D_sc03_113_8018715C[o->param] + 0x30) {
            AF(p, s16, 0x30) = D_sc03_113_8018715C[o->param];
        }
    }
    if (TickTimer(o) != 0) {
        o->timer = D_sc03_113_8018716C[o->param];
        SpawnActor(0x1A4, o);
    }
    if (o->param == 0) {
        StepColumnSound(o);
    }
}

void StepColumnUpdate(StageActor *arg0) {
    D_sc03_113_80187174[arg0->state]();
}

void StepColumnSound(StageActor *o) {
    u8 *p;
    Player *q;
    u8 *f;
    s32 i;
    s16 best;
    s16 d;
    s16 e;
    s16 y;
    s32 k;
    s32 sum;
    s16 py;
    s16 t;
    s32 id;
    s16 *ta;
    s16 *tb;

    p = (u8 *)&g_Actors;
    f = 0;
    q = &g_Player;
    best = 0x7FFF;
    i = 0;
    do {
        if (AF(p, u16, 0) == 0x1A3) {
            t = AF(p, s16, 6) - q->pos[0].h.i;
            if (t < 0) {
                t = -t;
            }
            if (best > t) {
                best = t;
                f = p;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
    if (o->workFE != 0) {
        id = 0xBAA;
        ta = D_sc03_113_80187188;
        tb = D_sc03_113_8018718C;
    } else {
        id = 0x704;
        ta = D_sc03_113_80187180;
        tb = D_sc03_113_80187184;
    }
    if (f != 0) {
        k = AF(f, s16, 0x70);
        d = ta[k >> 1] - q->pos[0].h.i;
        if (d < 0) {
            d = -d;
        }
        d -= 0x80;
        e = 0;
        if (d < 0) {
            d = 0;
        }
        y = tb[k >> 1];
        py = q->pos[1].h.i;
        if (y > py) {
            e = y - py;
        } else {
            y += D_sc03_113_80187154[k];
            if (y < py) {
                e = py - y;
            }
        }
        sum = d + e;
        if (sum < 0x200) {
            PlaySoundId(id, (u16)((0x7F - (sum >> 2)) | 0x1000));
            o->unk84 = 1;
            return;
        }
    }
    if (o->unk84 != 0) {
        PlaySoundId(4, id);
        o->unk84 = 0;
    }
}

void StepColumnFill(StageActor *o) {
    s16 n;
    u8 *q;
    if (o->workFE != 0 && (GetFlag(0xBA) & 0xFF) == 0) {
        for (n = D_sc03_113_80187190[o->param]; n < D_sc03_113_80187154[o->param]; n += 0x100) {
            q = (u8 *)SpawnActor(0x1A4, o);
            if (q != 0) {
                if (D_sc03_113_80187164[o->param] < 0) {
                    AF(q, u16, 0xA) -= n;
                } else {
                    AF(q, u16, 0xA) += n;
                }
            }
        }
        return;
    }
    for (n = 0; n < D_sc03_113_80187154[o->param]; n += 0x180) {
        q = (u8 *)SpawnActor(0x1A4, o);
        if (q != 0) {
            if (D_sc03_113_80187164[o->param] < 0) {
                AF(q, u16, 0xA) -= n;
            } else {
                AF(q, u16, 0xA) += n;
            }
        }
    }
    o->timer = D_sc03_113_8018716C[o->param];
}

void MovingStepUpdate(StageActor *arg0) {
    D_sc03_113_801871A8[arg0->state]();
}

void StepColumnInit(StageActor *o) {
    ModelObj *p;
    o->workFE = (u16)o->param & 0x8000;
    o->param = (u16)o->param & 3;
    p = (u8 *)AllocActorSprite(o);
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    o->model = p;
    InitSpriteKind2(p, &D_sc03_113_80186FA4, 0x300, 0x100);
    AF(p, u8, 0x27) = 0x64;
    AF(p, u16, 0x30) = D_sc03_113_8018715C[o->param];
    AF(p, s16, 0x32) = -0x20;
    p->flags = 0x8004;
    StepColumnFill(o);
    if (o->workFE != 0 && (GetFlag(0xBA) & 0xFF) == 0) {
        SetState(o, 2);
        return;
    }
    NextState(o);
}

void StepColumnIdle(void) {
}

void StepInit(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AllocActorModel(arg0, arg1, arg2);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    func_8001C810(temp_v0, (s32) &D_sc03_113_8019CB18);
    arg0->hitData = (s32) ((s32) &D_sc03_113_80187198 | 0x40000000);
    arg0->hitState = 0x4400;
    arg0->targetClass = 8;
    temp_v1 = arg0->model;
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - 0x18);
    temp_v1->unk04 = (s32) ((s32)temp_v1->unk04 | 0x8040);
    if ((arg0->parent->workFE != 0) && !(GetFlag(0xBA) & 0xFF)) {
        SetState(arg0, 2);
        return;
    }
    NextState(arg0);
}

void StepMoveCarry(StageActor *o) {
    StageActor *p;
    s16 d;
    u16 a;
    s16 t;
    t = D_sc03_113_80187164[o->parent->param];
    a = (u16)o->pos[1].h.i + t;
    o->pos[1].h.i = a;
    p = o->parent;
    d = a - (u16)p->pos[1].h.i;
    if (d < 0) d = -d;
    if (d >= D_sc03_113_80187154[p->param]) {
        FreeActor();
        return;
    }
    if (o->unk74 != 0) CarryPlayerExact();
}

void MovingStepIdle(void) {
}

s32 PickMusicPack_49(void) {
    return 0x49;
}

void RoomFrame(void) {
    switch (D_sc03_113_801A5C64) {                  /* irregular */
    case 0:
        func_8013C0F8((s32) &D_sc03_113_801994F4);
        D_sc03_113_801A59F8 = 0;
        D_sc03_113_801A5C64 += 1;
        return;
    case 1:
        DrawRippleMesh((s32) &D_sc03_113_801A5C80, (s32) &D_sc03_113_801994F4, D_sc03_113_801A59F8, 0);
        D_sc03_113_801A59F8 += 0x14;
        return;
    }
}

void SphereBatDiverMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc03_113_8019CB9C[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->workE8 + 1;
        arg0->workE8 = temp_v0;
        if (!(temp_v0 & 0xF)) {
            PlayDistanceHum((s32) arg0);
        }
    }
}

void SphereBatDiverInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_113_8019CB30) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32 *) &D_sc03_113_8019CB74;
        arg0->reactOpts |= 1;
        arg0->workE4 = -((rand() % 8 + 12) << 16);
        SetScript(arg0, (s32) &D_sc03_113_8019F08C);
        func_80143994(arg0, 0x1000);
        if ((u16)arg0->param & 0x10) {
            arg0->state = 3;
        } else {
            arg0->state = 1;
        }
    }
}

void SphereBatDiverStartCruise(StageActor *arg0) {
    s16 r;

    r = rand();
    arg0->work104 = arg0->unkFC;
    StopMotion(arg0);
    if ((u16)arg0->param & 1) {
        arg0->timer = (s16)(r % 1800) + 0xE10;
    } else {
        arg0->timer = (s16)(r % 60) + 0x78;
    }
    arg0->workFE = r % 32 + 10;
    arg0->state = 2;
}

void SphereBatDiverCruise(StageActor *arg0) {
    s32 v;
    s32 w;

    SphereBatDiverAim(&v, arg0, (u8 *)arg0 + 0x102);
    w = v;
    arg0->model->rot.vx = w;
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, v >> 16, arg0->workFE);
    SetForwardVelocity(arg0, arg0->workE4);
    MoveCollidePassable(arg0);
    if (!((u16)arg0->param & 2) && TickTimer(arg0) != 0) {
        if (arg0->workE0 == 0) { if (PlayerHeldAbilityIs15(arg0) != 0) { if ((u16)arg0->param & 1) { arg0->timer = rand() % 1800 + 0xE10; } else { arg0->timer = rand() % 60 + 0x78; } return; } arg0->state = 5; } else { arg0->state = 1; }
    }
}

void SphereBatDiverStartWander(StageActor *arg0) {
    s32 v;
    s32 w;
    s32 t;
    s32 d;
    s32 c;

    StopMotion(arg0);
    arg0->timer = rand() % 128 + 0x80;
    arg0->workFE = rand() % 32 + 10;
    AngleToVec2(&v, rand() % 4096, rand() % (s32)arg0->message);
    w = v;
    arg0->work102 = arg0->origin[0] + w;
    arg0->work106 = arg0->origin[2] + (w >> 16);
    if ((u16)arg0->param & 0x20) {
        d = rand() % 256;
        c = arg0->unkFC;
        arg0->work104 = (rand() & 1) ? c + d : c - d;
    } else {
        arg0->work104 = arg0->unkFC - rand() % 256;
    }
    arg0->state = 4;
}

void SphereBatDiverWander(StageActor *arg0) {
    HV16 p;
    u8 gap[8];
    s32 v;
    s32 w;
    s32 d;
    s32 c;

    p.x = arg0->work102;
    p.z = arg0->work106;
    p.y = arg0->work104;
    if (!((u16)arg0->param & 0x20)) {
        p.y += D_80126B62;
    } else {
        p.y += arg0->origin[1];
    }
    HeadingPitchTo(&v, (u8 *)arg0 + 4, &p);
    w = v;
    arg0->model->rot.vx = w;
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, w >> 16, arg0->workFE);
    SetForwardVelocity(arg0, arg0->workE4);
    MoveCollidePassable(arg0);
    if (TickTimer(arg0) != 0) {
        arg0->timer = rand() % 128 + 0x80;
        arg0->workFE = rand() % 32 + 10;
        AngleToVec2(&v, rand() % 4096, rand() % (s32)arg0->message);
        w = v;
        arg0->work102 = arg0->origin[0] + w;
        arg0->work106 = arg0->origin[2] + (w >> 16);
        if ((u16)arg0->param & 0x20) {
            d = rand() % 256;
            c = arg0->unkFC;
            arg0->work104 = (rand() & 1) ? c + d : c - d;
        } else {
            arg0->work104 = arg0->unkFC - rand() % 256;
        }
    }
}

void SphereBatDiverStartDive(StageActor *arg0) {
    SV4 a;
    s32 v;
    s32 w;
    s16 r;

    r = rand();
    AngleToVec2(&v, (s16)(r % 4095), (s16)(r % 128) + 0xC0);
    a.y = -0x30;
    a.x = v;
    a.z = v >> 16;
    SphereBatDiverAim(&v, arg0, &a);
    w = v;
    arg0->model->rot.vx = w;
    arg0->model->rot.vy = w >> 16;
    StopMotion(arg0);
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, arg0->workE4 - 0x20000);
    arg0->state = 6;
    arg0->stateCount = 0;
}

void SphereBatDiverDive(StageActor *arg0) {
    s32 sp10;
    s32 one;
    s32 w;
    s16 h;
    ModelObj *q;

    one = 1;
    switch (arg0->stateCount) {
    case 0:
        if (MoveCollidePassable(arg0) != 0) {
            arg0->timer = 0x1E;
            arg0->model->rot.vx = 0;
            arg0->stateCount++;
            return;
        }
        h = arg0->work100;
        if (h < arg0->pos[1].h.i) {
            arg0->pos[1].h.i = h;
            arg0->timer = 0x1E;
            arg0->model->rot.vx = 0;
            arg0->stateCount++;
        }
        return;
    case 1:
        h = TurnStepToTarget(arg0, 6);
        q = arg0->model;
        q->rot.vy += h;
        if (TickTimer(arg0, q) == 0) {
            return;
        }
        if (!(rand() & 1)) {
            arg0->stateCount++;
            StopMotion(arg0);
            arg0->timer = 0x20;
            PlaySoundId(0x6FF, 0);
            return;
        }
        break;
    case 2:
        SphereBatDiverAim(&sp10, arg0, &D_sc03_113_8019CB6C);
        w = sp10;
        arg0->model->rot.vx = w;
        arg0->model->rot.vy = w >> 16;
        SetForwardVelocity(arg0, arg0->workE4 + 0xFFF80000);
        MoveCollidePassable(arg0);
        if (SphereBatDiverTouchesPlayer(arg0) != one && TickTimer(arg0) == 0) {
            return;
        }
        break;
    }
    arg0->state = 1;
}

void SphereBatDiverRespawn(StageActor *arg0) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    if ((TickTimer() != 0) && (IsOnScreen(arg0, 0xA000C8) == 0)) {
        if ((u16)arg0->param & 0x10) {
            arg0->state = 3;
        } else {
            arg0->state = 1;
        }
        arg0->hitState = (u16) arg0->init->hitState;
        temp_v1 = arg0->model;
        arg0->hp = (u16) (u16)arg0->init->hp;
        temp_v1->scale.vz = 0x1000;
        temp_v1->scale.vy = 0x1000;
        temp_v1->scale.vx = 0x1000;
        temp_v1_2 = arg0->model;
        temp_v1_2->flags = (u16) (temp_v1_2->flags & 0x10);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc03_113_8019F08C);
    }
}

void SphereBatDiverFinish(StageActor *arg0) {
    ModelObj *temp_v1;

    GainStat0FromActor(arg0);
    if (arg0->param & 0x8000) {
        temp_v1 = arg0->model;
        arg0->state = 7;
        arg0->react = 0;
        arg0->timer = 0x40;
        arg0->hitCode = 0;
        arg0->hitState = 0;
        temp_v1->rot.vy = 0;
        temp_v1->rot.vx = 0;
        HideModel(arg0);
        arg0->pos[0].h.i = (u16) (u16)arg0->origin[0];
        arg0->pos[1].h.i = (u16) (u16)arg0->origin[1];
        arg0->pos[2].h.i = (u16) (u16)arg0->origin[2];
        return;
    }
    FreeActor(arg0);
}

void SwoopFlyerRecover(StageActor *arg0) {
    arg0->state = 1;
    arg0->hitState = (u16) arg0->init->hitState;
    SetScript((s32) arg0, (s32) &D_sc03_113_8019F08C);
}

s32 SphereBatDiverTouchesPlayer(StageActor *arg0) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_113_8019CBBC, (s32) (&D_sc03_113_8019CBBC + 8), 5) != 0;
}

s32 SphereBatDiverAim(s32 *arg0, StageActor *arg1, u16 *arg2) {
    s16 v[8];
    s32 r[2];
    u16 *p;
    s16 *g;

    g = &g_PlayerTargetOff;
    if (*g == 0) {
        p = (u16 *) (g - 3);
        arg1->workE0 = 0;
    } else {
        p = (u16 *) ((u8 *)arg1 + 0x88);
        arg1->workE0 = 1;
    }
    v[1] = p[0] + arg2[0];
    v[3] = p[1] + arg2[1];
    arg1->work100 = v[3];
    v[5] = p[2] + arg2[2];
    HeadingPitchTo(r, (u8 *)arg1 + 4, v);
    *arg0 = r[0];
    return (s32) arg0;
}

s32 PlayerHeldAbilityIs15(StageActor *arg0) {
    return D_80078EC1 == 0x15;
}

void PlayDistanceHum(Mover *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0x7F;
    temp_v0 = DistSqToPlayer(arg0);
    if (temp_v0 >= 0x1001) {
        var_s0 = 0x7F - ((temp_v0 - 0x1000) / 9984);
    }
    PlaySoundId(0x6FE, (var_s0 | 0x1000) & 0xFFFF);
}

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MT20;
typedef struct { s16 x, y; s32 pad; } SXY8;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { u8 b[4]; } B4;
typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
extern u8 D_sc03_113_8019F1EC;
extern u8 D_sc03_113_801A061C;
extern u8 D_sc03_113_8019F2C0;
extern u8 D_sc03_113_801A5A00[];
extern u8 D_sc03_113_8019F220;
extern u8 D_sc03_113_8019F22C;
extern u8 D_sc03_113_8019F234;
extern u8 D_sc03_113_8019F244;
extern u16 D_sc03_113_8019F248;
extern u8 D_sc03_113_8019F24C;
extern u8 D_sc03_113_8019F258;
extern u8 D_sc03_113_8019F260;
extern u8 D_sc03_113_8019F284;
extern u16 D_sc03_113_8019F288;
extern u8 D_sc03_113_8019F270;
extern u8 D_sc03_113_8019F27C;
extern u8 D_sc03_113_801A5A41[];
extern u8 D_sc03_113_801A5A42;
extern u8 D_sc03_113_801A5A44;
extern void func_8001CA1C();

void CureWormInit(StageActor *arg0) {
    ModelObj *t;
    s32 v;
    StageActor *q;

    switch (arg0->param) {
    case 0:
        if (SetupActor(arg0, &D_sc03_113_8019F1EC) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_113_8019F2C0;
        SetScript(arg0, &D_sc03_113_801A061C);
        arg0->state = 1;
        arg0->stateCount = 1;
        StopWithGravity(arg0);
        SetLocalVelocityXZ(arg0, &D_sc03_113_8019F28C);
        arg0->ext0 = (s32)&D_sc03_113_801A5A00[arg0->unkFC * 8];
        q = SpawnActorArg(0x1EA, 1, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 1:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_113_8019F220);
        SetScript(arg0, &D_sc03_113_8019F22C);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_113_8019F234 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_113_8019F244;
        arg0->pos[2].h.i += D_sc03_113_8019F248;
        v = (s32)arg0->parent->ext0;
        arg0->model->flags |= 0x80;
        arg0->model->unk80 = v;
        arg0->ext0 = v;
        q = SpawnActorArg(0x1EA, 2, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_113_8019F24C);
        SetScript(arg0, &D_sc03_113_8019F258);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_113_8019F260 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_113_8019F284;
        arg0->pos[2].h.i += D_sc03_113_8019F288;
        return;
    case 7:
        if (SetupActor(arg0, &D_sc03_113_8019F1EC) == 0) {
            return;
        }
        {
            u8 *q = D_sc03_113_801A5A41;
            u8 *r = q - 1;
            D_sc03_113_801A5A42 = 0xFF;
            q[-1] = 0xFF;
            q[0] = 0;
            D_sc03_113_801A5A42 = 0;
            D_sc03_113_801A5A44 = 0;
            SetShapeCircle(r, 0x20);
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_113_8019F2C0;
        SetScript(arg0, &D_sc03_113_801A061C);
        arg0->state = 8;
        arg0->stateCount = 0xB;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_113_801A5A00[arg0->unkFC * 8];
        arg0->unkFC = 0;
        q = SpawnActorArg(0x1EA, 8, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 8:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_113_8019F220);
        SetScript(arg0, &D_sc03_113_8019F22C);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_113_8019F234 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_113_8019F244;
        arg0->pos[2].h.i += D_sc03_113_8019F248;
        v = (s32)arg0->parent->ext0;
        arg0->model->flags |= 0x80;
        arg0->model->unk80 = v;
        arg0->ext0 = v;
        q = SpawnActorArg(0x1EA, 9, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_113_8019F24C);
        SetScript(arg0, &D_sc03_113_8019F258);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_113_8019F260 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_113_8019F284;
        arg0->pos[2].h.i += D_sc03_113_8019F288;
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 14:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_113_8019F270);
        SetScript(arg0, &D_sc03_113_8019F27C);
        arg0->state = 0xC;
        arg0->model->rot.vx = (u16)arg0->parent->model->rot.vx;
        arg0->model->rot.vy = (u16)arg0->parent->model->rot.vy;
        arg0->vel[1].w = rsin(arg0->model->rot.vx) << 9;
        arg0->vel[0].w = -((rsin(arg0->model->rot.vy) * rcos(arg0->model->rot.vx)) >> 3);
        arg0->vel[2].w = -((rcos(arg0->model->rot.vy) * rcos(arg0->model->rot.vx)) >> 3);
        arg0->vel[0].w = arg0->vel[0].w * 2 / 3;
        arg0->vel[1].w = arg0->vel[1].w * 2 / 3;
        arg0->vel[2].w = arg0->vel[2].w * 2 / 3;
        arg0->timer = 0x12C;
        return;
    case 15:
        if (SetupActor(arg0, &D_sc03_113_8019F1EC) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_113_8019F2C0;
        SetScript(arg0, &D_sc03_113_801A061C);
        arg0->state = 0xD;
        arg0->stateCount = 0xD;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_113_801A5A00[arg0->unkFC * 8];
        q = SpawnActorArg(0x1EA, 0x11, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
            arg0->link = q;
        }
        arg0->unkFC = 0xA;
        return;
    case 16:
    case 24:
        arg0->state = 0xE;
        arg0->timer = 6;
        return;
    case 17:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_113_8019F220);
        SetScript(arg0, &D_sc03_113_8019F22C);
        AF(arg0, s16, 2) = 0x11;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_113_8019F234 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_113_8019F244;
        arg0->pos[2].h.i += D_sc03_113_8019F248;
        v = (s32)arg0->parent->ext0;
        arg0->model->flags |= 0x80;
        arg0->model->unk80 = v;
        arg0->ext0 = v;
        q = SpawnActorArg(0x1EA, 0x12, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
            arg0->link = q;
        }
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        if ((arg0->model = t = AllocActorModel()) == 0) {
        fail:
            RejectSpawn(arg0);
            return;
        }
        func_8001CA1C(t, &D_sc03_113_8019F24C);
        SetScript(arg0, &D_sc03_113_8019F258);
        AF(arg0, s16, 2) = 0x10;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_113_8019F260 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_113_8019F284;
        arg0->pos[2].h.i += D_sc03_113_8019F288;
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 25:
        arg0->state = 0x13;
        return;
    }
}

void CureWormSegment(StageActor *arg0) {
    SV8 out;
    SV8 sv;
    SV8 b;
    s32 t;
    u8 *p;
    ModelObj *m;
    s32 d;

    if ((s16)arg0->parent->id != arg0->workFE) {
        FreeActor(arg0);
        return;
    }
    if (arg0->param == 1 || arg0->param == 8) {
        p = (u8 *)arg0->ext0;
        {
            s32 a = ((u16)arg0->unkFC + 0x40) & 0xFFF;
            arg0->unkFC = a;
            AF(p, s16, 0) = AF(p, s16, 2) = AF(p, s16, 4) = (rsin(a) >> 6) + 0xBF;
        }
    }
    if ((s32)arg0->parent->model->unk04 & 0x80000000) {
        arg0->model->unk04 |= 0x80000000;
    } else {
        arg0->model->unk04 &= 0x7FFFFFFF;
    }
    arg0->model->scale.vx = (u16)arg0->parent->model->scale.vx;
    if (arg0->parent->param < 8) {
        arg0->work108 = ((u16)arg0->work108 + 0x40) & 0xFFF;
        arg0->model->rot.vy &= 0xFFF;
        arg0->parent->model->rot.vy &= 0xFFF;
        t = arg0->parent->model->rot.vy - arg0->model->rot.vy;
        if (t > 0x800) {
            t -= 0x1000;
        }
        if (t < -0x800) {
            t += 0x1000;
        }
        if (t > 0x200) {
            arg0->model->rot.vy += t - 0x200;
        } else if (t < -0x200) {
            arg0->model->rot.vy += t + 0x200;
        } else {
            arg0->model->rot.vy += t / 16;
        }
        arg0->model->rot.vy += rsin(arg0->work108) >> 6;
        m = arg0->model;
        RotMatrixZYX((u8 *)m + 0x10, (u8 *)m + 0x34);
        gte_SetRotMatrix((u8 *)arg0->model + 0x34);
        gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
        p = (u8 *)arg0->ext1;
        sv.x = 0;
        sv.y = 0;
        sv.z = (AF(p, s16, 4) * arg0->model->scale.vx) >> 12;
        RotTransSV(&sv, &out, &t);
        arg0->pos[0].h.i = out.x;
        arg0->pos[1].h.i = out.y;
        arg0->pos[2].h.i = out.z;
        {
            s32 pad[1];
        }
        out.y -= 0x40;
        b.x = (u16)arg0->pos[0].h.i;
        b.y = (u16)arg0->pos[1].h.i + 0x10;
        b.z = (u16)arg0->pos[2].h.i;
        t = CollidePath(&out, &b, 1);
        if (t & 0x1000) {
            return;
        }
        if (t != 0) {
            s32 y = b.y - 0x10;
            d = arg0->pos[1].h.i - y;
            if (d < 5) {
                return;
            }
            if (d > 0x40) {
                d = 0x40;
            }
            arg0->model->rot.vx += d << 4;
            m = arg0->model;
            RotMatrixZYX((u8 *)m + 0x10, (u8 *)m + 0x34);
            gte_SetRotMatrix((u8 *)arg0->model + 0x34);
            gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
            p = (u8 *)arg0->ext1;
            sv.x = 0;
            sv.y = 0;
            sv.z = (AF(p, s16, 4) * arg0->model->scale.vx) >> 12;
            RotTransSV(&sv, &out, &t);
            arg0->pos[0].h.i = out.x;
            arg0->pos[1].h.i = out.y;
            arg0->pos[2].h.i = out.z;
        } else {
            arg0->model->rot.vx -= 0x80;
            arg0->model->rot.vx &= 0xFFF;
            if ((u16)arg0->model->rot.vx > 0x800 && (u16)arg0->model->rot.vx < 0xC00) {
                arg0->model->rot.vx = 0xC00;
            }
        }
    } else {
        {
            s32 a = ((u16)arg0->work102 + (u16)arg0->work106) & 0xFFF;
            arg0->work102 = a;
            arg0->model->rot.vx = rcos(a) >> 6;
        }
        {
            s32 a = ((u16)arg0->work104 + (u16)arg0->work100) & 0xFFF;
            arg0->work104 = a;
            arg0->model->rot.vz = rcos(a) >> 6;
        }
        arg0->model->rot.vx += 0xC00;
        m = arg0->model;
        RotMatrixZYX((u8 *)m + 0x10, (u8 *)m + 0x34);
        gte_SetRotMatrix((u8 *)arg0->model + 0x34);
        gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
        p = (u8 *)arg0->ext1;
        sv.x = 0;
        sv.y = 0;
        sv.z = (AF(p, s16, 4) * arg0->model->scale.vx) >> 12;
        RotTransSV(&sv, &out, &t);
        arg0->pos[0].h.i = out.x;
        arg0->pos[1].h.i = out.y;
        arg0->pos[2].h.i = out.z;
    }
}

void CureWormChase(StageActor *arg0) {
    SV4 a;
    SV4 b;
    s32 s;
    s16 y;

    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    SetLocalVelocityXZ(arg0, &D_sc03_113_8019F28C);
    a.x = b.x = arg0->pos[0].h.i;
    y = arg0->pos[1].h.i;
    a.y = b.y = y;
    a.z = b.z = arg0->pos[2].h.i;
    b.y = y + 0x40;
    s = CollidePath(&a, &b, 1);
    if (s & 0x6000) {
        if (!(s & 0x1000)) {
            s = DistSqToTarget(arg0);
            if (s < 0x4001 && TargetInFront(arg0, 0x200) == 1) {
                arg0->state = 4;
                arg0->unkFC = 0;
                arg0->work100 = arg0->pos[1].h.i;
            }
        }
    }
    if (s > 0x40000) {
        arg0->state = 1;
    }
    if (MoveCollideAt(arg0, &D_sc03_113_8019F2A8) & 0x1000) {
        arg0->state = 0x12;
    }
}

void CureWormFallingHead(StageActor *arg0) {
    s32 i;
    StageActor *p;
    StageActor *next;
    s32 r;
    s16 ang;
    SV8 a;
    SV8 b;

    i = 0;
    if (--arg0->unkFC == 0) {
        p = arg0;
        do {
            p = p->link;
            i++;
        } while (p != 0);
        if (i < 7) {
            if (arg0 == 0) {
                return;
            }
            p = arg0;
            for (;;) {
                next = p->link;
                FreeActor(p);
                p = next;
                if (p == 0) {
                    return;
                }
            }
        }
    }
    arg0->model->rot.vz += 0x40;
    arg0->model->rot.vz &= 0xFFF;
    r = MoveCollidePassableAt(arg0, &D_sc03_113_8019F2A8);
    if (r & 0x1000) {
        arg0->state = 0x12;
        return;
    }
    i = 0;
    if (r & 0xC000) {
        arg0->vel[1].h.i = -(rand() & 3) - 8;
        a.x = (u16)arg0->pos[0].h.i - 0x20;
        a.y = (u16)arg0->pos[1].h.i + 0x10;
        a.z = (u16)arg0->pos[2].h.i + 0x20;
        b.x = a.x + 0x40;
        b.y = a.y;
        b.z = a.z;
        if (TraceMap(1, &a, &b) != 0) {
            arg0->vel[0].h.i = -(rand() & 3) - 4;
            i = 1;
        } else {
            b.x = a.x + 0x40;
            b.y = a.y;
            b.z = a.z;
            if (TraceMap(1, &b, &a) != 0) {
                arg0->vel[0].h.i = (rand() & 3) + 4;
                i = 2;
            }
        }
        a.x = (u16)arg0->pos[0].h.i;
        a.y = (u16)arg0->pos[1].h.i + 0x10;
        a.z = (u16)arg0->pos[2].h.i;
        b.x = a.x;
        b.y = a.y;
        b.z = a.z + 0x40;
        if (TraceMap(1, &a, &b) != 0) {
            arg0->vel[2].h.i = -(rand() & 3) - 4;
            i += 4;
        } else {
            b.x = a.x;
            b.y = a.y;
            b.z = a.z + 0x40;
            if (TraceMap(1, &b, &a) != 0) {
                arg0->vel[2].h.i = (rand() & 3) + 4;
                i += 8;
            }
        }
        switch (i) {
        case 1:
            ang = 0x800;
            break;
        case 2:
            ang = 0;
            break;
        case 4:
            ang = 0x400;
            break;
        case 5:
            ang = 0x600;
            break;
        case 6:
            ang = 0x200;
            break;
        case 8:
            ang = 0xC00;
            break;
        case 9:
            ang = 0xA00;
            break;
        case 10:
            ang = 0xE00;
            break;
        }
        arg0->model->rot.vy = ang;
    } else if (r & 0x2000) {
        PlaySoundAtActor(arg0, 0x833, 0);
        if ((rand() & 0xF) == 0) {
            arg0->model->rot.vz = 0;
            arg0->state = 1;
            arg0->stateCount = 1;
            arg0->param = 0;
            arg0->origin[0] = arg0->pos[0].h.i;
            arg0->origin[1] = arg0->pos[1].h.i;
            arg0->origin[2] = arg0->pos[2].h.i;
            StopWithGravity(arg0);
            SetLocalVelocityXZ(arg0, &D_sc03_113_8019F28C);
            for (p = arg0->link; p != 0; p = (u8 *)p->link) {
                p->state = 2;
                p->param -= 0x10;
                p->model->rot.vz = 0;
            }
            arg0->unkFC = 0;
        } else {
            arg0->vel[1].h.i = -(rand() & 3) - 8;
        }
    }
    if (arg0->pos[1].h.i > 0x64) {
        FreeActor(arg0);
    }
}

void CureWormFallSegment(StageActor *arg0) {
    SV out;
    SV in;
    s32 pad[2];
        s32 flag[2];
    u8 *m;
    s16 v;
    s32 a;

    if ((s16)arg0->parent->id != arg0->workFE) {
        FreeActor(arg0);
        return;
    }
    if (arg0->param == 0x11) {
        m = (u8 *)arg0->ext0;
        arg0->unkFC = ((u16)arg0->unkFC + 0x40) & 0xFFF;
        a = (u16)arg0->unkFC;
        v = (rsin(a) >> 6) + 0xBF;
        AF(m, s16, 0) = AF(m, s16, 2) = AF(m, s16, 4) = v;
    }
    if (AF(arg0->parent->model, TB, 4).top) {
        AF(arg0->model, TB, 4).top = 1;
    } else {
        AF(arg0->model, TB, 4).top = 0;
    }
    arg0->model->scale.vx = (u16)arg0->parent->model->scale.vx;
    arg0->model->rot.vz = (u16)arg0->parent->model->rot.vz;
    arg0->work102 = ((u16)arg0->work102 + (u16)arg0->work106) & 0xFFF;
    a = (u16)arg0->work102;
    arg0->model->rot.vx = rcos(a) >> 3;
    arg0->work104 = ((u16)arg0->work104 + (u16)arg0->work100) & 0xFFF;
    a = (u16)arg0->work104;
    arg0->model->rot.vy = rcos(a) >> 3;
    RotMatrixZYX((u8 *)arg0->model + 0x10, (u8 *)arg0->model + 0x34);
    gte_SetRotMatrix((u8 *)arg0->model + 0x34);
    gte_SetTransMatrix((u8 *)arg0->parent->model + 0x34);
    m = (u8 *)arg0->ext1;
    in.vx = 0;
    in.vy = 0;
    in.vz = (AF(m, s16, 4) * arg0->model->scale.vx) >> 12;
    RotTransSV(&in, &out, flag);
    arg0->pos[0].h.i = out.vx;
    arg0->pos[1].h.i = out.vy;
    arg0->pos[2].h.i = out.vz;
}

void CureWormMain(StageActor *arg0) {
    s16 temp_v1;
    ModelObj *temp_a1;
    ModelObj *temp_a1_2;

    D_sc03_113_8019F2F0[arg0->state]();
    if (arg0->kind != 0) {
        temp_v1 = arg0->param;
        if ((temp_v1 == 0) || (temp_v1 == 7)) {
            temp_a1 = arg0->model;
            RotMatrixZYX((u8 *)temp_a1 + 0x10, (u8 *)temp_a1 + 0x34);
        }
        if (arg0->param == 0xF) {
            temp_a1_2 = arg0->model;
            RotMatrixZYX((u8 *)temp_a1_2 + 0x10, (u8 *)temp_a1_2 + 0x34);
        }
        SyncModelPos((s32) arg0);
    }
}

void CureWormSpawnGroundProps(StageActor *arg0) {
    UV4 a;
    UV4 b;
    Prop *o;

    arg0->work10A++;
    if (((u16)arg0->work10A & 7) == 0) {
        o = (u8 *)SpawnProp(0x7B);
        if (o != 0) {
            o->unk2C.w = ((u16)arg0->work10A & 0x18) >> 3;
            a.x = (u16)arg0->pos[0].h.i;
            a.y = (u16)arg0->pos[1].h.i;
            a.z = (u16)arg0->pos[2].h.i;
            b.x = a.x;
            b.y = a.y + 0x80;
            b.z = a.z;
            TraceMap(1, &a, &b);
            if (AF(&b, u8, 6) != 0) {
                o->pos[0].h.i = (u16)arg0->pos[0].h.i;
                o->pos[1].h.i = b.y;
                o->pos[2].h.i = (u16)arg0->pos[2].h.i;
            } else {
                FreeProp(o);
            }
        }
    }
}

void DropCircleShapeMain(Prop *arg0) {
    D_sc03_113_8019F340[arg0->state]();
}

void CureWormSpawnShotTrail(StageActor *arg0) {
    s32 pad[4];
    s32 temp_v0;

    temp_v0 = SpawnProp(0x7C);
    if (temp_v0 != 0) {
        AF(temp_v0, u16, 6) = (u16) (u16)arg0->pos[0].h.i;
        AF(temp_v0, u16, 0xA) = (u16) (u16)arg0->pos[1].h.i;
        AF(temp_v0, u16, 0xE) = (u16) (u16)arg0->pos[2].h.i;
        func_8001CD50(AF(temp_v0, s32, 0x20), (s32) &D_sc03_113_801A5A40);
    }
}

void ShotTrailPropMain(Prop *arg0) {
    s16 sp10[6];
    s32 sp20;
    s32 t;

    sp10[1] = AF(g_ActiveCamera, s32, 0x5C);
    sp10[3] = AF(g_ActiveCamera, s32, 0x60);
    sp10[5] = AF(g_ActiveCamera, s32, 0x64);
    HeadingPitchTo(&sp20, (u8 *)arg0 + 4, sp10);
    t = sp20;
    AF(arg0->model, s16, 0x10) = t;
    AF(arg0->model, s16, 0x12) = t >> 0x10;
    ((void (*)(u8 *)) D_sc03_113_8019F348[arg0->state])(arg0);
}

void CureWormRecover(StageActor *arg0) {
    SV4 a;
    SV4 b;
    StageActor *p;

    arg0->hitState = 0xA810;
    arg0->state = (s16)arg0->stateCount;
    a.x = b.x = arg0->pos[0].h.i;
    b.y = arg0->pos[1].h.i;
    a.y = b.y - 0x18;
    a.z = b.z = arg0->pos[2].h.i;
    CollidePath(&a, &b, 1);
    arg0->pos[1].h.i = b.y - 0x10;
    if (arg0->param == 0xF) {
        arg0->model->rot.vz = 0;
        arg0->state = 1;
        arg0->stateCount = 1;
        arg0->param = 0;
        arg0->origin[0] = arg0->pos[0].h.i;
        arg0->origin[1] = arg0->pos[1].h.i;
        arg0->origin[2] = arg0->pos[2].h.i;
        StopWithGravity(arg0);
        SetLocalVelocityXZ(arg0, &D_sc03_113_8019F28C);
        for (p = arg0->link; p != 0; p = (u8 *)p->link) {
            p->state = 2;
            p->param -= 0x10;
            p->model->rot.vz = 0;
        }
        arg0->unkFC = 0;
        return;
    }
    StopWithGravity(arg0);
    SetLocalVelocityXZ(arg0, &D_sc03_113_8019F28C);
}

void CureWormHit(StageActor *arg0) {
    if (arg0->hp > 0) {
        PlaySoundAtActor((s32) arg0, 0x8C6, 0);
    }
}

void CureWormDefeatStart(StageActor *arg0) {
    PlaySoundAtActor(arg0, 0x8C7, 0);
    GiveItem(0x10);
}

void func_sc03_113_801822B4(void) {
}

void CureWormReturnHome(StageActor *arg0) {
    u8 *q;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x4000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x10);
        arg0->model->rot.vy &= 0xFFF;
        SetLocalVelocityXZ(arg0, &D_sc03_113_8019F28C);
    } else if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 3;
    }
    if (MoveCollideAt(arg0, &D_sc03_113_8019F2A8) & 0x1000) {
        arg0->state = 0x12;
    } else {
        DespawnIfFar(arg0);
    }
}

void CureWormLungeRise(StageActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 0x20);
    arg0->pos[1].h.i = (u16) (u16)arg0->work100;
    arg0->pos[1].w = (s32) (arg0->pos[1].w - (rsin((s32) (s16) (u16)arg0->unkFC) << 0xA));
    if ((s16) (u16)arg0->unkFC >= 0x400) {
        arg0->state = 5;
        arg0->workFE = 4;
        PlaySoundAtActor((s32) arg0, 0x98F, 0);
    }
}

void CureWormLungeDive(StageActor *arg0) {
    arg0->pos[1].w += 0x100000;
    arg0->pos[0].w -= rsin(arg0->model->rot.vy) << 8;
    arg0->pos[2].w -= rcos(arg0->model->rot.vy) << 8;
    if (--arg0->workFE == 0) {
        arg0->state = 6;
        ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc03_113_8019F298, (s32) &D_sc03_113_8019F2A0, 0xF);
        arg0->workFE = 8;
    }
}

void CureWormLungeReturn(StageActor *arg0) {
    arg0->pos[1].w = (s32) (arg0->pos[1].w + 0xFFF80000);
    arg0->pos[0].w = (s32) (arg0->pos[0].w + (rsin((s32) arg0->model->rot.vy) << 7));
    arg0->pos[2].w += rcos((s32) arg0->model->rot.vy) << 7;
    if (--arg0->workFE == 0) {
        if (DistSqToTarget((s32) arg0) < 0x4001) {
            if (TargetInFront((s32) arg0, 0x200) == 1) {
                arg0->state = 5;
                arg0->workFE = 4U;
                PlaySoundAtActor((s32) arg0, 0x98F, 0);
                return;
            }
            goto block_5;
        }
block_5:
        arg0->state = 7;
    }
}

void CureWormLungeRecover(StageActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 0x20);
    arg0->pos[1].h.i = (u16) (u16)arg0->work100;
    arg0->pos[1].w = (s32) (arg0->pos[1].w - (rsin((s32) (s16) (u16)arg0->unkFC) << 0xA));
    if ((s16) (u16)arg0->unkFC >= 0x800) {
        arg0->state = 3;
    }
}

void CureWormShooterWait(StageActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 1);
        return;
    }
    if (DistSqToTarget((s32) arg0) <= 0xFFFFF) {
        arg0->state = 9;
    }
}

void CureWormShooterRise(StageActor *arg0) {
    s32 sp10;
    u16 temp_v0;

    HeadingPitchTo((s32) &sp10, (u8 *)arg0 + 4, (s32) &g_PlayerPosX);
    arg0->model->rot.vy = (s16) (sp10 >> 0x10);
    arg0->model->rot.vx = (s16) sp10;
    temp_v0 = (u16)arg0->pos[1].h.i - 8;
    arg0->pos[1].h.i = temp_v0;
    if ((arg0->origin[1] - (s16) temp_v0) >= 0x81) {
        arg0->state = 0xA;
        arg0->unkFC = 0xC;
    }
    CureWormSpawnGroundProps((s32) arg0);
}

void CureWormShooterFire(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->unkFC - 1;
    arg0->unkFC = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        arg0->state = 0xB;
    }
    if ((s16) (u16)arg0->unkFC == 6) {
        SpawnActorArg(0x1EA, 0xE, (s32) arg0);
        PlaySoundId(0xC5D, 0);
    }
    CureWormSpawnGroundProps((s32) arg0);
}

void CureWormShooterSink(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[1].h.i + 8;
    arg0->pos[1].h.i = temp_v0;
    if ((arg0->origin[1] - (s16) temp_v0) <= 0) {
        arg0->state = 8;
        arg0->unkFC = 0x1E;
    }
    CureWormSpawnGroundProps((s32) arg0);
}

void CureWormShotFly(StageActor *arg0) {
    s32 temp_v0;

    if ((MoveCollidePassable(arg0) != 0) || (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_113_8019F2B0, (s32) &D_sc03_113_8019F2B8, 0xF) == 1) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
        FreeActor(arg0);
        return;
    }
    CureWormSpawnShotTrail(arg0);
}

void CureWormSpawner(StageActor *arg0) {
    s32 temp_s1;
    s32 temp_v0;

    if (GroundDistSqToPlayer() <= 0x23FFFF) {
        temp_v0 = arg0->timer - 1;
        arg0->timer = temp_v0;
        if (temp_v0 == 0) {
            temp_s1 = SpawnActorArg(0x1EA, 0xF, (s32) arg0);
            arg0->timer = (s32) ((rand() & 0x1F) + 0x2D);
            if ((arg0->param == 0x18) && (temp_s1 != 0)) {
                AF(AF(temp_s1, void *, 0x20), s16, 0x12) = 0x400;
            }
        }
    }
}

void CureWormBuildChain(StageActor *arg0) {
    s16 temp_a1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u16 temp_v0;

    arg0->state = 2;
    temp_v0 = (u16)arg0->param + 1;
    arg0->param = temp_v0;
    if ((s16) temp_v0 < 7) {
        temp_v0_2 = SpawnActorArg(0x1EA, (s32) (s16) temp_v0, (s32) arg0);
        if (temp_v0_2 != 0) {
            AF(temp_v0_2, u16, 0xFE) = (u16) arg0->id;
            AF(temp_v0_2, s16, 0x108) = (s16) (((u16)arg0->param - 1) << 9);
        }
    }
    temp_a1 = arg0->param;
    if (temp_a1 >= 8) {
        if (temp_a1 < 0xE) {
            temp_v0_3 = SpawnActorArg(0x1EA, temp_a1, (s32) arg0);
            if (temp_v0_3 != 0) {
                AF(temp_v0_3, u16, 0xFE) = (u16) arg0->id;
            }
        }
    }
    arg0->param = (u16) ((u16)arg0->param - 1);
    CureWormSegment(arg0);
}

void CureWormBuildFallChain(StageActor *arg0) {
    StageActor *temp_v0_2;
    u16 temp_v0;

    arg0->state = 0x11;
    temp_v0 = (u16)arg0->param + 1;
    arg0->param = temp_v0;
    if ((s16) temp_v0 < 0x17) {
        temp_v0_2 = SpawnActorArg(0x1EA, (s32) (s16) temp_v0, (s32) arg0);
        if (temp_v0_2 != 0) {
            temp_v0_2->workFE = (u16) arg0->id;
            arg0->link = temp_v0_2;
            temp_v0_2->work108 = (s16) (((u16)arg0->param - 0x11) << 9);
        }
    }
    arg0->param = (u16) ((u16)arg0->param - 1);
    CureWormFallSegment((s32) arg0);
}

void CureWormSink(StageActor *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->pos[1].w + 0x40000;
    arg0->pos[1].w = temp_v0;
    if (temp_v0 > 0x400000) {
        FreeActor((s32) arg0, arg1);
    }
}

void CureWormKeeper(StageActor *arg0) {
    u8 *p;
    s32 n;
    s32 i;
    s32 t;

    p = (u8 *)&g_Actors;
    n = 0;
    i = 0;
    do {
        if (AF(p, u16, 0) == 0x1EA) {
            t = AF(p, s16, 0x70);
            if (t == 0 || t == 7 || t == 0xF) {
                n++;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
    if (n < 2) {
        p = (u8 *)SpawnActorArg(0x1EA, 0, arg0);
        if (p != 0) {
            AF(AF(p, u8 *, 0x20), s16, 0x12) = rand() & 0xFFF;
            AF(p, s16, 6) += (rand() & 0x7F) - 0x40;
            AF(p, s16, 0xE) += (rand() & 0x7F) - 0x40;
        }
    }
}

void DropCircleShapeInit(Prop *arg0) {
    s32 temp_s1;
    void *temp_s0;

    temp_s1 = (s32)arg0->model;
    temp_s0 = (arg0->unk2C.w << 6) + &D_sc03_113_801A5A80;
    func_8001CD50(temp_s1, (s32) temp_s0);
    AF(temp_s1, s16, 0x1E) = 0xCCC;
    AF(temp_s1, s16, 0x10) = 0x400;
    AF(temp_s1, s16, 0x1A) = 0;
    AF(temp_s1, s16, 0x18) = 0;
    AF(temp_s1, s32, 4) = (s32) (AF(temp_s1, s32, 4) | 0x50000000);
    SetShapeCircle((s32) temp_s0, 0x80);
    AF(temp_s0, u8, 2) = 0xFF;
    AF(temp_s0, u8, 1) = 0xFF;
    AF(temp_s0, u8, 0) = 0xFF;
    AF(temp_s0, u8, 5) = 0x40;
    AF(temp_s0, u8, 4) = 0x40;
    AF(temp_s0, u8, 6) = 0x80;
    arg0->timer = 0x10;
    arg0->state = (u16) (arg0->state + 1);
}

void DropCircleShapeStep_1(Prop *arg0) {
    s16 temp_v0;
    s32 temp_a1;
    s32 var_v0;
    s8 temp_v0_3;
    u32 temp_v0_2;
    void *temp_a2;
    void *temp_v1;

    temp_a1 = arg0->timer - 1;
    temp_a2 = (arg0->unk2C.w << 6) + &D_sc03_113_801A5A80;
    temp_v1 = arg0->model;
    arg0->timer = temp_a1;
    if (temp_a1 != -1) {
        temp_v0 = (0x10 - temp_a1) << 8;
        AF(temp_v1, s16, 0x1A) = temp_v0;
        AF(temp_v1, s16, 0x18) = temp_v0;
        var_v0 = arg0->timer * 0xFF;
        if (var_v0 < 0) {
            var_v0 += 0xF;
        }
        temp_v0_2 = (u32) var_v0 >> 4;
        AF(temp_a2, u8, 2) = (s8) temp_v0_2;
        AF(temp_a2, u8, 1) = (s8) temp_v0_2;
        AF(temp_a2, u8, 0) = (s8) temp_v0_2;
        temp_v0_3 = arg0->timer * 4;
        AF(temp_a2, u8, 5) = temp_v0_3;
        AF(temp_a2, u8, 4) = temp_v0_3;
        AF(temp_a2, u8, 6) = (s8) (arg0->timer * 8);
        return;
    }
    FreeProp((s32) arg0);
}

void ShotTrailPropInit(Prop *arg0) {
    void *temp_a1;

    temp_a1 = arg0->model;
    AF(temp_a1, s16, 0x1E) = 0;
    AF(temp_a1, s16, 0x18) = 0;
    AF(temp_a1, s16, 0x1A) = 0;
    AF(temp_a1, s16, 0x1C) = 0;
    AF(temp_a1, s32, 4) = (s32) (AF(temp_a1, s32, 4) | 0x58000000);
    arg0->unk2C.w = 0x400;
    arg0->state = (u16) (arg0->state + 1);
}

void ShotTrailPropStep_1(Prop *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_v0_2;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = arg0->unk2C.w - 0x80;
    arg0->unk2C.w = temp_v0;
    if (temp_v0 <= 0) {
        FreeProp((s32) arg0);
        return;
    }
    temp_v0_2 = rsin(temp_v0, arg1, arg2, arg3);
    AF(temp_s0, s16, 0x1A) = temp_v0_2;
    AF(temp_s0, s16, 0x18) = temp_v0_2;
}
