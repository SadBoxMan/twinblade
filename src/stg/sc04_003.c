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
extern void (*D_sc04_003_80185C18[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc04_003_80185C2C[])();
extern u8 D_sc04_003_80185C38;
extern void StartPlayerActionScript();
extern u8 D_sc04_003_80185C3C;
extern void RoomCameraUpdate();
extern void (*D_sc04_003_80185C48[])();
extern void (*D_sc04_003_80185CBC[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc04_003_801824B8;
extern u8 D_sc04_003_80185C70;
extern s32 * PlainTalkerMarker();
extern void RunScript();
extern u8 D_sc04_003_80185CA4;
extern s32 IsEventDone();
extern void EndEvent();
extern void (*D_sc04_003_80185CCC[])();
extern void (*D_sc04_003_80185D08[])();
extern void (*D_sc04_003_80190D18[])();
extern void (*D_sc04_003_80190E54[])();
extern void (*D_sc04_003_80198270[])();
extern void (*D_sc04_003_80198284[])();
extern void (*D_sc04_003_80198864[])();
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc04_003_80198554;
extern s32 * ChestCanOpen();
extern s32 D_sc04_003_801985BC[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern s32 D_sc04_003_80198788;
extern s32 D_sc04_003_8019878C;
extern s32 D_sc04_003_801987A0;
extern s32 D_sc04_003_801987B4;
extern s32 D_sc04_003_80198820;
extern s32 D_sc04_003_80198704[];
extern s32 D_sc04_003_80198680[];
extern void GiveItem();
extern void FreeActor();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc04_003_8019888C[])();
extern u8 D_sc04_003_80198588;
extern u8 D_sc04_003_80198D2C;
extern u8 D_sc04_003_80198F4C;
extern void PlaySoundId();
extern u8 D_sc04_003_80198D3C;
extern u8 D_sc04_003_80198E44;

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 D_sc04_003_80185C58[];
extern s32 ReloadRoomMesh();
extern s32 SetState();
extern s32 SpawnEffect();
extern void SetLocalVelocity();
extern s32 TickTimer();
extern s32 MoveCollidePassable();
extern u8 D_800D3918;
extern s32 ActorSegmentDamagesPlayer();
extern s32 g_PlayerAction;
extern u8 D_sc04_003_8019825C;
extern u8 D_sc04_003_80198268;
extern s32 SpawnPropFrom();
extern s32 AllocActorModel();
extern void InitModel();
extern u8 D_sc04_003_8019852C;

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
extern void SetMoverTimer();
extern void NextState();
extern void SetObjTimer();
extern u8 D_sc04_003_80185CFC;
extern void CopyPosInt();
extern void InitSpriteKind3();
extern s32 TickObjTimer();
extern u8 D_sc04_003_80190C84;
extern u16 D_sc04_003_80190C88;
extern void RewardLightDrawFan();
extern s32 RewardLightTestClear();
extern s32 RewardLightStartEvent();
extern void (*D_sc04_003_80190E00[])();
extern s32 PenguinFindBlocker();
extern void PenguinStrikeBlocker();
extern void FinishEnemy();
extern void RestorePrevPos();
extern void SetReactionStep();
extern void EndReaction();
extern s32 HeadingTo();
extern void PenguinTouchDamage();
extern s32 PenguinSpawnBlock();
extern s32 PenguinEnterThrow();
extern u8 D_sc04_003_80190E5C;
extern void (*D_sc04_003_80190E6C[])();
extern void CarryPlayerExact();
extern void DropBlockPushPlayer();

extern s32 StopWithGravity();
extern void StopWithHalfGravity();

extern u8 D_sc04_003_801976F4;
extern s32 D_sc04_003_8019776C;
extern void SetScriptCopy();
extern s32 D_sc04_003_80197764;
extern u8 D_sc04_003_801978CC;
extern u8 D_sc04_003_80197DE4;
extern u8 D_sc04_003_8019760C;
extern u8 D_sc04_003_80197974;
extern u8 D_sc04_003_80197B6C;
extern void TakeDamageAndRecoil();
extern void UpdateModelZYX();
extern void SetForwardVelocity();
extern void PlayDistanceSound32();
extern s32 PenguinProbePath();
extern s32 PenguinEnterTurn();
extern s32 PenguinWalkStep();
extern s32 PenguinSeePlayer();
extern s32 PenguinEnterLeap();
extern void DropBlockLaunch();

extern u8 D_sc04_003_801977EC;
s32 PenguinEnterFire(PenguinActor *arg0);

extern void PenguinEnterWalk();

extern u8 D_sc04_003_8019814C;
extern void InitModelKind5();
s32 DropBlockEnterRest(DropBlockActor *arg0);
s32 DropBlockEnterFall(DropBlockActor *arg0);
extern s32 SpawnShadowSized();

extern s32 D_sc04_003_80190CE4[];
extern s32 D_sc04_003_80190C90[];
extern s32 D_sc04_003_80190CCC[];
extern s32 StartEvent();

extern s32 D_8011F9C4;
extern u8 D_sc04_003_80185E50;
extern u8 D_sc04_003_80185EF0;
extern void SetVar32();
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc04_003_80185F04;
extern u8 D_sc04_003_80185FE0;
extern s32 PlayerEvent08();
extern void AnchorPropEmitterSpawnOne();
extern void *g_PlayerModel;
extern s32 MoveOnGround();

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame[];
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
    ot = g_WorldOtTable[g_WorkFrame[0]];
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
    D_8011F9C4 = 1;
    SetFlag(0xCA, 1);
    SetVar32(4, 0xCA);
    PlaySoundId(6, 0);
    g_SpawnListFixed = &D_sc04_003_80185E50;
    g_SpawnListRanged = &D_sc04_003_80185EF0;
    RestartRoomSeq(0);
}

void RoomStart_2(void) {
    D_8011F9C4 = 1;
    SetFlag(0xCB, 1);
    SetVar32(4, 0xCB);
    PlaySoundId(6, 0);
    g_SpawnListFixed = &D_sc04_003_80185F04;
    g_SpawnListRanged = &D_sc04_003_80185FE0;
    RestartRoomSeq(1);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc04_003_80185C18[arg0->unk15]();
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
    D_sc04_003_80185C2C[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc04_003_80185C38, 0x01000000);
}

void StartRoomTaskAction(void) {
    StartPlayerActionScript((s32) &D_sc04_003_80185C3C, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x2AA;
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
    D_sc04_003_80185C48[arg0->mode]();
}

typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { s32 x, y, z, pad; } V4;
extern s32 SpawnActor();
extern u8 D_sc04_003_801983FC;
extern u8 D_sc04_003_801981D4;
extern s32 g_PlayerPosX;
extern s32 D_80126B60;
extern s32 D_80126B64;
extern s32 HeadingPitchTo();
extern void MoveObject();
extern u8 D_sc04_003_80198278;


typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern u8 g_CameraFocus;
extern u8 D_sc04_003_80185C50[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint();
extern u8 D_sc04_003_80185C54[];
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc04_003_80185C50)[t];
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
        arg0->distTo = ((s16 *)&D_sc04_003_80185C54)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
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

s32 RestartRoomSeq(s32 arg0) {
    return ReloadRoomMesh(D_sc04_003_80185C58[arg0], 0);
}

s32 PickMusicPack_55(void) {
    return 0x55;
}

void PlainTalkerMain(StageActor *arg0) {
    D_sc04_003_80185CBC[arg0->state]();
}

void PlainTalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_003_80185C70) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc04_003_801824B8);
        SpawnTalkMarker(arg0, (s32) &PlainTalkerMarker);
    }
}

