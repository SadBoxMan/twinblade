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
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void SpawnEffect();
extern void (*D_sc05_001_80189480[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc05_001_80189494[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc05_001_801894A8[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc05_001_801895C0[])();
extern void AddMaxBp();
extern void AddBp();
extern void PlaySoundId();
extern void RescueSpinGlow();
extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 func_80128CFC();
extern void InitModel();
extern s32 AllocActorModel();
extern void func_800D20C0();
extern void func_800D23D0();
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
extern void SetVar();
extern void func_8002955C();
extern s32 func_8002953C();
extern void GiveItem();
extern void FreeActor();
extern void (*D_sc05_001_8018963C[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc05_001_80189650[])();
extern u8 D_sc05_001_8018965C;
extern void StartPlayerActionScript();
extern u8 D_sc05_001_80189668;
extern void CameraZoneMain();
extern void (*D_sc05_001_8018967C[])();
extern void (*D_sc05_001_80189740[])();
extern void (*D_sc05_001_80189848[])();
extern void (*D_sc05_001_8018989C[])();
extern void (*D_sc05_001_80189AD4[])();
extern void (*D_sc05_001_80189AE0[])();
extern void (*D_sc05_001_80189AF8[])();
extern void (*D_sc05_001_80189B18[])();
extern void (*D_sc05_001_801A8434[])();
extern void (*D_sc05_001_801A849C[])();
extern void (*D_sc05_001_801A8E54[])();
extern void (*D_sc05_001_801AEAF8[])();
extern void (*D_sc05_001_801B267C[])();
extern void (*D_sc05_001_801B29B8[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc05_001_80185D94;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc05_001_801B26A8;
extern s32 * ChestCanOpen();
extern s32 D_sc05_001_801B2710[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern void RunScript();
extern s32 D_sc05_001_801B28DC;
extern s32 D_sc05_001_801B28E0;
extern s32 D_sc05_001_801B28F4;
extern s32 D_sc05_001_801B2908;
extern s32 D_sc05_001_801B2974;
extern s32 D_sc05_001_801B2858[];
extern s32 D_sc05_001_801B27D4[];
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc05_001_801B29E0[])();
extern u8 D_sc05_001_801B26DC;
extern u8 D_sc05_001_801B2E80;
extern u8 D_sc05_001_801B30A0;
extern u8 D_sc05_001_801B2E90;
extern u8 D_sc05_001_801B2F98;

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern u8 D_sc05_001_801ADB14;
extern void ZeroFill();

extern void CollidePlayerMove();
extern s32 ProbePlatformByMove();
extern void ProbeGroundByMove();
extern void NextObjState();
extern void PoisonKnockbackReactionStep_1();
extern s32 IsActorFar();
extern void (*D_sc05_001_801A8F78[])();
extern void ToadStoolDespawn();
extern s32 TickTimer();
extern s32 DistSqToTarget();
extern u8 D_sc05_001_801AABD0;
extern u8 D_sc05_001_801ADCFC;
extern void SetModelParts();
extern s32 TurnStepToTarget();
extern u8 D_sc05_001_801ADEAC;
extern void ToadStoolChooseAttack();
extern s16 g_PlayerAbsorbCounter;
extern u8 D_sc05_001_801AC580;
extern u8 D_sc05_001_801AE1E4;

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
extern u16 D_sc05_001_801B5E28;
extern void SetCameraUpdate();
extern void SnapCamera();
extern void RisingPropSetVelocity();
extern void MoveProp();
extern void FreeProp();
extern u8 D_sc05_001_80189B10;
extern void SetActionHurtable();
extern void SetActionKillable();
extern s32 SetState();
extern s32 D_sc05_001_80189ACC[];
extern s32 D_sc05_001_80189710;
extern s32 D_sc05_001_80189738[];
extern void InitNullModel();
extern void NextState();
extern void ShiftDebrisLaunch();
extern s32 D_80126CD4;
extern s32 LiftStartRide();
extern u16 D_80126B62;
extern s32 LiftEndRide();
extern u8 D_800D46E4;
extern u8 D_800D5880;
extern void ClearPlayerHittable();
extern s32 DamagePlayerAndReset();
extern void EnterPlayerStanding();
extern void SetPlayerMotionBlend();
extern void Ability_EndOnHit();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();
extern u8 D_sc05_001_801A8440;
extern u8 D_sc05_001_801A844C;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern s32 PoisonPuffFxFollowOwner();
extern s32 StepSpriteAnim();
extern void ObjLocalToWorld16();
extern s32 func_800D1FC8();
extern s32 D_sc05_001_801A8E48[];
extern s32 AllocActorSprite();
extern void InitSpriteKindA();
extern void PosToSVec();
extern void GlowSpriteUpdate();
extern u8 D_sc05_001_801A8E6C;
extern u8 D_sc05_001_801A8EA0;
extern void SpawnShadow();
extern void ToadStoolBurstEffect();
extern s32 ToadStoolBurstHit();
extern u16 D_800B99DA;
extern void DropItem();
extern void (*D_sc05_001_801AE450[])();
extern void BinchoEaterSyncSprite();
extern s32 BinchoEaterDespawn();
extern void StopWithGravity();
extern s32 SetForwardVelocity();
extern s16 g_PlayerHitKind;
extern u16 g_PlayerHitFacing;
extern void MoveObject();
extern s32 ActorTouchesPlayer();
extern s32 GroundDistSqToPlayer();
extern void StopWithHalfGravity();
extern void ShowModel();
extern s32 func_80143994();
extern u8 D_sc05_001_801AE350;
extern void BinchoEaterTurnToHit();
extern void SnapToGround();
extern void ToggleModel();
extern void BinchoEaterDropPickups();
extern void GainStat0FromActor();
extern void BinchoEaterFellOff();
extern s32 DespawnActor();

extern void ShiftBlockStart();
extern void SpawnBlockSmoke();


extern u8 D_sc05_001_80189B00;
extern u8 D_sc05_001_801A6494;
extern s32 SpawnActor();
extern s32 SpawnPropFrom();
s32 LiftSetLowered(StageActor *arg0);


extern void AngleToVec2();

extern u8 D_sc05_001_801897BC[];
extern void SpawnBlockDust();

extern void SetReactionStep();
extern u16 g_Actors;
extern s32 MoveOnGround();
extern void RestorePrevPos();
extern s32 DistSq();
extern s32 HeadingTo();
extern s32 CollidePath();

extern u8 D_sc05_001_80189AE8;
extern u8 D_sc05_001_801A536C;

extern s32 TargetInSight();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s32 g_PlayerPosX;
extern s16 D_800B9A08;
extern u8 D_sc05_001_80189570;
extern u8 D_sc05_001_8018950C[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
extern void SetShapeCircle();
extern u8 D_sc05_001_801B5C18;
extern u8 D_sc05_001_801B5C19;
extern u8 D_sc05_001_801B5C1A;
extern u8 D_sc05_001_801B5C1C;
extern u8 D_sc05_001_801B5C1D;
extern u8 D_sc05_001_801B5C1E;
extern s32 D_sc05_001_801B5E1C;
extern s32 D_sc05_001_801B5E20;
extern s32 D_sc05_001_801B5E24;
extern s32 AllocSpriteInRange();
extern void func_8001CD50();
extern u16 D_sc05_001_801AF450;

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

void func_sc05_001_8017CD9C(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc05_001_80189480[arg0->state]();
}

void WarpOutFxInit(Effect *arg0) {
    if ((s32)arg0->arg1 == 0) {
        PlaySe((s32) AF(arg0, u16, 0x2E));
    }
    arg0->state = (u16) (arg0->state + 1);
}

void WarpOutFxStep_1(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0xC) {
        arg0->vel[0].h.i = (u16) ((u16)arg0->vel[0].h.i + 0xE0);
    } else {
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_2(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        arg0->unk2A = (u16) (arg0->unk2A - 0x10);
    } else {
        if ((s32)arg0->arg1 == 0) {
            PlaySe((s32) AF(arg0, u16, 0x2C));
        }
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_3(Effect *arg0) {
    s16 temp_v0_4;
    s16 var_s1;
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    void *temp_s0;
    void *temp_v0_5;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    temp_v0 = arg0->timer;
    temp_s0 = arg0->owner;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        if ((s32)arg0->arg1 == 0) {
            temp_v0_2 = AF(temp_s0, u16, 0x64) - 0x80;
            AF(temp_s0, u16, 0x64) = temp_v0_2;
            AF(temp_s0, u16, 0x60) = temp_v0_2;
            AF(temp_s0, u16, 0x62) = (u16) (AF(temp_s0, u16, 0x62) + 0x100);
        } else {
            temp_v1 = AF(temp_s0, void *, 0x20);
            AF(temp_v1, u16, 0x2C) = (u16) (AF(temp_v1, u16, 0x2C) | 0x10);
            temp_v1_2 = AF(temp_s0, void *, 0x20);
            temp_v0_3 = AF(temp_v1_2, u16, 0x1C) - 0x80;
            AF(temp_v1_2, u16, 0x1C) = temp_v0_3;
            AF(temp_v1_2, u16, 0x18) = temp_v0_3;
            temp_v1_3 = AF(temp_s0, void *, 0x20);
            AF(temp_v1_3, u16, 0x1A) = (u16) (AF(temp_v1_3, u16, 0x1A) + 0x100);
        }
        var_s1 = 0;
        do {
            SpawnEffect(0x1B, (s32) temp_s0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
            temp_v0_4 = var_s1 + 1;
            var_s1 = temp_v0_4;
        } while (temp_v0_4 < 3);
    } else {
        if ((s32)arg0->arg1 == 0) {
            HidePlayerScene((s32) temp_s0);
            SetPlayerFlag7E2((s32) temp_s0);
        } else {
            temp_v0_5 = AF(temp_s0, void *, 0x20);
            AF(temp_v0_5, s32, 4) = (s32) (AF(temp_v0_5, s32, 4) | 0x80000000);
        }
        arg0->timer = 0;
        arg0->state = (u16) (arg0->state + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpOutFxStep_4(Effect *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->vel[0].h.i - 0x100;
    arg0->vel[0].h.i = temp_v0;
    if ((temp_v0 << 0x10) > 0) {
        WarpFxDrawRing((s32) arg0);
        return;
    }
    FreeEffect((s32) arg0);
}

typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s32 x, y, z, pad; } V4;
extern s8 D_sc05_001_80189454[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
extern s32 StageCos();
extern s32 StageSin();
extern void BurnFollowPart();

void WarpFxDrawRing(u8 *arg0) {
    SV4 r;
    u8 gap[8];
    QuadArg q;
    WMtx m;
    u8 unused[0x20];
    u8 *o;
    s8 *t;
    s16 i;
    u8 v;
    s16 k;

    o = AF(arg0, u8 *, 0x34);
    r.x = r.y = r.z = AF(arg0, u16, 0x12);
    SetScaleMatrix(&r, &m);
    q.p[1].x = q.p[1].y = q.p[1].z = 0;
    q.p[0].y = q.p[2].y = q.p[3].y = 0;
    q.c[1].r = q.c[1].g = q.c[1].b = 0;
    v = (AF(arg0, s16, 0x12) >> 5) + 0x20;
    q.c[0].r = q.c[0].g = q.c[0].b = q.c[2].r = q.c[2].g = q.c[2].b = q.c[3].r = q.c[3].g = q.c[3].b = v;
    if (D_800B99DA & 1) {
        q.c[0].r = q.c[2].r = q.c[3].r = v >> 1;
    }
    q.code = 0x50000000;
    r.x = AF(o, u16, 6);
    r.y = AF(o, u16, 0xA) - 8;
    r.z = AF(o, u16, 0xE);
    SetMatrixTrans(&r, &m);
    t = D_sc05_001_80189454;
    for (i = 0; i < 10; i++) {
        q.p[0].x = *t++;
        q.p[0].z = *t++;
        q.p[2].x = *t++;
        q.p[2].z = *t++;
        q.p[3].x = *t++;
        q.p[3].z = *t++;
        t -= 2;
        DrawPrimG4Mtx(&q, &m);
    }
    t = D_sc05_001_80189454;
    q.c[0].r = q.c[0].g = q.c[0].b = 0;
    for (i = 0; i < 20; i++) {
        k = *t++;
        q.p[2].x = k;
        q.p[0].x = k << 1;
        k = *t++;
        q.p[2].z = k;
        q.p[0].z = k << 1;
        k = *t++;
        q.p[3].x = k;
        q.p[1].x = k << 1;
        k = *t++;
        q.p[3].z = k;
        q.p[1].z = k << 1;
        t -= 2;
        DrawPrimG4Mtx(&q, &m);
    }
    if (AF(arg0, s16, 0x2A) != 0) {
        t = D_sc05_001_80189454;
        for (i = 0; i < 20; i++) {
            q.p[0].x = q.p[2].x = *t++;
            q.p[0].z = q.p[2].z = *t++;
            q.p[1].x = q.p[3].x = *t++;
            q.p[1].z = q.p[3].z = *t++;
            q.p[0].y = q.p[1].y = AF(arg0, u16, 0x2A);
            t -= 2;
            DrawPrimG4Mtx(&q, &m);
        }
    }
}

void func_sc05_001_8017D404(u8 *arg0) {
    D_sc05_001_80189494[AF(arg0, u16, 2)]();
}

void WarpInFxInit(u8 *arg0) {
    PlaySe((s32) AF(arg0, u16, 0x2E));
    AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
}

void WarpInFxStep_1(u8 *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v0 = AF(arg0, s32, 0x1C);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    temp_v1 = AF(arg0, void *, 0x34);
    if (temp_v0 < 0xC) {
        AF(arg0, u16, 0x12) = (u16) (AF(arg0, u16, 0x12) + 0xE0);
    } else {
        AF(temp_v1, s16, 0x64) = 0;
        AF(temp_v1, s16, 0x60) = 0;
        AF(temp_v1, s16, 0x62) = 0x3000;
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_2(u8 *arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x1C);
    temp_s1 = AF(arg0, s32, 0x34);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        AF(arg0, u16, 0x2A) = (u16) (AF(arg0, u16, 0x2A) - 0x10);
    } else {
        PlaySe((s32) AF(arg0, u16, 0x2C));
        ShowPlayerScene(temp_s1);
        ClearPlayerFlag7E2(temp_s1);
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_3(u8 *arg0) {
    s16 temp_v0_3;
    s16 var_s2;
    s32 temp_v0;
    u16 temp_v0_2;
    void *temp_s0;

    temp_v0 = AF(arg0, s32, 0x1C);
    temp_s0 = AF(arg0, void *, 0x34);
    AF(arg0, s32, 0x1C) = (s32) (temp_v0 + 1);
    if (temp_v0 < 0x20) {
        var_s2 = 0;
        temp_v0_2 = AF(temp_s0, u16, 0x64) + 0x80;
        AF(temp_s0, u16, 0x64) = temp_v0_2;
        AF(temp_s0, u16, 0x60) = temp_v0_2;
        AF(temp_s0, u16, 0x62) = (u16) (AF(temp_s0, u16, 0x62) - 0x100);
        do {
            SpawnEffect(0x1B, (s32) temp_s0, 0, 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 0);
            temp_v0_3 = var_s2 + 1;
            var_s2 = temp_v0_3;
        } while (temp_v0_3 < 3);
    } else {
        AF(arg0, s32, 0x1C) = 0;
        AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
    }
    WarpFxDrawRing((s32) arg0);
}

void WarpInFxStep_4(Effect *arg0) {
    u16 temp_v0;
    void *temp_v1;

    temp_v1 = arg0->owner;
    temp_v0 = (u16)arg0->vel[0].h.i - 0x100;
    arg0->vel[0].h.i = temp_v0;
    if ((temp_v0 << 0x10) > 0) {
        WarpFxDrawRing((s32) arg0);
        return;
    }
    AF(temp_v1, s16, 0x64) = 0x1000;
    AF(temp_v1, s16, 0x62) = 0x1000;
    AF(temp_v1, s16, 0x60) = 0x1000;
    FreeEffect((s32) arg0);
}

void WarpStreakFxMain(Effect *arg0) {
    D_sc05_001_801894A8[arg0->state]();
}

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern u8 D_sc05_001_801894D8;
extern u8 D_sc05_001_80189514;
extern u8 D_sc05_001_801AF428;
extern u8 D_sc05_001_801B5BA8;
extern u8 D_sc05_001_801B5BB4;
extern u8 D_sc05_001_801B5BB5;
extern u8 D_sc05_001_801B5BB6;
extern u8 D_sc05_001_801B5BC4;
extern u8 D_sc05_001_801B5BC5;
extern u8 D_sc05_001_801B5BC6;
extern u8 D_sc05_001_801B5BD5;
extern u8 D_sc05_001_801B5BD6;
extern u8 D_sc05_001_801B5BD8;
extern u8 D_sc05_001_801B5BD9;
extern u8 D_sc05_001_801B5BDA;
extern u8 D_sc05_001_801B5BDC;
extern u8 D_sc05_001_801B5BDD;
extern u8 D_sc05_001_801B5BDE;
extern u8 D_sc05_001_801B5BE4;
extern u8 D_sc05_001_801B5C58;
extern void func_8001C810();
typedef struct { u8 r, g, b, cd; } CV;
extern s32 EaseValue();
extern s32 EaseAngle();
extern s32 ToadStoolSegmentHit();
extern s32 TurnStep();
extern void SpawnKind1C();
extern void UpdateModelZYX();
extern s32 MoveCollidePassable();
extern s32 MoveCollide();
extern u8 D_sc05_001_801AE3A8;
extern void DamageActorsNear();
extern s32 MoveCollidePassableAt();
extern s32 MoveOnGroundOfs();
extern void EndReaction();

extern u8 D_sc05_001_801AE2E4;
extern u8 D_sc05_001_801AE318;
extern u8 D_sc05_001_801AE360;
extern u8 D_sc05_001_801AE3B0;
extern void func_8001CD9C();
extern void HideModel();
extern s32 TargetInFront();
extern void ProjectPoint();

extern u8 D_sc05_001_80189A78;
extern u8 *D_sc05_001_801899C0[];
extern u8 *D_sc05_001_80189A70[];
extern void InitSpriteKind2();
extern u8 D_sc05_001_801A583C;
extern u8 D_sc05_001_801A5ED4;
extern CV4 D_sc05_001_801A8CB4;
extern CV4 D_sc05_001_801A8CD0;
extern CV4 D_sc05_001_801A8CEC;
extern CV4 D_sc05_001_801A8D08;
extern CV4 D_sc05_001_801A8D40;
extern CV4 D_sc05_001_801A8D5C;
extern CV4 D_sc05_001_801A8D78;
extern CV4 D_sc05_001_801A8D94;
extern CV4 D_sc05_001_801A8DCC;
extern CV4 D_sc05_001_801A8DE8;
extern CV4 D_sc05_001_801A8E04;
extern CV4 D_sc05_001_801A8E20;
extern s32 ProjectPointOtz();
extern void SVecToPos();

extern u8 D_sc05_001_801AEEB0;
extern SV8 D_sc05_001_801897B8[];
extern SV8 D_sc05_001_80189748[];
extern u8 D_sc05_001_80189838;
extern void ShiftBlockAim();

typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { u8 a, b; } B2;
typedef struct { u8 type; u8 kind; s16 a[2]; s16 b[2]; s16 x; s16 z; } E14;

extern u8 D_80062BF4;
extern void StartRumbleScript();
extern s32 ShowQueuedDamageNumber();
extern s32 AngleDist();
extern u8 D_800D58AC;
extern s32 SetPlayerMotion();
extern void SpawnEffectOn();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern s32 D_sc05_001_801B5BAC;
extern s32 D_sc05_001_801B5BB0;
extern s32 D_sc05_001_801B5BB8;
extern s32 D_sc05_001_801B5BBC;
extern s32 D_sc05_001_801B5BC0;
extern s32 D_sc05_001_801B5BC8;
extern s32 D_sc05_001_801B5BCC;
extern s32 D_sc05_001_801B5BD0;

extern u8 g_CameraFocus;
extern u8 D_sc05_001_80189680;
extern s16 D_sc05_001_8018970C[];
extern s32 GetObjPadPressed();
extern s32 CameraZoneYaw();
extern s32 EaseAngleFrac();
extern void *g_PlayerModel;
extern s32 CameraZoneTest_0();
extern s32 CameraZoneTest_1();
extern s32 CameraZoneTest_2();
extern u16 g_PlayerX;
extern s32 GetPlayerByte1C7();
extern u8 D_sc05_001_80189728;
extern u8 D_sc05_001_801861E8;
extern void StartCameraShake();
extern void HeadingPitchTo();
extern u8 D_sc05_001_80189828;
extern void SetLocalVelocity();
extern s32 D_sc05_001_801A82B4[];
extern s32 D_sc05_001_801B5E30[];
extern s32 D_sc05_001_801B5E34[];
extern void func_80132784();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern void SetIdentityRot();
extern s16 D_sc05_001_801A84A4[];
extern u8 g_Status;
extern u8 D_sc05_001_801ADDEC;
extern void ToadStoolPickNext();
extern u8 D_sc05_001_801AABE0;
extern void SpawnBurn();
extern u8 D_sc05_001_801AE2C4;
extern u8 *SpawnKind1CAt();
extern s32 GetPoisonWord();
typedef struct { s16 h; u8 a, b, c; u8 pad[11]; } Col16;
extern u16 D_80126B66;
extern void StopMotion();
extern void TakeDamage();
extern u8 D_sc05_001_801AE478;
extern u8 D_sc05_001_801AE488;
extern u8 D_sc05_001_801AE498;
extern u8 D_sc05_001_801AE4A8;
extern u8 D_sc05_001_801AE4B8;
extern void FreeShadow();
extern u8 D_800AF630;
extern u8 D_sc05_001_801AE3A0;
extern s32 SpawnActorFromDef();
extern u8 D_sc05_001_801AE326;
extern s8 D_sc05_001_801AE361;
extern s8 D_sc05_001_801AE362;
extern u8 D_sc05_001_801B2630;
extern u8 D_sc05_001_801B263C;
extern s32 BurnOnParentExists();
extern void LocalToWorld();
extern void GetPartWorldMatrix();

void WarpStreakFxInit(Effect *arg0) {
    s16 r;
    s32 d1, d2;
    u8 *s1;

    s1 = (u8 *)arg0->owner;
    r = rand();
    d1 = (r & 0x3F) - 0x20;
    arg0->pos[0].h.i = AF(s1, u16, 6) + d1;
    if (arg0->arg0 != 0) {
        arg0->pos[1].h.i = AF(s1, u16, 0xA) - 0x140;
        arg0->vel[1].h.i = 0x20;
    } else {
        arg0->pos[1].h.i = AF(s1, u16, 0xA);
        arg0->vel[1].h.i = -0x20;
    }
    d2 = ((r >> 6) & 0x3F) - 0x20;
    arg0->pos[2].h.i = AF(s1, u16, 0xE) + d2;
    arg0->arg1 = (r >> 12) & 3;
    arg0->state++;
}

void WarpStreakFxStep_1(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    arg0->timer = (s32) (temp_v0 + 1);
    if (temp_v0 < 0xA) {
        func_800D22E4();
        WarpStreakFxDrawLine((s32) arg0);
        return;
    }
    FreeEffect((s32) arg0);
}

void WarpStreakFxDrawLine(Effect *arg0) {
    LineArg l;
    WMtx m;

    if (arg0->arg0 != 0) {
        l.p0.y = (u16)arg0->pos[1].h.i - 0x20;
        l.p1.y = (u16)arg0->pos[1].h.i + 0x20;
    } else {
        l.p0.y = (u16)arg0->pos[1].h.i + 0x20;
        l.p1.y = (u16)arg0->pos[1].h.i - 0x20;
    }
    l.p0.x = (u16)arg0->pos[0].h.i;
    l.p0.z = (u16)arg0->pos[2].h.i;
    l.p1.x = (u16)arg0->pos[0].h.i;
    l.p1.z = (u16)arg0->pos[2].h.i;
    l.c0.r = l.c0.g = l.c0.b = 0;
    switch (arg0->arg1) {
    case 0:
        l.c1.r = 0xFF;
        l.c1.g = l.c1.b = 0;
        break;
    case 1:
        l.c1.g = 0xFF;
        l.c1.r = l.c1.b = 0;
        break;
    case 2:
        l.c1.b = 0xFF;
        l.c1.r = l.c1.g = 0;
        break;
    case 3:
        l.c1.r = l.c1.g = l.c1.b = 0xFF;
        break;
    }
    m = GsIDMATRIX;
    l.code = 0x50000000;
    DrawPrimLineG2Mtx(&l, &m);
}

void RescueSpinGlow(StageActor *arg0, s32 arg1_0) {
    SV v;
    WMtx m;
    s16 arg1 = arg1_0;
    s16 s;
    s32 k;
    s32 x;
    s32 t;
    u8 *t0;
    ModelObj *a3;

    t0 = (u8 *)arg0->ext0;
    a3 = arg0->model;
    if (arg1 != 0) {
        k = 0x40000000;
        s = 0x1000;
    } else {
        k = 0x50000000;
        s = 0x1333;
    }
    x = (s32)a3->unk04 & 0xCFFFFFFF;
    t = k | 0x40000000;
    a3->unk04 = x | t;
    if (AF(arg0->ext0, u16, 0) != 0) {
        AF(t0, s16, 0x1A) = s;
        AF(t0, s16, 0x18) = s;
    }
    v.vx = arg0->unkFC += 0x80;
    v.vy = arg0->workFE += 0x100;
    v.vz = 0;
    RotMatrixYXZ(&v, &m);
    v.vy = 0;
    v.vx = 0;
    v.vz = 0x100;
    ApplyMatrixSV(&m, &v, &v);
    *(s32 *)&D_sc05_001_801B5BA8 = D_sc05_001_801B5BB8 = D_sc05_001_801B5BC8 = v.vx;
    D_sc05_001_801B5BAC = D_sc05_001_801B5BBC = D_sc05_001_801B5BCC = v.vy;
    D_sc05_001_801B5BB0 = D_sc05_001_801B5BC0 = D_sc05_001_801B5BD0 = v.vz;
}

void RescueInit(StageActor *arg0) {
    SpriteRec *o;
    u8 *p;
    U12x9 *s;
    U12x9 *d;
    U12x9 *b;
    U12x9 *b2;
    s16 j;

    if (GetVar(*(u8 *)arg0->message + 0x3A) & 0xFF) {
        RejectSpawn(arg0);
        return;
    }
    if ((s32)arg0->model == 0) {
        if (SetupActor(arg0, &D_sc05_001_801894D8) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc05_001_801AF428);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc05_001_80189514);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc05_001_801B5BA8;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc05_001_801B5BD8;
        func_8001CD50(o, p);
        D_sc05_001_801B5BDA = 0x80;
        p[0] = 0x80;
        D_sc05_001_801B5BD9 = 0xE0;
        D_sc05_001_801B5BDD = 0;
        D_sc05_001_801B5BDC = 0;
        D_sc05_001_801B5BDE = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc05_001_801AF450;
        b = (U12x9 *) &D_sc05_001_801B5C58;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc05_001_801B5BD6 = 0xFF;
        D_sc05_001_801B5BE4 = 0xFF;
        D_sc05_001_801B5BC6 = 0xFF;
        D_sc05_001_801B5BC4 = 0xFF;
        D_sc05_001_801B5BB6 = 0xFF;
        D_sc05_001_801B5BB4 = 0xFF;
        D_sc05_001_801B5BD5 = 0x80;
        D_sc05_001_801B5BC5 = 0x80;
        D_sc05_001_801B5BB5 = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc05_001_801B5C58;
        AF(arg0, U12x9 *, 0xD8) = &b2[(s16) D_801152BA];
        for (j = 5; j < 0x28; j++) {
            if (GetVar(j + 0x3B) & 0xFF) {
                break;
            }
        }
        if (j != 0x28) {
            arg0->work10A = 1;
        }
        D_80115214 = 0;
        D_801152BA += 1;
        ((XY *) arg0)->y += 1;
    }
}

void RescueWait(StageActor *arg0) {
    ModelObj *obj;
    u8 *p;
    u8 *end;
    s16 found;
    s32 d;
    s32 w;
    u16 i;
    s16 j;

    obj = arg0->model;
    if (!(D_800B99DA & 0xF)) {
        for (p = (u8 *) &g_Actors, end = p + 0x6480; p < end; p += 0x10C) {
            if (*(u16 *) p == 0x128) {
                found = p == arg0;
                break;
            }
        }
        d = PosDist((u8 *)arg0 + 4, &g_PlayerPosX);
        if (d < 0x800) {
            w = 0x44 - ((d >> 5) & 0x38);
        } else {
            w = 4;
        }
        if (found != 0 || D_80115214 < w) {
            D_80115214 = w;
        }
    }
    obj->rot.vy += 0x20;
    RescueSpinGlow(arg0, rand() & 0xF);
    if (arg0->hitCode != 0) {
        for (i = 0; i < 8; i++) {
            if (arg0->hitCode == D_sc05_001_8018950C[(s16) i]) {
                TakePlayerControl();
                arg0->timer = 0x20;
                arg0->state += 1;
            }
        }
        arg0->hitCode = 0;
        return;
    }
    if (arg0->work10A == 0) {
        for (j = 5; j < 0x28; j++) {
            if (GetVar(j + 0x3B) & 0xFF) {
                break;
            }
        }
        if (j != 0x28) {
            arg0->work10A = 1;
            return;
        }
        if (DistSqToPlayer(arg0) < 0x2A40) {
            if (D_800B9A08 == 0x3028) {
                if ((u16) ((u16)arg0->pos[1].h.i - (*(u16 *)&D_80126B62) + 4) < 4) {
                    arg0->work106 += 1;
                }
                if (arg0->work106 < 2) {
                    return;
                }
            }
            StartEvent(arg0, &D_sc05_001_80189570);
            arg0->work10A = 1;
            arg0->state = 0xA;
        } else {
            arg0->work106 = 0;
        }
    }
}

void RescueSpawnFlash(StageActor *arg0) {
    SV v;
    SV r;
    s32 *m;
    SpriteRec *o;
    u8 *p;
    s32 *q;

    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext1 = o;
        p = &D_sc05_001_801B5C18;
        func_8001CD50(o, p);
        D_sc05_001_801B5C19 = 0xFF;
        D_sc05_001_801B5C1A = 0xFF;
        p[0] = 0xFF;
        D_sc05_001_801B5C1E = 8;
        D_sc05_001_801B5C1C = 8;
        D_sc05_001_801B5C1D = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc05_001_801B5E1C;
        q[0] = v.vx;
        D_sc05_001_801B5E20 = v.vy;
        D_sc05_001_801B5E24 = v.vz;
        func_800D23D0(&r);
        m = q - 5;
        RotMatrixYXZ(&r, m);
        o->unk34 = m;
        o->unk18[1] = 0;
        o->unk18[0] = 0;
        o->unk04 |= 0x50000000;
        arg0->state += 1;
    }
}

void RescueShatter(StageActor *arg0) {
    U12 *t;
    U12 *r;
    u8 *p;
    u8 *o;
    s16 *s4;
    s16 i;

    t = (U12 *) &D_sc05_001_801AF450;
    r = AF(arg0, U12 *, 0xD8);
    p = (u8 *)arg0->message;
    o = (u8 *)arg0->ext1;
    s4 = (s16 *)arg0->model;
    if (p[1] != 0 && arg0->work108 == 0) {
        arg0->work108 = func_80128CFC(AF(p, u16, 2));
    }
    AF(o, u16, 0x18) = AF(o, u16, 0x1A) += 0x80;
    if (--arg0->timer != -1) {
        RescueSpinGlow(arg0, 0);
        for (i = 0; i < 9; i++, t++, r++) {
            r->v[0] += (s16) t->v[0] >> 1;
            if (i != 0) {
                r->v[1] += ((s16) t->v[1] + 0x30) >> 1;
                r->v[2] += (s16) t->v[2] >> 1;
                r->v[3] += 0x40;
                r->v[4] += 0x80;
                r->v[5] += 0x100;
            }
        }
    } else {
        *s4 = 0;
        arg0->state += 1;
    }
}

void RescueMain(StageActor *arg0) {
    D_sc05_001_801895C0[arg0->state]();
}

void RaiseMaxBp(void) {
    AddMaxBp((s32) &g_Player, 5);
    AddBp((s32) &g_Player, 0x270F);
    PlaySoundId(0xBFE, 0);
}

void RescueFlash(StageActor *arg0) {
    s32 pad[4];
    s16 *temp_s2;
    s32 temp_v0_2;
    u16 temp_v0;
    void *temp_s1;
    void *temp_v1;

    temp_v1 = arg0->message;
    temp_s2 = (s16 *)arg0->ext0;
    temp_s1 = arg0->ext1;
    if ((AF(temp_v1, u8, 1) != 0) && (arg0->work108 == 0)) {
        arg0->work108 = func_80128CFC((s32) AF(temp_v1, u16, 2));
    }
    temp_v0 = AF(temp_s1, u16, 0x1A) + 0x20;
    AF(temp_s1, u16, 0x1A) = temp_v0;
    AF(temp_s1, u16, 0x18) = temp_v0;
    temp_v0_2 = arg0->timer - 1;
    arg0->timer = temp_v0_2;
    if (temp_v0_2 != -1) {
        RescueSpinGlow((s32) arg0, rand() & 1);
        return;
    }
    D_80115214 = 4;
    D_801152BA -= 1;
    PlaySoundId(0x62E, 0);
    *temp_s2 = 0;
    arg0->timer = 0x28;
    arg0->state = (u16) (arg0->state + 1);
}

void RescueWaitReady(StageActor *arg0) {
    u8 *p;
    s16 v;
    s32 t;

    p = (u8 *)arg0->message;
    if (AF(p, u8, 1) == 0) {
        v = 1;
    } else {
        if (arg0->work108 == 0) {
            arg0->work108 = func_80128CFC(AF(p, u16, 2));
        }
        t = arg0->work108;
        v = t;
    }
    if (v != 0) {
        arg0->state++;
    }
}

void RescueShowPerson(StageActor *arg0) {
    SV8 sp10;
    SV8 sp18;
    ModelObj *temp_v0;
    u8 *temp_s0;

    temp_s0 = (u8 *)arg0->message;
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, AF(temp_s0, s32, 4));
        SetScript((s32) arg0, AF(temp_s0, s32, 8));
        arg0->hitState = 0;
        arg0->hitData = 0;
        sp10.x = (u16)arg0->pos[0].h.i;
        sp10.y = (u16)arg0->pos[1].h.i;
        sp10.z = (u16)arg0->pos[2].h.i;
        func_800D20C0((s32) &sp10, (s32) &sp18, 0);
        func_800D23D0((s32) &sp18);
        arg0->model->rot.vy = (s16) (sp18.y + 0x800);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueFadeFlash(StageActor *arg0) {
    u16 v;
    u8 *t;
    u8 *d;

    t = (u8 *)arg0->ext1;
    d = (u8 *)arg0->message;
    v = AF(t, u16, 0x1A) - 0xC0;
    AF(t, u16, 0x1A) = v;
    AF(t, u16, 0x18) = v;
    if ((s16) v < 0) {
        AF(t, s16, 0) = 0;
        StartEvent((s32) arg0, AF(d, s32, 0xC));
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueEnd(StageActor *arg0, s32 arg1) {
    u8 *temp_s1;

    temp_s1 = (u8 *)arg0->message;
    if (IsEventDone((s32) arg0, arg1) != 0) {
        EndEvent((s32) arg0);
        SetVar(*temp_s1 + 0x3A, 1);
        func_8002955C();
        if (func_8002953C() >= 0x23U) {
            GiveItem(0x25);
        }
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueFree(StageActor *arg0, s32 arg1) {
    FreeActor(arg0, arg1);
}

void RescueIntroWait(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    RescueSpinGlow(arg0, rand(arg0, arg1, arg2, arg3) & 0xF);
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc05_001_8018963C[arg0->unk15]();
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

s32 RoomExitStep_0(SceneTask *arg0) {
    StartRoomTaskAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_3(SceneTask *arg0) {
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

void RoomExitTask(SceneTask *arg0) {
    D_sc05_001_80189650[arg0->unk15]();
}

s32 RoomExitStep_1(SceneTask *arg0) {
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
    StartPlayerActionScript((s32) &D_sc05_001_8018965C, 0x01000000);
}

void StartRoomTaskAction(void) {
    StartPlayerActionScript((s32) &D_sc05_001_80189668, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraZoneMain, 0);
    SnapCamera((s32) &g_Camera);
    CameraZoneMain((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    D_sc05_001_801B5E28 = g_CameraVarA0;
}

void CameraZoneMain(Camera *arg0) {
    D_sc05_001_8018967C[arg0->mode]();
}

void CameraZoneFollow(Camera *o) {
    typedef struct { u8 pad[0xA0]; s16 sA0; } ObjS;
    SV8 a;
    SV8 b;
    s32 r;

    if (GetObjPadPressed(&g_Player) & 3) {
        o->pad05[0] = (o->pad05[0] + 1) & 1;
        o->distTo = D_sc05_001_8018970C[o->pad05[0]];
    }
    a = *(SV8 *)&g_CameraFocus;
    b.x = a.x - rsin(AF(g_PlayerModel, s16, 0x12)) / 128;
    b.z = a.z - rcos(AF(g_PlayerModel, s16, 0x12)) / 128;
    b.y = a.y;
    r = CameraZoneYaw(&D_sc05_001_80189680, &a, &b);
    ((ObjS *)o)->sA0 = r;
    D_sc05_001_801B5E28 = EaseAngleFrac((s16)D_sc05_001_801B5E28, (s16)r, 4, 1);
    EaseCameraAroundPointYaw((s32)o, (s16)D_sc05_001_801B5E28, (s32)&a);
}

void EaseCameraAroundPointYaw(Camera *arg0, s32 arg1, s32 arg2) {
    WMtx m;
    SV a;
    u16 o[4];
    SV r;

    arg0->proj = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    arg0->dist = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = EaseValue(arg0->ofs.x, arg0->ofsTo.x, 0x10);
    arg0->ofs.y = EaseValue(arg0->ofs.y, arg0->ofsTo.y, 0x10);
    arg0->ofs.z = EaseValue(arg0->ofs.z, arg0->ofsTo.z, 0x10);
    arg0->base.vrx = arg0->ofs.x + AF(arg2, s16, 0);
    arg0->base.vry = arg0->ofs.y + AF(arg2, s16, 2);
    arg0->base.vrz = arg0->ofs.z + AF(arg2, s16, 4);
    r.vx = arg0->angle.vx;
    r.vy = arg0->angle.vy + arg1;
    r.vz = arg0->angle.vz;
    StageRotMatrix(&r, &m);
    a.vx = 0;
    a.vy = 0;
    a.vz = arg0->dist;
    ApplyMatrixSV(&m, &a, o);
    arg0->base.vpx = ((s16) o[0] >> 3) + arg0->ofs.x + AF(arg2, s16, 0);
    arg0->base.vpy = ((s16) o[1] >> 3) + arg0->ofs.y + AF(arg2, s16, 2);
    arg0->base.vpz = ((s16) o[2] >> 3) + arg0->ofs.z + AF(arg2, s16, 4);
}

s32 CameraZoneYaw(E14 *p, s32 a, SV8 *b) {
    s32 r;

    for (;; p++) {
        switch (p->type) {
        case 0:
            r = CameraZoneTest_0(p->a, p->b, a);
            break;
        case 1:
            r = CameraZoneTest_1(p->a, p->b, a);
            break;
        case 2:
            r = CameraZoneTest_2(p->a, p->b, a);
            break;
        case 0xFF:
            return 0x800;
        }
        if (r == 0) {
            switch (p->kind) {
            case 0:
                return ratan2(b->x - p->x, b->z - p->z) & 0xFFF;
            case 1:
                return ratan2(p->x - b->x, p->z - b->z) & 0xFFF;
            case 2:
                return 0x800;
            case 3:
                return 0x400;
            case 4:
                return 0xC00;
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
extern s32 ActorSegmentDamagesPlayer();
extern u8 D_sc05_001_801A8FA8;
extern void HitPlayer();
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
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern void ResetScriptVM();
extern s32 PathHitsModel();
extern void CallActionHandler();
extern SV8 D_sc05_001_801B29D0[];

extern s16 g_PlayerFocus;
extern s16 D_80126CB0;

s32 RoomSpawnRangeTest(u8 *o) {
    V3 d;

    d.x = g_PlayerFocus - AF(o, s16, 0);
    d.y = 0;
    d.z = D_80126CB0 - AF(o, s16, 4);
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return (u32)(d.x + d.y + d.z - 0x90001) <= 0x18FFE;
}

s32 RoomFarTest(u8 *o) {
    V3 d;

    d.x = g_PlayerFocus - AF(o, s16, 6);
    d.y = 0;
    d.z = D_80126CB0 - AF(o, s16, 0xE);
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    return d.x + d.y + d.z > 0x143FFF;
}

void ShiftWallTrigger(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if ((u16)(g_PlayerX - (u16)o->pos[0].h.i + 0x17F) < 0xFF) {
            if ((GetPlayerByte1C7() & 0x7FFFFFFF) == 2) {
                StartEvent(o, &D_sc05_001_80189728);
                o->workFE = 1;
                o->timer = 0x30;
                o->stateCount++;
                PlaySoundId(0xB10, 0);
            }
        }
        break;
    case 1:
        IsEventDone(o);
        if ((o->timer & 0xF) == 0) {
            StartCameraShake(&D_sc05_001_801861E8);
        }
        if (TickTimer(o)) {
            EndEvent(o);
            SetFlag(D_sc05_001_80189738[o->param], 1);
            o->stateCount++;
        }
        break;
    case 2:
        break;
    }
}

void ShiftWallMain(StageActor *arg0) {
    D_sc05_001_80189740[arg0->state]();
}

void ShiftBlockInit(StageActor *o) {
    ModelObj *a;
    SV8 *t;

    a = AllocActorModel();
    o->model = a;
    if (a == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(a, &D_sc05_001_801AEEB0);
    if (GetFlag(D_sc05_001_80189738[o->parent->param]) & 0xFF) {
        t = &D_sc05_001_801897B8[o->param];
        o->pos[0].h.i += t->x;
        o->pos[1].h.i += t->y;
        o->pos[2].h.i += t->z;
        o->model->scale.vx = o->model->scale.vy = o->model->scale.vz = D_sc05_001_80189748[o->param].pad;
        o->model->rot.vx = rand() & 0xFF0;
        ShiftBlockSetDone(o);
    } else {
        t = &D_sc05_001_80189748[o->param];
        o->pos[0].h.i += t->x;
        o->pos[1].h.i += t->y;
        o->pos[2].h.i += t->z;
        o->model->scale.vx = o->model->scale.vy = o->model->scale.vz = t->pad;
        ShiftBlockAim(o);
        NextState(o);
    }
    if ((u16)o->model->scale.vx & 1) {
        AF(o, u8 *, 0x58) = &D_sc05_001_80189838;
        o->hitState = 0xC400;
        o->targetClass = 0;
    }
}

void ShiftBlockAim(StageActor *o) {
    V3 v;
    s32 r;
    SV8 *t;

    t = &D_sc05_001_801897B8[o->param];
    v.x = (o->parent->pos[0].h.i + t->x) << 16;
    v.y = (o->parent->pos[1].h.i + t->y) << 16;
    v.z = (o->parent->pos[2].h.i + t->z) << 16;
    HeadingPitchTo(&r, (u8 *)o + 4, &v);
    AF(o->model, s32, 0x10) = r;
    UpdateModelZYX(o);
    SetLocalVelocity(o, &D_sc05_001_80189828);
    o->model->rot.vx += o->param * 0x300;
    if (o->model->scale.vx != 0) {
        o->work100 = 0x40000 / o->model->scale.vx;
    }
}

void ShiftBlockStart(o)
    StageActor *o;
{
    SetState(o, 2);
    o->timer = *(s16 *)(D_sc05_001_801897BC + o->param * 8 + 2);
}

void ShiftBlockSetDone(StageActor *arg0) {
    SetState(arg0, 2);
    arg0->stateCount = 3;
}

void ShiftBlockSlide(StageActor *arg0, s32 arg1) {
    u16 temp_v1;
    ModelObj *temp_a0;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 1:
        arg0->timer = (s32) (arg0->timer + 1);
        MoveObject((s32) arg0, arg1);
        temp_a0 = arg0->model;
        temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->work100);
        if ((arg0->parent->pos[2].h.i + (*(s16 *)((u8 *)D_sc05_001_801897BC + (arg0->param * 8)))) >= arg0->pos[2].h.i) {
            arg0->timer = 0x18;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            if (arg0->param == 0) {
                PlaySoundId(0xB0F, 0);
                return;
            }
        } else {
            if (!(arg0->timer & 7)) {
                SpawnBlockDust((s32) arg0);
                return;
            }
            return;
        }
        break;
    case 2:
        if (!(arg0->timer & 7)) {
            SpawnBlockDust((s32) arg0);
        }
        /* fallthrough */
    case 0:
        if (TickTimer((s32) arg0) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
        break;
    }
}

void SpawnBlockDust(StageActor *o) {
    u8 *c = (u8 *)SpawnPropFrom(o, 0x22);
    if (c != 0) {
        AF(c, s16, 0xA) += o->model->scale.vy / 64;
        AF(c, s16, 0xE) -= o->model->scale.vz / 64;
        AF(c, s16, 0x34) = 0x5001;
        AF(c, s16, 0x16) = -6;
    }
}

void ShiftBlockUpdate(StageActor *arg0) {
    D_sc05_001_80189848[arg0->state]();
}

void SpawnBlockSmoke(StageActor *o) {
    u8 *c = (u8 *)SpawnPropFrom(o, 0x49);
    if (c != 0) {
        AF(c, s16, 6) += o->work104 + (rand() & 0xF) - 8;
        AF(c, s16, 0xA) += o->work106 + (rand() & 0xF) - 8;
        AF(c, s16, 0xE) -= o->model->scale.vz / 64;
        AF(c, s32, 0x2C) = 0x40000;
    }
}

extern SV8 D_sc05_001_80189854[];
void ShiftDebrisLaunch(o)
    StageActor *o;
{
    SV8 *t = &D_sc05_001_80189854[o->param];
    if (t->x | t->y | t->z) {
        StopWithGravity(o);
        o->vel[0].h.i = t->x;
        o->vel[1].h.i = t->y;
        o->vel[2].h.i = t->z;
        o->work100 = 1;
        o->work102 = 0x60 - (rand() & 3) * 16;
    }
    SetState(o, 2);
}

void ShiftDebrisMain(StageActor *arg0) {
    D_sc05_001_8018989C[arg0->state]();
}

void RisingPropUpdate(Prop *arg0) {
    if (arg0->state == 0) {
        RisingPropSetVelocity();
        arg0->unk34.h.frac = (u16) (u16)arg0->pos[1].h.i;
        arg0->state = (u16) (arg0->state + 1);
        return;
    }
    MoveProp((s32) arg0);
    arg0->timer = (s32) (arg0->timer + 1);
    arg0->vel[1].w = (s32) (arg0->vel[1].w + 0x4000);
    if (((s16) arg0->unk34.h.frac + 0xC0) < (s16) (u16)arg0->pos[1].h.i) {
        FreeProp((s32) arg0);
    }
}

void RisingPropSetVelocity(u8 *o) {
    AF(o, s32, 0x10) = 0;
    AF(o, s32, 0x14) = AF(o, s32, 0x2C);
    AF(o, s32, 0x18) = 0xFFFE0000;
}

void RopeInit(Prop *o) {
    u8 *p;
    u8 *e;
    s32 i;
    s32 n;

    p = AF(o, u8 *, 0x2C);
    o->unk34.h.i = (u16)o->pos[1].h.i;
    switch ((s16)o->unk34.h.frac >> 1) {
    case 0:
        e = D_sc05_001_801899C0[o->unk34.h.frac & 1];
        InitSpriteKind2(o->model, e, 0x300, 0x100);
        if (GetFlag(D_sc05_001_80189ACC[o->unk34.h.frac & 1]) & 0xFF) {
            o->state++;
            n = 9;
        } else {
            n = 3;
        }
        for (i = 0; i < 9; i++) {
            if (i < n) {
                AF(e, s16, 0) = 0;
            } else {
                AF(e, s16, 0) = 0xFF;
            }
            AF(e, u8, 3) = 0x20;
            AF(e, s16, 6) = 0;
            AF(e, s16, 0xA) = -((i + 1) * 32);
            e += 0xC;
        }
        break;
    case 1:
        e = D_sc05_001_80189A70[o->unk34.h.frac & 1];
        InitSpriteKind2(o->model, e, 0x300, 0x100);
        if (GetFlag(D_sc05_001_80189ACC[o->unk34.h.frac & 1]) & 0xFF) {
            o->pos[1].h.i = AF(p, s16, 0xA) - 200;
            o->state++;
            n = 0;
        } else {
            n = 5;
        }
        for (i = 0; i < 6; i++) {
            if (i < n) {
                AF(e, s16, 0) = 0;
            } else {
                AF(e, s16, 0) = 0xFF;
            }
            AF(e, u8, 3) = 0x20;
            AF(e, s16, 6) = 0;
            AF(e, s16, 0xA) = -((i + 1) * 32);
            e += 0xC;
        }
        break;
    case 2:
        InitSpriteKind2(o->model, &D_sc05_001_80189A78, 0x300, 0x100);
        AF(o->model, s16, 0x14) = 0x220;
        break;
    }
    AF(o->model, u8, 0x27) = 0x65;
    o->state++;
}

void RopeUpdate(Prop *o) {
    u8 *p;
    s16 d;
    u8 *e;
    s32 n = 0;
    p = AF(o, u8 *, 0x2C);
    switch ((s16)o->unk34.h.frac >> 1) {
    case 0: {
        u16 t; s32 k; u8 b; s32 m;
        o->pos[0].h.i = AF(p, s16, 6);
        o->pos[1].h.i = AF(p, s16, 0xA) - 0x70;
        o->pos[2].h.i = AF(p, s16, 0xE);
        d = AF(p, s16, 0xA) - o->unk34.h.i;
        k = d / 32;
        if (k < 5) {
            m = k + 4;
            m <<= 5;
            t = o->unk34.h.frac;
            t &= 1;
            e = D_sc05_001_801899C0[t];
            b = d - k * 32;
            e += k * 0xC + 0x24;
            AF(e, u8, 3) = 0x20;
            AF(e, s16, 0) = 0;
            AF(e, s16, 6) = 0;
            AF(e, s16, 0xA) = -m;
            e += 0xC;
            AF(e, u8, 3) = b;
            AF(e, s16, 0) = 0xFF;
            AF(e, s16, 6) = 0x20 - b;
            AF(e, s16, 0xA) = -(AF(e, u8, 3) + m);
        }
        break;
    }
    case 1: {
        s32 k; s32 j; s32 dd;
        o->pos[0].h.i = AF(p, s16, 6);
        o->pos[1].h.i = AF(p, s16, 0xA) - 200;
        o->pos[2].h.i = AF(p, s16, 0xE);
        d = o->unk34.h.i - AF(p, s16, 0xA);
        dd = d;
        k = dd / 32;
        j = 5 - k;
        if (dd != 0) {
            n = j;
            if (n >= 0) {
                e = D_sc05_001_80189A70[o->unk34.h.frac & 1];
                e += n * 0xC;
                do {
                AF(e, s16, 0) = 0xFF;
                AF(e, u8, 3) = (k + 1) * 32 - d;
                AF(e, s16, 6) = 0x20 - AF(e, u8, 3);
                AF(e, s16, 0xA) = -(AF(e, u8, 3) + n * 32);
                } while (0); /* MATCH-TRICK: loop-weighted refs of k, d, n for global-alloc */
            }
        }
        break;
    }
    case 2:
        break;
    }
}

void RopeMain(Prop *arg0) {
    D_sc05_001_80189AD4[arg0->state]();
}

void LiftFrameInit(StageActor *o) {
    ModelObj *a;
    ModelObj *b;
    u8 *c;
    StageActor *d;

    a = (u8 *)AllocActorModel();
    o->model = a;
    if (a == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(a, &D_sc05_001_801A583C);
    if (!((u16)o->param & 2)) {
        b = (u8 *)AllocActorModel();
        if (b != 0) {
            InitModel(b, &D_sc05_001_801A5ED4);
            o->ext0 = b;
            b->pos[0] = o->pos[0].h.i;
            b->pos[1] = o->pos[1].h.i;
            b->pos[2] = o->pos[2].h.i;
        }
        c = (u8 *)SpawnPropFrom(o, 0x45);
        if (c != 0) {
            AF(c, s16, 0x34) = 4;
            AF(c, s16, 6) -= 0x10;
            AF(c, s16, 0xA) -= 0x30;
            AF(c, s16, 0xE) -= 0xE0;
        }
        d = (u8 *)SpawnActorArg(0x1B3, (s16)((u16)o->param | 2), o);
        if (d != 0) {
            d->pos[0].h.i -= 0xA0;
            d->pos[1].h.i += 0x80;
            o->link = d;
            b = (u8 *)AllocActorModel();
            if (b != 0) {
                InitModel(b, &D_sc05_001_801A5ED4);
                d->ext0 = b;
                b->pos[0] = d->pos[0].h.i;
                b->pos[1] = d->pos[1].h.i;
                b->pos[2] = d->pos[2].h.i;
            }
        }
        d = (u8 *)SpawnActorArg(0x1B5, o->param, o);
        if (d != 0) {
            d->pos[0].h.i -= 0xC0;
            d->pos[1].h.i += 0x150;
            d->pos[2].h.i -= 0xE0;
            c = (u8 *)SpawnPropFrom(d, 0x45);
            if (c != 0) {
                AF(c, u8 *, 0x2C) = d;
                AF(c, s16, 0x34) = o->param;
            }
        }
    }
    NextState(o);
}

void LiftFrameMain(StageActor *arg0) {
    D_sc05_001_80189AE0[arg0->state]();
}

void LiftWeightMain(StageActor *arg0) {
    D_sc05_001_80189AF8[arg0->state]();
}

s32 LiftStartRide(StageActor *arg0) {
    StartEvent(arg0, (s32) &D_sc05_001_80189B10);
    SetActionHurtable();
    SetActionKillable();
    arg0->workFE = 0x14;
    arg0->timer = 4;
    PlaySoundId(0x8FE, 0);
    return SetState(arg0, 2);
}

s32 LiftEndRide(StageActor *arg0) {
    EndEvent(arg0);
    PlaySoundId(0x8F9, 0);
    SetFlag(D_sc05_001_80189ACC[arg0->param], 1);
    return SetState(arg0, 3);
}

s32 LiftSetLowered(StageActor *arg0) {
    StageActor *temp_v0;
    StageActor *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    temp_v1 = arg0->link;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0xA0);
    if (temp_v1 != NULL) {
        temp_v1->pos[1].h.i = (u16) ((u16)temp_v1->pos[1].h.i - 0xA0);
    }
    temp_v1_2 = arg0->parent->model;
    temp_v1_2->rot.vz = (u16) ((u16)temp_v1_2->rot.vz - 0x780);
    temp_v0 = arg0->parent->link;
    if (temp_v0 != NULL) {
        temp_v1_3 = temp_v0->model;
        temp_v1_3->rot.vz = (u16) ((u16)temp_v1_3->rot.vz - 0x780);
    }
    return SetState(arg0, 3);
}

void WheelLiftMain(StageActor *arg0) {
    D_sc05_001_80189B18[arg0->state]();
}

void ShiftWallInit(StageActor *arg0) {
    ModelObj *temp_v0;
    s32 var_s0;
    s32 var_s0_2;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitNullModel(temp_v0);
    NextState(arg0);
    if (GetFlag(D_sc05_001_80189738[arg0->param]) & 0xFF) {
        arg0->stateCount = 2;
    } else {
        var_s0 = 0;
        arg0->model->pose = (s32) D_sc05_001_80189710;
        do {
            SpawnActorArg(0x1D3, var_s0, arg0);
            var_s0 += 1;
        } while (var_s0 < 9);
    }
    var_s0_2 = 0;
    arg0->model->pose = 0;
    do {
        SpawnActorArg(0x1D0, var_s0_2, arg0);
        var_s0_2 += 1;
    } while (var_s0_2 < 0xE);
}

void ShiftBlockWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->parent->workFE != 0) {
        ShiftBlockStart();
        return;
    }
    if (arg0->work102 != 0) {
        if (TickTimer((s32) arg0, arg1) != 0) {
            SpawnBlockSmoke((s32) arg0);
            arg0->timer = (s32) ((rand() & 7) + 1);
            arg0->work102 = (s16) ((u16) arg0->work102 - 1);
        }
    } else if (!(rand() & 0xFF)) {
        arg0->work102 = (s16) ((rand() & 3) + 2);
        arg0->work104 = (s16) ((rand() & 0x3F) - 0x20);
        arg0->work106 = (s16) ((rand() & 0x3F) - 0x20);
    }
}

void ShiftDebrisInit(StageActor *o) {
    ModelObj *a;
    s32 n;

    a = (u8 *)AllocActorModel();
    o->model = a;
    if (a == 0) {
        RejectSpawn(o);
        return;
    }
    a->colour = 0x1200120;
    n = o->param * 8;
    *(s32 *)((u8 *)D_sc05_001_801B5E30 + n) = D_sc05_001_801A82B4[o->param];
    n = o->param * 8;
    *(s32 *)((u8 *)D_sc05_001_801B5E34 + n) = 0;
    n = o->param * 8;
    InitModel(o->model, (u8 *)D_sc05_001_801B5E30 + n);
    o->pos[0].h.i = o->pos[1].h.i = o->pos[2].h.i = 0;
    func_80132784(o, o->parent, (u16)o->param);
    o->pos[0].h.i = o->model->coord.coord.t[0];
    o->pos[1].h.i = o->model->coord.coord.t[1];
    o->pos[2].h.i = o->model->coord.coord.t[2];
    NextState(o);
    o->work24[0] = o->pos[0].w;
    o->work24[1] = o->pos[1].w;
    o->work24[2] = o->pos[2].w;
}

void ShiftDebrisWait(StageActor *arg0) {
    if (arg0->parent->workFE != 0) {
        ShiftDebrisLaunch();
    }
}

void ShiftDebrisFall(StageActor *o) {
    SV8 *t = &D_sc05_001_80189854[o->param];
    if (o->stateCount == 0 && o->work100 != 0) {
        o->model->rot.vx += o->work102;
        o->model->rot.vy += t->pad;
        MoveObject(o);
        if (o->pos[1].h.i >= -0xFF) {
            FreeActor(o);
        }
    }
}

void RopeIdle(void) {
}

void LiftFrameIdle(void) {
}

void LiftWeightInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc05_001_801A536C);
    arg0->hitState = 0xC800;
    AF(arg0, s32 *, 0x58) = &D_sc05_001_80189AE8;
    arg0->targetClass = 8;
    NextState(arg0);
}

void LiftWeightIdle(void) {
}

void LiftInit(StageActor *arg0) {
    ModelObj *temp_v0;
    StageActor *temp_v0_2;
    s32 temp_v0_3;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc05_001_801A6494);
    arg0->hitState = 0x40;
    AF(arg0, s32 *, 0x58) = &D_sc05_001_80189B00;
    temp_v0_2 = SpawnActor(0x1B4, arg0);
    if (temp_v0_2 != 0) {
        temp_v0_2->pos[0].h.i = (u16) ((u16)temp_v0_2->pos[0].h.i + 0x20);
        temp_v0_2->pos[1].h.i = (u16) ((u16)temp_v0_2->pos[1].h.i + 0x180);
        temp_v0_2->pos[2].h.i = (u16) ((u16)temp_v0_2->pos[2].h.i - 0xC0);
        arg0->link = temp_v0_2;
        temp_v0_3 = SpawnPropFrom(temp_v0_2, 0x45);
        if (temp_v0_3 != 0) {
            AF(temp_v0_3, s32, 0x2C) = temp_v0_2;
            AF(temp_v0_3, s16, 0x34) = (s16) ((u16)arg0->param | 2);
        }
    }
    if (GetFlag(D_sc05_001_80189ACC[(s16) (u16)arg0->param]) & 0xFF) {
        LiftSetLowered(arg0);
        return;
    }
    NextState(arg0);
}

void LiftWaitRider(StageActor *arg0) {
    if (D_80126CD4 == arg0) {
        LiftStartRide(D_80126CD4);
    }
}

void LiftLower(StageActor *arg0, s32 arg1) {
    u16 temp_v0_2;
    StageActor *temp_v0;
    StageActor *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    if (TickTimer(arg0, arg1) != 0) {
        AF(arg0, s32, 0x1C) = 2;
        AF(arg0, u16, 0xA) = (u16) ((u16)arg0->pos[1].h.i + 8);
        D_80126B62 += 8;
        temp_v1 = AF(arg0, void *, 0x6C);
        if (temp_v1 != NULL) {
            temp_v1->pos[1].h.i = (u16) ((u16)temp_v1->pos[1].h.i - 8);
        }
        temp_v1_2 = arg0->parent->model;
        temp_v1_2->rot.vz = (u16) ((u16)temp_v1_2->rot.vz - 0x60);
        temp_v0 = arg0->parent->link;
        if (temp_v0 != NULL) {
            temp_v1_3 = temp_v0->model;
            temp_v1_3->rot.vz = (u16) ((u16)temp_v1_3->rot.vz - 0x60);
        }
        temp_v0_2 = (u16)arg0->workFE - 1;
        arg0->workFE = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            LiftEndRide(arg0);
        }
    }
}

void LiftAtEnd(void) {
}

s32 PickMusicPack_5F(void) {
    return 0x5F;
}

void SetSwarmGoneFlag(StageActor *arg0) {
    SetFlag(0x137, 1);
    RejectSpawn(arg0);
}

void PoisonKnockbackReactionMain(u8 *arg0) {
    D_sc05_001_801A8434[AF(arg0, u16, 2)]();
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
    D_sc05_001_801A849C[arg0->state]();
}

void PoisonPuffFxInit(Effect *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocSprite16To3E();
    if (temp_v0 == 0) {
        FreeEffect(arg0);
    }
    arg0->model = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc05_001_801A8440, 0x270, 0x100);
    AF(temp_v0, u8, 0x27) = 0x9B;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    if (arg0->arg0 == 0) {
        temp_v0->scale.vy = 0x3000;
        temp_v0->scale.vx = 0x3000;
    }
    AF(temp_v0, u8, 0x25) = 0xC0;
    AF(temp_v0, u8, 0x26) = 0x40;
    AF(temp_v0, u8, 0x24) = 0x40;
    StartSpriteAnim(temp_v0, (u8 *)arg0 + 0x24, (s32) &D_sc05_001_801A844C);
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
        return D_sc05_001_801A84A4[a];
    }
    if (a - 0x400 < 0x400) {
        return D_sc05_001_801A84A4[0x7FF - a];
    }
    if (a - 0x800 < 0x400) {
        return (s16)-D_sc05_001_801A84A4[a - 0x800];
    }
    if (a - 0xC00 < 0x400) {
        return (s16)-D_sc05_001_801A84A4[0xFFF - a];
    }
}

s32 StageCos(s32 a) {
    if (a >= 0 && a < 0x400) {
        return D_sc05_001_801A84A4[0x3FF - a];
    }
    if (a >= 0x400 && a < 0x800) {
        return (s16)-D_sc05_001_801A84A4[a - 0x400];
    }
    if (a >= 0x800 && a < 0xC00) {
        return (s16)-D_sc05_001_801A84A4[0xBFF - a];
    }
    if (a >= 0xC00 && a < 0x1000) {
        return D_sc05_001_801A84A4[a - 0xC00];
    }
}

void GlowSpriteMain(StageActor *arg0) {
    D_sc05_001_801A8E54[arg0->state]();
}

void GlowSpriteInit(StageActor *arg0) {
    s32 temp_s2;
    ModelObj *temp_v0;

    temp_s2 = D_sc05_001_801A8E48[arg0->param];
    temp_v0 = AllocActorSprite();
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        InitSpriteKindA(temp_v0, temp_s2);
        temp_v0->unk2E = 0;
        AF(temp_v0, s16, 0x30) = 0;
        PosToSVec((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)arg0 + 0xFC));
        GlowSpriteUpdate((s32) arg0);
        NextState((s32) arg0);
    }
}

void GlowSpriteUpdate(StageActor *o) {
    ModelObj *m;
    SV8 v;
    CV4 c;
    u8 t;

    m = o->model;
    if (ProjectPointOtz((u8 *)o + 0xFC, &v) & ~0x1000) {
        m->unk04 |= 0x80000000;
    } else {
        m->unk04 &= 0x7FFFFFFF;
    }
    m->flags = v.z;
    SVecToPos(&v, (u8 *)o + 4);
    t = (D_800B99DA & 1) * 4;
    c.r = t + 0x40;
    c.g = t + 0x80;
    c.b = c.r;
    D_sc05_001_801A8CB4 = c;
    D_sc05_001_801A8CD0 = c;
    D_sc05_001_801A8CEC = c;
    D_sc05_001_801A8D08 = c;
    D_sc05_001_801A8D40 = c;
    D_sc05_001_801A8D5C = c;
    D_sc05_001_801A8D78 = c;
    D_sc05_001_801A8D94 = c;
    D_sc05_001_801A8DCC = c;
    D_sc05_001_801A8DE8 = c;
    D_sc05_001_801A8E04 = c;
    D_sc05_001_801A8E20 = c;
}

void ToadStoolMain(StageActor *arg0) {
    ModelObj *temp_v0;

    D_sc05_001_801A8F78[arg0->state]();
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
    if (SetupActor(arg0, (s32) &D_sc05_001_801A8E6C) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc05_001_801A8EA0;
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
    return SetScript(arg0, (s32) &D_sc05_001_801ADB14);
}

void ToadStoolSleep(StageActor *arg0) {
    ModelObj *temp_a1;
    s32 temp_v0;

    if (arg0->stateCount == 0) {
        if (DistSqToTarget((s32) arg0) <= 0x10000) {
            SetModelParts(arg0->model, (s32) &D_sc05_001_801AABD0);
            SetScript((s32) arg0, (s32) &D_sc05_001_801ADCFC);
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
    SetScript((s32) arg0, (s32) &D_sc05_001_801ADCFC);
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
    SetScript((s32) arg0, (s32) &D_sc05_001_801ADDEC);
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
    SetScript((s32) arg0, (s32) &D_sc05_001_801ADEAC, arg2);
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
    SetScript((s32) arg0, (s32) &D_sc05_001_801ADCFC);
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
    if ((s32)temp_a0->parts == (s32) &D_sc05_001_801AABE0) {
        SetModelParts(temp_a0, &D_sc05_001_801AABD0);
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
    SetModelParts(arg0->model, (s32) &D_sc05_001_801AC580);
    SetScript((s32) arg0, (s32) &D_sc05_001_801AE1E4);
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
        SetScript((s32) arg0, (s32) &D_sc05_001_801AE2C4);
        arg0->model->rot.vx = 0;
        arg0->model->rot.vy = (u16) (((u16)arg0->hitAngle + 0x800) & 0xFFF);
        arg0->ofs[1] = 0;
    } else {
        arg0->timer = 0x37;
        SetModelParts((s32) arg0->model, (s32) &D_sc05_001_801AC580);
        SetScript((s32) arg0, (s32) &D_sc05_001_801AE1E4);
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
    if (ActorSegmentDamagesPlayer(arg0, &D_sc05_001_801A8FA8, &D_sc05_001_801A8FA8 + 8, 0x13) == 1) {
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

void BinchoEaterMain(StageActor *arg0) {
    D_sc05_001_801AE450[arg0->state]();
    BinchoEaterSyncSprite((s32) arg0);
    if (!((u16)arg0->param & 1) && (arg0->kind != 0) && (IsActorFar((s32) arg0) == 1)) {
        BinchoEaterDespawn((s32) arg0);
    }
}

void BinchoEaterInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    StageActor *q;
    u16 temp_v1_2;
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc05_001_801AE2E4) != 0) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x30);
        arg0->model->unk80 = &D_sc05_001_801AE318;
        arg0->workE8 = 0x40;
        temp_v0 = AllocActorSprite();
        if (temp_v0 != 0) {
            arg0->ext1 = temp_v0;
            func_8001CD9C(temp_v0, (s32) &D_sc05_001_801AE360);
            temp_v0->unk18[0] = 0x555;
            temp_v0->unk18[1] = 0x555;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        }
        temp_v1_2 = (u16)arg0->param;
        if (temp_v1_2 & 2) {
            q = arg0;
            q->state = 8;
            q->reactive = 1;
            q->params = &D_sc05_001_801AE3B0;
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
            arg0->params = &D_sc05_001_801AE3B0;
            arg0->reactMask = -0x249D;
            arg0->state = 1;
            arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        }
        arg0->ext0 = func_80143994(arg0, 0x1000);
    }
}

void BinchoEaterStartWander(StageActor *arg0, s32 arg1) {
    StopWithGravity(arg0, arg1);
    SetForwardVelocity(arg0, -0x28000);
    arg0->state = 2;
    arg0->stateCount = 0;
    arg0->workE4 = 0x20;
}

void BinchoEaterWander(StageActor *arg0) {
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

void BinchoEaterApproach(StageActor *p) {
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

void BinchoEaterAimLeap(StageActor *arg0) {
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

void BinchoEaterLeap(StageActor *arg0) {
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

void BinchoEaterStartDrip(StageActor *arg0) {
    arg0->accel[1] = 0x4000;
    arg0->state = 7;
    arg0->timer = 0x50;
    arg0->model->rot.vz = rand() % 4096;
}

void BinchoEaterDripMove(StageActor *arg0) {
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

void BinchoEaterAmbushWait(StageActor *arg0) {
    if (GroundDistSqToPlayer() <= 0x40000) {
        arg0->state = 9;
        StopWithHalfGravity((s32) arg0);
        ShowModel((s32) arg0);
        arg0->ext0 = func_80143994((s32) arg0, 0x1000);
    }
}

void BinchoEaterDrop(StageActor *p) {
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

void BinchoEaterHit(StageActor *arg0) {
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
        p = &D_sc05_001_801AE488;
        break;
    case 5:
    case 29:
    case 32:
        p = &D_sc05_001_801AE498;
        break;
    case 50:
    default:
    dflt:
        p = &D_sc05_001_801AE478;
        break;
    }
    SetLocalVelocity(arg0, p);
    SetScript(arg0, &D_sc05_001_801AE350);
    arg0->stateCount = 0;
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterRecoil(StageActor *arg0) {
    s32 t;

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        arg0->model->rot.vx -= 0x100;
        t = MoveCollidePassableAt(arg0, &D_sc05_001_801AE3A8);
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
        t = MoveOnGroundOfs(arg0, &D_sc05_001_801AE3A8);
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
        t = MoveCollidePassableAt(arg0, &D_sc05_001_801AE3A8);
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
        t = MoveOnGroundOfs(arg0, &D_sc05_001_801AE3A8);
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

void BinchoEaterGrabbedStart(StageActor *arg0) {
    BinchoEaterTurnToHit();
    BinchoEaterSyncSprite(arg0);
    SetScript(arg0, (s32) &D_sc05_001_801AE350);
    PlaySoundId(0xA74, 0);
}

void BinchoEaterLift(StageActor *arg0) {
    BinchoEaterTurnToHit();
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterThrownStart(StageActor *arg0) {
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    BinchoEaterTurnToHit();
    if (arg0->hitCode == 9 || arg0->hitCode == 0x1C) {
        SetLocalVelocity(arg0, &D_sc05_001_801AE4A8);
    } else {
        SetLocalVelocity(arg0, &D_sc05_001_801AE4B8);
    }
    SetScript((s32) arg0, (s32) &D_sc05_001_801AE350);
    BinchoEaterSyncSprite((s32) arg0);
}

void BinchoEaterThrownFly(StageActor *arg0) {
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
        ret = MoveCollidePassableAt(arg0, &D_sc05_001_801AE3A8);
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
        ret = MoveCollidePassableAt(arg0, &D_sc05_001_801AE3A8);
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
            ret = MoveOnGroundOfs(arg0, &D_sc05_001_801AE3A8);
            if (!(ret & 0x6000)) {
                SetReactionStep(arg0, 0xD);
                return;
            }
        } else {
            ret = MoveCollidePassableAt(arg0, &D_sc05_001_801AE3A8);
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

void BinchoEaterRecover(StageActor *arg0) {
    arg0->state = 1;
    arg0->hitState = (u16) arg0->init->hitState;
    SetScript((s32) arg0, (s32) &D_sc05_001_80185D94);
    SnapToGround((s32) arg0);
}

void BinchoEaterDefeatStart(StageActor *arg0) {
    arg0->timer = 0x1E;
    arg0->hitState = 0;
    arg0->model->rot.vx = 0;
}

void BinchoEaterDefeat(StageActor *arg0) {
    ToggleModel();
    if (TickTimer(arg0) != 0) {
        BinchoEaterDropPickups(arg0);
        GainStat0FromActor(arg0);
        BinchoEaterFellOff(arg0);
    }
}

void BinchoEaterAbsorbGet(StageActor *arg0) {
    BinchoEaterDropPickups(arg0);
    GainStat0FromActor(arg0);
    BinchoEaterFellOff(arg0);
}

void BinchoEaterFellOff(StageActor *arg0) {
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

s32 BinchoEaterDespawn(StageActor *arg0) {
    ZeroFill(arg0->ext1, 0x38);
    return DespawnActor(arg0);
}

void BinchoEaterSyncSprite(StageActor *arg0) {
    SV8 v;
    SV8 unused;
    u8 *w;
    u8 *e;
    u8 *p;
    s32 t;
    u32 m;

    w = (u8 *)&D_800AF630;
    p = (u8 *)arg0->ext1;
    if (p != NULL) {
        e = p;
        FaceHelper(arg0, &D_sc05_001_801AE3A0, &v);
        AF(e, SV8, 8) = v;
        m = 0x80000000;
        if ((s32)arg0->model->unk04 < 0) {
            AF(e, s32, 4) |= m;
        } else {
            AF(e, s32, 4) &= ~m;
        }
        t = (rsin((AF(w, u16, 0xA3AA) * 56) & 0x7F8) >> 4) + 0x455;
        AF(e, s16, 0x1A) = t;
        AF(e, s16, 0x18) = t;
    }
}

void BinchoEaterDropPickups(StageActor *arg0) {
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

    s = rsin((D_800B99DA * 56) & 0x7F8);
    t = (s * 100) >> 12;
    a = t + 100;
    b = t - 126;
    c = ((s * 110) >> 12) + 100;
    q = (Col16 *)(&D_sc05_001_801AE326 - 4);
    i = 0;
    do {
        i++;
        q->a = a;
        q->b = b;
        q->c = c;
        q++;
    } while (i < 3);
    D_sc05_001_801AE360 = a - 50;
    D_sc05_001_801AE361 = b - 50;
    D_sc05_001_801AE362 = c - 50;
    AF(arg0, s32, 0x1C)++;
}

void DripEmitterMain(StageActor *arg0) {
    D_sc05_001_801AEAF8[arg0->state]();
}

void DripEmitterInit(StageActor *o) {
    o->timer = rand();
    o->state++;
    o->workFE = (u16)o->unkFC + rand() % 16 + 0x10;
}

void DripEmitterUpdate(StageActor *o) {
    if (GroundDistSqToPlayer(o) <= 0x100000) {
        if (o->timer % o->unkFC == 0) {
            PickDripPoint((s32)o);
            SpawnActorArg(0x183, 1, o);
            o->workFE = (u16)o->unkFC + rand() % 16 + 0x10;
        }
        if (o->timer % o->workFE == 0) {
            PickDripPoint((s32)o);
            SpawnActorArg(0x183, 1, o);
        }
    }
    o->timer++;
}

void PickDripPoint(StageActor *arg0) {
    s32 sp10;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = rand();
    var_a1 = temp_v0;
    if (temp_v0 < 0) {
        var_a1 = temp_v0 + 0xFFF;
    }
    AngleToVec2((s32) &sp10, temp_v0 - ((var_a1 >> 0xC) << 0xC), 0x30);
    arg0->pos[0].h.i = (s16) ((u16)arg0->origin[0] + sp10);
    arg0->pos[2].h.i = (s16) ((u16)arg0->origin[2] + (sp10 >> 0x10));
}

void BurnMain(StageActor *arg0) {
    D_sc05_001_801B267C[arg0->state]();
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
    InitSpriteKind3(temp_v0, (s32) &D_sc05_001_801B2630, 0x214, 0x168);
    temp_v0->unk04 = 0x50000000;
    temp_v0->unk27 = 0x24;
    StartSpriteAnim(temp_v0, (s32) ((u8 *)arg0 + 0xDC), (s32) &D_sc05_001_801B263C);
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

void ChestMain(StageActor *arg0) {
    D_sc05_001_801B29B8[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc05_001_801B26A8) != 0) {
        if (!(GetFlag(D_sc05_001_801B2710[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
            arg0->ext0 = SpawnTalkMarker(arg0, (s32) &ChestCanOpen);
        } else {
            arg0->param = (u16) ((u16)arg0->param | 0x4000);
        }
        temp_v0 = SpawnActorArg(0x8F, (s32) (s16) (u16)arg0->param, arg0);
        arg0->link = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn(arg0);
            return;
        }
        SetScript(arg0, (s32) &D_sc05_001_80185D94);
        arg0->state = 1;
    }
}

void ChestAlignLid(StageActor *arg0) {
    arg0->link->model->rot.vy = (s16) (((u16)arg0->model->rot.vy + 0x800) & 0xFFF);
    arg0->state = 2;
}

void ChestIdle(void) {
}

void ChestStartOpen(StageActor *arg0) {
    s32 *var_a1;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = arg0->message;
    if (!(AF(temp_s0, u16, 8) & 0x8000)) {
        if (GetFlag(0x1D) & 0xFF) {
            D_sc05_001_801B28F4 = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc05_001_801B2858[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc05_001_801B28E0 = 0;
            SetFlag(D_sc05_001_801B2858[AF(temp_s0, u16, 0xC)], 1);
            D_sc05_001_801B28DC = 2;
        } else {
            D_sc05_001_801B28F4 = AF(temp_s0, s32, 0);
            var_v0 = D_sc05_001_801B27D4[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc05_001_801B28DC = 0;
            D_sc05_001_801B28E0 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc05_001_801B2908);
    } else {
        var_a1 = &D_sc05_001_801B2974;
        *var_a1 = AF(temp_s0, s32, 0);
        RunScript((s32) arg0, (s32) (var_a1 - 7));
    }
    arg0->state = 4;
    arg0->param = (u16) ((u16)arg0->param | 0x8000);
}

void ChestFinishOpen(StageActor *arg0) {
    void *temp_s2;

    temp_s2 = arg0->message;
    if (UpdateScript((s32) arg0) != 0) {
        EndEvent((s32) arg0);
        if (GetFlag(D_sc05_001_801B2710[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc05_001_801B2710[AF(temp_s2, u16, 0xA)] == 0x54) {
                SetProgress(0x5A);
                SetFlag(0xEA, 1);
            }
            if ((AF(temp_s2, u16, 8) & 0x4000) && (GetFlag(0x1D) & 0xFF)) {
                UploadFlagImages(0);
            }
            if (ChestAllFlagsSet() == 1) {
                GiveItem(0x26);
            }
            arg0->param = (u16) ((u16)arg0->param & 0x8000);
            FreeActor(arg0->ext0);
        }
        arg0->state = 2;
    }
}

void ChestRemoveMarker(StageActor *arg0) {
    arg0->state = 2;
    FreeActor(arg0->ext0);
}

void func_sc05_001_80185614(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc05_001_80185624(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc05_001_801B2710[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
}

void ChestAddMoney(u8 *arg0) {
    AddMoney((s32) &g_Player, (s32) AF(AF(arg0, void *, 0xDC), u16, 0xC));
}

s32 IsItemGetDone(void) {
    return GetItemGetResult() == 1;
}

s32 ChestAllFlagsSet(void) {
    s32 i;

    for (i = 0; i < 0x26; i++) {
        if (!(GetFlag(D_sc05_001_801B2710[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc05_001_801B29E0[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_001_801B26DC) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc05_001_801B30A0);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc05_001_801B2E80);
        }
        arg0->state = 1;
    }
}

void ChestLidWaitCommand(StageActor *arg0, s32 arg1) {
    s16 temp_v1;

    if (arg0->unkFC != (s16)arg0->parent->id) {
        FreeActor((s32) arg0, arg1);
        return;
    }
    temp_v1 = arg0->workFE;
    if (temp_v1 == 1) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc05_001_801B2E90);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc05_001_801B2F98);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc05_001_801B30A0);
        } else {
            SetScript((s32) arg0, (s32) &D_sc05_001_801B2E80);
        }
        arg0->workFE = 0;
    }
}

s32 *ChestCanOpen(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 f;
    Mover *p;
    s32 *r;

    p = (u8 *)o->parent;
    gte_SetRotMatrix((u8 *) g_PlayerModel + 0x34);
    gte_SetTransMatrix((u8 *) g_PlayerModel + 0x34);
    RotTransSV(&D_sc05_001_801B29D0[0], &a, &f);
    RotTransSV(&D_sc05_001_801B29D0[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}
