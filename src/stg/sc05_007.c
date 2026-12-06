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
extern void (*D_sc05_007_80184498[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc05_007_801844A0[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc05_007_801844AC[])();
extern u8 D_sc05_007_801844B8;
extern void StartPlayerActionScript();
extern u8 D_sc05_007_801844C4;
extern void RoomCameraUpdate();
extern void (*D_sc05_007_801844D8[])();
extern void (*D_sc05_007_801844F8[])();
extern void (*D_sc05_007_80184634[])();
extern void (*D_sc05_007_8019092C[])();
extern void (*D_sc05_007_80190994[])();
extern void (*D_sc05_007_801909E8[])();
void RideActionMain(Player *arg0);
extern void (*D_sc05_007_8019A360[])();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 D_sc05_007_8019CDA4;
extern s32 StartRideAction();
extern u8 D_sc05_007_80197498;
extern void FreeActor();
extern void ZeroFill();

extern void CollidePlayerMove();
extern s32 ProbePlatformByMove();
extern void ProbeGroundByMove();
extern void NextObjState();
extern void PoisonKnockbackReactionStep_1();
extern s32 IsActorFar();
extern void (*D_sc05_007_801928FC[])();
extern void ToadStoolDespawn();
extern s32 TickTimer();
extern s32 DistSqToTarget();
extern u8 D_sc05_007_80194554;
extern u8 D_sc05_007_80197680;
extern void SetModelParts();
extern s32 TurnStepToTarget();
extern u8 D_sc05_007_80197830;
extern void ToadStoolChooseAttack();
extern s16 g_PlayerAbsorbCounter;
extern u8 D_sc05_007_80195F04;
extern u8 D_sc05_007_80197B68;
extern void (*D_sc05_007_80197CD4[])();
extern void PlayDistanceHum();
extern void GainStat0FromActor();
extern void HideModel();
extern u8 D_sc05_007_8019A1C4;
extern u8 D_sc05_007_80197CF4;
extern s32 ActorSegmentDamagesPlayer();
extern s32 PlayerHeldAbilityIs15();
extern u8 D_80078EC1;
extern s32 DistSqToPlayer();

extern u8 D_800D46E4;
extern u8 D_800D5880;
extern void ClearPlayerHittable();
extern s32 DamagePlayerAndReset();
extern void EnterPlayerStanding();
extern void SetPlayerMotionBlend();
extern void Ability_EndOnHit();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();
extern void FreeEffect();
extern u8 D_sc05_007_80190938;
extern u8 D_sc05_007_80190944;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern s32 PoisonPuffFxFollowOwner();
extern s32 StepSpriteAnim();
extern void ObjLocalToWorld16();
extern s32 func_800D1FC8();
extern s32 SetupActor();
extern u8 D_sc05_007_801927F0;
extern u8 D_sc05_007_80192824;
extern void SpawnShadow();
extern void ToadStoolBurstEffect();
extern s32 ToadStoolBurstHit();
extern u16 D_800B99DA;
extern void DropItem();
extern void GiveItem();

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
extern s16 D_80126B62;
extern s32 IsEventDone();
extern void EndEvent();
extern s32 GetFlag();
extern void PlaySe();
extern u8 D_sc05_007_801909C0;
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


extern void SetReactionStep();
extern u16 g_Actors;
extern s32 MoveOnGround();
extern void RestorePrevPos();
extern s32 DistSq();
extern s32 AngleToVec2();
extern s32 HeadingTo();
extern s32 CollidePath();


extern s32 TargetInSight();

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
    D_sc05_007_80184498[arg0->unk15]();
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
    D_sc05_007_801844A0[arg0->unk15]();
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
    D_sc05_007_801844AC[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc05_007_801844B8, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc05_007_801844C4, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x155;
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
    D_sc05_007_801844D8[arg0->mode]();
}

extern u8 D_sc05_007_8019099C;

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 x, y, z, pad; } UV4;
typedef void (*VoidFn)();
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { s16 xl, x, yl, y, zl, z, pl, ph; } HV16;
extern void StopMotion();
extern void SetForwardVelocity();
extern s32 TurnStep();
extern s32 SphereBatDiverAim();
extern s32 MoveCollidePassable();
extern void HeadingPitchTo();
extern void UpdateModelZYX();
typedef struct { u16 v[6]; } U12;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
extern s32 SpawnPropFrom();
extern void BurnFollowPart();

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern s32 ToadStoolSegmentHit();

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { u16 a, b, c, d; } U16x4;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern u8 D_sc05_007_80197CA4;

typedef struct { u8 a, b; } B2;
typedef struct { u8 type; u8 kind; s16 a[2]; s16 b[2]; s16 x; s16 z; } E14;
extern void SpawnEffect();
extern u8 D_80062BF4;
extern void StartRumbleScript();
extern s32 ShowQueuedDamageNumber();
extern s32 AngleDist();
extern u8 D_800D58AC;
extern void SpawnEffectOn();

extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern s32 AllocSpriteInRange();
extern void SetShapeCircle();
extern void func_8001CD9C();
extern void NextState();
extern u8 D_sc05_007_80184624;
extern u8 D_sc05_007_801908A4;
extern u8 D_sc05_007_8019BA08;
extern u8 D_sc05_007_8019BA0C;
extern u8 D_sc05_007_8019CD50;
extern u8 D_sc05_007_8019CD54;

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern void StopWithGravity();
extern u8 g_Status;
extern u8 D_sc05_007_80197770;
extern void ToadStoolPickNext();
extern s32 TargetInFront();
extern u8 D_sc05_007_80194564;
extern void SpawnBurn();
extern u8 D_sc05_007_80197C48;
extern u8 *SpawnKind1CAt();
extern s32 GetPoisonWord();
extern u8 D_sc05_007_80197C68;
extern u8 D_sc05_007_80197CAC;
extern void func_80143994();
extern void ShowModel();
extern s32 IsOnScreen();
extern s16 g_PlayerTargetOff;
extern u8 D_sc05_007_8019A314;
extern u8 D_sc05_007_8019A320;
extern s32 BurnOnParentExists();
extern s32 AllocActorSprite();
extern void GetPartWorldMatrix();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern s32 SpawnActorFromDef();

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
extern u8 D_sc05_007_8019292C;
extern u16 g_PlayerX;
extern u16 D_80126B66;
extern void HitPlayer();

typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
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
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern s32 GetObjPadPressed();
extern s16 D_sc05_007_801844DC[];
extern u8 g_CameraFocus;

void RoomCameraMode_0(Camera *o) {
    SV8 v;
    u8 b;

    if (GetObjPadPressed(&g_Player) & 3) {
        b = (o->pad05[0] + 1) & 1;
        o->pad05[0] = b;
        o->distTo = D_sc05_007_801844DC[b];
    }
    v = *(SV8 *)&g_CameraFocus;
    if (v.y > -0x100) {
        v.y = -0x100;
    }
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

void RideBoardMain(StageActor *arg0) {
    D_sc05_007_801844F8[arg0->state]();
}

extern s32 GetProgress();
extern void DespawnActor();
extern void InitNullModel();
extern u8 D_sc05_007_801844E0;
extern void SetState();
extern u8 D_sc05_007_8019278C;
extern u8 D_sc05_007_801927A4;
void RideInit(StageActor *o) {
    ModelObj *p;
    if (GetProgress(o) >= 0x4B0) {
        DespawnActor(o);
    } else {
        p = (u8 *)AllocActorModel();
        o->model = p;
        if (p != 0) {
            if (o->unkFC != 0) {
                InitNullModel(p);
                AF(o, u8 *, 0x58) = &D_sc05_007_801844E0;
                o->targetClass = 5;
                o->hitState |= 0x400;
                SetState(o, 4);
            } else {
                InitModel(p, &D_sc05_007_8019278C);
                p->pose = &D_sc05_007_801927A4;
                o->unkFC = 0;
                NextState(o);
            }
        }
    }
}

extern void PosToSVec();
extern u8 g_PlayerPosX;
extern s32 SVecDist();
extern u8 D_sc05_007_801845DC;
extern void StartEvent();
void RideWaitPlayer(StageActor *o) {
    SV8 a;
    SV8 b;
    PosToSVec((u8 *)o + 4, &a);
    PosToSVec(&g_PlayerPosX, &b);
    b.y = 0;
    a.y = 0;
    if (SVecDist(&a, &b) < 0x80 && D_80126B62 < -0x1BF) {
        StartEvent(o, &D_sc05_007_801845DC);
        NextState(o);
    }
}

void RideEventWait(StageActor *arg0) {
    if ((IsEventDone() != 0) || (D_80126B62 >= -0x1BF)) {
        EndEvent(arg0);
        arg0->state = (u16) (arg0->state - 1);
    }
}

void RideUnusedState3(void) {
}

void RideTargetIdle(void) {
}

extern s32 PlayerEvent01();
s32 RideWaitPlayerWait(StageActor *o) {
    u16 t;
    u16 n;
    s32 r;
    if (PlayerEvent01(&g_Player) == 0) return 0;
    t = (u16)o->unkFC;
    n = t + 1;
    o->unkFC = n;
    r = (s16)t <= 0x40;
    if (r == 0) r = 1; /* MATCH-TRICK: both paths return 1, but the original keeps the slti result in v0 */
    return r;
}

s32 RideWaitPlayerTest(void) {
    return D_sc05_007_8019CDA4 == 1;
}

s32 IsFlagBASet(void) {
    return (GetFlag(0xBA) & 0xFF) != 0;
}

void RideWaitPlayerCall(StageActor *arg0) {
    arg0->message = 0;
    arg0->workFE = 0;
    arg0->unkFC = (u16) (u16)arg0->pos[0].h.i;
}

void PlayRideSe7F1(void) {
    PlaySe(0x7F1);
}

void PlayRideSe7F0(void) {
    PlaySe(0x7F0);
}

extern s32 GetRumbleScript();
extern u8 D_sc05_007_801844F0;
extern void PlacePlayer();
extern u8 D_sc05_007_8018446C;
extern void func_800D1724();
s32 RideCarryAndExit(StageActor *o) {
    SV8 v;
    if (GetRumbleScript(o) == 0) {
        StartRumbleScript(&D_sc05_007_801844F0);
    }
    o->message += 0x8000;
    AF(o, s16, 6) = o->unkFC;
    AF(o, s16, 0xFC) += AF(o, s16, 0xDE);
    v.x = o->unkFC;
    v.y = D_80126B62;
    v.z = o->pos[2].h.i;
    v.pad = 0xC00;
    PlacePlayer(&v);
    if (o->workFE == 0) {
        if (o->pos[0].h.i > 0x200) {
            func_800D1724(&D_sc05_007_8018446C);
            o->workFE++;
        }
    }
    return 0;
}

void FlowLampMain(StageActor *arg0) {
    D_sc05_007_80184634[arg0->state]();
}

void LampInit(StageActor *o) {
    typedef struct { u8 b[4]; } B4;
    ModelObj *p;
    SpriteRec *q;
    p = (u8 *)AllocActorModel(o);
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, &D_sc05_007_801908A4);
    if (GetFlag(0xBA) & 0xFF) {
        MoveImage(&D_sc05_007_80184624, 0x2D0, 0x180);
        MoveImage(&D_sc05_007_80184624 + 8, 0x160, 0x155);
        q = (u8 *)AllocSpriteInRange(0x7E, 0x100);
        if (q != 0) {
            SetShapeCircle(&D_sc05_007_8019CD50, 0x28);
            *(B4 *)&D_sc05_007_8019CD50 = *(B4 *)&D_sc05_007_8019BA08;
            *(B4 *)&D_sc05_007_8019CD54 = *(B4 *)&D_sc05_007_8019BA0C;
            func_8001CD9C(q, &D_sc05_007_8019CD50);
            q->unk2C = 0xC010;
            q->unk04 |= 0x50000000;
            q->unk08[0] = o->pos[0].h.i;
            q->unk08[1] = o->pos[1].h.i - 0x10;
            q->unk08[2] = o->pos[2].h.i - 0x10;
        }
    }
    NextState(o);
}

void LampIdle(void) {
}

s32 PickMusicPack_5F(void) {
    return 0x5F;
}

void PoisonKnockbackReactionMain(u8 *arg0) {
    D_sc05_007_8019092C[AF(arg0, u16, 2)]();
}

void PoisonKnockbackReactionStep_0(s32 arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    PoisonKnockbackReactionStep_1(arg0);
    NextObjState(arg0);
}

void PoisonKnockbackReactionStep_1(u8 *o) {
    StartRumbleScript(&D_80062BF4);
    ClearPlayerHittable(o);
    PlaySe(0x451);
    ShowQueuedDamageNumber(o);
    if ((s16) AngleDist(AF(AF(o, u8 *, 0x20), s16, 0x12), AF(o, s16, 0xF4)) > 0x400) {
        SetPlayerMotion(o, &D_800D5880);
    } else {
        SetPlayerMotion(o, &D_800D58AC);
    }
    StartFace(o, 0x16);
    ClearPlayerHittable(o);
    SpawnEffectOn(0x42, o, 0, 0);
    SpawnEffect(0x42, o, 0x20, 0, 0, 1, 0);
    SpawnEffect(0x42, o, 0, 0, 0x20, 1, 0);
    SpawnEffect(0x42, o, -0x20, 0, 0, 1, 0);
    SpawnEffect(0x42, o, 0, 0, -0x20, 1, 0);
    NextObjState(o);
}

void PoisonKnockbackReactionStep_2(s32 arg0, s32 arg1) {
    ClearPlayerHittable(arg0, arg1);
    if (AF(arg0, u16, 0xB8) == 0x8000) {
        DamagePlayerAndReset(arg0);
        EnterPlayerStanding(arg0);
        if (AF(arg0, s32, 0xB4) == &D_800D5880) {
            SetPlayerMotionBlend(arg0, (s32) &D_800D46E4, 0xE);
        }
        Ability_EndOnHit(arg0);
    }
}

s32 DamagePlayerAndReset(s32 arg0) {
    DamagePlayerHp(arg0, (s32) AF(arg0, s16, 0xF2));
    AF(arg0, u8, 0xA8) = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void PoisonPuffFxMain(Effect *arg0) {
    D_sc05_007_80190994[arg0->state]();
}

void PoisonPuffFxInit(Effect *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocSprite16To3E();
    if (temp_v0 == 0) {
        FreeEffect(arg0);
    }
    arg0->model = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc05_007_80190938, 0x270, 0x100);
    AF(temp_v0, u8, 0x27) = 0x9B;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    if (arg0->arg0 == 0) {
        temp_v0->scale.vy = 0x3000;
        temp_v0->scale.vx = 0x3000;
    }
    AF(temp_v0, u8, 0x25) = 0xC0;
    AF(temp_v0, u8, 0x26) = 0x40;
    AF(temp_v0, u8, 0x24) = 0x40;
    StartSpriteAnim(temp_v0, (u8 *)arg0 + 0x24, (s32) &D_sc05_007_80190944);
    arg0->vel[1].w = 0xFFFC0000;
    PoisonPuffFxFollowOwner(arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void PoisonPuffFxStep_1(Effect *arg0) {
    ModelObj *temp_s1;
    s32 temp_v0;
    u16 var_v0;
    u8 temp_v0_2;

    temp_s1 = arg0->model;
    if (StepSpriteAnim(temp_s1, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeEffect((s32) arg0);
        return;
    }
    temp_v0 = arg0->vel[1].w - 0x8000;
    arg0->vel[1].w = temp_v0;
    arg0->pos[1].w = (s32) (arg0->pos[1].w + temp_v0);
    temp_s1->scale.vx = (u16) ((u16)temp_s1->scale.vx + 0x500);
    if (arg0->arg0 == 0) {
        var_v0 = (u16)temp_s1->scale.vy + 0x300;
    } else {
        var_v0 = (u16)temp_s1->scale.vy + 0x600;
    }
    temp_s1->scale.vy = var_v0;
    temp_v0_2 = AF(temp_s1, u8, 0x26) - 4;
    AF(temp_s1, u8, 0x26) = temp_v0_2;
    AF(temp_s1, u8, 0x24) = temp_v0_2;
    AF(temp_s1, u8, 0x25) = (u8) (AF(temp_s1, u8, 0x25) - 8);
}

s32 PoisonPuffFxFollowOwner(Effect *arg0) {
    s32 var_v0;

    ObjLocalToWorld16(arg0->owner, (u8 *)arg0 + 4);
    var_v0 = arg0->arg0;
    if (var_v0 == 0) {
        var_v0 = func_800D1FC8(arg0, 5);
    }
    return var_v0;
}

s32 StartRideAction()
{
    return SetActionHandler((s32) RideActionMain);
}

void RideActionMain(Player *arg0) {
    D_sc05_007_801909E8[arg0->phase]();
}

void RideActionStep_0(Player *arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc05_007_8019099C);
    arg0->model->rot.vy = 0xC00;
    NextPhase(arg0);
    RideActionIdle_1(arg0);
}

void RideActionIdle_1(void) {
}

void RideActionStep_2(Player *arg0) {
    SetPlayerMotion(arg0, (s32) &D_sc05_007_801909C0);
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

void PlayerNextPhase(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    NextPhase((s32) &g_Player, arg1, arg2, arg3);
}

void ToadStoolMain(StageActor *arg0) {
    ModelObj *temp_v0;

    D_sc05_007_801928FC[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        if (IsActorFar((s32) arg0) == 1) {
            arg0->work102 = 1;
            ToadStoolDespawn((s32) arg0);
        }
    }
}

void ToadStoolInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_007_801927F0) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc05_007_80192824;
        arg0->reactMask = 0xFFFBDFD9;
        arg0->message = 0;
        arg0->work100 = 0x1000;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        SpawnShadow(arg0);
        arg0->state = 1;
    }
}

s32 ToadStoolEnterSleep(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc05_007_80197498);
}

