#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "actor_kinds.h"
extern void EmitProp22Scattered();
extern s32 TwinTurretArmEnterIdle();
extern void (*D_sc06_022_801D5BC8[])();
extern void (*D_sc06_022_801D5B50[])();
extern void (*D_sc06_022_801D5AC8[])();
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
extern void (*D_sc06_022_80190DDC[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc06_022_80190DE4[])();
void StartRoomEntryAction_2(void);
extern void (*D_sc06_022_80190DEC[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc06_022_80190DF8[])();
extern u8 D_sc06_022_80190E04;
extern void StartPlayerActionScript();
extern u8 D_sc06_022_80190E08;
extern u8 D_sc06_022_80190E0C;
extern void RoomCameraUpdate();
extern void (*D_sc06_022_80190E20[])();
extern void (*D_sc06_022_80190F7C[])();
extern s32 StepSpriteAnim();
extern void FreeProp();
extern void (*D_sc06_022_80190F84[])();
extern void (*D_sc06_022_80191058[])();
extern void VentJetUpdate();
extern void (*D_sc06_022_80191070[])();
extern u8 D_sc06_022_80191060;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern void (*D_sc06_022_801AD3B4[])();
extern void (*D_sc06_022_801AD420[])();
extern void (*D_sc06_022_801AD44C[])();
extern void (*D_sc06_022_801BD34C[])();
extern void (*D_sc06_022_801BD4A4[])();
extern void (*D_sc06_022_801BD4D8[])();
extern void (*D_sc06_022_801BD4F8[])();
extern void (*D_sc06_022_801BD504[])();
extern void (*D_sc06_022_801D5344[])();
extern void (*D_sc06_022_801DD6B4[])();
extern void (*D_sc06_022_801DD6D4[])();

extern s32 PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern s32 TickTimer();
extern s32 FreeActor();
extern s32 MoveCollidePassable();
extern void DrawPrimF4Mtx();
extern void (*D_sc06_022_801BD214[])();
extern s32 BincholoidSoldierCheckGuard();
extern void BincholoidSoldierSeparate();
extern void DespawnIfFar();
extern void SpawnHeadMarker();
extern u8 D_sc06_022_801D4140;
extern u8 D_sc06_022_801D40D8;
extern u8 D_sc06_022_801D41E8;
extern u8 D_sc06_022_801D4B00;
extern u16 g_WorkStageTick;
extern s16 g_PlayerHitKind;
extern s32 BincholoidSoldierWeaponHit();
extern s32 BincholoidSoldierMoveGround();
extern s32 SpawnKind1C();
extern s32 PlaySoundPannedAt();
extern u8 D_sc06_022_801D4430;
extern s32 g_PlayerFlags;
extern u8 D_sc06_022_801BD0BC;
extern s32 PlayerInArcFrom();
extern s32 HeadingToTarget();
extern s32 TurnStep();
extern s32 TargetInFront();
extern u8 D_sc06_022_801D47C0;
extern u8 D_sc06_022_801D4488;
extern u8 D_sc06_022_801D42B0;
extern u8 D_sc06_022_801D4640;
extern void BincholoidSoldierResumeState();
extern void TakeDamageAndRecoil();
extern void SetLocalVelocity();
extern u8 D_sc06_022_801BD134;
extern u8 D_sc06_022_801D4CC0;
extern s32 BincholoidSoldierDropParts();
extern s32 D_sc06_022_801BD2B4[];
extern void UpdateModelYXZ();
extern s32 D_sc06_022_801BD174[];
extern void HideModel();
extern void ShotExplode();
extern s32 TimerEndSmokePuff();
extern void DropItem();
extern s32 BincholoidSoldierGiveItemDespawn();
extern void GiveItem();
extern void GainStat0FromActor();
extern s32 DespawnActor();
extern u8 D_sc06_022_801BD43C;
extern s32 DistSqToPlayer();
extern s32 MoveCollidePassableAt();
extern s32 ActorTouchesPlayer();
extern u8 D_800D387C;
extern u8 D_800D3888;
extern void StartSpriteAnim();
extern void MoveProp();
extern s32 D_sc06_022_801E20F8;
extern s32 SpawnActor();
extern u8 D_sc06_022_801DCF74;
extern u8 D_sc06_022_801DD074;
extern u8 D_sc06_022_801DD174;
extern void StopWithGravity();
extern u8 D_sc06_022_801D5AFC;
extern u8 D_sc06_022_801D5B30;
extern u8 D_sc06_022_801DAA34;
extern s32 SetupActor();
extern void SnapToGround();
extern u8 D_sc06_022_801D5B74;
extern u8 D_sc06_022_801D5BA8;
extern u8 D_sc06_022_801DB7A0;
extern void ZeroFill();
extern void HoverShooterSpinParts();
extern void (*D_sc06_022_801DD688[])();
extern s32 IsActorFar();
extern void HoverShooterSyncParts();
extern void SetReactionStep();
extern s32 SpawnKind205();
extern void FinishEnemy();
extern void EndReaction();
extern void MoveObject();
extern u8 D_800D3918;
extern u8 D_sc06_022_801DD6A0;
extern u8 D_sc06_022_801DD6AC;
extern s32 ActorSegmentDamagesPlayer();

extern s32 D_sc06_022_80190E40[];
extern s32 ReloadRoomMesh();
extern s32 SetState();
extern s32 TwinTurretBaseEnterWait();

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
extern void EnableAreaKeep();
extern void DisableAreaKeep();
extern u8 D_sc06_022_801E1F98;
extern void (*D_sc06_022_80190F04[])();
extern void StepImageAnim();
extern u8 D_sc06_022_80190E58;
extern u8 D_sc06_022_80190E8C;
extern u8 D_sc06_022_801AAD00;
extern u8 D_sc06_022_801AAD08;
extern s32 FindOtherActorByKind();
extern void StartImageAnim();
extern void MapPartsTmd();
extern u8 D_sc06_022_80190F30;
extern u8 D_sc06_022_80190F3C;
extern void InitSpriteKind2();
extern u8 D_sc06_022_801E1FA0;
extern u8 D_sc06_022_801E1FA8;
extern void (*D_sc06_022_80191038[])();
extern u8 D_sc06_022_80190F8C;
extern u8 D_sc06_022_80190F9C;
extern u8 D_sc06_022_80190FD0;
extern u8 D_sc06_022_80191000;
extern u8 D_sc06_022_801ABA44;
extern u8 D_sc06_022_801ABA4C;
extern void (*D_sc06_022_801910F0[])();
extern void CarryPlayer();
extern u8 D_sc06_022_80191088;
extern u8 D_sc06_022_801910C8;
extern void SetModelCullBox();
extern u16 g_PlayerX;
extern s16 D_80126B62;
extern u16 D_80126B66;
extern u8 D_sc06_022_801910D0;
extern void StartEvent();
extern s16 D_80126CB0;
extern u8 D_sc06_022_801AD394;
extern u8 D_sc06_022_801B1D64;
extern void SetModelParts();
extern void (*D_sc06_022_801AD508[])();
extern void UpdateModelRot();
extern s32 SpawnActorArg();
s32 TurretChainEnterHold(TurretChainActor *arg0);
extern u8 D_sc06_022_801AD444;
extern s32 MoveCollide();
extern void SpawnEffect();
extern s32 SpawnPropFrom();
extern s32 DebrisEmitSmoke();

extern s32 IsEventDone();
extern void EndEvent();


s32 SmokingDebrisLand(SmokingDebrisActor *arg0);

extern s32 D_sc06_022_801E1FB0;
extern s32 TurnStepToTarget();
extern s32 SetForwardVelocity();
extern s32 DistSqToTarget();
extern s32 BincholoidSoldierProbeWall();


extern void TurretChainFlash();
extern void UpdateModelZYX();
extern s32 D_sc06_022_8018D644[];
extern u8 D_sc06_022_801DF374;

extern u8 D_sc06_022_801911DC;
extern u8 D_sc06_022_801912F4;
extern void SetClock();
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern void DamageActorsNear();
extern s32 MoveOnGround();

extern u8 D_sc06_022_801BD2E4;
extern void BincholoidSoldierClipToPath();
extern u8 g_PlayerPosX;
extern u8 D_sc06_022_801BD444;
extern u8 D_sc06_022_801BD44C;
extern u8 D_sc06_022_801D51D0;
extern s32 PartPointToWorld();
extern s32 PosDist();
extern u8 D_sc06_022_801BD4E0;

typedef struct { u8 r, g, b, cd; } CV;
extern u8 D_sc06_022_801BCEB4;
extern u8 D_sc06_022_801D44F0;
extern u8 D_sc06_022_801D4878;
extern u8 D_sc06_022_801BD0CC;
extern s32 IsOnScreen();
extern void GetPartLocalMatrix();
extern s32 LocalToWorld();
extern s32 SpawnFlashAtPoint();
extern s32 SpawnActorAtPoint();
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
extern WorkHead g_Work;
extern WMtx g_WorkWsm;
extern s32 SpawnProp();
extern void *g_ActiveCamera;
extern u8 D_sc06_022_801DCDDC;
extern u8 D_sc06_022_801DCE64;
extern u8 D_sc06_022_801DCEEC;
extern s32 D_sc06_022_801D591C[];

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

void RoomStart_1(void) {
    SetClock(0x03C00000);
    g_SpawnListFixed = &D_sc06_022_801911DC;
    g_SpawnListRanged = &D_sc06_022_801912F4;
    RestartRoomSeq(0);
}

extern s32 HeadingTo();
extern void *g_PlayerModel;


typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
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

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern void BincholoidSoldierSetThrownVel();

extern void GetPartWorldMatrix();

extern void BincholoidSoldierStepDust();
extern void RestorePrevPos();


extern s32 HeadingToSV();

extern s32 SyncModelPos();

extern u8 D_sc06_022_801D46F8;

extern u8 D_sc06_022_801D4BF8;
extern u8 D_sc06_022_801BD2C4;
extern u8 D_sc06_022_801BD2D4;
extern u8 D_sc06_022_801D50C8;
extern s32 D_sc06_022_801BD154[];
extern s32 D_sc06_022_801BD164[];
extern u8 D_sc06_022_801D4E18;
extern u8 D_sc06_022_801BD30C;
extern s32 CollidePath();
extern s32 SVecDistSq();
extern u8 GsIDMATRIX;
extern void DrawPrimG4Mtx();

extern u8 D_sc06_022_801D5AB8;
extern u8 D_sc06_022_801DD274;
extern u8 D_sc06_022_801DD364;
extern u8 D_sc06_022_801DD454;
extern s32 SetLocalVelocityXZ();
extern s32 BigWalkerProbeAhead();
extern s32 TraceMap();
extern s32 HoverShooterWallPush();
extern s32 D_80126B60;
extern u8 D_sc06_022_801DF434;

extern u8 D_sc06_022_801DD554;
extern u8 D_sc06_022_801DD588;
extern u8 D_sc06_022_801DEFA4;
extern u8 D_sc06_022_801DF27C;
extern u8 D_sc06_022_801DF294;
extern void SpawnShadow();
extern void StopMotion();

extern void StartRumbleScript();
extern u8 D_sc06_022_801D5A38;
extern void ShowDamage();
extern void ShowDefeat();
extern void GainStat3FromActor();
extern void GainStat2FromActor();
extern u8 D_sc06_022_801D595C;
extern u8 D_sc06_022_801D597C;
extern u8 D_sc06_022_801D599C;
extern u8 D_sc06_022_801D59A4;
extern u8 D_sc06_022_801D5A58;
extern u8 D_sc06_022_801D5A98;
extern u8 D_sc06_022_801D9CC4;
extern u8 D_sc06_022_801DD6BC;


typedef void (*VoidFn)();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
typedef struct { SV8 v[4]; CV4 c[4]; s32 code; } Q34;
extern s32 HeadingToPlayer();
extern s32 PathHitsModel();
extern void HitPlayer();
extern SV8 D_sc06_022_801BD2EC[];
extern s32 g_PlayerHitData;
extern u8 g_GroundNormal;
extern void SpawnShadowSized();
extern void InitModelKind3();
extern u8 D_sc06_022_801BD3B4;
extern u8 D_sc06_022_801BD3E8;
extern u8 D_sc06_022_801BD388;
extern SV8 D_sc06_022_801BD42C[];
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc06_022_801D530C;
extern WMtx *D_sc06_022_801D5340;
extern WMtx D_sc06_022_801E20D8[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern s32 FindGround();
extern s8 D_sc06_022_801D52F8[];
extern s32 GroundDistSqTo();
extern s32 HeadingToPoint();
extern s32 GroundDistSqToPlayer();
extern s16 D_801270C0;
extern u8 D_sc06_022_801D59AC;
extern u8 D_sc06_022_801D59B8;
extern s32 PointHitsPlayer();


typedef struct { u8 b[0x34]; } T34;
extern T34 D_sc06_022_801BCFEC[];
extern u8 D_sc06_022_801BD184;
extern u8 D_sc06_022_801BD10C;
extern s16 D_sc06_022_801D45CC;
extern s16 D_sc06_022_801D4424;
extern s32 PosDistSq();
extern u8 D_sc06_022_801D5040;
extern u8 D_sc06_022_801C3FE8;
extern u8 D_sc06_022_801C3BD0;
extern u8 D_sc06_022_801C43EC;
extern void ProjectPoint();
extern s32 SpawnEffectLimited();
extern u8 g_Actors;
extern s32 AngleToVec2();

typedef struct { s16 m[3][3]; s32 t[3]; } MTX;
typedef struct { s32 vx, vy, vz, pad; } VEC;
extern u8 D_sc06_022_801BFE10;
extern u8 D_sc06_022_801C35D4;
extern u8 D_sc06_022_801BD0D4;
extern u8 D_sc06_022_801BD0E4;
extern u8 D_sc06_022_801D4328;
extern SV8 D_sc06_022_801BD358[];
extern s32 MoveCollideAt();
extern void ToggleModel();
extern u16 g_PlayerTarget;
extern u16 D_80126CB6;
extern u16 D_80126CB8;
extern u8 D_sc06_022_801BD41C[];
extern u8 D_sc06_022_801BD4D0;

extern u8 D_sc06_022_801BD0DC;
extern s32 PosSVecDistSq();
extern u8 D_sc06_022_801BCFDC;
extern u8 D_sc06_022_801BD144;
extern u8 *D_sc06_022_801BD2A4[];
extern u8 D_sc06_022_801BD124;
extern u8 D_sc06_022_801BD114;
extern void TakeDamage();

extern u8 D_sc06_022_801BD0C4;
extern s32 D_sc06_022_801BD2FC[];
extern u8 D_sc06_022_801DD650;
extern u8 D_sc06_022_801DD658;
extern u8 D_sc06_022_801DD660;


extern u8 D_sc06_022_8018DA98;
extern u8 D_sc06_022_801B174C;
extern u8 D_sc06_022_801BCE84;
extern void TurretChainStart();
extern void QueueImage();
extern s32 TwinTurretArmEnterSmoke();
extern void StartCameraShake();
extern void TwinTurretDropPickups();


extern void InitNullModel();
extern u8 g_DefaultPose;
extern SV8 D_sc06_022_801AD2DC[];
extern void EmitProp23();
extern void EmitProp22();
extern u8 D_sc06_022_801AD3A4;
extern u8 D_sc06_022_801AD3AC;
extern u8 D_sc06_022_801AD318[];
extern u8 D_sc06_022_801AD348;
extern u8 D_sc06_022_801AD360;
extern u8 *D_sc06_022_801AD3F8[];
extern void SetModelParent();
extern u8 *D_sc06_022_801AD3DC[];

extern void PushGuardEnemiesOut();
extern u8 D_sc06_022_80190F28;
extern s32 D_80126B64;
extern s16 D_sc06_022_801AD414[];
extern s16 D_sc06_022_801AD416[];
extern void HeadingPitchTo();
extern void StepAngleToward();
extern void TurretFireSpread();
extern void TurretChainBrokenSmoke();

extern void RotMatrixY();
extern void ApplyMatrixLV();

extern V3 D_sc06_022_801AD3CC;
extern u8 D_sc06_022_801AD438;
extern void NextState();

extern s32 D_sc06_022_801AD454[];
extern u16 D_sc06_022_801AD468[];
extern u16 D_sc06_022_801AD46A[];
extern u16 D_sc06_022_801AD46C[];
extern u16 D_sc06_022_801AD46E[];

typedef struct { SV8 v[4]; CV c; s32 code; } Quad28;
typedef struct { u8 pad[0x20]; u8 *m; } ObjM;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern s32 DistSq();

extern s16 D_sc06_022_80190DA4;
extern s16 D_sc06_022_80190DA6;
extern s16 D_sc06_022_80190DA8;
extern u8 g_Lights;
extern u8 D_sc06_022_80190DAC;
extern u8 D_sc06_022_80190DBC;
extern u8 D_sc06_022_80190DCC;
extern void SetAmbientColor();
extern void ApplyLight();
extern s16 D_800B9AAC;
extern s16 D_800B9B00;
extern u8 D_sc06_022_80191434;
extern u8 D_sc06_022_80191628;
extern s32 GetObjPadPressed();
extern u8 g_CameraFocus;
extern s16 D_sc06_022_80190E30[];
extern void RoomCameraStepBackdropScroll();
extern s16 D_sc06_022_80190E38[];
extern s32 D_sc06_022_80191030[];
extern s32 D_sc06_022_801BD324[];
extern u8 D_sc06_022_811BD33C;

void RoomStart_2(void) {
    typedef struct { s32 w[4]; } W16;
    W16 *p;

    SetAmbientColor(D_sc06_022_80190DA4, D_sc06_022_80190DA6, D_sc06_022_80190DA8);
    p = (W16 *)&g_Lights;
    p[0] = *(W16 *)&D_sc06_022_80190DAC;
    ApplyLight(0, &p[0]);
    p[1] = *(W16 *)&D_sc06_022_80190DBC;
    ApplyLight(1, &p[1]);
    p[2] = *(W16 *)&D_sc06_022_80190DCC;
    ApplyLight(2, &p[2]);
    SetClock(0x3C00000);
    D_800B9B00 = D_800B9AAC = 0x7FFF;
    g_SpawnListFixed = (s32 *)&D_sc06_022_80191434;
    g_SpawnListRanged = (s32 *)&D_sc06_022_80191628;
    RestartRoomSeq(1);
}

void RoomEntryTask_1(SceneTask *arg0) {
    D_sc06_022_80190DDC[arg0->unk15]();
}

s32 RoomEntryStep_1_0(SceneTask *arg0) {
    StartRoomEntryAction_1();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomEntryTask_2(SceneTask *arg0) {
    D_sc06_022_80190DE4[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_2_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc06_022_80190DEC[arg0->unk15]();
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
    D_sc06_022_80190DF8[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc06_022_80190E04, 0x01000000);
}

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc06_022_80190E08, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc06_022_80190E0C, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x20;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}



extern s32 ActorSegmentHitsPlayer();
extern u16 D_sc06_022_8019104C;
extern u16 D_sc06_022_8019104E;
extern u16 D_sc06_022_80191050;
extern u16 D_sc06_022_80191052;
extern u16 D_sc06_022_80191054;
extern u16 D_sc06_022_80191056;


typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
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
typedef struct { s16 xl, x, yl, y, zl, z, pl, ph; } HV16;
typedef struct { u16 a, b, c, d; } U16x4;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
typedef struct { SV8 v[4]; CV4 c; s32 code; } Q1C;
extern s32 PlayerFacingActor();
extern s32 SpawnActorFromDef();

extern void TwinTurretPartWake(StageActor *o);

extern u8 D_sc06_022_8018DA74;
extern u8 D_sc06_022_801AD39C;
s32 TurretChainEnterWait(TurretChainActor *arg0);

void TwinTurretThrowPickup(TwinTurretBaseActor *o, s16 *p, s32 a0, s32 b0);
void TwinTurretBaseWake(TwinTurretBaseActor *o);
extern s32 *D_sc06_022_801AD304[];
extern void TwinTurretBaseEnterOpen();

extern u8 D_801274E8;
void RoomCameraInit_2(void) {
    typedef struct { u8 b[8]; } B8;
    *(B8 *)&D_801274E8 = *(B8 *)&g_CameraFocus;
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x20;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void SetRoomCameraMode2(void) {
    EnableAreaKeep();
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraPreset_1(void) {
    DisableAreaKeep();
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x20;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
}

void SetRoomCameraMode3(void) {
    EnableAreaKeep();
    SetCameraUpdate((s32) RoomCameraUpdate, 3);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraPreset_2(void) {
    DisableAreaKeep();
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x20;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc06_022_80190E20[arg0->mode]();
}

void RoomCameraMode_0(Camera *o) {
    typedef struct { u8 b[8]; } B8;
    B8 v;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc06_022_80190E30[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 0) < -0xFC) {
        AF(&v, s16, 0) = -0xFC;
    } else if (AF(&v, s16, 0) > 0xFC) {
        AF(&v, s16, 0) = 0xFC;
    }
    if (AF(&v, s16, 2) < -0x402) {
        AF(&v, s16, 2) = -0x402;
    }
    if (AF(&v, s16, 4) < -0x19E0) {
        AF(&v, s16, 4) = -0x19E0;
    } else if (AF(&v, s16, 4) > -0x900) {
        AF(&v, s16, 4) = -0x900;
    }
    EaseCameraAroundPoint(o, &v);
    RoomCameraStepBackdropScroll(o);
}

extern s16 D_sc06_022_80190E34[];
void RoomCameraMode_1(Camera *o) {
    typedef struct { u8 b[8]; } B8;
    B8 v;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc06_022_80190E34[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 0) < -0xC0) {
        AF(&v, s16, 0) = -0xC0;
    } else if (AF(&v, s16, 0) > 0xC0) {
        AF(&v, s16, 0) = 0xC0;
    }
    if (AF(&v, s16, 4) < -0x580) {
        AF(&v, s16, 4) = -0x580;
    } else if (AF(&v, s16, 4) > 0x700) {
        AF(&v, s16, 4) = 0x700;
    }
    EaseCameraAroundPoint(o, &v);
}

void RoomCameraMode_2(Camera *o) {
    typedef struct { u8 b[8]; } B8;
    B8 v;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc06_022_80190E38[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 0) < -0xFC) {
        AF(&v, s16, 0) = -0xFC;
    } else if (AF(&v, s16, 0) > 0xFC) {
        AF(&v, s16, 0) = 0xFC;
    }
    if (AF(&v, s16, 2) < -0x402) {
        AF(&v, s16, 2) = -0x402;
    }
    if (AF(&v, s16, 4) < -0x942) {
        AF(&v, s16, 4) = -0x942;
    } else if (AF(&v, s16, 4) > -0x900) {
        AF(&v, s16, 4) = -0x900;
    }
    EaseCameraAroundPoint(o, &v);
    RoomCameraStepBackdropScroll(o);
}

extern s16 D_sc06_022_80190E3C[];
void RoomCameraMode_3(Camera *o) {
    typedef struct { u8 b[8]; } B8;
    B8 v;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc06_022_80190E3C[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 0) < -0xC0) {
        AF(&v, s16, 0) = -0xC0;
    } else if (AF(&v, s16, 0) > 0xC0) {
        AF(&v, s16, 0) = 0xC0;
    }
    if (AF(&v, s16, 4) < 0x6BE) {
        AF(&v, s16, 4) = 0x6BE;
    } else if (AF(&v, s16, 4) > 0x700) {
        AF(&v, s16, 4) = 0x700;
    }
    EaseCameraAroundPoint(o, &v);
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

extern u16 D_800B9AB8;
void RoomCameraStepBackdropScroll(Camera *o) {
    u16 *p = &D_800B9AB8;
    *p += 1;
}

s32 RestartRoomSeq(s32 arg0) {
    return ReloadRoomMesh(D_sc06_022_80190E40[arg0], 0);
}

void BreakableCrateMain(BreakableCrateActor *arg0) {
    D_sc06_022_80190F04[arg0->state]();
    if (arg0->workE0 != 0) {
        StepImageAnim(0, (s32) &D_sc06_022_801E1F98);
    }
}

void BreakableCrateInit(BreakableCrateActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_022_80190E58) != 0) {
        if (FindOtherActorByKind(arg0, 0x2F0) == 0) {
            arg0->workE0 = 1;
            StartImageAnim(0, (s32) &D_sc06_022_801E1F98, (s32) &D_sc06_022_80190E8C);
            MapPartsTmd((s32) &D_sc06_022_801AAD00);
            MapPartsTmd((s32) &D_sc06_022_801AAD08);
        }
        arg0->hitMask = 0x2000;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void BreakableHit(BreakableCrateActor *o) {
    s32 i;
    StageActor *p;
    Prop *q;
    s32 d;

    PushGuardEnemiesOut();
    if (TickTimer(o) == 0 || o->hitCode == 0x22) {
        o->hitCode = 0;
        o->hitState &= ~1;
        return;
    }
    if (o->hitState & 1) {
        TakeDamage(o);
        o->timer = 8;
        o->hitCode = 0;
        o->hp -= o->hitDamage;
        o->hitState &= ~1;
        if (o->hp <= 0) {
            q = (u8 *)SpawnPropFrom(o, 0x63);
            if (q != 0) {
                q->pos[1].h.i -= 0xB0;
            }
            for (i = 0; i < 8; i++) {
                SpawnActorArg(0x2F1, 0, o);
            }
            switch (o->param) {
            case 0:
                SpawnActorArg(0x27A, 0x8000, o);
                break;
            case 1:
                for (i = 0; i < 4; i++) {
                    p = (u8 *)SpawnActorArg(0x32, 1, o);
                    if (p != 0) {
                        AngleToVec2(&d, rand() % 0x1000, 0x40);
                        p->pos[0].h.i += d;
                        p->pos[2].h.i += d >> 16;
                        p->pos[1].h.i -= 0x80;
                    }
                }
                break;
            case 2:
                for (i = 0; i < 4; i++) {
                    p = (u8 *)SpawnActorArg(0x33, 1, o);
                    if (p != 0) {
                        AngleToVec2(&d, rand() % 0x1000, 0x40);
                        p->pos[0].h.i += d;
                        p->pos[2].h.i += d >> 16;
                        p->pos[1].h.i -= 0x80;
                    }
                }
                break;
            }
            o->state++;
        } else {
            PlaySoundId(0x9D8, 0);
        }
    }
}

void BreakableCrateFling(BreakableCrateActor *o) {
    WMtx m;
    V3 v;
    ModelObj *c;

    m = *(WMtx *)&GsIDMATRIX;
    c = (u8 *)AllocActorModel();
    if (c == 0) {
        FreeActor(o);
        return;
    }
    InitModel(c, &D_sc06_022_801AAD08);
    *(B8 *)((u8 *)c + 8) = *(B8 *)((u8 *)o->model + 8);
    *(B8 *)((u8 *)c + 0x10) = *(B8 *)((u8 *)o->model + 0x10);
    *(B8 *)((u8 *)c + 0x18) = *(B8 *)((u8 *)o->model + 0x18);
    c->unk04 = (s32)o->model->unk04;
    c->flags = o->model->flags;
    o->ext0 = c;
    o->model->parts = &D_sc06_022_801AAD00;
    o->accel[1] = 0xC000;
    o->pos[1].h.i -= 0xB0;
    o->model->rot.vy = o->hitAngle;
    UpdateModelZYX(o);
    o->hitMask = 0x2000;
    v.x = 0;
    v.y = -0xC0000;
    v.z = -0x80000;
    RotMatrixY(o->hitAngle, &m);
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
    PlaySoundId(0x955, 0);
    o->state++;
}

void BreakableCrateFall(BreakableCrateActor *o) {
    if (o->pos[1].h.i >= 0x10) {
        FreeWithExtraModel((s32)o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        o->model->rot.vx += 0x30;
        if (o->model->rot.vx > 0x800) {
            o->model->rot.vx = 0x800;
        }
        if (MoveCollidePassableAt(o, &D_sc06_022_80190F28) & 0x2000) {
            o->timer = 0x40;
            o->stateCount++;
        }
        break;
    case 1:
        if (TickTimer(o) != 0) {
            o->timer = 0x20;
            o->stateCount++;
        }
        break;
    case 2:
        o->model->unk04 ^= 0x80000000;
        o->ext0->unk04 ^= 0x80000000;
        if (TickTimer(o) != 0) {
            if (o->workE0 == 0) {
                FreeWithExtraModel((s32)o);
            } else {
                o->hitState = 0;
                o->model->unk04 |= 0x80000000;
                o->ext0->unk04 |= 0x80000000;
                o->stateCount++;
            }
        }
        break;
    }
}

void BreakableCrateHidden(void) {
}

void FreeWithExtraModel(BreakableCrateActor *arg0) {
    ModelObj *temp_a0;

    temp_a0 = arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x84);
    }
    FreeActor(arg0);
}

void BreakableSpriteMain(Prop *arg0) {
    D_sc06_022_80190F7C[arg0->state]();
}

void BreakableSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind2(temp_s0, (s32) &D_sc06_022_80190F30, 0x2E0, 0x100);
    temp_s0->unk27 = 0x4F;
    temp_s0->unk18[1] = -0x8000;
    temp_s0->unk18[0] = -0x8000;
    temp_s0->unk10[0] = 0x400;
    temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 | 0x50000000);
    StartSpriteAnim(temp_s0, (s32) ((u8 *)arg0 + 0x24), (s32) &D_sc06_022_80190F3C);
    arg0->state = (u16) (arg0->state + 1);
}

void BreakableSpriteStep_1(Prop *arg0) {
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) == 1) {
        FreeProp((s32) arg0);
    }
}

