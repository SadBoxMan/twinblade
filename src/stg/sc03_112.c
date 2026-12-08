#include "common.h"
#include "gte.h"
#include "psyq.h"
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
extern void (*D_sc03_112_8018912C[])();
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc03_112_80189114;
extern void (*D_sc03_112_80189134[])();
extern u8 D_sc03_112_80189120;
extern void (*D_sc03_112_8018958C[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_112_80189594[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_112_801895A0[])();
extern u8 D_sc03_112_801895AC;
extern void StartPlayerActionScript();
extern u8 D_sc03_112_801895B8;
extern void CameraFollowMain();
extern void (*D_sc03_112_801895CC[])();
extern void (*D_sc03_112_801896A4[])();
extern void (*D_sc03_112_80189708[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc03_112_80185A54;
extern u8 D_sc03_112_801896BC;
extern s32 * PlainTalkerMarker();
extern void RunScript();
extern u8 D_sc03_112_801896F0;
extern s32 IsEventDone();
extern void EndEvent();
extern void (*D_sc03_112_801A8BF4[])();
extern void (*D_sc03_112_801AA244[])();

void WaterSplashFxMain(Effect *arg0) {
    D_sc03_112_8018912C[arg0->state]();
}

void WaterSplashFxInit(Effect *a) {
    SV8 p;
    SV8 r;
    u8 unused[0x20];
    SV8 *rp;
    u8 *t;
    s16 i;
    ModelObj *o;
    Effect *m;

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
            m->vel[0].h.i = r.x;
            m->vel[1].h.i = r.y;
            m->vel[2].h.i = 0;
        }
    }
    o = func_800D222C(a, &D_sc03_112_80189114, 0xFD);
    if (o != 0) {
        a->model = o;
        o->unk04 |= 0x5D000100;
        SetSpriteNoLight(o);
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
    D_sc03_112_80189134[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc03_112_80189120, 0x18);
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x5C000140);
        SetSpriteNoLight(temp_v0);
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

extern u8 D_sc03_112_801A7AAC;
extern void FreeActor();
extern void ZeroFill();

extern s32 IsActorFar();
extern void (*D_sc03_112_801A2F10[])();
extern void ToadStoolDespawn();
extern s32 TickTimer();
extern s32 DistSqToTarget();
extern u8 D_sc03_112_801A4B68;
extern u8 D_sc03_112_801A7C94;
extern void SetModelParts();
extern s32 TurnStepToTarget();
extern u8 D_sc03_112_801A7E44;
extern void ToadStoolChooseAttack();
extern s16 g_PlayerAbsorbCounter;
extern u8 D_sc03_112_801A6518;
extern u8 D_sc03_112_801A817C;
extern void (*D_sc03_112_801A8BA4[])();
extern void SyncModelPos();
extern void CureWormSpawnShotTrail();
extern void InitSpriteKind5();
extern u8 D_sc03_112_801ACEA0;
extern s32 SpawnProp();
extern void PlaySoundAtActor();
extern void GiveItem();
extern u8 g_PlayerPosX;
extern void HeadingPitchTo();
extern void CureWormSpawnGroundProps();
extern s32 SpawnActorArg();
extern void PlaySoundId();
extern u8 D_sc03_112_801A8B64;
extern u8 D_sc03_112_801A8B6C;
extern s32 MoveCollidePassable();
extern s32 ActorSegmentDamagesPlayer();
extern s32 GroundDistSqToPlayer();
extern void CureWormFallSegment();
extern u8 D_sc03_112_801ACEE0;
extern void SetShapeCircle();
extern void FreeProp();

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
extern u16 g_CameraVarA0;
extern u16 D_sc03_112_801ACE50;
extern void SetCameraUpdate();
extern void SnapCamera();
extern void (*D_sc03_112_8018967C[])();
extern void UpdateModelZYX();
extern u8 D_sc03_112_8019AA74;
extern s32 D_sc03_112_801ACE58;
extern s32 D_sc03_112_801AD0C4;
extern u8 D_sc03_112_801AD0E0;
extern void RelocateMeshBlock();
extern void DrawRippleMesh();
extern u8 D_sc03_112_801A2E04;
extern u8 D_sc03_112_801A2E38;
extern void SpawnShadow();
extern void ToadStoolBurstEffect();
extern s32 ToadStoolBurstHit();
extern u16 g_WorkStageTick;
extern void DropItem();
extern void (*D_sc03_112_801A83E8[])();
extern void BinchoEaterSyncSprite();
extern s32 BinchoEaterDespawn();
extern void StopWithGravity();
extern void SetForwardVelocity();
extern s16 g_PlayerHitKind;
extern u16 g_PlayerHitFacing;
extern void MoveObject();
extern s32 ActorTouchesPlayer();
extern void StopWithHalfGravity();
extern void ShowModel();
extern s32 SpawnShadowSized();
extern u8 D_sc03_112_801A82E8;
extern void BinchoEaterTurnToHit();
extern void SnapToGround();
extern void ToggleModel();
extern void BinchoEaterDropPickups();
extern void GainStat0FromActor();
extern void BinchoEaterFellOff();
extern s32 DespawnActor();

extern void func_800D0C48();
extern void func_800D1E28();


extern void SetReactionStep();
extern u16 g_Actors;
extern s32 MoveOnGround();
extern void RestorePrevPos();
extern s32 DistSq();
extern void AngleToVec2();
extern s32 HeadingTo();
extern s32 CollidePath();


extern s32 TargetInSight();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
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
    ot = g_WorldOtTable[g_WorkFrame];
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
extern s32 StageCos();
extern s32 StageSin();

extern void StepSpriteAnim();
extern s32 SpawnPropFrom();
extern void BurnFollowPart();

extern u8 D_sc03_112_801A8B40;
extern void SetLocalVelocityXZ();

extern u8 D_sc03_112_801A8B5C;
extern s32 TargetInFront();
extern s32 MoveCollideAt();

typedef struct { s32 x, y, z, pad; } V4;
extern s32 EaseValue();
extern s32 EaseAngle();
extern s32 ToadStoolSegmentHit();

extern s32 TurnStep();
extern void SpawnKind1C();
extern s32 MoveCollide();
extern u8 D_sc03_112_801A8340;
extern void DamageActorsNear();
extern s32 MoveCollidePassableAt();
extern s32 MoveOnGroundOfs();
extern void EndReaction();
extern s32 TraceMap();

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

extern u8 D_sc03_112_801A827C;
extern u8 D_sc03_112_801A82B0;
extern u8 D_sc03_112_801A82F8;
extern u8 D_sc03_112_801A8348;
extern s32 AllocActorSprite();
extern void InitSpriteKind6();
extern void HideModel();
extern void ProjectPoint();

extern u16 g_PlayerFocus;
extern s16 D_sc03_112_80189674[];
extern void PlaySoundFor();



typedef struct { u8 a, b; } B2;
typedef struct { u8 type; u8 kind; s16 a[2]; s16 b[2]; s16 x; s16 z; } E14;
extern s32 CameraZoneTest_0();
extern s32 CameraZoneTest_1();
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
extern void SetIdentityRot();
extern s16 D_sc03_112_801A25F4[];
extern u8 g_Status;
extern u8 D_sc03_112_801A7D84;
extern void ToadStoolPickNext();
extern u8 D_sc03_112_801A4B78;
extern void SpawnBurn();
extern u8 D_sc03_112_801A825C;
extern u8 *SpawnKind1CAt();
extern s32 GetPoisonWord();
typedef struct { s16 h; u8 a, b, c; u8 pad[11]; } Col16;
extern u16 g_PlayerX;
extern u16 D_80126B62;
extern u16 D_80126B66;
extern void StopMotion();
extern void SetLocalVelocity();
extern void TakeDamage();
extern u8 D_sc03_112_801A8410;
extern u8 D_sc03_112_801A8420;
extern u8 D_sc03_112_801A8430;
extern u8 D_sc03_112_801A8440;
extern u8 D_sc03_112_801A8450;
extern void FreeShadow();
extern u8 g_Work;
extern u8 D_sc03_112_801A8338;
extern s32 SpawnActorFromDef();
extern u8 D_sc03_112_801A82BE;
extern s8 D_sc03_112_801A82F9;
extern s8 D_sc03_112_801A82FA;
extern void *D_sc03_112_801A8BFC[];
extern void *g_ActiveCamera;
extern s32 GroundDistSqTo();
extern s32 HeadingToPoint();
extern void DespawnIfFar();
extern u8 D_sc03_112_801A8B4C;
extern u8 D_sc03_112_801A8B54;
extern void RejectSpawn();
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern u8 D_sc03_112_801AA1F8;
extern u8 D_sc03_112_801AA204;
extern s32 BurnOnParentExists();
extern void LocalToWorld();
extern void GetPartWorldMatrix();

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
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;

extern u8 D_sc03_112_801A2F40;
extern s32 DistSqToPlayer();
extern void HitPlayer();

extern s16 g_PlayerHitDamage;
extern u8 D_sc03_112_80189694;
extern void MachinePartPlaceAndCarry();
extern void MachinePartSwing();
extern s32 MachineHitPlayer();
extern s32 ActorSegmentHitsPlayer();

extern s32 AllocActorModel();
extern void InitModelKind5();
extern void InitNullModel();
extern void SetModelParent();
extern void NextState();
extern u8 D_sc03_112_801A2414;
extern u8 D_sc03_112_801A20C4;
extern u8 D_sc03_112_80189684;
extern s32 GetObjPadPressed();
extern SV8 g_CameraFocus;
extern void *g_PlayerModel;
extern s16 D_sc03_112_80189640[];
extern u8 D_sc03_112_801895D0;
extern s32 EaseAngleFrac();
extern s32 rsin();
extern s32 rcos();
extern s32 CameraFollowPickHeading();
void EaseCameraAroundPointYaw(Camera *arg0, s32 arg1, Vec3s *arg2);
s32 CameraZoneTest_2(s16 *arg0, s16 *arg1, s16 *arg2);
extern s32 ratan2();

extern s32 D_80126B60;
extern s32 D_80126B64;
extern SV8 D_sc03_112_801AB984;
extern s16 D_sc03_112_8018968C[];
extern void WorldToLocal16();
extern void LocalToWorld16();
extern s32 AttachToModelPart();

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
typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef void (*StepFn)(void);
extern u8 CallActionHandler;
extern void ResetScriptVM();

extern u16 D_sc03_112_80189644[][8];
extern void InitModel();
extern u8 D_sc03_112_801A1D6C;
extern u8 D_sc03_112_801A25EC;
extern void SpawnMachinePart();

typedef struct { s16 xl, x, yl, y, zl, z, pl, ph; } HV16;
typedef struct { u16 a, b, c, d; } U16x4;
typedef struct { s32 a; s32 b; } P8;
typedef struct { s16 v; } S16R;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern u16 D_sc03_112_8018913C[];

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
    ot = g_WorldOtTable[g_WorkFrame];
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
            v[0].y += D_sc03_112_8018913C[(v[0].z + p) & 0x1FF] + D_sc03_112_8018913C[(v[0].x + half) & 0x1FF];
            v[1].y += D_sc03_112_8018913C[(v[1].z + p) & 0x1FF] + D_sc03_112_8018913C[(v[1].x + half) & 0x1FF];
            v[2].y += D_sc03_112_8018913C[(v[2].z + p) & 0x1FF] + D_sc03_112_8018913C[(v[2].x + half) & 0x1FF];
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
                v[3].y += D_sc03_112_8018913C[(v[3].z + p) & 0x1FF] + D_sc03_112_8018913C[(v[3].x + half) & 0x1FF];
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

void RoomEntryTask(SceneTask *arg0) {
    D_sc03_112_8018958C[arg0->unk15]();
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
    D_sc03_112_80189594[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    StartRoomExitAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStepMusic(SceneTask *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1D, 0, arg2);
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
    D_sc03_112_801895A0[arg0->unk15]();
}

s32 RoomExitStep(SceneTask *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1D, 0, arg2);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc03_112_801895AC, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_112_801895B8, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x20;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraFollowMain, 0);
    SnapCamera((s32) &g_Camera);
    CameraFollowMain((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    D_sc03_112_801ACE50 = g_CameraVarA0;
}

void CameraFollowMain(Camera *arg0) {
    D_sc03_112_801895CC[arg0->mode]();
}

void CameraFollowFacing(Camera *o) {
    SV8 v;
    SV8 w;
    s16 r;

    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc03_112_80189640[o->pad05[0]];
    }
    v = g_CameraFocus;
    if (v.y > -0x100) {
        v.y = -0x100;
    }
    if (v.z < -0x3C0) {
        v.z = -0x3C0;
    }
    w.x = v.x - rsin(AF(g_PlayerModel, s16, 0x12)) / 128;
    w.z = v.z - rcos(AF(g_PlayerModel, s16, 0x12)) / 128;
    w.y = v.y;
    r = CameraFollowPickHeading(&D_sc03_112_801895D0, &v, &w);
    r = EaseAngleFrac((s16)D_sc03_112_801ACE50, o->unkA0 = r, 4, 1);
    D_sc03_112_801ACE50 = r;
    EaseCameraAroundPointYaw((s32)o, r, (s32)&v);
}

void EaseCameraAroundPointYaw(Camera *arg0, s32 arg1, Vec3s *arg2) {
    WMtx m;
    SV a;
    u16 o[4];
    SV r;

    arg0->proj = (s16) EaseValue((s16)arg0->proj, (s16)arg0->projTo, 4);
    arg0->dist = (s16) EaseValue((s16)arg0->dist, (s16)arg0->distTo, 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + arg2->x;
    arg0->base.vry = arg0->ofs.y + arg2->y;
    arg0->base.vrz = arg0->ofs.z + arg2->z;
    r.vx = arg0->angle.vx;
    r.vy = arg0->angle.vy + arg1;
    r.vz = arg0->angle.vz;
    StageRotMatrix(&r, &m);
    a.vx = 0;
    a.vy = 0;
    a.vz = arg0->dist;
    ApplyMatrixSV(&m, &a, o);
    arg0->base.vpx = ((s16) o[0] >> 3) + arg0->ofs.x + arg2->x;
    arg0->base.vpy = ((s16) o[1] >> 3) + arg0->ofs.y + arg2->y;
    arg0->base.vpz = ((s16) o[2] >> 3) + arg0->ofs.z + arg2->z;
}

s32 CameraFollowPickHeading(E14 *e, s16 *p, s16 *c) {
    s32 r;
    s16 t;

    for (;; e++) {
        t = e->type;
        switch (t) {
        case 0:
            r = CameraZoneTest_0(e->a, e->b, p);
            break;
        case 1:
            r = CameraZoneTest_1(e->a, e->b, p);
            break;
        case 2:
            r = CameraZoneTest_2(e->a, e->b, p);
            break;
        case 0xFF:
            r = 0;
            break;
        }
        if (r == 0) {
            t = e->kind;
            switch (t) {
            case 0:
                return ratan2(c[0] - e->x, c[2] - e->z) & 0xFFF;
            case 1:
                return ratan2(e->x - c[0], e->z - c[2]) & 0xFFF;
            case 2:
                return 0x800;
            case 3:
                return 0x400;
            }
        }
    }
}

s32 CameraZoneTest_0(s16 *a, s16 *b, s16 *c) {
    s16 cx, cz, ax, ay, bx, by;
    s32 r;
    union { struct { s16 x, y; } s; s32 l; } p0, p1, p2;

    cx = c[0];
    ax = a[0];
    if (cx < ax) {
        r = 0;
    } else {
        bx = b[0];
        if (bx < cx) {
            r = 1;
        } else {
            cz = c[2];
            by = b[1];
            if (cz < by) {
                r = 0;
            } else {
                ay = a[1];
                if (ay < cz) {
                    r = 1;
                } else {
                    p0.s.x = ax;
                    p0.s.y = ay;
                    p1.s.x = bx;
                    p1.s.y = by;
                    p2.s.x = cx;
                    p2.s.y = cz;
                    r = NormalClip(p0.l, p1.l, p2.l) >= 0;
                }
            }
        }
    }
    return r;
}

s32 CameraZoneTest_1(s16 *a, s16 *b, s16 *c) {
    s16 cx, cz, ax, ay, bx, by;
    s32 r;
    union { struct { s16 x, y; } s; s32 l; } p0, p1, p2;

    cx = c[0];
    bx = b[0];
    if (cx < bx) {
        r = 0;
    } else {
        ax = a[0];
        if (ax < cx) {
            r = 1;
        } else {
            cz = c[2];
            ay = a[1];
            if (cz > ay) {
                r = 0;
            } else {
                by = b[1];
                if (cz < by) {
                    r = 1;
                } else {
                    p0.s.x = ax;
                    p0.s.y = ay;
                    p1.s.x = bx;
                    p1.s.y = by;
                    p2.s.x = cx;
                    p2.s.y = cz;
                    r = NormalClip(p0.l, p1.l, p2.l) >= 0;
                }
            }
        }
    }
    return r;
}

s32 CameraZoneTest_2(s16 *arg0, s16 *arg1, s16 *arg2) {
    if (arg2[0] < arg0[0] || arg1[0] < arg2[0] || arg2[2] < arg0[1]) {
        return 1;
    }
    return arg1[1] < arg2[2];
}

void MachineWheelTurn(StageActor *p) {
    s16 d;
    s16 t;
    s16 v;

    d = (u16)p->pos[0].h.i - g_PlayerFocus;
    if (d < 0) {
        d = -d;
    }
    if (d > 0x800) {
        p->model->unk04 |= 0x80000000;
    } else {
        p->model->unk04 &= 0x7FFFFFFF;
        p->model->rot.vz += D_sc03_112_80189674[p->param];
    }
    t = d - 0x140;
    if (t < 0) {
        v = 0x7F;
    } else if (t >= 0x200) {
        v = 0;
    } else {
        v = 0x7F - (t >> 2);
    }
    if (v == 0) {
        if (p->unk84 != 0) {
            PlaySoundFor(4, 0x6DD, (u16)p->param);
            p->unk84 = 0;
        }
    } else {
        PlaySoundFor(0x6DD, (v | 0x1000) & 0xFFFF, (u16)p->param);
        p->unk84 = 1;
    }
}

void MachineWheelMain(StageActor *arg0) {
    D_sc03_112_8018967C[arg0->state]();
    UpdateModelZYX((s32) arg0);
}

void SpawnMachinePart(StageActor *o) {
    s32 i;

    for (i = 0; i < 8; i++) {
        SpawnActorArg(0x19B, (s16) ((i << 9) + D_sc03_112_80189644[o->param][i]), o);
    }
}

void MachineInit(MachinePartActor *o) {
    ModelObj *r;
    s16 v;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    v = (u16)o->param & 3;
    o->workFE = v;
    switch (v) {
    case 0:
        InitModelKind5(o->model, &D_sc03_112_801A2414);
        o->model->unk04 |= 0x8040;
        SpawnActorArg(0x19B, 2, o);
        break;
    case 1:
        InitModelKind5(o->model, &D_sc03_112_801A20C4);
        o->model->unk04 |= 0x8040;
        SpawnActorArg(0x19B, 3, o);
        break;
    case 2:
    case 3:
        InitNullModel(o->model);
        SetModelParent(o->model, o->parent->model);
        o->pos[1].h.i = 0x90;
        o->hitData = (s32)&D_sc03_112_80189684 | 0x40000000;
        o->hitState = 0x4400;
        o->pos[0].h.i = 0;
        o->pos[2].h.i = 0;
        o->targetClass = 4;
        break;
    }
    if (o->workFE == 3) {
        o->hitData = (s32)&D_sc03_112_80189694 | 0x40000000;
    }
    o->work100 = (u16)o->param & 0xFF0;
    o->model->unk04 |= 0x8000;
    NextState(o);
}

void MachinePartHandler(MachinePartActor *arg0) {
    D_sc03_112_801896A4[arg0->state]();
}

void MachinePartPlaceAndCarry(MachinePartActor *o) {
    u8 unused[16];
    SV8 v;
    V4 a;
    V4 r;
    V4 b;
    WMtx m;
    s32 flag;
    Player *g;
    s32 i;

    m = *(WMtx *)((u8 *)o->parent->model + 0x34);
    g = &g_Player;
    if ((u16)o->workFE < 2) {
        v = D_sc03_112_801AB984;
        RotMatrixZ(o->work100, &m);
        gte_SetRotMatrix(&m);
        gte_SetTransMatrix(&m);
        gte_ldv0(&v);
        gte_rtv0tr();
        gte_stlvnl(&r);
        gte_stflg(&flag);
        o->pos[0].h.i = r.x;
        o->pos[1].h.i = r.y;
        o->pos[2].h.i = r.z;
    } else {
        if (o->unk74 != 0) {
            a.x = *(s32 *)&g_PlayerPosX;
            a.y = D_80126B60;
            a.z = D_80126B64;
            WorldToLocal16((u8 *)o->model + 0x34, &a, &b);
            if (o->pos[1].h.i >= -0xFF && o->unk102 == 0) {
                o->parent->workE0 += b.x >> 2;
            }
        }
        AttachToModelPart(o, o->parent, 0);
        if (o->unk74 != 0) {
            i = o->workFE == 3;
            b.y = (D_sc03_112_8018968C[i * 8] - 1) << 16;
            LocalToWorld16((u8 *)o->model + 0x34, &b, &r);
            g->pos[0].w = r.x;
            g->pos[1].w = r.y;
            g->pos[2].w = r.z;
        }
    }
}

void MachinePartSwing(MachinePartActor *o) {
    s32 lim;
    s32 v;
    s16 de;

    if (o->pos[1].h.i >= -0xFF) {
        if (D_sc03_112_80189674[o->parent->param] == 0) {
            return;
        }
        lim = 0x100;
        if (o->workFE == 0) {
            lim = 0xA0;
        }
        o->workE0 = 0;
        if (D_sc03_112_80189674[o->parent->param] > 0) {
            if (o->message.h.hi > -lim) {
                o->message.h.hi -= 8;
            }
        } else {
            if (o->message.h.hi < lim) {
                o->message.h.hi += 8;
            }
        }
    } else {
        de = o->message.h.hi;
        if (de < -2) {
            o->workE0 += 0x20000;
        } else if (de >= 3) {
            o->workE0 -= 0x20000;
        }
        v = o->workE0;
        if (v < 0) {
            o->workE0 = v + 0x8000;
            if (v + 0x8000 > 0) {
                o->workE0 = 0;
            }
        } else if (v > 0) {
            o->workE0 = v - 0x8000;
            if (v - 0x8000 < 0) {
                o->workE0 = 0;
            }
        }
        o->message.w += o->workE0;
    }
    o->model->rot.vz = o->message.h.hi;
}

s32 MachineHitPlayer(MachinePartActor *o, u8 *p) {
    SV8 a, b;
    s16 mid;

    if (o->unk74 != 0) {
        a.x = b.x = AF(p, s16, 4);
        a.y = b.y = AF(p, s16, 8) - 0x10;
        a.z = AF(p, s16, 0xC);
        b.z = AF(p, s16, 0xE);
        if (ActorSegmentHitsPlayer(o, &a, &b)) {
            return 1;
        }
        mid = (AF(p, s16, 4) + AF(p, s16, 6)) >> 1;
        a.x = b.x = mid;
        if (ActorSegmentHitsPlayer(o, &a, &b)) {
            return 1;
        }
        a.x = b.x = (AF(p, s16, 4) + mid) >> 1;
        if (ActorSegmentHitsPlayer(o, &a, &b)) {
            return 1;
        }
        a.x = b.x = (AF(p, s16, 6) + mid) >> 1;
        if (ActorSegmentHitsPlayer(o, &a, &b)) {
            return 1;
        }
        a.x = b.x = AF(p, s16, 6);
        if (ActorSegmentHitsPlayer(o, &a, &b)) {
            return 1;
        }
    }
    return 0;
}

void MachineWheelInit(StageActor *o) {
    ModelObj *t;
    ModelObj *s;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModelKind5(t, &D_sc03_112_801A1D6C);
    o->model->unk04 |= 0x8040;
    o->model->colour = 0x1800180;
    s = (u8 *) AllocActorModel();
    if (s != 0) {
        InitModel(s, &D_sc03_112_801A25EC);
        s->pos[0] = o->pos[0].h.i;
        s->pos[1] = o->pos[1].h.i + 0x80;
        s->pos[2] = o->pos[2].h.i - 0xC0;
    }
    SpawnMachinePart(o);
    NextState(o);
}

void MachinePartUpdate(MachinePartActor *o) {
    s16 d;

    if ((u16)o->workFE < 2) {
        d = (u16)o->pos[0].h.i - g_PlayerFocus;
        if (d < 0) {
            d = -d;
        }
        if (d > 0x800) {
            o->model->unk04 |= 0x80000000;
            return;
        }
        MachinePartSwing(o);
        o->model->unk04 &= 0x7FFFFFFF;
        MachinePartPlaceAndCarry(o);
        return;
    }
    if ((s32)o->parent->model->unk04 < 0) {
        o->hitState = 0;
        return;
    }
    o->hitState |= 0x4400;
    MachinePartPlaceAndCarry(o);
    if (o->workFE == 3 && MachineHitPlayer(o, &D_sc03_112_80189694)) {
        g_PlayerHitKind = 0x6001;
        g_PlayerHitDamage = 0x10;
    }
    o->unk102 = o->unk74;
}

s32 PickMusicPack_49(void) {
    return 0x49;
}

void RoomFrame(void) {
    switch (D_sc03_112_801AD0C4) {                  /* irregular */
    case 0:
        RelocateMeshBlock((s32) &D_sc03_112_8019AA74);
        D_sc03_112_801ACE58 = 0;
        D_sc03_112_801AD0C4 += 1;
        return;
    case 1:
        DrawRippleMesh((s32) &D_sc03_112_801AD0E0, (s32) &D_sc03_112_8019AA74, D_sc03_112_801ACE58, 0);
        D_sc03_112_801ACE58 += 0x14;
        return;
    }
}

void PlainTalkerMain(StageActor *arg0) {
    D_sc03_112_80189708[arg0->state]();
}

void PlainTalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_112_801896BC) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc03_112_80185A54);
        SpawnTalkMarker(arg0, (s32) &PlainTalkerMarker);
    }
}

