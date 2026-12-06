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
extern void (*D_sc03_117_80188358[])();
extern u8 D_sc03_117_801882A8;
extern void SetPlayerMotion();
extern void BumpSub2Copy();
extern void PlaySe();
extern void SpawnObj68();
extern s32 FindObj68ByKind();
extern void SetObjByte1C7();
extern s32 GetTechnique();
extern u8 D_sc03_117_80188350;
extern void StartPlayerActionScript();
extern s32 g_PlayerActionScript;
extern s16 D_80126B0C;
extern void (*D_sc03_117_801883A0[])();
extern void UpdateObj68Matrix();
extern s16 D_sc03_117_80188398;
extern s16 D_sc03_117_8018839A;
extern s16 D_sc03_117_8018839C;
extern u8 D_sc03_117_801CA794;
extern s32 AllocModel6To16();
extern void InitModel();
extern void ObjLocalToWorld16();
extern void SetObjPush();
extern void NextObjState();
extern u8 D_sc03_117_80188368;
extern u8 D_sc03_117_801883B0;
extern u8 D_sc03_117_801CADEC;
extern void AddObj68PushSetVel();
extern void MoveObj68();
extern void StartCameraShake();
extern void func_8001C810();
extern void SpawnObj68On();
extern void FreeObj68();
extern void (*D_sc03_117_801883E4[])();
extern void CrestActionGrowFxFollowOwner();
extern u8 D_800DF2E0;
extern u8 D_sc03_117_801883C4;
extern void SetObjTimer();
extern s32 TickObjTimer();
extern void (*D_sc03_117_801883FC[])();
extern void func_800D22E4();
extern void FreeEffect();
extern void (*D_sc03_117_8018841C[])();
extern s32 func_800D222C();
extern void func_8001CF30();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc03_117_80188404;
extern void (*D_sc03_117_80188424[])();
extern u8 D_sc03_117_80188410;
extern void (*D_sc03_117_8018847C[])();
void StartRoomEntryAction_1(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_117_80188484[])();
void StartRoomEntryAction_2(void);
void StartRoomTaskAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_117_80188498[])();
extern void (*D_sc03_117_801884A4[])();
void StartRoomExitAction_2(void);
extern u8 D_sc03_117_801884B0;
extern void (*D_sc03_117_801884C4[])();
extern u8 D_sc03_117_801884BC;
extern u8 D_sc03_117_801884CC;
extern u8 D_sc03_117_801884E0;
extern void RoomCameraUpdate();
extern void (*D_sc03_117_801884EC[])();
extern void (*D_sc03_117_80188788[])();
extern void (*D_sc03_117_80188794[])();
extern void (*D_sc03_117_8018879C[])();
extern void (*D_sc03_117_801887D4[])();
extern void (*D_sc03_117_801887DC[])();
extern void (*D_sc03_117_801887E8[])();
extern void (*D_sc03_117_80188808[])();
extern void (*D_sc03_117_80188810[])();
extern void (*D_sc03_117_80188818[])();
extern void (*D_sc03_117_80188B40[])();
extern void (*D_sc03_117_80188B5C[])();
extern void (*D_sc03_117_801C3740[])();
extern void (*D_sc03_117_801CB124[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc03_117_80184BE8;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc03_117_801CAE14;
extern s32 * ChestCanOpen();
extern s32 D_sc03_117_801CAE7C[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern void RunScript();
extern s32 D_sc03_117_801CB048;
extern s32 D_sc03_117_801CB04C;
extern s32 D_sc03_117_801CB060;
extern s32 D_sc03_117_801CB074;
extern s32 D_sc03_117_801CB0E0;
extern s32 D_sc03_117_801CAFC4[];
extern s32 D_sc03_117_801CAF40[];
extern void EndEvent();
extern void GiveItem();
extern void FreeActor();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc03_117_801CB14C[])();
extern u8 D_sc03_117_801CAE48;
extern u8 D_sc03_117_801CB5EC;
extern u8 D_sc03_117_801CB80C;
extern void PlaySoundId();
extern u8 D_sc03_117_801CB5FC;
extern u8 D_sc03_117_801CB704;

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 SetState();

extern void SetMoverTimer();
extern void NextState();
extern void (*D_sc03_117_801C0F9C[])();
extern void PlayDistanceHum();
extern void GainStat0FromActor();
extern void HideModel();
extern u8 D_sc03_117_801C348C;
extern u8 D_sc03_117_801C0FBC;
extern s32 ActorSegmentDamagesPlayer();
extern s32 PlayerHeldAbilityIs15();
extern u8 D_80078EC1;
extern s32 DistSqToPlayer();
extern void (*D_sc03_117_801C36F0[])();
extern void SyncModelPos();
extern void CureWormSpawnShotTrail();
extern void func_8001CD50();
extern u8 D_sc03_117_801CE698;
extern s32 SpawnProp();
extern void PlaySoundAtActor();
extern s32 DistSqToTarget();
extern u8 g_PlayerPosX;
extern void HeadingPitchTo();
extern void CureWormSpawnGroundProps();
extern u8 D_sc03_117_801C36B0;
extern u8 D_sc03_117_801C36B8;
extern s32 MoveCollidePassable();
extern s32 GroundDistSqToPlayer();
extern void CureWormFallSegment();
extern u8 D_sc03_117_801CE6D8;
extern void SetShapeCircle();
extern void FreeProp();

extern void StepSpriteAnim();

extern void SetActionTimer();
extern s32 PlayerEvent01();
extern s32 TickActionTimer();
extern void NextPlayerActionHandler();
extern u8 g_Camera;
extern s32 g_CameraProj;
extern s32 g_CameraProjTarget;
extern s32 g_CameraDistTarget;
extern u16 D_80126962;
extern s16 g_CameraAngleTarget;
extern u16 D_8012696A;
extern s16 D_8012696C;
extern s16 g_CameraOfsTarget;
extern s16 D_80126978;
extern s16 D_8012697A;
extern void SetCameraUpdate();
extern void SnapCamera();
extern u8 D_sc03_117_8018868C;
extern void Crest4RingsInit();
extern void StartEvent();
extern void (*D_sc03_117_801886FC[])();
extern void StepTexAnim();
extern void func_800D0CE0();
extern void StopMotion();
extern s32 D_sc03_117_8018875C[];
extern s32 AllocActorModel();
extern void func_80132784();
extern s32 CrestPieceLaunch();
extern void MoveObject();
extern u8 D_sc03_117_801CE458;
extern s32 CrestGlowAnimate();
extern u8 D_sc03_117_801C4F44;
extern u8 D_sc03_117_80188B20[];
extern s32 QueueImage();
extern u8 D_sc03_117_80188B4C;
extern s32 SelectCollisionMap();

extern s32 D_sc03_117_801CE8BC;

extern u8 D_sc03_117_8018870C;
extern u16 D_sc03_117_80188756[];
extern s16 D_sc03_117_80188744[];

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02[];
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

void WakeObjActionMain(u8 *arg0) {
    D_sc03_117_80188358[AF(arg0, u8, 0x216)]();
}

void WakeObjActionStep_0(s32 arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc03_117_801882A8);
    BumpSub2Copy(arg0);
}

void WakeObjActionStep_1(u8 *arg0) {
    if (AF(arg0, u16, 0xB8) & 0x4000) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) | 0x20000);
        SpawnObj68(0x16, (s32) arg0, 0, -0x80, /* extra? */ -0x10, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        PlaySe(0x7BC);
        BumpSub2Copy((s32) arg0);
    }
}

void WakeObjActionStep_2(s32 arg0) {
    if (FindObj68ByKind(arg0, 0x16) == 0) {
        AF(arg0, s32, 0x44) = (s32) (AF(arg0, s32, 0x44) & 0xFFFDFFFF);
        SetObjByte1C7(arg0, GetTechnique() & 0xFF, 0x80);
        BumpSub2Copy(arg0);
    }
}

void WakeObjActionIdle(void) {
}

void func_sc03_117_8017CEFC(void) {
    StartPlayerActionScript((s32) &D_sc03_117_80188350, 0x01000000);
}

s32 IsWakeActionScript(void) {
    return g_PlayerActionScript == (s32) &D_sc03_117_80188350;
}

s32 GetCrestActionFlag(void) {
    return D_80126B0C;
}

void CrestActionFxMain(u8 *arg0) {
    D_sc03_117_801883A0[AF(arg0, u16, 2)]();
    if (AF(arg0, s32, 0x20) != 0) {
        UpdateObj68Matrix((s32) arg0);
    }
}

void CrestActionFxInit(u8 *arg0) {
    s32 temp_s2;
    ModelObj *temp_v0;

    temp_s2 = AF(arg0, s32, 0x4C);
    temp_v0 = AllocModel6To16();
    AF(arg0, s32, 0x20) = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc03_117_801CA794);
        temp_v0->rot.vx = 0x800;
        AF(arg0, s16, 0x60) = 0;
        ObjLocalToWorld16(temp_s2, (s32) (arg0 + 4));
        SetObjPush((s32) arg0, 0, -0x400000, 0);
        D_sc03_117_8018839C = 0x80;
        D_sc03_117_8018839A = 0x80;
        D_sc03_117_80188398 = 0x80;
        NextObjState((s32) arg0);
        if (AF(arg0, s32, 0x50) == 0) {
            temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        }
    }
}