void PlainTalkerIdle(void) {
}

void PlainTalkerStartEvent(StageActor *arg0) {
    RunScript(arg0, (s32) &D_sc04_003_80185CA4);
    arg0->state = 3;
}

void PlainTalkerWaitEvent(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

extern s32 FindActorByKind();
extern u16 g_Actors;
extern u8 D_sc04_003_80185CD4;
extern s32 SpawnPropAt();
extern void ObjLocalToWorld();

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
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern void RewardLightBuildFanPrims();

extern void SetSpriteMatrixLinked();
extern void SetSpriteMatrix();

extern s32 AllocActorSprite();
extern void InitNullSprite();
extern u8 D_sc04_003_8019B9E0;
extern u16 D_sc04_003_80190C8A;
extern u16 D_sc04_003_80190C7C;
extern u16 D_sc04_003_80190C7E;
extern void RewardLightSpawnChest();
extern void RewardLightFreeEnemies();
extern void ZeroFill();
extern void InitNullModel();
extern void SetShapeCircle();
extern u8 D_sc04_003_80190C78;
extern void RewardLightDrawColumn();

extern OtRef g_WorldOtOrg[];
typedef union { s32 w; XY s; } UXY;
extern s32 D_sc04_003_80190D28[];
extern void AngleToVec2();
extern void LoadWorldScreenMatrix();
extern void AddDrawModeAt();
extern u8 *AllocPrim();

extern WMtx GsIDMATRIX;
extern void ScaleMatrixFast();
extern s32 GroundDistSqTo();
extern s32 SpawnActorFromDef();
extern s16 D_sc04_003_80190E2C;
extern s16 D_sc04_003_80190E2E;
extern s16 D_sc04_003_80190E30;
extern s32 D_sc04_003_8019321C;
extern s32 D_sc04_003_8019322C;
extern s32 D_sc04_003_8019BA60[];
extern s32 D_sc04_003_8019BA70;
extern s32 D_sc04_003_8019BA7C;
extern void SpawnShadow();
extern u8 D_sc04_003_80190D54;
extern s32 D_sc04_003_8019BA20[];
extern u8 D_sc04_003_80190D88;
extern s32 SnapToGround();
extern u8 g_GroundNormal;
extern s32 HeadingToPlayer();
extern s32 HitPlayer();
extern s16 D_80126B62;
extern u16 g_PlayerX;
extern u16 D_80126B66;
extern SV8 D_sc04_003_80190E7C;
extern V3 D_sc04_003_80190E84;

extern void PlaySoundFor();
extern u8 D_sc04_003_80197FD4;
extern u8 D_sc04_003_80197ABC;
extern void PenguinEaseHeading();

extern s32 GetCounter5210();
extern s32 GetPlayerAction();
extern s32 GetMarkedEnemyFinishes();
extern s32 GetCloneBlastDone();
extern s32 RewardLightCountEnemies();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;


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
extern s32 GroundDistSqToFocus();
extern s32 HeadingToTarget();
extern s32 D_sc04_003_8019BA50;
extern s32 D_sc04_003_8019BA40[];
extern s32 ActorSegmentHitsPlayer();
extern s16 g_PlayerHitDamage;
extern SV8 D_sc04_003_80190E34[];
extern u8 D_sc04_003_80190E4C;
extern void EmitProp23();
s32 DropBlockTestBoxXZ(DropBlockActor *arg0, s32 arg1, u16 arg2);
extern s32 DropBlockTestOverPlayer();
extern s32 DropBlockFindHitActor();
void DropBlockHitThrower(DropBlockActor *arg0, s32 arg1);
extern void FreeShadow();
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern u8 D_sc04_003_80197EEC;
typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
extern void ResetScriptVM();
extern s32 TargetInFront();
extern s32 PathHitsModel();
extern void CallActionHandler();
extern SV8 D_sc04_003_8019887C[];

extern s32 DistSqToPlayer();

s32 *PlainTalkerMarker(StageActor *o) {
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

void AnchorPropEmitterMain(StageActor *arg0) {
    D_sc04_003_80185CCC[arg0->state]();
}

void AnchorPropEmitterInit(StageActor *arg0) {
    SetMoverTimer(arg0, 0);
    NextState(arg0);
}

void AnchorPropEmitterTick(StageActor *arg0, s32 arg1) {
    s16 temp_v1;
    s32 var_s0;
    s32 var_s0_2;

    if (TickTimer(arg0, arg1) != 0) {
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
    p = (t * 8) + (u8 *)&D_sc04_003_80185CD4;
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
    D_sc04_003_80185D08[arg0->state]();
}

void AnchorEmitterSpriteInit(Prop *arg0) {
    s32 temp_s0;
    SpriteRec *temp_s1;

    temp_s1 = (s32)arg0->model;
    CopyPosInt((u8 *)arg0 + 4, (s32) ((u8 *)arg0 + 0x10));
    InitSpriteKind3(temp_s1, (s32) &D_sc04_003_80185CFC, 0x270, 0x100);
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
    SpriteRec *temp_s1;

    temp_s1 = arg0->model;
    if (TickObjTimer((s32) arg0) != 0) {
        temp_s1->unk04 = (s32) ((s32)temp_s1->unk04 & 0x7FFFFFFF);
        SetObjTimer((s32) arg0, 0x10);
        arg0->state = (u16) (arg0->state + 1);
    }
}

typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern void FreeProp();
extern void RotateSVectorY();

void AnchorEmitterSpriteStep_2(Prop *o) {
    SpriteRec *p;
    SV8 v;
    u16 a;

    p = o->model;
    a = o->unk2C.h.frac + 0x40;
    o->unk2C.h.frac = a;
    v.z = rsin((s16)a) / 256;
    v.x = v.y = 0;
    RotateSVectorY(p->unk10[1], &v, &v);
    o->pos[0].h.i = o->vel[0].h.i + v.x;
    o->pos[2].h.i = o->vel[2].h.i + v.z;
    o->pos[1].h.i -= (s16)o->unk30.h.frac;
    o->unk2C.h.i += 0x10;
    p->unk18[0] = p->unk18[1] = p->unk18[1] + o->unk2C.h.i;
    p->unk24[0] = p->unk24[1] = p->unk24[2] = p->unk24[2] - 4;
    if (TickObjTimer(o) != 0) {
        FreeProp(o);
    }
}

void RewardLightInit(RewardLightActor *o) {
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
    p->unk20 = &D_sc04_003_8019B9E0;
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
        D_sc04_003_80190C88 = 0x10;
        D_sc04_003_80190C8A = 0x20;
        p->unk10[2] = 0x400;
    } else {
        idx = AF(o->message, u16, 0xA) - 9;
        o->work108 = idx;
        if ((u8)GetFlag(D_sc04_003_80190C90[idx]) != 0) {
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
        D_sc04_003_80190C7C = 0x20;
        D_sc04_003_80190C7E = 0x20;
        AF(p, s32, 4) |= 0x40000000;
        SpawnActorArg(0x1F9, o->param | 0x8000, o);
        SetShapeCircle(&D_sc04_003_8019B9E0, 0x80);
    }
    NextState(o);
}

s32 RewardLightStartEvent(RewardLightActor *arg0) {
    arg0->work10A = 0;
    SetState(arg0, 2);
    SetFlag(D_sc04_003_80190C90[arg0->work108], 1);
    D_sc04_003_80190CE4[0] = D_sc04_003_80190CCC[arg0->work108];
    return StartEvent(arg0, (s32) (D_sc04_003_80190CE4 - 0x3));
}

void RewardLightShow(RewardLightActor *o) {
    u8 *d = &D_sc04_003_80190C78;
    SpriteRec *p = o->ext0;

    switch (o->stateCount) {
    case 0:
        if (o->work10A != 0) {
            o->stateCount++;
            o->timer = 0x30;
            PlaySoundId(0x7F5, 0);
        }
        break;
    case 1:
        if (p->unk18[0] < 0x800) {
            p->unk18[0] += 0x80;
            p->unk18[1] += 0x80;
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
        if (p->unk18[0] <= 0) {
            RewardLightEnterEnd(o);
            return;
        }
        p->unk18[0] -= 0x80;
        p->unk18[1] -= 0x80;
        break;
    }
    p->unk10[2] += 4;
    if (--AF(d, s16, 4) < 0x11) {
        AF(d, s16, 4) = 0x30;
    }
    RewardLightDrawFan(p, d);
    UpdateModelZYX(o);
    IsEventDone(o);
}

s32 RewardLightEnterEnd(RewardLightActor *arg0) {
    return SetState(arg0, 3);
}

s32 RewardLightIsEnded(u8 *arg0) {
    return AF(arg0, u16, 2) == 3;
}

void RewardLightMain(RewardLightActor *arg0) {
    D_sc04_003_80190D18[arg0->state]();
}

void RewardLightSpawnChest(RewardLightActor *o, s32 arg1) {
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

s32 RewardLightTestClear(RewardLightActor *o) {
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
        s = GetCounter5210();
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

void RewardLightWait(RewardLightActor *arg0, s32 arg1) {
    s16 temp_v0;
    u16 temp_v0_2;
    StageActor *temp_a0;
    void *temp_a0_2;
    SpriteRec *temp_s0;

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
            temp_s0->unk18[0] = temp_v0;
            temp_s0->unk18[1] = (u16) AF(temp_a0_2, u16, 0x1A);
            RewardLightDrawFan((s32) temp_s0, (s32) &D_sc04_003_80190C84);
            AF(temp_s0, u16, 0x14) = (u16) ((u16)temp_s0->unk10[2] - 4);
            temp_v0_2 = D_sc04_003_80190C88 + 1;
            D_sc04_003_80190C88 = temp_v0_2;
            if ((s16) temp_v0_2 >= 0x30) {
                D_sc04_003_80190C88 = 0x10;
            }
        }
    } else if (RewardLightTestClear((s32) arg0) != 0) {
        RewardLightStartEvent((s32) arg0);
    }
}

void RewardLightEnd(RewardLightActor *arg0, s32 arg1) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0, arg1) != 0)) {
        EndEvent((s32) arg0);
        arg0->stateCount = (u16) (arg0->stateCount + 1);
    }
}