void ShardDebrisMain_2F1(StageActor *arg0) {
    D_sc06_022_80190F84[arg0->state]();
}

void ShardDebrisInit_2F1(StageActor *arg0) {
    ModelObj *o;
    s32 r;
    s32 t;
    u8 unused[8];
    s32 d;
    s32 sign;
    s32 v;
    u8 *q;

    o = AllocActorModel();
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->model = o;
    InitModel(o, 0);
    t = rand();
    r = (s16) t;
    o->flags |= 0x10;
    o->scale.vx = o->scale.vy = o->scale.vz = r % 0x300 + 0x400;
    sign = -1;
    if (t & 1) {
        sign = 1;
    }
    o->rot.vx = sign * (r % 0x80) - 0x300;
    o->rot.vy = r % 0x1000;
    AngleToVec2(&d, (s16)(r % 0x1000) + 0x800, 0x60);
    arg0->pos[0].h.i += d;
    arg0->pos[2].h.i += d >> 16;
    arg0->pos[1].h.i -= rand() % 64 + 0x50;
    arg0->accel[1] = 0xC000;
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, -0x80000 - ((r % 8) << 0x10));
    arg0->timer = 0x3C;
    arg0->workFE = rand() & 0xF0;
    arg0->work100 = rand() & 0x1F0;
    arg0->work102 = rand() & 0x30;
    q = (u8 *) arg0 + 0xDC;
    v = rand() % 16;
    AF(q, s16, 0) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    AF(q, s16, 2) = 0;
    v = rand() % 16;
    AF(q, s16, 4) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    v = rand() % 16;
    AF(q, s16, 8) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, s16, 0xA) = 0;
    v = rand() % 16;
    AF(q, s16, 0xC) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    v = rand() % 16;
    AF(q, s16, 0x10) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    AF(q, s16, 0x12) = 0;
    v = rand() % 16;
    AF(q, s16, 0x14) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    v = rand() % 16;
    AF(q, s16, 0x18) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, s16, 0x1A) = 0;
    v = rand() % 16;
    AF(q, s16, 0x1C) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    if (arg0->param == 0) {
        AF(q, u8, 0x20) = AF(q, u8, 0x21) = AF(q, u8, 0x22) = 0x40;
        AF(q, s32, 0x24) = 0x50000000;
    } else {
        AF(q, u8, 0x20) = AF(q, u8, 0x21) = AF(q, u8, 0x22) = 0x40;
    }
    arg0->state++;
}

void ShardDebrisFly_2F1(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->workFE);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (u16) ((u16)temp_a0_2->rot.vy + (u16)arg0->work100);
    temp_a1 = arg0->model;
    temp_a1->rot.vz = (u16) ((u16)temp_a1->rot.vz + (u16)arg0->work102);
    if ((MoveCollidePassable((s32) arg0, (s32) temp_a1, arg2) != 0) || (TickTimer((s32) arg0) != 0)) {
        FreeActor((s32) arg0);
        return;
    }
    DrawPrimF4Mtx((s32) ((u8 *)arg0 + 0xDC), (s32) (AF(arg0, void *, 0x20) + 0x34));
}

void TwoStageBreakableMain(StageActor *arg0) {
    D_sc06_022_80191038[arg0->state]();
    if (arg0->workE0 != 0) {
        StepImageAnim(0, (s32) &D_sc06_022_801E1FA0);
        StepImageAnim(0, (s32) &D_sc06_022_801E1FA8);
    }
}

void TwoStageBreakableInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_022_80190F9C) != 0) {
        if (FindOtherActorByKind(arg0, 0x302) == 0) {
            arg0->workE0 = 1;
            StartImageAnim(0, (s32) &D_sc06_022_801E1FA0, (s32) &D_sc06_022_80190FD0);
            StartImageAnim(0, (s32) &D_sc06_022_801E1FA8, (s32) &D_sc06_022_80191000);
            MapPartsTmd((s32) &D_sc06_022_801ABA44);
            MapPartsTmd((s32) &D_sc06_022_801ABA4C);
        }
        arg0->hitData = (s32) ((s32) &D_sc06_022_80190F8C | 0x10000000 | 0x40000000);
        arg0->hitMask = 0x2000;
        arg0->targetClass = 8;
        arg0->state = (u16) (arg0->state + 1);
    }
}

void TwoStageBreakableHit(StageActor *o) {
    Prop *c;
    s32 i;
    s16 n;

    PushGuardEnemiesOut();
    if (TickTimer(o) == 0 || o->hitCode == 0x22) {
        o->hitCode = 0;
        o->hitState &= 0xFFFE;
        return;
    }
    if (o->hitState & 1) {
        TakeDamage(o);
        o->timer = 8;
        o->hitCode = 0;
        o->hitState &= 0xFFFE;
        o->hp -= o->hitDamage;
        PlaySoundId(0x9D5, 0);
        if (o->hp <= 0) {
            n = o->workFE;
            o->workFE = n + 1;
            o->model->parts = D_sc06_022_80191030[n];
            o->hp = 5;
            if (o->workFE >= 2) {
                o->timer = 0x3C;
                o->state++;
                c = (u8 *)SpawnPropFrom(o, 0x22);
                if (c != 0) {
                    c->unk34.h.frac = 0x7FF2;
                    c->pos[1].h.i -= 0x80;
                    c->model->unk2C = 0xC004;
                    c->vel[1].w = 0xFFFC0000;
                    for (i = 0; i < 8; i++) {
                        SpawnActorArg(0x2F1, 1, o);
                    }
                }
            }
        }
    }
}

void TwoStageBreakableSmoke(StageActor *o) {
    s32 i;
    s16 n;
    Prop *p;
    StageActor *q;
    s32 r;
    s32 x;

    if (o->stateCount == 0) {
        if (o->timer >= 0x1F) {
            n = rand() % 4;
            for (i = 0; i < n; i++) {
                p = (u8 *)SpawnPropFrom(o, 0x23);
                if (p != 0) {
                    r = rand();
                    p->unk34.h.frac = ((r % 0x4000 + 0x2000) & ~0xF) | (rand() & 1);
                    p->pos[1].h.i -= 0x70;
                    r = rand() % 80;
                    x = p->pos[0].h.i;
                    p->pos[0].h.i = (rand() & 1) ? x + r : x - r;
                    r = rand() % 144;
                    x = p->pos[2].h.i;
                    p->pos[2].h.i = (rand() & 1) ? x + r : x - r;
                }
            }
            n = rand() % 2;
            for (i = 0; i < n; i++) {
                p = (u8 *)SpawnPropFrom(o, 0x22);
                if (p != 0) {
                    p->unk34.h.frac = rand() % 0x4000 + 0x2000;
                    r = rand() % 80;
                    x = p->pos[0].h.i;
                    p->pos[0].h.i = (rand() & 1) ? x + r : x - r;
                    r = rand() % 144;
                    x = p->pos[2].h.i;
                    p->pos[2].h.i = (rand() & 1) ? x + r : x - r;
                    p->pos[1].h.i -= 0x80;
                    p->vel[1].w = -((rand() % 3) << 16);
                    p->model->unk04 |= 0x40000000;
                }
            }
            PlaySoundId(0x9D6, 0);
        }
        if (TickTimer(o) != 0) {
            o->timer = 0x20;
            o->stateCount++;
        }
    } else {
        ToggleModel(o);
        if (TickTimer(o) != 0) {
            q = (u8 *)SpawnActorArg(0x32, 1, o);
            if (q != 0) {
                q->pos[2].h.i += 0x30;
            }
            q = (u8 *)SpawnActorArg(0x33, 1, o);
            if (q != 0) {
                q->pos[2].h.i -= 0x30;
            }
            if (o->workE0 != 0) {
                o->state++;
                HideModel(o);
                o->hitState = 0;
            } else {
                FreeActor(o);
            }
        }
    }
}

void TwoStageBreakableHidden(void) {
}

extern s32 PathHitsModelMoving();
void PushGuardEnemiesOut(u8 *o) {
    SV8 a;
    SV8 b;
    u8 *p;
    s32 i;

    for (i = 0, p = &g_Actors; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0x27A) {
            a.x = AF(p, u16, 0x3A);
            a.y = AF(p, u16, 0x3E);
            a.z = AF(p, u16, 0x42);
            b.x = AF(p, u16, 6);
            b.y = AF(p, u16, 0xA);
            b.z = AF(p, u16, 0xE);
            if (PathHitsModelMoving(AF(o, s32, 0x20), AF(o, s32, 0x58), &a, &b) != 0) {
                AF(p, u16, 6) = b.x;
                AF(p, u16, 0xA) = b.y;
                AF(p, u16, 0xE) = b.z;
            }
        }
    }
}

extern void UpdateHumVolume();
extern void CopyPropVel();
extern s32 VentJetHitsPlayer();
extern s16 g_PlayerHitDamage;
void VentJetUpdate(StageActor *o) {
    s16 d;
    Prop *c;

    o->timer++;
    if (o->param == 0) {
        UpdateHumVolume(o);
    }
    d = D_80126B66 - (u16)o->pos[2].h.i;
    if (d < 0) {
        d = -d;
    }
    if (d <= 0x400) {
        if (o->timer & 1) {
            c = (u8 *)SpawnPropFrom(o, 0x22);
            if (c != 0) {
                CopyPropVel(c, o);
                c->model->unk18[0] = c->model->unk18[1] = 0x4000;
            }
        }
        if (VentJetHitsPlayer(o)) {
            s16 *q = &g_PlayerHitKind;
            g_PlayerHitDamage = 0xC;
            *q |= 0x4000;
        }
    }
}

void UpdateHumVolume(StageActor *o) {
    s32 min;
    u8 *p;
    s32 i;
    s32 d;
    s32 r;

    min = 0x7FFFFFFF;
    p = &g_Actors;
    i = 0;
    for (; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0x2E5) {
            d = GroundDistSqToPlayer(p);
            if (d < min) {
                min = d;
            }
        }
    }
    if (min <= 0x14400) {
        d = SquareRoot0(min);
        PlaySoundId(0x9D3, (u16)((0x7F - d / 3) | 0x1000));
        o->work102 = 1;
    } else if (o->work102 != 0) {
        PlaySoundId(4, 0x9D3);
        o->work102 = 0;
    }
}

void VentJetMain(StageActor *arg0) {
    D_sc06_022_80191058[arg0->state]();
}

s32 VentJetHitsPlayer(StageActor *o) {
    SV8 a, b;
    a.z = D_sc06_022_80191054;
    b.z = D_sc06_022_80191056;
    a.y = b.y = D_sc06_022_80191050;
    a.x = b.x = (s16)D_sc06_022_8019104C >> 1;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    a.x = b.x = (s16)D_sc06_022_8019104E >> 1;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    a.y = b.y = D_sc06_022_80191052;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    a.x = b.x = (s16)D_sc06_022_8019104C >> 1;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    return 0;
}

extern u8 D_sc06_022_80191048;
void VentJetInit(StageActor *o) {
    ModelObj *m;
    V3 v;

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    InitNullModel(m);
    o->model->rot.vx = 0x400;
    UpdateModelZYX(o);
    v.x = v.y = 0;
    v.z = 0xC0000;
    SetLocalVelocity(o, &v);
    o->hitState = 0x800;
    o->hitData = (s32)&D_sc06_022_80191048 | 0x40000000;
    NextState(o);
}

void VentJetActive(StageActor *arg0) {
    VentJetUpdate(arg0);
}

void AngledHitBoxMain(StageActor *arg0) {
    D_sc06_022_80191070[arg0->state]();
}

void AngledHitBoxInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->state = 1;
    arg0->hitState = 0x20;
    arg0->hitData = (s32) ((s32) &D_sc06_022_80191060 | 0x40000000);
    arg0->model->rot.vy = (u16) (u16)arg0->unkFC;
}

void AngledHitBoxIdle(void) {
}

s32 PickMusicPack_7F(void) {
    return 0x7F;
}

void ArrivalLiftMain(StageActor *arg0) {
    D_sc06_022_801910F0[arg0->state]();
    if (arg0->kind != 0) {
        CarryPlayer((s32) arg0);
    }
}

s32 EventObjStartWait(StageActor *arg0) {
    return arg0->unkFC != 0;
}

void ArrivalLiftInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_022_80191088) != 0) {
        SetModelCullBox(arg0->model, 0xC8, 0x340);
        arg0->reactive = 1;
        arg0->reactMask = -1;
        AF(arg0, s16, 0xAE) = -1;
        arg0->state = 1;
        arg0->targetClass = 0;
        SetScript(arg0, (s32) &D_sc06_022_801910C8);
        arg0->timer = 5;
    }
}

void EventObjStart(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        AF(arg0, u16, 2) = (u16) (arg0->state + 1);
        g_PlayerX = (u16)arg0->pos[0].h.i;
        D_80126B62 = AF(arg0, u16, 0xA) - 0x30;
        D_80126B66 = AF(arg0, u16, 0xE);
        StartEvent((s32) arg0, (s32) &D_sc06_022_801910D0);
        PlaySoundId(0xB01, 0);
    }
}

void ArrivalLiftDescend(StageActor *arg0, s32 arg1, s32 arg2) {
    s16 temp_v0_2;
    u16 temp_v0;
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_v0 = (u16)arg0->pos[1].h.i + 8;
        arg0->pos[1].h.i = temp_v0;
        if ((s16) temp_v0 >= -0x420) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            PlaySoundId(0xB02, 0, arg2);
        }
        break;
    case 1:
        temp_v0_2 = (u16)arg0->workFE + 0x40;
        arg0->workFE = (u16) temp_v0_2;
        arg0->pos[1].h.i = (u16) ((rsin((s32) temp_v0_2) >> 6) - 0x420);
        if ((s16) (u16)arg0->workFE >= 0x400) {
            arg0->unkFC = (u16) ((u16)arg0->unkFC + 1);
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
        break;
    }
    if (IsEventDone((s32) arg0) != 0) {
        EndEvent((s32) arg0);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void ArrivalLiftIdle(void) {
}

s32 RoomSpawnRangeTest(u8 *arg0) {
    s16 temp_v1;
    s32 var_v0;

    temp_v1 = AF(arg0, s16, 4);
    var_v0 = D_80126CB0 - temp_v1;
    if (var_v0 < 0) {
        var_v0 = temp_v1 - D_80126CB0;
    }
    return (u32) (var_v0 - 0x3C1) < 0x3FU;
}

s32 RoomFarTest(u8 *arg0) {
    s16 temp_v1;
    s32 var_v0;

    temp_v1 = AF(arg0, s16, 0xE);
    var_v0 = D_80126CB0 - temp_v1;
    if (var_v0 < 0) {
        var_v0 = temp_v1 - D_80126CB0;
    }
    return var_v0 >= 0x440;
}

void TwinTurretBaseInit(TwinTurretBaseActor *o) {
    ModelObj *m;

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    InitNullModel(m);
    o->model->pose = &g_DefaultPose;
    switch (o->param) {
    case 0:
        o->pos[0].h.i += D_sc06_022_801AD2DC[o->param].x;
        o->pos[1].h.i += D_sc06_022_801AD2DC[o->param].y;
        o->pos[2].h.i += D_sc06_022_801AD2DC[o->param].z;
        o->model->colour = 0x2000100;
        o->model->flags |= 0x90;
        o->model->unk80 = &D_sc06_022_801AD394;
        o->model->scale.vx = 0x1040;
        o->ext0 = SpawnActorArg(0x2F4, 1, o);
        o->ext1 = SpawnActorArg(0x2F4, 2, o);
        o->workD4 = SpawnActorArg(0x2F4, 3, o);
        o->workD8 = SpawnActorArg(0x2F4, 4, o);
        TwinTurretBaseEnterWait(o);
        break;
    case 1:
    case 2:
        do {
            o->ext0 = SpawnActorArg(0x2F9, o->param - 1, o);
        } while (0);
        TwinTurretArmEnterIdle(o);
        break;
    case 3:
    case 4:
        break;
    }
}

s32 TwinTurretBaseEnterWait(TwinTurretBaseActor *arg0) {
    return SetState(arg0, 1);
}

void TwinTurretBaseWake(TwinTurretBaseActor *o) {
    o->workFE = 0;
    o->timer = D_sc06_022_801AD2DC[o->param].pad;
    if (o->param == 0) {
        if ((u8 *)o->ext0 != 0) {
            TwinTurretPartWake(o->ext0);
        }
        if ((u8 *)o->ext1 != 0) {
            TwinTurretPartWake(o->ext1);
        }
        if ((u8 *)o->workD4 != 0) {
            TwinTurretPartWake(o->workD4);
        }
        if ((u8 *)o->workD8 != 0) {
            TwinTurretPartWake(o->workD8);
        }
        AF(o, u8 *, 0x58) = D_sc06_022_801AD318;
        o->hitState = 0x800;
        o->targetClass = 8;
        o->work106 = 0;
        PlaySoundId(0x94F, 0);
    }
    SetState(o, 2);
}

void TwinTurretBaseEnterOpen(TwinTurretBaseActor *o) {
    switch (o->param) {
    case 0:
        o->timer = 0x1A;
        break;
    case 1:
        StartCameraShake(&D_sc06_022_8018DA74);
        PlaySoundId(0x950, 0);
    case 2:
        o->hitMask = 0x6918;
        o->hitState = 0x8000;
        o->timer = 2;
        break;
    }
    SetState(o, 3);
}

void TwinTurretBaseCollapse(TwinTurretBaseActor *o) {
    switch (o->param) {
    case 0:
        switch (o->stateCount) {
        case 0:
            if (TickTimer(o) == 0) {
                return;
            }
            o->model->unk04 |= 0x80000000;
            QueueImage(&D_sc06_022_801BCE84);
            o->stateCount++;
            break;
        case 1:
            if (o->work106 != 2) {
                return;
            }
            if ((u8 *)o->ext0 != 0) {
                TwinTurretArmEnterSmoke(o->ext0);
            }
            if ((u8 *)o->ext1 != 0) {
                TwinTurretArmEnterSmoke(o->ext1);
            }
            o->timer = 0x20;
            o->stateCount++;
            PlaySoundId(0x952, 0);
            break;
        case 2:
            if ((o->timer & 0xF) == 0) {
                StartCameraShake(&D_sc06_022_8018DA98);
            }
            if (((u16)o->work102 & 3) == 0) {
                PlaySoundId(0x951, 0);
            }
            if (TickTimer(o) != 0) {
                if ((u8 *)o->ext0 != 0) {
                    FreeActor(o->ext0);
                }
                if ((u8 *)o->ext1 != 0) {
                    FreeActor(o->ext1);
                }
                if ((u8 *)o->workD4 != 0) {
                    FreeActor(o->workD4);
                }
                if ((u8 *)o->workD8 != 0) {
                    FreeActor(o->workD8);
                }
                if ((u8 *)o->message != 0 && *(void (**)())((u8 *)o->message + 4) != 0) {
                    (*(void (**)())((u8 *)o->message + 4))();
                }
                TwinTurretDropPickups(o);
                FreeActor(o);
            } else if (o->timer == 0x18) {
                if ((u8 *)o->ext0 != 0) {
                    o->ext0->model->unk04 |= 0x80000000;
                }
                if ((u8 *)o->ext1 != 0) {
                    o->ext1->model->unk04 |= 0x80000000;
                }
                if ((u8 *)o->workD4 != 0) {
                    o->workD4->model->unk04 |= 0x80000000;
                }
                if ((u8 *)o->workD8 != 0) {
                    o->workD8->model->unk04 |= 0x80000000;
                }
                TwinTurretSpawnDebris(o);
            }
            break;
        }
        break;
    case 1:
    case 2:
        if (o->stateCount == 0 && TickTimer(o) != 0) {
            SetModelParts(o->model, &D_sc06_022_801B174C);
            if ((u8 *)o->ext0 != 0) {
                TurretChainStart(o->ext0);
            }
            o->stateCount++;
        }
        break;
    }
}

s32 TwinTurretArmEnterSmoke(StageActor *arg0) {
    arg0->timer = 0x20;
    return SetState(arg0, 4);
}

void TwinTurretArmSmoke(TwinTurretBaseActor *o) {
    SV8 v;
    s32 w[4];

    switch (o->stateCount) {
    case 0:
        if (o->parent->work106 < 2 && ((u16)o->work102 & 3) == 0) {
            PlaySoundId(0x951, 0);
        }
        v.y = o->pos[1].h.i;
        v.z = o->pos[2].h.i - 0x30;
        v.pad = 0x4001;
        if (o->param == 1) {
            v.x = o->pos[0].h.i + 0x88;
        } else {
            v.x = o->pos[0].h.i - 0x88;
        }
        EmitProp23((u8 *)o + 0x102, &v, &D_sc06_022_801AD3A4, 0);
        EmitProp22((u8 *)o + 0x104, &v, &D_sc06_022_801AD3A4, 0);
        if (TickTimer(o) != 0) {
            o->parent->work106++;
            o->stateCount++;
        }
        break;
    case 1:
        v.y = o->pos[1].h.i;
        v.z = o->pos[2].h.i - 0x30;
        v.pad = 0x3001;
        if (o->param == 1) {
            v.x = o->pos[0].h.i + 0x88;
        } else {
            v.x = o->pos[0].h.i - 0x88;
        }
        w[1] = 0xFFFC0000;
        w[2] = 0;
        w[0] = 0;
        w[3] = 3;
        EmitProp22Scattered((u8 *)o + 0x104, &v, &D_sc06_022_801AD3AC, w);
        break;
    }
}

s32 TwinTurretArmEnterIdle(TwinTurretBaseActor *arg0, s32 arg1) {
    return SetState(arg0, 5);
}

void TwinTurretPartWake(StageActor *o) {
    o->pos[0].h.i += D_sc06_022_801AD2DC[o->param].x;
    o->pos[1].h.i += D_sc06_022_801AD2DC[o->param].y;
    o->pos[2].h.i += D_sc06_022_801AD2DC[o->param].z;
    o->model->colour = 0x2000100;
    o->model->flags |= 0x90;
    o->model->unk80 = &D_sc06_022_801AD394;
    o->model->scale.vx = 0x1040;
    switch (o->param) {
    case 1:
    case 2:
        o->init = &D_sc06_022_801AD360;
        o->reactive = 1;
        o->params = &D_sc06_022_801AD348;
        o->targetClass = 8;
        o->hp = 0x708;
        o->reactMask = 0;
        o->react = 0;
        o->hitState = 0;
        o->reactOpts |= 2;
        AF(o, u8 *, 0x58) = D_sc06_022_801AD318 + o->param * 16;
        if (o->param == 1) {
            o->model->rot.vy = 0x800;
        }
    case 3:
    case 4:
        if (o->param == 4) {
            o->model->rot.vx = 0x800;
        }
        o->workFE = 0;
        o->timer = D_sc06_022_801AD2DC[o->param].pad;
        if (o->param == 0) {
            if ((u8 *)o->ext0 != 0) {
                TwinTurretPartWake(o->ext0);
            }
            if ((u8 *)o->ext1 != 0) {
                TwinTurretPartWake(o->ext1);
            }
            if (AF(o, u8 *, 0xD4) != 0) {
                TwinTurretPartWake(AF(o, u8 *, 0xD4));
            }
            if (AF(o, u8 *, 0xD8) != 0) {
                TwinTurretPartWake(AF(o, u8 *, 0xD8));
            }
            AF(o, u8 *, 0x58) = D_sc06_022_801AD318;
            o->hitState = 0x800;
            o->targetClass = 8;
            o->work106 = 0;
            PlaySoundId(0x94F, 0);
        }
        SetState(o, 2);
        break;
    }
}

void TwinTurretBaseMain(TwinTurretBaseActor *arg0) {
    D_sc06_022_801AD3B4[arg0->state]();
}

void TwinTurretArmHit(StageActor *o) {
    ActorInit *p;
    s32 d;

    o->react = 1;
    o->hitState &= 0xFFFE;
    o->model->unk80 = &D_sc06_022_801AD39C;
    o->work100 = 8;
    p = o->init;
    if (p != 0) {
        d = (o->hitDamage * p->damageScale) >> 12;
        if (d <= 0) {
            d = 1;
        }
    }
    if (o->hp != 0) {
        ShowDamage(o, d);
        o->hp -= d;
        if (o->hp < 0) {
            o->hp = 0;
        }
        PlaySoundId(0x9D4, 0);
        if (o->hp != 0) {
            return;
        }
    }
    o->hitState = 0;
}

void TwinTurretArmHitEnd(StageActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->work100;
    if (temp_v0 != 0) {
        arg0->work100 = (s16) (temp_v0 - 1);
        return;
    }
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->model->unk80 = &D_sc06_022_801AD394;
    if (arg0->hp == 0) {
        SetModelParts((s32) arg0->model, (s32) &D_sc06_022_801B1D64);
        AF(arg0, s16, 0xAE) = -1;
        arg0->timer = 0x20;
        SetState((s32) arg0, 4);
    }
}

void EmitProp22Scattered(u16 *cnt, SV8 *pos, SV8 *rng, u8 *prm) {
    Prop *p;

    if ((*cnt & (s16)((1 << AF(prm, s16, 0xC)) - 1)) == 0) {
        p = (u8 *)SpawnProp(0x22);
        if (p != 0) {
            p->pos[0].h.i = pos->x + rand() % (rng->x * 2) - rng->x;
            p->pos[1].h.i = pos->y + rand() % (rng->y * 2) - rng->y;
            p->pos[2].h.i = pos->z + rand() % (rng->z * 2) - rng->z;
            p->vel[0].w = AF(prm, s32, 0);
            p->vel[1].w = AF(prm, s32, 4);
            p->vel[2].w = AF(prm, s32, 8);
            p->unk34.h.frac = pos->pad;
            p->model->unk2C = 0xC010;
        }
    }
    (*cnt)++;
}

void TwinTurretDropPickups(TwinTurretBaseActor *o) {
    s16 v[4];

    v[1] = 0x100;
    v[2] = 0;
    v[3] = 0;
    v[0] = 0;
    TwinTurretThrowPickup(o, v, 0x32, 2);
    v[0] = -0xC0;
    TwinTurretThrowPickup(o, v, 0x33, 3);
    v[0] = 0xC0;
    TwinTurretThrowPickup(o, v, 0x33, 2);
}

void TwinTurretThrowPickup(TwinTurretBaseActor *o, s16 *p, s32 a0, s32 b0) {
    WMtx m;
    V3 v;
    StageActor *r;
    s16 a = a0;
    s16 b = b0;

    m = *(WMtx *)&GsIDMATRIX;
    r = (u8 *)SpawnActorArg(a, b, o);
    if (r != 0) {
        r->pos[0].h.i += p[0] + (rand() & 0x3F) - 0x1F;
        r->pos[1].h.i += p[1] + (rand() & 0x3F) - 0x1F;
        r->pos[2].h.i += p[2];
        RotMatrixY(p[3], &m);
        ApplyMatrixLV(&m, &D_sc06_022_801AD3CC, &v);
        r->vel[0].w = v.x;
        r->vel[1].w = 0xFFF00000;
        r->vel[2].w = v.z;
    }
}

void TurretChainOpen(TurretChainActor *o) {
    StageActor *p;

    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) == 0) {
            return;
        }
        o->timer = 2;
        if (o->param == 0) {
            QueueImage(D_sc06_022_801AD3F8[o->work100]);
        }
        if (++o->work100 == 7) {
            o->stateCount++;
        }
        break;
    case 1:
        p = o->link;
        if (p != 0) {
            if (o->param == 0) {
                p->pos[0].h.i = o->parent->pos[0].h.i + 0x90;
            } else {
                p->pos[0].h.i = o->parent->pos[0].h.i - 0x90;
            }
            o->link->pos[0].h.i += 4;
            o->link->pos[1].h.i = o->parent->pos[1].h.i;
            o->link->pos[2].h.i = o->parent->pos[2].h.i;
            TurretChainStart(o->link);
        }
        o->stateCount++;
        break;
    case 2:
        if ((s32)o->parent->model->unk04 < 0) {
            FreeActor(o);
        }
        break;
    }
}