void CrestActionFxStep_1(u8 *arg0) {
    s16 temp_v0;
    s32 var_a0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    void *temp_s0;
    void *temp_s2;

    temp_s2 = AF(arg0, void *, 0x4C);
    temp_s0 = AF(arg0, void *, 0x20);
    AddObj68PushSetVel((s32) arg0, 0, 0x20000, 0);
    MoveObj68((s32) arg0);
    if ((AF(arg0, s16, 0x60) == 0) && (AF(arg0, s32, 0x28) > 0)) {
        AF(temp_s0, s16, 0x10) = 0;
        AF(arg0, s16, 0x60) = (s16) ((u16) AF(arg0, s16, 0x60) + 1);
    }
    temp_v0 = AF(temp_s2, s16, 0xA);
    if (temp_v0 < AF(arg0, s16, 0xA)) {
        AF(arg0, s16, 0xA) = temp_v0;
        StartCameraShake((s32) &D_sc03_117_801883B0);
        AF(arg0, s16, 0x60) = (s16) AF(temp_s0, u16, 0x18);
        func_8001C810((s32) temp_s0, (s32) &D_sc03_117_801CADEC);
        AF(temp_s0, s32 *, 0x80) = &D_sc03_117_80188368;
        AF(temp_s0, u16, 0x2C) = (u16) (AF(temp_s0, u16, 0x2C) | 0xA0);
        AF(temp_s0, s32, 4) = (s32) (AF(temp_s0, s32, 4) | 0x50000000);
        temp_v0_2 = (u16) AF(arg0, s16, 0x60);
        AF(temp_s0, u16, 0x1C) = temp_v0_2;
        AF(temp_s0, u16, 0x1A) = temp_v0_2;
        AF(temp_s0, u16, 0x18) = temp_v0_2;
        if (AF(arg0, s32, 0x50) == 0) {
            AF(temp_s0, u16, 0x2C) = (u16) (AF(temp_s0, u16, 0x2C) | 0x10);
            SpawnObj68On(0x1B, (s32) arg0, 0, 0, /* extra? */ 1);
            SpawnObj68On(0x1B, (s32) arg0, 1, 0, /* extra? */ 1);
            SpawnObj68On(0x1B, (s32) arg0, 2, 0, /* extra? */ 1);
            SpawnObj68On(0x1B, (s32) arg0, 3, 0, /* extra? */ 1);
            var_a0 = 0x81D;
        } else {
            var_a0 = 0xC5E;
        }
        PlaySe(var_a0);
        NextObjState((s32) arg0);
        return;
    }
    if (AF(arg0, s16, 0x60) != 0) {
        temp_v0_3 = AF(temp_s0, u16, 0x1C) + 0x100;
        AF(temp_s0, u16, 0x1C) = temp_v0_3;
        AF(temp_s0, u16, 0x1A) = temp_v0_3;
        AF(temp_s0, u16, 0x18) = temp_v0_3;
    }
}

void CrestActionFxStep_2(s32 arg0) {
    s16 temp_v0;

    temp_v0 = D_sc03_117_8018839C + 8;
    D_sc03_117_8018839C = (u16) temp_v0;
    D_sc03_117_8018839A = temp_v0;
    D_sc03_117_80188398 = temp_v0;
    if (temp_v0 >= 0x101) {
        NextObjState(arg0);
    }
}

void CrestActionFxStep_3(s32 arg0) {
    s16 temp_v0;

    temp_v0 = D_sc03_117_8018839C - 8;
    D_sc03_117_8018839C = (u16) temp_v0;
    D_sc03_117_8018839A = temp_v0;
    D_sc03_117_80188398 = temp_v0;
    if (temp_v0 < -0x80) {
        FreeObj68(arg0);
    }
}

void CrestActionGrowFxMain(u8 *arg0) {
    CrestActionGrowFxFollowOwner();
    D_sc03_117_801883E4[AF(arg0, u16, 2)](arg0);
    if (AF(arg0, s32, 0x20) != 0) {
        UpdateObj68Matrix((s32) arg0);
    }
}

void CrestActionGrowFxInit(u8 *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocModel6To16();
    AF(arg0, s32, 0x20) = temp_v0;
    if (temp_v0 != 0) {
        func_8001C810(temp_v0, (s32) &D_800DF2E0);
        temp_v0->unk80 = &D_sc03_117_80188368;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        temp_v0->flags = (u16) (temp_v0->flags | 0xB0);
        AF(arg0, void *, 0x58) = (void *) ((AF(arg0, s32, 0x50) * 8) + &D_sc03_117_801883C4);
        temp_v0->scale.vz = 0;
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        NextObjState((s32) arg0);
        return;
    }
    FreeObj68((s32) arg0);
}

void CrestActionGrowFxStep_1(u8 *arg0) {
    s16 temp_v1;
    s16 temp_v1_2;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_a1;

    temp_a1 = AF(arg0, void *, 0x20);
    temp_v0 = AF(temp_a1, u16, 0x1C) + 0x800;
    AF(temp_a1, u16, 0x1C) = temp_v0;
    AF(temp_a1, u16, 0x18) = temp_v0;
    temp_v1 = AF(AF(arg0, void *, 0x58), s16, 0);
    if (temp_v1 < (s16) temp_v0) {
        AF(temp_a1, u16, 0x1C) = (u16) temp_v1;
        AF(temp_a1, u16, 0x18) = (u16) temp_v1;
        D_80126B0C = 1;
    }
    temp_v0_2 = AF(temp_a1, u16, 0x1A) + 0x800;
    AF(temp_a1, u16, 0x1A) = temp_v0_2;
    temp_v1_2 = AF(AF(arg0, void *, 0x58), s16, 2);
    if (temp_v1_2 < (s16) temp_v0_2) {
        AF(temp_a1, u16, 0x1A) = (u16) temp_v1_2;
        SetObjTimer((s32) arg0, (s32) AF(AF(arg0, void *, 0x58), s16, 4));
        NextObjState((s32) arg0);
    }
}

void CrestActionGrowFxStep_2(u8 *arg0) {
    s16 temp_v0;
    u16 *temp_s2;
    u16 temp_v0_2;
    void *temp_s0;

    temp_s2 = AF(arg0, u16 *, 0x4C);
    temp_s0 = AF(arg0, void *, 0x20);
    if (TickObjTimer() != 0) {
        temp_v0 = AF(temp_s0, u16, 0x1C) + 0x400;
        AF(temp_s0, u16, 0x1C) = (u16) temp_v0;
        AF(temp_s0, s16, 0x18) = temp_v0;
        if (temp_v0 >= 0x7001) {
            AF(temp_s0, u16, 0x1C) = 0x7000U;
            AF(temp_s0, s16, 0x18) = 0x7000;
        }
        temp_v0_2 = AF(temp_s0, u16, 0x1A) + 0x100;
        AF(temp_s0, u16, 0x1A) = temp_v0_2;
        if ((s16) temp_v0_2 >= 0x7001) {
            AF(temp_s0, u16, 0x1A) = 0x7000U;
        }
    }
    if (*temp_s2 != 0x16) {
        FreeObj68((s32) arg0);
    }
}