void RewardLightDrawFan(SpriteRec *arg0, s32 arg1) {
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

    ot = g_WorldOtTable[g_WorkFrame[0]];
    p = (Pts80182FD4 *)arg0->unk20;
    if (p == 0) {
        return;
    }
    if ((s32)arg0->unk34 != 0) {
        SetSpriteMatrixLinked();
    } else {
        SetSpriteMatrix(arg0);
    }
    pos.vx = arg0->unk2E[0];
    pos.vy = arg0->unk2E[1];
    pos.vz = arg0->unk2E[2];
    gte_ldv0(&pos);
    gte_rtps();
    gte_stsxy(&s.scr[0]);
    gte_stflg(&flag);
    gte_stszotz(&z);
    if (flag & ~0x1000) {
        return;
    }
    d = z + 1;
    t = arg0->unk2C;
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
    if ((s16)arg0->unk1E & 0x8000) {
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

void UnusedEE30(void) {
}

void RewardLightDrawColumn(RewardLightActor *arg0) {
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
        AF(p, s32, 4) = D_sc04_003_80190D28[i];
        AF(p, s32, 0xC) = D_sc04_003_80190D28[i + 1];
        p[7] = 0x3A;
        AF(p, s32, 0x1C) = 0;
        AF(p, s32, 0x14) = 0;
        AF(p, u32, 0) = 0x08000000;
        z = RotTransPers(&v[0], p + 8, &pp, &flag);
        RotTransPers(&v[1], p + 0x10, &pp, &flag);
        RotTransPers(&v[2], p + 0x18, &pp, &flag);
        RotTransPers(&v[3], p + 0x20, &pp, &flag);
        AddPrim(g_WorldOtOrg[g_WorkFrame[0]].ot + z, p);
        AddDrawModeAt(z, 1);
    }
}

s32 PenguinEnterLook(PenguinActor *arg0) {
    SetScriptCopy(arg0, (s32) &D_sc04_003_801976F4);
    AF(arg0, s32, 0x94) = 0xF;
    arg0->model->pose = (s32) D_sc04_003_8019776C;
    StopWithGravity(arg0);
    return SetState(arg0, 2);
}

void PenguinEnterWalk(PenguinActor *arg0) {
    if (arg0->unk86 & 1) {
        PenguinEnterFire(arg0);
        return;
    }
    SetScriptCopy(arg0, (s32) &D_sc04_003_801977EC);
    arg0->timer = 0x60;
    SetState(arg0, 3);
}

s32 PenguinEnterLeap(PenguinActor *arg0, s32 arg1) {
    arg0->model->pose = (s32) D_sc04_003_80197764;
    arg0->model->rot.vy = (s16) arg1;
    StopWithGravity(arg0);
    arg0->timer = 8;
    arg0->animTimer = 0;
    return SetState(arg0, 4);
}

void PenguinLeap(PenguinActor *o) {
    SV8 v;
    s32 sp18;
    s32 r;

    r = 0;
    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) != 0) {
            o->stateCount++;
            SetScriptCopy(o, &D_sc04_003_80197FD4);
            UpdateModelZYX(o);
            SetForwardVelocity(o, -0x80000);
            o->vel[1].w = -0xC0000;
        }
        PenguinTouchDamage(o, 0);
        break;
    case 1:
        r = MoveCollidePassable(o);
        if (o->pos[1].h.i > 0) {
            FreeActor(o);
            return;
        }
        if (PenguinFindBlocker(o) != 0) {
            o->pos[0].w = o->prev[0].w;
            o->vel[0].w = 0;
            o->pos[2].w = o->prev[2].w;
            o->vel[2].w = 0;
        }
        if (r & 0x2000) {
            StopWithGravity(o);
            UpdateModelZYX(o);
            SetForwardVelocity(o, -0xE0000);
            SetScriptCopy(o, &D_sc04_003_80197ABC);
            o->timer = 0x30;
            o->stateCount++;
            v.x = o->pos[0].h.i;
            v.y = o->pos[1].h.i;
            v.z = o->pos[2].h.i;
            PlaySoundFor(0x7E5, 0, o->id);
        }
        PenguinTouchDamage(o, 0);
        break;
    case 2:
        if (PenguinWalkStep(o, -0xE0000, &sp18) == 1) {
            RestorePrevPos(o);
            r = 1;
        } else if (TickTimer(o) != 0) {
            r = 1;
        }
        PenguinTouchDamage(o, 2);
        if (r != 0) {
            PenguinEnterLeapRecover(o);
            PlaySoundFor(4, 0x7E5, o->id);
        }
        break;
    }
}