void PlainTalkerIdle(void) {
}

void PlainTalkerStartEvent(StageActor *arg0) {
    RunScript(arg0, (s32) &D_sc03_112_801896F0);
    arg0->state = 3;
}

void PlainTalkerWaitEvent(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

s32 *PlainTalkerMarker(StageActor *arg0) {
    s32 *r;

    if (DistSqToPlayer(arg0->parent) < 0x1001) {
        arg0->parent->state = 2;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

void RotateSVecY(s32 arg0, s32 arg1, s32 arg2) {
    WMtx m;

    SetIdentityRot(&m);
    StageRotMatrixY((s16)arg0, &m);
    ApplyMatrixSV(&m, arg1, arg2);
}

void StageRotMatrixY(s32 arg0, WMtx *m) {
    WMtx r;
    s32 a;
    s16 c;
    s16 s;

    a = arg0 & 0xFFF;
    c = StageCos(a);
    s = StageSin(a);
    r.m[0][0] = c;
    r.m[0][1] = 0;
    r.m[0][2] = s;
    r.m[1][0] = 0;
    r.m[1][1] = 0x7FF8;
    r.m[1][2] = 0;
    r.m[2][0] = -s;
    r.m[2][1] = 0;
    r.m[2][2] = c;
    gte_SetRotMatrix(m);
    gte_ldclmv(&r.m[0][0]);
    gte_rtir();
    gte_stclmv(&m->m[0][0]);
    gte_ldclmv(&r.m[0][1]);
    gte_rtir();
    gte_stclmv(&m->m[0][1]);
    gte_ldclmv(&r.m[0][2]);
    gte_rtir();
    gte_stclmv(&m->m[0][2]);
}

void StageRotMatrix(u16 *r, s16 *m) {
    s16 sx;
    s16 cx;
    s16 sy;
    s16 cy;
    s16 sz;
    s16 cz;
    s32 a;
    s32 b;
    s32 c;

    sx = StageCos(r[0] & 0xFFF);
    cx = StageSin(r[0] & 0xFFF);
    sy = StageCos(r[1] & 0xFFF);
    cy = StageSin(r[1] & 0xFFF);
    sz = StageCos(r[2] & 0xFFF);
    cz = StageSin(r[2] & 0xFFF);
    c = (sx * cz) >> 15;
    b = (sx * sz) >> 15;
    a = (cx * cy) >> 15;
    m[0] = (sz * sy) >> 15;
    m[1] = ((a * sz) >> 15) - c;
    m[2] = ((b * cy) >> 15) + ((cx * cz) >> 15);
    m[3] = (cz * sy) >> 15;
    m[4] = ((a * cz) >> 15) + b;
    m[5] = ((c * cy) >> 15) - ((cx * sz) >> 15);
    m[6] = -cy;
    m[7] = (sy * cx) >> 15;
    m[8] = (sy * sx) >> 15;
}

s32 StageSin(u32 a) {
    if (a < 0x400) {
        return D_sc03_112_801A25F4[a];
    }
    if (a - 0x400 < 0x400) {
        return D_sc03_112_801A25F4[0x7FF - a];
    }
    if (a - 0x800 < 0x400) {
        return (s16)-D_sc03_112_801A25F4[a - 0x800];
    }
    if (a - 0xC00 < 0x400) {
        return (s16)-D_sc03_112_801A25F4[0xFFF - a];
    }
}

s32 StageCos(s32 a) {
    if (a >= 0 && a < 0x400) {
        return D_sc03_112_801A25F4[0x3FF - a];
    }
    if (a >= 0x400 && a < 0x800) {
        return (s16)-D_sc03_112_801A25F4[a - 0x400];
    }
    if (a >= 0x800 && a < 0xC00) {
        return (s16)-D_sc03_112_801A25F4[0xBFF - a];
    }
    if (a >= 0xC00 && a < 0x1000) {
        return D_sc03_112_801A25F4[a - 0xC00];
    }
}

void ToadStoolMain(ToadStoolActor *arg0) {
    ModelObj *temp_v0;

    D_sc03_112_801A2F10[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        if (IsActorFar((s32) arg0) == 1) {
            arg0->work102 = 1;
            ToadStoolDespawn((s32) arg0);
        }
    }
}

void ToadStoolInit(ToadStoolActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_112_801A2E04) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc03_112_801A2E38;
        arg0->reactMask = 0xFFFBDFD9;
        arg0->message = 0;
        arg0->work100 = 0x1000;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        SpawnShadow(arg0);
        arg0->state = 1;
    }
}

s32 ToadStoolEnterSleep(ToadStoolActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc03_112_801A7AAC);
}