s32 TurretChainEnterHold(TurretChainActor *arg0) {
    return SetState(arg0, 3);
}

void TurretHeadAim(TurretChainActor *o) {
    StageActor *s;
    V3 v;
    s32 r[2];
    StageActor *t;

    s = o->ext0;
    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) != 0) {
            o->work100 = -1;
            o->workFE = 0;
            o->stateCount++;
        }
        break;
    case 1:
        o->model->rot.vy += o->workFE;
        if (TickTimer(o) != 0) {
            if (o->work100 >= 0 && (D_sc06_022_801AD416[o->work100 * 2] & 0x8000)) {
                if (o->param == 5) {
                    o->work102 = 0x20;
                } else {
                    o->work102 = 0x70;
                }
                o->stateCount++;
            } else {
                o->workFE = D_sc06_022_801AD414[++o->work100 * 2];
                o->timer = ((u8 *)D_sc06_022_801AD416)[o->work100 * 4];
                if (o->param == 5) {
                    o->workFE = -o->workFE;
                }
            }
        }
        break;
    case 2:
        v.x = *(s32 *)&g_PlayerPosX;
        v.y = D_80126B60 - 0x480000;
        v.z = D_80126B64;
        HeadingPitchTo(r, (u8 *)o->parent + 4, &v);
        o->workE0.w = r[0];
        StepAngleToward(o->workE0.h.lo, (u8 *)o->model + 0x10, 0x20);
        StepAngleToward(o->workE0.h.hi, (u8 *)o->model + 0x12, 0x20);
        if (o->work102 != 0) {
            o->work102--;
        } else {
            TurretFireSpread(o);
            t = o->ext1;
            if (t != 0) {
                t->ofs[2] = 0x10;
            }
            o->timer = 3;
            o->stateCount++;
        }
        if (s->hp == 0) {
            TurretChainBrokenSmoke(o);
            if ((u8 *)o->ext1 != 0) {
                FreeActor(o->ext1);
            }
            FreeActor(o);
            return;
        }
        break;
    case 3:
        if (TickTimer(o) != 0) {
            t = o->ext1;
            if (t != 0) {
                t->ofs[2] = 0;
            }
            o->work102 = 0xA0;
            o->stateCount--;
        }
        break;
    }
    TurretChainFlash(o);
}

s32 TurretChainEnterWait(TurretChainActor *arg0) {
    return SetState(arg0, 5);
}

void TurretChainStart(StageActor *o) {
    InitModel(o->model, D_sc06_022_801AD3DC[o->param]);
    o->model->flags |= 0x90;
    o->model->unk80 = &D_sc06_022_801AD394;
    o->model->scale.vx = 0x1040;
    switch (o->param) {
    case 0:
    case 1:
        o->pos[0].h.i = -0x88;
        o->pos[1].h.i = 0;
        if (o->param == 0) {
            o->pos[2].h.i = 0x20;
        } else {
            o->pos[2].h.i = -0x20;
        }
        SetModelParent(o->model, o->parent->model);
        o->work100 = 0;
        o->timer = 0;
        SetState(o, 1);
        break;
    case 2:
    case 3:
        o->model->scale.vx = 0x1300;
        o->model->scale.vy = 0x1300;
        o->ext0 = (u8 *)o->parent;
        o->pos[2].h.i -= 0x20;
        if ((u8 *)o->link != 0) {
            TurretChainStart(o->link);
        }
        o->ofs[2] = 0x80;
        SetState(o, 2);
        break;
    case 4:
    case 5:
        o->ext0 = (u8 *)o->parent->ext0;
        SetModelParent(o->model, o->parent->model);
        o->pos[0].h.i = o->pos[1].h.i = o->pos[2].h.i = 0;
        if ((u8 *)o->ext1 != 0) {
            TurretChainStart(o->ext1);
        }
        o->timer = 9;
        SetState(o, 4);
        break;
    case 6:
        o->ext0 = (u8 *)o->parent->ext0;
        o->pos[0].h.i = o->pos[1].h.i = o->pos[2].h.i = 0;
        SetModelParent(o->model, o->parent->model);
        SetState(o, 3);
        break;
    }
}

void TurretChainMain(TurretChainActor *arg0) {
    D_sc06_022_801AD420[arg0->state]();
}

void TurretChainFlash(TurretChainActor *o) {
    StageActor *s = o->ext0;

    if (o->param >= 2) {
        if (s->work100 != 0) {
            o->model->unk80 = &D_sc06_022_801AD39C;
        } else {
            o->model->unk80 = &D_sc06_022_801AD394;
        }
    }
}

void StepAngleToward(s32 a, u16 *p, s32 n) {
    s32 v;
    s16 d;
    s16 m;

    v = (a - *p) & 0xFFF;
    d = v >= 0x800 ? v | 0xF000 : v;
    if (d < 0) {
        m = -d;
    } else {
        m = d;
    }
    if (m > (u16)n) {
        if (d < 0) {
            *p -= n;
        } else {
            *p += n;
        }
    } else {
        *p = a;
    }
}

void TurretFireSpread(TurretChainActor *o) {
    SV8 s;
    s32 flag;
    Prop *p;
    StageActor *q;
    s32 i;

    SetRotMatrix((u8 *)o->model + 0x54);
    SetTransMatrix((u8 *)o->model + 0x54);
    s.x = s.y = 0;
    s.z = -0x60;
    RotTransSV(&s, &s, &flag);
    p = (u8 *)SpawnPropFrom(o, 0x22);
    if (p != 0) {
        p->pos[0].h.i = s.x;
        p->pos[1].h.i = s.y;
        p->pos[2].h.i = s.z;
        p->unk34.h.frac = 0x4000;
        p->model->unk2C = 0xC008;
    }
    for (i = 0; i < 7; i++) {
        q = (u8 *)SpawnActorArg(0x2FE, i, o);
        if (q != 0) {
            q->pos[0].h.i = s.x;
            q->pos[1].h.i = s.y;
            q->pos[2].h.i = s.z;
        }
    }
    PlaySoundId(0xAE6, 0);
}

void TurretChainBrokenSmoke(TurretChainActor *o) {
    SV8 s;
    s32 flag;
    Prop *p;

    SetRotMatrix((u8 *)o->model + 0x54);
    SetTransMatrix((u8 *)o->model + 0x54);
    s.x = s.y = 0;
    s.z = -0x40;
    RotTransSV(&s, &s, &flag);
    p = (u8 *)SpawnPropFrom(o, 0x23);
    if (p != 0) {
        p->pos[0].h.i = s.x;
        p->pos[1].h.i = s.y;
        p->pos[2].h.i = s.z;
        p->unk34.h.frac = 0x4001;
        p->model->unk2C = 0xC008;
    }
}

void SpreadPelletMain(StageActor *arg0) {
    D_sc06_022_801AD44C[arg0->state]();
}

void SmokingDebrisInit(SmokingDebrisActor *o) {
    ModelObj *m;
    s32 v;
    ModelObj *p;
    s32 n;

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(m, D_sc06_022_801AD454[D_sc06_022_801AD46E[o->param * 4] & 7]);
    o->model->flags |= 0x10;
    n = o->param * 8;
    v = *(u16 *)((u8 *)D_sc06_022_801AD46E + n) & 0xFFF0;
    p = o->model;
    p->scale.vy = v;
    p->scale.vx = v;
    o->model->scale.vz = 0x400;
    o->pos[0].h.i = o->parent->pos[0].h.i + D_sc06_022_801AD468[o->param * 4];
    o->pos[1].h.i = o->parent->pos[1].h.i + D_sc06_022_801AD46A[o->param * 4];
    o->pos[2].h.i = o->parent->pos[2].h.i + D_sc06_022_801AD46C[o->param * 4];
    o->unkE0 = o->parent->pos[1].h.i + 0x140;
    SmokingDebrisLaunch(o);
}

s32 SmokingDebrisLaunch(SmokingDebrisActor *arg0) {
    StopWithGravity(arg0);
    arg0->vel[0].w = (s32) (((rand() & 0x7F) - 0x40) << 0xB);
    arg0->vel[1].w = (s32) -((rand() & 0x7F) << 0xD);
    arg0->vel[2].w = (s32) ((rand() & 0x7F) << 0xD);
    arg0->work106 = (s16) (rand() & 0x1F0);
    arg0->work108 = (s16) (rand() & 0x1F0);
    arg0->unkE6 = 8;
    arg0->unkE4 = (s16) (arg0->param * 2);
    return SetState(arg0, 1);
}

s32 SmokingDebrisLand(SmokingDebrisActor *arg0) {
    arg0->unkE6 = 0xC;
    arg0->unkE4 = (s16) (arg0->param * 2);
    return SetState(arg0, 2);
}

void SmokingDebrisMain(SmokingDebrisActor *arg0) {
    D_sc06_022_801AD508[arg0->state]();
    UpdateModelRot((s32) arg0);
}

s32 TwinTurretSpawnDebris(TwinTurretBaseActor *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        SpawnActorArg(0x311, var_s0, arg0);
        var_s0 += 1;
        temp_v0 = var_s0 < 0x14;
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 DebrisEmitSmoke(SmokingDebrisActor *o, s32 a1) {
    Prop *c;
    s16 t;

    if (o->model->scale.vx >= 0x800) {
        t = o->unkE4;
        if (t == 0) {
            o->unkE4 = o->unkE6;
            c = (u8 *)SpawnPropFrom(o, 0x22);
            if (c != 0) {
                c->pos[0].h.i += (rand() & 0x1F) - 0x10;
                c->pos[2].h.i += (rand() & 0x1F) - 0x10;
                c->vel[1].w = 0xFFFC0000;
                c->unk34.h.frac = a1;
                c->model->unk2C = 0xC010;
                c->model->unk04 |= 0x40000000;
            }
            return 1;
        }
        o->unkE4 = t - 1;
    }
    return 0;
}

void TwinTurretBaseWait(TwinTurretBaseActor *o) {
    u8 *t;

    if ((s16)((u16)o->pos[2].h.i - D_80126B66) < 0x140) {
        t = (u8 *)o->message;
        if (t != 0 && *(void (**)())t != 0) {
            (*(void (**)())t)();
        }
        TwinTurretBaseWake(o);
    }
}

void TwinTurretBaseUnfold(TwinTurretBaseActor *o) {
    if (TickTimer(o) != 0) {
        o->timer = 2;
        SetModelParts(o->model, D_sc06_022_801AD304[o->param][o->workFE]);
        o->workFE++;
        if (o->workFE >= 8) {
            TwinTurretBaseEnterOpen(o);
        }
    }
}

void TwinTurretArmIdle(void) {
}

void TurretChainInit(TurretChainActor *o) {
    ModelObj *m;

    m = (u8 *)AllocActorModel();
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    m->type = 1;
    o->model->kind = 9;
    switch (o->param) {
    case 0:
        o->link = SpawnActorArg(0x2F9, 2, o->parent);
        break;
    case 1:
        o->link = SpawnActorArg(0x2F9, 3, o->parent);
        break;
    case 2:
    case 3:
        o->link = SpawnActorArg(0x2F9, o->param + 2, o);
        break;
    case 4:
    case 5:
        o->ext1 = SpawnActorArg(0x2F9, 6, o);
        break;
    case 6:
        break;
    }
    TurretChainEnterWait((s32)o);
}

void TurretChainSlide(TurretChainActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->ofs[2];
    if (temp_v0 != 0) {
        arg0->ofs[2] = (s16) (temp_v0 - 0x10);
        return;
    }
    TurretChainEnterHold((s32) arg0);
}

void TurretChainHold(TurretChainActor *arg0, s32 arg1) {
    if ((s32)arg0->ext0->model->unk04 < 0) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    TurretChainFlash((s32) arg0);
}

void TurretChainWait(void) {
}

void SpreadPelletInit(StageActor *o) {
    WMtx m;
    V3 v;
    ModelObj *c;
    s16 ang;

    c = (u8 *)AllocActorModel();
    o->model = c;
    if (c == 0) {
        RejectSpawn(o);
        return;
    }
    InitModelKind3(c, &D_sc06_022_801AD438);
    o->model->unk04 |= 0x50000000;
    ang = (o->param - 3) * 0xE0;
    m = *(WMtx *)((u8 *)o->parent->model + 0x54);
    RotMatrixY(ang, &m);
    v.x = v.y = 0;
    v.z = -0xA0000;
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
    o->timer = 0x80;
    NextState(o);
}

void SpreadPelletFly(StageActor *arg0) {
    s32 temp_s1;
    Prop *temp_v0;

    temp_s1 = MoveCollide(arg0);
    if (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc06_022_801AD444, (s32) &D_800D3918, 0x40) == 0) {
        if (temp_s1 != 0) {
            SpawnEffect(6, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ 0, /* extra? */ 0);
            temp_v0 = SpawnPropFrom(arg0, 0x22);
            if (temp_v0 != 0) {
                temp_v0->unk34.h.frac = 0x2000;
            }
            goto block_5;
        }
        if (TickTimer(arg0) != 0) {
            goto block_5;
        }
    } else {
block_5:
        FreeActor(arg0);
    }
}

void SmokingDebrisFall(SmokingDebrisActor *arg0) {
    s16 temp_v1;
    ModelObj *temp_a0;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->work106);
    temp_a1 = arg0->model;
    temp_a1->rot.vz = (u16) ((u16)temp_a1->rot.vz + (u16)arg0->work108);
    MoveObject((s32) arg0, (s32) temp_a1);
    temp_v1 = arg0->unkE0;
    if (arg0->pos[1].h.i >= temp_v1) {
        arg0->pos[1].h.i = temp_v1;
        arg0->model->rot.vx = 0x400U;
        if (rand() & 1) {
            arg0->model->rot.vx = 0xC00U;
        }
        SmokingDebrisLand((s32) arg0);
    }
    DebrisEmitSmoke((s32) arg0, 0x4001);
}

void SmokingDebrisRest(SmokingDebrisActor *arg0) {
    if (DebrisEmitSmoke(arg0, 0x2001) != 0) {
        arg0->unkE6 = (s16) ((rand() & 0x7F) + 0x10);
    }
}

void BincholoidSoldierMain(BincholoidSoldierActor *arg0) {
    D_sc06_022_801BD214[arg0->state]();
    if (arg0->kind != 0) {
        BincholoidSoldierCheckGuard((s32) arg0);
        BincholoidSoldierSeparate((s32) arg0);
        DespawnIfFar((s32) arg0);
    }
}

void BincholoidSoldierInit(BincholoidSoldierActor *o) {
    if (SetupActor(o, &D_sc06_022_801BCFEC[(u16)o->param & 0xF]) == 0) return;
    o->reactive = 1;
    o->params = &D_sc06_022_801BD184;
    o->reactMask = -0x8AD;
    o->reactOpts |= 2;
    o->model->flags |= 0x80;
    o->model->unk80 = &D_sc06_022_801BD10C;
    SpawnShadowSized(o, 0x4000);
    o->accel[1] = 0x18000;
    switch ((u16)o->param & 0xF) {
    case 0:
        o->workE0 |= 1;
        o->workFE = o->init->hp / 2;
        if (!(o->param & 0x8000)) {
            o->state = 2;
        } else {
            o->state = 1;
            o->timer = 0x1E;
            SetScript(o, &D_sc06_022_801D40D8);
        }
        break;
    case 1:
        AF(o, s16, 2) = 0x13;
        D_sc06_022_801D45CC = 0x28;
        if (AF(o, s16, 0x70) & 0x8000) o->workE0 |= 0x400;
        break;
    case 2:
        o->state = 0x18;
        D_sc06_022_801D4424 = 0x28;
        break;
    case 3:
        o->state = 0x1F;
        if (!SpawnActorArg(0x27F, 5, o)) {
            RejectSpawn(o);
            return;
        }
        break;
    }
    SnapToGround(o);
    o->prev[0].w = o->pos[0].w;
    o->prev[1].w = o->pos[1].w;
    o->prev[2].w = o->pos[2].w;
    UpdateModelZYX(o);
}

void BincholoidSoldierStartWait(BincholoidSoldierActor *arg0) {
    if (arg0->timer == 0xF) {
        SpawnHeadMarker((s32) arg0, -0x90);
    }
    if (TickTimer((s32) arg0) != 0) {
        arg0->state = 2;
    }
}

void BincholoidSoldierEnterWander(BincholoidSoldierActor *o) {
    s32 r, e;
    o->timer = rand() % 64 + 0x80;
    o->accel[1] = 0x4650;
    r = rand() % 1024;
    e = o->workE8;
    o->workE8 = (rand() & 1) ? e + r : e - r;
    SetScript(o, &D_sc06_022_801D4BF8);
    o->state = 3;
    o->workE0 &= ~0x40;
}

void BincholoidSoldierWander(BincholoidSoldierActor *o) {
    s32 r;
    s32 e;
    o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, 8);
    SetForwardVelocity(o, 0xFFFB0000);
    o->workE0 &= ~0x40;
    if (BincholoidSoldierMoveGround(o) == 0) {
        BincholoidSoldierAvoidWall(o);
    }
    if (TargetInFront(o, 0x300) != 0) {
        if (DistSqToTarget(o) < 0x100000) {
            o->state = 4;
            return;
        }
    } else {
        if (DistSqToTarget(o) < 0x4000) {
            o->state = 0xF;
            return;
        }
    }
    if (o->workE0 & 0x40) return;
    if (TickTimer(o) == 0) return;
    r = rand() % 1024;
    e = o->workE8;
    o->workE8 = (rand() & 1) ? e + r : e - r;
    o->timer = rand() % 64 + 0x80;
}

void BincholoidSoldierEnterCharge(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_022_801D4140);
    arg0->accel[1] = 0x4650;
    arg0->state = 5;
}

void BincholoidSoldierCharge(BincholoidSoldierActor *arg0) {
    ModelObj *t;
    s32 o;
    s32 d;

    o = TurnStepToTarget(arg0, 8);
    t = arg0->model;
    t->rot.vy += o;
    SetForwardVelocity(arg0, -0x70000, t);
    if ((u16)(g_WorkStageTick % 10) == 0) {
        o = SpawnKind1C(arg0, 0);
        if (o != 0) {
            AF(AF(o, s32, 0xCC), s16, 0x18) = 0x5000;
            AF(AF(o, s32, 0xCC), s16, 0x1A) = 0x5000;
        }
    }
    BincholoidSoldierMoveGround(arg0);
    if (TargetInFront(arg0, 0x300) != 0) {
        d = DistSqToTarget(arg0);
        if (d <= 0xFFFFF) {
            if (d < 0x6400) {
                if (BincholoidSoldierProbeWall(arg0, 0) == 0 || d < D_sc06_022_801E1FB0) {
                    arg0->state = 8;
                }
            } else if ((u32)(d - 0x10001) <= 0x13FFE && TargetInFront(arg0, 0x100) != 0) {
                if (BincholoidSoldierProbeWall(arg0, 0) == 0) {
                    arg0->state = 0xA;
                } else if (d < D_sc06_022_801E1FB0) {
                    arg0->state = 8;
                }
            }
            return;
        }
    }
    arg0->state = 6;
}

void BincholoidSoldierEnterWatch(BincholoidSoldierActor *arg0) {
    arg0->timer = 0x20;
    arg0->state = 7;
    SetScript((s32) arg0, (s32) &D_sc06_022_801D40D8);
}

void BincholoidSoldierWatch(BincholoidSoldierActor *arg0) {
    s32 d;

    if (TargetInFront(arg0, 0x300) != 0) {
        d = DistSqToTarget(arg0);
        if (d < 0x100000) {
            if (d < 0x6400) {
                arg0->state = 8;
                return;
            }
            arg0->state = 4;
            return;
        }
    } else if (DistSqToTarget(arg0) < 0x4000) {
        arg0->state = 15;
        return;
    }
    if (TickTimer(arg0) != 0) {
        arg0->state = 2;
    }
}

void BincholoidSoldierEnterSwing(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_022_801D41E8);
    arg0->state = 9;
    arg0->workE0 = (s32) ((arg0->workE0 | 2) & ~0x10);
}

void BincholoidSoldierSwing(BincholoidSoldierActor *o) {
    s32 d;
    if (BincholoidSoldierWeaponHit(o, 100) == 1) {
        o->workE0 |= 0x10;
    }
    if ((u8 *)o->script == &D_sc06_022_801D41E8) {
        if (o->index == 0xB) {
            PlaySoundPannedAt(o, 0x8C0);
        }
    } else if (o->index == 8) {
        PlaySoundPannedAt(o, 0x8C0);
    }
    if (o->animFlags & 0x4000) {
        if (TargetInFront(o, 0x300) != 0) {
            d = DistSqToTarget(o);
            if (d <= 0xFFFFF) {
                if (d < 0x4000) {
                    SetScript(o, &D_sc06_022_801D4B00);
                    o->workE0 &= ~0x10;
                } else if (d < 0x6400) {
                    if (!(o->workE0 & 0x10)) {
                        SetScript(o, &D_sc06_022_801D4B00);
                    } else {
                        SetScript(o, &D_sc06_022_801D41E8);
                        o->workE0 &= ~0x10;
                    }
                } else {
                    o->state = 4;
                }
            } else {
                o->state = 2;
            }
        } else {
            o->state = 6;
        }
    }
}

void BincholoidSoldierEnterLunge(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_022_801D4B00);
    arg0->state = 0xB;
    arg0->stateCount = 0;
    arg0->vel[0].w = (s32) (arg0->vel[0].w * 2);
    arg0->vel[2].w = (s32) (arg0->vel[2].w * 2);
}

void BincholoidSoldierLunge(BincholoidSoldierActor *arg0) {
    SpriteFxActor *temp_v0;
    s32 var_v0;
    s32 var_v1;

    if (BincholoidSoldierWeaponHit(arg0, 0x64) == 1) {
        g_PlayerHitKind = 4;
    }
    var_v1 = arg0->vel[0].w * 0x1F;
    if (var_v1 < 0) {
        var_v1 += 0x1F;
    }
    arg0->vel[0].w = (s32) (var_v1 >> 5);
    var_v0 = arg0->vel[2].w * 0x1F;
    if (var_v0 < 0) {
        var_v0 += 0x1F;
    }
    arg0->vel[2].w = (s32) (var_v0 >> 5);
    BincholoidSoldierMoveGround(arg0);
    if (!((g_WorkStageTick % 6) & 0xFFFF)) {
        temp_v0 = SpawnKind1C(arg0, 0);
        if (temp_v0 != 0) {
            temp_v0->ext0->unk18[0] = 0x5000;
            temp_v0->ext0->unk18[1] = 0x5000;
        }
    }
    if (arg0->index == 8) {
        PlaySoundPannedAt(arg0, 0x8C0);
    }
    if (arg0->stateCount == 0) {
        if (arg0->index == 0xE) {
            arg0->animTimer = 0;
            arg0->timer = 0x1E;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
    } else if (TickTimer(arg0) != 0) {
        arg0->state = 6;
    }
}

void BincholoidSoldierEnterGuard(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_022_801D4430);
    arg0->state = 0xD;
    arg0->timer = 0x28;
}

void BincholoidSoldierGuard(BincholoidSoldierActor *arg0) {
    s32 sp10;

    FaceHelper(arg0, (s32) &D_sc06_022_801BD0BC, (s32) &sp10);
    if (((TickTimer(arg0) != 0) && !(g_PlayerFlags & 2)) || (PlayerInArcFrom((s32) &sp10, (s32) arg0->model->rot.vy, 0x400) == 0)) {
        arg0->state = 4;
    }
}

void BincholoidSoldierPickUp(BincholoidSoldierActor *o) {
    StageActor *t;
    switch (o->stateCount) {
    case 0:
        t = o->ext0;
        if (t == 0 || (s16)t->id != o->unkEC || TickTimer(o) != 0) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        o->workE8 = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        break;
    case 1:
        if (o->animTimer != 0) return;
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_022_801C35D4);
        SetScript(o, &D_sc06_022_801D4140);
        o->timer = 0x200;
        o->workE0 &= ~4;
        o->stateCount++;
        return;
    case 2:
        t = o->ext1;
        if (t == 0 || (s16)t->id != o->unkEE || TickTimer(o) != 0) {
            o->state = 4;
            o->workE0 &= ~1;
            return;
        }
        o->workE8 = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        break;
    case 3:
        FreeActor(o->ext1);
        o->ext1 = 0;
        SetModelParts(o->model, &D_sc06_022_801BFE10);
        SetScript(o, &D_sc06_022_801D4140);
        o->accel[1] = 0x4650;
        o->state = 5;
        o->workE0 |= 1;
        return;
    }
    o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, 8);
    if (o->stateCount == 0) SetForwardVelocity(o, 0xFFF8D000);
    else SetForwardVelocity(o, 0xFFF90000);
    BincholoidSoldierMoveGround(o);
    if (PosDistSq((u8 *)o + 4, (u8 *)t + 4) < 0x900) {
        if (o->stateCount == 0) SetScript(o, &D_sc06_022_801D5040);
        o->stateCount++;
    }
}