s32 PenguinEnterFire(PenguinActor *arg0) {
    SetScriptCopy(arg0, (s32) &D_sc04_003_801978CC);
    arg0->work102 = 8;
    arg0->work104 = 3;
    arg0->work106 = (s16) ((rand() & 0x20) - 0x10);
    arg0->timer = 0x60;
    return SetState(arg0, 5);
}

s32 PenguinEnterLeapRecover(PenguinActor *arg0) {
    SetScriptCopy(arg0, (s32) &D_sc04_003_80197DE4);
    return SetState(arg0, 7);
}

s32 PenguinEnterTurn(arg0, arg1)
    PenguinActor *arg0;
    s32 arg1;
{
    arg0->work100 = 0;
    arg0->workFE = (s16) ((u16)arg0->model->rot.vy + 0x200);
    if (arg0->state != 1) {
        SetScriptCopy(arg0, (s32) &D_sc04_003_8019760C);
    }
    return SetState(arg0, 8);
}

void PenguinTurn(PenguinActor *o) {
    s32 sp10;
    ModelObj *p;

    p = o->model;
    if (o->workFE == p->rot.vy) {
        if (PenguinProbePath(o, &sp10) == 1) {
            if ((o->unk86 & 1) || (rand() & 1)) {
                if (o->unk86 & 1) {
                    PenguinEnterFire((s32)o);
                } else {
                    SetScriptCopy(o, &D_sc04_003_801977EC);
                    o->timer = 0x60;
                    SetState(o, 3);
                }
            } else {
                SetScriptCopy(o, &D_sc04_003_801976F4);
                AF(o, s32, 0x94) = 0xF;
                o->model->pose = D_sc04_003_8019776C;
                StopWithGravity(o);
                SetState(o, 2);
            }
        } else {
            o->workFE += 0x200;
        }
        o->work100++;
    } else {
        PenguinEaseHeading(o->workFE, (u8 *)p + 0x12, 0x20);
    }
}

s32 PenguinEnterLift(PenguinActor *arg0) {
    SetScriptCopy(arg0, (s32) &D_sc04_003_8019760C);
    arg0->timer = 0x40;
    return SetState(arg0, 9);
}

s32 PenguinSpawnBlock(PenguinActor *o) {
    SV8 v;
    SV8 s;
    WMtx m;
    s32 flag;
    StageActor *r;

    r = (u8 *)SpawnActor(0x239, o);
    if (r != 0) {
        m = GsIDMATRIX;
        s.x = s.y = s.z = 0x1800;
        RotMatrixY(o->model->rot.vy, &m);
        ScaleMatrixFast(&m, &s);
        SetRotMatrix(&m);
        SetTransMatrix((u8 *)o->model + 0x34);
        v.x = 0;
        v.y = -0x200;
        v.z = -0x48;
        RotTransSV(&v, &v, &flag);
        r->pos[0].h.i = v.x;
        r->pos[1].h.i = v.y;
        r->pos[2].h.i = v.z;
        o->ext0 = r;
    }
    return (s32)r;
}

s32 PenguinEnterThrow(PenguinActor *arg0) {
    SetScriptCopy(arg0, (s32) &D_sc04_003_80197974);
    return SetState(arg0, 0xA);
}

void PenguinMain(PenguinActor *arg0) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    D_sc04_003_80190E00[arg0->state]();
    if ((arg0->kind == 0x1FC) && (arg0->shrinkTimer == 0)) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = 0x1800;
        temp_v1_2->scale.vy = 0x1800;
        temp_v1_2->scale.vx = 0x1800;
    }
}