void CrestActionGrowFxFollowOwner(u8 *arg0) {
    u8 *s = AF(arg0, u8 *, 0x4C);
    u8 *m = AF(arg0, u8 *, 0x20);

    AF(arg0, s32, 4) = AF(s, s32, 4);
    AF(arg0, s32, 8) = AF(s, s32, 8);
    AF(arg0, s32, 0xC) = AF(s, s32, 0xC);
    AF(m, u16, 0x12) += AF(AF(arg0, u8 *, 0x58), u16, 6);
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
extern u8 D_sc03_117_801883F0;
extern u8 *func_800D21C4();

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
extern void UpdateModelZYX();

extern s32 CollidePath();
extern u8 D_sc03_117_801C368C;
extern void StopWithGravity();
extern void SetLocalVelocityXZ();

extern s32 TurnStepToTarget();
extern u8 D_sc03_117_801C36A8;
extern s32 TargetInFront();
extern s32 MoveCollideAt();

typedef struct { s32 x, y, z, pad; } V4;
extern s32 MoveCollidePassableAt();
extern s32 TraceMap();

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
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

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

typedef struct { u16 a, b, c, d; } U16x4;
extern u8 D_sc03_117_801C0F6C;

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QuadW;
typedef struct { SV8 p[4]; s16 uv[8]; s32 col; s32 code; u8 flag; u8 pad[7]; } Q40;
typedef struct { s32 n; XY p; SV8 a; SV8 b; } Lerp;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { CV a; CV b; u8 pad[0x38]; } E40;
typedef struct { u8 b[4]; } B4;
typedef struct { SV8 p; SV8 q; s32 n; } Spawn;
extern u8 *AllocPrim();
extern void SetGteLocalMatrix();

typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
extern void DropPropDraw();
extern void PosToSVec();
extern s32 ProjectPointZ();
extern void SetIdentityRotAlt();
extern void DrawPrimG3Screen();
extern SV8 D_sc03_117_801887F0;
extern SV8 D_sc03_117_801887F8;
extern SV8 D_sc03_117_80188800;
extern s16 D_sc03_117_801887F4;
extern s16 D_sc03_117_801887FC;
extern s16 D_sc03_117_80188804;

typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern u8 D_sc03_117_801C0F30;
extern u8 D_sc03_117_801C0F74;
extern void func_80143994();
extern void ShowModel();
extern s32 IsOnScreen();
extern s16 g_PlayerTargetOff;
extern void *D_sc03_117_801C3748[];
extern void *g_ActiveCamera;
extern s32 TargetInSight();
extern s32 GroundDistSqTo();
extern s32 HeadingToPoint();
extern void DespawnIfFar();
extern u8 D_sc03_117_801C3698;
extern u8 D_sc03_117_801C36A0;
extern u16 g_Actors;

void SpawnEffectPairAtModelPoint(s32 arg0, SV *arg1, s32 arg2) {
    SV v;
    s16 i;
    s16 k;

    v.vx = arg1->vx;
    v.vy = arg1->vy - 20;
    v.vz = arg1->vz;
    LocalToWorld(AF(arg0, s32, 0x20) + 0x34, &v, &v);
    for (i = 0; i < 2; i++) {
        k = 1;
        if ((s16)arg2 == 0) {
            k = i;
        }
        SpawnEffect(0x25, arg0, v.vx, v.vy, v.vz, k, 0);
    }
}

void WallClimbFxInit(Effect *arg0) {
    SV4 v;
    WMtx m;
    u8 *q;
    ModelObj *o;
    WMtx *pm;
    u16 r;
    s16 k;

    q = (u8 *)arg0->owner;
    o = func_800D21C4(arg0, &D_sc03_117_801883F0, 0x2A);
    if (o == 0) {
        FreeEffect(arg0);
        return;
    }
    arg0->model = o;
    AF(o, s16, 0x2A) = 0x1F0;
    pm = (WMtx *)(AF(q, u8 *, 0x20) + 0x34);
    r = rand();
    if (arg0->arg0 == 0) {
        k = 0x1000;
        v.x = (r & 0xFF) + 0x240;
        AF(o, s16, 0x28) = 0x240;
        o->scale.vx = 0x1000;
    } else {
        k = 0x200;
        v.x = (r & 0xFF) * 4 + 0xD00;
        AF(o, s16, 0x28) = 0x244;
        o->scale.vx = 0x1800;
    }
    v.y = ((u32)(r & 0x7F00) >> 5) + 0xE00;
    v.z = 0;
    RotMatrixYXZ(&v, &m);
    MulMatrix2(pm, &m);
    v.x = 0;
    v.y = 0;
    v.z = k;
    ApplyMatrixSV(&m, &v, &v);
    arg0->vel[0].w = v.x << 8;
    arg0->vel[1].w = v.y << 8;
    arg0->vel[2].w = v.z << 8;
    arg0->timer = 0x20;
    arg0->state++;
}

void WallClimbFxMain(Effect *arg0) {
    D_sc03_117_801883FC[arg0->state]();
}

void WallClimbFxStep_1(Effect *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != -1) {
        func_800D22E4();
        arg0->vel[1].w = (s32) (arg0->vel[1].w + 0x1A000);
        return;
    }
    FreeEffect((s32) arg0);
}