void ToadStoolSleep(ToadStoolActor *arg0) {
    ModelObj *temp_a1;
    s32 temp_v0;

    if (arg0->stateCount == 0) {
        if (DistSqToTarget((s32) arg0) <= 0x10000) {
            SetModelParts(arg0->model, (s32) &D_sc03_112_801A4B68);
            SetScript((s32) arg0, (s32) &D_sc03_112_801A7C94);
            arg0->timer = 0x1E;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
    } else {
        temp_v0 = TurnStepToTarget((s32) arg0, 0xA);
        temp_a1 = arg0->model;
        temp_a1->rot.vy = (u16) ((u16)temp_a1->rot.vy + temp_v0);
        if ((TickTimer((s32) arg0, temp_a1) != 0) || (temp_v0 == 0)) {
            arg0->state = 5;
        }
    }
}

void ToadStoolEnterPause(ToadStoolActor *arg0) {
    arg0->state = 4;
    SetScript((s32) arg0, (s32) &D_sc03_112_801A7C94);
    arg0->timer = (rand() % 17) + 0x28;
    arg0->ofs[1] = 0;
}

void ToadStoolPause(ToadStoolActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        arg0->state = 5;
    }
}

void ToadStoolPickHeading(ToadStoolActor *arg0) {
    s32 unused[4];
    u8 *g = &g_Status;
    s32 r;
    s32 y;

    r = rand() % 1024;
    y = arg0->model->rot.vy;
    arg0->workE0 = (rand() & 1) ? y + r : y - r;
    StopWithGravity(arg0);
    SetScript((s32) arg0, (s32) &D_sc03_112_801A7D84);
    arg0->timer = 0x96;
    arg0->workE4 = 0;
    if (AF(g, u8, 0x36) != 0) {
        arg0->state = 6;
    } else {
        arg0->state = 7;
    }
}

void ToadStoolSeek(ToadStoolActor *arg0) {
    if (TargetInSight(arg0, 0x400, 0x20000) == 1) {
        if (DistSqToTarget(arg0) <= 0x3000) {
            arg0->state = 8;
            return;
        }
        arg0->model->rot.vy += TurnStepToTarget(arg0, 8);
    } else {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0xA);
    }
    SetForwardVelocity(arg0, arg0->workE8);
    ToadStoolProbeSpeed(arg0, 0);
    if (ToadStoolMove((s32) arg0) != 0 && TickTimer(arg0) != 0) {
        ToadStoolPickNext(arg0);
    }
}

void ToadStoolSeekNight(ToadStoolActor *arg0) {
    if (TargetInFront(arg0, 0x400) == 1) {
        if (DistSqToTarget(arg0) < 0x3001) {
            arg0->state = 8;
            return;
        }
        arg0->model->rot.vy += TurnStepToTarget(arg0, 4);
        SetForwardVelocity(arg0, arg0->workE8);
        ToadStoolProbeSpeed(arg0, 1);
    } else {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0xA);
        SetForwardVelocity(arg0, arg0->workE8);
        ToadStoolProbeSpeed(arg0, 0);
    }
    ToadStoolMove((s32) arg0);
}

void ToadStoolEnterAttack(ToadStoolActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 9;
    SetScript((s32) arg0, (s32) &D_sc03_112_801A7E44, arg2);
    arg0->timer = 0x1E;
    ToadStoolChooseAttack((s32) arg0);
}

void ToadStoolAttack(ToadStoolActor *arg0) {
    s32 f;
    s32 m;

    arg0->model->rot.vy += TurnStepToTarget(arg0, 0xA);
    if ((s32)arg0->message & 0x20) {
        if (arg0->timer >= 0xA && arg0->timer < 0x17) {
            ToadStoolSegmentHit(arg0);
        }
    } else {
        if (arg0->timer == 0x16) {
            ToadStoolBurstEffect(arg0);
        }
        if (arg0->timer < 0x10) {
            ToadStoolBurstHit(arg0);
        }
    }
    if (TickTimer(arg0) != 0) {
        f = (s32)arg0->message;
        if (f & 1) {
            m = ~1;
        } else if (f & 0x10) {
            m = ~0x10;
        } else {
            goto other;
        }
        arg0->message = f & m;
        arg0->state = 3;
        return;
other:
        if (TargetInSight(arg0, 0x400, 0x4000) == 0) {
            arg0->state = 5;
        } else {
            arg0->timer = 0x1E;
            ToadStoolChooseAttack(arg0);
        }
    }
}