void PenguinKnockIntoBlocker(PenguinActor *arg0) {
    s32 temp_v0;

    if (arg0->reactMode == 2) {
        arg0->ofs[1] = -0x18;
    }
    temp_v0 = PenguinFindBlocker((s32) arg0);
    if (temp_v0 != 0) {
        arg0->vel[0].w = 0;
        arg0->vel[2].w = 0;
        arg0->pos[0].w = (s32) arg0->prev[0].w;
        arg0->pos[2].w = (s32) arg0->prev[2].w;
        PenguinStrikeBlocker((s32) arg0, temp_v0);
    }
}

void PenguinDefeatFlyStart(PenguinActor *arg0) {
    TakeDamageAndRecoil();
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    arg0->animTimer = 0;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetForwardVelocity((s32) arg0, 0x80000);
    SetScriptCopy((s32) arg0, (s32) &D_sc04_003_80197B6C);
    if (arg0->hp <= 0) {
        PlayDistanceSound32((s32) arg0);
        GiveItem(0x13);
    }
}

void PenguinDefeatFly(PenguinActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = MoveCollidePassable(arg0);
    if ((temp_v0 & 0xFF) == 0x1A) {
        FinishEnemy(arg0);
        return;
    }
    temp_v0_2 = PenguinFindBlocker(arg0);
    if (temp_v0_2 != 0) {
        PenguinStrikeBlocker(arg0, temp_v0_2);
        goto block_5;
    }
    if (temp_v0 != 0x2000) {
block_5:
        RestorePrevPos(arg0);
    }
    if (arg0->animTimer == 0) {
        if (arg0->hp <= 0) {
            SetReactionStep(arg0, 6);
            return;
        }
        EndReaction(arg0);
    }
}

s32 PenguinWalkStep(PenguinActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v0;

    UpdateModelZYX(arg0, arg1);
    SetForwardVelocity(arg0, arg1);
    temp_s0 = MoveOnGround(arg0);
    temp_v0 = PenguinFindBlocker(arg0);
    AF(arg2, s32, 0) = temp_v0;
    if ((temp_v0 != 0) || (temp_s0 != 0x2000)) {
        RestorePrevPos(arg0);
        arg0->timer = 8;
        SetScriptCopy(arg0, (s32) &D_sc04_003_8019760C);
        StopWithGravity(arg0);
        SetState(arg0, 1);
        return 1;
    }
    return 0;
}

s32 PenguinProbePath(Mover *o, s32 *res) {
    s32 sv[3];
    s32 r;
    ModelObj *p;

    sv[0] = o->vel[0].w;
    sv[1] = o->vel[1].w;
    sv[2] = o->vel[2].w;
    UpdateModelZYX(o);
    SetForwardVelocity(o, -0xF0000);
    r = MoveOnGround(o);
    o->vel[0].w = sv[0];
    o->vel[1].w = sv[1];
    o->vel[2].w = sv[2];
    *res = PenguinFindBlocker(o);
    RestorePrevPos(o);
    p = o->model;
    p->flags &= 0xFFFE;
    if (*res == 0) {
        return r == 0x2000;
    }
    return 0;
}

s32 PenguinFindBlocker(Mover *o) {
    u8 *p;
    s32 i;
    s16 d;
    s32 e;
    SV8 v;

    p = (u8 *) &g_Actors;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (p == o) {
            continue;
        }
        switch (AF(p, u16, 0)) {
        case 0x1FC:
            v.x = AF(p, u16, 6);
            v.y = 0;
            v.z = AF(p, u16, 0xE);
            if (GroundDistSqTo(o, &v) < 0x900) {
                return (s32) p;
            }
            break;
        case 0x239:
            d = AF(AF(p, u8 *, 0x20), s16, 0x18) * 9 >> 9;
            e = AF(p, s16, 6) - o->pos[0].h.i;
            if (e < 0) e = -e;
            if (d < e) break;
            e = AF(p, s16, 0xE) - o->pos[2].h.i;
            if (e < 0) e = -e;
            if (d >= e) {
                return (s32) p;
            }
            break;
        }
    }
    return 0;
}

s32 PenguinSeePlayer(Mover *arg0) {
    s16 a;
    s16 d;

    if (GroundDistSqToFocus(arg0) > 0x23FFF) {
        return 0;
    }
    a = HeadingToTarget(arg0);
    d = a - ((u16)arg0->model->rot.vy & 0xFFF);
    if (d < 0) {
        d = -d;
    }
    if (d < 0x180) {
        if (a == 0) {
            a++;
        }
        return a;
    }
    return 0;
}

void BlockThrowerShedPart(PenguinActor *o) {
    s32 i;

    if (!(o->unk86 & 1) && o->hp < 0xB5 && SpawnActor(0x22D, o) != 0) {
        o->unk86 |= 1;
        for (i = 0; i < 0x20; i += 4) {
            AF(D_sc04_003_8019BA40, s32, i) = AF(&D_sc04_003_8019321C, s32, i);
        }
        D_sc04_003_8019BA40[0] = 0x1000000;
        D_sc04_003_8019BA50 = 0x1000000;
        AF(AF(o, u8 *, 0x20), s32 *, 0x24) = D_sc04_003_8019BA40;
        PlaySoundId(0x83B, 0);
    }
}

void PenguinRecover(PenguinActor *o) {
    o->hitState = 0x8A10;
    o->ofs[1] = 0;
    if ((s32)o->reactOpts & 4) {
        SetScriptCopy(o, &D_sc04_003_80197EEC);
        SetState(o, 6);
    } else {
        o->timer = 8;
        SetScriptCopy(o, &D_sc04_003_8019760C);
        StopWithGravity(o);
        SetState(o, 1);
    }
}