void BincholoidSoldierEnterTurn(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_022_801D40D8);
    arg0->state = 0x10;
    arg0->stateCount = 0;
    arg0->workE8 = HeadingToTarget(arg0);
}

void BincholoidSoldierTurnToTarget(BincholoidSoldierActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    ModelObj *temp_a2;

    if (arg0->stateCount == 0) {
        temp_v0 = TurnStep((s32) arg0->model->rot.vy, arg0->workE8, 4);
        temp_a2 = arg0->model;
        temp_a2->rot.vy = (s16) ((u16) temp_a2->rot.vy + temp_v0);
        if (TargetInFront((s32) arg0, 0x200, (s32) temp_a2) != 0) {
            arg0->timer = 0xF;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            SpawnHeadMarker((s32) arg0, -0x90);
            return;
        }
        if (temp_v0 == 0) {
            arg0->state = 2;
        }
    } else if (TickTimer((s32) arg0, arg1, arg2) != 0) {
        arg0->state = 4;
    }
}

void BincholoidSoldierEnterKeepAway(BincholoidSoldierActor *arg0) {
    SetScript(arg0, (s32) &D_sc06_022_801D47C0);
    arg0->accel[1] = 0x4650;
    arg0->state = 0x12;
}

void BincholoidSoldierKeepAway(BincholoidSoldierActor *o) {
    s32 d = DistSqToTarget();
    if (d > 0x144000) {
        o->state = 0x13;
        return;
    }
    if (d > 0xC4000) {
        if (!(o->workE0 & 0x40)) {
            o->model->rot.vy += TurnStepToTarget(o, 8);
        }
    } else if ((u32)(d - 0x24000) <= 0xA0000) {
        o->state = 0x15;
        return;
    } else {
        if (!(o->workE0 & 0x40) && TickTimer(o) != 0) {
            o->workE8 = (HeadingToPlayer(o) + 0x800) & 0xFFF;
            o->timer = rand() % 64 + 0x40;
        }
        o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, 8);
    }
    SetForwardVelocity(o, 0xFFF9C000);
    o->workE0 &= ~0x40;
    if (BincholoidSoldierMoveGround(o) == 0) {
        BincholoidSoldierAvoidWall(o);
    }
}

void BincholoidSoldierEnterRest(BincholoidSoldierActor *arg0) {
    s32 *var_a1;

    arg0->state = 0x14;
    if (!(arg0->workE0 & 0x400)) {
        arg0->stateCount = 1;
        var_a1 = &D_sc06_022_801D4488;
    } else {
        arg0->stateCount = 0;
        var_a1 = &D_sc06_022_801BCEB4;
    }
    SetScript((s32) arg0, (s32) var_a1);
}

void BincholoidSoldierRest(BincholoidSoldierActor *o) {
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc06_022_801D4488);
            o->stateCount++;
        }
        break;
    case 1:
        if (DistSqToTarget(o) <= 0x24000) {
            if (!(o->workE0 & 0x400)) {
                o->state = 0x15;
            } else {
                SetScript(o, &D_sc06_022_801D4878);
                o->stateCount++;
            }
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc06_022_801D47C0);
            o->accel[1] = 0x4650;
            o->state = 0x12;
        }
        break;
    }
}

void BincholoidSoldierEnterVolley(BincholoidSoldierActor *arg0) {
    arg0->state = 0x16;
    if (!(arg0->workE0 & 0x400)) {
        SetScript((s32) arg0, (s32) &D_sc06_022_801D4488);
        arg0->stateCount = 4;
        arg0->timer = 0xF;
        return;
    }
    arg0->timer = 0x1E;
    arg0->stateCount = 0;
}

void BincholoidSoldierVolley(BincholoidSoldierActor *arg0) {
    SV8 p;
    SMtx m;
    s32 d;
    ModelObj *t;

    switch (arg0->stateCount) {
    case 0:
        d = TurnStepToTarget(arg0, 8);
        t = arg0->model;
        t->rot.vy += d;
        if (TickTimer(arg0) == 0 && d != 0) {
            break;
        }
        SetScript(arg0, &D_sc06_022_801BCEB4);
        arg0->stateCount++;
        break;
    case 1:
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc06_022_801D44F0);
            arg0->stateCount++;
        }
        break;
    case 2:
        if (arg0->animFlags & 0x4000) {
            if (IsOnScreen(arg0, 0xA000C8) == 0) {
                arg0->state = 0x14;
if (!(arg0->workE0 & 0x400)) {
                    arg0->stateCount = 1;
                    SetScript(arg0, &D_sc06_022_801D4488);
                } else {
                    arg0->stateCount = 0;
                    SetScript(arg0, &D_sc06_022_801BCEB4);
                }
                break;
            }
            d = DistSqToTarget(arg0);
            if (!(arg0->workE0 & 0x400)) {
                if (d >= 0x64000) {
                    arg0->state = 0x14;
if (!(arg0->workE0 & 0x400)) {
                        arg0->stateCount = 1;
                        SetScript(arg0, &D_sc06_022_801D4488);
                    } else {
                        arg0->stateCount = 0;
                        SetScript(arg0, &D_sc06_022_801BCEB4);
                    }
                    break;
                }
            } else if ((u32) (d - 0x24000) > 0xA0000) {
                SetScript(arg0, &D_sc06_022_801D4878);
                arg0->stateCount++;
                break;
            }
        }
        if (arg0->index < 8) {
            d = TurnStepToTarget(arg0, 8);
            arg0->model->rot.vy += d;
        }
        if (arg0->index == 7) {
            GetPartLocalMatrix(arg0, 0xB, &m);
            LocalToWorld(&m, &D_sc06_022_801BD0CC, &p);
            SpawnFlashAtPoint(arg0, &p);
            gte_SetRotMatrix((SMtx *) ((s32)arg0->model + 0x34));
            gte_ldclmv(&m);
            gte_rtir();
            gte_stclmv(&m);
            gte_ldclmv((u8 *) &m + 2);
            gte_rtir();
            gte_stclmv((u8 *) &m + 2);
            gte_ldclmv((u8 *) &m + 4);
            gte_rtir();
            gte_stclmv((u8 *) &m + 4);
            gte_SetTransMatrix((SMtx *) ((s32)arg0->model + 0x34));
            gte_ldlv0(m.t);
            gte_rtv0tr();
            gte_stlvnl(m.t);
            LocalToWorld(&m, &D_sc06_022_801BD0CC, &p);
            SpawnActorAtPoint(arg0, &p, 0x282, 2, -0x120, 0);
            SpawnActorAtPoint(arg0, &p, 0x282, 2, 0, 0);
            SpawnActorAtPoint(arg0, &p, 0x282, 2, 0x120, 0);
            PlaySoundPannedAt(arg0, 0x8BD);
        }
        break;
    case 3:
        if (arg0->animFlags & 0x4000) {
            SetScript(arg0, &D_sc06_022_801D47C0);
            arg0->accel[1] = 0x4650;
            arg0->state = 0x12;
        }
        break;
    case 4:
        if (TickTimer(arg0) != 0) {
            SetScript(arg0, &D_sc06_022_801D44F0);
            arg0->stateCount = 2;
        }
        break;
    }
}

void BincholoidSoldierPickUpStyle1(BincholoidSoldierActor *o) {
    StageActor *t;
    s32 v;
    if (o->stateCount == 0) {
        t = o->ext0;
        if (t == 0 || (s16)t->id != o->unkEC || TickTimer() != 0) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        v = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        o->workE8 = v;
        o->model->rot.vy += TurnStep(o->model->rot.vy, v, 8);
        SetForwardVelocity(o, 0xFFF8D000);
        BincholoidSoldierMoveGround(o);
        if (PosDistSq((u8 *)o + 4, (u8 *)t + 4) < 0x900) {
            o->stateCount++;
            SetScript(o, &D_sc06_022_801D5040);
        }
    } else if (o->animTimer == 0) {
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_022_801C3FE8);
        SetScript(o, &D_sc06_022_801D47C0);
        o->accel[1] = 0x4650;
        o->state = 0x12;
        o->workE0 &= ~4;
    }
}

void BincholoidSoldierEnterRoam(BincholoidSoldierActor *arg0) {
    s32 r;
    s32 e;

    arg0->state = 0x19;
    SetScript((s32) arg0, (s32) &D_sc06_022_801D46F8);
    arg0->timer = rand() % 64 + 0x80;
    r = rand() % 1024;
    e = arg0->workE8;
    arg0->workE8 = (rand() & 1) ? e + r : e - r;
    arg0->accel[1] = 0x4650;
}

void BincholoidSoldierRoam(BincholoidSoldierActor *o) {
    s32 sp10[2];
    s32 t;
    t = TurnStep(o->model->rot.vy, o->workE8, 0x10);
    o->model->rot.vy += t;
    SetForwardVelocity(o, -0x43000);
    o->workE0 &= ~0x40;
    if (!BincholoidSoldierMoveGround(o)) BincholoidSoldierAvoidWall(o);
    FaceHelper(o, &D_sc06_022_801BD0BC, sp10);
    if (PlayerInArcFrom(sp10, o->model->rot.vy, 0x380) && DistSqToTarget(o) < 0x64000) {
        o->state = 0x1C;
    } else if (TickTimer(o)) {
        o->state = 0x1A;
    }
}

void BincholoidSoldierEnterPause(BincholoidSoldierActor *arg0) {
    arg0->state = 0x1B;
    SetScript((s32) arg0, (s32) &D_sc06_022_801D42B0);
    arg0->timer = 0x20;
}

void BincholoidSoldierPause(BincholoidSoldierActor *arg0) {
    s32 sp10[2];

    FaceHelper(arg0, (s32) &D_sc06_022_801BD0BC, (s32) sp10);
    if (PlayerInArcFrom((s32) sp10, (s32) arg0->model->rot.vy, 0x380) != 0 && DistSqToTarget(arg0) <= 0x63FFF) {
        arg0->state = 0x1C;
        return;
    }
    if (TickTimer(arg0) != 0) {
        arg0->state = 0x18;
    }
}

void BincholoidSoldierEnterHomingFire(BincholoidSoldierActor *arg0) {
    arg0->state = 0x1D;
    arg0->stateCount = 0;
    arg0->timer = 0xF;
    SetScript((s32) arg0, (s32) &D_sc06_022_801D42B0);
}

void BincholoidSoldierHomingFire(BincholoidSoldierActor *o) {
    MTX m;
    V3 vec;
    SV8 rot;
    SV8 pos;
    SV8 face;
    Prop *c;
    s32 i;
    if (o->stateCount == 0) {
        if (!TickTimer()) {
            return;
        }
        SetScript(o, &D_sc06_022_801D4328);
        o->stateCount++;
    }
    if (o->index < 0xE) {
        o->model->rot.vy += TurnStepToTarget(o, 8);
    }
    if (o->index == 0xE) {
        PartPointToWorld(o, &D_sc06_022_801BD0D4, &pos, 0xB);
        SpawnActorAtPoint(o, &pos, 0x282, 0, 0, 0);
        c = SpawnPropFrom(o, 0x22);
        if (c != 0) {
            c->unk34.h.frac = 0x7002;
            c->pos[0].h.i = pos.x;
            c->pos[1].h.i = pos.y;
            c->pos[2].h.i = pos.z;
            c->model->unk2C = 0xC006;
        }
        rot.x = 0x40;
        rot.y = o->model->rot.vy;
        rot.z = 0;
        RotMatrixZYX(&rot, &m);
        for (i = 0; i < 5; i++) {
            c = SpawnPropFrom(o, 0x22);
            if (c != 0) {
                vec.x = vec.y = 0;
                vec.z = (rand() % 5 + 4) << 16;
                ApplyMatrixLV(&m, &vec, (u8 *)c + 0x10);
                c->unk34.h.frac = ((rand() % 2 + 2) << 12) | 1;
                c->model->unk2C = 0xC006;
                PartPointToWorld(o, &D_sc06_022_801BD0E4 + i * 8, &pos, 0xB);
                c->pos[0].h.i = pos.x;
                c->pos[1].h.i = pos.y;
                c->pos[2].h.i = pos.z;
            }
        }
        PlaySoundPannedAt(o, 0x8BE);
    }
    if (o->animFlags & 0x4000) {
        FaceHelper(o, &D_sc06_022_801BD0BC, &face);
        if (DistSqToTarget(o) > 0x63FFF || PlayerInArcFrom(&face, o->model->rot.vy, 0x380) == 0) {
            o->state = 0x1B;
            SetScript(o, &D_sc06_022_801D42B0);
            o->timer = 0x20;
        }
    }
}

void BincholoidSoldierPickUpStyle2(BincholoidSoldierActor *o) {
    StageActor *t;
    s32 v;
    if (o->stateCount == 0) {
        t = o->ext0;
        if (t == 0 || (s16)t->id != o->unkEC || TickTimer() != 0) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        v = HeadingTo((u8 *)o + 4, (u8 *)t + 4);
        o->workE8 = v;
        o->model->rot.vy += TurnStep(o->model->rot.vy, v, 8);
        SetForwardVelocity(o, 0xFFF8D000);
        BincholoidSoldierMoveGround(o);
        if (PosDistSq((u8 *)o + 4, (u8 *)t + 4) < 0x900) {
            o->stateCount++;
            SetScript(o, &D_sc06_022_801D5040);
        }
    } else if (o->animTimer == 0) {
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_022_801C3BD0);
        o->state = 0x1D;
        o->stateCount = 0;
        o->timer = 0xF;
        SetScript(o, &D_sc06_022_801D42B0);
        o->workE0 &= ~4;
    }
}

void BincholoidSoldierEnterCircle(BincholoidSoldierActor *arg0) {
    arg0->state = 0x20;
    SetScript((s32) arg0, (s32) &D_sc06_022_801D4640);
    arg0->timer = 0;
    arg0->workE4 = 0;
    arg0->accel[1] = 0x4650;
}

void BincholoidSoldierCircleDrop(BincholoidSoldierActor *o) {
    SV8 x;
    SV8 w;
    s32 v;
    s32 *vp;
    s32 t;
    s32 r;
    s32 n;
    u8 *p;
    Player *q;
    s32 a;
    s32 base;
    q = &g_Player;
    p = (u8 *)o + 0xEC;
    if (TickTimer(o)) {
        vp = &v;
        a = rand() % 1024;
        base = AF(g_PlayerModel, s16, 0x12) + 0x800;
        if (!(rand() & 1)) {
            n = base - a;
        } else {
            n = base + a;
        }
        AngleToVec2(vp, n, rand() % 512 + 0x200);
        t = v;
        AF(p, s16, 0) = q->pos[0].h.i + t;
        AF(p, s16, 2) = q->pos[1].h.i;
        AF(p, s16, 4) = q->pos[2].h.i + (t >> 16);
        r = rand();
        o->timer = 0x80;
        o->work100 = r % 9 + 8;
    }
    if (!(o->workE0 & 0x40)) {
        o->workE8 = HeadingToPoint((u8 *)o + 4, p);
    }
    o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE8, o->work100);
    SetForwardVelocity(o, 0xFFFA0000);
    o->workE0 &= ~0x40;
    if (BincholoidSoldierMoveGround(o) == 0) {
        BincholoidSoldierAvoidWall(o);
        w.x = w.y = 0;
        w.z = -0x100;
        LocalToWorld((u8 *)o->model + 0x34, &w, p);
    }
    if (g_WorkStageTick % 40 == 0) {
        if (!(o->workE0 & 0x80)) {
            PartPointToWorld(o, &D_sc06_022_801BD0DC, &x, 0xB);
            SpawnActorAtPoint(o, &x, 0x282, 1, 0, 0);
            o->workE0 |= 0x80;
        }
    }
    if (PosSVecDistSq((u8 *)o + 4, p) < 0x400) {
        o->timer = 0;
    }
}

void BincholoidSoldierPickUpStyle3(BincholoidSoldierActor *o) {
    StageActor *p;
    s32 e;
    s32 t;

    if (o->stateCount == 0) {
        p = o->ext0;
        if (p == 0 || (s16)p->id != o->unkEC || TickTimer(o)) {
            o->state = 0x23;
            o->workE0 |= 0x800;
            return;
        }
        e = HeadingTo((u8 *)o + 4, (u8 *)p + 4);
        o->workE8 = e;
        t = TurnStep(o->model->rot.vy, e, 8);
        o->model->rot.vy += t;
        SetForwardVelocity(o, -0x73000);
        BincholoidSoldierMoveGround(o);
        if (PosDistSq((u8 *)o + 4, (u8 *)p + 4) < 0x900) {
            o->stateCount++;
            SetScript(o, &D_sc06_022_801D5040);
        }
    } else if (o->animTimer == 0) {
        FreeActor(o->ext0);
        o->ext0 = 0;
        SetModelParts(o->model, &D_sc06_022_801C43EC);
        o->state = 0x20;
        SetScript(o, &D_sc06_022_801D4640);
        o->accel[1] = 0x4650;
        o->timer = 0;
        o->workE4 = 0;
        o->workE0 &= ~4;
    }
}

void BincholoidSoldierHitRecover(BincholoidSoldierActor *arg0) {
    if (arg0->animTimer == 0) {
        BincholoidSoldierResumeState();
    }
}

void BincholoidSoldierFlee(BincholoidSoldierActor *o) {
    SV8 p;
    SV8 q;
    s32 t;

    if (!(o->workE0 & 0x40)) {
        if (GroundDistSqToPlayer() <= 0x63FFF && TickTimer(o)) {
            o->workE8 = (HeadingToPlayer(o) + 0x800) & 0xFFF;
            o->timer = rand() % 64 + 0x40;
        }
    }
    t = TurnStep(o->model->rot.vy, o->workE8, 8);
    o->model->rot.vy += t;
    o->workE0 &= ~0x40;
    SetForwardVelocity(o, -0x73000);
    if (!BincholoidSoldierMoveGround(o)) BincholoidSoldierAvoidWall(o);
    p.x = o->pos[0].h.i;
    p.y = o->pos[1].h.i;
    p.z = o->pos[2].h.i;
    ProjectPoint(&p, &q);
    if ((q.x < 0 ? -q.x : q.x) > 0x104 || (q.y < 0 ? -q.y : q.y) > 0xC8) {
        DespawnActor(o);
    }
}

void BincholoidSoldierHit(BincholoidSoldierActor *o) {
    SV8 v;
    s16 d;
    u8 *p;
    TakeDamage();
    o->timer = 0;
    o->hitState &= ~1;
    StopWithGravity(o);
    d = (o->hitDamage * o->init->damageScale) >> 12;
    if (d <= 0) {
        d = 1;
    }
    if (o->workE0 & 1) {
        FaceHelper(o, &D_sc06_022_801BD0BC, &v);
        if (PlayerInArcFrom(&v, o->model->rot.vy, 0x400)) {
            SpawnEffect(6, o, o->hitPos[0], o->hitPos[1], o->hitPos[2], 0, 0);
            o->workFE -= d;
            if (o->workFE <= 0) {
                PartPointToWorld(o, &D_sc06_022_801BD0BC + 8, &v, 0xC);
                SpawnActorAtPoint(o, &v, 0x27F, 0, 0, 0);
                o->hitData = (s32)&D_sc06_022_801BCFDC | 0x40000000 | 0x20000000;
                o->workE0 &= ~1;
                SetModelParts(o->model, &D_sc06_022_801C35D4);
            }
            SetLocalVelocity(o, &D_sc06_022_801BD144);
            o->stateCount = 3;
            return;
        }
    }
    if (o->hitCode != 0x1D) {
        if (o->hitFx[0]) {
            GainStat3FromActor(o);
        }
        if (o->hitFx[1]) {
            GainStat2FromActor(o);
        }
    }
    o->hp -= d;
    if (o->hp <= 0) {
        SetReactionStep(o, 0xC);
        return;
    }
    o->animTimer = 0;
    o->model->rot.vy = ((u16)o->hitAngle + 0x800) & 0xFFF;
    o->model->rot.vx = o->model->rot.vz = 0;
    UpdateModelZYX(o);
    PlaySoundPannedAt(o, 0x9B7);
    switch (o->hitCode) {
    case 1: case 2: case 3: case 4: case 6: case 7: case 11: case 12: case 16:
    case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
    case 35: case 36: case 37: case 40:
    case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50:
        o->stateCount = 4;
        SetScript(o, D_sc06_022_801BD2A4[(u16)o->param & 0xF]);
        return;
    case 8:
        SetScript(o, D_sc06_022_801BD2A4[(u16)o->param & 0xF]);
        p = &D_sc06_022_801BD124;
        break;
    case 5: case 29: case 32: case 38: case 42:
        p = &D_sc06_022_801BD134;
        SetScript(o, &D_sc06_022_801D4CC0);
        o->workE0 |= 8;
        o->hitMask |= 1;
        BincholoidSoldierDropParts(o, -0x8000);
        break;
    default:
        p = &D_sc06_022_801BD114;
        break;
    }
    SetLocalVelocity(o, p);
    o->stateCount = 0;
}

void BincholoidSoldierRecoil(BincholoidSoldierActor *arg0) {
    s32 f;
    SpriteFxActor *e;

    if (arg0->pos[1].h.i >= 0x10) {
        BincholoidSoldierGiveItemDespawn(arg0);
        return;
    }
    if ((arg0->workE0 & 8) && (arg0->vel[0].w != 0 || arg0->vel[2].w != 0)) {
        DamageActorsNear(arg0, 0x50, arg0->model->rot.vy + 0x800, 0x1D);
    }
    switch (arg0->stateCount) {
    case 0:
        f = MoveCollidePassable(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x2000) {
            arg0->stateCount++;
            if ((s32)arg0->script == (s32) &D_sc06_022_801D4CC0) {
                PlaySoundPannedAt(arg0, 0x9B8);
            }
            break;
        }
        if (f & 0x4000) {
            StopWithGravity(arg0);
            arg0->stateCount = 2;
        }
        if (arg0->react == 0xB && arg0->vel[1].w >= 0) {
            SetReactionStep(arg0, 6);
        }
        break;
    case 1:
        arg0->vel[0].w = (arg0->vel[0].w * 15) / 16;
        arg0->vel[2].w = (arg0->vel[2].w * 15) / 16;
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x4000) {
            StopWithGravity(arg0);
            arg0->stateCount = 2;
            break;
        }
        if (!(f & 0x6000)) {
            goto tail_d;
        }
        if ((arg0->timer & 3) == 3) {
            e = SpawnKind1C(arg0, 1);
            if (e != 0) {
                e->ext0->unk18[0] = 0x6000;
                e->ext0->unk18[1] = 0x6000;
            }
        }
        if (++arg0->timer < 0x11) {
            break;
        }
        if ((s32)arg0->script == (s32) &D_sc06_022_801D4CC0) {
            PlaySoundPannedAt(arg0, 0x9B8);
        }
tail76:
        if (arg0->hp <= 0) { SetReactionStep(arg0, 6); } else { EndReaction(arg0); }
        break;
    case 2:
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x2000) {
            goto tail76;
        }
        if ((arg0->timer & 3) == 3) {
            e = SpawnKind1C(arg0, 1);
            if (e != 0) {
                e->ext0->unk18[0] = 0x6000;
                e->ext0->unk18[1] = 0x6000;
            }
        }
        if (++arg0->timer < 0x3D) {
            break;
        }
        goto tail_d;
    case 3:
        arg0->vel[0].w = (arg0->vel[0].w * 15) / 16;
        arg0->vel[2].w = (arg0->vel[2].w * 15) / 16;
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x6000) {
            goto x3;
        }
tail_d:
        SetReactionStep(arg0, 0xD);
        break;
x3:
        if ((arg0->timer & 3) == 3) {
            e = SpawnKind1C(arg0, 1);
            if (e != 0) {
                e->ext0->unk18[0] = 0x6000;
                e->ext0->unk18[1] = 0x6000;
            }
        }
        if (++arg0->timer < 5) {
            break;
        }
        arg0->react = 0;
        arg0->hitState = (s16)arg0->init->hitState;
        arg0->hitCode = 0;
        if (arg0->state != 0xD) {
            arg0->state = 2;
        }
        break;
    case 4:
        f = MoveCollidePassable(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if ((f & 0x2000) && arg0->animTimer == 0) {
            if (arg0->hp <= 0) { SetReactionStep(arg0, 6); } else { EndReaction(arg0); }
        }
        break;
    case 5:
        break;
    }
}

void BincholoidSoldierDefeatFlyStart(BincholoidSoldierActor *arg0) {
    s32 pad[2];
    TakeDamageAndRecoil();
    SetLocalVelocity(arg0, (s32) &D_sc06_022_801BD134);
    arg0->stateCount = 0;
    arg0->workE0 = (s32) (arg0->workE0 | 8);
    SetScript(arg0, (s32) &D_sc06_022_801D4CC0);
    BincholoidSoldierDropParts(arg0, 0);
}

void BincholoidSoldierStunStart(BincholoidSoldierActor *arg0) {
    SetScript((s32) arg0, D_sc06_022_801BD2B4[((u16)arg0->param & 0xF)]);
    arg0->workE4 = 0;
}

void BincholoidSoldierStun(BincholoidSoldierActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->react != 0) {
        arg0->model->rot.vx = (s16) (rcos(arg0->workE4 << 7, arg1, arg2, arg3) >> 5);
        arg0->model->rot.vz = (s16) (rsin(arg0->workE4 << 7) >> 4);
        UpdateModelYXZ((s32) arg0);
        arg0->workE4 = (s32) (arg0->workE4 + 1);
    }
}

void BincholoidSoldierLift(BincholoidSoldierActor *arg0) {
    TakeDamageAndRecoil();
    arg0->ofs[1] = -0x30;
    SetScript((s32) arg0, D_sc06_022_801BD174[((u16)arg0->param & 0xF)]);
}

void BincholoidSoldierThrownStart(BincholoidSoldierActor *arg0) {
    arg0->ofs[1] = 0;
    arg0->workE0 |= 0x28;
    arg0->hitMask |= 1;
    arg0->reactOpts |= 4;
    BincholoidSoldierSetThrownVel();
}

void BincholoidSoldierDefeatStart(BincholoidSoldierActor *arg0) {
    arg0->hitState = 0;
    HideModel((s32) arg0);
    arg0->timer = 0xA;
    ShotExplode((s32) arg0, ((u16)arg0->param & 0xF) + 2);
}

void BincholoidSoldierDefeat(BincholoidSoldierActor *arg0) {
    if (TimerEndSmokePuff(arg0, 0x60, 0xA) == 1) {
        DropItem(arg0);
        BincholoidSoldierGiveItemDespawn(arg0);
    }
}

void BincholoidSoldierSetThrownVel(u8 *o) {
    AF(o, u8, 0xC2) = 0;
    AF(o, u8, 0xC3) = 0;
    AF(o, s32, 0x1C) = 0;
    TakeDamageAndRecoil();
    if (AF(o, u16, 0x5E) == 9 || AF(o, u16, 0x5E) == 0x1C) {
        SetLocalVelocity(o, &D_sc06_022_801BD2C4);
    } else {
        SetLocalVelocity(o, &D_sc06_022_801BD2D4);
    }
}