void WaterSplashFxMain(Effect *arg0) {
    D_sc03_117_8018841C[arg0->state]();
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
    o = func_800D222C(a, &D_sc03_117_80188404, 0xFD);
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
    D_sc03_117_80188424[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc03_117_80188410, 0x18);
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

void RoomEntryTask_1(SceneTask *arg0) {
    D_sc03_117_8018847C[arg0->unk15]();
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
    D_sc03_117_80188484[arg0->unk15]();
}

s32 RoomEntryStep_2_0(SceneTask *arg0) {
    StartRoomEntryAction_2();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomTaskStartAction(SceneTask *arg0) {
    StartRoomTaskAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_2_1(SceneTask *arg0) {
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

void MapChangeFadeStep(void) {
    func_800D1EBC();
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc03_117_80188498[arg0->unk15]();
}

s32 RoomExitStep_1_1(SceneTask *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0, arg2);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        if (!(GetFlag(0xB8) & 0xFF)) {
            func_800D0C48(1);
        }
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc03_117_801884A4[arg0->unk15]();
}

s32 RoomExitStep_2_0(SceneTask *arg0) {
    StartRoomExitAction_2();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

void StartRoomEntryAction_1(void) {
    StartPlayerActionScript((s32) &D_sc03_117_801884B0, 0x01000000);
}

void RoomEntryActionMain(u8 *arg0) {
    D_sc03_117_801884C4[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_0(s32 arg0) {
    SetActionTimer(arg0, 0x5A);
    BumpSub2Copy(arg0);
}

void RoomEntryActionStep_1(s32 arg0) {
    if ((PlayerEvent01() != 0) || (TickActionTimer(arg0) != 0)) {
        NextPlayerActionHandler(arg0);
    }
}

void StartRoomEntryAction_2(void) {
    StartPlayerActionScript((s32) &D_sc03_117_801884BC, 0x01000000);
}

void StartRoomTaskAction(void) {
    StartPlayerActionScript((s32) &D_sc03_117_801884CC, 0x01000000);
}

void StartRoomExitAction_2(void) {
    StartPlayerActionScript((s32) &D_sc03_117_801884E0, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraProj = 0x1F4;
    g_CameraDistTarget = 0x384;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0x400;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    D_80126962 = D_8012696A;
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_117_801884EC[arg0->mode]();
}

typedef struct { SV8 v[4]; CV4 c[4]; s32 code; } Q34;
typedef struct { u8 b[0x34]; } T34;
typedef struct { s16 m[3][3]; s32 t[3]; } MTX;
typedef struct { s32 vx, vy, vz, pad; } VEC;
typedef struct { SV8 v[4]; CV c; s32 code; } Quad28;
typedef struct { u8 pad[0x20]; u8 *m; } ObjM;
extern s32 ActorSegmentHitsPlayer();
extern u16 D_sc03_117_801887A8;
extern u16 D_sc03_117_801887AA;
extern u16 D_sc03_117_801887AC;
extern u16 D_sc03_117_801887AE;
extern u16 D_sc03_117_801887B0;
extern u16 D_sc03_117_801887B2;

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
extern void *g_PlayerModel;
extern void CallActionHandler();
extern SV8 D_sc03_117_801CB13C[];

extern s32 AllocActorSprite();
extern B4 D_sc03_117_801CE398;
extern B4 D_sc03_117_801CE39C;
extern B4 D_sc03_117_801CCEF8;
extern B4 D_sc03_117_801CCEFC;
extern u8 D_800D387C;
extern u8 D_800D3888;
extern void StartSpriteAnim();
extern void Crest4RiseFxMakeGlow();
extern void SaveVramRect();
extern u8 D_sc03_117_801BEB68;
extern u8 D_sc03_117_801BD738;
extern u8 D_sc03_117_801CE3D8;
extern u8 D_sc03_117_801CE3F8;

extern s32 SpawnPropAt();
extern s32 rand();
extern u16 D_80126B66;
extern s32 SpawnPropFrom();
extern void CopyPropVel();
extern u16 g_PlayerHitKind[];
extern s16 g_PlayerHitDamage;
extern s32 SparkJetHitsPlayer();
extern SV8 D_sc03_117_801CE2D8[];
extern SV8 D_sc03_117_801885FC[];
extern SV8 D_sc03_117_8018862C[];
extern void Crest4RingDraw();

extern u8 D_sc03_117_8018865C;
extern u8 D_sc03_117_8018866C;
extern s32 IsEventDone();
extern void ArmCrest();
extern void FreeSpritePairAndDespawn();
extern void Crest4MakeGlow();
extern s32 GetPlayerByte1C7();
extern void EndPlayerAction();
s32 WakeObjStartEvent(StageActor *arg0);
extern void Crest4RiseFxGlowFollow();
s32 Crest4RiseFxGlowGrow(StageActor *arg0);
extern s32 SpawnActor();
extern s32 Crest4RiseFxGlowFade();
extern void ZeroFill();
extern void RestoreVramRect();
extern u8 D_sc03_117_8018503C;
extern u8 D_sc03_117_80185018;
extern u8 D_sc03_117_801884F4;
extern s32 SetScript();
extern void Crest4GlowPulse();
extern void Crest4RingsStep();
extern void func_8002959C();
extern s32 SelectCollisionMap0();
s32 Crest4SetDone(StageActor *arg0);

typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;

extern void DespawnActor();

extern u16 D_800B99DA;

extern u8 D_sc03_117_801B8F08;
extern u8 D_sc03_117_801BAA88;
extern B4 D_sc03_117_801CCF00;

extern s32 CrestGlowSprite();
extern u8 D_sc03_117_80188820;
extern u8 D_sc03_117_801C0F18;
s32 SparkJetEmit(StageActor *o);
extern u8 D_sc03_117_801887B4;
extern u32 GetProgress();
extern void InitNullModel();
extern void SetLocalVelocity();
extern u8 D_sc03_117_801887A4;
extern void MoveProp();
extern s32 D_sc03_117_801887E4;
extern void PlaySoundAtPoint();
extern B4 D_sc03_117_801CE418;
extern B4 D_sc03_117_801CE41C;
extern B4 D_sc03_117_801CCF04;
extern void func_8001CD9C();
extern void InitSpriteKind2();
extern u8 g_CameraFocus;
extern s32 GetObjPadPressed();
extern u8 D_sc03_117_801884F0;

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;
    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc03_117_801884F0)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 4) < 0x100) AF(&v, s16, 4) = 0x100;
    if (AF(&v, s16, 4) > 0x1340) {
        arg0->angleTo.vx = 0x155;
        arg0->angleTo.vy = 0x600;
    } else {
        arg0->angleTo.vx = 0xE3;
        arg0->angleTo.vy = 0x400;
    }
    EaseCameraAroundPoint(arg0, &v);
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

void WakeObjApproach(StageActor *o) {
    u16 *p = (u16 *) &g_Player;
    switch (o->stateCount) {
    case 0:
        if (GroundDistSqToPlayer(o) < 0x1900) {
            if ((u16)(*p - 2) >= 2) {
                if (!(GetFlag(0x8C) & 0xFF)) {
                    StartEvent(o, (s32) &D_sc03_117_8018865C);
                    o->stateCount++;
                } else {
                    StartEvent(o, (s32) &D_sc03_117_8018866C);
                    o->stateCount++;
                }
            }
        }
        break;
    case 1:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->stateCount = 3;
            if (!(GetFlag(0x8C) & 0xFF)) {
                o->stateCount = 2;
            }
        }
        break;
    case 2:
        break;
    case 3:
        if (GroundDistSqToPlayer(o) < 0x1900) {
            if ((u16)(*p - 2) >= 2) {
                if (GetTechnique() == 4) {
                    ArmCrest(4, (s32) &D_sc03_117_80188350);
                    if (IsWakeActionScript() != 0) {
                        o->unk84 = 0x5A;
                        o->stateCount++;
                    }
                }
            }
        }
        break;
    case 4:
        if (o->unk84 != 0) {
            if (--o->unk84 == 0) {
                func_800D0C48(0);
            }
        }
        if (GetCrestActionFlag() != 0) {
            if ((s32)o->ext0 != 0) {
                FreeSpritePairAndDespawn(o->ext0);
                o->ext0 = 0;
                Crest4MakeGlow(o);
            }
            o->stateCount++;
        }
        break;
    case 5:
        if (GetPlayerByte1C7() < 0) {
            EndPlayerAction();
            WakeObjStartEvent((s32) o);
        }
        break;
    }
}

s32 WakeObjStartEvent(StageActor *arg0) {
    arg0->timer = 0x40;
    Crest4RingsInit();
    StartEvent(arg0, (s32) &D_sc03_117_8018868C);
    return SetState(arg0, 2);
}

void WakeObjRiseSequence(StageActor *o) {
    s32 i;
    switch (o->stateCount) {
    case 0:
        if ((o->timer & 7) == 0) {
            StartCameraShake(&D_sc03_117_8018503C);
        }
        if (TickTimer(o) != 0) {
            o->model->parts = 0;
            for (i = 0; i < 11; i++) {
                SpawnActorArg(0x1E0, i, o);
            }
            SetScript(o, &D_sc03_117_801884F4);
            PlaySoundId(0x866, 0);
            o->stateCount++;
        }
        Crest4GlowPulse(o);
        break;
    case 1:
        if (o->animFlags & 0x4000) {
            PlaySoundId(0x866, 0);
        }
        if (o->index == 0x10) {
            if (++o->work106 == 2) {
                o->animTimer = 0;
                o->stateCount++;
                PlaySoundId(0x865, 0);
            }
        }
        if ((o->timer & 7) == 0) {
            StartCameraShake(&D_sc03_117_8018503C);
        }
        o->timer++;
        Crest4GlowPulse(o);
        break;
    case 2:
        Crest4RingsStep(o, 0);
        Crest4GlowPulse(o);
        if (o->workFE == 6) {
            o->timer = 0x10;
            o->stateCount++;
        }
        break;
    case 3:
        Crest4RingsStep(o, 0);
        if (TickTimer(o) != 0) {
            o->hitState = 0;
            o->work108 = 1;
            o->work10A = 1;
            SpawnActor(0x23A, o);
            AF(o, s16, 0xE2) = 0;
            PlaySoundId(0x868, 0);
            o->stateCount++;
        }
        break;
    case 4:
        Crest4RingsStep(o, 1);
        if ((o->timer & 0xF) == 0) {
            StartCameraShake(&D_sc03_117_80185018);
        }
        o->timer++;
        if (AF(o, s16, 0xE2) != 0) {
            SetFlag(0xBB, 1);
            func_8002959C();
            PlaySoundId(4, 0x868);
            SelectCollisionMap0();
            o->stateCount++;
        }
        break;
    case 5:
        break;
    }
    if (IsEventDone(o) != 0) {
        EndEvent(o);
        Crest4SetDone((s32) o);
    }
}

s32 Crest4SetDone(StageActor *arg0) {
    return SetState(arg0, 3);
}

void Crest4Handler(StageActor *arg0) {
    D_sc03_117_801886FC[arg0->state]();
    if (arg0->work10A != 0) {
        StepTexAnim((s32) arg0);
    }
}

void Crest4MakeGlow(StageActor *o) {
    SpriteRec *p;
    p = (u8 *)AllocActorSprite();
    o->ext1 = p;
    if (p != 0) {
        func_8001CD50(p, &D_sc03_117_801CE398);
        SetShapeCircle(&D_sc03_117_801CE398, 0xE0);
        D_sc03_117_801CE398 = D_sc03_117_801CCEF8;
        D_sc03_117_801CE39C = D_sc03_117_801CCEFC;
        p->unk18[0] = 0x1000;
        p->unk18[1] = 0x1000;
        p->unk10[0] = 0xC00;
        p->unk2C = 0xC040;
        p->unk04 |= 0x50000000;
        p->unk08[0] = o->pos[0].h.i;
        p->unk08[1] = o->pos[1].h.i - 0x30;
        p->unk08[2] = o->pos[2].h.i;
        AF(o, s16, 0xE0) = 0;
    }
    if ((u8)GetFlag(0xBB)) {
        D_sc03_117_801CE398.b[0] = 0xFF;
    }
}

void Crest4GlowPulse(StageActor *o) {
    s16 d;
    s16 v;
    if ((u8 *)o->ext1 != 0) {
        d = o->index;
        if (d > 0x10) {
            d = 0x20 - o->index;
            if (d < 0) d = 0;
        }
        v = ++AF(o, u16, 0xE0) + d * 3 + 0x40;
        if (v > 0xFF) v = 0xFF;
        D_sc03_117_801CE398.b[0] = v;
    }
}

void Crest4RingsInit(u8 *o) {
    u8 *e;
    s32 i;
    e = (u8 *)D_sc03_117_801CE2D8;
    for (i = 0; i < 6; i++, e += 0x20) {
        AF(e, s16, 0) = D_sc03_117_801885FC[i].x + AF(o, s16, 6);
        AF(e, s16, 2) = D_sc03_117_801885FC[i].y + AF(o, s16, 0xA);
        AF(e, s16, 4) = D_sc03_117_801885FC[i].z + AF(o, s16, 0xE);
        AF(e, SV8, 8) = D_sc03_117_8018862C[i];
        AF(e, B4, 0x10) = D_sc03_117_801CCF00;
        AF(e, B4, 0x14) = D_sc03_117_801CCEFC;
        AF(e, s16, 0x18) = 0;
        AF(e, s16, 0x1A) = 0;
        AF(e, s16, 6) = 0;
        AF(e, s32, 0x1C) = 0x50000000;
    }
    AF(o, s16, 0xFE) = 0;
    AF(o, s16, 0x100) = 0;
}

void Crest4RingsStep(StageActor *o, s32 mode0) {
    u16 mode = mode0;
    s16 n;
    s32 i;
    u8 *e;
    e = (u8 *)D_sc03_117_801CE2D8;
    n = o->workFE;
    if (n < 6) {
        if (o->work100 != 0) {
            o->work100 = o->work100 - 1;
        } else {
            D_sc03_117_801CE2D8[n * 4].pad = 0x200;
            o->work100 = 2;
            o->workFE = o->workFE + 1;
        }
    }
    for (i = 0; i < 6; i++, e += 0x20) {
        if (AF(e, s16, 6) != 0) {
            if (mode == 0) {
                if (AF(e, u16, 0x18) < 0x20) {
                    AF(e, u16, 0x18) += 8;
                    AF(e, u16, 0x1A) += 0x20;
                }
            } else if (AF(e, u16, 0x18) != 0) {
                AF(e, u16, 0x18) -= 8;
                AF(e, u16, 0x1A) -= 0x20;
            }
        }
        AF(e, s16, 0) = D_sc03_117_801885FC[i].x + o->pos[0].h.i;
        AF(e, s16, 2) = D_sc03_117_801885FC[i].y + o->pos[1].h.i;
        AF(e, s16, 4) = D_sc03_117_801885FC[i].z + o->pos[2].h.i;
        AF(e, SV8, 8) = D_sc03_117_8018862C[i];
        Crest4RingDraw(e);
    }
}

void StepTexAnim(StageActor *arg0) {
    s16 temp_v0;

    MoveImage((s32) ((arg0->work102 * 8) + &D_sc03_117_8018870C), 0x358, 0x1C0);
    D_sc03_117_80188756[0] = D_sc03_117_80188744[arg0->work102];
    MoveImage((s32) (D_sc03_117_80188756 - 0x1), 0x170, 0x100);
    temp_v0 = (u16) arg0->work102 + 1;
    arg0->work102 = temp_v0;
    if (temp_v0 >= 7) {
        arg0->work102 = 0;
    }
}

s32 IsFlagBBSet(StageActor *arg0, s32 arg1) {
    return GetFlag(0xBB, arg1) & 0xFF;
}

void WakeObjStartEventWait(void) {
    func_800D0CE0();
}

s32 CrestPieceLaunch(StageActor *arg0) {
    StopMotion(arg0);
    arg0->vel[0].w = (s32) ((arg0->pos[0].h.i - arg0->parent->pos[0].h.i) << 0xD);
    arg0->vel[2].w = (s32) ((arg0->pos[2].h.i - arg0->parent->pos[2].h.i) << 0xD);
    arg0->vel[1].w = (s32) -(((rand() & 7) + 0x18) << 0x10);
    arg0->work106 = (s16) (rand() & 0xF0);
    arg0->work108 = (s16) (rand() & 0xF0);
    return SetState(arg0, 2);
}

void CrestPieceMain(StageActor *arg0) {
    D_sc03_117_80188788[arg0->state]();
}

void Crest4RiseFxStep(StageActor *o) {
    u8 *p;
    switch (o->stateCount) {
    case 0:
        o->ofs[1] -= 0x80;
        if (o->ofs[1] < 0) {
            o->ofs[1] = 0;
        }
        p = (u8 *)o->ext0;
        AF(p, s16, 0xA) = o->pos[1].h.i + o->ofs[1];
        if (o->ofs[1] == 0) {
            o->stateCount++;
        }
        Crest4RiseFxGlowFollow(o);
        break;
    case 1:
        if (Crest4RiseFxGlowGrow((s32) o) != 0) {
            o->timer = 0x70;
            o->stateCount++;
            SpawnActor(0x2B0, o);
        }
        break;
    case 2:
        if (TickTimer(o) != 0) {
            p = (u8 *)o->ext0;
            if (p != 0 && AF(p, s16, 0x18) != 0) {
                AF(p, s16, 0x18) -= 0x100;
                AF(p, s16, 0x1C) -= 0x100;
            }
            if (o->model->scale.vx != 0) {
                o->model->scale.vx -= 0x100;
                o->model->scale.vz -= 0x100;
            }
            if (o->model->scale.vx < 0x800) {
                if (Crest4RiseFxGlowFade(o) != 0) {
                    if (o->model->scale.vx == 0) {
                        AF(p, s32, 4) |= 0x80000000;
                        o->model->unk04 |= 0x80000000;
                        AF(o->parent, s16, 0xE2) = 1;
                        ZeroFill(p, 0x84);
                        FreeActor(o);
                        return;
                    }
                }
            }
        }
        break;
    }
    RestoreVramRect(&D_sc03_117_801CE3D8, 0x160, 0x153);
    RestoreVramRect(&D_sc03_117_801CE3F8, 0x160, 0x155);
}

void Crest4RiseFxHandler(StageActor *arg0) {
    D_sc03_117_80188794[arg0->state]();
}

void SaveVramRect(s32 p, s32 x, s32 y) {
    SV8 r;
    r.x = x;
    r.y = y;
    r.z = 0x10;
    r.pad = 1;
    StoreImage(&r, p);
}

void RestoreVramRect(u32 *o, s32 x, s32 y) {
    RECT r;
    s32 i;
    u32 t;

    t = o[7];
    for (i = 7; i > 0; i--) {
        o[i] = o[i - 1];
    }
    o[i] = t;
    r.x = x;
    r.y = y;
    r.w = 16;
    r.h = 1;
    LoadImage(&r, o);
}

void Crest4RiseFxMakeGlow(StageActor *o) {
    SpriteRec *p;
    p = (u8 *)AllocActorSprite();
    o->ext1 = p;
    if (p != 0) {
        func_8001CD9C(p, &D_sc03_117_801CE418);
        SetShapeCircle(&D_sc03_117_801CE418, 0xE0);
        D_sc03_117_801CE418 = D_sc03_117_801CCF04;
        D_sc03_117_801CE41C = D_sc03_117_801CCEFC;
        p->unk18[0] = 0x1000;
        p->unk2C = 0x40;
        p->unk04 |= 0x50000000;
        Crest4RiseFxGlowFollow(o);
    }
}

void Crest4RiseFxGlowFollow(StageActor *o) {
    u8 *p;
    s32 d;

    p = (u8 *)o->ext1;
    if (p != 0) {
        AF(p, s16, 8) = o->pos[0].h.i;
        d = (o->ofs[1] >> 1) - 0x1C0;
        AF(p, s16, 0xA) = o->pos[1].h.i + d;
        AF(p, s16, 0xC) = o->pos[2].h.i;
        AF(p, s16, 0x1A) = (0x380 - o->ofs[1]) * 8 + 0x1000;
    }
}

s32 Crest4RiseFxGlowGrow(StageActor *arg0) {
    s16 temp_v0;
    void *temp_a1;

    temp_a1 = arg0->ext1;
    if ((temp_a1 == NULL) || (temp_v0 = AF(temp_a1, s16, 0x18), ((temp_v0 < 0x4000) == 0))) {
        return 1;
    }
    AF(temp_a1, s16, 0x18) = (s16) (temp_v0 + 0x400);
    AF(temp_a1, u16, 0x1A) = (u16) (AF(temp_a1, u16, 0x1A) + 0x180);
    return 0;
}


s32 Crest4RiseFxGlowFade(StageActor *o) {
    u8 *p;
    s16 t;
    u8 c;
    s16 s;

    p = (u8 *)o->ext1;
    if (p == 0) return 1;
    c = D_sc03_117_801CE418.b[0];
    if (c != 0) {
        t = c - 0x10;
        c = t;
        if (t < 0) c = 0;
        D_sc03_117_801CE418.b[0] = c;
    }
    s = AF(p, s16, 0x18);
    if (s > 0) {
        AF(p, s16, 0x18) = s - 0x400;
        AF(p, u16, 0x1A) -= 0x200;
        if (AF(p, s16, 0x18) > 0) return 0;
        AF(p, s16, 0x18) = 0;
    }
    ZeroFill(p, 0x38);
    o->ext1 = 0;
    return 1;
}

void CrestSpinModelMain(StageActor *arg0) {
    D_sc03_117_8018879C[arg0->state]();
}

s32 SparkJetEmit(StageActor *o) {
    s32 t;
    s16 d;
    s16 v;
    Prop *p;
    t = o->timer + 1;
    AF(o, s32, 0x1C) = t;
    d = D_80126B66 - (u16)o->pos[2].h.i;
    if (d < 0) d = -d;
    if (d > 0x180) return d;
    if (t & 1) {
        p = (u8 *)SpawnPropFrom(o, 0x22);
        if (p != 0) {
            CopyPropVel(p, o);
            AF(p->model, s16, 0x18) = AF(p->model, s16, 0x1A) = 0x4000;
        }
    }
    if (o->param == 0) {
        o->work104 = o->work102;
        o->work102 = 0;
        if (d < 0x180) {
            if ((o->timer & 3) == 0) {
                v = (0x2FF - d * 2) / 6;
                if (v < 0) v = 0;
                if (o->work106 != 0) v = v >> 1;
                PlaySoundId(0x756, (v | 0x1000) & 0xFFFF);
                o->work102 = 1;
            }
        } else if (o->work104 != 0) {
            PlaySoundId(4, 0x756);
        }
    }
    if (SparkJetHitsPlayer(o) != 0) {
        g_PlayerHitDamage = 0xC;
        g_PlayerHitKind[0] |= 0x4000;
    }
    return d;
}

void SparkJetHandler(StageActor *arg0) {
    D_sc03_117_801887D4[arg0->state]();
}

s32 SparkJetHitsPlayer(StageActor *o) {
    SV8 a, b;
    a.z = D_sc03_117_801887B0;
    b.z = D_sc03_117_801887B2;
    a.y = b.y = D_sc03_117_801887AC;
    a.x = b.x = (s16)D_sc03_117_801887A8 >> 1;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    a.x = b.x = (s16)D_sc03_117_801887AA >> 1;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    a.y = b.y = D_sc03_117_801887AE;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    a.x = b.x = (s16)D_sc03_117_801887A8 >> 1;
    if (ActorSegmentHitsPlayer(o, &a, &b)) return 1;
    return 0;
}

void Crest4Setup(StageActor *o) {
    ModelObj *p;
    p = AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    if ((u8)GetFlag(0xBB)) {
        InitModel(o->model, &D_sc03_117_801B8F08);
        Crest4SetDone((s32) o);
        Crest4MakeGlow(o);
        o->work10A = 1;
        SpawnActor(0x2B0, o);
        return;
    }
    func_8001C810(o->model, &D_sc03_117_801BAA88);
    o->model->unk04 |= 0x8000;
    o->model->colour = 0x1000100;
    p = SpawnActor(0x1D7, o);
    if (p != 0) {
        o->ext0 = p;
    }
    NextState(o);
}

void Crest4Inert(void) {
}

void CrestPieceInit(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1, arg2);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, D_sc03_117_8018875C[arg0->param]);
    arg0->model->colour = 0x01000100;
    NextState(arg0);
}

void CrestPieceRide(StageActor *arg0) {
    if (arg0->param != 0) {
        arg0->pos[2].h.i = 0;
        arg0->pos[1].h.i = 0;
        arg0->pos[0].h.i = 0;
        func_80132784((s32) arg0, arg0->parent, (s32) (u16) arg0->param);
        arg0->pos[0].h.i = (s16) arg0->model->coord.coord.t[0];
        arg0->pos[1].h.i = (s16) arg0->model->coord.coord.t[1];
        arg0->pos[2].h.i = (s16) arg0->model->coord.coord.t[2];
        if (arg0->parent->work108 != 0) {
            CrestPieceLaunch((s32) arg0);
        }
    }
}

void CrestPieceFly(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;

    MoveObject();
    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->work106);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vz = (u16) ((u16)temp_a0_2->rot.vz + (u16)arg0->work108);
    if (arg0->pos[1].h.i < -0x800) {
        FreeActor((s32) arg0);
    }
}