void ToadStoolEnterLook(ToadStoolActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    arg0->state = 0xB;
    SetScript((s32) arg0, (s32) &D_sc03_112_801A7C94);
    temp_v0 = (s32)arg0->message;
    temp_v1 = temp_v0 & ~8;
    arg0->message = temp_v1;
    if (temp_v0 & 0x40) {
        arg0->message = (s32) (temp_v1 & ~0x40);
        var_v0 = 0x1E;
    } else {
        temp_v0_2 = rand();
        var_v0_2 = temp_v0_2 / 16;
        var_v0 = (temp_v0_2 - (var_v0_2 * 0x10)) + 0xF;
    }
    arg0->timer = var_v0;
    if (TargetInSight((s32) arg0, 0x400, 0x8000) == 0) {
        arg0->message = (s32) ((s32)arg0->message | 8);
    }
}

void ToadStoolLook(ToadStoolActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    if ((s32)arg0->message & 8) {
        temp_v1 = arg0->model;
        temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x44);
        goto block_3;
    }
    temp_v0 = TurnStepToTarget((s32) arg0, 8);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vy = (u16) ((u16)temp_v1_2->rot.vy + temp_v0);
    if (temp_v0 != 0) {
block_3:
        if (TickTimer((s32) arg0) != 0) {
            goto block_4;
        }
    } else {
block_4:
        arg0->state = 5;
    }
}

void ToadStoolLift(ToadStoolActor *arg0) {
    arg0->message = (s32) ((s32)arg0->message & ~0x10);
    ToadStoolBurstEffect((s32) arg0);
    arg0->timer = 0xA;
}

void ToadStoolCarry(Mover *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) == 0) {
        ToadStoolBurstHit(arg0);
    }
}

void ToadStoolRecover(ToadStoolActor *arg0) {
    arg0->state = 3;
    arg0->hitState = 0xAA10;
    arg0->workFE = 0;
    arg0->message = (s32) ((s32)arg0->message & ~0x10);
}

void ToadStoolThrownStart(ToadStoolActor *arg0) {
    if (arg0->hp <= 0) {
        arg0->message = (s32) ((s32)arg0->message | 2);
    }
    arg0->workE4 = 0;
    arg0->ofs[1] = -0x30;
}

void ToadStoolKnockFlying(ToadStoolActor *arg0) {
    if (arg0->timer == ((arg0->timer / 5) * 5)) {
        ToadStoolBurstEffect((s32) arg0);
        arg0->workE4 = 0xA;
    }
    if (arg0->workE4 != 0) {
        ToadStoolBurstHit((s32) arg0);
        arg0->workE4 = (s32) (arg0->workE4 - 1);
    }
}

void ToadStoolHit(ToadStoolActor *arg0) {
    s16 sp[3];
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    if ((s32)temp_a0->parts == (s32) &D_sc03_112_801A4B78) {
        SetModelParts(temp_a0, &D_sc03_112_801A4B68);
    }
    arg0->timer = 0x18;
    arg0->message &= ~0x10;
    if (arg0->hitCode == 0x23) {
        arg0->workFE = 1;
        PlaySoundId(0xAA1, 0);
    } else if (arg0->hitCode == 0x24) {
        sp[0] = 0;
        sp[1] = 0x10;
        sp[2] = 0;
        SpawnBurn(arg0, sp, 0);
    }
}

void ToadStoolRecoil(ToadStoolActor *arg0) {
    s32 var_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;
    ModelObj *temp_v1_4;

    arg0->timer = (s32) (arg0->timer - 1);
    if (arg0->workFE != 0) {
        temp_v1 = arg0->model;
        temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x40);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy + 0x40);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = (u16) ((u16)temp_v1_3->scale.vz + 0x40);
        temp_v1_4 = arg0->model;
        if ((s16) (u16)temp_v1_4->scale.vx >= 0x1800) {
            temp_v1_4->scale.vz = 0x1800U;
            temp_v1_4->scale.vy = 0x1800U;
            temp_v1_4->scale.vx = 0x1800U;
        }
    }
    if (arg0->timer == 0xE) {
        ToadStoolBurstEffect((s32) arg0);
        var_v0 = 0xA;
        goto block_7;
    }
    if (arg0->workE4 != 0) {
        ToadStoolBurstHit((s32) arg0);
        var_v0 = arg0->workE4 - 1;
block_7:
        arg0->workE4 = var_v0;
    }
}

void ToadStoolAbsorbStart(ToadStoolActor *arg0) {
    arg0->hitState = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    if (arg0->shrinkTimer == 0) {
        arg0->work100 = (u16)arg0->model->scale.vx;
        arg0->message &= ~0x80;
    } else {
        arg0->work104 = (u16)arg0->model->scale.vx;
        arg0->message |= 0x80;
    }
}

void ToadStoolAbsorb(ToadStoolActor *arg0) {
    s32 temp_a0;
    s32 var_lo;
    s32 var_v0;
    u32 temp_v0;
    ModelObj *temp_a0_2;
    ModelObj *temp_v1;

    temp_a0 = rsin(0x400 - (g_PlayerAbsorbCounter * 8));
    if (arg0->shrinkTimer == 0) {
        var_lo = temp_a0 * arg0->work100;
    } else {
        var_lo = temp_a0 * arg0->work104;
    }
    temp_v1 = arg0->model;
    var_v0 = var_lo;
    if (var_v0 < 0) {
        var_v0 += 0xFFF;
    }
    temp_v0 = (u32) var_v0 >> 0xC;
    temp_v1->scale.vz = (s16) temp_v0;
    temp_v1->scale.vx = (s16) temp_v0;
    temp_a0_2 = arg0->model;
    if (temp_a0_2->scale.vx <= 0) {
        temp_a0_2->scale.vz = 1;
        temp_a0_2->scale.vx = 1;
    }
}

void ToadStoolAbsorbLost(ToadStoolActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void ToadStoolAbsorbLostEase(ToadStoolActor *arg0, s32 arg1) {
    ModelObj *p1;
    ModelObj *p2;
    ModelObj *p3;
    s32 old;
    s32 d;

    if (TickTimer((s32) arg0, arg1) != 0) {
        if ((s32)arg0->message & 0x80) {
            p1 = arg0->model;
            p1->scale.vx = p1->scale.vz = 0x1000;
            arg0->message &= ~0x80;
        } else {
            p2 = arg0->model;
            p2->scale.vx = p2->scale.vz = arg0->work100;
        }
        arg0->hitDamage = 0;
        arg0->hitState |= 1;
        arg0->hitAngle = arg0->model->rot.vy + 0x800;
        arg0->hitCode = 1;
        SetReactionStep((s32) arg0, 1);
    } else {
        p3 = arg0->model;
        old = p3->scale.vx;
        d = (arg0->work100 - old) / 4;
        old += d;
        p3->scale.vx = p3->scale.vz = old;
    }
}

void ToadStoolDefeatStart_1(ToadStoolActor *arg0) {
    arg0->timer = 0x37;
    SetModelParts(arg0->model, (s32) &D_sc03_112_801A6518);
    SetScript((s32) arg0, (s32) &D_sc03_112_801A817C);
    arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
}

void ToadStoolDefeat_1(ToadStoolActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if (arg0->timer < 0x11) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        if (!(g_WorkStageTick & 0x1F)) {
            DropItem((s32) arg0);
        }
        ToadStoolDespawn((s32) arg0);
    }
}

void ToadStoolDefeatStart_2(ToadStoolActor *arg0) {
    arg0->hitState = 0;
    if ((s32)arg0->message & 2) {
        arg0->timer = 0x2D;
        SetScript((s32) arg0, (s32) &D_sc03_112_801A825C);
        arg0->model->rot.vx = 0;
        arg0->model->rot.vy = (u16) (((u16)arg0->hitAngle + 0x800) & 0xFFF);
        arg0->ofs[1] = 0;
    } else {
        arg0->timer = 0x37;
        SetModelParts((s32) arg0->model, (s32) &D_sc03_112_801A6518);
        SetScript((s32) arg0, (s32) &D_sc03_112_801A817C);
        arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
    }
    PlaySoundId(DistSqToTarget((s32) arg0) <= 0x8FFF ? 0x51F : 0x520, 0);
}

void ToadStoolDefeat_2(ToadStoolActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if (((s32)arg0->message & 2) && (arg0->timer >= 0x15)) {
        temp_v1 = arg0->model;
        temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx - 0x1E);
    }
    if (arg0->timer < 0x11) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        if (!(g_WorkStageTick & 0x1F)) {
            DropItem((s32) arg0);
        }
        ToadStoolDespawn((s32) arg0);
    }
}

void ToadStoolBurstEffect(ToadStoolActor *o) {
    SV4 b;
    s32 w;
    s32 *wp;
    s32 i;
    SpriteFxActor *p;

    if (o->shrinkTimer > 0) {
        return;
    }
    i = 0;
    wp = &w;
    for (; i < 20; i++) {
        AngleToVec2(wp, rand() % 4096, 0x40);
        b.x = (u16)o->pos[0].h.i + w;
        b.y = (u16)o->pos[1].h.i - 0x60;
        b.z = (u16)o->pos[2].h.i + (w >> 16);
        p = SpawnKind1CAt(&b);
        if (p != 0) {
            p->ext0->unk27 = 0x5B;
        }
    }
    PlaySoundId(0x521, 0);
}

s32 ToadStoolSegmentHit(ToadStoolActor *arg0) {
    if ((s32)arg0->message & 1) {
        return 0;
    }
    if (ActorSegmentDamagesPlayer(arg0, &D_sc03_112_801A2F40, &D_sc03_112_801A2F40 + 8, 0x13) == 1) {
        arg0->message |= 1;
        return 1;
    }
    return 0;
}

s32 ToadStoolBurstHit(ToadStoolActor *arg0) {
    SV8 d;
    SV8 pos;

    if (arg0->hitCode == 0x1E) {
        return 0;
    }
    if ((s32)arg0->message & 0x10) {
        return 0;
    }
    if (DistSqToPlayer(arg0) < 0x2401) {
    pos.x = g_PlayerX;
    pos.y = D_80126B62;
    pos.z = D_80126B66;
    d.x = pos.x - (u16)arg0->pos[0].h.i;
    d.y = pos.y - (u16)arg0->pos[1].h.i;
    d.z = pos.z - (u16)arg0->pos[2].h.i;
    VectorNormalSS(&d, &d);
    pos.y -= 0x20;
    HitPlayer(1, 0x2001, 0, 0, &pos, &d);
    arg0->message |= 0x10;
        return 1;
    }
    return 0;
}

void ToadStoolPickNext(ToadStoolActor *arg0) {
    if (rand() & 1) {
        arg0->state = 10;
    } else {
        arg0->state = 3;
    }
}

void ToadStoolChooseAttack(ToadStoolActor *arg0) {
    if (GetPoisonWord() != 0) {
        arg0->message |= 0x20;
    } else if (rand() & 1) {
        arg0->message |= 0x20;
    } else {
        arg0->message &= ~0x20;
    }
}