void BincholoidSoldierThrownFly(BincholoidSoldierActor *arg0) {
    s32 f;
    u8 unused[8];
    s32 s;

    if (arg0->pos[1].h.i >= 0x10) {
        BincholoidSoldierGiveItemDespawn(arg0);
        return;
    }
    if (arg0->vel[0].w != 0 || arg0->vel[2].w != 0) {
        DamageActorsNear(arg0, 0x50, arg0->model->rot.vy + 0x800, 0x1D);
    }
    switch (arg0->reactMode) {
    case 0:
        BincholoidSoldierClipToPath(arg0, &D_sc06_022_801BD2E4);
        arg0->reactMode++;
    case 1:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer >= 0x29) {
            goto tail_d;
        }
        f = MoveCollidePassableAt(arg0, &D_sc06_022_801BD2E4);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x4000) {
            goto tail_b;
        }
        if (f & 0x2000) {
            arg0->reactMode = 2;
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = -0xD0000;
            arg0->timer = 0;
            PlaySoundPannedAt(arg0, 0x9B8);
        }
        break;
    case 2:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer >= 0x29) {
            goto tail_d;
        }
        s = arg0->vel[1].w;
        f = MoveCollidePassableAt(arg0, &D_sc06_022_801BD2E4);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x4000) {
            goto tail_b;
        }
        if (f & 0x2000) {
            SpawnKind1C(arg0, 1);
            arg0->reactMode = 3;
            arg0->timer = 0;
            arg0->vel[1].w = -s / 3;
            arg0->model->rot.vx = 0;
        }
        break;
    case 3:
        arg0->vel[0].w = (arg0->vel[0].w * 15) / 16;
        arg0->vel[2].w = (arg0->vel[2].w * 15) / 16;
        if (arg0->reactBits & 1) {
            f = MoveOnGround(arg0);
            if (f & 0x8000) {
                arg0->vel[2].w = 0;
                arg0->vel[0].w = 0;
            }
            if (f & 0x6000) {
                goto c78;
            }
            goto tail_d;
        } else {
            f = MoveCollidePassable(arg0);
            if (f & 0x8000) {
                arg0->vel[2].w = 0;
                arg0->vel[0].w = 0;
            }
            if (f & 0x4000) {
            tail_b:
                StopWithGravity(arg0);
                arg0->reactMode = 4;
                break;
            }
            if (f & 0x2000) {
                arg0->reactBits |= 1;
                PlaySoundPannedAt(arg0, 0x9B8);
            }
        }
    c78:
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer < 0x11) {
            break;
        }
        if (!(f & 0x6000)) {
            goto tail_d;
        }
        if (arg0->hp > 0) {
            goto tail_c;
        }
        SetReactionStep(arg0, 6); break;
    case 4:
        f = MoveOnGround(arg0);
        if (f & 0x8000) {
            arg0->vel[2].w = 0;
            arg0->vel[0].w = 0;
        }
        if (f & 0x2000) {
            if (arg0->hp <= 0) { SetReactionStep(arg0, 6); } else { tail_c: EndReaction(arg0); } break;
        }
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer < 0x3D) {
            break;
        }
    tail_d:
        SetReactionStep(arg0, 0xD);
        break;
    }
}

void BincholoidSoldierClipToPath(BincholoidSoldierActor *o, SV8 *v) {
    SV8 a;
    SV8 b;
    SV8 c;
    a.x = o->prev[0].h.i;
    a.y = o->prev[1].h.i;
    a.z = o->prev[2].h.i;
    b = a;
    b.x += v->x;
    b.y += v->y;
    b.z += v->z;
    c = b;
    CollidePath(&a, &b, 1);
    b.x -= v->x;
    b.y -= v->y;
    b.z -= v->z;
    o->prev[0].h.i = b.x;
    o->prev[1].h.i = b.y;
    o->prev[2].h.i = b.z;
    o->pos[0].h.i = b.x;
    o->pos[1].h.i = b.y;
    o->pos[2].h.i = b.z;
}

void BincholoidSoldierGrabbedStart(BincholoidSoldierActor *arg0) {
    PlaySoundPannedAt(arg0, 0x9B7);
}

s32 BincholoidSoldierGiveItemDespawn(BincholoidSoldierActor *arg0) {
    s32 temp_v1;
    s32 var_a0;

    temp_v1 = (u16)arg0->param & 0xF;
    if (temp_v1 != 1) {
        if (temp_v1 < 2) {
            var_a0 = 0x1F;
            if (temp_v1 != 0) {

            } else {
                goto block_7;
            }
        } else {
            var_a0 = 0x21;
            if (temp_v1 != 2) {

            } else {
                goto block_7;
            }
        }
    } else {
        var_a0 = 0x20;
block_7:
        GiveItem(var_a0);
    }
    GainStat0FromActor(arg0);
    return DespawnActor(arg0);
}

void BincholoidSoldierRecover(BincholoidSoldierActor *arg0) {
    s32 temp_v1;
    ModelObj *temp_v0;
    u16 t;

    temp_v1 = arg0->workE0;
    arg0->stateCount = 0;
    if (!(temp_v1 & 8)) {
        BincholoidSoldierResumeState();
    } else {
        if (temp_v1 & 0x20) {
            BincholoidSoldierDropParts((s32) arg0, -0x8000);
        }
        arg0->state = 0x22;
        SetScript((s32) arg0, (s32) &D_sc06_022_801D50C8);
    }
    temp_v0 = arg0->model;
    temp_v0->rot.vz = 0;
    temp_v0->rot.vx = 0;
    t = arg0->init->hitState;
    arg0->workE0 = (s32) ((arg0->workE0 & ~0x2A) | 0x400);
    arg0->hitCode = 0;
    arg0->hitMask = (u16) (arg0->hitMask & 0xFFFE);
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts & ~4);
    arg0->hitState = t;
}

void BincholoidSoldierResumeState(BincholoidSoldierActor *o) {
    s32 e = o->workE0;
    if (!(e & 4)) {
        if (e & 0x800) {
            o->state = 0xE;
            SetScript(o, &D_sc06_022_801D4E18);
        } else if (!(e & 1) && (s32)o->ext1 != 0) {
            o->state = 0xE;
            o->stateCount = 2;
            o->timer = 0x200;
            SetScript(o, &D_sc06_022_801D4140);
        } else {
            o->state = D_sc06_022_801BD154[(u16)o->param & 0xF];
        }
    } else {
        o->state = D_sc06_022_801BD164[(u16)o->param & 0xF];
        SetScript(o, &D_sc06_022_801D4E18);
        o->timer = 0x200;
    }
}

s32 BincholoidSoldierWeaponHit(BincholoidSoldierActor *o, s32 k) {
    s32 m[8];
    SV8 a;
    SV8 b;
    u8 unused[8];
    s32 flag;
    GetPartWorldMatrix(o, 0xB, m);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&D_sc06_022_801BD2EC[0], &a, &flag);
    RotTransSV(&D_sc06_022_801BD2EC[1], &b, &flag);
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
        HitPlayer(1, 1, o->model->rot.vy, k, &b, &g_GroundNormal);
        return 1;
    }
    return 0;
}

s32 BincholoidSoldierCheckGuard(BincholoidSoldierActor *o) {
    s32 sp10[2];
    s32 r;
    if (!(o->workE0 & 1)) return 0;
    if (o->state == 1) return 0;
    if (o->state == 0xD) return 0;
    if (!(g_PlayerFlags & 2)) return 0;
    if (DistSqToTarget(o) > 0x10000) return 0;
    if ((r = PlayerFacingActor(o, 0x380)) != 0) {
        FaceHelper(o, &D_sc06_022_801BD0BC, sp10);
        if (PlayerInArcFrom(sp10, o->model->rot.vy, 0x380) == 0) return 0;
        o->state = 0xC;
        r = 1;
    }
    return r;
}

void BincholoidSoldierSeparate(BincholoidSoldierActor *o) {
    typedef struct { s32 v; } W;
    SV8 b;
    SV8 a;
    W d;
    u8 *p;
    s32 i;
    s32 z;
    s32 w;
    s32 y;
    p = &g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (o == p) continue;
        switch (AF(p, u16, 0)) {
        case 0x27A:
            if (DistSq((u8 *)o + 4, p + 4) < 0x6400) {
                d = ((W (*)())AngleToVec2)(HeadingTo((u8 *)o + 4, p + 4), 0xA1);
                a.x = AF(p, s16, 6);
                a.y = AF(p, s16, 0xA);
                a.z = AF(p, s16, 0xE);
                a.x += d.v;
                a.z += d.v >> 16;
                a.y = o->pos[1].h.i;
                b.x = o->prev[0].h.i;
                b.y = o->prev[1].h.i;
                b.z = o->prev[2].h.i;
                if (!(CollidePath(&b, &a, 0) & 0x2000)) {
                    RestorePrevPos(o);
                } else {
                    o->pos[0].h.i = a.x;
                    o->pos[1].h.i = a.y;
                    o->pos[2].h.i = a.z;
                }
                return;
            }
            break;
        case 0x2F4: {
            u8 unused[8];
            z = AF(p, s16, 0xE);
            w = (s16)z;
            do {
                y = o->pos[2].h.i;
                if (z + 0x10 < y) {
                    DespawnActor(o, w);
                    return;
                }
            } while (0);
            if (z - 0x60 < y) {
                o->pos[2].h.i = w - 0x60;
            }
            }
            break;
        }
    }
}

s32 BincholoidSoldierDropParts(BincholoidSoldierActor *o, s32 a1) {
    s16 arg1 = a1;
    SV8 buf;
    s16 n;
    s32 flags;
    StageActor *r;

    n = (u16)o->param & 0xF;
    flags = o->workE0;
    if (flags & 4) return 0;
    switch (n) {
    case 0:
        if (flags & 1) {
            PartPointToWorld(o, &D_sc06_022_801BD0C4, &buf, 0xC);
            r = SpawnActorAtPoint(o, &buf, 0x27F, (s16)arg1, 0, 0);
            o->ext1 = r;
            o->workE0 &= ~1;
            if (r) o->unkEE = (s16)r->id;
        }
    case 1:
    case 2:
    case 3:
        PartPointToWorld(o, &D_800D3918, &buf, 0xB);
        r = SpawnActorAtPoint(o, &buf, 0x27F, (s16)(arg1 | (n + 1)), 0, 0);
        o->ext0 = r;
        o->workE0 |= 4;
        SetModelParts(o->model, D_sc06_022_801BD2FC[n]);
        if (r) o->unkEC = (s16)r->id;
        break;
    }
    return 1;
}

s32 BincholoidSoldierMoveGround(Mover *arg0, s32 arg1) {
    s32 t;
    s32 m;

    t = MoveOnGround(arg0);
    BincholoidSoldierStepDust(arg0, t);
    if (t & 0x2000) {
        m = t & 0x8000;
        return m == 0;
    }
    RestorePrevPos(arg0);
    return 0;
}

void BincholoidSoldierStepDust(BincholoidSoldierActor *o, s32 k0) {
    u8 k = k0;
    if ((o->param & 0x8000) && k == 0x24) {
        if ((u8 *)o->script == &D_sc06_022_801D4140) {
            if (g_WorkStageTick % 3 == 0) { SpawnEffectLimited(0x53, o, o->pos[0].h.i, (s16)(o->pos[1].h.i - 0xA0), o->pos[2].h.i, 0, 0, 0x14); }
        } else if ((u8 *)o->script == &D_sc06_022_801D4B00 && o->state == 0xB) {
            SpawnEffectLimited(0x53, o, o->pos[0].h.i, (s16)(o->pos[1].h.i - 0xA0), o->pos[2].h.i, 0, 0, 0x14);
        } else if (((u8 *)o->script == &D_sc06_022_801D4BF8 || (u8 *)o->script == &D_sc06_022_801D47C0) && g_WorkStageTick % 6 == 0) {
            SpawnEffectLimited(0x53, o, o->pos[0].h.i, (s16)(o->pos[1].h.i - 0xA0), o->pos[2].h.i, 0, 0, 0x14);
        }
    }
}

void BincholoidSoldierAvoidWall(BincholoidSoldierActor *arg0) {
    if (BincholoidSoldierProbeWall(arg0, 2) == 0) {
        arg0->workE8 += 0x40;
    } else {
        arg0->workE8 -= 0x40;
    }
    arg0->workE0 |= 0x40;
}

s32 BincholoidSoldierProbeWall(BincholoidSoldierActor *o, s32 i) {
    SV8 d;
    SV8 a;
    SV8 b;
    s32 r;
    ApplyMatrixSV((u8 *)o->model + 0x34, (SV8 *)&D_sc06_022_801BD30C + i, &d);
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    b.x += d.x;
    b.y += d.y;
    b.z += d.z;
    r = CollidePath(&a, &b, 0);
    D_sc06_022_801E1FB0 = SVecDistSq(&a, &b);
    return r != 0x2000;
}

void BincholoidSoldierPieceMain(StageActor *arg0) {
    D_sc06_022_801BD34C[arg0->state]();
}

void BincholoidSoldierPieceInit(StageActor *o) {
    MTX m;
    SV8 r;
    V3 v;
    ModelObj *a;
    s32 s;

    a = AllocActorModel();
    o->model = a;
    if (a == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(a, D_sc06_022_801BD324[(u16)o->param & 0xF]);
    o->work10A = (s16)o->parent->id;
    if (((u16)o->param & 0xF) == 4) {
        o->model->pose = &D_sc06_022_811BD33C;
    }
    if (((u16)o->param & 0xF) == 5) {
        o->state = 2;
        return;
    }
    v.x = v.y = 0;
    v.z = -0x180000;
    s = rand() % 128;
    if (!(rand() & 1)) {
        r.x = s - 0x380;
    } else {
        r.x = -0x380 - s;
    }
    r.y = (u16)o->parent->model->rot.vy + 0x800;
    r.z = 0;
    RotMatrixZYX(&r, &m);
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
    o->accel[1] = 0x18000;
    o->unkFC = rand() & 0xF0;
    o->workFE = rand() & 0x7F;
    o->work100 = rand() & 0x30;
    o->timer = 0;
    o->state++;
}

void BincholoidSoldierPieceFling(StageActor *o) {
    s32 t;
    if (o->pos[1].h.i >= 0x10) {
        FreeActor(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        o->model->rot.vx += (u16)o->unkFC;
        o->model->rot.vy += (u16)o->workFE;
        if (MoveCollideAt(o, &D_sc06_022_801BD358[(u16)o->param & 0xF]) & 0x2000) {
            if (++o->timer >= 4) {
                if (((u16)o->model->rot.vx & 0xFFF) > 0x800) {
                    o->work102 = 0xC00;
                } else {
                    o->work102 = 0x400;
                }
                t = (u16)o->param & 0xF;
                if (t < 4 && t != 0) {
                    o->work102 += 0x400;
                }
                o->timer = 0x1E;
                o->stateCount++;
            } else {
                o->vel[1].w = -(0x80000 / o->timer);
                SpawnKind1C(o, 1);
            }
        }
        break;
    case 1:
        o->model->rot.vx += TurnStep(o->model->rot.vx, o->work102, 4);
        if (TickTimer(o)) {
            o->timer = 0x1E;
            o->stateCount++;
            if (o->param & 0x8000) {
                o->stateCount++;
            } else if ((o->param & 0xF) == 4) {
                o->stateCount = 4;
                o->timer = 0x1E;
            }
        }
        break;
    case 2:
        ToggleModel(o);
        if (TickTimer(o) == 1) {
            FreeActor(o);
        }
        break;
    case 3:
        if ((s16)o->parent->id != o->work10A && o->workE0 == 0) {
            o->timer = 0x1E;
            o->stateCount = (((u16)o->param & 0xF) == 4) ? 4 : 2;
            o->workE0 = 1;
        }
        break;
    case 4:
        if (TickTimer(o)) {
            o->timer = 10;
            o->stateCount++;
            HideModel(o);
            ShotExplode(o, 1);
        }
        break;
    case 5:
        if (TimerEndSmokePuff(o, 0x60, 0xA0) == 1) {
            FreeActor(o);
        }
        break;
    }
}

void PieceFollowParent(StageActor *o) {
    StageActor *par;
    u8 *d;
    u8 *s;
    s32 v;
    par = o->parent;
    if ((s16)par->id != o->work10A) {
        FreeActor();
        return;
    }
    if (par->workE0 & 4) {
        HideModel(o);
        return;
    }
    s = (u8 *)par->model->pose;
    d = (u8 *)o + 0xFC;
    if (s != 0) {
        if ((u32)s & 0x1000000) {
            o->work102 = AF(((u8 *)((u32)s & ~0x1000000)), u16, 0x66);
            v = AF(((u8 *)((u32)s & ~0x1000000)), s32, 0x60);
            o->work104 = (u8)(v >> 8) | ((v & 0xF) << 8);
            o->work106 = ((v >> 16) & 0xFF) | ((v & 0xF0) << 4);
            o->unkFC = AF(((u8 *)((u32)s & ~0x1000000)), s8, 0x63);
            o->workFE = AF(((u8 *)((u32)s & ~0x1000000)), s8, 0x64);
            o->work100 = AF(((u8 *)((u32)s & ~0x1000000)), s8, 0x65);
        } else {
            AF(o, S12, 0xFC) = AF(s, S12, 0x90);
        }
        o->model->pose = d;
    }
    if (par->workE0 & 0x80) {
        if (o->stateCount == 0) {
            o->work108 += 0x40;
            if (o->work108 > 0x200) {
                o->work108 = 0x200;
                o->stateCount++;
            }
        } else {
            o->work108 -= 0x80;
            if (o->work108 < 0) {
                o->work108 = 0;
                o->stateCount = 0;
                par->workE0 &= ~0x80;
            }
        }
    }
    AF(d, s16, 6) += o->work108;
    o->pos[0].w = par->pos[0].w;
    o->pos[1].w = par->pos[1].w;
    o->pos[2].w = par->pos[2].w;
    AF(o, SV8, 0x50) = AF(par, SV8, 0x50);
    AF(o->model, SV8, 0x10) = AF(par->model, SV8, 0x10);
    AF(o->model, SV8, 0x18) = AF(par->model, SV8, 0x18);
    o->model->unk04 = (s32)par->model->unk04;
    o->model->flags = (s16)par->model->flags;
}

void BincholoidSoldierShotMain(BincholoidSoldierShotActor *arg0) {
    D_sc06_022_801BD4A4[arg0->state]();
}

void BincholoidSoldierShotInit(BincholoidSoldierShotActor *o) {
    ModelObj *v;
    switch ((u16)o->param & 0xF) {
    case 0:
        if (SetupActor(o, &D_sc06_022_801BD3B4) == 0) {
            return;
        }
        o->model->pose = (u8 *)o + 0xE8;
        o->work104 = 0x78;
        HomingShotLaunch(o);
        SpawnShadowSized(o, 0x1800);
        break;
    case 1:
        if (SetupActor(o, &D_sc06_022_801BD3E8) == 0) {
            return;
        }
        o->work104 = 0xA0;
        if (!(o->param & 0x8000)) {
            o->state = 3;
            break;
        }
        o->state = 5;
        SpawnShadowSized(o, 0x1800);
        break;
    case 2:
        v = AllocActorModel();
        o->model = v;
        if (v == 0) {
            RejectSpawn(o);
            break;
        }
        InitModelKind3(v, &D_sc06_022_801BD388);
        o->model->scale.vx = 0x14CC;
        o->model->scale.vy = 0x1199;
        o->model->unk04 |= 0x58000000;
        o->model->flags |= 0x10;
        BoltLaunch(o);
        break;
    }
}

void HomingShotLaunch(BincholoidSoldierShotActor *arg0) {
    arg0->timer = 0x18;
    arg0->model->rot.vx = 0x80;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, -0x100000);
    arg0->state = 2;
}

void HomingShotFly(BincholoidSoldierShotActor *o) {
    Prop *p;
    SV8 v;
    if (o->pos[1].h.i >= 0x10) {
        FreeActor(o);
        return;
    }
    if (ActorSegmentDamagesPlayer(o, D_sc06_022_801BD41C, D_sc06_022_801BD41C + 8, 0x78) == 1 || (o->hitState & 1)) {
        ShotExplode(o, 1);
        FreeActor(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        o->model->rot.vx += TurnStep(o->model->rot.vx, 0, 0x18);
        if (MoveCollidePassable(o) != 0) {
            o->state = 9;
            ShotExplode(o, 1);
            return;
        }
        if (TickTimer(o)) {
            AF(o, u16, 0xF4) = g_PlayerTarget;
            AF(o, u16, 0xF6) = D_80126CB6;
            o->unkF8 = D_80126CB8;
            AF(o, s16, 0x34)++;
            AF(o, s32, 0x1C) = 0x3C;
        }
        return;
    case 1:
        o->model->rot.vy += TurnStepToTarget(o, 0x20);
        if (TickTimer(o)) {
            o->timer = 0x5A;
            o->stateCount++;
        }
    case 2:
        o->unkF2 -= 0x100;
        SetForwardVelocity(o, 0xFFEC0000);
        if (MoveCollidePassable(o) != 0 || (o->stateCount == 2 && TickTimer(o) == 1)) {
            o->state = 9;
            ShotExplode(o, 1);
            return;
        }
        p = SpawnProp(0x80);
        if (p != 0) {
            FaceHelper(o, &D_sc06_022_801BD4D0, &v);
            p->pos[0].h.i = v.x;
            p->pos[1].h.i = v.y;
            p->pos[2].h.i = v.z;
        }
        break;
    }
}

void BounceBombDrop(BincholoidSoldierShotActor *arg0, s32 arg1) {
    arg0->accel[1] = 0xC000;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    UpdateModelZYX((s32) arg0, arg1);
    SetForwardVelocity((s32) arg0, 0x20000);
    arg0->state = 4;
    arg0->timer = 0;
    arg0->stateCount = 0;
}

void BounceBombStep(BincholoidSoldierShotActor *arg0, s32 arg1) {
    s32 temp_v1;
    ModelObj *temp_v0;

    if (arg0->pos[1].h.i >= 0x10) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    if (DistSqToPlayer((s32) arg0) >= 0x1001) {
        if (arg0->stateCount == 0) {
            temp_v0 = arg0->model;
            temp_v0->rot.vx = (u16) ((u16)temp_v0->rot.vx - 0x40);
            if (MoveCollidePassableAt((s32) arg0, (s32) &D_sc06_022_801BD43C) & 0x2000) {
                temp_v1 = arg0->timer + 1;
                arg0->timer = temp_v1;
                if (temp_v1 >= 4) {
                    arg0->timer = 0xA;
                    arg0->stateCount = (u16) (arg0->stateCount + 1);
                    return;
                }
                arg0->vel[1].w = (s32) -(0x80000 / temp_v1);
                SpawnKind1C((s32) arg0, 1);
            }
        } else if (TickTimer((s32) arg0) == 1) {
            goto block_9;
        }
    } else {
block_9:
        arg0->state = 9;
        ShotExplode((s32) arg0, 0);
    }
}

void HeldBombAttach(BincholoidSoldierShotActor *arg0) {
    arg0->state = 6;
    arg0->stateCount = 0;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
}

void HeldBombThrow(BincholoidSoldierShotActor *arg0, s32 arg1) {
    SV8 a;
    SV8 b;
    V3 c;
    s32 temp_v0_2;
    s32 temp_v1_3;
    s32 var_a2;
    s32 var_v0;
    u16 temp_v1;
    void *temp_a0;
    StageActor *temp_s2;
    ModelObj *temp_v0;
    ModelObj *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_5;

    if (arg0->pos[1].h.i >= 0x10) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_s2 = arg0->parent;
        if ((temp_s2->kind == 0) || ((s32)temp_s2->script != (s32) &D_sc06_022_801D51D0)) {
            FreeActor((s32) arg0, arg1);
            return;
        }
        if (temp_s2->index < 0x11) {
            PartPointToWorld((s32) temp_s2, (s32) &D_sc06_022_801BD444, (s32) &a, 5);
            arg0->pos[0].h.i = a.x;
            arg0->pos[1].h.i = a.y;
            arg0->pos[2].h.i = a.z;
            return;
        }
        PartPointToWorld((s32) temp_s2, (s32) &D_sc06_022_801BD44C, (s32) &a, 4);
        PartPointToWorld((s32) temp_s2, (s32) &D_sc06_022_801BD44C, (s32) &b, 5);
        arg0->pos[0].h.i = (a.x + b.x) >> 1;
        arg0->pos[1].h.i = (a.y + b.y) >> 1;
        arg0->pos[2].h.i = (a.z + b.z) >> 1;
        if (temp_s2->index == 0x19) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            c.x = 0;
            c.y = -0xC0000;
            c.z = -((PosDist((s32) &g_PlayerPosX, (u8 *)arg0 + 4) << 0x10) / 34);
            SetLocalVelocity((s32) arg0, (s32) &c);
            arg0->accel[1] = 0xC000;
            return;
        }
        return;
    case 1:
        temp_v1_2 = arg0->model;
        temp_v1_2->rot.vx = (u16) ((u16)temp_v1_2->rot.vx + 0x80);
        if (MoveCollidePassableAt((s32) arg0, (s32) &D_sc06_022_801BD43C) != 0) {
            arg0->timer = 0;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            return;
        }
        break;
    case 2:
        temp_v0 = arg0->model;
        temp_v0->rot.vx = (u16) ((u16)temp_v0->rot.vx + 0x40);
        if (MoveCollidePassableAt((s32) arg0, (s32) &D_sc06_022_801BD43C) & 0x2000) {
            temp_v0_2 = arg0->timer + 1;
            arg0->timer = temp_v0_2;
            if (temp_v0_2 >= 4) {
                arg0->timer = 0x1E;
                arg0->stateCount = (u16) (arg0->stateCount + 1);
                return;
            }
            var_v0 = arg0->vel[0].w * 0xC;
            if (var_v0 < 0) {
                var_v0 += 0xF;
            }
            arg0->vel[0].w = (s32) (var_v0 >> 4);
            var_a2 = arg0->vel[2].w * 0xC;
            if (var_a2 < 0) {
                var_a2 += 0xF;
            }
            arg0->vel[2].w = (s32) (var_a2 >> 4);
            arg0->vel[1].w = (s32) -(0x80000 / (s32) arg0->timer);
            SpawnKind1C((s32) arg0, 1);
            return;
        }
        break;
    case 3:
        temp_v1_3 = arg0->timer;
        if ((u32) (temp_v1_3 - 0xE) < 0xBU) {
            if (!(temp_v1_3 & 1)) {
                SpawnActorArg(0x2A8, (s32) arg0->work104, (s32) arg0);
                arg0->work104 = (s16) ((u16) arg0->work104 + 1);
            }
        }
        if (arg0->timer == 9) {
            temp_a0 = arg0->ext0;
            AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) & 0x7FFFFFFF);
            AF(arg0->ext0, u16, 8) = (u16) (u16)arg0->pos[0].h.i;
            AF(arg0->ext0, s16, 0xA) = (s16) ((u16) arg0->pos[1].h.i - 0x24);
            AF(arg0->ext0, u16, 0xC) = (u16) (u16)arg0->pos[2].h.i;
        }
        if ((u32) (arg0->timer - 4) < 6U) {
            temp_v1_4 = arg0->ext0;
            AF(temp_v1_4, u16, 0x18) = (u16) (AF(temp_v1_4, u16, 0x18) + 0x200);
            temp_v1_5 = arg0->ext0;
            AF(temp_v1_5, u16, 0x1A) = (u16) (AF(temp_v1_5, u16, 0x1A) + 0x200);
        }
        if (TickTimer((s32) arg0) == 1) {
            ZeroFill((s32) arg0->ext0, 0x38);
            arg0->state = 9;
            ShotExplode((s32) arg0, 0);
        }
        break;
    }
}