void Crest4RiseFxInit(StageActor *o) {
    ModelObj *p;
    s32 k;
    p = (u8 *)AllocActorModel();
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, &D_sc03_117_801BEB68);
    k = 0x1800180;
    p->flags |= 0x10;
    o->pos[1].h.i -= 0x10;
    p->colour = k;
    o->model = p;
    o->ofs[1] = 0x380;
    p = (u8 *)AllocActorModel();
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, &D_sc03_117_801BD738);
    p->flags |= 0x10;
    p->colour = k;
    p->pos[0] = o->pos[0].h.i;
    p->pos[1] = o->pos[1].h.i + o->ofs[1];
    p->pos[2] = o->pos[2].h.i;
    p->rot.vy = 0x100;
    o->ext0 = p;
    Crest4RiseFxMakeGlow(o);
    SaveVramRect(&D_sc03_117_801CE3D8, 0x160, 0x153);
    SaveVramRect(&D_sc03_117_801CE3F8, 0x160, 0x154);
    NextState(o);
}

void CrestSpinModelInit(StageActor *o) {
    ModelObj *p;
    p = AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    func_8001C810(p, &D_sc03_117_801C0F18);
    o->model->unk04 |= 0x50000000;
    o->model->colour = 0x2000300;
    o->model->flags |= 0x10;
    o->pos[1].h.i = -0x680;
    o->pos[0].h.i = 0;
    o->pos[2].h.i = 0x15C0;
    NextState(o);
}