void ToadStoolSleep(StageActor *arg0) {
    ModelObj *temp_a1;
    s32 temp_v0;

    if (arg0->stateCount == 0) {
        if (DistSqToTarget((s32) arg0) <= 0x10000) {
            SetModelParts(arg0->model, (s32) &D_sc05_007_80194554);
            SetScript((s32) arg0, (s32) &D_sc05_007_80197680);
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

void ToadStoolEnterPause(StageActor *arg0) {
    arg0->state = 4;
    SetScript((s32) arg0, (s32) &D_sc05_007_80197680);
    arg0->timer = (rand() % 17) + 0x28;
    arg0->ofs[1] = 0;
}

void ToadStoolPause(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        arg0->state = 5;
    }
}

void ToadStoolPickHeading(StageActor *arg0) {
    s32 unused[4];
    u8 *g = &g_Status;
    s32 r;
    s32 y;

    r = rand() % 1024;
    y = arg0->model->rot.vy;
    arg0->workE0 = (rand() & 1) ? y + r : y - r;
    StopWithGravity(arg0);
    SetScript((s32) arg0, (s32) &D_sc05_007_80197770);
    arg0->timer = 0x96;
    arg0->workE4 = 0;
    if (AF(g, u8, 0x36) != 0) {
        arg0->state = 6;
    } else {
        arg0->state = 7;
    }
}

void ToadStoolSeek(StageActor *arg0) {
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

void ToadStoolSeekNight(StageActor *arg0) {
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

void ToadStoolEnterAttack(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 9;
    SetScript((s32) arg0, (s32) &D_sc05_007_80197830, arg2);
    arg0->timer = 0x1E;
    ToadStoolChooseAttack((s32) arg0);
}

void ToadStoolAttack(StageActor *arg0) {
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

void ToadStoolEnterLook(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    arg0->state = 0xB;
    SetScript((s32) arg0, (s32) &D_sc05_007_80197680);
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

void ToadStoolLook(StageActor *arg0) {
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

void ToadStoolLift(StageActor *arg0) {
    arg0->message = (s32) ((s32)arg0->message & ~0x10);
    ToadStoolBurstEffect((s32) arg0);
    arg0->timer = 0xA;
}

void ToadStoolCarry(Mover *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) == 0) {
        ToadStoolBurstHit(arg0);
    }
}

void ToadStoolRecover(StageActor *arg0) {
    arg0->state = 3;
    arg0->hitState = 0xAA10;
    arg0->workFE = 0;
    arg0->message = (s32) ((s32)arg0->message & ~0x10);
}

void ToadStoolThrownStart(StageActor *arg0) {
    if (arg0->hp <= 0) {
        arg0->message = (s32) ((s32)arg0->message | 2);
    }
    arg0->workE4 = 0;
    arg0->ofs[1] = -0x30;
}

void ToadStoolKnockFlying(StageActor *arg0) {
    if (arg0->timer == ((arg0->timer / 5) * 5)) {
        ToadStoolBurstEffect((s32) arg0);
        arg0->workE4 = 0xA;
    }
    if (arg0->workE4 != 0) {
        ToadStoolBurstHit((s32) arg0);
        arg0->workE4 = (s32) (arg0->workE4 - 1);
    }
}

void ToadStoolHit(StageActor *arg0) {
    s16 sp[3];
    ModelObj *temp_a0;

    temp_a0 = arg0->model;
    if ((s32)temp_a0->parts == (s32) &D_sc05_007_80194564) {
        SetModelParts(temp_a0, &D_sc05_007_80194554);
    }
    arg0->timer = 0x18;
    AF(arg0, s32, 0xDC) &= ~0x10;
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

void ToadStoolRecoil(StageActor *arg0) {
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

void ToadStoolAbsorbStart(StageActor *arg0) {
    arg0->hitState = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    if (arg0->shrinkTimer == 0) {
        arg0->work100 = (u16)arg0->model->scale.vx;
        AF(arg0, s32, 0xDC) &= ~0x80;
    } else {
        arg0->work104 = (u16)arg0->model->scale.vx;
        AF(arg0, s32, 0xDC) |= 0x80;
    }
}

void ToadStoolAbsorb(StageActor *arg0) {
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

void ToadStoolAbsorbLost(StageActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void ToadStoolAbsorbLostEase(StageActor *arg0, s32 arg1) {
    ModelObj *p1;
    ModelObj *p2;
    ModelObj *p3;
    s32 old;
    s32 d;

    if (TickTimer((s32) arg0, arg1) != 0) {
        if ((s32)arg0->message & 0x80) {
            p1 = arg0->model;
            p1->scale.vx = p1->scale.vz = 0x1000;
            AF(arg0, s32, 0xDC) &= ~0x80;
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

void ToadStoolDefeatStart_1(StageActor *arg0) {
    arg0->timer = 0x37;
    SetModelParts(arg0->model, (s32) &D_sc05_007_80195F04);
    SetScript((s32) arg0, (s32) &D_sc05_007_80197B68);
    arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
}

void ToadStoolDefeat_1(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if (arg0->timer < 0x11) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        if (!(D_800B99DA & 0x1F)) {
            DropItem((s32) arg0);
        }
        ToadStoolDespawn((s32) arg0);
    }
}

void ToadStoolDefeatStart_2(StageActor *arg0) {
    arg0->hitState = 0;
    if ((s32)arg0->message & 2) {
        arg0->timer = 0x2D;
        SetScript((s32) arg0, (s32) &D_sc05_007_80197C48);
        arg0->model->rot.vx = 0;
        arg0->model->rot.vy = (u16) (((u16)arg0->hitAngle + 0x800) & 0xFFF);
        arg0->ofs[1] = 0;
    } else {
        arg0->timer = 0x37;
        SetModelParts((s32) arg0->model, (s32) &D_sc05_007_80195F04);
        SetScript((s32) arg0, (s32) &D_sc05_007_80197B68);
        arg0->model->rot.vy = (u16) (u16)arg0->hitAngle;
    }
    PlaySoundId(DistSqToTarget((s32) arg0) <= 0x8FFF ? 0x51F : 0x520, 0);
}

void ToadStoolDefeat_2(StageActor *arg0, s32 arg1) {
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
        if (!(D_800B99DA & 0x1F)) {
            DropItem((s32) arg0);
        }
        ToadStoolDespawn((s32) arg0);
    }
}

void ToadStoolBurstEffect(StageActor *o) {
    SV4 b;
    s32 w;
    s32 *wp;
    s32 i;
    u8 *p;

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
            AF(AF(p, u8 *, 0xCC), u8, 0x27) = 0x5B;
        }
    }
    PlaySoundId(0x521, 0);
}

s32 ToadStoolSegmentHit(StageActor *arg0) {
    if ((s32)arg0->message & 1) {
        return 0;
    }
    if (ActorSegmentDamagesPlayer(arg0, &D_sc05_007_8019292C, &D_sc05_007_8019292C + 8, 0x13) == 1) {
        AF(arg0, s32, 0xDC) |= 1;
        return 1;
    }
    return 0;
}

s32 ToadStoolBurstHit(StageActor *arg0) {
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
    AF(arg0, s32, 0xDC) |= 0x10;
        return 1;
    }
    return 0;
}

void ToadStoolPickNext(StageActor *arg0) {
    if (rand() & 1) {
        arg0->state = 10;
    } else {
        arg0->state = 3;
    }
}

void ToadStoolChooseAttack(StageActor *arg0) {
    if (GetPoisonWord() != 0) {
        AF(arg0, s32, 0xDC) |= 0x20;
    } else if (rand() & 1) {
        AF(arg0, s32, 0xDC) |= 0x20;
    } else {
        AF(arg0, s32, 0xDC) &= ~0x20;
    }
}

s32 ToadStoolMove(StageActor *arg0) {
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
    AF(arg0, s32, 0xDC) &= ~0x40;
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

s32 ToadStoolProbeSpeed(StageActor *o, s32 s) {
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

void ToadStoolDespawn(StageActor *arg0) {
    SpawnDef *temp_v1;

    if (arg0->work102 == 0) {
        GainStat0FromActor();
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

void SphereBatDiverMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc05_007_80197CD4[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->workE8 + 1;
        arg0->workE8 = temp_v0;
        if (!(temp_v0 & 0xF)) {
            PlayDistanceHum((s32) arg0);
        }
    }
}

void SphereBatDiverInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_007_80197C68) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32 *) &D_sc05_007_80197CAC;
        arg0->reactOpts |= 1;
        arg0->workE4 = -((rand() % 8 + 12) << 16);
        SetScript(arg0, (s32) &D_sc05_007_8019A1C4);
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
        SphereBatDiverAim(&sp10, arg0, &D_sc05_007_80197CA4);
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
        SetScript(arg0, (s32) &D_sc05_007_8019A1C4);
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
    SetScript((s32) arg0, (s32) &D_sc05_007_8019A1C4);
}

s32 SphereBatDiverTouchesPlayer(StageActor *arg0) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc05_007_80197CF4, (s32) (&D_sc05_007_80197CF4 + 8), 5) != 0;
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

void BurnMain(StageActor *arg0) {
    D_sc05_007_8019A360[arg0->state]();
}

void BurnInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    s32 temp_a2;
    u16 x;

    if ((BurnOnParentExists() == 1) || (temp_v0 = AllocActorSprite(), (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc05_007_8019A314, 0x214, 0x168);
    temp_v0->unk04 = 0x50000000;
    temp_v0->unk27 = 0x24;
    StartSpriteAnim(temp_v0, (s32) ((u8 *)arg0 + 0xDC), (s32) &D_sc05_007_8019A320);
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

void BurnTick(StageActor *arg0) {
    StageActor *q;
    u8 *o;
    u8 *p;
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
                AF(o, s16, 6) += (rand() & 0x1F) - 0x10;
                AF(o, s16, 0xE) += (rand() & 0x1F) - 0x10;
                AF(o, s16, 0xA) -= 0x20;
                AF(o, s32, 0x14) = 0xFFFC0000 - ((rand() % 3) << 16);
                t = rand();
                AF(o, s16, 0x34) = ((t % 6144 + 0x1000) & ~0xF) | (rand() & 1);
                AF(AF(o, u8 *, 0x20), u16, 0x2C) = 0xC010;
                AF(AF(o, u8 *, 0x20), s32, 4) |= 0x40000000;
            }
        }
        p = (u8 *)arg0->ext0;
        if (p != 0) {
            StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
            BurnFollowPart(arg0);
            AF(p, s16, 8) = arg0->pos[0].h.i;
            AF(p, s16, 0xA) = arg0->pos[1].h.i;
            AF(p, s16, 0xC) = arg0->pos[2].h.i;
            AF(p, s16, 0x18) += 0x15;
            AF(p, s16, 0x1A) += 0x15;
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

void BurnFadeOut(StageActor *arg0) {
    u8 *p;
    u8 *o;

    p = (u8 *)arg0->ext0;
    if (p != 0) {
        StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
        BurnFollowPart(arg0);
        AF(p, s16, 8) = arg0->pos[0].h.i;
        AF(p, s16, 0xA) = arg0->pos[1].h.i;
        AF(p, s16, 0xC) = arg0->pos[2].h.i;
        AF(p, s16, 0x18) -= 0x200;
        AF(p, s16, 0x1A) -= 0x200;
        if (AF(p, s16, 0x18) >= 0) {
            if (D_800B99DA % 5 == 0) {
                o = SpawnPropFrom(arg0, 0x22);
                if (o != 0) {
                    AF(o, s16, 6) += (rand() & 0x1F) - 0x10;
                    AF(o, s16, 0xE) += (rand() & 0x1F) - 0x10;
                    AF(o, s16, 0xA) -= 0x20;
                    AF(o, s32, 0x14) = 0xFFFC0000 - ((rand() % 4) << 16);
                    AF(o, s16, 0x34) = rand() % 6144 + 0x2000;
                    AF(AF(o, u8 *, 0x20), u16, 0x2C) = 0xC010;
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

void BurnFollowPart(StageActor *o) {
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

void BurnFree(StageActor *arg0) {
    s32 temp_a0;

    temp_a0 = (s32)arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x38);
    }
    FreeActor(arg0);
}

void SpawnBurn(StageActor *o, s16 *v, s32 arg2_0) {
    SpawnDef d;
    s16 arg2 = arg2_0;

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