void BoltLaunch(BincholoidSoldierShotActor *arg0) {
    s32 v[4];
    FeSv a;
    FeMtx m;
    s16 t;

    v[2] = 0xFFF00000;
    v[1] = 0;
    v[0] = 0;
    a.x = 0x10;
    t = (u16)arg0->parent->model->rot.vy + (u16)arg0->unkFC;
    a.y = t;
    arg0->workFE = t;
    a.z = 0;
    RotMatrixZYX((s32) &a, (s32) &m);
    ApplyMatrixLV((s32) &m, (s32) v, (u8 *)arg0 + 0x10);
    arg0->state = 8;
    arg0->timer = 0x40;
    SyncModelPos(arg0);
}

void BoltFly(BincholoidSoldierShotActor *o) {
    s32 m[8];
    SV8 r;
    SV8 a;
    SV8 b;
    s32 flag[2];
    Prop *p;

    r.x = o->model->rot.vx;
    r.y = o->model->rot.vy;
    r.z = 0;
    RotMatrixZYX(&r, m);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix((u8 *)o->model + 0x34);
    RotTransSV(&D_sc06_022_801BD42C[0], &a, flag);
    RotTransSV(&D_sc06_022_801BD42C[1], &b, flag);
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b)) {
        HitPlayer(1, 1, o->workFE, 0x50, &b, &g_GroundNormal);
        FreeActor(o);
        return;
    }
    o->model->rot.vz -= 0x100;
    if (MoveCollidePassable(o)) {
        SpawnEffect(6, o, o->pos[0].h.i, o->pos[1].h.i, o->pos[2].h.i, 0, 0);
        p = SpawnPropFrom(o, 0x22);
        if (p) p->unk34.h.frac = 0x2000;
        FreeActor(o);
        return;
    }
    if (TickTimer(o)) FreeActor(o);
}

void ShotBlastStart(BincholoidSoldierShotActor *arg0) {
    HideModel(arg0);
    arg0->timer = 0xA;
    arg0->hitState = 0;
    arg0->state = 0xA;
}

void ShotBlast(BincholoidSoldierShotActor *arg0) {
    if ((u16)arg0->param & 1) {
        if (ActorTouchesPlayer((s32) arg0, 0x60, (s32) arg0->work104) == 1) {
            g_PlayerHitKind = 0x4001;
        }
    }
    if (TimerEndSmokePuff((s32) arg0, 0x60, (s32) arg0->work104) == 1) {
        FreeActor((s32) arg0);
    }
}

s32 ShotPathStrike(StageActor *o, u8 *a1, u8 *a2, s32 a3, s32 k0) {
    u16 k = k0;
    SV8 s;
    SV8 t;
    SV8 u;
    u8 *p;
    s32 i;
    FaceHelper(o, a1, &s);
    FaceHelper(o, a2, &t);
    u = t;
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &s, &t)) {
        HitPlayer(1, 1, o->model->rot.vy, a3, &t, &g_GroundNormal);
        return 1;
    }
    p = &g_Actors;
    if (k != 0xFFFF) {
        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x282 && (AF(p, s16, 0x70) == k || AF(p, s16, 0x70) == o->param) && p != o
                && PathHitsModel(AF(p, s32, 0x20), AF(p, s32, 0x58), &s, &u)) {
                AF(p, s16, 2) = 9;
                ShotExplode(p, 0);
                return 1;
            }
        }
        return 0;
    } else {
        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x282 && AF(p, s16, 0x70) == o->param && p != o
                && PathHitsModel(AF(p, s32, 0x20), AF(p, s32, 0x58), &s, &u)) {
                AF(p, s16, 2) = 9;
                ShotExplode(p, 0);
                return 1;
            }
        }
        return 0;
    }
}

void ShotExplode(StageActor *o, s32 n) {
    MTX m;
    VEC v;
    SV8 r;
    s32 xy[2];
    s32 *q;
    s32 t;
    s32 i;
    s32 a;
    s32 k;
    s32 k2;
    Prop *p;
    i = 0;
    q = xy;
    a = 0x100;
    for (; i < 8; i++) {
        p = SpawnPropFrom(o, 0x23);
        if (p != 0) {
            p->unk34.h.frac = rand() % 0x4000 + 0x1000;
            p->model->unk2C = 0xC008;
            AngleToVec2(q, rand() % 0x1000, rand() % 88);
            t = xy[0];
            p->pos[0].h.i += t;
            p->pos[2].h.i += t >> 16;
            k = rand() % 0x80;
            r.x = ((rand() & 1) ? k : -k) + 0x400;
            k2 = rand() % 192;
            r.y = (rand() & 1) ? a + k2 : a - k2;
            r.z = 0;
            v.vy = 0;
            v.vx = 0;
            v.vz = (rand() % 4 + 3) << 16;
            RotMatrixZYX(&r, &m);
            ApplyMatrixLV(&m, &v, (u8 *)p + 0x10);
        }
        a += 0x200;
    }
    p = SpawnPropFrom(o, 0x23);
    if (p != 0) {
        p->unk34.h.frac = 0x7FF1;
        p->model->unk2C = 0xC004;
        p->vel[1].w = 0xFFFB0000;
    }
    for (i = 0; i < 4; i++) SpawnActorArg(0x29D, n & 0xFFFF, o);
    PlaySoundPannedAt(o, 0x95E);
}

s32 PlayerInArcFrom(s32 arg0, s32 arg1, s32 arg2) {
    FeSv v;
    s32 d;

    v.x = g_PlayerX;
    v.y = D_80126B62;
    v.z = D_80126B66;
    d = (HeadingToSV(arg0, (s32) &v) - (s16) arg1) & 0xFFF;
    if (d < 0x800) {
        return d < (s16) arg2;
    }
    return (0x1000 - d) < (s16) arg2;
}

s32 SpawnActorAtPoint(BincholoidSoldierActor *o, SV8 *p, s32 a, s32 b, s32 e0, s32 f) {
    typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } S14;
    S14 s;
    s16 e = e0;
    s.x = p->x;
    s.y = p->y;
    s.z = p->z;
    s.a = a;
    s.b = b;
    s.c = 0;
    s.e = e;
    s.f = f;
    s.d = 0x7FFF;
    return SpawnActorFromDef(&s, o);
}

s32 PartPointToWorld(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 m[8];

    GetPartWorldMatrix(arg0, arg3, (s32) m);
    return LocalToWorld((s32) m, arg1, arg2);
}

s32 PlayerFacingActor(BincholoidSoldierActor *arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = (HeadingTo((s32) &g_PlayerPosX, (u8 *)arg0 + 4) - AF(g_PlayerModel, s16, 0x12)) & 0xFFF;
    if (temp_a0 < 0x800) {
        return temp_a0 < (s16) arg1;
    }
    return (0x1000 - temp_a0) < (s16) arg1;
}

s32 TimerEndSmokePuff(Mover *arg0, s32 arg1, s32 arg2) {
    Prop *temp_v0;

    if (TickTimer(arg0, arg1, arg2) != 0) {
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            temp_v0->unk34.h.frac = 0x7FFF;
            temp_v0->model->unk2C = 0xC006;
            temp_v0->vel[1].w = 0xFFFE0000;
        }
        return 1;
    }
    return 0;
}

void ShardDebrisMain(StageActor *arg0) {
    D_sc06_022_801BD4D8[arg0->state]();
}

void ShardDebrisInit(StageActor *arg0) {
    ModelObj *o;
    s32 r;
    s32 t;
    u8 unused[8];
    s32 sign;
    s32 v;
    u8 *c;
    u8 *q;

    o = AllocActorModel();
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->model = o;
    InitModel(o, 0);
    t = rand();
    r = (s16) t;
    o->flags |= 0x10;
    o->scale.vx = o->scale.vy = o->scale.vz = r % 0x180 + 0x400;
    sign = -1;
    if (t & 1) {
        sign = 1;
    }
    o->rot.vx = sign * (r % 0x80) - 0x300;
    o->rot.vy = r % 0x1000;
    arg0->accel[1] = 0xC000;
    arg0->pos[1].h.i -= 0x19;
    UpdateModelZYX(arg0);
    SetForwardVelocity(arg0, -0xC0000 - ((r % 8) << 0x10));
    arg0->timer = 0x3C;
    arg0->workFE = rand() & 0xF0;
    arg0->work100 = rand() & 0x1F0;
    arg0->work102 = rand() & 0x30;
    c = &D_sc06_022_801BD4E0 + ((u16)arg0->param & 0xF) * 4;
    v = rand() % 12;
    q = (u8 *) arg0 + 0xDC;
    AF(q, s16, 0) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    AF(q, s16, 2) = 0;
    v = rand() % 12;
    AF(q, s16, 4) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    v = rand() % 12;
    AF(q, s16, 8) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, s16, 0xA) = 0;
    v = rand() % 12;
    AF(q, s16, 0xC) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    v = rand() % 12;
    AF(q, s16, 0x10) = (rand() & 1) == 0 ? -v - 0x18 : v - 0x18;
    AF(q, s16, 0x12) = 0;
    v = rand() % 12;
    AF(q, s16, 0x14) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    v = rand() % 12;
    AF(q, s16, 0x18) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, s16, 0x1A) = 0;
    v = rand() % 12;
    AF(q, s16, 0x1C) = (rand() & 1) == 0 ? -v + 0x18 : v + 0x18;
    AF(q, u8, 0x20) = c[0];
    AF(q, u8, 0x21) = c[1];
    AF(q, u8, 0x22) = c[2];
    arg0->state++;
}

void ShardDebrisFly(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a1;

    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->workFE);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (u16) ((u16)temp_a0_2->rot.vy + (u16)arg0->work100);
    temp_a1 = arg0->model;
    temp_a1->rot.vz = (u16) ((u16)temp_a1->rot.vz + (u16)arg0->work102);
    if ((MoveCollidePassable((s32) arg0, (s32) temp_a1, arg2) != 0) || (TickTimer((s32) arg0) != 0)) {
        FreeActor((s32) arg0);
        return;
    }
    DrawPrimF4Mtx((s32) ((u8 *)arg0 + 0xDC), (s32) (AF(arg0, void *, 0x20) + 0x34));
}

void StreakQuadMain(StreakQuadActor *arg0) {
    D_sc06_022_801BD4F8[arg0->state]();
}

void StreakQuadInit(StreakQuadActor *o) {
    s32 d;
    ModelObj *t;
    ModelObj *m;
    s32 r;
    s32 base;
    t = (u8 *)AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(o->model, 0);
    if (!(o->param & 0x8000)) {
        o->model->rot.vx = -0x80 - rand() % 0x300;
        m = o->model;
        r = rand() % 0xC0;
        base = o->param * 0x300 + 0x180;
        m->rot.vy = (rand() & 1) ? base + r : base - r;
        AngleToVec2(&d, o->model->rot.vy + 0x800, rand() % 16 + 8);
        o->pos[0].h.i += d;
        o->pos[2].h.i += d >> 16;
        o->pos[1].h.i -= 0x10;
        UpdateModelZYX(o);
        o->timer = 4;
        o->state++;
    } else {
        o->unkDC = AF(o->parent, s16, 0xCC);
        o->unkDE = AF(o->parent, s16, 0xCE);
        AF(o, s16, 0xE0) = AF(o->parent, s16, 0xD0);
        o->unkE4 = AF(o->parent, s16, 0xD4);
        o->unkE6 = AF(o->parent, s16, 0xD6);
        o->unkE8 = AF(o->parent, s16, 0xD8);
        o->state = 2;
        o->timer = 8;
    }
}

void StreakQuadGrow(StreakQuadActor *o) {
    Q34 q;
    StageActor *p;
    if (o->stateCount == 0) {
        o->workE0 -= 0x14;
        if (TickTimer() != 0) {
            o->stateCount++;
        }
    } else {
        p = o->parent;
        if ((s32)p->model->unk04 < 0 || p->kind == 0) {
            FreeActor(o);
            return;
        }
    }
    q.v[0].x = 4;
    q.v[0].y = 0;
    q.v[0].z = 0;
    q.v[1].x = -4;
    q.v[1].y = 0;
    q.v[1].z = 0;
    q.v[2].x = 0xC;
    q.v[2].y = 0;
    q.v[2].z = o->workE0;
    q.v[3].x = -0xC;
    q.v[3].y = 0;
    q.v[3].z = o->workE0;
    q.code = 0x50000000;
    q.c[0].r = q.c[0].g = q.c[0].b = 0x80;
    q.c[1].r = q.c[1].g = q.c[1].b = 0x80;
    q.c[2].r = q.c[2].g = q.c[2].b = 0x30;
    q.c[3].r = q.c[3].g = q.c[3].b = 0x30;
    DrawPrimG4Mtx(&q, (u8 *)o->model + 0x34);
}

void StreakQuadFade(StreakQuadActor *o) {
    u8 *p = (u8 *)o + 0xCC;
    u8 c;
    if (o->stateCount == 0) {
        o->unkCC = AF(o->parent, u16, 0xCC);
        o->unkCE = AF(o->parent, u16, 0xCE);
        o->unkD0 = AF(o->parent, u16, 0xD0);
        o->unkD4 = AF(o->parent, u16, 0xD4);
        o->unkD6 = AF(o->parent, u16, 0xD6);
        o->unkD8 = AF(o->parent, u16, 0xD8);
        o->stateCount++;
    }
    o->unkFC = 0x50000000;
    c = o->timer * 30;
    o->unkFA = c;
    o->unkF9 = c;
    o->unkF8 = c;
    o->unkF6 = c;
    o->unkF5 = c;
    o->unkF4 = c;
    o->unkF2 = c;
    o->unkF1 = c;
    o->unkF0 = c;
    o->unkEE = c;
    o->unkED = c;
    o->unkEC = c;
    DrawPrimG4Mtx(p, &GsIDMATRIX);
    if (--o->timer == 0) FreeActor(o);
}

s32 PlaySoundPannedAt(BincholoidSoldierActor *o, s32 snd0) {
    u16 snd = snd0;
    SV8 a;
    SV8 b;
    SV8 c;
    SV8 d;
    s32 vol;
    s16 pan;
    s32 dist;
    Player *p;
    s32 x;
    vol = 0x7F;
    p = &g_Player;
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    ProjectPoint(&a, &b);
    b.z = 0;
    pan = b.x / 25 + 7;
    if (pan < 0) {
        pan = 0;
    } else if (pan >= 16) {
        pan = 15;
    }
    c.x = p->pos[0].h.i;
    c.y = p->pos[1].h.i;
    c.z = p->pos[2].h.i;
    ProjectPoint(&c, &d);
    d.z = 0;
    dist = SVecDistSq(&b, &d) - 0x400;
    if (dist > 0) {
        if (dist < 0x6E40) {
            vol -= dist * 95 / 0x6E40;
        } else {
            vol = 0x2F;
        }
    }
    PlaySoundId((u16)snd, (u16)(vol | ((pan << 8) | 0x3000)));
    return 1;
}

void HomingShotTrailSpriteMain(u8 *arg0) {
    D_sc06_022_801BD504[AF(arg0, u16, 2)]();
}

void HomingShotTrailSpriteInit(u8 *arg0) {
    void *temp_a0;
    void *temp_v1;

    AF(AF(arg0, void *, 0x20), s32 *, 0x20) = &D_800D387C;
    temp_a0 = AF(arg0, void *, 0x20);
    AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) | 0x50000000);
    AF(AF(arg0, void *, 0x20), u8, 0x27) = 0x9C;
    temp_v1 = AF(arg0, void *, 0x20);
    AF(temp_v1, s16, 0x1A) = 0x2000;
    AF(temp_v1, s16, 0x18) = 0x2000;
    AF(AF(arg0, void *, 0x20), u8, 0x24) = 0xFF;
    AF(AF(arg0, void *, 0x20), u8, 0x25) = 0;
    AF(AF(arg0, void *, 0x20), u8, 0x26) = 0;
    StartSpriteAnim((s32) AF(arg0, void *, 0x20), (s32) (arg0 + 0x24), (s32) &D_800D3888);
    AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
}

void HomingShotTrailSpriteStep_1(Prop *arg0) {
    u16 temp_v0_3;
    u8 temp_v0;
    u8 temp_v0_2;
    SpriteRec *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = temp_s0->unk24[0] - 0x20;
    temp_s0->unk24[0] = temp_v0;
    if ((u32) (temp_v0 & 0xFF) < 0x80U) {
        temp_s0->unk24[0] = 0x80U;
    }
    temp_v0_2 = temp_s0->unk24[1] + 0x20;
    temp_s0->unk24[1] = temp_v0_2;
    if ((u32) (temp_v0_2 & 0xFF) >= 0x81U) {
        temp_s0->unk24[1] = 0x80U;
    }
    temp_v0_3 = (u16)temp_s0->unk18[1] + 0x400;
    temp_s0->unk24[2] = (u8) temp_s0->unk24[1];
    temp_s0->unk18[1] = temp_v0_3;
    temp_s0->unk18[0] = temp_v0_3;
    MoveProp((s32) arg0);
    if (StepSpriteAnim((s32) temp_s0, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

s32 SpawnFlashAtPoint(arg0, arg1, arg2)
StageActor *arg0;
s32 arg1;
s32 arg2;
{
    D_sc06_022_801E20F8 = arg1;
    return SpawnActor(0x85, arg0);
}

void PointFlashInit(StageActor *o) {
    SV8 a;
    SV8 r;
    SV8 b;
    WMtx mat;
    ModelObj *p;
    u8 *m;
    WMtx *q;
    s16 y;

    if (SetupActor(o, &D_sc06_022_801D530C) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc06_022_8018D644);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc06_022_801E20F8, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc06_022_801D5340++;
    o->ext0 = q;
    if (D_sc06_022_801D5340 > D_sc06_022_801E20D8) {
        D_sc06_022_801D5340 = D_sc06_022_801E20D8 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc06_022_801D5340++;
        o->ext1 = q;
        if (D_sc06_022_801D5340 > D_sc06_022_801E20D8) {
            D_sc06_022_801D5340 = D_sc06_022_801E20D8 - 9;
        }
        func_800D23D0(&g_GroundNormal);
        RotMatrixYXZ(&g_GroundNormal, q);
        SetMatrixTrans(&b, q);
    }
    o->state++;
}

void PointFlashDraw(StageActor *o) {
    QuadArg q;
    ModelObj *p;
    u8 *m;
    u8 *mm;
    s8 *t;
    s16 i;
    s16 j;
    u16 v;

    p = o->model;
    if (o->timer++ < 2) {
        t = D_sc06_022_801D52F8;
        i = 0;
        m = (u8 *)o->ext0;
        v = (u16)o->param;
        q.p[1].x = q.p[1].y = q.p[1].z = 0;
        q.p[0].z = q.p[2].z = q.p[3].z = 0;
        q.c[0].r = q.c[0].g = q.c[0].b = 0;
        q.c[2].r = q.c[2].g = q.c[2].b = 0;
        q.c[3].r = q.c[3].g = q.c[3].b = 0;
        q.code = 0x50000000;
        q.c[1].g = v;
        q.c[1].b = v;
        q.c[1].r = v;
        for (; i < 4; i++) {
            q.p[0].x = *t++;
            q.p[0].y = *t++;
            q.p[2].x = *t++;
            q.p[2].y = *t++;
            q.p[3].x = *t++;
            q.p[3].y = *t++;
            t -= 2;
            DrawPrimG4Mtx(&q, m);
        }
        mm = (u8 *)o->ext1;
        if (mm != 0) {
            m = mm;
            t = D_sc06_022_801D52F8;
            j = 0;
            v = (u16)o->param;
        q.p[1].x = q.p[1].y = q.p[1].z = 0;
        q.p[0].z = q.p[2].z = q.p[3].z = 0;
        q.c[0].r = q.c[0].g = q.c[0].b = 0;
        q.c[2].r = q.c[2].g = q.c[2].b = 0;
        q.c[3].r = q.c[3].g = q.c[3].b = 0;
        q.code = 0x50000000;
        q.c[1].g = v;
        q.c[1].b = v;
        q.c[1].r = v;
        for (; j < 4; j++) {
            q.p[0].x = *t++;
            q.p[0].y = *t++;
            q.p[2].x = *t++;
            q.p[2].y = *t++;
            q.p[3].x = *t++;
            q.p[3].y = *t++;
            t -= 2;
            DrawPrimG4Mtx(&q, m);
        }
        }
        o->param >>= 1;
        p->flags |= 1;
    } else {
        FreeActor(o);
    }
}

void PointFlashMain(StageActor *arg0) {
    D_sc06_022_801D5344[arg0->state]();
}

s32 BigWalkerProbeAhead(BigWalkerActor *o, s32 r0) {
    s16 r = r0;
    SV8 a;
    SV8 b;

    if ((s32)o->message != 0) {
        return 0;
    }
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i - 0x20;
    a.z = o->pos[2].h.i;
    b.x = a.x - (rsin((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    b.y = a.y;
    b.z = a.z - (rcos((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    if (TraceMap(1, &a, &b) & 0x8000) {
        o->pos[0].h.i = b.x + (rsin((u16)o->model->rot.vy & 0xFFF) * r >> 12);
        o->pos[2].h.i = b.z + (rcos((u16)o->model->rot.vy & 0xFFF) * r >> 12);
        return 1;
    }
    a.x = o->pos[0].h.i - (rsin((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    a.y = o->pos[1].h.i - 0x10;
    b.z = a.z = o->pos[2].h.i - (rcos((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    b.x = a.x;
    b.y = a.y + 0x20;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        o->pos[0].w = o->prev[0].w;
        o->pos[1].w = o->prev[1].w;
        o->pos[2].w = o->prev[2].w;
        return 1;
    }
    return 0;
}

void ThreePieceDestroyed(BigWalkerActor *arg0) {
    SV8 v;
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 var_v1;
    s32 temp_a2;
    StageActor *temp_v0;
    s32 temp_v0_6;
    s32 var_a2;
    s32 var_s1;
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    if (arg0->unkFC == 0) {
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i - 8);
            temp_v0->vel[2].h.i = (u16) ((u16)temp_v0->vel[2].h.i - 5);
        }
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i - 8);
            temp_v0->vel[2].h.i = (u16) ((u16)temp_v0->vel[2].h.i + 5);
        }
        temp_v0 = SpawnActorArg(0x32, 2, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i + 8);
        }
        GiveItem(0x22);
        var_s1 = 0;
        temp_v0 = arg0->ext0;
        temp_v0->state = 2;
        temp_v0->unkFC = 1;
        temp_v0 = arg0->ext1;
        temp_v0->state = 2;
        temp_v0->unkFC = 1;
        do {
            temp_v0 = SpawnActor(0x281, (s32) arg0);
            if (temp_v0 != 0) {
                temp_v0->timer = 2;
                temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x30);
                temp_v0->vel[0].h.i = (s16) ((rand() & 0x1F) - 0x10);
                temp_v0->vel[1].h.i = (s16) -((rand() & 0xF) + 0x10);
                temp_v0->vel[2].h.i = (s16) ((rand() & 0x1F) - 0x10);
            }
            var_s1 += 1;
        } while (var_s1 < 8);
        pos.x = (s16) arg0->model->coord.coord.t[0];
        pos.y = (s16) arg0->model->coord.coord.t[1];
        pos.z = (s16) arg0->model->coord.coord.t[2];
        SetRotMatrix(&g_Work.wsm);
        SetTransMatrix(&g_WorkWsm);
        RotTransPers(&pos, &sxy, &p, &flag);
        if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
            s32 x = ((s16 *)&sxy)[0];
            s32 a;
            if (x >= 0) { a = x; } else { a = -x; }
            a = ((0xF0 - a) * 0x7F) / 240;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8; PlaySoundId(0x961, (a | (x | 0x3000)) & 0xFFFF);
        }
        GainStat0FromActor((s32) arg0);
        FreeActor((s32) arg0);
        return;
    }
    temp_v0 = SpawnProp(0x23);
    if (temp_v0 != 0) {
        temp_v0->pos[0].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[0].h.i) - 0x40);
        temp_v0->pos[1].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[1].h.i) - 0xE0);
        temp_v0->pos[2].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[2].h.i) - 0x40);
        temp_v0->stateCount = 0x1800;
        temp_v0->vel[2].w = 0;
        temp_v0->vel[1].w = 0;
        temp_v0->vel[0].w = 0;
        v.x = AF(temp_s1, s32, 0x5C) - (u16)temp_v0->pos[0].h.i;
        v.y = AF(temp_s1, s32, 0x60) - (u16)temp_v0->pos[1].h.i;
        v.z = AF(temp_s1, s32, 0x64) - (u16)temp_v0->pos[2].h.i;
        VectorNormalSS(&v, &v);
        temp_v0->pos[0].h.i = (u16) ((u16)temp_v0->pos[0].h.i + (v.x >> 6));
        temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i + (v.y >> 6));
        temp_v0->pos[2].h.i = (u16) ((u16)temp_v0->pos[2].h.i + (v.z >> 6)); temp_v0->stateCount = 0x3000;
        PlaySoundId(0xAF8, 0);
    }
    arg0->unkFC = (s16) ((u16) arg0->unkFC - 1);
}

void BigWalkerHit(BigWalkerActor *o) {
    s32 st;
    s32 d;
    st = AF(o, u8, 0x5E);
    o->react = 0;
    o->hitCode = 0;
    o->hitState &= 0xFFFE;
    if (o->unkE2 != 0) return;
    o->unkE2 = 0xA;
    o->hitState |= 0x4000;
    PlaySoundId(0x9B7, 0);
    if (o->hitDamage != 0) {
        if (st == 0x1D) {
            o->hitFlags = 0;
            o->hitPos[0] = o->pos[0].h.i;
            o->hitPos[1] = o->pos[1].h.i;
            o->hitPos[2] = o->pos[2].h.i;
        }
        if ((u8 *)o->init != 0) {
            d = (o->hitDamage * o->init->damageScale) >> 12;
            if (d <= 0) d = 1;
        }
        o->hp -= d;
        ShowDamage(o, d);
        if (o->hitFlags & 1) {
            ShowDefeat(o);
            StartRumbleScript(&D_sc06_022_801D5A38);
        }
    }
    if (st != 0x1D) {
        if (o->hitFx[0]) GainStat3FromActor(o);
        if (o->hitFx[1]) GainStat2FromActor(o);
    }
    if (o->hp <= 0) {
        o->hitState = 0;
        SetReactionStep(o, 6);
    }
}

void BigWalkerInit(BigWalkerActor *o) {
    StageActor *c;
    if (!SetupActor(o, &D_sc06_022_801D5A58)) return;
    if (o->param != 0) {
        LoadImage(&D_sc06_022_801D599C, &D_sc06_022_801D595C);
        LoadImage(&D_sc06_022_801D59A4, &D_sc06_022_801D597C);
        InitModel(o->model, &D_sc06_022_801D9CC4);
    }
    o->reactive = 1;
    o->reactMask = -0x2022;
    SpawnShadow(o);
    SnapToGround(o);
    o->hitMask = 0x2100;
    SetScript(o, &D_sc06_022_801DCF74);
    o->state++;
    StopWithGravity(o);
    o->reactOpts |= 2;
    c = SpawnActorArg(0x26F, o->param, o);
    if (c == 0) {
        RejectSpawn(o);
        return;
    }
    o->ext0 = c;
    c = SpawnActorArg(0x270, o->param, o);
    if (c == 0) {
        FreeActor(o->ext0);
        RejectSpawn(o);
        return;
    }
    o->ext1 = c;
    o->params = &D_sc06_022_801D5A98;
    o->model->flags |= 0x10;
    o->model->scale.vx = 0x2400;
    o->model->scale.vy = 0x2400;
    o->model->scale.vz = 0x2400;
    o->state = 8;
    SetScript(o, &D_sc06_022_801DCDDC);
    SetScript(o->ext0, &D_sc06_022_801DCE64);
    SetScript(o->ext1, &D_sc06_022_801DCEEC);
}