void CrestSpinModelSpin(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 2);
}

void SparkJetInit(StageActor *o) {
    ModelObj *p;
    V3 v;
    if (GetProgress() >= 1000 || GetProgress() < 900 || (p = AllocActorModel(), o->model = p, p == 0)) {
        RejectSpawn(o);
        return;
    }
    InitNullModel(p);
    o->model->rot.vx = 0x400;
    UpdateModelZYX(o);
    v.y = 0;
    v.x = 0;
    v.z = 0xC0000;
    SetLocalVelocity(o, &v);
    o->hitState = 0x800;
    o->hitData = (s32) &D_sc03_117_801887A4 | 0x40000000;
    NextState(o);
}

void SparkJetNearEvent(StageActor *o) {
    s16 d;
    d = SparkJetEmit(o);
    if (o->param != 0) return;
    switch (o->stateCount) {
    case 0:
        if (d < 0x60) {
            StartEvent(o, (s32) &D_sc03_117_801887B4);
            o->work106 = 1;
            o->stateCount++;
        }
        break;
    case 1:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->work106 = 0;
            o->stateCount++;
        }
        break;
    }
}

void PropDropperMain(StageActor *arg0) {
    D_sc03_117_801887DC[arg0->state]();
}

void PropDropperInit(StageActor *arg0) {
    SetMoverTimer(arg0, 0);
    NextState(arg0);
}

void PropDropperStep(StageActor *o) {
    SV8 v;
    u8 *p;
    s16 r;
    if (TickTimer(o) == 0) return;
    PosToSVec((u8 *)o + 4, &v);
    if ((s32)o->message != 0) {
        r = rand() % 352;
        if (r & 1) r = -r;
        v.x += r;
        r = rand() % 256;
        if (r & 1) r = -r;
        v.z += r;
    }
    p = (u8 *)SpawnPropAt(0x52, &v);
    if (p != 0) {
        SetMoverTimer(o, (rand() & 0x3F) + 0x20);
        AF(p, s16, 0xA) -= 0x200;
        AF(p, s16, 0x2E) = o->unkFC;
    }
}

void DropPropMain(Prop *arg0) {
    D_sc03_117_801887E8[arg0->state]();
}

void DropPropInit(Prop *arg0) {
    arg0->vel[1].w = 0x20000;
    arg0->state = (u16) (arg0->state + 1);
}

void DropPropStep_1(Prop *o) {
    SV8 v;
    s16 s;
    s32 p;
    DropPropDraw(o);
    o->vel[0].w += 0;
    o->vel[1].w += 0xC000;
    o->vel[2].w += 0;
    MoveProp(o);
    s = o->unk2C.h.i;
    if (s < o->pos[1].h.i) {
        o->pos[1].h.i = s;
        PosToSVec((u8 *)o + 4, &v);
        p = SpawnPropAt(0x53, &v);
        if (p != 0) {
            AF(p, s32, 0x2C) = D_sc03_117_801887E4++ & 7;
        }
        PlaySoundAtPoint(&v, 0x834, 0);
        FreeProp(o);
    }
}

void DropPropDraw(Prop *o) {
    TriArg t;
    SV8 a;
    SV8 b;
    SV8 s[4];
    WMtx m;
    s32 z;
    s32 flag;
    TriArg *p;
    u16 y;

    p = &t;
    PosToSVec((u8 *)o + 4, &a);
    if (ProjectPointZ(&a, &b) & ~0x1000) {
        return;
    }
    gte_stszotz(&z);
    D_sc03_117_801887F4 = b.z;
    D_sc03_117_801887FC = b.z;
    D_sc03_117_80188804 = b.z;
    SetIdentityRotAlt(&m);
    m.t[0] = m.t[1] = m.t[2] = 0;
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);
    gte_ldv3(&D_sc03_117_801887F0, &D_sc03_117_801887F8, &D_sc03_117_80188800);
    gte_rtpt();
    gte_stsxy3(&s[0], &s[1], &s[2]);
    gte_stflg(&flag);
    if (flag < 0) {
        return;
    }
    t.c[0].r = t.c[0].g = t.c[0].b = 0xC0;
    t.c[1].r = t.c[1].g = 0x20;
    t.c[1].b = 0x40;
    t.c[2].r = t.c[2].g = 0x20;
    t.c[2].b = 0x40;
    t.code = 0x50000000;
    t.p[0].x = s[0].x + b.x;
    t.p[0].y = s[0].y + b.y;
    t.p[1].x = s[1].x + b.x;
    t.p[1].y = s[1].y + b.y;
    t.p[2].x = s[2].x + b.x;
    t.p[2].y = s[2].y + b.y;
    t.p[0].z = z;
    DrawPrimG3Screen(p);
    y = s[1].y;
    t.p[1].y = b.y - y;
    DrawPrimG3Screen(p);
    y = s[2].x;
    t.p[2].x = b.x - y;
    DrawPrimG3Screen(p);
    t.p[1].y = s[1].y + b.y;
    DrawPrimG3Screen(p);
}

void DropCircleShapeMain_53(Prop *arg0) {
    D_sc03_117_80188808[arg0->state]();
}

void DropCircleShapeInit_53(Prop *arg0) {
    s32 temp_s1;
    void *temp_s0;

    temp_s1 = (s32)arg0->model;
    temp_s0 = (arg0->unk2C.w << 6) + &D_sc03_117_801CE458;
    func_8001CD50(temp_s1, (s32) temp_s0);
    AF(temp_s1, s16, 0x1E) = 0xCCC;
    AF(temp_s1, s16, 0x10) = 0x400;
    AF(temp_s1, s16, 0x1A) = 0;
    AF(temp_s1, s16, 0x18) = 0;
    AF(temp_s1, s32, 4) = (s32) (AF(temp_s1, s32, 4) | 0x50000000);
    SetShapeCircle((s32) temp_s0, 0x20);
    AF(temp_s0, u8, 5) = 0x40;
    AF(temp_s0, u8, 4) = 0x40;
    AF(temp_s0, u8, 2) = 0;
    AF(temp_s0, u8, 1) = 0;
    AF(temp_s0, u8, 0) = 0;
    AF(temp_s0, u8, 6) = 0x80;
    arg0->timer = 0x10;
    arg0->state = (u16) (arg0->state + 1);
}

void DropCircleShapeStep_53_1(Prop *arg0) {
    s16 temp_v0;
    s32 temp_a1;
    s8 temp_v0_2;
    void *temp_a2;
    void *temp_v1;

    temp_a2 = arg0->model;
    temp_a1 = arg0->timer - 1;
    temp_v1 = (arg0->unk2C.w << 6) + &D_sc03_117_801CE458;
    arg0->timer = temp_a1;
    if (temp_a1 != -1) {
        temp_v0 = (0x10 - temp_a1) << 8;
        AF(temp_a2, s16, 0x1A) = temp_v0;
        AF(temp_a2, s16, 0x18) = temp_v0;
        temp_v0_2 = arg0->timer * 4;
        AF(temp_v1, u8, 5) = temp_v0_2;
        AF(temp_v1, u8, 4) = temp_v0_2;
        AF(temp_v1, u8, 6) = (s8) (arg0->timer * 8);
        return;
    }
    FreeProp((s32) arg0);
}

void FlagPropSprayMain(StageActor *arg0) {
    D_sc03_117_80188810[arg0->state]();
}

void FlagPropSprayWait(StageActor *arg0, s32 arg1) {
    if (GetFlag(0xBB, arg1) & 0xFF) {
        NextState(arg0);
    }
}

void FlagPropSprayStep(StageActor *o) {
    SV8 v;
    s32 i;

    if ((D_800B99DA & 3) == 0) {
        v.y = o->pos[1].h.i;
        for (i = 0; i < 2; i++) {
            v.x = o->pos[0].h.i + ((rand() & 0x3F) - 0x20);
            v.z = o->pos[2].h.i + ((rand() & 0x3F) - 0x20);
            SpawnPropAt(0x66, &v);
        }
    }
}