s32 ToadStoolMove(ToadStoolActor *arg0) {
    SV8 a;
    SV8 b;
    s32 d;
    u8 *p;
    s32 i;
    s32 t;
    s32 *dp;

    t = MoveOnGround();
    if ((t & 0xFF) == 2) {
        SetReactionStep(arg0, 0x12);
        return 0;
    }
    if ((t & 0xFF) == 0x1A) {
        ToadStoolDespawn(arg0);
        return 0;
    }
    if (0) {
miss:
        RestorePrevPos(arg0);
        return 1;
    }
    if (!(t & 0x2000)) {
        RestorePrevPos(arg0);
    }
    arg0->message &= ~0x40;
    if (arg0->vel[1].w > 0xFFFFF) {
        arg0->vel[1].w = 0x100000;
    }
    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) != 0 && AF(p, s32, 0x58) != 0 && (u8 *)arg0 != p
            && DistSq((u8 *)arg0 + 4, p + 4) < 0x2400) {
            dp = &d;
            AngleToVec2(dp, HeadingTo((u8 *)arg0 + 4, p + 4), 0x61);
            b.x = AF(p, u16, 6);
            b.y = AF(p, u16, 0xA);
            b.z = AF(p, u16, 0xE);
            b.x += *(s32 *)&d;
            b.z += *(s32 *)&d >> 16;
            a.x = (u16)arg0->prev[0].h.i;
            a.y = (u16)arg0->prev[1].h.i;
            a.z = (u16)arg0->prev[2].h.i;
            if (!(CollidePath(&a, &b, 0) & 0x2000)) {
                goto miss;
            }
            arg0->pos[0].h.i = b.x;
            arg0->pos[1].h.i = b.y;
            arg0->pos[2].h.i = b.z;
            break;
        }
    }
    return 1;
}

s32 ToadStoolProbeSpeed(ToadStoolActor *o, s32 s) {
    V3 out;
    V3 in;
    SV8 a;
    SV8 b;
    in.x = in.y = 0;
    in.z = -0x80000;
    ApplyMatrixLV((u8 *)o->model + 0x34, &in, &out);
    a.x = (u16)o->prev[0].h.i;
    a.y = (u16)o->prev[1].h.i;
    a.z = (u16)o->prev[2].h.i;
    out.x += o->accel[0];
    out.y += o->accel[1];
    out.z += o->accel[2];
    out.x += o->pos[0].w;
    out.y += o->pos[1].w;
    out.z += o->pos[2].w;
    b.x = AF(&out.x, u16, 2);
    b.y = AF(&out.y, u16, 2);
    b.z = AF(&out.z, u16, 2);
    CollidePath(&a, &b, 0);
    if (o->pos[1].h.i > b.y) {
        o->workE8 = -0x80000 - (s << 19);
        return 1;
    }
    o->workE8 = -0x20000 - (s << 17);
    return 0;
}

void ToadStoolDespawn(ToadStoolActor *arg0) {
    SpawnDef *temp_v1;

    if (arg0->work102 == 0) {
        GainStat0FromActor(arg0);
        GiveItem(0x1A);
    }
    if (!(arg0->param & 0x8000)) {
        temp_v1 = arg0->def;
        if ((temp_v1 != NULL) && ((s16)arg0->animFlags & 0x8000)) {
            temp_v1->flags = (u16) (temp_v1->flags & 0x7FFF);
        }
    }
    FreeActor(arg0);
}

void BinchoEaterMain(BinchoEaterActor *arg0) {
    D_sc03_112_801A83E8[arg0->state]();
    BinchoEaterSyncSprite((s32) arg0);
    if (!((u16)arg0->param & 1) && (arg0->kind != 0) && (IsActorFar((s32) arg0) == 1)) {
        BinchoEaterDespawn((s32) arg0);
    }
}

void BinchoEaterInit(BinchoEaterActor *arg0) {
    SpriteRec *temp_v0;
    StageActor *q;
    u16 temp_v1_2;
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc03_112_801A827C) != 0) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x30);
        arg0->model->unk80 = &D_sc03_112_801A82B0;
        arg0->workE8 = 0x40;
        temp_v0 = AllocActorSprite();
        if (temp_v0 != 0) {
            arg0->ext1 = temp_v0;
            InitSpriteKind6(temp_v0, (s32) &D_sc03_112_801A82F8);
            temp_v0->unk18[0] = 0x555;
            temp_v0->unk18[1] = 0x555;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        }
        temp_v1_2 = (u16)arg0->param;
        if (temp_v1_2 & 2) {
            q = arg0;
            q->state = 8;
            q->reactive = 1;
            q->params = &D_sc03_112_801A8348;
            q->reactMask = -0x249D;
            q->reactOpts = (s32) ((s32)q->reactOpts | 2);
            HideModel(q);
            return;
        }
        if (temp_v1_2 & 1) {
            arg0->state = 6;
            arg0->hitState = (u16) (arg0->hitState & 0x5FFF);
        } else {
            arg0->reactive = 1;
            arg0->params = &D_sc03_112_801A8348;
            arg0->reactMask = -0x249D;
            arg0->state = 1;
            arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        }
        arg0->ext0 = SpawnShadowSized(arg0, 0x1000);
    }
}

void BinchoEaterStartWander(BinchoEaterActor *arg0, s32 arg1, s32 arg2) {
    StopWithGravity(arg0, arg1, arg2);
    SetForwardVelocity(arg0, -0x28000);
    arg0->state = 2;
    arg0->stateCount = 0;
    arg0->workE4 = 0x20;
}

void BinchoEaterWander(BinchoEaterActor *arg0) {
    s32 s;
    s32 v;
    s32 d;
    s32 e;
    s32 r;
    s32 y;
    ModelObj *p;
    s32 unused[4];

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    s = rsin((arg0->workE4 << 6) & 0x7C0);
    arg0->model->scale.vy = (s >> 1) + 0x800;
    switch (arg0->stateCount) {
    case 0:
        d = 0x1000 - s;
        SetForwardVelocity(arg0, (d >= 0) ? -0x8000 - d * 16 : -0x8000 - (s - 0x1000) * 16);
        r = MoveOnGround(arg0);
        if ((r & 0xFF) == 0x1A) {
            goto kill;
        }
        if (!(r & 0x6000)) {
            goto idle;
        }
        if (--arg0->workE8 == 0) {
            arg0->stateCount = 1;
            arg0->timer = 0x20;
            s = rand() % 1024;
            y = arg0->model->rot.vy;
            if (!(rand() & 1)) {
                v = y - s;
            } else {
                v = y + s;
            }
            goto store;
        }
        break;
    case 1:
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0x14);
        e = 0x1000 - s;
        SetForwardVelocity(arg0, -(((e < 0) ? s - 0x1000 : e) * 16) - 0x4000);
        r = MoveOnGround(arg0);
        if ((r & 0xFF) == 0x1A) {
            goto kill;
        }
        if (!(r & 0x6000)) {
        idle:
            RestorePrevPos(arg0);
            p = arg0->model;
            arg0->stateCount = 2;
            v = p->rot.vy;
            v += 0x800;
        store:
            arg0->workE0 = v;
        } else {
            if (TickTimer(arg0) != 0) {
                arg0->stateCount = 0;
                arg0->workE8 = 0x40;
            }
        }
        break;
    case 2:
        r = TurnStep(arg0->model->rot.vy, arg0->workE0, 0xA);
        if (r == 0) {
            arg0->stateCount = 0;
        }
        arg0->model->rot.vy += r;
        break;
    case 3:
        r = MoveOnGround(arg0);
        if ((r & 0xFF) == 0x1A) {
        kill:
            BinchoEaterFellOff(arg0);
            return;
        }
        if (r & 0x2000) {
            StopWithGravity(arg0);
            SetForwardVelocity(arg0, -0x28000);
            arg0->stateCount = 0;
        } else {
            if (!(arg0->timer & 3)) {
                SpawnKind1C(arg0, 1);
            }
            if (++arg0->timer >= 0x3C) {
                SetReactionStep(arg0, 0xD);
            }
        }
        break;
    }
    if (TargetInSight(arg0, 0x400, 0x24000) == 1) {
        arg0->state = 3;
    }
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
    arg0->workE4++;
}

void BinchoEaterApproach(BinchoEaterActor *p) {
    s32 d;
    s32 s;

    if (p->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff();
        return;
    }
    d = DistSqToTarget(p);
    if (TargetInFront(p, 0x400) == 0 || d > 0x24000) {
        p->state = 1;
        return;
    }
    if (d < 0x4001) {
        p->state = 4;
        return;
    }
    s = rsin((p->workE4 << 7) & 0x780);
    p->model->scale.vy = (s >> 1) + 0x800;
    p->model->rot.vy += TurnStepToTarget(p, 0xA);
    SetForwardVelocity(p, -0x10000 - (((0x1000 - s) >= 0 ? (0x1000 - s) : -(0x1000 - s)) << 7));
    if (!(MoveOnGround(p) & 0x6000)) {
        RestorePrevPos(p);
    }
    p->workE4++;
}

void BinchoEaterAimLeap(BinchoEaterActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    ((s16 *)&p.x)[1] = g_PlayerX;
    ((s16 *)&p.y)[1] = D_80126B62 - 0x30;
    ((s16 *)&p.z)[1] = D_80126B66;
    HeadingPitchTo(&v, (u8 *)arg0 + 4, &p);
    w = v;
    arg0->model->rot.vx = w;
    arg0->model->rot.vy = w >> 16;
    UpdateModelZYX(arg0);
    StopMotion(arg0);
    SetForwardVelocity(arg0, -0x100000);
    AF(arg0, s16, 2) = 5;
    AF(arg0, s16, 0x34) = 0;
    AF(arg0, s32, 0x1C) = 0;
    arg0->workFE = D_80126B62 - 0x60;
}

void BinchoEaterLeap(BinchoEaterActor *arg0) {
    s32 t;

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        t = MoveCollidePassable(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x4000) goto stop;
        if (ActorTouchesPlayer(arg0, 0x20, 5) == 1) {
            g_PlayerHitKind = 0x11;
            g_PlayerHitFacing = AF(AF(arg0, void *, 0x20), u16, 0x12);
            AF(arg0, s32, 0x48) = 0x18000;
            AF(arg0, u16, 0x34)++;
            arg0->model->rot.vx += 0x800;
            UpdateModelZYX(arg0);
            SetForwardVelocity(arg0, 0xFFF00000);
            break;
        }
        if (arg0->vel[1].w < 0) {
            if (arg0->pos[1].h.i < arg0->workFE) {
                arg0->accel[1] = 0x18000;
                arg0->stateCount++;
            }
        } else if (arg0->pos[1].h.i > arg0->workFE) {
            arg0->accel[1] = 0x18000;
            arg0->stateCount++;
        }
        arg0->timer++;
        break;
    case 1:
        t = MoveCollidePassable(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x2000) {
            arg0->stateCount++;
            arg0->model->rot.vx = 0;
            arg0->timer = 0;
            break;
        }
        if (t & 0x4000) goto stop;
        goto count;
    case 2:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        t = MoveOnGround(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (!(t & 0x6000)) {
            arg0->timer = 0;
            arg0->stateCount++;
            break;
        }
        if (arg0->timer % 3 == 0) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer < 0x10) break;
        goto done;
    case 3:
        t = MoveCollide(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x4000) {
stop:
            StopWithGravity(arg0);
            arg0->stateCount = 4;
            arg0->model->rot.vx = 0;
            break;
        }
        if (t & 0x2000) {
            arg0->state = 1;
            SpawnKind1C(arg0, 1);
            break;
        }
        goto count;
    case 4:
        if (arg0->timer % 3 == 0) {
            SpawnKind1C(arg0, 1);
        }
        t = MoveOnGround(arg0);
        if ((t & 0xFF) == 0x1A) {
kill:
            BinchoEaterFellOff(arg0);
            return;
        }
        if (t & 0x2000) {
done:
            arg0->state = 1;
            break;
        }
count:
        if (++arg0->timer >= 0x3C) {
            SetReactionStep(arg0, 0xD);
        }
        break;
    }
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
}

void BinchoEaterStartDrip(BinchoEaterActor *arg0) {
    arg0->accel[1] = 0x4000;
    arg0->state = 7;
    arg0->timer = 0x50;
    arg0->model->rot.vz = rand() % 4096;
}