void BigWalkerPatrol(BigWalkerActor *o) {
    s32 d;
    s32 r;

    SetLocalVelocityXZ(o, &D_sc06_022_801D5AB8);
    MoveCollide(o);
    switch (o->stateCount) {
    case 0:
        if ((d = BigWalkerProbeAhead(o, 0x48)) != 0 || (d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF) {
            r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
            o->model->rot.vy += TurnStep(o->model->rot.vy, r, 8);
            o->model->rot.vy &= 0xFFF;
            SetLocalVelocityXZ(o, &D_sc06_022_801D5AB8);
        } else {
            o->stateCount = 1;
        }
        break;
    case 1:
        if ((d = BigWalkerProbeAhead(o, 0x48)) != 0 || (d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF) {
            o->stateCount = 2;
            o->work102 = (rand() & 7) + 8;
        }
        break;
    case 2:
        r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
        o->model->rot.vy += TurnStep(o->model->rot.vy, r, 0x10);
        o->model->rot.vy &= 0xFFF;
        BigWalkerProbeAhead(o, 0x48);
        if (o->work102 == 0) {
            o->stateCount = 3;
        } else {
            o->work102--;
        }
        break;
    case 3:
        d = GroundDistSqTo(o, (u8 *)o + 0x88);
        if (BigWalkerProbeAhead(o, 0x48) != 0) {
            o->stateCount = 2;
            o->work102 = (rand() & 7) + 8;
        } else if (d > 0x40000) {
            r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
            r = TurnStep(o->model->rot.vy, r, 1);
            if (r < -0xFF || r > 0xFF) {
                o->stateCount = 2;
                o->work102 = (rand() & 7) + 8;
            }
        } else {
            o->stateCount = 1;
        }
        break;
    }
    if (o->work100 != 0) {
        o->work100--;
    } else if ((d = GroundDistSqToPlayer(o)) <= 0x24000) {
        o->state = 5;
        o->work100 = 0x3C;
    }
}

void BigWalkerSpray(BigWalkerActor *arg0) {
    u8 unused[8];
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    Prop *e;
    s32 ang;
    s16 c;
    s32 r;
    StageActor *q;

    if (arg0->animTimer == 0) {
        e = SpawnProp(0x7F);
        if (e != 0) {
            ang = arg0->model->rot.vy + (rsin(arg0->work104) >> 3);
            e->pos[0].h.i = (u16)arg0->pos[0].h.i - (rsin(ang) * 0x6C) / 4096;
            e->pos[1].h.i = (u16)arg0->pos[1].h.i - 0x34;
            e->pos[2].h.i = (u16)arg0->pos[2].h.i - (rcos(ang) * 0x6C) / 4096; e->vel[1].w = 0x40000;
            e->vel[0].w = -(rsin(ang) * 0xC0);
            e->vel[2].w = -(rcos(ang) * 0xC0);
        }
        c = arg0->work104 + 0x100;
        arg0->work104 = c;
        ang = (c / 256) % 16;
        if (c == 0x100) {
            pos.x = (s16) arg0->model->coord.coord.t[0];
            pos.y = (s16) arg0->model->coord.coord.t[1];
            pos.z = (s16) arg0->model->coord.coord.t[2];
            SetRotMatrix(&g_Work.wsm);
            SetTransMatrix(&g_WorkWsm);
            RotTransPers(&pos, &sxy, &p, &flag);
            if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
                s32 x = ((s16 *)&sxy)[0];
                s32 a;
                if (x >= 0) { a = x; } else { a = -x; }
                a = ((0xF0 - a) * 0x7F) / 240;
                x = (x + 0xF0) / 30;
                if (x == 0x10) {
                    x = 0xF;
                }
                x <<= 8;
                PlaySoundId(0x95F, (a | (x | 0x3000)) & 0xFFFF);
            }        } else if (ang == 0) {
            pos.x = (s16) arg0->model->coord.coord.t[0];
            pos.y = (s16) arg0->model->coord.coord.t[1];
            pos.z = (s16) arg0->model->coord.coord.t[2];
            SetRotMatrix(&g_Work.wsm);
            SetTransMatrix(&g_WorkWsm);
            RotTransPers(&pos, &sxy, &p, &flag);
            if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
                s32 x = ((s16 *)&sxy)[0];
                s32 a;
                if (x >= 0) { a = x; } else { a = -x; }
                a = ((0xF0 - a) * 0x7F) / 240;
                x = (x + 0xF0) / 30;
                if (x == 0x10) {
                    x = 0xF;
                }
                x <<= 8;
                PlaySoundId(0x960, (a | (x | 0x3000)) & 0xFFFF);
            }        }
        arg0->model->pose = D_sc06_022_801D591C[ang];
        if (--arg0->work100 == 0) {
            q = arg0->ext0; arg0->animTimer = 1; if (q != 0) { q->animTimer = 1; } q = arg0->ext1; if (q != 0) { q->animTimer = 1; }
        }
    } else if (arg0->animFlags & 0x4000) {
        arg0->state = 7;
        arg0->work100 = 0x3C;
        SetScript((s32) arg0, (s32) &D_sc06_022_801DCDDC);
        q = arg0->ext0;
        if (q != 0) {
            SetScript(q, (s32) &D_sc06_022_801DCE64);
        }
        q = arg0->ext1;
        if (q != 0) {
            SetScript(q, (s32) &D_sc06_022_801DCEEC);
        }
    }
}

void BigWalkerToppleA(BigWalkerActor *o) {
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 a, b;
    StageActor *c;
    if (o->model->rot.vz < 0x301) {
        a = o->unkFC + 1;
        b = o->workFE + a;
        o->unkFC = a;
        o->workFE = b;
        o->model->rot.vz += b;
    } else {
        o->state = 3;
        o->timer = 0x1E;
        o->animTimer = 0;
        c = o->ext1;
        c->state = 3;
        c->timer = 0x1E;
        c->animTimer = 0;
        pos.x = o->model->coord.coord.t[0];
        pos.y = o->model->coord.coord.t[1];
        pos.z = o->model->coord.coord.t[2];
        SetRotMatrix(&g_Work.wsm);
        SetTransMatrix(&g_WorkWsm);
        RotTransPers(&pos, &sxy, &p, &flag);
        if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
            s32 x = ((s16 *)&sxy)[0];
            s32 a;
            if (x >= 0) { a = x; } else { a = -x; }
            a = ((0xF0 - a) * 0x7F) / 240;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8; PlaySoundId(0x961, (a | (x | 0x3000)) & 0xFFFF);
        }
    }
    UpdateModelYXZ(o);
}

void BigWalkerToppleB(BigWalkerActor *o) {
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 a, b, h;
    StageActor *c;
    h = o->model->rot.vz;
    if (h >= 0xD00 || h == 0) {
        a = o->unkFC + 1;
        b = o->workFE + a;
        o->unkFC = a;
        o->workFE = b;
        o->model->rot.vz -= b;
        o->model->rot.vz &= 0xFFF;
    } else {
        o->state = 3;
        o->timer = 0x1E;
        o->animTimer = 0;
        c = o->ext0;
        c->state = 3;
        c->timer = 0x1E;
        c->animTimer = 0;
        pos.x = o->model->coord.coord.t[0];
        pos.y = o->model->coord.coord.t[1];
        pos.z = o->model->coord.coord.t[2];
        SetRotMatrix(&g_Work.wsm);
        SetTransMatrix(&g_WorkWsm);
        RotTransPers(&pos, &sxy, &p, &flag);
        if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
            s32 x = ((s16 *)&sxy)[0];
            s32 a;
            if (x >= 0) { a = x; } else { a = -x; }
            a = ((0xF0 - a) * 0x7F) / 240;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8; PlaySoundId(0x961, (a | (x | 0x3000)) & 0xFFFF);
        }
    }
    UpdateModelYXZ(o);
}

void BigWalkerMain(BigWalkerActor *o) {
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 v;
    ParticleFxActor *q;
    D_sc06_022_801D5AC8[o->state]();
    if (o->kind == 0) return;
    if (o->param == 0 && IsActorFar(o)) {
        if ((u8 *)o->ext0) FreeActor(o->ext0);
        if ((u8 *)o->ext1) FreeActor(o->ext1);
        DespawnActor(o);
        return;
    }
    v = o->unkE2;
    if (v != 0) {
        v--;
        o->unkE2 = v;
        if (v == 0) {
            o->hitState &= 0xBFFF;
        }
    }
    if (o->hp < 5 && (rand() & 3) == 0) {
        q = (u8 *)SpawnKind205(o, 0);
        if (q) {
            q->vel[0].w = ((rand() & 0x7FF) - 0x400) << 8;
            q->vel[1].w = 0xFFF00000;
            q->vel[2].w = ((rand() & 0x7FF) - 0x400) << 8;
            q->pos[0].h.i += (rand() & 0x3F) - 0x20;
            q->pos[1].h.i -= 0xC0;
            q->pos[2].h.i += (rand() & 0x3F) - 0x20;
        }
    }
    if (o->state != 1 && o->state != 5) {
        o->unk84 = 0xE;
        return;
    }
    v = o->unk84;
    if (v != 0) {
        o->unk84 = v - 1;
        return;
    }
    o->unk84 = 0xE;
    pos.x = o->model->coord.coord.t[0];
    pos.y = o->model->coord.coord.t[1];
    pos.z = o->model->coord.coord.t[2];
    SetRotMatrix(&g_Work.wsm);
    SetTransMatrix(&g_WorkWsm);
    RotTransPers(&pos, &sxy, &p, &flag);
    if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
        s32 x = ((s16 *)&sxy)[0];
        s32 a;
        if (x >= 0) { a = x; } else { a = -x; }
        a = ((0xF0 - a) * 0x7F) / 240;
        x = (x + 0xF0) / 30;
        if (x == 0x10) {
            x = 0xF;
        }
        x <<= 8; PlaySoundId(0x8BF, (a | (x | 0x3000)) & 0xFFFF);
    }
}

void BigWalkerPartHit(StageActor *o) {
    s32 st;
    s32 n;

    st = AF(o, u8, 0x5E);
    o->react = 0;
    o->hitCode = 0;
    o->hitState &= ~1;
    if (o->unkFC == 0) {
        o->pos[0].w = o->parent->pos[0].w;
        o->pos[1].w = o->parent->pos[1].w;
        o->pos[2].w = o->parent->pos[2].w;
        o->model->rot.vx = o->parent->model->rot.vx;
        o->model->rot.vy = o->parent->model->rot.vy;
        o->model->rot.vz = o->parent->model->rot.vz;
    }
    if (o->work102 == 0) {
        o->work102 = 10;
        o->hitState |= 0x4000;
        PlaySoundId(0x9B7, 0);
        if (o->hitDamage != 0) {
            if (st == 0x1D) {
                o->hitFlags = 0;
                o->hitPos[0] = o->pos[0].h.i;
                o->hitPos[1] = o->pos[1].h.i;
                o->hitPos[2] = o->pos[2].h.i;
            }
            if ((u8 *)o->init != 0) {
                n = o->hitDamage * o->init->damageScale >> 12;
                if (n <= 0) {
                    n = 1;
                }
            }
            o->hp -= n;
            ShowDamage(o, n);
            if (o->hitFlags & 1) {
                ShowDefeat(o);
                StartRumbleScript(&D_sc06_022_801D5A38);
            }
        }
        if (st != 0x1D) {
            if (o->hitFx[0] != 0) {
                GainStat3FromActor(o);
            }
            if (o->hitFx[1] != 0) {
                GainStat2FromActor(o);
            }
        }
        if (o->hp <= 0) {
            o->hitState = 0;
            SetReactionStep(o, 6);
        }
    }
}

void BigWalkerPartADefeat(StageActor *arg0) {
    SV8 v;
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 var_v1;
    s32 temp_a2;
    StageActor *temp_v0;
    s32 temp_v0_6;
    s32 var_a2;
    s32 var_s1;
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    if (arg0->unkFC >= 0x1F) {
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i - 8);
            temp_v0->vel[2].h.i = (u16) ((u16)temp_v0->vel[2].h.i - 5);
        }
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i - 8);
            temp_v0->vel[2].h.i = (u16) ((u16)temp_v0->vel[2].h.i + 5);
        }
        temp_v0 = SpawnActorArg(0x32, 2, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i + 8);
        }
        GiveItem(0x22);
        temp_v0 = arg0->parent;
        temp_v0->state = 2;
        var_s1 = 0;
        temp_v0 = (s32)arg0->parent->ext1;
        temp_v0->state = 4;
        arg0->parent->ext0 = 0;
        do {
            temp_v0 = SpawnActor(0x281, (s32) arg0);
            if (temp_v0 != 0) {
                temp_v0->timer = 2;
                temp_v0->vel[0].h.i = (s16) ((rand() & 0x1F) - 0x10);
                temp_v0->vel[1].h.i = (s16) -((rand() & 0xF) + 0x10);
                temp_v0->vel[2].h.i = (s16) ((rand() & 0x1F) - 0x10);
            }
            var_s1 += 1;
        } while (var_s1 < 8);
        pos.x = (s16) arg0->model->coord.coord.t[0];
        pos.y = (s16) arg0->model->coord.coord.t[1];
        pos.z = (s16) arg0->model->coord.coord.t[2];
        SetRotMatrix(&g_Work.wsm);
        SetTransMatrix(&g_WorkWsm);
        RotTransPers(&pos, &sxy, &p, &flag);
        if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
            s32 x = ((s16 *)&sxy)[0];
            s32 a;
            if (x >= 0) { a = x; } else { a = -x; }
            a = ((0xF0 - a) * 0x7F) / 240;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8; PlaySoundId(0x961, (a | (x | 0x3000)) & 0xFFFF);
        }
        GainStat0FromActor((s32) arg0);
        FreeActor((s32) arg0);
        return;
    }
    temp_v0 = SpawnProp(0x23);
    if (temp_v0 != 0) {
        temp_v0->pos[0].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[0].h.i) - 0x40);
        temp_v0->pos[1].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[1].h.i) - 0x80);
        temp_v0->pos[2].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[2].h.i) - 0x40);
        temp_v0->pos[0].w = (s32) (temp_v0->pos[0].w + (rcos((s32) arg0->model->rot.vy) << 0xA));
        temp_v0_6 = rsin((s32) arg0->model->rot.vy);
        temp_v0->stateCount = 0x1800;
        temp_v0->vel[2].w = 0;
        temp_v0->vel[1].w = 0;
        temp_v0->vel[0].w = 0;
        temp_v0->pos[2].w = (s32) (temp_v0->pos[2].w - (temp_v0_6 << 0xA));
        v.x = AF(temp_s1, s32, 0x5C) - (u16)temp_v0->pos[0].h.i;
        v.y = AF(temp_s1, s32, 0x60) - (u16)temp_v0->pos[1].h.i;
        v.z = AF(temp_s1, s32, 0x64) - (u16)temp_v0->pos[2].h.i;
        VectorNormalSS(&v, &v);
        temp_v0->pos[0].h.i = (u16) ((u16)temp_v0->pos[0].h.i + (v.x >> 6));
        temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i + (v.y >> 6));
        temp_v0->pos[2].h.i = (u16) ((u16)temp_v0->pos[2].h.i + (v.z >> 6)); temp_v0->stateCount = 0x3000;
        PlaySoundId(0xAF8, 0);
    }
    arg0->unkFC = (s16) ((u16) arg0->unkFC + 1);
}

void BigWalkerPartAMain(StageActor *o) {
    ParticleFxActor *p;

    if (o->work102 != 0) {
        if (--o->work102 == 0) {
            o->hitState &= ~0x4000;
        }
    }
    D_sc06_022_801D5B50[o->state](o);
    if (o->kind != 0) {
        if (o->unkFC == 0) {
            o->pos[0].w = o->parent->pos[0].w;
            o->pos[1].w = o->parent->pos[1].w;
            o->pos[2].w = o->parent->pos[2].w;
            o->model->rot.vx = o->parent->model->rot.vx;
            o->model->rot.vy = o->parent->model->rot.vy;
            o->model->rot.vz = o->parent->model->rot.vz;
        }
        if (o->hp < 5 && (rand() & 3) == 0) {
            p = (u8 *)SpawnKind205(o, 0);
            if (p != 0) {
                p->vel[0].w = ((rand() & 0x7FF) - 0x400) << 8;
                p->vel[1].w = 0xFFF00000;
                p->vel[2].w = ((rand() & 0x7FF) - 0x400) << 8;
                p->pos[0].w += rcos(o->model->rot.vy) << 10;
                p->pos[2].w -= rsin(o->model->rot.vy) << 10;
                p->pos[0].h.i += (rand() & 0x3F) - 0x20;
                p->pos[1].h.i -= 0x40;
                p->pos[2].h.i += (rand() & 0x3F) - 0x20;
            }
        }
    }
}

void BigWalkerPartBDefeat(StageActor *arg0) {
    SV8 v;
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 var_v1;
    s32 temp_a2;
    StageActor *temp_v0;
    s32 temp_v0_6;
    s32 var_a2;
    s32 var_s1;
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    if (arg0->unkFC >= 0x1F) {
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i - 8);
            temp_v0->vel[2].h.i = (u16) ((u16)temp_v0->vel[2].h.i - 5);
        }
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i - 8);
            temp_v0->vel[2].h.i = (u16) ((u16)temp_v0->vel[2].h.i + 5);
        }
        temp_v0 = SpawnActorArg(0x32, 2, (s32) arg0);
        if (temp_v0 != 0) {
            temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i - 0x20);
            temp_v0->vel[0].h.i = (u16) ((u16)temp_v0->vel[0].h.i + 8);
        }
        GiveItem(0x22);
        temp_v0 = arg0->parent;
        temp_v0->state = 4;
        var_s1 = 0;
        temp_v0 = (s32)arg0->parent->ext0;
        temp_v0->state = 4;
        do {
            temp_v0 = SpawnActor(0x281, (s32) arg0);
            if (temp_v0 != 0) {
                temp_v0->timer = 2;
                temp_v0->vel[0].h.i = (s16) ((rand() & 0x1F) - 0x10);
                temp_v0->vel[1].h.i = (s16) -((rand() & 0xF) + 0x10);
                temp_v0->vel[2].h.i = (s16) ((rand() & 0x1F) - 0x10);
            }
            var_s1 += 1;
        } while (var_s1 < 8);
        pos.x = (s16) arg0->model->coord.coord.t[0];
        pos.y = (s16) arg0->model->coord.coord.t[1];
        pos.z = (s16) arg0->model->coord.coord.t[2];
        SetRotMatrix(&g_Work.wsm);
        SetTransMatrix(&g_WorkWsm);
        RotTransPers(&pos, &sxy, &p, &flag);
        if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
            s32 x = ((s16 *)&sxy)[0];
            s32 a;
            if (x >= 0) { a = x; } else { a = -x; }
            a = ((0xF0 - a) * 0x7F) / 240;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8; PlaySoundId(0x961, (a | (x | 0x3000)) & 0xFFFF);
        }
        arg0->parent->ext1 = 0;
        GainStat0FromActor((s32) arg0);
        FreeActor((s32) arg0);
        return;
    }
    temp_v0 = SpawnProp(0x23);
    if (temp_v0 != 0) {
        temp_v0->pos[0].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[0].h.i) - 0x40);
        temp_v0->pos[1].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[1].h.i) - 0x80);
        temp_v0->pos[2].h.i = (u16) (((rand() & 0x7F) + (u16)arg0->pos[2].h.i) - 0x40);
        temp_v0->pos[0].w = (s32) (temp_v0->pos[0].w - (rcos((s32) arg0->model->rot.vy) << 0xA));
        temp_v0_6 = rsin((s32) arg0->model->rot.vy);
        temp_v0->stateCount = 0x1800;
        temp_v0->vel[2].w = 0;
        temp_v0->vel[1].w = 0;
        temp_v0->vel[0].w = 0;
        temp_v0->pos[2].w = (s32) (temp_v0->pos[2].w + (temp_v0_6 << 0xA));
        v.x = AF(temp_s1, s32, 0x5C) - (u16)temp_v0->pos[0].h.i;
        v.y = AF(temp_s1, s32, 0x60) - (u16)temp_v0->pos[1].h.i;
        v.z = AF(temp_s1, s32, 0x64) - (u16)temp_v0->pos[2].h.i;
        VectorNormalSS(&v, &v);
        temp_v0->pos[0].h.i = (u16) ((u16)temp_v0->pos[0].h.i + (v.x >> 6));
        temp_v0->pos[1].h.i = (u16) ((u16)temp_v0->pos[1].h.i + (v.y >> 6));
        temp_v0->pos[2].h.i = (u16) ((u16)temp_v0->pos[2].h.i + (v.z >> 6)); temp_v0->stateCount = 0x3000;
        PlaySoundId(0xAF8, 0);
    }
    arg0->unkFC = (s16) ((u16) arg0->unkFC + 1);
}

void BigWalkerPartBMain(StageActor *o) {
    ParticleFxActor *p;

    if (o->work102 != 0) {
        if (--o->work102 == 0) {
            o->hitState &= 0xBFFF;
        }
    }
    D_sc06_022_801D5BC8[o->state](o);
    if (o->kind != 0) {
        if (o->unkFC == 0) {
            o->pos[0].w = o->parent->pos[0].w;
            o->pos[1].w = o->parent->pos[1].w;
            o->pos[2].w = o->parent->pos[2].w;
            o->model->rot.vx = o->parent->model->rot.vx;
            o->model->rot.vy = o->parent->model->rot.vy;
            o->model->rot.vz = o->parent->model->rot.vz;
        }
        if (o->hp < 5 && (rand() & 3) == 0) {
            p = (u8 *)SpawnKind205(o, 0);
            if (p != 0) {
                p->vel[0].w = ((rand() & 0x7FF) - 0x400) << 8;
                p->vel[1].w = 0xFFF00000;
                p->vel[2].w = ((rand() & 0x7FF) - 0x400) << 8;
                p->pos[0].w -= rcos(o->model->rot.vy) << 10;
                p->pos[2].w += rsin(o->model->rot.vy) << 10;
                p->pos[0].h.i += (rand() & 0x3F) - 0x20;
                p->pos[1].h.i -= 0x40;
                p->pos[2].h.i += (rand() & 0x3F) - 0x20;
            }
        }
    }
}

void BigWalkerSpraySpriteMain(Prop *o) {
    SV8 v;
    Prop *p;
    u16 *q;

    if (o->state == 0) {
        o->model->unk20 = &D_sc06_022_801D59AC;
        o->model->unk04 |= 0x50000000;
        o->model->unk27 = 0x59;
        StartSpriteAnim(o->model, (u8 *)o + 0x24, &D_sc06_022_801D59B8);
        o->unk28 = rand() % 15;
        o->timer = 0x10;
        o->unk2C.w = 0x200;
        o->model->unk18[0] = 0x1200;
        o->model->unk18[1] = 0x1200;
        o->state++;
    } else if (D_801270C0 == 1) {
        MoveProp(o);
        StepSpriteAnim(o->model, (u8 *)o + 0x24);
        o->timer--;
        if ((rand() & 7) == 0) {
            p = (u8 *)SpawnProp(0x22);
            if (p != 0) {
                p->pos[0].h.i = o->pos[0].h.i;
                p->pos[1].h.i = o->pos[1].h.i;
                p->pos[2].h.i = o->pos[2].h.i;
                p->vel[0].w = o->vel[0].w >> 3;
                p->vel[1].w = o->vel[1].w >> 3;
                p->vel[2].w = o->vel[2].w >> 3;
                p->unk34.h.frac = o->model->unk18[0] + 1;
                p->model->unk2C = 0xC008;
            }
        }
        if (o->timer == 0) {
            FreeProp(o);
        } else {
            o->vel[1].w = 0xFFFF0000;
            o->unk2C.w += 0x80;
            o->model->unk18[0] += o->unk2C.w;
            o->model->unk18[1] += o->unk2C.w;
            o->pos[1].h.i -= 0x20;
            v.x = o->pos[0].h.i;
            v.y = o->pos[1].h.i;
            v.z = o->pos[2].h.i;
            if (PointHitsPlayer(&v, 0x10, 0xB4) == 1) {
                q = &g_PlayerHitKind;
                *q |= 0x4200;
            }
            o->pos[1].h.i += 0x20;
        }
    }
}

void BigWalkerDefeatStart(BigWalkerActor *arg0) {
    StageActor *p;
    arg0->hitState = 0;
    arg0->unkFC = 0x1E;
    p = arg0->ext0;
    p->hitState = 0;
    p = arg0->ext1;
    p->hitState = 0;
}

void BigWalkerAim(BigWalkerActor *o) {
    u8 unused[0x10];
    SetLocalVelocityXZ(o, &D_sc06_022_801D5AB8);
    MoveCollide(o);
    BigWalkerProbeAhead(o, 0x48);
    o->model->rot.vy += TurnStepToTarget(o, 0x10);
    o->model->rot.vy &= 0xFFF;
    if (--o->work100 == 0) {
        o->state = 6;
        o->work100 = 0x2D;
        o->timer = 0;
        o->work104 = 0;
        SetScript(o, &D_sc06_022_801DD274);
        if ((u8 *)o->ext0) SetScript(o->ext0, &D_sc06_022_801DD364);
        if ((u8 *)o->ext1) SetScript(o->ext1, &D_sc06_022_801DD454);
    }
}

void BigWalkerRest(BigWalkerActor *arg0) {
    s16 temp_v0;
    StageActor *temp_a0;
    StageActor *temp_a0_2;

    temp_v0 = arg0->work100;
    if (temp_v0 == 0) {
        arg0->state = 1;
        arg0->work100 = 0x3C;
        SetScript((s32) arg0, (s32) &D_sc06_022_801DCF74);
        temp_a0 = arg0->ext0;
        if (temp_a0 != 0) {
            SetScript(temp_a0, (s32) &D_sc06_022_801DD074);
        }
        temp_a0_2 = arg0->ext1;
        if (temp_a0_2 != 0) {
            SetScript(temp_a0_2, (s32) &D_sc06_022_801DD174);
        }
    } else {
        arg0->work100 = (s16) (temp_v0 - 1);
    }
}

void BigWalkerBlinkOut(BigWalkerActor *arg0, s32 arg1) {
    s32 temp_v0;
    StageActor *temp_v0_2;
    ModelObj *temp_a1;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != 0) {
        temp_a1 = arg0->model;
        temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 ^ 0x80000000);
        UpdateModelYXZ((s32) arg0, (s32) temp_a1);
        if (arg0->timer & 3) {
            temp_v0_2 = SpawnActor(0x281, (s32) arg0);
            if (temp_v0_2 != 0) {
                temp_v0_2->timer = 2;
                temp_v0_2->vel[0].h.i = (s16) ((rand() & 0x1F) - 0x10);
                temp_v0_2->vel[1].h.i = (s16) -((rand() & 0xF) + 0x10);
                temp_v0_2->vel[2].h.i = (s16) ((rand() & 0x1F) - 0x10);
            }
        }
    } else {
        FreeActor((s32) arg0, arg1);
    }
}