void FlagSpraySpriteMain(Prop *arg0) {
    D_sc03_117_80188818[arg0->state]();
}

void FlagSpraySpriteInit(Prop *o) {
    u8 unused[16];
    u8 *p;
    s32 a, b, c;
    p = o->model;
    AF(p, u8 *, 0x20) = &D_800D387C;
    AF(p, u8, 0x27) = 0x9C;
    AF(p, s32, 4) |= 0x60000000;
    StartSpriteAnim(o->model, (u8 *)o + 0x24, &D_800D3888);
    o->vel[1].w = 0xFFFC0000;
    o->timer = 0x3C;
    o->vel[0].w = o->pos[0].w;
    o->vel[2].w = o->pos[2].w;
    a = rand();
    b = rand();
    c = rand();
    AF(p, s16, 0x10) = (a & 3) * 1024 + (b & 3) * 250 + (c & 3) * 68;
    AF(p, s16, 0x18) = AF(p, s16, 0x1A) = (rand() & 3) * 2048 + 0x1000;
    o->unk2C.h.i = (rand() & 3) + 1;
    o->state++;
}

void FlagSpraySpriteStep_1(Prop *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 pad[4];
    s16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v0_3;
    void *temp_s1;

    temp_s1 = arg0->model;
    arg0->unk2C.h.frac = (u16) (arg0->unk2C.h.frac + (u16)arg0->unk2C.h.i);
    temp_v0 = AF(temp_s1, u16, 0x10) + 0x71;
    AF(temp_s1, u16, 0x10) = (u16) temp_v0;
    var_v1 = (s16) arg0->unk2C.h.frac * rsin((s32) temp_v0, arg1, arg2, arg3);
    if (var_v1 < 0) {
        var_v1 += 0xFFF;
    }
    arg0->pos[0].h.i = (s16) ((u16)arg0->vel[0].h.i + (var_v1 >> 0xC));
    var_v1_2 = (s16) arg0->unk2C.h.frac * rcos((s32) (s16) AF(temp_s1, u16, 0x10));
    if (var_v1_2 < 0) {
        var_v1_2 += 0xFFF;
    }
    arg0->pos[2].h.i = (s16) ((u16)arg0->vel[2].h.i + (var_v1_2 >> 0xC));
    temp_v0_2 = arg0->vel[1].w + 0xFFFF4000;
    arg0->vel[1].w = temp_v0_2;
    arg0->pos[1].w = (s32) (arg0->pos[1].w + temp_v0_2);
    temp_v0_3 = AF(temp_s1, u16, 0x1A) + 0xCC;
    AF(temp_s1, u16, 0x1A) = temp_v0_3;
    AF(temp_s1, u16, 0x18) = temp_v0_3;
    if (!(arg0->timer & 3)) {
        StepSpriteAnim((s32) arg0->model, (s32) ((u8 *)arg0 + 0x24));
    }
    temp_v0_4 = arg0->timer - 1;
    arg0->timer = temp_v0_4;
    if (temp_v0_4 == -1) {
        FreeProp((s32) arg0);
    }
}

void CrestGlowMain(StageActor *arg0) {
    D_sc03_117_80188B40[arg0->state]();
}

void CrestGlowInit(StageActor *o) {
    s32 p;
    p = CrestGlowSprite(o, &D_sc03_117_80188820, 0x300, 0x180, 0x84);
    o->ext0 = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    p = CrestGlowSprite(o, &D_sc03_117_80188820, 0x310, 0x180, 0x85);
    o->ext1 = p;
    if (p == 0) {
        ZeroFill(o->ext0, 0x38);
        RejectSpawn(o);
        return;
    }
    o->state = 1;
}

void CrestGlowWatch(StageActor *arg0, s32 arg1) {
    if (GetFlag(0x8C, arg1) & 0xFF) {
        if (DistSqToPlayer(arg0) < 0x1FA5) {
            CrestGlowAnimate(arg0);
            return;
        }
        AF(arg0->ext0, u8, 0x27) = 0x84;
        AF(arg0->ext1, u8, 0x27) = 0x85;
    }
}

void CrestGlowInert(void) {
}

s32 CrestGlowAnimate(StageActor *arg0) {
    s32 temp_v0;
    u16 temp_s2;

    temp_s2 = (u16)arg0->unkFC;
    AF(arg0->ext0, u8, 0x27) = 0x86;
    AF(arg0->ext1, u8, 0x27) = 0x87;
    QueueImage((s32) ((D_sc03_117_80188B20[(s16) temp_s2] * 0x10) + &D_sc03_117_801C4F44));
    temp_v0 = QueueImage((s32) ((D_sc03_117_80188B20[(s16) temp_s2] * 0x10) + (&D_sc03_117_801C4F44 + 0x100)));
    arg0->unkFC = (u16) ((temp_s2 + 1) & 0x1F);
    return temp_v0;
}

void FreeSpritePairAndDespawn(StageActor *o) {
    ZeroFill(o->ext0, 0x38);
    ZeroFill(o->ext1, 0x38);
    DespawnActor(o);
}

s32 CrestGlowSprite(StageActor *o, s32 m, s32 x, s32 y, s32 c) {
    SpriteRec *p;
    p = (u8 *)AllocActorSprite();
    if (p == 0) return 0;
    InitSpriteKind2(p, m, (s16) x, (s16) y);
    p->unk10[0] = 0xC00;
    p->unk18[0] = p->unk18[1] = 0x2D00;
    p->unk27 = c;
    p->unk2C = 0xC008;
    p->unk08[0] = o->pos[0].h.i;
    p->unk08[1] = o->pos[1].h.i - 0x24;
    p->unk08[2] = o->pos[2].h.i;
    return (s32) p;
}

void FlagExamineBoxMain(StageActor *arg0) {
    D_sc03_117_80188B5C[arg0->state]();
}

void FlagExamineBoxInit(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1, arg2);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    NextState(arg0);
}

void FlagExamineBoxWait(StageActor *arg0, s32 arg1) {
    if (GetFlag(0xBB, arg1) & 0xFF) {
        AF(arg0, s32 *, 0x58) = &D_sc03_117_80188B4C;
        arg0->hitState = 0x80;
        NextState((s32) arg0);
    }
}

void FlagExamineBoxReady(void) {
}

s32 PickMusicPack_49(void) {
    return 0x49;
}

s32 SelectCollisionMap0(s32 arg0, s32 arg1) {
    return SelectCollisionMap(0);
}

void RoomFrame(s32 arg0, s32 arg1) {
    if (D_sc03_117_801CE8BC == 0) {
        if (GetFlag(0xBB, arg1) & 0xFF) {
            SelectCollisionMap(0);
        }
        D_sc03_117_801CE8BC += 1;
    }
}

void SphereBatDiverMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc03_117_801C0F9C[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->workE8 + 1;
        arg0->workE8 = temp_v0;
        if (!(temp_v0 & 0xF)) {
            PlayDistanceHum((s32) arg0);
        }
    }
}

void SphereBatDiverInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_117_801C0F30) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32 *) &D_sc03_117_801C0F74;
        arg0->reactOpts |= 1;
        arg0->workE4 = -((rand() % 8 + 12) << 16);
        SetScript(arg0, (s32) &D_sc03_117_801C348C);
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
        SphereBatDiverAim(&sp10, arg0, &D_sc03_117_801C0F6C);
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
        SetScript(arg0, (s32) &D_sc03_117_801C348C);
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
    SetScript((s32) arg0, (s32) &D_sc03_117_801C348C);
}

s32 SphereBatDiverTouchesPlayer(StageActor *arg0) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_117_801C0FBC, (s32) (&D_sc03_117_801C0FBC + 8), 5) != 0;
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

void Crest4RingDraw(u8 *o) {
    SV8 v[4];
    SMtx m;
    s32 pp;
    s32 flag;
    u32 *ot;
    u8 *p;
    u8 *t;
    s32 z;
    u16 w;

    ot = g_WorldOtTable[D_800B9A02[0]];
    w = AF(o, u16, 6);
    if (w == 0) return;
    v[0].x = 0;
    v[0].y = -(AF(o, u16, 0x18) >> 1);
    v[0].z = 0;
    v[1].x = 0;
    v[1].y = AF(o, u16, 0x18) >> 1;
    v[1].z = 0;
    v[2].x = w;
    v[2].y = -(AF(o, u16, 0x1A) >> 1);
    v[2].z = 0;
    v[3].x = w;
    v[3].y = AF(o, u16, 0x1A) >> 1;
    v[3].z = 0;
    RotMatrixZYX(o + 8, &m);
    m.t[0] = AF(o, s16, 0);
    m.t[1] = AF(o, s16, 2);
    m.t[2] = AF(o, s16, 4);
    p = AllocPrim(0x24);
    AF(p, s32, 4) = AF(o, s32, 0x10);
    AF(p, s32, 0xC) = AF(o, s32, 0x10);
    AF(p, s32, 0x14) = AF(o, s32, 0x14);
    AF(p, s32, 0x1C) = AF(o, s32, 0x14);
    p[3] = 8;
    p[7] = 0x38;
    SetGteLocalMatrix(&m);
    z = RotTransPers4(&v[0], &v[1], &v[2], &v[3], p + 8, p + 0x10, p + 0x18, p + 0x20, &pp, &flag);
    if (flag & ~0x1000) return;
    z++;
    if ((u32)z >= 0x1000) return;
    ((PTAG *)p)->addr = ((PTAG *)(ot + z))->addr;
    ((PTAG *)(ot + z))->addr = (u32)p;
    if (AF(o, u32, 0x1C) & 0x40000000) {
        p[7] |= 2;
        t = AllocPrim(8);
        t[3] = 1;
        AF(t, u32, 4) = 0xE1000200 | ((AF(o, u32, 0x1C) >> 23) & 0x60);
        ((PTAG *)t)->addr = ((PTAG *)(ot + z))->addr;
        ((PTAG *)(ot + z))->addr = (u32)t;
    }
}

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MT20;
typedef struct { s16 x, y; s32 pad; } SXY8;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { s16 v; } S16R;
typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
extern u8 D_sc03_117_801C35EC;
extern u8 D_sc03_117_801C4A1C;
extern u8 D_sc03_117_801C36C0;
extern u8 D_sc03_117_801CE658[];
extern u8 D_sc03_117_801C3620;
extern u8 D_sc03_117_801C362C;
extern u8 D_sc03_117_801C3634;
extern u8 D_sc03_117_801C3644;
extern u16 D_sc03_117_801C3648;
extern u8 D_sc03_117_801C364C;
extern u8 D_sc03_117_801C3658;
extern u8 D_sc03_117_801C3660;
extern u8 D_sc03_117_801C3684;
extern u16 D_sc03_117_801C3688;
extern u8 D_sc03_117_801C3670;
extern u8 D_sc03_117_801C367C;
extern u8 D_sc03_117_801CE699[];
extern u8 D_sc03_117_801CE69A;
extern u8 D_sc03_117_801CE69C;
extern void func_8001CA1C();