void BinchoEaterDripMove(BinchoEaterActor *arg0) {
    s16 temp_v1;
    s32 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = rsin((arg0->workE4 << 6) & 0x7C0);
    temp_v1 = (temp_v0 >> 3) + 0xE00;
    temp_s0->scale.vz = temp_v1;
    temp_s0->scale.vx = temp_v1;
    temp_s0->scale.vy = (s16) ((temp_v0 >> 1) + 0x800);
    MoveObject((s32) arg0);
    if (ActorTouchesPlayer((s32) arg0, 0x20, 5) == 1) {
        g_PlayerHitKind = 0x11;
        g_PlayerHitFacing = AF(AF(arg0, void *, 0x20), u16, 0x12);
    }
    if (TickTimer((s32) arg0) != 0) {
        BinchoEaterDespawn((s32) arg0);
        return;
    }
    arg0->workE4 = (s32) (arg0->workE4 + 1);
}

void BinchoEaterAmbushWait(BinchoEaterActor *arg0) {
    if (GroundDistSqToPlayer() <= 0x40000) {
        arg0->state = 9;
        StopWithHalfGravity((s32) arg0);
        ShowModel((s32) arg0);
        arg0->ext0 = SpawnShadowSized((s32) arg0, 0x1000);
    }
}

void BinchoEaterDrop(BinchoEaterActor *p) {
    SV4 in;
    s16 out[2];
    ModelObj *o;
    s32 s;
    s16 t;
    s16 v;

    o = p->model;
    s = rsin((p->workE4 << 6) & 0x7C0);
    t = (s >> 3) + 0xE00;
    o->scale.vz = t;
    o->scale.vx = t;
    o->scale.vy = (s >> 1) + 0x800;
    if (MoveCollidePassable(p) & 0x2000) {
        p->state = 1;
        SpawnKind1C(p, 1);
        in.x = (u16)p->pos[0].h.i;
        in.y = (u16)p->pos[1].h.i;
        in.z = (u16)p->pos[2].h.i;
        ProjectPoint(&in, out);
        if ((out[0] >= 0 ? out[0] < 0xB5 : -out[0] < 0xB5) && (out[1] >= 0 ? out[1] < 0x8D : -out[1] < 0x8D)) {
            v = ((out[0] << 6) / 180) + 0x40;
            if (v < 0) {
                v = 0;
            } else if (v >= 0x80) {
                v = 0x7F;
            }
            PlaySoundId(0x832, (v | 0x2000) & 0xFFFF);
        }
    }
    p->workE4++;
}

void BinchoEaterHit(BinchoEaterActor *arg0) {
    u8 *p;
    BinchoEaterTurnToHit(arg0);
    switch (arg0->hitCode) {
    case 1:
        if (arg0->hitDamage != 0) {
            goto dflt;
        }
        arg0->hp -= arg0->hitDamage;
        if (arg0->hp <= 0) {
            SetReactionStep(arg0, 0xE);
        }
        TakeDamage(arg0);
        arg0->stateCount = 3;
        return;
    case 8:
        p = &D_sc03_112_801A8420;
        break;
    case 5:
    case 29:
    case 32:
        p = &D_sc03_112_801A8430;
        break;
    case 50:
    default:
    dflt:
        p = &D_sc03_112_801A8410;
        break;
    }
    SetLocalVelocity(arg0, p);
    SetScript(arg0, &D_sc03_112_801A82E8);
    arg0->stateCount = 0;
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterRecoil(BinchoEaterActor *arg0) {
    s32 t;

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        arg0->model->rot.vx -= 0x100;
        t = MoveCollidePassableAt(arg0, &D_sc03_112_801A8340);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x2000) {
            arg0->stateCount++;
            arg0->timer = 0;
            arg0->model->rot.vx = 0;
            break;
        }
        if (t & 0x4000) {
            arg0->stateCount = 4;
            arg0->timer = 0;
            arg0->model->rot.vx = 0;
            StopWithGravity(arg0);
            break;
        }
        if (++arg0->timer >= 0x3C) {
            arg0->stateCount = 2;
        }
        break;
    case 1:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        t = MoveOnGroundOfs(arg0, &D_sc03_112_801A8340);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (!(t & 0x6000)) {
            arg0->timer = 0;
            arg0->stateCount++;
            StopWithGravity(arg0);
            break;
        }
        if (!(arg0->timer & 3)) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer >= 0x10) {
            EndReaction(arg0);
        }
        break;
    case 2:
        t = MoveCollidePassableAt(arg0, &D_sc03_112_801A8340);
        if (t & 0x2000) {
            SpawnKind1C(arg0, 1);
            EndReaction(arg0);
            break;
        }
        if (t & 0x4000) {
            arg0->stateCount = 4;
            SpawnKind1C(arg0, 1);
            StopWithGravity(arg0);
            break;
        }
        if (++arg0->timer >= 0x3C) {
            SetReactionStep(arg0, 0xD);
        }
        break;
    case 3:
        if (++arg0->timer >= 0x10) {
            EndReaction(arg0);
        }
        break;
    case 4:
        t = MoveOnGroundOfs(arg0, &D_sc03_112_801A8340);
        if ((t & 0xFF) == 0x1A) {
kill:
            BinchoEaterFellOff(arg0);
            return;
        }
        if (t & 0x2000) {
            EndReaction(arg0);
            break;
        }
        if (!(arg0->timer & 3)) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer >= 0x3C) {
            SetReactionStep(arg0, 0xD);
        }
        break;
    }
    BinchoEaterSyncSprite(arg0);
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
}

void BinchoEaterGrabbedStart(BinchoEaterActor *arg0) {
    BinchoEaterTurnToHit();
    BinchoEaterSyncSprite(arg0);
    SetScript(arg0, (s32) &D_sc03_112_801A82E8);
    PlaySoundId(0xA74, 0);
}

void BinchoEaterLift(BinchoEaterActor *arg0) {
    BinchoEaterTurnToHit();
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterThrownStart(BinchoEaterActor *arg0) {
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    BinchoEaterTurnToHit();
    if (arg0->hitCode == 9 || arg0->hitCode == 0x1C) {
        SetLocalVelocity(arg0, &D_sc03_112_801A8440);
    } else {
        SetLocalVelocity(arg0, &D_sc03_112_801A8450);
    }
    SetScript((s32) arg0, (s32) &D_sc03_112_801A82E8);
    BinchoEaterSyncSprite((s32) arg0);
}

void BinchoEaterThrownFly(BinchoEaterActor *arg0) {
    s32 ret;
    s32 saved;
    u8 unused[8];

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    if (arg0->vel[0].w != 0 || arg0->vel[2].w != 0) {
        DamageActorsNear(arg0, 0x50, arg0->model->rot.vy + 0x800, 0x1D);
    }
    switch (arg0->reactMode) {
    case 0:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer > 0x28) {
            SetReactionStep(arg0, 0xD);
            return;
        }
        ret = MoveCollidePassableAt(arg0, &D_sc03_112_801A8340);
        if (ret & 0x4000) {
            StopWithGravity(arg0);
            arg0->reactMode = 4;
            break;
        }
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 0x1A) {
                BinchoEaterFellOff(arg0);
                return;
            }
            arg0->reactMode = 2;
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = 0xFFF30000;
            arg0->timer = 0;
        }
        break;
    case 2:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer > 0x28) {
            SetReactionStep(arg0, 0xD);
            return;
        }
        saved = arg0->vel[1].w;
        ret = MoveCollidePassableAt(arg0, &D_sc03_112_801A8340);
        if (ret & 0x4000) {
            StopWithGravity(arg0);
            arg0->reactMode = 4;
            break;
        }
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 0x1A) {
                BinchoEaterFellOff(arg0);
                return;
            }
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = saved;
            arg0->reactMode = 3;
            arg0->timer = 0;
            arg0->model->rot.vx = 0;
        }
        break;
    case 3:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        if (arg0->reactBits & 1) {
            ret = MoveOnGroundOfs(arg0, &D_sc03_112_801A8340);
            if (!(ret & 0x6000)) {
                SetReactionStep(arg0, 0xD);
                return;
            }
        } else {
            ret = MoveCollidePassableAt(arg0, &D_sc03_112_801A8340);
            if (ret & 0x4000) {
                StopWithGravity(arg0);
                arg0->reactMode = 4;
                break;
            }
            if (ret & 0x2000) {
                if ((ret & 0xFF) == 0x1A) {
                    BinchoEaterFellOff(arg0);
                    return;
                }
                arg0->reactBits |= 1;
            }
        }
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer > 0x10) {
            if (!(ret & 0x6000)) {
                SetReactionStep(arg0, 0xD);
                return;
            }
            EndReaction(arg0);
            break;
        }
        break;
    case 4:
        ret = MoveOnGround(arg0);
        if (ret & 0x2000) {
            EndReaction(arg0);
            break;
        }
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer > 0x3C) {
            SetReactionStep(arg0, 0xD);
            return;
        }
        break;
    }
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterTurnToHit(u8 *o) {
    u8 *p;
    AF(o, u16, 0x5C) &= ~1;
    AF(AF(o, u8 *, 0x20), s16, 0x12) = (AF(o, u16, 0x62) + 0x800) & 0xFFF;
    p = AF(o, u8 *, 0x20);
    AF(p, s16, 0x14) = 0;
    AF(p, s16, 0x10) = 0;
    AF(o, s32, 0x1C) = 0;
    UpdateModelZYX(o);
    StopWithGravity(o);
}

void BinchoEaterRecover(BinchoEaterActor *arg0) {
    arg0->state = 1;
    arg0->hitState = (u16) arg0->init->hitState;
    SetScript((s32) arg0, (s32) &D_sc03_112_80185A54);
    SnapToGround((s32) arg0);
}

void BinchoEaterDefeatStart(BinchoEaterActor *arg0) {
    arg0->timer = 0x1E;
    arg0->hitState = 0;
    arg0->model->rot.vx = 0;
}

void BinchoEaterDefeat(BinchoEaterActor *arg0) {
    ToggleModel();
    if (TickTimer(arg0) != 0) {
        BinchoEaterDropPickups(arg0);
        GainStat0FromActor(arg0);
        BinchoEaterFellOff(arg0);
    }
}

void BinchoEaterAbsorbGet(BinchoEaterActor *arg0) {
    BinchoEaterDropPickups(arg0);
    GainStat0FromActor(arg0);
    BinchoEaterFellOff(arg0);
}

void BinchoEaterFellOff(BinchoEaterActor *arg0) {
    u16 fl = (u16)arg0->param;

    if (fl & 2) {
        if (fl & 0x10) {
            arg0->state = 8;
            arg0->react = 0;
            arg0->hitCode = 0;
            arg0->hitState = arg0->init->hitState;
            HideModel();
            arg0->pos[0].h.i = (u16)arg0->origin[0];
            arg0->pos[1].h.i = (u16)arg0->origin[1];
            arg0->pos[2].h.i = (u16)arg0->origin[2];
            arg0->model->rot.vx = 0;
            arg0->model->rot.vy = 0;
            UpdateModelZYX(arg0);
            if ((s32)arg0->ext0 != 0) {
                FreeShadow(arg0->ext0);
            }
            return;
        }
    }
    BinchoEaterDespawn((s32) arg0);
}

s32 BinchoEaterDespawn(BinchoEaterActor *arg0) {
    ZeroFill(arg0->ext1, 0x38);
    return DespawnActor(arg0);
}

void BinchoEaterSyncSprite(BinchoEaterActor *arg0) {
    SV8 v;
    SV8 unused;
    u8 *w;
    SpriteRec *e;
    SpriteRec *p;
    s32 t;
    u32 m;

    w = (u8 *)&g_Work;
    p = arg0->ext1;
    if (p != NULL) {
        e = p;
        FaceHelper(arg0, &D_sc03_112_801A8338, &v);
        AF(e, SV8, 8) = v;
        m = 0x80000000;
        if ((s32)arg0->model->unk04 < 0) {
            e->unk04 |= m;
        } else {
            e->unk04 &= ~m;
        }
        t = (rsin((AF(w, u16, 0xA3AA) * 56) & 0x7F8) >> 4) + 0x455;
        e->unk18[1] = t;
        e->unk18[0] = t;
    }
}