void BigWalkerStartDelay(BigWalkerActor *arg0) {
    s16 temp_v0;
    StageActor *temp_a0;
    StageActor *temp_a0_2;

    temp_v0 = arg0->unkFC;
    if (temp_v0 == 0) {
        arg0->state = 1;
        SetScript((s32) arg0, (s32) &D_sc06_022_801DCF74);
        temp_a0 = arg0->ext0;
        if (temp_a0 != 0) {
            SetScript(temp_a0, (s32) &D_sc06_022_801DD074);
        }
        temp_a0_2 = arg0->ext1;
        if (temp_a0_2 != 0) {
            SetScript(temp_a0_2, (s32) &D_sc06_022_801DD174);
        }
    } else {
        arg0->unkFC = (s16) (temp_v0 - 1);
    }
}

void BigWalkerPartADefeatStart(StageActor *arg0) {
    arg0->parent->hitState = 0;
    AF(arg0->parent->ext1, s16, 0x5C) = 0;
}

void BigWalkerPartAInit(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc06_022_801D5AFC) != 0) {
        if (arg0->param != 0) {
            InitModel(arg0->model, (s32) &D_sc06_022_801DAA34);
        }
        arg0->reactive = 1;
        arg0->reactMask = -0x2021;
        SnapToGround(arg0);
        arg0->hitMask = 0x2100;
        SetScript(arg0, (s32) &D_sc06_022_801DD074);
        arg0->state = (u16) (arg0->state + 1);
        StopWithGravity(arg0);
        arg0->params = &D_sc06_022_801D5B30;
        temp_v1 = arg0->model;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->model->scale.vx = 0x2400;
        arg0->model->scale.vy = 0x2400;
        arg0->model->scale.vz = 0x2400;
    }
}

void BigWalkerPartAIdle(void) {
}

void BigWalkerPartATopple(StageActor *o) {
    s16 a, b;
    if (o->model->rot.vz < 0x401) {
        a = o->unkFC + 1;
        b = o->workFE + a;
        o->unkFC = a;
        o->workFE = b;
        o->model->rot.vz += b;
        o->pos[1].h.i -= 4;
        o->pos[0].w += rcos(o->model->rot.vy) << 6;
        o->pos[2].w -= rsin(o->model->rot.vy) << 6;
    } else {
        o->state = 3;
        o->timer = 0x1E;
        o->animTimer = 0;
    }
    UpdateModelYXZ(o);
}

void BigWalkerPartABlinkOut(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    StageActor *temp_v0_2;
    ModelObj *temp_a1;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != 0) {
        temp_a1 = arg0->model;
        temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 ^ 0x80000000);
        UpdateModelYXZ((s32) arg0, (s32) temp_a1);
        if (arg0->timer & 3) {
            temp_v0_2 = SpawnActor(0x281, (s32) arg0);
            if (temp_v0_2 != 0) {
                temp_v0_2->timer = 2;
                temp_v0_2->vel[0].h.i = (s16) ((rand() & 0x1F) - 0x10);
                temp_v0_2->vel[1].h.i = (s16) -((rand() & 0xF) + 0x10);
                temp_v0_2->vel[2].h.i = (s16) ((rand() & 0x1F) - 0x10);
            }
        }
    } else {
        FreeActor((s32) arg0, arg1);
    }
}

void BigWalkerPartAHold(StageActor *arg0, s32 arg1) {
    UpdateModelYXZ(arg0, arg1);
}

void BigWalkerPartBDefeatStart(StageActor *arg0) {
    arg0->parent->hitState = 0;
    AF(arg0->parent->ext0, s16, 0x5C) = 0;
}

void BigWalkerPartBInit(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc06_022_801D5B74) != 0) {
        if (arg0->param != 0) {
            InitModel(arg0->model, (s32) &D_sc06_022_801DB7A0);
        }
        arg0->reactive = 1;
        arg0->reactMask = -0x2021;
        SnapToGround(arg0);
        arg0->params = &D_sc06_022_801D5BA8;
        arg0->hitMask = 0x2100;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc06_022_801DD174);
        arg0->state = (u16) (arg0->state + 1);
        StopWithGravity(arg0);
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->model->scale.vx = 0x2400;
        arg0->model->scale.vy = 0x2400;
        arg0->model->scale.vz = 0x2400;
    }
}

void BigWalkerPartBIdle(void) {
}

void BigWalkerPartBTopple(StageActor *o) {
    s16 a, b, h;
    h = o->model->rot.vz;
    if (h >= 0xC00 || h == 0) {
        a = o->unkFC + 1;
        b = o->workFE + a;
        o->unkFC = a;
        o->workFE = b;
        o->model->rot.vz -= b;
        o->model->rot.vz &= 0xFFF;
        o->pos[1].h.i -= 8;
        o->pos[0].w -= rcos(o->model->rot.vy) << 7;
        o->pos[2].w += rsin(o->model->rot.vy) << 7;
    } else {
        o->state = 3;
        o->timer = 0x1E;
        o->animTimer = 0;
    }
    UpdateModelYXZ(o);
}

void BigWalkerPartBBlinkOut(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    StageActor *temp_v0_2;
    ModelObj *temp_a1;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != 0) {
        temp_a1 = arg0->model;
        temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 ^ 0x80000000);
        UpdateModelYXZ((s32) arg0, (s32) temp_a1);
        if (arg0->timer & 3) {
            temp_v0_2 = SpawnActor(0x281, (s32) arg0);
            if (temp_v0_2 != 0) {
                temp_v0_2->timer = 2;
                temp_v0_2->vel[0].h.i = (s16) ((rand() & 0x1F) - 0x10);
                temp_v0_2->vel[1].h.i = (s16) -((rand() & 0xF) + 0x10);
                temp_v0_2->vel[2].h.i = (s16) ((rand() & 0x1F) - 0x10);
            }
        }
    } else {
        FreeActor((s32) arg0, arg1);
    }
}

void BigWalkerPartBHold(StageActor *arg0, s32 arg1) {
    UpdateModelYXZ(arg0, arg1);
}

s32 HoverShooterWallPush(HoverShooterActor *o, s32 d0) {
    s16 d = d0;
    SV8 a;
    SV8 b;
    s32 s;
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i - 0x20;
    a.z = o->pos[2].h.i;
    s = rsin((u16)o->model->rot.vy & 0xFFF);
    b.y = a.y;
    b.x = a.x - ((s * d) >> 12);
    b.z = a.z - ((rcos((u16)o->model->rot.vy & 0xFFF) * d) >> 12);
    if (!(TraceMap(1, &a, &b) & 0x8000)) return 0;
    o->pos[0].h.i = b.x + ((rsin((u16)o->model->rot.vy & 0xFFF) * d) >> 12);
    o->pos[2].h.i = b.z + ((rcos((u16)o->model->rot.vy & 0xFFF) * d) >> 12);
    return 1;
}

void HoverShooterSyncParts(o)
    HoverShooterActor *o;
{
    ModelObj *c;
    if (o->kind == 0) return;
    c = o->ext0;
    c->pos[0] = o->pos[0].h.i;
    c->pos[1] = o->pos[1].h.i;
    c->pos[2] = o->pos[2].h.i;
    c->rot.vx = o->model->rot.vx;
    c->rot.vy = o->model->rot.vy + o->unkFC;
    c->rot.vz = o->model->rot.vz;
    c->scale.vx = o->model->scale.vx;
    c->scale.vy = o->model->scale.vy;
    c->scale.vz = o->model->scale.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        c->unk04 |= 0x80000000;
    } else {
        c->unk04 &= 0x7FFFFFFF;
    }
    c = o->ext1;
    c->pos[0] = o->pos[0].h.i;
    c->pos[1] = o->pos[1].h.i;
    c->pos[2] = o->pos[2].h.i;
    c->rot.vx = o->model->rot.vx;
    c->rot.vy = o->model->rot.vy + o->workFE;
    c->rot.vz = o->model->rot.vz;
    c->scale.vx = o->model->scale.vx;
    c->scale.vy = o->model->scale.vy;
    c->scale.vz = o->model->scale.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        c->unk04 |= 0x80000000;
    } else {
        c->unk04 &= 0x7FFFFFFF;
    }
}

void HoverShooterSpinParts(HoverShooterActor *o) {
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 v;
    if (o->kind == 0) return;
    v = o->unk84;
    if (v == 0) {
        pos.x = o->model->coord.coord.t[0];
        pos.y = o->model->coord.coord.t[1];
        pos.z = o->model->coord.coord.t[2];
        SetRotMatrix(&g_Work.wsm);
        SetTransMatrix(&g_WorkWsm);
        RotTransPers(&pos, &sxy, &p, &flag);
        if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
            s32 x = ((s16 *)&sxy)[0];
            s32 a;
            if (x >= 0) { a = x; } else { a = -x; }
            a = ((0xF0 - a) * 0x7F) / 240;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8; PlaySoundId(0x849, (a | (x | 0x3000)) & 0xFFFF);
        }
        o->unk84 = 10;
    } else {
        o->unk84 = v - 1;
    }
    o->unkFC += 0x280;
    o->workFE -= 0x280;
    HoverShooterSyncParts(o);
}

void HoverShooterDefeat(HoverShooterActor *o) {
    SV8 v;
    u8 *pl = g_ActiveCamera;
    u8 *c;
    if (o->kind == 0) return;
    switch (o->timer & 3) {
    case 0:
        c = (u8 *)SpawnActor(0x281, o);
        if (c != 0) {
            AF(c, s32, 0x1C) = 2;
            AF(c, s16, 0x12) = (rand() & 0x1F) - 0x10;
            AF(c, s16, 0x16) = -((rand() & 0xF) + 0x10);
            AF(c, s16, 0x1A) = (rand() & 0x1F) - 0x10;
        }
        break;
    case 1:
        break;
    case 2:
    case 3:
        c = (u8 *)SpawnProp(0x23);
        if (c != 0) {
            AF(c, s16, 6) = o->pos[0].h.i + (rand() & 0x3F) - 0x20;
            AF(c, s16, 0xA) = o->pos[1].h.i + (rand() & 0x3F) - 0x30;
            AF(c, s16, 0xE) = o->pos[2].h.i + (rand() & 0x3F) - 0x20;
            AF(c, s32, 0x10) = AF(c, s32, 0x14) = AF(c, s32, 0x18) = 0;
            AF(c, s16, 0x34) = (rand() & 0x17FF) + 0x800;
            v.x = AF(pl, s32, 0x5C) - AF(c, s16, 6);
            v.y = AF(pl, s32, 0x60) - AF(c, s16, 0xA);
            v.z = AF(pl, s32, 0x64) - AF(c, s16, 0xE);
            VectorNormalSS(&v, &v);
            AF(c, s16, 6) += v.x >> 6;
            AF(c, s16, 0xA) += v.y >> 6;
            AF(c, s16, 0xE) += v.z >> 6;
        }
        break;
    }
    HoverShooterSyncParts(o);
}

void HoverShooterPatrol(HoverShooterActor *o) {
    V3 v;
    s32 d;
    s32 r;
    s16 h;
    s16 y;

    h = o->origin[1];
    y = o->pos[1].h.i;
    if (y >= h - 8) {
        if (o->accel[1] >= 0) {
            o->accel[1] = -0x8000;
            o->vel[1].w >>= 1;
        }
    } else if (h + 8 >= y && o->accel[1] <= 0) {
        o->accel[1] = 0x8000;
        o->vel[1].w >>= 1;
    }
    if ((s32)o->message < -0x40000) {
        o->message = -0x40000;
    }
    v.x = 0;
    v.y = 0;
    v.z = (s32)o->message;
    SetLocalVelocityXZ(o, &v);
    MoveCollide(o);
    switch (o->stateCount) {
    case 0:
        if ((d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF || HoverShooterWallPush(o, 0x51) != 0) {
            r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
            o->model->rot.vy += TurnStep(o->model->rot.vy, r, 8);
            o->model->rot.vy &= 0xFFF;
            SetLocalVelocityXZ(o, &v);
        } else {
            o->stateCount = 1;
        }
        break;
    case 1:
        o->message *= 2;
        if ((d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF || HoverShooterWallPush(o, 0x51) != 0) {
            o->stateCount = 2;
            o->work102 = (rand() & 7) + 8;
        }
        break;
    case 2:
        r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
        o->model->rot.vy += TurnStep(o->model->rot.vy, r, 0x10);
        o->model->rot.vy &= 0xFFF;
        o->message >>= 1;
        HoverShooterWallPush(o, 0x51);
        if (o->work102 == 0) {
            o->stateCount = 3;
        } else {
            o->work102--;
        }
        break;
    case 3:
        d = GroundDistSqTo(o, (u8 *)o + 0x88);
        o->message *= 2;
        if (HoverShooterWallPush(o, 0x51) != 0) {
            o->stateCount = 2;
            o->work102 = (rand() & 7) + 8;
        } else if (d > 0x40000) {
            r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
            r = TurnStep(o->model->rot.vy, r, 1);
            if (r < -0xFF || r > 0xFF) {
                o->stateCount = 2;
                o->work102 = (rand() & 7) + 8;
            }
        } else {
            o->stateCount = 1;
        }
        break;
    }
    if (o->work100 != 0) {
        o->work100--;
    } else if ((d = GroundDistSqToPlayer(o)) <= 0x24000) {
        o->state = 2;
        o->work100 = 0x3C;
    }
}

void HoverShooterFire(HoverShooterActor *o) {
    SV8 tmp;
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 v;
    StageActor *q;
    s32 t;
    t = o->timer;
    if (t == 0) {
        v = o->work100 - 1;
        o->work100 = v;
        if (v == 0) {
            o->state = 1;
            o->work100 = 0x3C;
            o->origin[1] = o->pos[1].h.i - 0x140;
            return;
        }
        if (v == 1) {
            o->timer = 0x3C;
        } else {
            o->timer = 3;
        }
        SpawnFlashAtPoint(o, &D_sc06_022_801DD650);
        q = SpawnActor(0x260, o);
        if (q) {
            LocalToWorld((u8 *)o->model + 0x34, &D_sc06_022_801DD658, &tmp);
            q->pos[0].h.i = tmp.x;
            q->pos[1].h.i = tmp.y;
            q->pos[2].h.i = tmp.z;
            UpdateModelYXZ(q);
            SpawnActorArg(0x261, 0, q);
        }
        q = SpawnActor(0x260, o);
        if (q) {
            LocalToWorld((u8 *)o->model + 0x34, &D_sc06_022_801DD660, &tmp);
            q->pos[0].h.i = tmp.x;
            q->pos[1].h.i = tmp.y;
            q->pos[2].h.i = tmp.z;
            UpdateModelYXZ(q);
            SpawnActorArg(0x261, 1, q);
        }
        pos.x = o->model->coord.coord.t[0];
        pos.y = o->model->coord.coord.t[1];
        pos.z = o->model->coord.coord.t[2];
        SetRotMatrix(&g_Work.wsm);
        SetTransMatrix(&g_WorkWsm);
        RotTransPers(&pos, &sxy, &p, &flag);
        if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
            s32 x = ((s16 *)&sxy)[0];
            s32 a;
            if (x >= 0) { a = x; } else { a = -x; }
            a = ((0xF0 - a) * 0x7F) / 240;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8; PlaySoundId(0x84A, (a | (x | 0x3000)) & 0xFFFF);
        }
    } else {
        o->timer = t - 1;
    }
}

extern u8 D_sc06_022_801DD668;

void HoverShooterAmbush(HoverShooterActor *o) {
    s16 *t;
    switch (o->stateCount) {
    case 0:
        t = (s16 *)&D_sc06_022_801DD668 + (o->param - 1) * 4;
        if (*t++ < *(s16 *)((u8 *)&g_PlayerPosX + 2) && *(s16 *)((u8 *)&g_PlayerPosX + 2) < *t++ && *t < *(s16 *)((u8 *)&g_PlayerPosX + 10) && *(s16 *)((u8 *)&g_PlayerPosX + 10) < t[1]) {
            AF(o->model, s32, 4) &= 0x7FFFFFFF;
            AF(o, s16, 6) = AF(o, s16, 0x88) = *(s32 *)&g_PlayerPosX >> 16;
            AF(o, s16, 0x8A) = *(s16 *)((u8 *)&D_80126B60 + 2) - 0x80;
            o->pos[2].h.i = o->origin[2] = *(s32 *)((u8 *)&g_PlayerPosX + 8) >> 16;
            o->stateCount++;
        }
        break;
    case 1:
        if ((o->pos[1].h.i += 8) >= o->origin[1]) {
            o->state = 1;
            o->stateCount = 0;
        }
        break;
    }
}

void HoverShooterMain(HoverShooterActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;

    D_sc06_022_801DD688[arg0->state]();
    if ((arg0->kind != 0) && (HoverShooterSpinParts((s32) arg0), (IsActorFar((s32) arg0) != 0))) {
        if (arg0->param == 0) {
            temp_a0 = arg0->ext0;
            if (temp_a0 != 0) {
                ZeroFill(temp_a0, 0x84);
            }
            temp_a0_2 = arg0->ext1;
            if (temp_a0_2 != 0) {
                ZeroFill(temp_a0_2, 0x84);
            }
            DespawnActor((s32) arg0);
            return;
        }
        if ((u16) arg0->state < 4U) {
            arg0->state = 4U;
        }
    }
}

void HoverShotMain(StageActor *arg0) {
    D_sc06_022_801DD6B4[arg0->state]();
}

void ShotTumblerBounce(StageActor *o) {
    SV8 a;
    SV8 b;
    if (o->stateCount == 0) {
        o->model->rot.vy = o->parent->model->rot.vy;
        UpdateModelZYX();
        StopWithGravity(o);
        SetLocalVelocity(o, (u8 *)&D_sc06_022_801DD6BC + o->param * 12);
        a.x = 0;
        a.y = 0;
        a.z = 0x10;
        FaceHelper(o, &a, &b);
        o->pos[0].h.i = b.x;
        o->pos[1].h.i = b.y;
        o->pos[2].h.i = b.z;
        o->timer = 0x5A;
        o->stateCount = 1;
    }
    o->model->rot.vx -= 0x80;
    o->model->rot.vy += 4;
    o->model->rot.vz += o->unkFC;
    o->message = o->vel[1].w;
    if (MoveCollide(o) & 0x6000) {
        o->vel[1].w = -(s32)o->message;
        if (--o->heightAdd == 0) FreeActor(o);
    }
    if (--o->timer == 0) FreeActor(o);
}

void ShotTumblerMain(StageActor *arg0) {
    D_sc06_022_801DD6D4[arg0->state]();
}

void HoverShooterFinish(HoverShooterActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;

    if (arg0->param != 0) {
        arg0->state = 4;
        arg0->hitState = 0;
        arg0->hitCode = 0;
        arg0->react = 0;
        return;
    }
    temp_a0 = arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x84);
    }
    temp_a0_2 = arg0->ext1;
    if (temp_a0_2 != 0) {
        ZeroFill(temp_a0_2, 0x84);
    }
    GainStat0FromActor((s32) arg0);
    FreeActor((s32) arg0);
}

void HoverShooterDefeatStart(HoverShooterActor *arg0) {
    PlaySoundId(0xB32, 0);
    HoverShooterSyncParts(arg0);
}

void HoverShooterHit(HoverShooterActor *arg0) {
    arg0->model->rot.vx = 0xE00;
    HoverShooterSpinParts((s32) arg0);
}

void HoverShooterRecoil(HoverShooterActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx + 0x20);
    HoverShooterSpinParts((s32) arg0);
}

void HoverShooterRecover(HoverShooterActor *arg0) {
    if (arg0->hp < 0) {
        SetReactionStep((s32) arg0, 6);
        return;
    }
    arg0->state = 1;
    arg0->work100 = 0x3C;
    arg0->stateCount = 0;
    HoverShooterSpinParts((s32) arg0);
}

void HoverShooterKnockFlying(HoverShooterActor *arg0, s32 arg1, s32 arg2) {
    ParticleFxActor *temp_v0;

    if (arg0->kind != 0) {
        temp_v0 = SpawnKind205((s32) arg0, 0, arg2);
        if (temp_v0 != 0) {
            temp_v0->pos[0].h.i = (s16) (((u16)arg0->pos[0].h.i + (rand() & 0x3F)) - 0x20);
            temp_v0->pos[1].h.i = (s16) (((u16)arg0->pos[1].h.i + (rand() & 0x3F)) - 0x30);
            temp_v0->pos[2].h.i = (s16) (((u16)arg0->pos[2].h.i + (rand() & 0x3F)) - 0x20);
            temp_v0->vel[0].w = (s32) -arg0->vel[0].w;
            temp_v0->vel[1].w = (s32) -arg0->vel[1].w;
            temp_v0->vel[2].w = (s32) -arg0->vel[2].w;
            temp_v0->model->scale.vx = 0x800;
            temp_v0->model->scale.vy = 0x800;
        }
        HoverShooterSpinParts((s32) arg0);
    }
}

void HoverShooterKnockbackStart(HoverShooterActor *arg0, s32 arg1) {
    arg0->vel[0].w = (s32) ((s32) arg0->vel[0].w >> 1);
    arg0->vel[2].w = (s32) ((s32) arg0->vel[2].w >> 1);
    HoverShooterSyncParts((s32) arg0, arg1);
}

void HoverShooterPushBackFallStart(HoverShooterActor *arg0, s32 arg1) {
    arg0->react = 0xC;
    arg0->timer = 0x3C;
    HoverShooterSyncParts((s32) arg0, arg1);
}

void HoverShooterPushBackFall(HoverShooterActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->pos[1].h.i >= 0x10) {
        FinishEnemy();
        return;
    }
    if (TickTimer((s32) arg0, arg1, arg2) != 0) {
        SetReactionStep((s32) arg0, 6);
        return;
    }
    if (MoveCollidePassable((s32) arg0) & 0x2000) {
        EndReaction((s32) arg0);
    }
    HoverShooterSyncParts((s32) arg0);
}

void HoverShooterInit(HoverShooterActor *o) {
    ModelObj *c;
    s32 t;
    if (!SetupActor(o, &D_sc06_022_801DD554)) return;
    o->reactive = 1;
    o->reactMask = -0x1001;
    SpawnShadow(o);
    SetScript(o, &D_sc06_022_801DF294);
    o->state++;
    StopMotion(o);
    o->params = &D_sc06_022_801DD588;
    c = (u8 *)AllocActorModel();
    if (c == 0) goto fail;
    o->ext0 = c;
    InitModel(c, &D_sc06_022_801DEFA4);
    t = D_sc06_022_8018D644[0];
    c->pose = t;
    c->flags |= 0x10;
    c = (u8 *)AllocActorModel();
    if (c == 0) {
        ZeroFill(o->ext0, 0x84);
fail:
        RejectSpawn(o);
        return;
    }
    o->ext1 = c;
    InitModel(c, &D_sc06_022_801DF27C);
    t = D_sc06_022_8018D644[0];
    c->flags |= 0x10;
    c->pose = t;
    o->work100 = 0x3C;
    o->message = 0xFFFC0000;
}

void HoverShooterFollow(HoverShooterActor *o) {
    s32 v[3];
    s32 g = D_80126B60;
    s32 x = o->pos[1].w;
    if (x >= g - 0x200000) {
        if (o->accel[1] >= 0) {
            o->accel[1] = -0x8000;
            o->vel[1].w >>= 1;
        }
    } else if (x <= g - 0x180000) {
        if (o->accel[1] <= 0) {
            o->accel[1] = 0x8000;
            o->vel[1].w >>= 1;
        }
    }
    o->message >>= 1;
    v[0] = 0;
    v[1] = 0;
    v[2] = (s32)o->message;
    SetLocalVelocityXZ(o, v);
    MoveCollide(o);
    HoverShooterWallPush(o, 0x51);
    o->model->rot.vy += TurnStepToTarget(o, 0x10);
    o->model->rot.vy &= 0xFFF;
    if (--o->work100 == 0) {
        o->state = 3;
        o->work100 = 5;
        o->timer = 0;
    }
}

void HoverShooterPark(HoverShooterActor *arg0) {
    ModelObj *temp_a1;
    ModelObj *temp_v1;

    temp_a1 = arg0->model;
    arg0->pos[0].h.i = 0x7FFF;
    arg0->pos[1].h.i = -0x1000;
    arg0->state = 5;
    arg0->stateCount = 0;
    arg0->timer = 0x12C;
    temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x80000000);
    temp_v1 = arg0->model;
    temp_v1->scale.vz = 0x1000;
    temp_v1->scale.vy = 0x1000;
    temp_v1->scale.vx = 0x1000;
    arg0->hp = 0x1E0;
    arg0->hitState = 0x8810;
}

void HoverShotInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc06_022_801DF374);
    SetScript((s32) arg0, (s32) &D_sc06_022_8018D644);
    arg0->state = 1;
    arg0->timer = 0x40;
    arg0->model->rot.vx = (u16) (u16)arg0->parent->model->rot.vx;
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    arg0->model->rot.vz = (u16) (u16)arg0->parent->model->rot.vz;
}

void HoverShotFly(StageActor *arg0, s32 arg1) {
    s32 temp_v0;

    if ((arg0->pos[0].h.i == AF(arg0, s16, 0xDE)) && (arg0->pos[2].h.i == AF(arg0, s16, 0xE2))) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    arg0->message = (s32) arg0->pos[0].w;
    arg0->workE0 = (s32) arg0->pos[2].w;
    SetLocalVelocity((s32) arg0, (s32) &D_sc06_022_801DD6A0);
    MoveObject((s32) arg0);
    if ((ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc06_022_801DD6AC, (s32) &D_800D3918, 0x30) != 0) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
        FreeActor((s32) arg0);
        return;
    }
    UpdateModelYXZ((s32) arg0);
}

void ShotTumblerInit(StageActor *o) {
    ModelObj *p;
    p = AllocActorModel(o);
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, &D_sc06_022_801DF434);
    o->state = 1;
    o->stateCount = 0;
    o->pos[2].w += rcos(o->parent->model->rot.vy) << 8;
    o->pos[0].w += rsin(o->parent->model->rot.vy) << 8;
    o->model->flags |= 0x10;
    o->model->scale.vx = 0x1800;
    o->model->scale.vy = 0x1800;
    o->model->scale.vz = 0x1800;
    o->heightAdd = 2;
    o->unkFC = rand() & 0xFF;
}

void TrailDebrisMain(StageActor *o) {
    s32 r;
    s32 v;
    Prop *q;
    if (o->state == 0) {
        o->reactive = 1;
        o->state++;
        StopWithGravity(o);
        o->timer = 1;
        return;
    }
    o->message = o->vel[1].w;
    r = MoveCollide(o);
    if (r && (r & 0x6000)) {
        v = o->timer - 1;
        o->timer = v;
        if (v == 0) goto kill;
        o->vel[1].w = -(s32)o->message >> 2;
    }
    if (++o->unkFC & 1) {
        q = SpawnProp(0x23);
        if (q) {
            q->pos[0].h.i = o->pos[0].h.i;
            q->pos[1].h.i = o->pos[1].h.i;
            q->pos[2].h.i = o->pos[2].h.i;
            q->vel[0].w = q->vel[1].w = q->vel[2].w = 0;
            q->unk34.h.frac = 0x3000;
        }
    }
    if (o->pos[1].h.i < 0x20) return;
kill:
    FreeActor(o);
}