void CureWormInit(StageActor *arg0) {
    ModelObj *t;
    s32 v;
    StageActor *q;

    switch (arg0->param) {
    case 0:
        if (SetupActor(arg0, &D_sc03_117_801C35EC) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_117_801C36C0;
        SetScript(arg0, &D_sc03_117_801C4A1C);
        arg0->state = 1;
        arg0->stateCount = 1;
        StopWithGravity(arg0);
        SetLocalVelocityXZ(arg0, &D_sc03_117_801C368C);
        arg0->ext0 = (s32)&D_sc03_117_801CE658[arg0->unkFC * 8];
        q = SpawnActorArg(0x1EA, 1, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 1:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_117_801C3620);
        SetScript(arg0, &D_sc03_117_801C362C);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_117_801C3634 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_117_801C3644;
        arg0->pos[2].h.i += D_sc03_117_801C3648;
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
        func_8001CA1C(t, &D_sc03_117_801C364C);
        SetScript(arg0, &D_sc03_117_801C3658);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_117_801C3660 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_117_801C3684;
        arg0->pos[2].h.i += D_sc03_117_801C3688;
        return;
    case 7:
        if (SetupActor(arg0, &D_sc03_117_801C35EC) == 0) {
            return;
        }
        {
            u8 *q = D_sc03_117_801CE699;
            u8 *r = q - 1;
            D_sc03_117_801CE69A = 0xFF;
            q[-1] = 0xFF;
            q[0] = 0;
            D_sc03_117_801CE69A = 0;
            D_sc03_117_801CE69C = 0;
            SetShapeCircle(r, 0x20);
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_117_801C36C0;
        SetScript(arg0, &D_sc03_117_801C4A1C);
        arg0->state = 8;
        arg0->stateCount = 0xB;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_117_801CE658[arg0->unkFC * 8];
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
        func_8001CA1C(t, &D_sc03_117_801C3620);
        SetScript(arg0, &D_sc03_117_801C362C);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_117_801C3634 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_117_801C3644;
        arg0->pos[2].h.i += D_sc03_117_801C3648;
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
        func_8001CA1C(t, &D_sc03_117_801C364C);
        SetScript(arg0, &D_sc03_117_801C3658);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_117_801C3660 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_117_801C3684;
        arg0->pos[2].h.i += D_sc03_117_801C3688;
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 14:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_117_801C3670);
        SetScript(arg0, &D_sc03_117_801C367C);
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
        if (SetupActor(arg0, &D_sc03_117_801C35EC) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_117_801C36C0;
        SetScript(arg0, &D_sc03_117_801C4A1C);
        arg0->state = 0xD;
        arg0->stateCount = 0xD;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_117_801CE658[arg0->unkFC * 8];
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
        func_8001CA1C(t, &D_sc03_117_801C3620);
        SetScript(arg0, &D_sc03_117_801C362C);
        AF(arg0, s16, 2) = 0x11;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_117_801C3634 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_117_801C3644;
        arg0->pos[2].h.i += D_sc03_117_801C3648;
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
        func_8001CA1C(t, &D_sc03_117_801C364C);
        SetScript(arg0, &D_sc03_117_801C3658);
        AF(arg0, s16, 2) = 0x10;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_117_801C3660 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_117_801C3684;
        arg0->pos[2].h.i += D_sc03_117_801C3688;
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
    SetLocalVelocityXZ(arg0, &D_sc03_117_801C368C);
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
    if (MoveCollideAt(arg0, &D_sc03_117_801C36A8) & 0x1000) {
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
    r = MoveCollidePassableAt(arg0, &D_sc03_117_801C36A8);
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
            SetLocalVelocityXZ(arg0, &D_sc03_117_801C368C);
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

    D_sc03_117_801C36F0[arg0->state]();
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

void DropCircleShapeMain_7B(Prop *arg0) {
    D_sc03_117_801C3740[arg0->state]();
}

void CureWormSpawnShotTrail(StageActor *arg0) {
    s32 pad[4];
    s32 temp_v0;

    temp_v0 = SpawnProp(0x7C);
    if (temp_v0 != 0) {
        AF(temp_v0, u16, 6) = (u16) (u16)arg0->pos[0].h.i;
        AF(temp_v0, u16, 0xA) = (u16) (u16)arg0->pos[1].h.i;
        AF(temp_v0, u16, 0xE) = (u16) (u16)arg0->pos[2].h.i;
        func_8001CD50(AF(temp_v0, s32, 0x20), (s32) &D_sc03_117_801CE698);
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
    ((void (*)(u8 *)) D_sc03_117_801C3748[arg0->state])(arg0);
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
        SetLocalVelocityXZ(arg0, &D_sc03_117_801C368C);
        for (p = arg0->link; p != 0; p = (u8 *)p->link) {
            p->state = 2;
            p->param -= 0x10;
            p->model->rot.vz = 0;
        }
        arg0->unkFC = 0;
        return;
    }
    StopWithGravity(arg0);
    SetLocalVelocityXZ(arg0, &D_sc03_117_801C368C);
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

void func_sc03_117_801835B8(void) {
}

void CureWormReturnHome(StageActor *arg0) {
    u8 *q;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x4000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x10);
        arg0->model->rot.vy &= 0xFFF;
        SetLocalVelocityXZ(arg0, &D_sc03_117_801C368C);
    } else if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 3;
    }
    if (MoveCollideAt(arg0, &D_sc03_117_801C36A8) & 0x1000) {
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
        ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc03_117_801C3698, (s32) &D_sc03_117_801C36A0, 0xF);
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

    if ((MoveCollidePassable(arg0) != 0) || (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_117_801C36B0, (s32) &D_sc03_117_801C36B8, 0xF) == 1) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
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

void DropCircleShapeInit_7B(Prop *arg0) {
    s32 temp_s1;
    void *temp_s0;

    temp_s1 = (s32)arg0->model;
    temp_s0 = (arg0->unk2C.w << 6) + &D_sc03_117_801CE6D8;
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

void DropCircleShapeStep_7B_1(Prop *arg0) {
    s16 temp_v0;
    s32 temp_a1;
    s32 var_v0;
    s8 temp_v0_3;
    u32 temp_v0_2;
    void *temp_a2;
    void *temp_v1;

    temp_a1 = arg0->timer - 1;
    temp_a2 = (arg0->unk2C.w << 6) + &D_sc03_117_801CE6D8;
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

void ChestMain(StageActor *arg0) {
    D_sc03_117_801CB124[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc03_117_801CAE14) != 0) {
        if (!(GetFlag(D_sc03_117_801CAE7C[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc03_117_80184BE8);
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
            D_sc03_117_801CB060 = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc03_117_801CAFC4[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc03_117_801CB04C = 0;
            SetFlag(D_sc03_117_801CAFC4[AF(temp_s0, u16, 0xC)], 1);
            D_sc03_117_801CB048 = 2;
        } else {
            D_sc03_117_801CB060 = AF(temp_s0, s32, 0);
            var_v0 = D_sc03_117_801CAF40[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc03_117_801CB048 = 0;
            D_sc03_117_801CB04C = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc03_117_801CB074);
    } else {
        var_a1 = &D_sc03_117_801CB0E0;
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
        if (GetFlag(D_sc03_117_801CAE7C[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc03_117_801CAE7C[AF(temp_s2, u16, 0xA)] == 0x54) {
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

void func_sc03_117_80184468(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc03_117_80184478(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc03_117_801CAE7C[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc03_117_801CAE7C[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc03_117_801CB14C[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_117_801CAE48) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc03_117_801CB80C);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc03_117_801CB5EC);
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
        SetScript((s32) arg0, (s32) &D_sc03_117_801CB5FC);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc03_117_801CB704);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc03_117_801CB80C);
        } else {
            SetScript((s32) arg0, (s32) &D_sc03_117_801CB5EC);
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
    RotTransSV(&D_sc03_117_801CB13C[0], &a, &f);
    RotTransSV(&D_sc03_117_801CB13C[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}