void PenguinEaseHeading(s32 a, u16 *p, s32 n) {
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

void PenguinFireShot(PenguinActor *o) {
    SpawnDef d;
    V3 a;
    V3 b;
    Mover *r;

    a.x = D_sc04_003_80190E2C << 8;
    a.y = D_sc04_003_80190E2E << 8;
    a.z = D_sc04_003_80190E30 << 8;
    ApplyMatrixLV((u8 *)o->model + 0x34, &a, &b);
    b.x += o->pos[0].h.i << 8;
    b.y += o->pos[1].h.i << 8;
    b.z += o->pos[2].h.i << 8;
    d.x = b.x / 256;
    d.y = b.y / 256;
    d.z = b.z / 256;
    d.kind = 0x20;
    d.unk8 = 2;
    d.flags = 0;
    d.unk10 = 0;
    d.unkE = 0;
    r = (u8 *)SpawnActorFromDef(&d, o);
    if (r != 0) {
        r->model->rot.vy = (u16)o->model->rot.vy;
        UpdateModelZYX(r);
        PlaySoundId(0x83A, 0);
    }
}

void PenguinTouchDamage(PenguinActor *arg0, s32 arg1) {
    SV8 v;

    if (!(arg0->unk86 & 1)) {
        v.x = D_sc04_003_80190E34[arg1].x;
        v.y = D_sc04_003_80190E34[arg1].y;
        v.z = D_sc04_003_80190E34[arg1].z - 20;
        if (ActorSegmentHitsPlayer(arg0, &D_sc04_003_80190E34[arg1], &v)) {
            g_PlayerHitDamage = 20;
        }
    }
}

void PenguinDefeatStart(PenguinActor *arg0, s32 arg1, s32 arg2) {
    PlaySoundId(0x853, 0, arg2);
    GiveItem(0x13);
}

void PenguinDefeat(PenguinActor *o) {
    SV8 v;

    if (o->kind == 0x1FC) {
        v.x = o->pos[0].h.i;
        v.y = o->pos[1].h.i - 0x20;
        v.z = o->pos[2].h.i;
        v.pad = 0x1800;
        EmitProp23((u8 *)o + 0x102, &v, &D_sc04_003_80190E4C, 0);
    }
}

void PenguinStrikeBlocker(PenguinActor *arg0, s32 arg1) {
    u16 temp_a0;

    temp_a0 = AF(arg1, u16, 0x5C);
    if ((temp_a0 & 0x8000) && (AF(arg1, u16, 0x5E) != 0x1D)) {
        AF(arg1, u16, 0x5C) = (u16) (temp_a0 | 1);
        AF(arg1, s16, 0x60) = 0xA;
        AF(arg1, s16, 0x62) = HeadingTo(arg1 + 4, (u8 *)arg0 + 4);
        AF(arg1, u16, 0x5E) = 0x1DU;
    }
}

void BlockThrowerPartInit(StageActor *o) {
    Prop *r;
    s32 i;
    s32 k;

    if ((o->model = AllocActorModel(o)) == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(o->model, &D_sc04_003_8019321C);
    k = 0x1000000;
    for (i = 0x18; i >= 0; i -= 4) {
        *(s32 *)((u8 *)D_sc04_003_8019BA60 + i) = k;
    }
    D_sc04_003_8019BA7C = 0;
    D_sc04_003_8019BA60[0] = D_sc04_003_8019321C;
    D_sc04_003_8019BA70 = D_sc04_003_8019322C;
    AF(AF(o, u8 *, 0x20), s32 *, 0x24) = D_sc04_003_8019BA60;
    o->model->pose = D_sc04_003_80197764;
    o->model->rot.vy = (u16)o->parent->model->rot.vy;
    StopWithGravity(o);
    UpdateModelZYX(o);
    SetForwardVelocity(o, 0x80000);
    o->vel[1].w = 0xFFE40000;
    o->workFE = (u16)o->pos[1].h.i + 0x30;
    o->state++;
    r = SpawnPropFrom(o, 0x23);
    if (r != 0) {
        r->unk34.h.frac = 0x2001;
        r->pos[1].h.i -= 0x38;
    }
}

void BlockThrowerPartMain(StageActor *arg0) {
    D_sc04_003_80190E54[arg0->state]();
}

void PenguinInit(PenguinActor *o) {
    s32 i;

    if (SetupActor(o, &D_sc04_003_80190D54) != 0) {
        for (i = 0; i < 0x20; i += 4) {
            AF(D_sc04_003_8019BA20, s32, i) = AF(&D_sc04_003_8019321C, s32, i);
        }
        D_sc04_003_8019BA20[5] = 0x1000000;
        o->model->parts = D_sc04_003_8019BA20;
        o->reactive = 1;
        o->reactMask = -0x801;
        o->params = &D_sc04_003_80190D88;
        SpawnShadow(o);
        SnapToGround(o);
        o->model->scale.vx = o->model->scale.vy = o->model->scale.vz = 0x1800;
        o->model->flags |= 0x10;
        if (o->param != 0) {
            PenguinEnterLift(o);
        } else if (rand() & 1) {
            PenguinEnterLook(o);
        } else {
            PenguinEnterWalk(o);
        }
    }
}

void PenguinPause(PenguinActor *arg0, s32 arg1) {
    s32 sp10;

    if (TickTimer(arg0, arg1) != 0) {
        PenguinProbePath(arg0, (s32) &sp10);
        PenguinEnterTurn(arg0);
    }
    PenguinTouchDamage(arg0, 0);
}

void PenguinLook(PenguinActor *arg0, s32 arg1) {
    s32 sp10;
    s16 temp_v0;
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if ((arg0->index == 0xE) && !(arg0->animFlags & 0x400)) {
            arg0->animTimer = 0;
            arg0->timer = 8;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        } else {
            temp_v0 = PenguinSeePlayer((s32) arg0);
            if ((temp_v0 != 0) && (PenguinProbePath((s32) arg0, (s32) &sp10) != 0)) {
                PenguinEnterLeap((s32) arg0, (s32) temp_v0);
            }
        }
        break;
    case 1:
        if (TickTimer((s32) arg0, arg1) != 0) {
            PenguinEnterWalk((s32) arg0);
        }
        break;
    }
    PenguinTouchDamage((s32) arg0, 0);
}

void PenguinWalk(PenguinActor *arg0) {
    s32 sp10;
    s16 temp_v0;

    if (PenguinWalkStep(arg0, -0x50000, (s32) &sp10) == 1) {
        RestorePrevPos(arg0);
        goto block_3;
    }
    if (TickTimer(arg0) != 0) {
block_3:
        arg0->timer = 8;
        SetScriptCopy(arg0, (s32) &D_sc04_003_8019760C);
        StopWithGravity(arg0);
        SetState(arg0, 1);
    } else if (!(arg0->unk86 & 1)) {
        temp_v0 = PenguinSeePlayer(arg0);
        if (temp_v0 != 0) {
            PenguinEnterLeap(arg0, (s32) temp_v0);
        }
    }
    PenguinTouchDamage(arg0, 1);
}

void PenguinFireWalk(PenguinActor *o) {
    SV8 sp10;
    ModelObj *p;

    if (PenguinWalkStep(o, -0x50000, &sp10) == 1) {
        RestorePrevPos(o);
        o->timer = 8;
        SetScriptCopy(o, &D_sc04_003_8019760C);
        StopWithGravity(o);
        SetState(o, 1);
        return;
    }
    if (o->work102 != 0) {
        o->work102 = o->work102 - 1;
    } else {
        if (o->shrinkTimer == 0) {
            PenguinFireShot(o);
        }
        if (--o->work104 != 0) {
            o->work102 = 4;
        } else {
            o->work104 = 3;
            o->work102 = 0x20;
        }
    }
    p = o->model;
    p->rot.vy += o->work106;
    if (TickTimer(o) != 0) {
        o->timer = 0x80;
        o->work106 = (rand() & 0x20) - 0x10;
    }
}

void PenguinAwaitAnim(PenguinActor *arg0) {
    if (arg0->animTimer == 0) {
        arg0->timer = 8;
        SetScriptCopy((s32) arg0, (s32) &D_sc04_003_8019760C);
        StopWithGravity((s32) arg0);
        SetState((s32) arg0, 1);
    }
}

void PenguinLeapRecover(PenguinActor *arg0) {
    s32 sp10;

    if (arg0->animTimer == 0) {
        if (!(arg0->unk86 & 1) && (PenguinProbePath((s32) arg0, (s32) &sp10) != 0)) {
            SetScriptCopy((s32) arg0, (s32) &D_sc04_003_801976F4);
            AF(arg0, s32, 0x94) = 0xF;
            arg0->model->pose = (s32) D_sc04_003_8019776C;
            StopWithGravity((s32) arg0);
            SetState((s32) arg0, 2);
        } else {
            arg0->timer = 8;
            SetScriptCopy((s32) arg0, (s32) &D_sc04_003_8019760C);
            StopWithGravity((s32) arg0);
            SetState((s32) arg0, 1);
        }
    }
}

void PenguinLift(PenguinActor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v1;

    if (arg0->shrinkTimer == 0) {
        temp_v1 = arg0->stateCount;
        switch (temp_v1) {                          /* irregular */
        case 0:
            if (TickTimer((s32) arg0, arg1, arg2) != 0) {
                if (PenguinSpawnBlock((s32) arg0) != 0) {
                    arg0->timer = 0x30;
                    arg0->stateCount = (u16) (arg0->stateCount + 1);
                } else {
                    arg0->timer = 0x10;
                }
            }
            break;
        case 1:
            if (TickTimer((s32) arg0, arg1, arg2) != 0) {
                PenguinEnterThrow((s32) arg0);
            }
            break;
        }
        PenguinTouchDamage((s32) arg0, 0);
    }
}

void PenguinThrow(PenguinActor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (arg0->index == 0x18) {
            DropBlockLaunch(arg0->ext0);
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
        break;
    case 1:
        if (arg0->animTimer == 0) {
            SetScriptCopy((s32) arg0, (s32) &D_sc04_003_8019760C);
            arg0->timer = 0x40;
            SetState((s32) arg0, 9);
        }
        break;
    }
    PenguinTouchDamage((s32) arg0, 0);
}

void BlockThrowerPartFly(StageActor *arg0) {
    s16 temp_v1;
    s32 temp_v0;
    Prop *temp_v0_2;

    MoveObject(arg0);
    temp_v1 = arg0->pos[1].h.i;
    if ((temp_v1 > arg0->workFE) || (temp_v1 > 0)) {
        FreeActor(arg0);
        return;
    }
    temp_v0 = arg0->timer + 1;
    arg0->timer = temp_v0;
    if (!(temp_v0 & 3)) {
        temp_v0_2 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0_2 != 0) {
            temp_v0_2->unk34.h.frac = 0x1000;
            temp_v0_2->pos[1].h.i = (u16) ((u16)temp_v0_2->pos[1].h.i - 0x28);
        }
    }
}