void BinchoEaterDropPickups(BinchoEaterActor *arg0) {
    typedef struct { s32 v; } W;
    SpawnDef d;
    W w;
    s32 i;

    d.kind = 0x33;
    d.flags = 0;
    d.unk8 = 0;
    d.unk10 = 0;
    d.unkE = 0;
    d.unkC = 0x7FFF;
    for (i = 0; i < 5; i++) {
        w = ((W (*)())AngleToVec2)(rand() % 4096, rand() % 64);
        d.x = (u16)arg0->pos[0].h.i + w.v;
        d.y = (u16)arg0->pos[1].h.i - 0x60;
        d.z = (u16)arg0->pos[2].h.i + (w.v >> 16);
        SpawnActorFromDef(&d, arg0);
    }
}

void PulseColors183(StageActor *arg0) {
    s32 s;
    s32 t;
    s32 a, b, c;
    s32 i;
    Col16 *q;

    s = rsin((g_WorkStageTick * 56) & 0x7F8);
    t = (s * 100) >> 12;
    a = t + 100;
    b = t - 126;
    c = ((s * 110) >> 12) + 100;
    q = (Col16 *)(&D_sc03_112_801A82BE - 4);
    i = 0;
    do {
        i++;
        q->a = a;
        q->b = b;
        q->c = c;
        q++;
    } while (i < 3);
    D_sc03_112_801A82F8 = a - 50;
    D_sc03_112_801A82F9 = b - 50;
    D_sc03_112_801A82FA = c - 50;
    AF(arg0, s32, 0x1C)++;
}

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MT20;
typedef struct { s16 x, y; s32 pad; } SXY8;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { u8 b[4]; } B4;
typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern u8 D_sc03_112_801A8AA0;
extern u8 D_sc03_112_801A9ED0;
extern u8 D_sc03_112_801A8B74;
extern u8 D_sc03_112_801ACE60[];
extern u8 D_sc03_112_801A8AD4;
extern u8 D_sc03_112_801A8AE0;
extern u8 D_sc03_112_801A8AE8;
extern u8 D_sc03_112_801A8AF8;
extern u16 D_sc03_112_801A8AFC;
extern u8 D_sc03_112_801A8B00;
extern u8 D_sc03_112_801A8B0C;
extern u8 D_sc03_112_801A8B14;
extern u8 D_sc03_112_801A8B38;
extern u16 D_sc03_112_801A8B3C;
extern u8 D_sc03_112_801A8B24;
extern u8 D_sc03_112_801A8B30;
extern u8 D_sc03_112_801ACEA1[];
extern u8 D_sc03_112_801ACEA2;
extern u8 D_sc03_112_801ACEA4;
extern void InitModelKind3();

