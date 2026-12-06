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
extern void (*D_sc04_005_8018B694[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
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
extern void SpawnEffect();
extern void (*D_sc04_005_8018B6EC[])();
extern s32 PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc04_005_8018B700[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc04_005_8018B714[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc04_005_8018B7BC[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc04_005_8018B7D0[])();
extern u8 D_sc04_005_8018B7DC;
extern void StartPlayerActionScript();
extern u8 D_sc04_005_8018B7E0;
extern void RoomCameraUpdate();
extern void (*D_sc04_005_8018B7EC[])();
extern void RunScript();
extern u8 D_sc04_005_8018B844;
extern void (*D_sc04_005_8018B920[])();
extern u8 D_sc04_005_8018B908;
extern void (*D_sc04_005_8018B930[])();
extern void (*D_sc04_005_8018B96C[])();
extern void (*D_sc04_005_801999B4[])();
extern void (*D_sc04_005_801999EC[])();
extern void (*D_sc04_005_80199B40[])();
extern void (*D_sc04_005_801ADC68[])();
extern void StompGolemEnterAim();
extern void (*D_sc04_005_801B0AF4[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc04_005_80187E20;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc04_005_801B07E4;
extern s32 * ChestCanOpen();
extern s32 D_sc04_005_801B084C[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern s32 D_sc04_005_801B0A18;
extern s32 D_sc04_005_801B0A1C;
extern s32 D_sc04_005_801B0A30;
extern s32 D_sc04_005_801B0A44;
extern s32 D_sc04_005_801B0AB0;
extern s32 D_sc04_005_801B0994[];
extern s32 D_sc04_005_801B0910[];
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc04_005_801B0B1C[])();
extern u8 D_sc04_005_801B0818;
extern u8 D_sc04_005_801B0FBC;
extern u8 D_sc04_005_801B11DC;
extern u8 D_sc04_005_801B0FCC;
extern u8 D_sc04_005_801B10D4;
extern void (*D_sc04_005_801B5B94[])();
extern void (*D_sc04_005_801B5BEC[])();

extern u8 D_sc04_005_8018B520;
extern void (*D_sc04_005_8018B578[])();
extern void StartRumbleScript();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern u8 D_sc04_005_80199980;
extern void (*D_sc04_005_801999A8[])();
extern void CollidePlayerMove();
extern s32 ProbePlatformByMove();
extern void ProbeGroundByMove();
extern s32 ShockReactionStep_1();
extern s32 NextObjState();
extern void PlaySePositional();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();
extern s8 D_sc04_005_801C1C4B;
extern void SetObjTimer();
extern void func_801495C4();
extern s32 TickObjTimer();
extern void ShockArcFxDraw();

extern s32 D_sc04_005_8018B7F8[];
extern s32 func_8013B7F4();
extern s32 SetState();
extern s32 StepSpriteAnim();
extern void FreeProp();

extern void ThrownReactionStep_1();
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
extern s32 func_800D0F8C();
extern u8 D_sc04_005_8018B8D4;
extern s32 * TalkObjCanTalk_3B1();
extern void SetMoverTimer();
extern void NextState();
extern u8 D_sc04_005_8018B960;
extern void CopyPosInt();
extern void InitSpriteKind3();
extern u8 D_sc04_005_80199AAC;
extern u16 D_sc04_005_80199AB0;
extern void RewardLightDrawFan();
extern s32 RewardLightTestClear();
extern void RewardLightStartEvent();
extern void (*D_sc04_005_80199CC4[])();
extern void CountMarkedEnemyFinish();
extern void GainStat0FromActor();
extern u8 D_sc04_005_80199B8C;
extern u8 D_sc04_005_80199BC0;
extern u8 D_sc04_005_80199C28;
extern u8 D_sc04_005_801A4378;
extern void SpawnShadow();
extern s32 StopWithGravity();
extern u8 D_sc04_005_801A4400;
extern s32 DistSqToTarget();
extern s16 g_PlayerHitKind;
extern u8 D_sc04_005_80199B7C;
extern u8 D_sc04_005_80199C98;
extern u8 D_sc04_005_80199CB4;
extern u8 D_sc04_005_80199CBC;
extern s32 SetLocalVelocityXZ();
extern s32 ActorSegmentDamagesPlayer();
extern u8 D_sc04_005_80199B6C;
extern u8 D_sc04_005_80199CA4;
extern u8 D_sc04_005_80199CAC;
extern u8 D_sc04_005_801A44A8;
extern s32 MoveCollide();
extern void (*D_sc04_005_801A4CBC[])();
extern s32 GetCloneBlastDone();
extern u8 D_sc04_005_801A4BF0;
extern u8 D_sc04_005_801A4C24;
extern u8 D_sc04_005_801A4C64;
extern u8 D_sc04_005_801AD498;
extern void SetReactionStep();
extern u8 D_sc04_005_801ADC00;
extern u8 D_sc04_005_801ADC34;
extern u8 D_sc04_005_801B0434;
extern s32 func_80143994();
extern void StopMotion();
extern s32 TurnStepToTarget();
extern u16 g_PlayerX;
extern u16 D_80126B66;
extern void (*D_sc04_005_801B13B0[])();
extern s32 SpawnKind205();
extern u8 D_sc04_005_801BE3DC;
extern s32 CopycatMatchAction();
extern u8 D_sc04_005_801BE484;
extern u8 D_sc04_005_801BE52C;
extern u8 D_sc04_005_801BE7C4;
extern u8 D_sc04_005_801BEBAC;
extern u8 D_sc04_005_801B59C0;
extern u8 D_sc04_005_801BEAA4;
extern void SetLocalVelocity();
extern u8 D_sc04_005_801BE63C;
extern u8 D_sc04_005_801BE6A4;
extern u8 D_sc04_005_801BE75C;
extern u8 D_sc04_005_801BED14;
extern void CopycatRestoreParts();
extern s32 DespawnActor();
extern void SwingTrailDraw();
extern s32 TickTimer();
extern u8 D_sc04_005_801B59D0;
extern void (*D_sc04_005_801B5BA8[])();
extern void CopycatDrawBlueGlow();
extern u8 D_sc04_005_801B811C;
extern void UpdateModelZYX();
extern u8 D_sc04_005_801B5BB0;
extern u8 D_sc04_005_801B5BBC;
extern void StartSpriteAnim();
extern void StopWithHalfGravity();
extern u8 D_sc04_005_801BEE54;
extern void (*D_sc04_005_801BEE64[])();
extern void CarryPlayerExact();
extern void DropBlockPushPlayer();


extern u8 D_sc04_005_801B59F0;
extern void CopycatDrawRedGlow();

extern u8 D_sc04_005_801B598C;
extern u8 D_sc04_005_801B5AA8;

extern u8 D_sc04_005_801C1C38[];


extern s32 ClearPlayerHittable();
extern void EnterPlayerStanding();
extern void Ability_EndOnHit();
extern u8 D_sc04_005_8018B4E8[];
extern void SetVelFromPushKeepAxes();
extern void MoveObjByVel();
extern void AddFallSpeedLimited();
extern void ApplyFallSpeed();
extern s32 func_801535F4();
s32 ThrownReactionResetPlayer(s32 arg0);
extern void StartPlayerSlide();

extern u8 D_sc04_005_801A4918;
extern u8 D_sc04_005_801A4AD8;
extern u8 D_sc04_005_801AD9D8;
extern u8 D_sc04_005_801ADAF8;
extern u8 D_sc04_005_801BEFBC;
extern void func_8001C810();
extern s32 DropBlockEnterRest();
extern s32 DropBlockEnterFall();

extern s32 D_sc04_005_80199B0C[];
extern s32 D_sc04_005_80199AB8[];
extern s32 D_sc04_005_80199AF4[];
extern void (*D_sc04_005_801B5B30[])();
extern void CopycatDrawGlows();
extern s32 CopycatBodyHitsPlayer();
extern void CopycatKeepApart();
extern u8 * CopycatSpawnProp();
extern s32 CopycatFinish();
extern void DespawnIfFar();

extern s32 D_8011F9C4;
extern u8 D_sc04_005_8018BD10;
extern u8 D_sc04_005_8018BE50;
extern void SetVar32();
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc04_005_8018BEC8;
extern u8 D_sc04_005_8018C0BC;
extern s32 PlayerEvent08();
extern void AnchorPropEmitterSpawnOne();
extern void *g_PlayerModel;
extern u8 D_sc04_005_80199988;
extern s32 ShowQueuedDamageNumber();
extern s32 SetPlayerMotion();
s32 ShockReactionClearSlots();
extern s32 SetPlayerEvent100();
extern s32 TurnStep();
extern s32 HeadingToPoint();
extern s32 D_8011F730;
extern s32 CopycatSwingHitsPlayer();
extern s32 CalcPower02();

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
extern SV8 D_sc04_005_801C214C[4];
extern CV D_sc04_005_801C216C;
extern CV D_sc04_005_801C2170;
extern u8 D_sc04_005_801C2174;
extern u8 D_sc04_005_801C2175;
extern u8 D_sc04_005_801C2176;
extern u8 D_sc04_005_801C2178;
extern u8 D_sc04_005_801C2179;
extern u8 D_sc04_005_801C217A;
extern s32 D_sc04_005_801C217C;
extern void SetIdentityRot();
extern void DrawPrimG4Screen();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02[];
extern u32 g_WorldOtTable[2][0x1000];
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
extern u16 D_800B99DA;
extern s16 D_800B9A08;
extern u8 D_sc04_005_8018B644;
extern u8 D_sc04_005_8018B5E0[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
extern void SetShapeCircle();
extern u8 D_sc04_005_801C1A28;
extern u8 D_sc04_005_801C1A29;
extern u8 D_sc04_005_801C1A2A;
extern u8 D_sc04_005_801C1A2C;
extern u8 D_sc04_005_801C1A2D;
extern u8 D_sc04_005_801C1A2E;
extern s32 D_sc04_005_801C1C2C;
extern s32 D_sc04_005_801C1C30;
extern s32 D_sc04_005_801C1C34;
extern s32 AllocSpriteInRange();
extern void func_8001CD50();
extern u16 D_sc04_005_801B2020;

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
    ot = g_WorldOtTable[D_800B9A02[0]];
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

void ThrownReactionMain(u8 *arg0) {
    StartRumbleScript((s32) &D_sc04_005_8018B520);
    D_sc04_005_8018B578[AF(arg0, u16, 2)](arg0);
}

void ThrownReactionStep_0(s32 arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    ThrownReactionStep_1(arg0);
    NextObjState(arg0);
}

typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s32 x, y, z, pad; } V4;
extern s8 D_sc04_005_8018B6C0[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();

extern u8 D_sc04_005_8018B528;
extern u8 D_sc04_005_8018B4E0[];
extern u8 D_sc04_005_8018B4E4[];
extern void SetObjPush();
extern void SetFallSpeed();

void ThrownReactionStep_1(s32 arg0) {
    s16 temp_v0;

    temp_v0 = (AF(arg0, u16, 0xF4) + 0x800) & 0xFFF;
    AF(AF(arg0, void *, 0x20), s16, 0x12) = temp_v0;
    AF(arg0, s16, 0x244) = temp_v0;
    SetPlayerMotion(arg0, (s32) &D_sc04_005_8018B528);
    AF(arg0, s32, 0x234) = 0;
    StartFace(arg0, 0x1C);
    SetObjPush(arg0, 0, 0, *(s32 *)&D_sc04_005_8018B4E0[(AF(arg0, s16, 0xF2) * 0x10)]);
    SetFallSpeed(arg0, *(s32 *)&D_sc04_005_8018B4E4[(AF(arg0, s16, 0xF2) * 0x10)]);
    ClearPlayerHittable(arg0);
    SetObjTimer(arg0, 0x96);
    NextObjState(arg0);
}

void ThrownReactionStep_2(u8 *arg0) {
    u16 s;
    u8 *o;

    o = AF(arg0, u8 *, 0x20);
    ClearPlayerHittable(arg0);
    s = AF(o, u16, 0x12);
    AF(o, u16, 0x12) = AF(arg0, u16, 0x244);
    SetVelFromPushKeepAxes(arg0);
    MoveObjByVel(arg0);
    AddFallSpeedLimited(arg0, *(s32 *)(D_sc04_005_8018B4E8 + AF(arg0, s16, 0xF2) * 0x10));
    ApplyFallSpeed(arg0);
    AF(o, u16, 0x12) = s;
    if (AF(arg0, s32, 0x234) == 0 && AF(arg0, s32, 0x34) >= 0 && (AF(arg0, u16, 0xB8) & 0x8000)) {
        AF(arg0, u16, 0xB8) = AF(arg0, u16, 0xBA);
        AF(arg0, s32, 0x234) += 1;
    }
    switch (func_801535F4(arg0)) {
    case 1:
        ThrownReactionResetPlayer(arg0);
        EnterPlayerStanding(arg0);
        SpawnEffect(2, arg0, 0, 0, 0, 1, 0);
        Ability_EndOnHit(arg0);
        break;
    case 2:
        ThrownReactionResetPlayer(arg0);
        StartPlayerSlide(arg0);
        SpawnEffect(2, arg0, 0, 0, 0, 1, 0);
        Ability_EndOnHit(arg0);
        break;
    case 0:
    default:
        if (TickObjTimer(arg0) != 0) {
            ThrownReactionResetPlayer(arg0);
            EnterPlayerStanding(arg0);
            SpawnEffect(2, arg0, 0, 0, 0, 1, 0);
            Ability_EndOnHit(arg0);
        }
        break;
    }
}

s32 ThrownReactionResetPlayer(s32 arg0) {
    return ResetPlayerAfterHit(arg0);
}

typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern u8 g_CameraFocus;
extern u8 D_sc04_005_8018B7F4[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

extern s32 FindActorByKind();
extern u8 D_sc04_005_8018B938;
extern s32 SpawnPropAt();
extern void ObjLocalToWorld();

extern u8 D_sc04_005_801C1C4C;
extern s32 ShockSparkFxFade();

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern u8 D_sc04_005_8018B5AC;
extern u8 D_sc04_005_8018B5E8;
extern u8 D_sc04_005_801B1FF8;
extern u8 D_sc04_005_801C19B8;
extern u8 D_sc04_005_801C19C4;
extern u8 D_sc04_005_801C19C5;
extern u8 D_sc04_005_801C19C6;
extern u8 D_sc04_005_801C19D4;
extern u8 D_sc04_005_801C19D5;
extern u8 D_sc04_005_801C19D6;
extern u8 D_sc04_005_801C19E5;
extern u8 D_sc04_005_801C19E6;
extern u8 D_sc04_005_801C19E8;
extern u8 D_sc04_005_801C19E9;
extern u8 D_sc04_005_801C19EA;
extern u8 D_sc04_005_801C19EC;
extern u8 D_sc04_005_801C19ED;
extern u8 D_sc04_005_801C19EE;
extern u8 D_sc04_005_801C19F4;
extern u8 D_sc04_005_801C1A68;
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
extern void RewardLightBuildFanPrims();

extern void SetSpriteMatrixLinked();
extern void SetSpriteMatrix();



extern s16 D_sc04_005_801ADC58[];
extern s32 TraceMap();
extern s32 IsSteelActive();
extern s32 GroundDistSqToPlayer();
extern s32 HeadingToPlayer();
extern u8 D_sc04_005_801B1250;
extern u8 D_sc04_005_801B1268;
extern u8 D_sc04_005_801B1A20;
extern s32 ActorTouchesPlayer();

typedef union { s32 w; XY s; } UXY;
extern s32 AllocActorSprite();
extern void InitNullSprite();
extern u8 D_sc04_005_801C2180;
extern u16 D_sc04_005_80199AB2;
extern u16 D_sc04_005_80199AA4;
extern u16 D_sc04_005_80199AA6;
extern void RewardLightSpawnChest();
extern void RewardLightFreeEnemies();
extern void ZeroFill();
extern void InitNullModel();
extern u8 D_sc04_005_80199AA0;
extern void RewardLightDrawColumn();
extern OtRef g_WorldOtOrg[];
extern s32 D_sc04_005_80199B50[];
extern void AngleToVec2();
extern void LoadWorldScreenMatrix();
extern void AddDrawModeAt();
extern u8 *AllocPrim();
extern u8 D_800D3918;
extern s32 SetForwardVelocity();
extern s32 RestorePrevPos();
extern s32 MoveOnGround();
extern u8 g_WallNormal;
extern s32 HeadingToSV();
extern s32 D_80126B84;
extern u8 D_sc04_005_801BE9EC;
extern u8 D_sc04_005_801BE5B4;
extern void CopycatMirrorVelocity();
extern void AnimStepNow();
extern u8 D_sc04_005_801B5A98;
extern u8 D_sc04_005_801B80B0;
extern u8 D_sc04_005_801B80E8;
extern void GetPartWorldMatrix();
extern s32 SpawnActorFromDef();
extern void SetModelParts();
extern s32 PosDistSq();
extern s32 D_80126B68;
extern s32 D_80126B70;
extern s32 CanGuard();
extern s32 PlayerEvent100();
extern void ProjectPoint();
extern s32 SVecDistSq();
extern s16 D_sc04_005_801B5BA4[];
extern s32 HeadingTo();
extern void MoveObject();
extern s32 TargetInFront();
extern void CopycatGlowMatrix();
extern s8 D_sc04_005_801B5A10[];
extern s8 D_sc04_005_801B5A24[];
extern s8 D_sc04_005_8018ABDC[];
extern s8 D_sc04_005_8018ABF0[];

extern void PosToSVec();
extern s32 AllocSprite16To3E();
extern void func_8001CD9C();
extern SV8 D_sc04_005_80199A00[];
extern CV *D_sc04_005_801999E4[];
extern u8 D_sc04_005_801BE88C;
extern s32 CalcPower03();

extern s32 SpawnPropFrom();

extern u8 D_sc04_005_801AD540;
extern u8 D_sc04_005_801AD648;
extern u8 D_sc04_005_801A4CAC;
extern u8 D_sc04_005_801A4CB4;
extern s32 ActorSegmentHitsPlayer();
extern s16 g_PlayerHitFacing;
extern s16 g_PlayerHitDamage;
extern u8 g_GroundNormal;
extern s32 HitPlayer();
extern s32 g_PlayerHitData;
extern s32 PathHitsModel();
extern s32 DistSq();
extern s32 CollidePath();
extern void *g_ActiveCamera;
extern SV8 D_sc04_005_801BEE74;
extern V3 D_sc04_005_801BEE7C;


extern u8 D_sc04_005_801B11FC;
extern u8 D_sc04_005_801B1230;
extern u8 D_sc04_005_801B19A0;

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
extern s32 D_sc04_005_801C19BC;
extern s32 D_sc04_005_801C19C0;
extern s32 D_sc04_005_801C19C8;
extern s32 D_sc04_005_801C19CC;
extern s32 D_sc04_005_801C19D0;
extern s32 D_sc04_005_801C19D8;
extern s32 D_sc04_005_801C19DC;
extern s32 D_sc04_005_801C19E0;
extern s32 func_80153CBC();
extern s32 GetPlayerAction();
extern s32 GetMarkedEnemyFinishes();
extern s32 RewardLightCountEnemies();
extern s32 HeadingToTarget();
extern u8 D_sc04_005_801A4550;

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
    *(s32 *)&D_sc04_005_801C19B8 = D_sc04_005_801C19C8 = D_sc04_005_801C19D8 = v.vx;
    D_sc04_005_801C19BC = D_sc04_005_801C19CC = D_sc04_005_801C19DC = v.vy;
    D_sc04_005_801C19C0 = D_sc04_005_801C19D0 = D_sc04_005_801C19E0 = v.vz;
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
        if (SetupActor(arg0, &D_sc04_005_8018B5AC) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc04_005_801B1FF8);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc04_005_8018B5E8);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc04_005_801C19B8;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc04_005_801C19E8;
        func_8001CD50(o, p);
        D_sc04_005_801C19EA = 0x80;
        p[0] = 0x80;
        D_sc04_005_801C19E9 = 0xE0;
        D_sc04_005_801C19ED = 0;
        D_sc04_005_801C19EC = 0;
        D_sc04_005_801C19EE = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc04_005_801B2020;
        b = (U12x9 *) &D_sc04_005_801C1A68;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc04_005_801C19E6 = 0xFF;
        D_sc04_005_801C19F4 = 0xFF;
        D_sc04_005_801C19D6 = 0xFF;
        D_sc04_005_801C19D4 = 0xFF;
        D_sc04_005_801C19C6 = 0xFF;
        D_sc04_005_801C19C4 = 0xFF;
        D_sc04_005_801C19E5 = 0x80;
        D_sc04_005_801C19D5 = 0x80;
        D_sc04_005_801C19C5 = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc04_005_801C1A68;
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
            if (arg0->hitCode == D_sc04_005_8018B5E0[(s16) i]) {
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
            StartEvent(arg0, &D_sc04_005_8018B644);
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
        p = &D_sc04_005_801C1A28;
        func_8001CD50(o, p);
        D_sc04_005_801C1A29 = 0xFF;
        D_sc04_005_801C1A2A = 0xFF;
        p[0] = 0xFF;
        D_sc04_005_801C1A2E = 8;
        D_sc04_005_801C1A2C = 8;
        D_sc04_005_801C1A2D = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc04_005_801C1C2C;
        q[0] = v.vx;
        D_sc04_005_801C1C30 = v.vy;
        D_sc04_005_801C1C34 = v.vz;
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

    t = (U12 *) &D_sc04_005_801B2020;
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
    D_sc04_005_8018B694[arg0->state]();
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

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern void CallActionHandler();
extern void ResetScriptVM();
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern u8 g_PlayerFocus;
extern s32 D_801274D8;
extern s32 D_801274DC;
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
extern u8 D_sc04_005_801B1270;
extern u8 D_sc04_005_801B1370;
s32 DropBlockTestBoxXZ(StageActor *arg0, s32 arg1, u16 arg2);
extern s32 DropBlockTestOverPlayer();
extern s32 DropBlockFindHitActor();
void DropBlockHitThrower(StageActor *arg0, s32 arg1);
extern s32 MoveCollidePassable();
extern void FreeShadow();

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

void func_sc04_005_8017DED0(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc04_005_8018B6EC[arg0->state]();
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
    t = D_sc04_005_8018B6C0;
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
    t = D_sc04_005_8018B6C0;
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
        t = D_sc04_005_8018B6C0;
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

void func_sc04_005_8017E538(u8 *arg0) {
    D_sc04_005_8018B700[AF(arg0, u16, 2)]();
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
    D_sc04_005_8018B714[arg0->state]();
}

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

void RoomStart_1(void) {
    D_8011F9C4 = 1;
    SetFlag(0xCE, 1);
    SetVar32(4, 0xCE);
    PlaySoundId(6, 0);
    g_SpawnListFixed = &D_sc04_005_8018BD10;
    g_SpawnListRanged = &D_sc04_005_8018BE50;
    RestartRoomSeq(0);
}

void RoomStart_2(void) {
    D_8011F9C4 = 1;
    SetFlag(0xCF, 1);
    SetVar32(4, 0xCF);
    PlaySoundId(6, 0);
    g_SpawnListFixed = &D_sc04_005_8018BEC8;
    g_SpawnListRanged = &D_sc04_005_8018C0BC;
    RestartRoomSeq(1);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc04_005_8018B7BC[arg0->unk15]();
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
    D_sc04_005_8018B7D0[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc04_005_8018B7DC, 0x01000000);
}

void StartRoomTaskAction(void) {
    StartPlayerActionScript((s32) &D_sc04_005_8018B7E0, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x384;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x2AA;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc04_005_8018B7EC[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    B8 v;

    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint(arg0, (s32) &v);
}

void RoomCameraMode_1(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc04_005_8018B7F4)[t];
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
    return func_8013B7F4(D_sc04_005_8018B7F8[arg0], 0);
}

extern WorkHead D_800AF630;

typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern SV8 D_sc04_005_801B0B0C[];
extern SV8 D_sc04_005_801B5B84[];

extern void RotateSVectorY();

extern u8 D_sc04_005_801ADC4C;

extern void (*D_sc04_005_8018B8B4[])();

void ItemGate62Main(StageActor *o) {
    if (o->state != 0) {
        UpdateModelZYX(o);
    }
    D_sc04_005_8018B8B4[o->state](o);
}

s32 HasItem62(void) {
    return func_800D0F8C(0x62) != 0;
}

extern u8 D_sc04_005_8018B810;
extern s32 *ItemGate62CanTalk();

void ItemGate62Init(StageActor *o) {
    if (SetupActor(o, &D_sc04_005_8018B810) != 0) {
        if (GetFlag(0xDC) & 0xFF) {
            FreeActor(o);
        } else {
            o->reactive = 1;
            o->targetClass = 2;
            AF(o, s16, 0xAE) = -1;
            o->reactMask = 0;
            o->state = 1;
            o->reactOpts |= 3;
            SetScript(o, &D_sc04_005_80187E20);
            o->link = SpawnTalkMarker(o, ItemGate62CanTalk);
            o->model->unk04 |= 0x1000000;
        }
    }
}

void ItemGate60Idle(void) {
}

void ItemGate62Talk(StageActor *arg0) {
    RunScript(arg0, (s32) &D_sc04_005_8018B844);
    arg0->state = 3;
}

void ItemGate62Rise(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
        if (arg0->stateCount != 0) {
            SetFlag(0xDC, 1);
            PlaySoundId(4, 0xB1D);
            FreeActor(arg0->link);
            FreeActor(arg0);
            return;
        }
    }
    if (arg0->work10A != 0) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 2);
        arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i ^ 2);
        if ((arg0->origin[1] - (s16) (u16)arg0->pos[1].h.i) >= 0x121) {
            arg0->work10A = 0;
            PlaySoundId(4, 0xB1D);
        }
    }
}

s32 *ItemGate62CanTalk(StageActor *arg0) {
    s32 *r;

    if (GroundDistSqToPlayer(arg0->parent) < 0x2401) {
        arg0->parent->state = 2;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

s32 PickMusicPack_55(void) {
    return 0x55;
}

void TalkObjMain_3B1(StageActor *arg0) {
    D_sc04_005_8018B920[arg0->state]();
}

void TalkObjInit_3B1(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_005_8018B8D4) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc04_005_80187E20);
        arg0->link = SpawnTalkMarker(arg0, (s32) &TalkObjCanTalk_3B1);
    }
}

void TalkObjIdle_3B1(void) {
}

void TalkObjTalk_3B1(StageActor *arg0) {
    RunScript(arg0, (s32) &D_sc04_005_8018B908);
    arg0->state = 3;
}

void TalkObjEnd_3B1(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

s32 *TalkObjCanTalk_3B1(StageActor *o) {
    s32 *r;

    if (DistSqToPlayer(o->parent) < 0x1001 && GetPlayerAction() == 0) {
        o->parent->state = 2;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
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

void AnchorPropEmitterMain(StageActor *arg0) {
    D_sc04_005_8018B930[arg0->state]();
}

void AnchorPropEmitterInit(StageActor *arg0) {
    SetMoverTimer(arg0, 0);
    NextState(arg0);
}

void AnchorPropEmitterTick(StageActor *arg0, s32 arg1, s32 arg2) {
    s16 temp_v1;
    s32 var_s0;
    s32 var_s0_2;

    if (TickTimer(arg0, arg1, arg2) != 0) {
        temp_v1 = arg0->param;
        switch (temp_v1) {                          /* irregular */
        case 0:
            if ((AF(g_PlayerModel, s32, 4) >= 0) && (PlayerEvent08((s32) &g_Player) == 0)) {
            case 1:
                AnchorPropEmitterSpawnOne(arg0);
                var_s0 = 0;
loop_7:
                if (!(rand() & 1)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                if (!(rand() & 3)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                var_s0 += 1;
                if (var_s0 < 3) {
                    goto loop_7;
                }
            }
            break;
        default:
            AnchorPropEmitterSpawnOne(arg0);
            var_s0_2 = 0;
            do {
                if (!(rand() & 1)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                if (!(rand() & 3)) {
                    AnchorPropEmitterSpawnOne(arg0);
                }
                var_s0_2 += 1;
            } while (var_s0_2 <= 0);
            break;
        }
        SetMoverTimer(arg0, (rand() & 0x1F) | 0x20);
    }
}

void AnchorPropEmitterSpawnOne(StageActor *arg0) {
    s32 sp10;
    s16 t;
    s32 i;
    StageActor *v;
    u8 *q;
    u8 *p;

    t = arg0->param;
    p = (t * 8) + (u8 *)&D_sc04_005_8018B938;
    switch (t) {
    case 0:
        ObjLocalToWorld((s32) &g_Player, (s32) p, (s32) &sp10);
        SpawnPropAt(0x56, (s32) &sp10);
        break;
    case 1:
        v = FindActorByKind(0x245);
        if (v != 0) {
            FaceHelper(v, (s32) p, (s32) &sp10);
            SpawnPropAt(0x56, (s32) &sp10);
        }
        break;
    default:
        q = (u8 *)&g_Actors;
        for (i = 0; i < 0x60; i++, q += 0x10C) {
            if (*(u16 *)q == AF(p, s16, 6)) {
                FaceHelper((s32) q, (s32) p, (s32) &sp10);
                SpawnPropAt(0x56, (s32) &sp10);
            }
        }
        break;
    }
}

void AnchorEmitterSpriteMain(Prop *arg0) {
    D_sc04_005_8018B96C[arg0->state]();
}

void AnchorEmitterSpriteInit(Prop *arg0) {
    s32 temp_s0;
    SpriteRec *temp_s1;

    temp_s1 = (s32)arg0->model;
    CopyPosInt((u8 *)arg0 + 4, (s32) ((u8 *)arg0 + 0x10));
    InitSpriteKind3(temp_s1, (s32) &D_sc04_005_8018B960, 0x270, 0x100);
    temp_s1->unk27 = 0x9C;
    temp_s1->unk24[2] = 0x40;
    temp_s1->unk24[1] = 0x40;
    temp_s1->unk24[0] = 0x40;
    temp_s1->unk04 = (s32) ((s32)temp_s1->unk04 | 0xD0000000);
    arg0->unk2C.w = 0;
    arg0->unk30.h.frac = (s16) ((rand() & 3) + 1);
    temp_s0 = rand();
    temp_s1->unk10[1] = (s16) (((temp_s0 & 3) << 0xA) + ((rand() & 0xF) * 0x44));
    SetObjTimer((s32) arg0, rand() & 0xF);
    arg0->state = (u16) (arg0->state + 1);
}

void AnchorEmitterSpriteStep_1(Prop *arg0) {
    void *temp_s1;

    temp_s1 = arg0->model;
    if (TickObjTimer((s32) arg0) != 0) {
        AF(temp_s1, s32, 4) = (s32) (AF(temp_s1, s32, 4) & 0x7FFFFFFF);
        SetObjTimer((s32) arg0, 0x10);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void AnchorEmitterSpriteStep_2(Prop *o) {
    u8 *p;
    SV8 v;
    u16 a;

    p = o->model;
    a = o->unk2C.h.frac + 0x40;
    o->unk2C.h.frac = a;
    v.z = rsin((s16)a) / 256;
    v.x = v.y = 0;
    RotateSVectorY(AF(p, s16, 0x12), &v, &v);
    o->pos[0].h.i = o->vel[0].h.i + v.x;
    o->pos[2].h.i = o->vel[2].h.i + v.z;
    o->pos[1].h.i -= (s16)o->unk30.h.frac;
    o->unk2C.h.i += 0x10;
    AF(p, s16, 0x18) = AF(p, s16, 0x1A) = AF(p, s16, 0x1A) + o->unk2C.h.i;
    AF(p, u8, 0x24) = AF(p, u8, 0x25) = AF(p, u8, 0x26) = AF(p, u8, 0x26) - 4;
    if (TickObjTimer(o) != 0) {
        FreeProp(o);
    }
}

void ShockReactionMain(u8 *arg0) {
    StartRumbleScript((s32) &D_sc04_005_80199980);
    D_sc04_005_801999A8[AF(arg0, u16, 2)](arg0);
}

void ShockReactionStep_0(s32 arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    ShockReactionStep_1(arg0);
    PlaySe(0x92F);
    NextObjState(arg0);
}

s32 ShockReactionStep_1(s32 arg0) {
    PlaySe(0x451);
    ShowQueuedDamageNumber(arg0);
    SetPlayerMotion(arg0, (s32) &D_sc04_005_80199988);
    ClearPlayerHittable(arg0);
    AF(arg0, u8, 0xDE) = 0x1E;
    AF(arg0, u8, 0xDF) = 0;
    ShockReactionClearSlots();
    SetPlayerEvent100(arg0);
    return NextObjState(arg0);
}

void ShockReactionStep_2(u8 *o) {
    SV8 v;
    s32 i;
    s32 k;
    s32 r0;
    s32 r1;
    s32 r2;
    u8 t;

    PosToSVec(o + 4, &v);
    v.y -= 0x40;
    for (i = 0; i < 3; i++) {
        k = ShockReactionTakeSlot();
        if (k >= 0) {
            SpawnEffect(0x51, o, v.x, v.y, v.z, k, 0);
            r0 = rand();
            r1 = rand();
            r2 = rand();
            SpawnEffect(0x52, o, 0, -0x20, 0x10, (s16)((r0 & 3) * 0x400 + (r1 & 3) * 0xFA + (r2 & 3) * 0x44), 0);
        }
    }
    t = AF(o, u8, 0xDE);
    AF(o, u8, 0xDE) = t + 0xFF;
    if (t == 0) {
        ShockReactionDamage(o);
        EnterPlayerStanding(o);
        Ability_EndOnHit(o);
    } else {
        SetPlayerEvent100(o);
    }
}

s32 ShockReactionDamage(s32 arg0) {
    PlaySePositional(4, 0x92F);
    PlaySe(0x930);
    DamagePlayerHp(arg0, (s32) AF(arg0, s16, 0xF2));
    AF(arg0, u8, 0xA8) = 0x20;
    return ResetPlayerAfterHit(arg0);
}

s32 ShockReactionClearSlots(s32 arg0) {
    s32 var_v1;
    s8 *var_v0;

    var_v1 = 0x13;
    var_v0 = &D_sc04_005_801C1C4B;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 1;
    } while (var_v1 >= 0);
    return (s32) var_v0;
}

s32 ShockReactionTakeSlot(void) {
    s32 i;
    s32 one;
    u8 *p;

    i = 0;
    one = 1;
    for (p = &D_sc04_005_801C1C38; i < 0x14; i++, p++) {
        if (*p != 0) {
            continue;
        }
        *p = one;
        return i;
    }
    return -1;
}

void ShockSparkFxMain(Effect *arg0) {
    D_sc04_005_801999B4[arg0->state]();
}

void ShockSparkFxInit(Effect *o) {
    u8 *p;
    ModelObj *e;
    u8 *q;

    p = (o->arg0 << 6) + &D_sc04_005_801C1C4C;
    e = (u8 *)AllocSprite16To3E();
    q = e;
    o->model = e;
    if (e != 0) {
        func_8001CD9C(e, p);
        SetShapeCircle(p, 0x10);
        ShockSparkFxSetColor(p);
        e->unk04 |= 0x50000000;
        if (o->arg0 != 0) {
            e->scale.vx = e->scale.vy = (rand() & 3) * 0x800 + 0x1000;
            o->vel[0].h.i = (rand() & 0xF) + 3;
            if (rand() & 1) {
                o->vel[0].h.i = -o->vel[0].h.i;
            }
            o->vel[2].h.i = (rand() & 0xF) + 3;
            if (rand() & 1) {
                o->vel[2].h.i = -o->vel[2].h.i;
            }
        } else {
            AF(q, s16, 0x18) = AF(q, s16, 0x1A) = 0x4000;
        }
        o->state++;
    } else {
        ShockSparkFxFree(o);
    }
}

void ShockSparkFxStep_1(Effect *arg0) {
    s32 t;
    u8 *p;
    u16 a;
    u16 e;

    t = arg0->arg0;
    p = (t << 6) + (u8 *)&D_sc04_005_801C1C4C;
    if (t != 0) {
        arg0->pos[0].h.i += (u16)arg0->vel[0].h.i;
        e = (u16)arg0->pos[2].h.i;
        a = (u16)arg0->vel[2].h.i;
        arg0->pos[2].h.i = e + a;
        if (ShockSparkFxFade((s32) arg0, (s32) p, (s32) a) == 0) {
            return;
        }
    }
    ShockSparkFxFree((s32) arg0);
}

void ShockSparkFxFree(Effect *arg0) {
    D_sc04_005_801C1C38[arg0->arg0] = 0;
    FreeEffect(arg0);
}

void ShockSparkFxSetColor(s32 arg0, s32 arg1) {
    AF(arg0, s32, 0) = 0xF0F0F0;
    AF(arg0, s32, 4) = 0;
}

s32 ShockSparkFxFade(Effect *o, u8 *p) {
    s32 v;

    if ((s32)o->arg1 == 0) {
        v = p[1];
        v -= 0x20;
    } else {
        v = p[2];
        v -= 0x20;
    }
    if (v > 0) {
        if ((s32)o->arg1 == 0) {
            v = 0xFF0000 | (v << 8) | v;
        } else {
            v = (v << 16) | 0xFFFF;
        }
        AF(p, s32, 0) = v;
        return 0;
    }
    return 1;
}

void ShockArcFxMain(Effect *arg0) {
    D_sc04_005_801999EC[arg0->state]();
}

void ShockArcFxInit(Effect *arg0) {
    s32 pad[10];
    func_801495C4(arg0->owner, (s32) ((u8 *)arg0 + 4));
    SetObjTimer((s32) arg0, 3);
    arg0->state = (u16) (arg0->state + 1);
}

void ShockArcFxStep_1(Effect *arg0) {
    if (TickObjTimer(arg0) != 0) {
        FreeEffect(arg0);
        return;
    }
    ShockArcFxDraw(arg0);
}

void ShockArcFxStep_2(void) {
}

void ShockArcFxDraw(Effect *o) {
    SV8 m;
    SV8 a;
    SV8 b;
    SV8 c;
    SV8 d;
    s32 i;
    s32 j;
    CV *col;

    col = D_sc04_005_801999E4[(s32)o->arg1];
    o->vel[0].h.frac = o->arg0;
    PosToSVec((u8 *)o + 4, &m);
    for (j = 0; j < 4; j++) {
        a.x = 0;
        a.y = 0;
        a.z = 0;
        b = a;
        c = a;
        for (i = 0; i < 4; i++) {
            d = D_sc04_005_80199A00[i];
            o->vel[0].h.i = i + j;
            ShockArcFxDrawSegment(o, &m, &a, &b, &c, &d, (u8 *)o + 0x10, &col[i]);
        }
    }
}

void ShockArcFxDrawSegment(Effect *arg0, SV8 *arg1, SV8 *arg2, SV8 *arg3, SV8 *arg4, SV8 *arg5,
                            s16 *arg6, CV *arg7) {
    SMtx m;
    SV8 *p2;
    SV8 *p3;
    SV8 *d;

    SetIdentityRot(&m);
    RotMatrixZ(*arg6, &m);
    m.t[0] = arg1->x;
    m.t[1] = arg1->y;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    d = D_sc04_005_801C214C;
    if (arg0->vel[0].h.i == 0) {
        D_sc04_005_801C217C = 0x50000000;
        D_sc04_005_801C2174 = 0;
        D_sc04_005_801C2175 = 0;
        D_sc04_005_801C2176 = 0;
        D_sc04_005_801C2178 = 0;
        D_sc04_005_801C2179 = 0;
        D_sc04_005_801C217A = 0;
    }
    D_sc04_005_801C216C = arg7[0];
    D_sc04_005_801C2170 = arg7[1];
    arg5->x += arg2->x;
    arg5->y += arg2->y;
    {
        s32 r = ((u16 *)arg5)[3] & rand();
        if ((u16)arg0->vel[0].h.i & 1) {
            arg5->x += r;
        } else {
            arg5->x -= r;
        }
    }
    arg5->y += (rand() & 0x1F) - 0x10;
    gte_ldv0(arg2);
    gte_rtv0tr();
    gte_stsv(d);
    gte_ldv0(arg5);
    gte_rtv0tr();
    gte_stsv(&d[1]);
    gte_ldv0(arg3);
    gte_rtv0tr();
    p2 = &d[2];
    gte_stsv(p2);
    *arg3 = *arg5;
    arg3->x -= ((u16 *)arg5)[3] & rand();
    gte_ldv0(arg3);
    gte_rtv0tr();
    p3 = &d[3];
    gte_stsv(p3);
    d->z = arg1->z;
    DrawPrimG4Screen(d);
    gte_ldv0(arg4);
    gte_rtv0tr();
    gte_stsv(p2);
    *arg4 = *arg5;
    arg4->x += ((u16 *)arg5)[3] & rand();
    gte_ldv0(arg4);
    gte_rtv0tr();
    gte_stsv(p3);
    d->z = arg1->z;
    DrawPrimG4Screen(d);
    *arg2 = *arg5;
}

void RewardLightInit(StageActor *o) {
    SpriteRec *p;
    ModelObj *w;
    s16 idx;

    p = (u8 *)AllocActorSprite(o);
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitNullSprite(p);
    o->ext0 = p;
    p->unk20 = &D_sc04_005_801C2180;
    p->unk28 = 0x300;
    p->unk2A = 0x110;
    p->unk27 = 0x78;
    p->unk10[0] = 0x400;
    p->unk08[0] = (u16)o->pos[0].h.i;
    p->unk08[1] = (u16)o->pos[1].h.i;
    p->unk08[2] = (u16)o->pos[2].h.i;
    p->unk18[0] = p->unk18[1] = 0;
    p->unk2C = 0xC004;
    if (o->param & 0x8000) {
        D_sc04_005_80199AB0 = 0x10;
        D_sc04_005_80199AB2 = 0x20;
        p->unk10[2] = 0x400;
    } else {
        idx = AF(o->message, u16, 0xA) - 9;
        o->work108 = idx;
        if ((u8)GetFlag(D_sc04_005_80199AB8[idx]) != 0) {
            RewardLightSpawnChest(o, 0);
            RewardLightFreeEnemies();
            RejectSpawn(o);
            return;
        }
        w = (u8 *)AllocActorModel();
        o->model = w;
        if (w == 0) {
            RejectSpawn(o);
            ZeroFill(p, 0x38);
            return;
        }
        InitNullModel(w);
        D_sc04_005_80199AA4 = 0x20;
        D_sc04_005_80199AA6 = 0x20;
        AF(p, s32, 4) |= 0x40000000;
        SpawnActorArg(0x1F9, o->param | 0x8000, o);
        SetShapeCircle(&D_sc04_005_801C2180, 0x80);
    }
    NextState(o);
}

void RewardLightStartEvent(StageActor *arg0) {
    arg0->work10A = 0;
    SetState(arg0, 2);
    SetFlag(D_sc04_005_80199AB8[arg0->work108], 1);
    D_sc04_005_80199B0C[0] = D_sc04_005_80199AF4[arg0->work108];
    StartEvent(arg0, (s32) (D_sc04_005_80199B0C - 0x3));
}

void RewardLightShow(StageActor *o) {
    u8 *d = &D_sc04_005_80199AA0;
    u8 *p = (u8 *)o->ext0;

    switch (o->stateCount) {
    case 0:
        if (o->work10A != 0) {
            o->stateCount++;
            o->timer = 0x30;
            PlaySoundId(0x7F5, 0);
        }
        break;
    case 1:
        if (AF(p, s16, 0x18) < 0x800) {
            AF(p, s16, 0x18) += 0x80;
            AF(p, s16, 0x1A) += 0x80;
        } else {
            RewardLightDrawColumn(o);
            if (TickTimer(o) != 0) {
                o->stateCount++;
                RewardLightSpawnChest(o, 0);
            } else if (o->timer == 0x20) {
                PlaySoundId(0x7F6, 0);
            }
        }
        break;
    case 2:
        if (AF(p, s16, 0x18) <= 0) {
            RewardLightEnterEnd(o);
            return;
        }
        AF(p, s16, 0x18) -= 0x80;
        AF(p, s16, 0x1A) -= 0x80;
        break;
    }
    AF(p, u16, 0x14) += 4;
    if (--AF(d, s16, 4) < 0x11) {
        AF(d, s16, 4) = 0x30;
    }
    RewardLightDrawFan(p, d);
    UpdateModelZYX(o);
    IsEventDone(o);
}

s32 RewardLightEnterEnd(StageActor *arg0) {
    return SetState(arg0, 3);
}

s32 WaitState3(u8 *arg0) {
    return AF(arg0, u16, 2) == 3;
}

void RewardLightMain(StageActor *arg0) {
    D_sc04_005_80199B40[arg0->state]();
}

void RewardLightSpawnChest(StageActor *o, s32 arg1) {
    SpawnDef d;

    if (o != 0 && o->kind != 0) {
        d.x = (u16)o->pos[0].h.i;
        d.y = (u16)o->pos[1].h.i;
        d.z = (u16)o->pos[2].h.i;
    } else {
        d.x = d.y = d.z = 0;
    }
    d.kind = 0x8E;
    d.unk8 = d.flags = d.unkE = 0;
    d.unk10 = (s32)o->message;
    d.unkC = arg1;
    SpawnActorFromDef(&d, o);
}

s32 RewardLightTestClear(StageActor *o) {
    s32 s;
    switch (o->work108) {
    case 0:
        if ((u16) RewardLightCountEnemies() != 0) {
            return 0;
        }
        if (GetPlayerAction() == 0) {
            return 1;
        }
        break;
    case 1:
        s = func_80153CBC();
        if (o->work106 != 0) {
            break;
        }
        if ((u16) RewardLightCountEnemies() == 0 && s == 0) {
            if (GetPlayerAction() == 0) {
                return 1;
            }
        }
        if (s != 0) {
            o->work106++;
            PlaySoundId(0xB6B, 0);
        }
        return 0;
    case 2:
        if (o->work106 != 0) {
            if (o->timer == 0) {
                break;
            }
            if (--o->timer == 0) {
                break;
            }
            if (GetMarkedEnemyFinishes() <= 0) {
                return 0;
            }
            o->timer++;
            if (GetPlayerAction() == 0) {
                return 1;
            }
            break;
        }
        if (GetCloneBlastDone() != 0) {
            o->timer = 0x80;
            o->work106++;
        }
        break;
    }
    return 0;
}

s32 RewardLightCountEnemies(void) {
    u8 *p;
    s32 i;
    u16 n;

    n = 0;
    p = (u8 *) &g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        switch (AF(p, u16, 0)) {
        case 0x1FC:
        case 0x1DC:
        case 0x210:
        case 0x219:
            n++;
            break;
        }
    }
    return n;
}

void RewardLightFreeEnemies(void) {
    u8 *p;
    s32 i;

    p = (u8 *) &g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        switch (AF(p, u16, 0)) {
        case 0x1FC:
        case 0x1DC:
        case 0x210:
        case 0x219:
            FreeActor(p);
            break;
        }
    }
}

void RewardLightWait(StageActor *arg0, s32 arg1) {
    s16 temp_v0;
    u16 temp_v0_2;
    StageActor *temp_a0;
    void *temp_a0_2;
    void *temp_s0;

    if (arg0->param & 0x8000) {
        temp_a0 = arg0->parent;
        if (temp_a0->state == 3) {
            FreeActor((s32) arg0, arg1);
            return;
        }
        temp_a0_2 = temp_a0->ext0;
        temp_v0 = AF(temp_a0_2, s16, 0x18);
        if (temp_v0 != 0) {
            temp_s0 = arg0->ext0;
            AF(temp_s0, s16, 0x18) = temp_v0;
            AF(temp_s0, u16, 0x1A) = (u16) AF(temp_a0_2, u16, 0x1A);
            RewardLightDrawFan((s32) temp_s0, (s32) &D_sc04_005_80199AAC);
            AF(temp_s0, u16, 0x14) = (u16) (AF(temp_s0, u16, 0x14) - 4);
            temp_v0_2 = D_sc04_005_80199AB0 + 1;
            D_sc04_005_80199AB0 = temp_v0_2;
            if ((s16) temp_v0_2 >= 0x30) {
                D_sc04_005_80199AB0 = 0x10;
            }
        }
    } else if (RewardLightTestClear((s32) arg0) != 0) {
        RewardLightStartEvent((s32) arg0);
    }
}

void RewardLightEnd(StageActor *arg0, s32 arg1) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0, arg1) != 0)) {
        EndEvent((s32) arg0);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
    }
}

void RewardLightDrawFan(u8 *arg0, s32 arg1) {
    SV pos;
    SV v[3];
    struct { s32 scr[13]; s32 zs[6]; } s;
    s32 flag;
    s32 z;
    s32 flag2;
    u32 *ot;
    Pts80182FD4 *p;
    s32 i;
    s32 d;
    u16 t;

    ot = g_WorldOtTable[D_800B9A02[0]];
    p = AF(arg0, Pts80182FD4 *, 0x20);
    if (p == 0) {
        return;
    }
    if (AF(arg0, s32, 0x34) != 0) {
        SetSpriteMatrixLinked();
    } else {
        SetSpriteMatrix(arg0);
    }
    pos.vx = AF(arg0, s16, 0x2E);
    pos.vy = AF(arg0, s16, 0x30);
    pos.vz = AF(arg0, s16, 0x32);
    gte_ldv0(&pos);
    gte_rtps();
    gte_stsxy(&s.scr[0]);
    gte_stflg(&flag);
    gte_stszotz(&z);
    if (flag & ~0x1000) {
        return;
    }
    d = z + 1;
    t = AF(arg0, u16, 0x2C);
    if (t & 0xC000) {
        if ((t & 0xC000) == 0xC000) {
            d -= t & 0xFFF;
            if (d < 0) {
                d = 0;
            }
        } else {
            d += t & 0xFFF;
        }
    }
    if (d >= 0x1000) {
        return;
    }
    if (AF(arg0, s16, 0x1E) & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].vx = pos.vx + p->pt[i].x;
            v[0].vy = pos.vy + p->pt[i].y;
            v[0].vz = pos.vz;
            v[1].vx = pos.vx + p->pt[i + 2].x;
            v[1].vy = pos.vy + p->pt[i + 2].y;
            v[1].vz = pos.vz;
            v[2].vx = pos.vx + p->pt[i + 4].x;
            v[2].vy = pos.vy + p->pt[i + 4].y;
            v[2].vz = pos.vz;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&s.scr[i + 1], &s.scr[i + 3], &s.scr[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].vx = pos.vx + p->pt[i].x;
            v[0].vy = pos.vy + p->pt[i].y;
            v[0].vz = pos.vz;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&s.scr[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&z);
            *(s.zs + (i >> 1)) = z + 1;
        }
        RewardLightBuildFanPrims(arg0, arg1, s.scr, ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].vx = pos.vx + p->pt[i].x;
            v[0].vy = pos.vy + p->pt[i].y;
            v[0].vz = pos.vz;
            v[1].vx = pos.vx + p->pt[i + 1].x;
            v[1].vy = pos.vy + p->pt[i + 1].y;
            v[1].vz = pos.vz;
            v[2].vx = pos.vx + p->pt[i + 2].x;
            v[2].vy = pos.vy + p->pt[i + 2].y;
            v[2].vz = pos.vz;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&s.scr[i + 1], &s.scr[i + 2], &s.scr[i + 3]);
        }
        RewardLightBuildFanPrims(arg0, arg1, s.scr, &ot[d]);
    }
}

void RewardLightBuildFanPrims(u8 *o, u8 *s, u8 *v, u32 *ot) {
    PFT4 *p;
    PMODE *m;
    FANUV *uv;
    u32 fl;
    s32 tp, sh, i;
    u16 x, y;
    s32 code, abr, tpage, clut, c, tb;
    u32 ty;
    u16 u;
    u8 u0, v0;
    u16 vv;
    s32 t;
    u16 u1, v1;
    u16 sflag;

    p = (PFT4 *)g_PrimNext;
    sflag = *(u16 *)(o + 0x1E) & 0x8000;
    fl = *(u32 *)(o + 4);
    tp = (fl >> 24) & 3;
    sh = 2 - tp;
    x = *(u16 *)(o + 0x28) + (*(s16 *)(s + 4) >> sh);
    y = *(u16 *)(o + 0x2A) + *(u16 *)(s + 6);
    uv = *(FANUV **)(o + 0x20);
    g_PrimNext = (u8 *)p + 0xF0;
    if (fl & 0x40000000) {
        code = 0x2E;
        abr = (fl >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tb = (tp << 7) | (abr << 5);
    ty = y & 0x100;
    tpage = tb | (ty >> 4) | ((x & 0x3C0) >> 6) | ((y & 0x200) << 2);
    c = (o[0x27] + 0x100) << 6;
    if (o[0x27] < 0xE0) {
        clut = c | 0x16;
    } else {
        clut = c | 0x10;
    }
    u = ((x - ((tpage & 0xF) << 6)) << sh) + (*(u16 *)(s + 4) & ((1 << sh) - 1));
    u1 = u + s[2] - 1;
    if (u1 > 0xFF) u1 = 0xFF;
    t = y;
    if (tpage & 0x10) {
        vv = t - 0x100;
    } else {
        vv = t;
    }
    v1 = vv + s[3] - 1;
    if (v1 > 0xFF) v1 = 0xFF;
    i = 1;
    u0 = u;
    v0 = vv;
    for (; i < 13; i += 2, p++) {
        ((u8 *)p)[3] = 9;
        p->code = code;
        p->tpage = tpage;
        p->u2 = u;
        p->v2 = vv;
        p->u0 = (uv->t[i - 1].x >> 3) + u0;
        p->v0 = (uv->t[i - 1].y >> 3) + v0;
        p->u1 = (uv->t[i].x >> 3) + u0;
        p->v1 = (uv->t[i].y >> 3) + v0;
        p->u3 = (uv->t[i + 1].x >> 3) + u0;
        p->v3 = (uv->t[i + 1].y >> 3) + v0;
        p->clut = clut;
        p->r0 = o[0x24];
        p->g0 = o[0x25];
        p->b0 = o[0x26];
        p->x0 = *(s16 *)(v + i * 4);
        p->y0 = *(s16 *)(v + i * 4 + 2);
        p->x1 = *(s16 *)(v + i * 4 + 4);
        p->y1 = *(s16 *)(v + i * 4 + 6);
        p->x2 = *(s16 *)(v + 0);
        p->y2 = *(s16 *)(v + 2);
        p->x3 = *(s16 *)(v + i * 4 + 8);
        p->y3 = *(s16 *)(v + i * 4 + 10);
        if (sflag) {
            addPrim(&ot[*(s32 *)(v + (i >> 1) * 4 + 0x34)], p);
        } else {
            addPrim(ot, p);
        }
    }
    p[-1].x3 = *(s16 *)(v + 4);
    p[-1].y3 = *(s16 *)(v + 6);
    p[-1].u3 = u + (uv->t[0].x >> 3);
    p[-1].v3 = (uv->t[0].y >> 3) + vv;
    if (fl & 0x40000000) {
        m = (PMODE *)p;
        if (sflag) {
            g_PrimNext += 0x30;
            for (i = 0; i < 6; i++, m++) {
                ((u8 *)m)[3] = 1;
                m->code = (abr << 5) | 0xE100000A;
                addPrim(&ot[((s32 *)(v + i * 4))[13]], m);
            }
        } else {
            m->code = (abr << 5) | 0xE100000A;
            g_PrimNext += 8;
            ((u8 *)m)[3] = 1;
            addPrim(ot, m);
        }
    }
}

void Unused1990(void) {
}

void RewardLightDrawColumn(StageActor *arg0) {
    SV8 v;

    v.x = arg0->pos[0].h.i;
    v.y = arg0->pos[1].h.i;
    v.z = arg0->pos[2].h.i;
    RewardLightDrawColumnAt((u8 *)&v, arg0->timer);
}

void RewardLightDrawColumnAt(u8 *o, s32 n) {
    SV8 v[4];
    SV8 w;
    s32 pp;
    s32 flag;
    UXY x;
    s32 r;
    s32 h;
    s32 a;
    s32 b;
    s32 i;
    s32 z;
    u8 *p;

    if ((u32)(n - 1) >= 0x1D) {
        return;
    }
    i = 0;
    LoadWorldScreenMatrix();
    r = rsin((n << 11) / 30);
    h = (r << 8) >> 12;
    a = n << 4;
    for (; i < 6; i++, a = b) {
        AngleToVec2(&w, a, 0x20);
        x = *(UXY *)&w;
        b = a + 0x2AA;
        v[0].x = AF(o, u16, 0) + x.s.x;
        v[0].y = AF(o, u16, 2);
        v[0].z = AF(o, u16, 4) + x.s.y;
        v[2].x = AF(o, u16, 0) + ((x.s.x * (r * 3 + 0x1000)) >> 12);
        v[2].y = AF(o, u16, 2) - h;
        v[2].z = AF(o, u16, 4) + ((x.s.y * (r * 3 + 0x1000)) >> 12);
        AngleToVec2(&w, b, 0x20);
        x = *(UXY *)&w;
        v[1].x = AF(o, u16, 0) + x.s.x;
        v[1].y = AF(o, u16, 2);
        v[1].z = AF(o, u16, 4) + x.s.y;
        v[3].x = AF(o, u16, 0) + ((x.s.x * (r * 3 + 0x1000)) >> 12);
        v[3].y = AF(o, u16, 2) - h;
        v[3].z = AF(o, u16, 4) + ((x.s.y * (r * 3 + 0x1000)) >> 12);
        p = AllocPrim(0x24);
        AF(p, s32, 4) = D_sc04_005_80199B50[i];
        AF(p, s32, 0xC) = D_sc04_005_80199B50[i + 1];
        p[7] = 0x3A;
        AF(p, s32, 0x1C) = 0;
        AF(p, s32, 0x14) = 0;
        AF(p, u32, 0) = 0x08000000;
        z = RotTransPers(&v[0], p + 8, &pp, &flag);
        RotTransPers(&v[1], p + 0x10, &pp, &flag);
        RotTransPers(&v[2], p + 0x18, &pp, &flag);
        RotTransPers(&v[3], p + 0x20, &pp, &flag);
        AddPrim(g_WorldOtOrg[D_800B9A02[0]].ot + z, p);
        AddDrawModeAt(z, 1);
    }
}

s32 HayaWolfStopAtWallOrLedge(StageActor *o, s32 n0) {
    s16 n = n0;
    SV8 a;
    SV8 b;

    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i - 0x20;
    a.z = o->pos[2].h.i;
    b.x = a.x - ((rsin((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
    b.y = a.y;
    b.z = a.z - ((rcos((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
    if (TraceMap(1, &a, &b) & 0x8000) {
        o->pos[0].h.i = b.x + ((rsin((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
        o->pos[2].h.i = b.z + ((rcos((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
        return 1;
    }
    a.x = o->pos[0].h.i - ((rsin((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
    a.y = o->pos[1].h.i - 0x10;
    b.z = a.z = o->pos[2].h.i - ((rcos((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
    b.x = a.x;
    b.y = a.y + 0x20;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        o->pos[0].h.i = b.x + ((rsin((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
        o->pos[2].h.i = b.z + ((rcos((u16)o->model->rot.vy & 0xFFF) * n) >> 12);
        return 1;
    }
    return 0;
}

void HayaWolfAdvance(StageActor *o) {
    V3 v;

    v.x = 0;
    v.y = 0;
    v.z = -(rsin(o->unkFC) << 6);
    o->unkFC = ((u16)o->unkFC + 0xCC) & 0x7FF;
    if (o->animTimer == 0) {
        SetScript(o, &D_sc04_005_801A4400);
        o->unkFC = 0;
    }
    o->model->rot.vy = HeadingToTarget(o);
    SetLocalVelocityXZ(o, &v);
    MoveOnGround(o);
    o->ofs[1] = -(rsin(o->unkFC) >> 7);
    HayaWolfStopAtWallOrLedge(o, 0x30);
    if (DistSqToTarget(o) <= 0x9000) {
        o->state = 3;
        SetScript(o, &D_sc04_005_801A4550);
        o->ofs[1] = 0;
    }
    if (o->workFE != 0) {
        o->state = 5;
        SetScript(o, &D_sc04_005_801A44A8);
        o->unkFC = 0;
    }
}

void HayaWolfBackOff(StageActor *o) {
    V3 v;

    v.x = 0;
    v.y = 0;
    v.z = rsin(o->unkFC) * 96;
    o->unkFC = ((u16)o->unkFC + 0xCC) & 0x7FF;
    if (o->animTimer == 0) {
        SetScript(o, &D_sc04_005_801A44A8);
        o->unkFC = 0;
    }
    o->model->rot.vy = HeadingToTarget(o);
    SetLocalVelocityXZ(o, &v);
    MoveOnGround(o);
    o->ofs[1] = -(rsin(o->unkFC) >> 7);
    if (DistSqToTarget(o) > 0x8FFF) {
        o->state = 1;
        SetScript(o, &D_sc04_005_801A4378);
        o->unkFC = 0;
        o->ofs[1] = 0;
    }
    if (HayaWolfStopAtWallOrLedge(o, -0x30) != 0) {
        o->state = 1;
        SetScript(o, &D_sc04_005_801A4378);
        o->unkFC = 0xF;
        o->ofs[1] = 0;
    }
}

void HayaWolfMain(StageActor *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;

    temp_v0 = arg0->work10A;
    if (temp_v0 != 0) {
        temp_v0_2 = temp_v0 - 1;
        arg0->work10A = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            arg0->reactOpts = (s32) ((s32)arg0->reactOpts & ~1);
        }
    }
    D_sc04_005_80199CC4[arg0->state]();
}

void HayaWolfRecover(StageActor *arg0) {
    if ((s32)arg0->script == &D_sc04_005_801A4918) {
        SetScript((s32) arg0, (s32) &D_sc04_005_801A4AD8);
    } else {
        arg0->animTimer = 0;
    }
    arg0->hitState = 0xAA10;
    arg0->state = 1;
    arg0->unkFC = 0xF;
}

void HayaWolfHit(StageActor *arg0) {
    arg0->ofs[1] = 0;
    if ((AF(arg0, u8, 0x5E) == 0x1D) && (arg0->work10A == 0)) {
        arg0->work10A = 0x3C;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
    }
}

void HayaWolfKnockFlying(StageActor *arg0) {
    UV4 a;
    UV4 b;
    s16 t;
    s16 r;
    u16 x, y, z;

    if (arg0->reactMode < 3) {
        t = arg0->unk84;
        if (t == 0) {
            x = (u16)arg0->pos[0].h.i;
            a.x = x;
            y = (u16)arg0->pos[1].h.i;
            a.y = y - 0x10;
            z = (u16)arg0->pos[2].h.i;
            b.x = x;
            b.y = y + 0x10;
            a.z = z;
            b.z = z;
            if (TraceMap(1, &a, &b) & 0x6000) {
                PlaySoundId(0x83C, 0);
                r = 0x1E;
                goto store;
            }
        } else {
            r = t - 1;
store:
            arg0->unk84 = r;
        }
    }
}

void HayaWolfItemHook(StageActor *arg0, s32 arg1, s32 arg2) {
    PlaySoundId(0xA9E, 0, arg2);
    GiveItem(0x14);
}

void HayaWolfFinish(StageActor *arg0) {
    CountMarkedEnemyFinish();
    if ((s32)arg0->init != 0) {
        GainStat0FromActor((s32) arg0);
    }
    FreeActor((s32) arg0);
}

void HayaWolfInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_005_80199B8C) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        SpawnShadow(arg0);
        SetScript(arg0, (s32) &D_sc04_005_801A4378);
        arg0->state = (u16) (arg0->state + 1);
        StopWithGravity(arg0);
        if (arg0->param == 3) {
            arg0->params = &D_sc04_005_80199C28;
            return;
        }
        arg0->params = &D_sc04_005_80199BC0;
    }
}

void HayaWolfIdle(StageActor *arg0) {
    s16 temp_v0;

    if (arg0->animTimer == 0) {
        SetScript((s32) arg0, (s32) &D_sc04_005_801A4378);
    }
    if (arg0->workFE != 0) {
        arg0->workFE = 0;
        return;
    }
    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 1);
        return;
    }
    if (DistSqToTarget((s32) arg0) <= 0x40000) {
        arg0->state = 2;
        SetScript((s32) arg0, (s32) &D_sc04_005_801A4400);
    }
}

void HayaWolfWindup(StageActor *arg0) {
    if (arg0->animTimer == 0) {
        SetScript((s32) arg0, (s32) &D_sc04_005_801A4400);
        arg0->unkFC = 0;
    }
    if (arg0->index == 0xF) {
        SetLocalVelocityXZ((s32) arg0, (s32) &D_sc04_005_80199C98);
        arg0->vel[1].w = 0xFFF60000;
        arg0->state = 4;
        arg0->hitData = (s32) ((s32) &D_sc04_005_80199B7C | 0x40000000 | 0x20000000);
        if (ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc04_005_80199CB4, (s32) &D_sc04_005_80199CBC, 0x20) == 1) {
            g_PlayerHitKind = 4;
        }
        PlaySoundId(0xA9D, 0);
    }
}

void HayaWolfAirborne(StageActor *arg0) {
    if ((arg0->index < 0x3D) && (ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc04_005_80199CA4, (s32) &D_sc04_005_80199CAC, 0x20) == 1)) {
        g_PlayerHitKind = 4;
    }
    if (MoveCollide((s32) arg0) & 0x6000) {
        arg0->state = 5;
        SetScript((s32) arg0, (s32) &D_sc04_005_801A44A8);
        arg0->unkFC = 0;
        arg0->hitData = (s32) ((s32) &D_sc04_005_80199B6C | 0x40000000 | 0x20000000);
    }
}

s32 SlowGuyBlockedAhead(StageActor *o, s32 r0) {
    SV8 a;
    SV8 b;
    s16 r = r0;

    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i - 0x20;
    a.z = o->pos[2].h.i;
    b.x = a.x - (rsin((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    b.y = a.y;
    b.z = a.z - (rcos((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    if (!(TraceMap(1, &a, &b) & 0x8000)) {
        a.x = o->pos[0].h.i - (rsin((u16)o->model->rot.vy & 0xFFF) * 8 >> 12);
        a.y = o->pos[1].h.i - 0x10;
        a.z = o->pos[2].h.i - (rcos((u16)o->model->rot.vy & 0xFFF) * 8 >> 12);
        b.x = a.x;
        b.y = a.y + 0x20;
        b.z = a.z;
        if (TraceMap(1, &a, &b) & 0x6000) {
            return 0;
        }
    }
    o->pos[0].w = o->prev[0].w;
    o->pos[2].w = o->prev[2].w;
    return 1;
}

s32 SlowGuyAdvanceBlocked(StageActor *o, s32 r0) {
    SV8 a;
    SV8 b;
    s16 r = r0;

    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i - 0x20;
    a.z = o->pos[2].h.i;
    b.x = a.x - (rsin((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    b.y = a.y;
    b.z = a.z - (rcos((u16)o->model->rot.vy & 0xFFF) * r >> 12);
    if (!(TraceMap(1, &a, &b) & 0x8000)) {
        a.x = o->pos[0].h.i - (rsin((u16)o->model->rot.vy & 0xFFF) * 8 >> 12);
        a.y = o->pos[1].h.i - 0x10;
        a.z = o->pos[2].h.i - (rcos((u16)o->model->rot.vy & 0xFFF) * 8 >> 12);
        b.x = a.x;
        b.y = a.y + 0x20;
        b.z = a.z;
        return (TraceMap(1, &a, &b) & 0x6000) == 0;
    }
    o->pos[0].w = o->prev[0].w;
    o->pos[2].w = o->prev[2].w;
    return 1;
}

void SlowGuyAdvance(StageActor *o) {
    V3 v;

    v.x = 0;
    v.y = 0;
    v.z = -(rsin(o->unkFC) << 7);
    o->unkFC = ((u16)o->unkFC + 0x80) & 0x7FF;
    if (o->animTimer == 0) {
        SetScript(o, &D_sc04_005_801AD540);
        o->unkFC = 0;
    }
    o->model->rot.vy += TurnStepToTarget(o, 8);
    o->model->rot.vy &= 0xFFF;
    SetLocalVelocityXZ(o, &v);
    MoveOnGround(o);
    if (SlowGuyAdvanceBlocked(o, 0x48) != 0) {
        SetScript(o, &D_sc04_005_801AD498);
        o->unkFC = 1;
        o->state = 1;
        StopMotion(o);
    }
    if (DistSqToTarget(o) < 0x2401) {
        o->state = 3;
        SetScript(o, &D_sc04_005_801AD648);
    }
}

void SlowGuyMain(StageActor *arg0) {
    D_sc04_005_801A4CBC[arg0->state]();
    if ((arg0 != NULL) && (arg0->param == 3) && (GetCloneBlastDone() != 0)) {
        arg0->param = 0;
        PlaySoundId(0xB6B, 0);
    }
}

void SlowGuyRecover(StageActor *arg0) {
    if ((s32)arg0->script == &D_sc04_005_801AD9D8) {
        SetScript((s32) arg0, (s32) &D_sc04_005_801ADAF8);
    } else {
        arg0->animTimer = 0;
    }
    arg0->hitState = 0xAA10;
    arg0->state = 1;
    arg0->unkFC = 0x1E;
}

void LungerItemHook(StageActor *arg0, s32 arg1, s32 arg2) {
    PlaySoundId(0xA9C, 0, arg2);
    GiveItem(0x15);
    if ((AF(arg0, u8, 0x5E) != 0x33) && (arg0->param == 3)) {
        arg0->param = 0;
        PlaySoundId(0xB6B, 0);
    }
}

void LungerFinish(StageActor *arg0) {
    if ((AF(arg0, u8, 0x5E) == 0x33) && (arg0->param == 3)) {
        CountMarkedEnemyFinish();
    }
    if ((s32)arg0->init != 0) {
        GainStat0FromActor((s32) arg0);
    }
    FreeActor((s32) arg0);
}

void SlowGuyInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_005_801A4BF0) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        SpawnShadow(arg0);
        SetScript(arg0, (s32) &D_sc04_005_801AD498);
        arg0->state = (u16) (arg0->state + 1);
        StopWithGravity(arg0);
        if (arg0->param == 3) {
            arg0->params = &D_sc04_005_801A4C64;
            arg0->hp = 0x280;
            return;
        }
        arg0->params = &D_sc04_005_801A4C24;
    }
}

void SlowGuyIdle(StageActor *o) {
    if (o->animTimer == 0) {
        SetScript(o, &D_sc04_005_801AD498);
    }
    if (MoveCollide(o) != 0) {
        StopMotion(o);
    }
    o->model->rot.vy += TurnStepToTarget(o, 8);
    o->model->rot.vy &= 0xFFF;
    if (o->unkFC != 0) {
        o->unkFC--;
    } else if (DistSqToTarget(o) < 0x2401) {
        o->state = 3;
        SetScript(o, &D_sc04_005_801AD648);
    } else if (SlowGuyBlockedAhead(o, 0x48) == 0 && DistSqToTarget(o) <= 0x40000) {
        o->state = 2;
        SetScript(o, &D_sc04_005_801AD540);
    }
}

void SlowGuyStrike(StageActor *o) {
    s32 s;

    s = o->index;
    if (s >= 0xF && s < 0x15) {
        if (s == 0xF) {
            PlaySoundId(0x7E4, 0);
        }
        if (ActorSegmentHitsPlayer(o, &D_sc04_005_801A4CAC, &D_sc04_005_801A4CB4) == 1) {
            g_PlayerHitKind = 0x4012;
            g_PlayerHitFacing = AF(AF(o, u8 *, 0x20), u16, 0x12);
            switch (AF(o, s16, 0x70)) {
            case 0:
            case 1:
            case 3:
                g_PlayerHitDamage = 0;
                break;
            case 2:
                g_PlayerHitDamage = 1;
                break;
            }
        }
    }
    if (o->animTimer == 0) {
        SetScript(o, &D_sc04_005_801AD498);
        o->unkFC = 0x1E;
        o->state = 1;
        StopMotion(o);
    }
}

void StompGolemFall(StageActor *o) {
    SV8 a;
    SV8 b;
    u8 *e;
    StageActor *q;
    u8 *r;
    s32 k;
    s32 i;
    s32 z;
    s32 d;
    s32 w;
    s32 y;
    s32 x;

    e = (u8 *)&g_Actors;
    for (k = 0; k < 0x60; e += 0x10C, k++) {
        if (AF(e, u16, 0) == 0x210
            && (u16)(AF(e, u16, 6) - (u16)o->pos[0].h.i + 0x9F) < 0x13F
            && (u16)(AF(e, u16, 0xE) - (u16)o->pos[2].h.i + 0x9F) < 0x11F) {
            AF(e, s16, 0xFE) = 1;
        }
    }
    MoveCollide(o);
    for (i = 0; i < 8; i += 2) {
        a.x = (u16)o->pos[0].h.i - D_sc04_005_801ADC58[i];
        y = (u16)o->pos[1].h.i;
        a.y = y - 0x20;
        a.z = (u16)o->pos[2].h.i - D_sc04_005_801ADC58[i + 1];
        b.x = a.x;
        b.y = y + 0x10;
        b.z = a.z;
        if (TraceMap(1, &a, &b) & 0x6000) {
            o->pos[1].h.i = b.y;
            o->animTimer = 1;
            o->state = 5;
            o->unkFC = 0;
            o->message = 0x80000;
            PlaySoundId(0x84B, 0);
        }
    }
    a.y = -0x10;
    b.y = 0x20;
    for (i = -0x48; i < 0x50; i += 0x20) {
        a.x = i;
        b.x = i;
        for (z = -0x48; z < 0x28; z += 0x20) {
            a.z = z;
            b.z = z;
            if (ActorSegmentDamagesPlayer(o, &a, &b, 0x80) == 1) {
                g_PlayerHitKind = 0x4002;
            }
        }
    }
    q = o->link;
    if (q != 0) {
        d = o->pos[1].h.i - o->origin[1];
        if (d > 0) {
            w = (d << 5) + 0x4000;
            r = (u8 *)q->ext0;
            if (w > 0x7000) {
                w = 0x7000;
            }
            AF(r, s16, 0x18) = AF(r, s16, 0x1A) = w;
        }
    }
}

void StompGolemRise(StageActor *o) {
    u8 *e;
    StageActor *p;
    u8 *q;
    s32 k;
    s32 d;
    s32 v;

    e = (u8 *)&g_Actors;
    for (k = 0; k < 0x60; e += 0x10C, k++) {
        if (AF(e, u16, 0) == 0x210
            && (u16)(AF(e, u16, 6) - (u16)o->pos[0].h.i + 0x9F) < 0x13F
            && (u16)(AF(e, u16, 0xE) - (u16)o->pos[2].h.i + 0x9F) < 0x11F
            && AF(e, s16, 0xA) - o->pos[1].h.i < 0xC0) {
            AF(e, s16, 0xFE) = 1;
        }
    }
    o->pos[1].h.i -= 2;
    if (o->pos[1].h.i <= o->origin[1]) {
        o->state = 1;
    }
    p = o->link;
    if (p != 0) {
        d = o->pos[1].h.i - o->origin[1];
        if (d > 0) {
            v = d * 32 + 0x4000;
            q = (u8 *)p->ext0;
            if (v > 0x7000) {
                v = 0x7000;
            }
            AF(q, s16, 0x18) = AF(q, s16, 0x1A) = v;
        }
    }
}

void StompGolemMain(StageActor *arg0) {
    D_sc04_005_801ADC68[arg0->state]();
}

void DropCrusherDefeat(StageActor *arg0, s32 arg1) {
    GiveItem(0x16, arg1);
    SetReactionStep(arg0, 0x11);
}

void StompGolemHit(StageActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = 0xA810;
}

void StompGolemInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_005_801ADC00) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -0x4012;
        arg0->reactOpts = 1;
        arg0->link = func_80143994(arg0, 0x4000);
        SetScript(arg0, (s32) &D_sc04_005_801B0434);
        arg0->state = (u16) (arg0->state + 1);
        StopMotion(arg0);
        arg0->params = &D_sc04_005_801ADC34;
        AF(arg0, s16, 0xAE) = -1;
        arg0->targetClass = 2;
    }
}

void StompGolemEnterAim(StageActor *arg0) {
    arg0->state = 2;
}

void StompGolemAim(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;

    temp_v0 = TurnStepToTarget(arg0, 8);
    temp_a0 = arg0->model;
    temp_a0->rot.vy = (u16) ((u16)temp_a0->rot.vy + temp_v0);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (u16) ((u16)temp_a0_2->rot.vy & 0xFFF);
    if ((u32) (temp_v0 + 0x1F) < 0x3FU) {
        arg0->state = 3;
    }
}

void StompGolemWaitUnder(StageActor *arg0) {
    if (((u32) ((((u16)arg0->pos[0].h.i - g_PlayerX) + 0x80) & 0xFFFF) < 0x101U) && ((u32) ((((u16)arg0->pos[2].h.i - D_80126B66) + 0x80) & 0xFFFF) < 0x101U)) {
        arg0->state = 4;
        StopWithGravity((s32) arg0);
    }
}

void StompGolemLand(StageActor *o) {
    u8 *e;
    s32 k;
    s32 s;
    s16 t;

    e = (u8 *)&g_Actors;
    for (k = 0; k < 0x60; e += 0x10C, k++) {
        if (AF(e, u16, 0) == 0x210
            && (u16)(AF(e, u16, 6) - (u16)o->pos[0].h.i + 0x9F) < 0x13F
            && (u16)(AF(e, u16, 0xE) - (u16)o->pos[2].h.i + 0x9F) < 0x11F) {
            AF(e, s16, 0xFE) = 1;
        }
    }
    if ((s32)o->message != 0) {
        o->message -= 0x8000;
        t = (u16)o->unkFC + 0x200;
        o->unkFC = t;
        s = rsin(t);
        if (s < 0) {
            s = -s;
        }
        o->ofs[1] = -((s * (s32)o->message) >> 28);
    }
    if (o->animTimer == 0) {
        o->state = 6;
        StopMotion(o);
        o->ofs[1] = 0;
    }
}

s32 StompGolemTurnHome(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;

    temp_v0 = TurnStep((s32) arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, (u8 *)arg0 + 0x88), 8);
    temp_a0 = arg0->model;
    temp_a0->rot.vy = (s16) ((u16) temp_a0->rot.vy + temp_v0);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (s16) ((u16) temp_a0_2->rot.vy & 0xFFF);
    if ((u32) (temp_v0 + 0x1F) < 0x3FU) {
        arg0->state = 8;
    }
}

void StompGolemWalkHome(StageActor *o) {
    o->model->rot.vy += TurnStep(o->model->rot.vy, HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88), 8);
    o->model->rot.vy &= 0xFFF;
    SetLocalVelocityXZ(o, &D_sc04_005_801ADC4C);
    MoveCollide(o);
    if ((u16)((u16)o->pos[0].h.i - (u16)o->origin[0] + 0x10) < 0x21 && (u16)((u16)o->pos[2].h.i - (u16)o->origin[2] + 0x10) < 0x21) {
        o->state = 1;
    }
}

void ChestMain(StageActor *arg0) {
    D_sc04_005_801B0AF4[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc04_005_801B07E4) != 0) {
        if (!(GetFlag(D_sc04_005_801B084C[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc04_005_80187E20);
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
            D_sc04_005_801B0A30 = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc04_005_801B0994[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc04_005_801B0A1C = 0;
            SetFlag(D_sc04_005_801B0994[AF(temp_s0, u16, 0xC)], 1);
            D_sc04_005_801B0A18 = 2;
        } else {
            D_sc04_005_801B0A30 = AF(temp_s0, s32, 0);
            var_v0 = D_sc04_005_801B0910[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc04_005_801B0A18 = 0;
            D_sc04_005_801B0A1C = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc04_005_801B0A44);
    } else {
        var_a1 = &D_sc04_005_801B0AB0;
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
        if (GetFlag(D_sc04_005_801B084C[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc04_005_801B084C[AF(temp_s2, u16, 0xA)] == 0x54) {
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

void func_sc04_005_80183A0C(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc04_005_80183A1C(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc04_005_801B084C[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc04_005_801B084C[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc04_005_801B0B1C[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_005_801B0818) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc04_005_801B11DC);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc04_005_801B0FBC);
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
        SetScript((s32) arg0, (s32) &D_sc04_005_801B0FCC);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc04_005_801B10D4);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc04_005_801B11DC);
        } else {
            SetScript((s32) arg0, (s32) &D_sc04_005_801B0FBC);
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
    RotTransSV(&D_sc04_005_801B0B0C[0], &a, &f);
    RotTransSV(&D_sc04_005_801B0B0C[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

void TouchHazardWait(StageActor *o) {
    u8 *c;
    s32 i;
    s32 lim;
    s16 dy;

    if (IsSteelActive(o) != 0) {
        if (GroundDistSqToPlayer(o) < 0x1000) {
            lim = 0x40;
            if (o->param != 0) {
                lim = 0x80;
            }
            dy = (u16)o->pos[1].h.i - D_80126B62;
            if (dy >= 0 && dy <= lim) {
                o->model->rot.vy = HeadingToPlayer(o);
                o->unkFC = (rand() & 0xFF) - 0x80;
                o->workFE = (rand() & 0xFF) - 0x80;
                o->work100 = (rand() & 0xFF) - 0x80;
                UpdateModelZYX(o);
                SetLocalVelocityXZ(o, &D_sc04_005_801B1250);
                o->vel[1].h.i = -0x18;
                o->timer = 0x3C;
                o->hitState = 0;
                o->state++;
                if (o->param != 0) {
                    SetScript(o, &D_sc04_005_801B1268);
                    o->pos[1].h.i -= 0x40;
                    PlaySoundId(0xB41, 0);
                } else {
                    InitModel(o->model, &D_sc04_005_801B1A20);
                    for (i = 0; i < 3; i++) {
                        c = (u8 *)SpawnActorArg(0x244, 3, o);
                        if (c != 0) {
                            AF(AF(c, u8 *, 0x20), u16, 0x12) = AF(AF(AF(c, u8 *, 0x64), u8 *, 0x20), s16, 0x12) - 0x200 + (rand() & 0x3FF);
                            AF(c, s16, 0xFC) = (rand() & 0xFF) - 0x80;
                            AF(c, s16, 0xFE) = (rand() & 0xFF) - 0x80;
                            AF(c, s16, 0x100) = (rand() & 0xFF) - 0x80;
                            UpdateModelZYX(c);
                            SetLocalVelocityXZ(c, &D_sc04_005_801B1250);
                            AF(c, s16, 0x16) = -0x18;
                            AF(c, s32, 0x1C) = 0x3C;
                            PlaySoundId(0xB42, 0);
                        }
                    }
                }
            }
        }
    } else if (o->param != 0) {
        if (o->unk74 != 0 && ActorTouchesPlayer(o, 0x100, 0xA) != 0) {
            g_PlayerHitKind = 0x4007;
        }
    } else {
        o->pos[1].h.i -= 0x40;
        if (ActorTouchesPlayer(o, 0x18, 0xA) != 0) {
            g_PlayerHitKind = 0x4007;
        }
        o->pos[1].h.i += 0x40;
    }
}

void TouchHazardMain(StageActor *arg0) {
    s16 temp_v0_2;
    s32 temp_v0_3;
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    D_sc04_005_801B13B0[arg0->state]();
    if (arg0->work102 != 0) {
        temp_v0 = arg0->model;
        temp_v0->scale.vx = (u16) ((u16)temp_v0->scale.vx - 0x80);
        temp_v1 = arg0->model;
        if ((s16) (u16)temp_v1->scale.vx < 0x100) {
            FreeActor((s32) arg0);
            return;
        }
        temp_v1->scale.vy = (u16) ((u16)temp_v1->scale.vy - 0x80);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = (u16) ((u16)temp_v1_2->scale.vz - 0x80);
        temp_v0_2 = (u16) arg0->work102 - 1;
        arg0->work102 = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            arg0->work102 = 3;
            temp_v0_3 = SpawnKind205((s32) arg0, 0);
            if (temp_v0_3 != 0) {
                AF(temp_v0_3, s16, 0x16) = -8;
                AF(temp_v0_3, u16, 0xA) = (u16) (AF(temp_v0_3, u16, 0xA) - 0x20);
                AF(temp_v0_3, s16, 0x12) = (s16) ((rand() & 7) - 4);
                AF(temp_v0_3, s16, 0x1A) = (s16) ((rand() & 7) - 4);
            }
        }
    }
}

void TouchHazardShrink(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = 0;
    arg0->work102 = 3;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
}

void TouchHazardInit(StageActor *o) {
    if (SetupActor(o, &D_sc04_005_801B11FC) == 0) {
        return;
    }
    o->reactive = 1;
    o->reactMask = 0;
    o->reactOpts = 3;
    o->params = &D_sc04_005_801B1230;
    o->state++;
    StopWithGravity(o);
    switch (o->param) {
    case 0:
        AF(o, s16, 0xAE) = -5;
        o->targetClass = 0xC;
        break;
    case 1:
        AF(o, s16, 0xAE) = -1;
        o->targetClass = 8;
        InitModel(o->model, &D_sc04_005_801B19A0);
        o->hitState |= 0xC00;
        break;
    case 2:
        o->model->unk04 |= 0x80000000;
        o->hitState = 0;
        o->state = 3;
        break;
    case 3:
        o->hitState = 0;
        InitModel(o->model, &D_sc04_005_801B1A20);
        o->state = 2;
        break;
    }
}

void TouchHazardPiece(StageActor *arg0) {
    s32 r;
    s32 t;

    r = MoveCollide(arg0);
    if (r != 0) {
        arg0->unkFC = -(u16)arg0->unkFC;
        arg0->workFE = -(u16)arg0->workFE;
        arg0->work100 = -(u16)arg0->work100;
        if (r & 0x8000) {
            arg0->vel[0].w = -arg0->vel[0].w;
            arg0->vel[2].w = -arg0->vel[2].w;
        }
        if (r & 0x6000) {
            arg0->vel[1].w = -8;
        }
    }
    arg0->model->rot.vx += (u16)arg0->unkFC;
    arg0->model->rot.vy += (u16)arg0->workFE;
    arg0->model->rot.vz += (u16)arg0->work100;
    t = arg0->timer - 1;
    arg0->timer = t;
    if (t < 0x10) {
        arg0->model->unk04 ^= 0x80000000;
        if (arg0->timer == 0) {
            FreeActor(arg0);
        }
    }
}

void TouchHazardTexCycle(StageActor *arg0) {
    s32 t;

    if (arg0->timer != 0) {
        arg0->timer--;
        return;
    }
    t = ((u16)arg0->unkFC + 1) & 7;
    arg0->unkFC = t;
    if (t == 0) {
        arg0->timer = (rand() & 0x1F) + 0xA;
        LoadImage((RECT *)&D_sc04_005_801B1370, (u32 *)&D_sc04_005_801B1270);
        return;
    }
    MoveImage(&D_sc04_005_801B1370 + t * 8, 0x2F0, 0x120);
}

void CopycatMain(StageActor *arg0) {
    s32 temp_hi;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    D_sc04_005_801B5B30[arg0->state]();
    if (arg0->kind != 0) {
        CopycatDrawGlows((s32) arg0);
        CopycatBodyHitsPlayer((s32) arg0);
        CopycatKeepApart((s32) arg0);
        temp_v1 = arg0->workEC + 1;
        temp_hi = temp_v1 % (s32) arg0->workF0;
        arg0->workEC = temp_v1;
        if ((temp_hi == 0) || !(rand(temp_hi) & 0xFFF)) {
            CopycatSpawnProp((s32) arg0);
            temp_v0 = rand();
            var_v0 = temp_v0 / 32;
            arg0->workF0 = (s32) ((temp_v0 - (var_v0 << 5)) + 0x10);
        }
        if (arg0->pos[1].h.i >= 0x10) {
            CopycatFinish((s32) arg0);
            return;
        }
        if (arg0->param & 0x8000) {
            DespawnIfFar((s32) arg0);
        }
    }
}

void CopycatInit(StageActor *arg0) {
    s32 temp_v1;
    s32 var_v0;

    if (SetupActor(arg0, (s32) &D_sc04_005_801B598C) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc04_005_801B5AA8;
        arg0->reactMask = -1;
        SetScript(arg0, (s32) &D_sc04_005_801BE3DC);
        func_80143994(arg0, 0x2000);
        arg0->state = 3;
        arg0->workEC = rand();
        var_v0 = rand();
        temp_v1 = var_v0;
        if (temp_v1 < 0) {
            var_v0 = temp_v1 + 0x1F;
        }
        arg0->workF0 = (s32) ((temp_v1 - ((var_v0 >> 5) << 5)) + 0x10);
        arg0->workF4 = 2;
        UpdateModelZYX(arg0);
    }
}

void CopycatEnterWatch(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc04_005_801BE3DC);
    arg0->state = 2;
    StopWithGravity(arg0);
    CopycatMatchAction(arg0);
}

void CopycatWatch(StageActor *arg0) {
    if (arg0->vel[1].w == 0) {
        arg0->vel[1].w = 0x100000;
    }
    MoveOnGround(arg0);
    if (DistSqToTarget(arg0) > 0x24000) {
        arg0->state = 3;
    } else if (CopycatMatchAction(arg0) != 1) {
        if (D_80126B68 != 0 || D_80126B70 != 0) {
            arg0->state = 5;
        }
    }
}

void CopycatEnterWander(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc04_005_801BE484);
    arg0->state = 4;
    arg0->timer = 0x5A;
    arg0->workE8 = 0;
}

void CopycatWander(StageActor *o) {
    SV8 a;
    s32 r;
    s32 m;
    s32 h;
    s32 f;
    s32 t;
    s32 ang;

    if (DistSqToTarget(o) <= 0x24000) {
        o->state = 1;
        return;
    }
    if (o->vel[1].w == 0) {
        o->vel[1].w = 0x100000;
    }
    if (o->stateCount == 0) {
        if (TickTimer(o)) {
            o->timer = 0x1E;
            o->stateCount++;
            r = rand();
            m = r % 1024;
            h = o->model->rot.vy;
            o->workE4 = (rand() & 1) ? h + m : h - m;
        }
    } else {
        o->model->rot.vy += TurnStep(o->model->rot.vy, o->workE4, 8);
        if (TickTimer(o)) {
            o->stateCount = 0;
            o->timer = 0x5A;
        }
    }
    SetForwardVelocity(o, 0xFFFC0000);
    f = MoveOnGround(o);
    if ((f & 0x8000) && o->workE8 == 0) {
        a.x = o->vel[0].w >> 8;
        a.z = o->vel[2].w >> 8;
        t = HeadingToSV(&D_800D3918, &g_WallNormal);
        ang = (t * 2 - HeadingToSV(&a, &D_800D3918)) & 0xFFF;
        o->workE4 = ang;
        o->stateCount = 1;
        o->timer = 0x1E;
        o->workE8 = 0x10;
    } else if (!(f & 0x2000)) {
        RestorePrevPos(o);
    }
    if (o->workE8 != 0) {
        o->workE8--;
    }
}

void CopycatEnterCopyMove(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc04_005_801BE52C);
    arg0->state = 6;
    arg0->stateCount = 0;
    arg0->ext1 = 0;
    StopMotion(arg0);
}

void CopycatCopyMove(StageActor *o) {
    Player *p;
    SV8 a;
    SV8 b;
    AnimEntry *t;
    s32 v;

    p = &g_Player;
    if (o->stateCount == 0 && D_80126B84 < (s32)0xFFF6C000 && o->animTimer != 0
        && (u8 *)o->script != &D_sc04_005_801BE9EC) {
        SetScript(o, &D_sc04_005_801BE5B4);
        o->stateCount++;
    }
    CopycatMirrorVelocity(o);
    if (MoveOnGround(o) & 0x6000) {
        if (p->vel[0].w == 0 && p->vel[2].w == 0) {
            if (CopycatMatchAction(o) == 0) {
                o->state = 1;
            }
        } else if ((u8 *)o->script == &D_sc04_005_801BE9EC) {
            t = (s32)o->ext1;
            if (t != 0) {
                SetScript(o, t);
                o->ext1 = 0;
            }
        } else if (o->animTimer == 0) {
            AnimStepNow(o);
        }
    } else {
        v = D_8011F730;
        if (v == 2) {
            o->ext1 = (s32)o->script;
            SetScript(o, &D_sc04_005_801BE9EC);
        } else if (v == 1) {
            if ((s32)o->ext1 == 0) {
                o->animTimer = 0;
            }
        } else if (o->animTimer != 0 && p->fallSpeed == 0) {
            a.x = o->pos[0].h.i;
            a.y = o->pos[1].h.i;
            a.z = o->pos[2].h.i;
            b = a;
            b.y += 0x10;
            TraceMap(1, &a, &b);
            o->pos[0].h.i = b.x;
            o->pos[1].h.i = b.y;
            o->pos[2].h.i = b.z;
        }
    }
}

void CopycatEnterJump(StageActor *arg0) {
    StopMotion(arg0);
    SetScript(arg0, (s32) &D_sc04_005_801BE7C4);
    arg0->state = 8;
    arg0->stateCount = 0;
}

void CopycatCopyAttack(StageActor *o) {
    CopycatMirrorVelocity(o);
    switch (o->stateCount) {
    case 0:
        if (D_8011F730 == 2) {
            o->stateCount = 3;
            SetScript(o, &D_sc04_005_801BE9EC);
            return;
        }
        if (D_8011F730 == 3) {
            o->stateCount = 1;
            SetScript(o, &D_sc04_005_801BE63C);
            return;
        }
        if (D_8011F730 == 4) {
            o->stateCount = 2;
            SetScript(o, &D_sc04_005_801BE6A4);
            return;
        }
        break;
    case 1:
        CopycatSwingHitsPlayer(o, &D_sc04_005_801B59D0, 7, CalcPower02());
        SpawnActorArg(0x1EB, 0, o);
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc04_005_801BE88C);
        }
        break;
    case 2:
        CopycatSwingHitsPlayer(o, &D_sc04_005_801B59F0, 6, CalcPower03());
        SpawnActorArg(0x1EB, 1, o);
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc04_005_801BE88C);
        }
        break;
    case 3:
        break;
    default:
        return;
    }
    if (MoveCollide(o) & 0x2000) {
        o->state = 1;
    }
}

void CopycatEnterFall(StageActor *arg0) {
    StopWithGravity(arg0);
    SetScript(arg0, (s32) &D_sc04_005_801BEBAC);
    arg0->state = 0xA;
}

void CopycatFall(StageActor *arg0, s32 arg1) {
    if (MoveCollide(arg0, arg1) & 0x2000) {
        arg0->state = 1;
    }
}

void CopycatEnterLeap(StageActor *arg0) {
    StopMotion(arg0);
    arg0->accel[1] = 0xD000;
    SetLocalVelocity(arg0, (s32) &D_sc04_005_801B59C0);
    SetScript(arg0, (s32) &D_sc04_005_801BEAA4);
    arg0->state = 0xC;
}

void CopycatLeap(StageActor *arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = arg0->index;
    if (temp_v1 == 0xA) {
        arg0->accel[1] = 0;
        arg0->vel[1].w = 0;
    } else if (temp_v1 == 0x12) {
        arg0->accel[1] = 0x18000;
    }
    if (MoveCollide((s32) arg0, arg1) & 0x2000) {
        arg0->state = 1;
    }
}

void CopycatEnterSwingA(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc04_005_801BE63C);
    arg0->state = 0xE;
}

s32 CopycatSwingA(StageActor *arg0) {
    CopycatSwingHitsPlayer(arg0, (s32) &D_sc04_005_801B59D0, 7, CalcPower02());
    if (arg0->index < 9) {
        SpawnActorArg(0x1EB, 0, arg0);
    }
    if (D_8011F730 == 3) {
        arg0->state = 0xD;
        return;
    }
    if (arg0->animFlags & 0x4000) {
        SetScript(arg0, (s32) &D_sc04_005_801BE3DC);
        arg0->state = 2;
        StopWithGravity(arg0);
        CopycatMatchAction(arg0);
    }
}

void CopycatEnterSwingB(StageActor *arg0) {
    SetScript(arg0, (s32) &D_sc04_005_801BE6A4);
    arg0->state = 0x10;
}

void CopycatSwingB(StageActor *o) {
    CopycatSwingHitsPlayer(o, &D_sc04_005_801B59F0, 6, CalcPower03(o));
    if ((u32) (o->index - 4) < 10) {
        SpawnActorArg(0x1EB, 1, o);
    }
    if ((o->animFlags & 0x4000) && D_8011F730 != 4) {
        SetScript(o, &D_sc04_005_801BE3DC);
        o->state = 2;
        StopWithGravity(o);
        CopycatMatchAction(o);
    }
}

void CopycatEnterThrow(StageActor *arg0) {
    arg0->state = 0x12;
    SetScript((s32) arg0, (s32) &D_sc04_005_801BE75C);
}

void CopycatThrow(StageActor *o) {
    SpawnDef d;
    WMtx m;
    SV8 c;
    SV8 e;
    s32 r;
    s32 f;

    if (o->index == 6) {
        e.y = 0;
        e.x = 0;
        e.z = 0x20;
        ApplyMatrixSV((u8 *)o->model + 0x34, &e, &e);
        GetPartWorldMatrix(o, 7, &m);
        LocalToWorld(&m, &D_800D3918, &c);
        d.kind = 0x1FA;
        d.unkC = 0x7FFF;
        d.unk8 = 0;
        d.flags = 0;
        d.x = c.x + e.x;
        d.y = c.y;
        d.z = c.z + e.z;
        d.unkE = (u16)o->model->rot.vy;
        d.unk10 = 0;
        r = SpawnActorFromDef(&d, o);
        o->ext0 = r;
        if (r != 0) {
            SetModelParts(o->model, &D_sc04_005_801B80E8);
            SetScript(o, &D_sc04_005_801B5A98);
            o->workE0 |= 1;
        }
    }
    f = o->workE0;
    if (f & 1) {
        if (f & 2) {
            if (PosDistSq((u8 *)o + 4, (u8 *)o->ext0 + 4) < 0x1801) {
                FreeActor(o->ext0);
                SetModelParts(o->model, &D_sc04_005_801B80B0);
                SetScript(o, &D_sc04_005_801BE75C);
                o->index = 7;
                o->ext0 = 0;
                o->workE0 &= ~3;
            }
        }
    }
    if ((u8 *)o->script == &D_sc04_005_801BE75C && (o->animFlags & 0x4000)) {
        SetScript(o, &D_sc04_005_801BE3DC);
        o->state = 2;
        StopWithGravity(o);
        CopycatMatchAction(o);
    }
}

void CopycatEnterRecover(StageActor *arg0) {
    arg0->state = 0x14;
    SetScript((s32) arg0, (s32) &D_sc04_005_801BED14);
    StopWithGravity((s32) arg0);
}

void CopycatRecover(StageActor *arg0, s32 arg1) {
    MoveCollide(arg0, arg1);
    if (arg0->animFlags & 0x4000) {
        SetScript(arg0, (s32) &D_sc04_005_801BE3DC);
        arg0->state = 2;
        StopWithGravity(arg0);
        CopycatMatchAction(arg0);
    }
}

void CopycatAbsorbStart(StageActor *arg0) {
    CopycatRestoreParts();
    SetScript(arg0, (s32) &D_sc04_005_801BE3DC);
    arg0->animTimer = 0;
}

void CopycatRestoreParts(StageActor *arg0) {
    StageActor *t;

    if (arg0->workE0 & 1) {
        SetModelParts(arg0->model, &D_sc04_005_801B80B0);
        t = (s32)arg0->ext0;
        if (t != 0) {
            FreeActor(t);
            arg0->ext0 = 0;
        }
        arg0->workE0 &= ~3;
    }
    CopycatDrawGlows((s32) arg0);
}

void func_sc04_005_801854C8(StageActor *arg0) {
    if ((s32)arg0->reactOpts & 4) {
        arg0->state = 0x13;
    } else {
        arg0->state = 1;
    }
    arg0->hitState = arg0->init->hitState;
    arg0->workE0 = 0;
}

s32 CopycatFinish(StageActor *arg0) {
    GainStat0FromActor(arg0);
    return DespawnActor(arg0);
}

void CopycatDrawGlows(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->workF4;
    if (temp_v0 != 0) {
        arg0->workF4 = (s32) (temp_v0 - 1);
        return;
    }
    if (!(arg0->workE0 & 1)) {
        CopycatDrawBlueGlow(arg0, (s32) &D_sc04_005_801B59D0, 7);
    }
    CopycatDrawRedGlow(arg0, (s32) &D_sc04_005_801B59F0, 6);
}

s32 CopycatSwingHitsPlayer(StageActor *o, u8 *p, s32 n, s32 snd) {
    WMtx m;
    SV8 a;
    SV8 b;
    SV8 c;

    GetPartWorldMatrix(o, n, &m);
    LocalToWorld(&m, p, &a);
    LocalToWorld(&m, p + 8, &b);
    LocalToWorld(&m, p + 0x10, &c);
    AF(o, SV8, 0xFC) = c;
    AF(o, SV8, 0x104) = b;
    if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
        HitPlayer(1, 1, 0, snd, &b, &g_GroundNormal);
        return 1;
    }
    return 0;
}

s32 CopycatBodyHitsPlayer(StageActor *arg0) {
    SV8 a;
    SV8 b;

    LocalToWorld((u8 *)g_PlayerModel + 0x34, &D_sc04_005_801B5B84[0], &a);
    LocalToWorld((u8 *)g_PlayerModel + 0x34, &D_sc04_005_801B5B84[1], &b);
    if (PathHitsModel(arg0->model, arg0->hitData, &a, &b) != 0) {
        HitPlayer(1, 0x18, arg0->model->rot.vy, 0x18, &b, &g_GroundNormal);
        return 1;
    }
    return 0;
}

void CopycatMirrorVelocity(StageActor *o) {
    SV8 a;
    SV8 b;
    V3 v;
    WMtx m;
    Player *p;
    s32 ang;
    s32 t;

    p = &g_Player;
    if (D_80126B68 != 0 || D_80126B70 != 0) {
        a.x = (u16)o->pos[0].h.i - g_PlayerX;
        a.y = 0;
        a.z = (u16)o->pos[2].h.i - D_80126B66;
        VectorNormalSS(&a, &a);
        b.x = D_80126B68 >> 8;
        b.y = 0;
        b.z = D_80126B70 >> 8;
        t = HeadingToSV(&D_800D3918, &a);
        ang = (t * 2 - HeadingToSV(&b, &D_800D3918)) & 0xFFF;
    } else {
        ang = o->model->rot.vy;
    }
    if (CanGuard(p)) {
        a.z = 0;
        a.x = 0;
        a.y = ang;
        v.y = 0;
        v.x = 0;
        v.z = 0xFFFC0000;
        RotMatrixZYX(&a, &m);
        ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
    } else {
        o->model->rot.vy = ang;
        a.z = 0;
        a.x = 0;
        a.y = ang - (u16)p->model->rot.vy;
        RotMatrixZYX(&a, &m);
        ApplyMatrixLV(&m, (u8 *)p + 0x10, (u8 *)o + 0x10);
    }
    if (PlayerEvent100(p)) {
        o->vel[1].w = 0x100000;
    } else {
        o->vel[1].w = p->fallSpeed;
    }
}

s32 CopycatMatchAction(StageActor *arg0) {
    s32 ret = 1;

    switch (D_8011F730) {
    case 1:
        StopMotion(arg0);
        SetScript(arg0, &D_sc04_005_801BE7C4);
        arg0->state = 8;
        arg0->stateCount = 0;
        break;
    case 2:
        arg0->state = 0xB;
        break;
    case 3:
        SetScript(arg0, &D_sc04_005_801BE63C);
        arg0->state = 0xE;
        break;
    case 4:
        SetScript(arg0, &D_sc04_005_801BE6A4);
        arg0->state = 0x10;
        break;
    case 5:
        arg0->state = 0x12;
        SetScript(arg0, &D_sc04_005_801BE75C);
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}

void CopycatKeepApart(Mover *o) {
    SV8 b;
    SV8 a;
    s32 w;
    u8 *e;
    s32 i;
    u8 *p4;
    s32 *wp;

    i = 0;
    e = (u8 *)&g_Actors;
    p4 = (u8 *)o + 4;
    wp = &w;
    for (; i < 0x60; i++, e += 0x10C) {
        if (AF(e, u16, 0) == 0x1DC && o != e) {
            if (DistSq(p4, e + 4) < 0x900) {
                AngleToVec2(wp, HeadingTo(p4, e + 4), 0x31);
                a.x = AF(e, u16, 6);
                a.y = AF(e, u16, 0xA);
                a.z = AF(e, u16, 0xE);
                a.x += w;
                a.z += w >> 16;
                b.x = (u16)o->prev[0].h.i;
                b.y = (u16)o->prev[1].h.i;
                b.z = (u16)o->prev[2].h.i;
                if (CollidePath(&b, &a, 0) & 0x2000) {
                    o->pos[0].h.i = a.x;
                    o->pos[1].h.i = a.y;
                    o->pos[2].h.i = a.z;
                } else {
                    RestorePrevPos(o);
                }
                return;
            }
        }
    }
}

u8 *CopycatSpawnProp(StageActor *o) {
    u8 *e;
    u8 *p;
    s32 b;
    s32 d;
    s32 d2;

    e = (u8 *)SpawnPropFrom(o, 0x4F);
    if (e == 0) {
        return 0;
    }
    AF(e, s16, 0xA) -= 0x28;
    d = rand() % 28;
    b = AF(e, s16, 6);
    AF(e, s16, 6) = (rand() & 1) ? b + d : b - d;
    d2 = rand() % 32;
    b = AF(e, s16, 0xA);
    AF(e, s16, 0xA) = (rand() & 1) ? b + d2 : b - d2;
    d = rand() % 28;
    b = AF(e, s16, 0xE);
    AF(e, s16, 0xE) = (rand() & 1) ? b + d : b - d;
    if (rand() & 1) {
        p = AF(e, u8 *, 0x20);
        AF(p, s16, 0x18) = AF(p, s16, 0x1A) = AF(p, s16, 0x1C) = -0x2000;
    } else {
        p = AF(e, u8 *, 0x20);
        AF(p, s16, 0x18) = AF(p, s16, 0x1A) = AF(p, s16, 0x1C) = 0x2000;
    }
    CopycatPannedSound(o, 0x7F3);
    return e;
}

s32 CopycatPannedSound(StageActor *o, s32 snd0) {
    u16 snd;
    Player *p;
    SV8 a;
    SV8 b;
    SV8 c;
    SV8 d;
    s16 pan;
    s16 vol;
    s32 t;

    snd = snd0;
    p = &g_Player;
    pan = 7;
    vol = 0x7F;
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i;
    ProjectPoint(&a, &b);
    b.z = 0;
    if ((b.x < 0 ? -b.x : b.x) >= 0xA0) {
        return 0;
    }
    if (b.y >= 0 ? b.y >= 0x78 : -b.y >= 0x78) {
        return 0;
    }
    pan += b.x / 20;
    if (pan < 0) {
        pan = 0;
    } else if (pan >= 0x10) {
        pan = 0xF;
    }
    c.x = p->pos[0].h.i;
    c.y = p->pos[1].h.i;
    c.z = p->pos[2].h.i;
    ProjectPoint(&c, &d);
    d.z = 0;
    t = SVecDistSq(&b, &d) - 0x100;
    if (t > 0) {
        vol -= t * 0x7F / 25600;
        if (vol < 0) {
            vol = 0;
        }
    }
    PlaySoundId(snd, (u16)(vol | ((pan << 8) | 0x3000)));
    return 1;
}

void SwingTrailMain(StageActor *arg0) {
    D_sc04_005_801B5B94[arg0->state]();
}

void SwingTrailInit(StageActor *arg0) {
    u16 t;
    AF(arg0, u16, 0xDC) = (u16)arg0->parent->unkFC;
    AF(arg0, u16, 0xDE) = (u16)arg0->parent->workFE;
    AF(arg0, u16, 0xE0) = (u16)arg0->parent->work100;
    AF(arg0, u16, 0xE4) = (u16)arg0->parent->work104;
    AF(arg0, u16, 0xE6) = (u16)arg0->parent->work106;
    t = (u16)arg0->parent->work108;
    arg0->state++;
    AF(arg0, u16, 0xE8) = t;
}

void SwingTrailWait(StageActor *arg0) {
    arg0->state = (u16) (arg0->state + 1);
}

void SwingTrailBuild(StageActor *o) {
    s32 d;
    s32 x, y, z;

    o->unkFC = o->parent->unkFC;
    o->workFE = o->parent->workFE;
    o->work100 = o->parent->work100;
    o->work104 = o->parent->work104;
    o->work106 = o->parent->work106;
    o->work108 = o->parent->work108;
    AF(o, s16, 0xEC) = (o->unkFC + AF(o, s16, 0xDC)) >> 1;
    AF(o, s16, 0xEE) = (o->workFE + AF(o, s16, 0xDE)) >> 1;
    AF(o, s16, 0xF0) = (o->work100 + AF(o, s16, 0xE0)) >> 1;
    AF(o, s16, 0xF4) = (o->work104 + AF(o, s16, 0xE4)) >> 1;
    AF(o, s16, 0xF6) = (o->work106 + AF(o, s16, 0xE6)) >> 1;
    AF(o, s16, 0xF8) = (o->work108 + AF(o, s16, 0xE8)) >> 1;
    AF(o, s16, 0xEC) -= AF(o, s16, 0xF4);
    AF(o, s16, 0xEE) -= AF(o, s16, 0xF6);
    AF(o, s16, 0xF0) -= AF(o, s16, 0xF8);
    VectorNormalSS((u8 *)o + 0xEC, (u8 *)o + 0xEC);
    d = D_sc04_005_801B5BA4[(u16)o->param & 0xF];
    x = AF(o, s16, 0xEC) / d;
    y = AF(o, s16, 0xEE) / d;
    z = AF(o, s16, 0xF0) / d;
    o->timer = 0x10;
    o->state++;
    AF(o, s16, 0xEC) = AF(o, s16, 0xF4) + x;
    AF(o, s16, 0xEE) = AF(o, s16, 0xF6) + y;
    AF(o, s16, 0xF0) = AF(o, s16, 0xF8) + z;
}

void SwingTrailFade(StageActor *arg0) {
    SwingTrailDraw();
    if (TickTimer(arg0) != 0) {
        FreeActor(arg0);
    }
}

void SwingTrailDraw(u8 *o) {
    QuadArg q;
    s32 flag;
    s32 flag2;
    s32 otz;
    WorkHead *w;
    s16 a;
    s32 b;
    s16 x;
    s16 y;

    a = AF(o, s32, 0x1C) * 15;
    x = a;
    w = &D_800AF630;
    b = a >> 1;
    y = b;
    if (!(AF(o, u16, 0x70) & 1)) {
        q.c[0].b = q.c[1].b = x;
        q.c[0].r = q.c[1].r = q.c[0].g = q.c[1].g = y;
        a -= 0x10;
        {
            s32 c = b - 0x10;
            x = a;
            y = c;
            if (a < 0) {
                x = 0;
            }
            if (c < 0) {
                y = 0;
            }
        }
        q.c[2].b = q.c[3].b = x;
        q.c[2].r = q.c[3].r = q.c[2].g = q.c[3].g = y;
    } else {
        q.c[0].r = q.c[1].r = x;
        q.c[0].g = q.c[1].g = q.c[0].b = q.c[1].b = y;
        a -= 0x10;
        {
            s32 c = b - 0x10;
            x = a;
            y = c;
            if (a < 0) {
                x = 0;
            }
            if (c < 0) {
                y = 0;
            }
        }
        q.c[2].r = q.c[3].r = x;
        q.c[2].g = q.c[3].g = q.c[2].b = q.c[3].b = y;
    }
    q.code = 0x50000000;
    gte_SetRotMatrix(&w->wsm);
    gte_SetTransMatrix(&w->wsm);
    gte_ldv3(o + 0xFC, o + 0x104, o + 0xEC);
    gte_rtpt();
    gte_stflg(&flag);
    gte_stsxy3(&q.p[0], &q.p[1], &q.p[2]);
    gte_ldv0(o + 0xF4);
    gte_rtps();
    gte_stflg(&flag2);
    flag |= flag2;
    gte_stsxy(&q.p[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if (!(flag & ~0x1000)) {
        q.p[0].z = otz;
        DrawPrimG4Screen(&q);
    }
    gte_ldv3(o + 0xEC, o + 0xF4, o + 0xDC);
    gte_rtpt();
    gte_stflg(&flag);
    gte_stsxy3(&q.p[0], &q.p[1], &q.p[2]);
    gte_ldv0(o + 0xE4);
    gte_rtps();
    gte_stflg(&flag2);
    flag |= flag2;
    gte_stsxy(&q.p[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if (!(flag & ~0x1000)) {
        q.p[0].z = otz;
        DrawPrimG4Screen(&q);
    }
}

void ReturningThrowMain(StageActor *arg0) {
    D_sc04_005_801B5BA8[arg0->state]();
    if (arg0->kind != 0) {
        CopycatDrawBlueGlow((s32) arg0, (s32) &D_sc04_005_801B59D0, 0);
    }
}

void ReturningThrowInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_005_801B811C);
    arg0->model->rot.vy = (u16) (u16)arg0->unkFC;
    UpdateModelZYX((s32) arg0);
    arg0->workE8 = 0xFFE00000;
    arg0->state = (u16) (arg0->state + 1);
}

void ReturningThrowFly(StageActor *o) {
    SV8 a;
    s32 d;
    StageActor *p;
    s32 f;

    if (!(o->parent->workE0 & 2)) {
        if (TargetInFront(o->parent, 0x200)) {
            d = HeadingTo((u8 *)o->parent + 4, &g_PlayerPosX);
            o->model->rot.vy += TurnStep(o->model->rot.vy, d, 1);
        }
    } else {
        a.x = o->pos[0].h.i;
        a.y = o->pos[1].h.i;
        a.z = o->pos[2].h.i;
        d = HeadingToSV((u8 *)o + 0x88, &a);
        o->model->rot.vy += TurnStep(o->model->rot.vy, d, 4);
    }
    SetForwardVelocity(o, o->workE8);
    o->workE8 += 0x18000;
    if (o->stateCount == 0) {
        if (MoveCollide(o)) {
            if (!(o->parent->workE0 & 2)) {
                o->workE8 = 0;
                o->parent->workE0 |= 2;
                o->stateCount++;
            }
        } else {
            p = o->parent;
            f = p->workE0;
            if (!(f & 2) && o->timer == 0x15) {
                p->workE0 = f | 2;
            }
        }
    } else {
        MoveObject(o);
    }
    ActorSegmentDamagesPlayer(o, &D_sc04_005_801B59D0, &D_sc04_005_801B59D0 + 8, 10);
    o->timer++;
}

void CopycatDrawBlueGlow(StageActor *a0, s32 a1, s32 a2) {
    WMtx m;
    QuadArg q;
    s8 *t;
    s32 i;

    CopycatGlowMatrix(a0, a1, a2, &m);
    if (D_800B99DA & 1) {
        q.c[1].b = 0x58;
    } else {
        q.c[1].b = 0x48;
    }
    q.c[0].r = q.c[0].g = q.c[0].b = 0;
    q.c[2].r = q.c[2].g = q.c[2].b = 0;
    q.c[3].r = q.c[3].g = q.c[3].b = 0;
    q.code = 0x50000000;
    q.p[1].x = q.p[1].y = q.p[1].z = q.p[0].z = q.p[2].z = q.p[3].z = 0;
    q.c[1].r = q.c[1].g = q.c[1].b >> 2;
    t = D_sc04_005_801B5A10;
    for (i = 0; i < 4; i++) {
        q.p[0].x = *t++;
        q.p[0].y = *t++;
        q.p[2].x = *t++;
        q.p[2].y = *t++;
        q.p[3].x = *t++;
        q.p[3].y = *t++;
        t -= 2;
        DrawPrimG4Mtx(&q, &m);
    }
    t = D_sc04_005_801B5A24;
    q.p[1].z = -0x12;
    q.p[1].x = q.p[1].y = q.p[0].y = q.p[2].y = q.p[3].y = 0;
    q.c[1].b <<= 1;
    q.c[1].r = q.c[1].g = q.c[1].g << 1;
    for (i = 0; i < 4; i++) {
        q.p[0].x = *t++;
        q.p[0].z = *t++;
        q.p[2].x = *t++;
        q.p[2].z = *t++;
        q.p[3].x = *t++;
        q.p[3].z = *t++;
        t -= 2;
        if (i == 2) {
            q.c[3].b = q.c[1].b;
            q.c[3].r = q.c[3].g = q.c[1].r;
        } else if (i == 3) {
            q.c[3].r = q.c[3].g = q.c[3].b = 0;
            q.c[0].b = q.c[1].b;
            q.c[0].r = q.c[0].g = q.c[1].r;
        }
        DrawPrimG4Mtx(&q, &m);
    }
}

void CopycatDrawRedGlow(StageActor *a0, s32 a1, s32 a2) {
    WMtx m;
    QuadArg q;
    s8 *t;
    s32 i;

    CopycatGlowMatrix(a0, a1, a2, &m);
    q.p[1].x = q.p[1].y = q.p[1].z = q.p[0].z = q.p[2].z = q.p[3].z = 0;
    if (D_800B99DA & 1) {
        q.c[1].r = 0xA0;
    } else if (D_800B99DA & 2) {
        q.c[1].r = 0xC0;
    } else {
        q.c[1].r = 0x80;
    }
    q.c[0].r = q.c[0].g = q.c[0].b = 0;
    q.c[2].r = q.c[2].g = q.c[2].b = 0;
    q.c[3].r = q.c[3].g = q.c[3].b = 0;
    q.code = 0x50000000;
    q.c[1].g = q.c[1].b = q.c[1].r >> 2;
    t = D_sc04_005_8018ABDC;
    for (i = 0; i < 4; i++) {
        q.p[0].x = *t++;
        q.p[0].y = *t++;
        q.p[2].x = *t++;
        q.p[2].y = *t++;
        q.p[3].x = *t++;
        q.p[3].y = *t++;
        t -= 2;
        DrawPrimG4Mtx(&q, &m);
    }
    t = D_sc04_005_8018ABF0;
    q.p[1].x = q.p[1].y = q.p[0].y = q.p[2].y = q.p[3].y = 0;
    q.p[1].z = -0x20;
    for (i = 0; i < 4; i++) {
        q.p[0].x = *t++;
        q.p[0].z = *t++;
        q.p[2].x = *t++;
        q.p[2].z = *t++;
        q.p[3].x = *t++;
        q.p[3].z = *t++;
        t -= 2;
        DrawPrimG4Mtx(&q, &m);
        if (i == 1) {
            q.p[1].z = 0x20;
            t += 2;
        }
    }
    t += 2;
    q.p[0].x = 0;
    q.p[0].z = -0x20;
    q.c[0].r = q.c[1].r;
    q.c[0].g = q.c[0].b = q.c[1].g;
    for (i = 0; i < 2; i++) {
        q.p[2].x = *t++;
        q.p[2].z = *t++;
        q.p[3].x = *t++;
        q.p[3].z = *t++;
        DrawPrimG4Mtx(&q, &m);
    }
}

void CopycatGlowMatrix(StageActor *x, u8 *s, s32 y, WMtx *mo) {
    WMtx m;
    SV8 v;
    SV8 r;
    V3 l;
    u8 *c;

    c = g_ActiveCamera;
    GetPartWorldMatrix(x, y, &m);
    LocalToWorld(&m, s + 0x18, &v);
    func_800D20C0(&v, &r, 8);
    SetMatrixTrans(&v, mo);
    r.x = AF(s, u16, 8) - AF(s, u16, 0x10);
    r.y = AF(s, u16, 0xA) - AF(s, u16, 0x12);
    r.z = AF(s, u16, 0xC) - AF(s, u16, 0x14);
    ApplyMatrixSV(&m, &r, &r);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, mo);
    l.x = AF(c, s32, 0x5C) - v.x;
    l.y = AF(c, s32, 0x60) - v.y;
    l.z = AF(c, s32, 0x64) - v.z;
    ApplyTransposeMatrixLV(mo, &l, &l);
    r.z = -ratan2(l.x, l.y);
    RotMatrixYXZ(&r, mo);
}

void func_sc04_005_80186DCC(u8 *v) {
    s32 flag[2];
    s32 otz;
    u8 *pk;
    u8 *pk2;
    PTag *ot;
    s32 z;
    u32 *base;

    pk = g_PrimNext;
    g_PrimNext = pk + 0x24;
    AF(pk, s32, 4) = AF(v, s32, 0x20);
    AF(pk, s32, 0xC) = AF(v, s32, 0x24);
    AF(pk, s32, 0x14) = AF(v, s32, 0x28);
    AF(pk, s32, 0x1C) = AF(v, s32, 0x2C);
    AF(pk, u8, 3) = 8;
    AF(pk, u8, 7) = 0x3A;
    gte_ldv3(v, v + 8, v + 0x10);
    gte_rtpt();
    gte_stflg(&flag[0]);
    gte_stsxy3(pk + 8, pk + 0x10, pk + 0x18);
    gte_ldv0(v + 0x18);
    gte_rtps();
    gte_stflg(&flag[1]);
    flag[0] |= flag[1];
    gte_stsxy(pk + 0x20);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag[0] & ~0x1000) == 0) {
        base = g_WorldOtTable[D_800B9A02[0]];
        z = otz + 1;
        if (z >= 0x1000) {
            z = 0xFFF;
        }
        ot = (PTag *)((z << 2) + (u32)base);
        ((PTag *)pk)->addr = ot->addr;
        pk2 = g_PrimNext;
        ot->addr = (u32)pk;
        g_PrimNext = pk2 + 8;
        AF(pk2, u8, 3) = 1;
        AF(pk2, u32, 4) = 0xE100002A;
        ((PTag *)pk2)->addr = ot->addr;
        ot->addr = (u32)pk2;
    }
}

void CopycatSpriteMain(Prop *arg0) {
    D_sc04_005_801B5BEC[arg0->state]();
}

void CopycatSpriteInit(Prop *arg0) {
    void *temp_a0;

    AF(arg0->model, s32 *, 0x20) = &D_sc04_005_801B5BB0;
    temp_a0 = arg0->model;
    AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) | 0x50000000);
    AF(arg0->model, u8, 0x27) = 0x5B;
    StartSpriteAnim((s32) arg0->model, (s32) ((u8 *)arg0 + 0x24), (s32) &D_sc04_005_801B5BBC);
    arg0->state = (u16) (arg0->state + 1);
}

void CopycatSpriteStep_1(Prop *arg0) {
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

s32 DropBlockEnterFall(StageActor *arg0) {
    StopWithGravity(arg0);
    return SetState(arg0, 1);
}

s32 DropBlockEnterRest(StageActor *arg0) {
    StopWithHalfGravity();
    return SetState(arg0, 2);
}

void DropBlockLaunch(StageActor *o) {
    WMtx m;
    V4 v;

    m = GsIDMATRIX;
    v.x = v.y = 0;
    v.z = -0xE0000;
    RotMatrixY(o->parent->model->rot.vy, &m);
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
    PlaySoundId(0xB3F, 0);
    SetState(o, 3);
}

void DropBlockMain(StageActor *arg0) {
    D_sc04_005_801BEE64[arg0->state]();
    if ((arg0->kind != 0) && (arg0->unk74 != 0)) {
        CarryPlayerExact((s32) arg0);
        DropBlockPushPlayer((s32) arg0, (s32) &D_sc04_005_801BEE54);
    }
}

s32 DropBlockTestOverPlayer(StageActor *arg0) {
    Player *p = &g_Player;
    s16 lim;
    s16 y;
    s32 t;

    if (arg0->unk74 != 0) {
        return 0;
    }
    lim = D_80126B62 - 0x20;
    if (DropBlockTestBoxXZ(arg0, (s32) ((u8 *)p + 4), 0x48) != 0) {
        y = arg0->pos[1].h.i;
        if (y >= lim && lim >= y - 0x48) {
            return 1;
        }
    }
    return 0;
}

s32 DropBlockFindHitActor(StageActor *o) {
    u8 *p;
    s32 i;
    u16 h;

    p = (u8 *)&g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (p == o) {
            continue;
        }
        switch (AF(p, u16, 0)) {
        case 0x1FC:
            h = (o->model->scale.vx * 9) >> 9;
            if (DropBlockTestBoxXZ(o, p + 4, h) != 0) {
                return (s32)p;
            }
            break;
        case 0x239:
            h = (o->model->scale.vx + AF(AF(p, u8 *, 0x20), s16, 0x18)) >> 6;
            if (DropBlockTestBoxXZ(o, p + 4, h) != 0) {
                return (s32)p;
            }
            break;
        }
    }
    return 0;
}

s32 DropBlockTestBoxXZ(StageActor *arg0, s32 arg1, u16 arg2) {
    s32 d;

    d = AF(arg1, s16, 2) - arg0->pos[0].h.i;
    if (d < 0) {
        d = -d;
    }
    if (arg2 < d) {
        return 0;
    }
    d = AF(arg1, s16, 0xA) - arg0->pos[2].h.i;
    if (d < 0) {
        d = -d;
    }
    return arg2 >= d;
}

void DropBlockHitPlayer(Mover *o) {
    SV8 v;
    SV8 r;
    WMtx m;
    s32 h;

    m = GsIDMATRIX;
    h = o->model->scale.vx * 9 >> 9;
    r.x = r.y = 0;
    r.z = -h;
    RotMatrixY((s16)HeadingToPlayer(o), &m);
    ApplyMatrixSV(&m, &r, &v);
    v.x += o->pos[0].h.i;
    v.y += o->pos[1].h.i - h;
    v.z += o->pos[2].h.i;
    HitPlayer(1, 0x4002, 0, 0x14, &v, &g_GroundNormal);
}

void DropBlockPushPlayer(StageActor *o, u8 *p) {
    s16 d;
    s16 ax;
    s16 az;
    s16 oy;
    s16 py;
    s16 ph;

    if (*(u16 *)&g_Player != 0x1A) {
        d = g_PlayerX - (u16)o->pos[0].h.i;
        ax = d;
        if (d < 0) ax = -d;
        d = D_80126B66 - (u16)o->pos[2].h.i;
        az = d;
        if (d < 0) az = -d;
        oy = o->pos[1].h.i;
        py = AF(p, s16, 8);
        if (D_80126B62 < oy + py) return;
        ph = AF(p, s16, 0xA);
        if (oy + ph < D_80126B62) return;
        if (ax >= 0x49) return;
        if (az >= 0x49) return;
        if (D_80126B62 < oy + ((py + ph) >> 1)) {
            D_80126B62 = oy + py - 1;
        } else if (ax < az) {
            if ((s16)D_80126B66 > (s16)(u16)o->pos[2].h.i) {
                D_80126B66 = (u16)o->pos[2].h.i + 0x49;
            } else {
                D_80126B66 = (u16)o->pos[2].h.i - 0x49;
            }
        } else {
            g_PlayerX = ((s16)g_PlayerX > (s16)(u16)o->pos[0].h.i) ? (u16)o->pos[0].h.i + 0x49 : (u16)o->pos[0].h.i - 0x49;
        }
    }
}

void DropBlockHitThrower(StageActor *arg0, s32 arg1) {
    u16 temp_a0;

    temp_a0 = AF(arg1, u16, 0x5C);
    if ((temp_a0 & 0x8000) && (AF(arg1, u16, 0x5E) != 0x1D)) {
        AF(arg1, u16, 0x5C) = (u16) (temp_a0 | 1);
        AF(arg1, s16, 0x60) = 0x14;
        AF(arg1, s16, 0x62) = HeadingTo(arg1 + 4, (u8 *)arg0 + 4);
        AF(arg1, u16, 0x5E) = 0x1DU;
    }
}

void func_sc04_005_80187714(StageActor *o) {
    WMtx m;
    SV8 v;
    s32 flag;
    u8 *e;
    s16 i;

    m.t[0] = o->pos[0].h.i;
    m.t[1] = o->pos[1].h.i;
    m.t[2] = o->pos[2].h.i;
    SetTransMatrix(&m);
    for (i = 0; i < 0x1000; i += 0x200) {
        e = (u8 *)SpawnPropFrom(o, 0x22);
        if (e != 0) {
            m = GsIDMATRIX;
            RotMatrixY(i, &m);
            SetRotMatrix(&m);
            RotTransSV(&D_sc04_005_801BEE74, &v, &flag);
            AF(e, s16, 6) = v.x;
            AF(e, s16, 0xA) = v.y;
            AF(e, s16, 0xE) = v.z;
            ApplyRotMatrixLV(&D_sc04_005_801BEE7C, (u8 *)o + 0x10);
            AF(e, s32, 0x34) = 0x4000;
        }
    }
}

void DropBlockInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001C810(temp_v0, (s32) &D_sc04_005_801BEFBC);
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    temp_v1_2 = arg0->model;
    temp_v1_2->unk04 = (s32) ((s32)temp_v1_2->unk04 | 0x8040);
    arg0->hitState = 0xCC00;
    arg0->targetClass = 2;
    arg0->hitData = (s32) ((s32) &D_sc04_005_801BEE54 | 0x20000000);
    if (arg0->param != 0) {
        DropBlockEnterRest((s32) arg0);
        return;
    }
    DropBlockEnterFall((s32) arg0);
    arg0->ext1 = func_80143994((s32) arg0, 0x3000);
}

void DropBlockFall(StageActor *arg0) {
    s32 flags;
    s32 y;
    StageActor *w;
    u8 *m;
    s16 v;

    flags = MoveCollidePassable(arg0);
    y = arg0->pos[1].h.i;
    w = (u8 *)arg0->ext1;
    if (y > 0x80) {
        if (w != NULL) {
            FreeShadow(w);
        }
        FreeActor(arg0);
        return;
    }
    m = (u8 *)w->ext0;
    v = (y << 4) + 0x5800;
    AF(m, s16, 0x18) = v;
    AF(m, s16, 0x1A) = v;
    if (flags & 0x2000) {
        func_sc04_005_80187714(arg0);
        DropBlockEnterRest((s32) arg0);
        PlaySoundId(0xBCB, 0);
    }
    if (DropBlockTestOverPlayer((s32) arg0) != 0) {
        DropBlockHitPlayer(arg0);
    }
}

void DropBlockRest(void) {
}

void DropBlockSlide(StageActor *arg0) {
    s32 flags;
    s32 p;

    flags = MoveCollidePassable(arg0);
    if (arg0->pos[1].h.i > 0x80) {
        if ((u8 *)arg0->ext1 != NULL) {
            FreeShadow(arg0->ext1);
        }
        FreeActor(arg0);
        return;
    }
    if (flags & 0x2000) {
        if (!(flags & 0xC000)) {
            if (DropBlockTestOverPlayer((s32) arg0) != 0) {
                DropBlockHitPlayer(arg0);
                return;
            }
            p = DropBlockFindHitActor((s32) arg0);
            if (p != 0 && AF(p, u16, 0) == 0x1FC) {
                DropBlockHitThrower((s32) arg0, p);
            }
        }
    }
}