s32 DropBlockEnterFall(DropBlockActor *arg0) {
    StopWithGravity(arg0);
    return SetState(arg0, 1);
}

s32 DropBlockEnterRest(DropBlockActor *arg0) {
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

void DropBlockMain(DropBlockActor *arg0) {
    D_sc04_003_80190E6C[arg0->state]();
    if ((arg0->kind != 0) && (arg0->unk74 != 0)) {
        CarryPlayerExact((s32) arg0);
        DropBlockPushPlayer((s32) arg0, (s32) &D_sc04_003_80190E5C);
    }
}

s32 DropBlockTestOverPlayer(DropBlockActor *arg0) {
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

s32 DropBlockFindHitActor(DropBlockActor *o) {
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

s32 DropBlockTestBoxXZ(DropBlockActor *arg0, s32 arg1, u16 arg2) {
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

void DropBlockPushPlayer(DropBlockActor *o, u8 *p) {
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

void DropBlockHitThrower(DropBlockActor *arg0, s32 arg1) {
    u16 temp_a0;

    temp_a0 = AF(arg1, u16, 0x5C);
    if ((temp_a0 & 0x8000) && (AF(arg1, u16, 0x5E) != 0x1D)) {
        AF(arg1, u16, 0x5C) = (u16) (temp_a0 | 1);
        AF(arg1, s16, 0x60) = 0x14;
        AF(arg1, s16, 0x62) = HeadingTo(arg1 + 4, (u8 *)arg0 + 4);
        AF(arg1, u16, 0x5E) = 0x1DU;
    }
}

void DropBlockSpawnRing(DropBlockActor *o) {
    WMtx m;
    SV8 v;
    s32 flag;
    Prop *e;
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
            RotTransSV(&D_sc04_003_80190E7C, &v, &flag);
            e->pos[0].h.i = v.x;
            e->pos[1].h.i = v.y;
            e->pos[2].h.i = v.z;
            ApplyRotMatrixLV(&D_sc04_003_80190E84, (u8 *)o + 0x10);
            e->unk34.w = 0x4000;
        }
    }
}

void DropBlockInit(DropBlockActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModelKind5(temp_v0, (s32) &D_sc04_003_8019814C);
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    temp_v1_2 = arg0->model;
    temp_v1_2->unk04 = (s32) ((s32)temp_v1_2->unk04 | 0x8040);
    arg0->hitState = 0xCC00;
    arg0->targetClass = 2;
    arg0->hitData = (s32) ((s32) &D_sc04_003_80190E5C | 0x20000000);
    if (arg0->param != 0) {
        DropBlockEnterRest((s32) arg0);
        return;
    }
    DropBlockEnterFall((s32) arg0);
    arg0->ext1 = SpawnShadowSized((s32) arg0, 0x3000);
}

void DropBlockFall(DropBlockActor *arg0) {
    s32 flags;
    s32 y;
    StageActor *w;
    u8 *m;
    s16 v;

    flags = MoveCollidePassable(arg0);
    y = arg0->pos[1].h.i;
    w = arg0->ext1;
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
        DropBlockSpawnRing(arg0);
        DropBlockEnterRest((s32) arg0);
        PlaySoundId(0xBCB, 0);
    }
    if (DropBlockTestOverPlayer((s32) arg0) != 0) {
        DropBlockHitPlayer(arg0);
    }
}

void DropBlockRest(void) {
}

void DropBlockSlide(DropBlockActor *arg0) {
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

void ThrownShotInit(StageActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    if ((arg0->model = AllocActorModel(arg0)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(arg0->model, &D_sc04_003_801983FC);
    PlaySoundId(!((u16)arg0->param & 0x1000) ? 0x43A : 0x6D6, 0);
    SetScript(arg0, &D_sc04_003_801981D4);
    AF(arg0, s16, 2) = 1;
    AF(arg0, s32, 0x1C) = 100;
    p.x = g_PlayerPosX;
    p.y = D_80126B60;
    p.z = D_80126B64;
    ((s16 *)&p.y)[1] -= 0x20;
    HeadingPitchTo(&v, (u8 *)arg0 + 4, &p);
    w = v;
    switch ((u16)arg0->param & 0xF) {
    case 0:
        arg0->model->rot.vx = w;
        break;
    case 1:
        arg0->model->rot.vx = w;
    case 3:
        arg0->model->rot.vy = w >> 16;
        break;
    case 2:
        break;
    }
    if ((u16)arg0->param & 0x1000) {
        arg0->timer <<= 1;
    }
    UpdateModelZYX(arg0);
    SpawnActor(0xBC, arg0);
}

void ThrownShotMain(StageActor *arg0) {
    D_sc04_003_80198270[arg0->state]();
}

void ShotPieceMain(StageActor *arg0) {
    D_sc04_003_80198284[arg0->state]();
}

void ThrownShotFly(StageActor *arg0) {
    Prop *temp_v0;

    SetLocalVelocity(arg0, (s32) &D_sc04_003_8019825C);
    if (MoveCollidePassable(arg0) != 0) {
        SpawnEffect(6, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ 0, /* extra? */ 0);
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            temp_v0->unk34.h.frac = 0x2000;
        }
        goto block_7;
    }
    if ((ActorSegmentDamagesPlayer(arg0, (s32) &D_sc04_003_80198268, (s32) &D_800D3918, 0x19) != 0) || ((arg0->param != 2) && (g_PlayerAction != 0)) || (TickTimer(arg0) != 0)) {
block_7:
        FreeActor(arg0);
    }
}

void ShotPieceFall(StageActor *arg0) {
    SV4 a;
    SV4 b;

    if (arg0->stateCount == 0) {
        arg0->model->rot.vy = arg0->parent->model->rot.vy;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc04_003_80198278);
        a.x = 0;
        a.y = 0;
        a.z = 0x10;
        FaceHelper(arg0, &a, &b);
        arg0->pos[0].h.i = b.x;
        arg0->pos[1].h.i = b.y;
        arg0->pos[2].h.i = b.z;
        arg0->timer = 0x5A;
        arg0->stateCount = 1;
    }
    arg0->model->rot.vx -= 0x80;
    arg0->model->rot.vy += 4;
    arg0->model->rot.vz += 5;
    MoveObject(arg0);
    if (TickTimer(arg0) != 0) {
        FreeActor(arg0);
    }
}

void ShotPieceInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_003_8019852C);
    arg0->state = 1;
    arg0->stateCount = 0;
}

void ChestMain(ChestActor *arg0) {
    D_sc04_003_80198864[arg0->state]();
}

void ChestInit(ChestActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc04_003_80198554) != 0) {
        if (!(GetFlag(D_sc04_003_801985BC[arg0->message->unk0A]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc04_003_801824B8);
        arg0->state = 1;
    }
}

void ChestAlignLid(ChestActor *arg0) {
    arg0->link->model->rot.vy = (s16) (((u16)arg0->model->rot.vy + 0x800) & 0xFFF);
    arg0->state = 2;
}

void ChestIdle(void) {
}

void ChestStartOpen(ChestActor *arg0) {
    s32 *var_a1;
    s32 var_v0;
    ChestRec *temp_s0;

    temp_s0 = arg0->message;
    if (!(temp_s0->unk08 & 0x8000)) {
        if (GetFlag(0x1D) & 0xFF) {
            D_sc04_003_801987A0 = temp_s0->unk04;
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc04_003_80198704[temp_s0->unk0C];
                goto block_6;
            }
            D_sc04_003_8019878C = 0;
            SetFlag(D_sc04_003_80198704[AF(temp_s0, u16, 0xC)], 1);
            D_sc04_003_80198788 = 2;
        } else {
            D_sc04_003_801987A0 = temp_s0->unk00;
            var_v0 = D_sc04_003_80198680[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc04_003_80198788 = 0;
            D_sc04_003_8019878C = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc04_003_801987B4);
    } else {
        var_a1 = &D_sc04_003_80198820;
        *var_a1 = temp_s0->unk00;
        RunScript((s32) arg0, (s32) (var_a1 - 7));
    }
    arg0->state = 4;
    arg0->param = (u16) ((u16)arg0->param | 0x8000);
}

void ChestFinishOpen(ChestActor *arg0) {
    ChestRec *temp_s2;

    temp_s2 = arg0->message;
    if (UpdateScript((s32) arg0) != 0) {
        EndEvent((s32) arg0);
        if (GetFlag(D_sc04_003_801985BC[temp_s2->unk0A]) & 0xFF) {
            if (D_sc04_003_801985BC[temp_s2->unk0A] == 0x54) {
                SetProgress(0x5A);
                SetFlag(0xEA, 1);
            }
            if ((temp_s2->unk08 & 0x4000) && (GetFlag(0x1D) & 0xFF)) {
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

void ChestRemoveMarker(ChestActor *arg0) {
    arg0->state = 2;
    FreeActor(arg0->ext0);
}

void ChestOpenLid(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void ChestCloseLid(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc04_003_801985BC[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc04_003_801985BC[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc04_003_8019888C[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_003_80198588) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc04_003_80198F4C);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc04_003_80198D2C);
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
        SetScript((s32) arg0, (s32) &D_sc04_003_80198D3C);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc04_003_80198E44);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc04_003_80198F4C);
        } else {
            SetScript((s32) arg0, (s32) &D_sc04_003_80198D2C);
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
    RotTransSV(&D_sc04_003_8019887C[0], &a, &f);
    RotTransSV(&D_sc04_003_8019887C[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}