void CureWormInit(CureWormActor *arg0) {
    ModelObj *t;
    Vec3s *v;
    StageActor *q;

    switch (arg0->param) {
    case 0:
        if (SetupActor(arg0, &D_sc03_112_801A8AA0) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_112_801A8B74;
        SetScript(arg0, &D_sc03_112_801A9ED0);
        arg0->state = 1;
        arg0->stateCount = 1;
        StopWithGravity(arg0);
        SetLocalVelocityXZ(arg0, &D_sc03_112_801A8B40);
        arg0->ext0 = (s32)&D_sc03_112_801ACE60[arg0->unkFC * 8];
        q = SpawnActorArg(0x1EA, 1, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 1:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        InitModelKind3(t, &D_sc03_112_801A8AD4);
        SetScript(arg0, &D_sc03_112_801A8AE0);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_112_801A8AE8 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_112_801A8AF8;
        arg0->pos[2].h.i += D_sc03_112_801A8AFC;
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
        InitModelKind3(t, &D_sc03_112_801A8B00);
        SetScript(arg0, &D_sc03_112_801A8B0C);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_112_801A8B14 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_112_801A8B38;
        arg0->pos[2].h.i += D_sc03_112_801A8B3C;
        return;
    case 7:
        if (SetupActor(arg0, &D_sc03_112_801A8AA0) == 0) {
            return;
        }
        {
            u8 *q = D_sc03_112_801ACEA1;
            u8 *r = q - 1;
            D_sc03_112_801ACEA2 = 0xFF;
            q[-1] = 0xFF;
            q[0] = 0;
            D_sc03_112_801ACEA2 = 0;
            D_sc03_112_801ACEA4 = 0;
            SetShapeCircle(r, 0x20);
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_112_801A8B74;
        SetScript(arg0, &D_sc03_112_801A9ED0);
        arg0->state = 8;
        arg0->stateCount = 0xB;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_112_801ACE60[arg0->unkFC * 8];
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
        InitModelKind3(t, &D_sc03_112_801A8AD4);
        SetScript(arg0, &D_sc03_112_801A8AE0);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_112_801A8AE8 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_112_801A8AF8;
        arg0->pos[2].h.i += D_sc03_112_801A8AFC;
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
        InitModelKind3(t, &D_sc03_112_801A8B00);
        SetScript(arg0, &D_sc03_112_801A8B0C);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_112_801A8B14 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_112_801A8B38;
        arg0->pos[2].h.i += D_sc03_112_801A8B3C;
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 14:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        InitModelKind3(t, &D_sc03_112_801A8B24);
        SetScript(arg0, &D_sc03_112_801A8B30);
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
        if (SetupActor(arg0, &D_sc03_112_801A8AA0) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_112_801A8B74;
        SetScript(arg0, &D_sc03_112_801A9ED0);
        arg0->state = 0xD;
        arg0->stateCount = 0xD;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_112_801ACE60[arg0->unkFC * 8];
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
        InitModelKind3(t, &D_sc03_112_801A8AD4);
        SetScript(arg0, &D_sc03_112_801A8AE0);
        AF(arg0, s16, 2) = 0x11;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_112_801A8AE8 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_112_801A8AF8;
        arg0->pos[2].h.i += D_sc03_112_801A8AFC;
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
        InitModelKind3(t, &D_sc03_112_801A8B00);
        SetScript(arg0, &D_sc03_112_801A8B0C);
        AF(arg0, s16, 2) = 0x10;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_112_801A8B14 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_112_801A8B38;
        arg0->pos[2].h.i += D_sc03_112_801A8B3C;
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

void CureWormSegment(CureWormActor *arg0) {
    SV8 out;
    SV8 sv;
    SV8 b;
    s32 t;
    Vec3s *p;
    ModelObj *m;
    s32 d;

    if ((s16)arg0->parent->id != arg0->workFE) {
        FreeActor(arg0);
        return;
    }
    if (arg0->param == 1 || arg0->param == 8) {
        p = arg0->ext0;
        {
            s32 a = ((u16)arg0->unkFC + 0x40) & 0xFFF;
            arg0->unkFC = a;
            p->x = p->y = p->z = (rsin(a) >> 6) + 0xBF;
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
        p = arg0->ext1;
        sv.x = 0;
        sv.y = 0;
        sv.z = (p->z * arg0->model->scale.vx) >> 12;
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
            p = arg0->ext1;
            sv.x = 0;
            sv.y = 0;
            sv.z = (p->z * arg0->model->scale.vx) >> 12;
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
        p = arg0->ext1;
        sv.x = 0;
        sv.y = 0;
        sv.z = (p->z * arg0->model->scale.vx) >> 12;
        RotTransSV(&sv, &out, &t);
        arg0->pos[0].h.i = out.x;
        arg0->pos[1].h.i = out.y;
        arg0->pos[2].h.i = out.z;
    }
}

void CureWormChase(CureWormActor *arg0) {
    SV4 a;
    SV4 b;
    s32 s;
    s16 y;

    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    SetLocalVelocityXZ(arg0, &D_sc03_112_801A8B40);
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
    if (MoveCollideAt(arg0, &D_sc03_112_801A8B5C) & 0x1000) {
        arg0->state = 0x12;
    }
}

void CureWormFallingHead(CureWormActor *arg0) {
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
    r = MoveCollidePassableAt(arg0, &D_sc03_112_801A8B5C);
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
            SetLocalVelocityXZ(arg0, &D_sc03_112_801A8B40);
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

void CureWormFallSegment(CureWormActor *arg0) {
    SV out;
    SV in;
    s32 pad[2];
        s32 flag[2];
    Vec3s *m;
    s16 v;
    s32 a;

    if ((s16)arg0->parent->id != arg0->workFE) {
        FreeActor(arg0);
        return;
    }
    if (arg0->param == 0x11) {
        m = arg0->ext0;
        arg0->unkFC = ((u16)arg0->unkFC + 0x40) & 0xFFF;
        a = (u16)arg0->unkFC;
        v = (rsin(a) >> 6) + 0xBF;
        m->x = m->y = m->z = v;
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
    m = arg0->ext1;
    in.vx = 0;
    in.vy = 0;
    in.vz = (m->z * arg0->model->scale.vx) >> 12;
    RotTransSV(&in, &out, flag);
    arg0->pos[0].h.i = out.vx;
    arg0->pos[1].h.i = out.vy;
    arg0->pos[2].h.i = out.vz;
}

void CureWormMain(CureWormActor *arg0) {
    s16 temp_v1;
    ModelObj *temp_a1;
    ModelObj *temp_a1_2;

    D_sc03_112_801A8BA4[arg0->state]();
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

void CureWormSpawnGroundProps(CureWormActor *arg0) {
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
    D_sc03_112_801A8BF4[arg0->state]();
}

void CureWormSpawnShotTrail(CureWormActor *arg0) {
    s32 pad[4];
    Prop *temp_v0;

    temp_v0 = SpawnProp(0x7C);
    if (temp_v0 != 0) {
        temp_v0->pos[0].h.i = (u16) (u16)arg0->pos[0].h.i;
        temp_v0->pos[1].h.i = (u16) (u16)arg0->pos[1].h.i;
        temp_v0->pos[2].h.i = (u16) (u16)arg0->pos[2].h.i;
        InitSpriteKind5(temp_v0->model, (s32) &D_sc03_112_801ACEA0);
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
    arg0->model->unk10[0] = t;
    arg0->model->unk10[1] = t >> 0x10;
    ((void (*)(u8 *)) D_sc03_112_801A8BFC[arg0->state])(arg0);
}

void CureWormRecover(CureWormActor *arg0) {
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
        SetLocalVelocityXZ(arg0, &D_sc03_112_801A8B40);
        for (p = arg0->link; p != 0; p = (u8 *)p->link) {
            p->state = 2;
            p->param -= 0x10;
            p->model->rot.vz = 0;
        }
        arg0->unkFC = 0;
        return;
    }
    StopWithGravity(arg0);
    SetLocalVelocityXZ(arg0, &D_sc03_112_801A8B40);
}

void CureWormHit(CureWormActor *arg0) {
    if (arg0->hp > 0) {
        PlaySoundAtActor((s32) arg0, 0x8C6, 0);
    }
}

void CureWormDefeatStart(CureWormActor *arg0) {
    PlaySoundAtActor(arg0, 0x8C7, 0);
    GiveItem(0x10);
}

void CureWormShockwaveEmpty(void) {
}

void CureWormReturnHome(CureWormActor *arg0) {
    u8 *q;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x4000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x10);
        arg0->model->rot.vy &= 0xFFF;
        SetLocalVelocityXZ(arg0, &D_sc03_112_801A8B40);
    } else if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 3;
    }
    if (MoveCollideAt(arg0, &D_sc03_112_801A8B5C) & 0x1000) {
        arg0->state = 0x12;
    } else {
        DespawnIfFar(arg0);
    }
}

void CureWormLungeRise(CureWormActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 0x20);
    arg0->pos[1].h.i = (u16) (u16)arg0->work100;
    arg0->pos[1].w = (s32) (arg0->pos[1].w - (rsin((s32) (s16) (u16)arg0->unkFC) << 0xA));
    if ((s16) (u16)arg0->unkFC >= 0x400) {
        arg0->state = 5;
        arg0->workFE = 4;
        PlaySoundAtActor((s32) arg0, 0x98F, 0);
    }
}

void CureWormLungeDive(CureWormActor *arg0) {
    arg0->pos[1].w += 0x100000;
    arg0->pos[0].w -= rsin(arg0->model->rot.vy) << 8;
    arg0->pos[2].w -= rcos(arg0->model->rot.vy) << 8;
    if (--arg0->workFE == 0) {
        arg0->state = 6;
        ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc03_112_801A8B4C, (s32) &D_sc03_112_801A8B54, 0xF);
        arg0->workFE = 8;
    }
}

void CureWormLungeReturn(CureWormActor *arg0) {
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

void CureWormLungeRecover(CureWormActor *arg0) {
    arg0->unkFC = (u16) ((u16)arg0->unkFC + 0x20);
    arg0->pos[1].h.i = (u16) (u16)arg0->work100;
    arg0->pos[1].w = (s32) (arg0->pos[1].w - (rsin((s32) (s16) (u16)arg0->unkFC) << 0xA));
    if ((s16) (u16)arg0->unkFC >= 0x800) {
        arg0->state = 3;
    }
}

void CureWormShooterWait(CureWormActor *arg0) {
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

void CureWormShooterRise(CureWormActor *arg0) {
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

void CureWormShooterFire(CureWormActor *arg0) {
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

void CureWormShooterSink(CureWormActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->pos[1].h.i + 8;
    arg0->pos[1].h.i = temp_v0;
    if ((arg0->origin[1] - (s16) temp_v0) <= 0) {
        arg0->state = 8;
        arg0->unkFC = 0x1E;
    }
    CureWormSpawnGroundProps((s32) arg0);
}

void CureWormShotFly(CureWormActor *arg0) {
    s32 temp_v0;

    if ((MoveCollidePassable(arg0) != 0) || (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_112_801A8B64, (s32) &D_sc03_112_801A8B6C, 0xF) == 1) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
        FreeActor(arg0);
        return;
    }
    CureWormSpawnShotTrail(arg0);
}

void CureWormSpawner(CureWormActor *arg0) {
    CureWormActor *temp_s1;
    s32 temp_v0;

    if (GroundDistSqToPlayer() <= 0x23FFFF) {
        temp_v0 = arg0->timer - 1;
        arg0->timer = temp_v0;
        if (temp_v0 == 0) {
            temp_s1 = SpawnActorArg(0x1EA, 0xF, (s32) arg0);
            arg0->timer = (s32) ((rand() & 0x1F) + 0x2D);
            if ((arg0->param == 0x18) && (temp_s1 != 0)) {
                temp_s1->model->rot.vy = 0x400;
            }
        }
    }
}

void CureWormBuildChain(CureWormActor *arg0) {
    s16 temp_a1;
    CureWormActor *temp_v0_2;
    CureWormActor *temp_v0_3;
    u16 temp_v0;

    arg0->state = 2;
    temp_v0 = (u16)arg0->param + 1;
    arg0->param = temp_v0;
    if ((s16) temp_v0 < 7) {
        temp_v0_2 = SpawnActorArg(0x1EA, (s32) (s16) temp_v0, (s32) arg0);
        if (temp_v0_2 != 0) {
            temp_v0_2->workFE = (u16) arg0->id;
            temp_v0_2->work108 = (s16) (((u16)arg0->param - 1) << 9);
        }
    }
    temp_a1 = arg0->param;
    if (temp_a1 >= 8) {
        if (temp_a1 < 0xE) {
            temp_v0_3 = SpawnActorArg(0x1EA, temp_a1, (s32) arg0);
            if (temp_v0_3 != 0) {
                temp_v0_3->workFE = (u16) arg0->id;
            }
        }
    }
    arg0->param = (u16) ((u16)arg0->param - 1);
    CureWormSegment(arg0);
}

void CureWormBuildFallChain(CureWormActor *arg0) {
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

void CureWormSink(CureWormActor *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->pos[1].w + 0x40000;
    arg0->pos[1].w = temp_v0;
    if (temp_v0 > 0x400000) {
        FreeActor((s32) arg0, arg1);
    }
}

void CureWormKeeper(CureWormActor *arg0) {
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
    SpriteRec *temp_s1;
    void *temp_s0;

    temp_s1 = arg0->model;
    temp_s0 = (arg0->unk2C.w << 6) + &D_sc03_112_801ACEE0;
    InitSpriteKind5(temp_s1, (s32) temp_s0);
    temp_s1->unk1E = 0xCCC;
    temp_s1->unk10[0] = 0x400;
    temp_s1->unk18[1] = 0;
    temp_s1->unk18[0] = 0;
    temp_s1->unk04 = (s32) ((s32)temp_s1->unk04 | 0x50000000);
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
    SpriteRec *temp_v1;

    temp_a1 = arg0->timer - 1;
    temp_a2 = (arg0->unk2C.w << 6) + &D_sc03_112_801ACEE0;
    temp_v1 = arg0->model;
    arg0->timer = temp_a1;
    if (temp_a1 != -1) {
        temp_v0 = (0x10 - temp_a1) << 8;
        temp_v1->unk18[1] = temp_v0;
        temp_v1->unk18[0] = temp_v0;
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
    SpriteRec *temp_a1;

    temp_a1 = arg0->model;
    temp_a1->unk1E = 0;
    temp_a1->unk18[0] = 0;
    temp_a1->unk18[1] = 0;
    temp_a1->unk18[2] = 0;
    temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x58000000);
    arg0->unk2C.w = 0x400;
    arg0->state = (u16) (arg0->state + 1);
}

void ShotTrailPropStep_1(Prop *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_v0_2;
    s32 temp_v0;
    SpriteRec *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = arg0->unk2C.w - 0x80;
    arg0->unk2C.w = temp_v0;
    if (temp_v0 <= 0) {
        FreeProp((s32) arg0);
        return;
    }
    temp_v0_2 = rsin(temp_v0, arg1, arg2, arg3);
    temp_s0->unk18[1] = temp_v0_2;
    temp_s0->unk18[0] = temp_v0_2;
}

void BurnMain(BurnActor *arg0) {
    D_sc03_112_801AA244[arg0->state]();
}

void BurnInit(BurnActor *arg0) {
    SpriteRec *temp_v0;
    s32 temp_a2;
    u16 x;

    if ((BurnOnParentExists() == 1) || (temp_v0 = AllocActorSprite(), (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc03_112_801AA1F8, 0x214, 0x168);
    temp_v0->unk04 = 0x50000000;
    temp_v0->unk27 = 0x24;
    StartSpriteAnim(temp_v0, (s32) ((u8 *)arg0 + 0xDC), (s32) &D_sc03_112_801AA204);
    BurnFollowPart((s32) arg0);
    temp_v0->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_v0->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_v0->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
    temp_v0->unk18[1] = 0x2000;
    temp_v0->unk18[0] = 0x2000;
    temp_v0->unk2C = 0xC010;
    x = arg0->state;
    x++;
    temp_a2 = arg0->parent->id;
    arg0->timer = 0x180;
    arg0->state = x;
    arg0->work10A = temp_a2;
    PlaySoundId(0xAA0, 0, temp_a2);
}

void BurnTick(BurnActor *arg0) {
    StageActor *q;
    Prop *o;
    SpriteRec *p;
    s32 t;

    q = arg0->parent;
    if (arg0->work10A == (s16)q->id && q->hp > 0) {
        if (arg0->timer % 48 == 0 && q->react == 0) {
            q->hitDamage = 0xA;
            q->hitState |= 1;
            q->hitAngle = q->model->rot.vy + 0x800;
            q->hitCode = 1;
            q->hitPos[0] = arg0->pos[0].h.i;
            q->hitPos[1] = arg0->pos[1].h.i;
            q->hitPos[2] = arg0->pos[2].h.i;
        }
        if (!(arg0->timer & 7)) {
            o = SpawnPropFrom(arg0, 0x22);
            if (o != 0) {
                o->pos[0].h.i += (rand() & 0x1F) - 0x10;
                o->pos[2].h.i += (rand() & 0x1F) - 0x10;
                o->pos[1].h.i -= 0x20;
                o->vel[1].w = 0xFFFC0000 - ((rand() % 3) << 16);
                t = rand();
                o->unk34.h.frac = ((t % 6144 + 0x1000) & ~0xF) | (rand() & 1);
                o->model->unk2C = 0xC010;
                o->model->unk04 |= 0x40000000;
            }
        }
        p = arg0->ext0;
        if (p != 0) {
            StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
            BurnFollowPart(arg0);
            p->unk08[0] = arg0->pos[0].h.i;
            p->unk08[1] = arg0->pos[1].h.i;
            p->unk08[2] = arg0->pos[2].h.i;
            p->unk18[0] += 0x15;
            p->unk18[1] += 0x15;
        }
        if (q->hitCode == 0x23) {
            arg0->state++;
        }
        if (TickTimer(arg0) == 0) {
            return;
        }
    }
    BurnFree(arg0);
}

void BurnFadeOut(BurnActor *arg0) {
    SpriteRec *p;
    Prop *o;

    p = arg0->ext0;
    if (p != 0) {
        StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
        BurnFollowPart(arg0);
        p->unk08[0] = arg0->pos[0].h.i;
        p->unk08[1] = arg0->pos[1].h.i;
        p->unk08[2] = arg0->pos[2].h.i;
        p->unk18[0] -= 0x200;
        p->unk18[1] -= 0x200;
        if (p->unk18[0] >= 0) {
            if (g_WorkStageTick % 5 == 0) {
                o = SpawnPropFrom(arg0, 0x22);
                if (o != 0) {
                    o->pos[0].h.i += (rand() & 0x1F) - 0x10;
                    o->pos[2].h.i += (rand() & 0x1F) - 0x10;
                    o->pos[1].h.i -= 0x20;
                    o->vel[1].w = 0xFFFC0000 - ((rand() % 4) << 16);
                    o->unk34.h.frac = rand() % 6144 + 0x2000;
                    o->model->unk2C = 0xC010;
                }
            }
            return;
        }
    }
    BurnFree(arg0);
}

s32 BurnOnParentExists(u8 *p) {
    u8 *o;
    s32 i;

    for (o = (u8 *) &g_Actors, i = 0; i < 0x60; i++, o += 0x10C) {
        if (AF(o, u16, 0) == 0x35C && AF(p, s32, 0x64) == AF(o, s32, 0x64) && p != o) {
            return 1;
        }
    }
    return 0;
}

void BurnFollowPart(BurnActor *o) {
    SMtx m;
    SV8 c;
    StageActor *p;

    p = o->parent;
    if ((s16)p->id == o->work10A) {
        GetPartWorldMatrix(p, o->unkFC, &m);
        LocalToWorld(&m, (u8 *)o + 0x88, &c);
        o->pos[0].h.i = c.x;
        o->pos[1].h.i = c.y;
        o->pos[2].h.i = c.z;
    }
}

void BurnFree(BurnActor *arg0) {
    SpriteRec *temp_a0;

    temp_a0 = arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x38);
    }
    FreeActor(arg0);
}

void SpawnBurn(StageActor *o, s16 *v, s32 arg2) {
    SpawnDef d;

    d.x = v[0];
    d.y = v[1];
    d.z = v[2];
    d.kind = 0x35C;
    d.flags = 0;
    d.unk8 = 0;
    d.unkE = arg2;
    d.unk10 = 0;
    d.unkC = 0x7FFF;
    SpawnActorFromDef(&d, o);
}
