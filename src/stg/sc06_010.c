#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
extern void (*D_sc06_010_801A72B4[])();
extern void (*D_sc06_010_801A723C[])();
extern void (*D_sc06_010_801A71B4[])();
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
extern void (*D_sc06_010_8018A410[])();
extern void (*D_sc06_010_8018A448[])();
extern void (*D_sc06_010_8018A54C[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc06_010_8018A554[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern u8 D_sc06_010_8018A560;
extern void StartPlayerActionScript();
extern u8 D_sc06_010_8018A564;
extern void RoomCameraUpdate();
extern void (*D_sc06_010_8018A570[])();
extern void TubeRingCoordsUpdate();
extern void (*D_sc06_010_801A4C5C[])();
extern void (*D_sc06_010_801A4C7C[])();
extern void (*D_sc06_010_801A6A30[])();
extern void (*D_sc06_010_801AEF60[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern s32 D_sc06_010_80186D1C[];
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc06_010_801AEC50;
extern s32 * ChestCanOpen();
extern s32 D_sc06_010_801AECB8[];
extern s32 SpawnActorArg();
extern void SetFlag();
extern void RunScript();
extern s32 D_sc06_010_801AEE84;
extern s32 D_sc06_010_801AEE88;
extern s32 D_sc06_010_801AEE9C;
extern s32 D_sc06_010_801AEEB0;
extern s32 D_sc06_010_801AEF1C;
extern s32 D_sc06_010_801AEE00[];
extern s32 D_sc06_010_801AED7C[];
extern void EndEvent();
extern void GiveItem();
extern void FreeActor();
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc06_010_801AEF88[])();
extern u8 D_sc06_010_801AEC84;
extern u8 D_sc06_010_801AF428;
extern u8 D_sc06_010_801AF648;
extern s32 PlaySoundId();
extern u8 D_sc06_010_801AF438;
extern u8 D_sc06_010_801AF540;

extern u8 D_sc06_010_8018A3DC;
extern void (*D_sc06_010_8018A404[])();
extern void StartRumbleScript();
extern void CollidePlayerMove();
extern s32 ProbePlatformByMove();
extern void ProbeGroundByMove();
extern s32 ShockReactionStep_1();
extern s32 PlaySe();
extern s32 NextObjState();
extern void PlaySePositional();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();
extern s8 D_sc06_010_801B203B;
extern u8 D_sc06_010_801B2028[];
extern s32 FreeEffect();
extern void SetObjTimer();
extern void func_801495C4();
extern s32 TickObjTimer();
extern void ShockArcFxDraw();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern s32 DespawnActor();
extern void ZeroFill();
extern void func_sc06_010_80181408();
extern void (*D_sc06_010_801A4C30[])();
extern s32 IsActorFar();
extern void GainStat0FromActor();
extern void HoverShooterSyncParts();
extern void SetReactionStep();
extern s32 SpawnKind205();
extern s32 TickTimer();
extern void FinishEnemy();
extern s32 MoveCollidePassable();
extern void EndReaction();
extern void UpdateModelYXZ();
extern void MoveObject();
extern u8 D_800D3918;
extern u8 D_sc06_010_801A4C48;
extern u8 D_sc06_010_801A4C54;
extern void SetLocalVelocity();
extern s32 ActorSegmentDamagesPlayer();
extern s32 D_sc06_010_801B2B08;
extern s32 SpawnActor();
extern u8 D_sc06_010_801AE660;
extern u8 D_sc06_010_801AE760;
extern u8 D_sc06_010_801AE860;
extern void InitModel();
extern void StopWithGravity();
extern u8 D_sc06_010_801A71E8;
extern u8 D_sc06_010_801A721C;
extern u8 D_sc06_010_801AC120;
extern void SnapToGround();
extern u8 D_sc06_010_801A7260;
extern u8 D_sc06_010_801A7294;
extern u8 D_sc06_010_801ACE8C;

extern void SetClock();
extern void (*D_sc06_010_8018B10C[])();
extern void TunnelShooterSpinParts();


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
extern s32 RestorePrevPos();

extern u8 D_sc06_010_8018AFD8;
extern u8 D_sc06_010_8018B00C;
extern u8 D_sc06_010_801A654C;
extern u8 D_sc06_010_801A6824;
extern u8 D_sc06_010_801A683C;
extern void SpawnShadow();
extern void StopMotion();
extern s32 AllocActorModel();


extern s16 D_800B9A08;
extern u8 D_sc06_010_8018A3E4;
extern s32 ShowQueuedDamageNumber();
extern s32 SetPlayerMotion();
extern s32 ClearPlayerHittable();
s32 ShockReactionClearSlots();
extern u8 D_sc06_010_801A691C;

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
extern SV8 D_sc06_010_801B253C[4];
extern CV D_sc06_010_801B255C;
extern CV D_sc06_010_801B2560;
extern u8 D_sc06_010_801B2564;
extern u8 D_sc06_010_801B2565;
extern u8 D_sc06_010_801B2566;
extern u8 D_sc06_010_801B2568;
extern u8 D_sc06_010_801B2569;
extern u8 D_sc06_010_801B256A;
extern s32 D_sc06_010_801B256C;
extern void SetIdentityRot();
extern void DrawPrimG4Screen();
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
extern WorkHead D_800AF630;
extern WMtx D_800AF648;
extern s32 SpawnProp();
extern void *g_ActiveCamera;
extern u8 D_sc06_010_801AE4C8;
extern u8 D_sc06_010_801AE550;
extern u8 D_sc06_010_801AE5D8;
extern s32 D_sc06_010_801A7008[];


typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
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
extern void LocalToWorld();

extern u8 D_sc06_010_801B203C;
extern s32 ShockSparkFxFade();

extern s32 TraceMap();
extern s32 HoverShooterWallPush();
extern s32 SetLocalVelocityXZ();
extern s32 MoveCollide();
extern s32 TurnStepToTarget();
extern s32 D_80126B60;
extern u8 D_sc06_010_801A69DC;
extern u8 D_sc06_010_801A71A4;
extern u8 D_sc06_010_801AE960;
extern u8 D_sc06_010_801AEA50;
extern u8 D_sc06_010_801AEB40;
extern s32 BigWalkerProbeAhead();

extern u8 D_sc06_010_801A4AFC;
extern u8 D_sc06_010_801A4B30;

extern void UpdateModelZYX();
extern u8 D_sc06_010_801A4C64;
extern u8 D_sc06_010_801A7124;
extern void ShowDamage();
extern void ShowDefeat();
extern void GainStat3FromActor();
extern void GainStat2FromActor();
extern u8 D_sc06_010_801A7048;
extern u8 D_sc06_010_801A7068;
extern u8 D_sc06_010_801A7088;
extern u8 D_sc06_010_801A7090;
extern u8 D_sc06_010_801A7144;
extern u8 D_sc06_010_801A7184;
extern u8 D_sc06_010_801AB3B0;


extern u8 D_sc06_010_801A4BF8;
extern u8 D_sc06_010_801A4C00;
extern u8 D_sc06_010_801A4C08;
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 g_GroundNormal;
extern u8 D_sc06_010_801A69F8;
extern WMtx *D_sc06_010_801A6A2C;
extern WMtx D_sc06_010_801B2AE8[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern s32 FindGround();
extern s8 D_sc06_010_801A69E4[];
extern void DrawPrimG4Mtx();
extern s32 GroundDistSqTo();
extern s32 TurnStep();
extern s32 HeadingToPoint();
extern s32 GroundDistSqToPlayer();
extern void FreeProp();
extern u16 g_PlayerHitKind;
extern s16 D_801270C0;
extern u8 D_sc06_010_801A7098;
extern u8 D_sc06_010_801A70A4;
extern void StartSpriteAnim();
extern void MoveProp();
extern void StepSpriteAnim();
extern s32 PointHitsPlayer();




extern void PlayPannedSound();


typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
extern void SetShapeCircle();
extern s32 AllocSprite16To3E();
extern void func_8001CD9C();
extern void PosToSVec();
extern SV8 D_sc06_010_8018A45C[];
extern CV *D_sc06_010_8018A440[];

extern void SpawnEffect();
extern void EnterPlayerStanding();
extern void Ability_EndOnHit();

extern s16 D_80126B66;
extern u8 D_sc06_010_8018B0D4;
extern u8 D_sc06_010_8018B0DC;
extern u8 D_sc06_010_8018B0E4;


typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef void (*VoidFn)();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;


typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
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
extern void ResetScriptVM();
extern s32 TargetInFront();
extern s32 PathHitsModel();
extern void *g_PlayerModel;
extern void CallActionHandler();
extern SV8 D_sc06_010_801AEF78[];


extern s32 ReadGeomScreen();
extern void GsGetLs();
extern void GsSetLsMatrix();
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];

void DrawRoomMeshJ(u8 *obj) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    B8 v[3];
    B8 v4;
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
    u32 x, y, z;
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl, zh, zl;
    s32 type;
    u8 *d;
    u8 *a, *b, *d3;
    u32 *t;
    s32 v0;
    u32 col;
    s32 zz;

    if (AF(obj, s32, 0) != 0) return;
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
        x = c->x;
        y = c->y;
        z = c->z;
        xl = x; xh = x >> 16;
        yl = y; yh = y >> 16;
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
            v[0] = *(B8 *)a;
            v[1] = *(B8 *)b;
            v[2] = *(B8 *)d3;
            gte_ldv3c(v);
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
                zz = g.z;
                t = (u32 *)poly[0];
                v0 = 0x80 - (zz - 400) / 24;
                if (v0 < 0) v0 = 0;
                col = v0 | (v0 << 8) | (v0 << 16);
                AF(pk, u32, 4) = (t[0] & 0xFF000000) | col;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((zz >> 2) << 2) + (u32)ot);
                { u32 msk = 0xFFFFFF;
                *(u32 *)pk = (*otp & msk) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & msk); }
                pk += 0x20;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v4 = *(B8 *)d;
                gte_ldv0(&v4);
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
                zz = g.z;
                t = (u32 *)poly[0];
                v0 = 0x80 - (zz - 400) / 24;
                if (v0 < 0) v0 = 0;
                col = v0 | (v0 << 8) | (v0 << 16);
                AF(pk, u32, 4) = (t[0] & 0xFF000000) | col;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                tw = t[3];
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((zz >> 2) << 2) + (u32)ot);
                { u32 msk = 0xFFFFFF;
                *(u32 *)pk = (*otp & msk) | 0x9000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & msk); }
                pk += 0x28;
                break;
            }
            }
        }
    }
    g_PrimNext = pk;
}

s32 InitMeshCoord(s32 arg0) {
    s32 sp10[8];
    s32 temp_v0;

    GsInitCoordinate2(0, arg0);
    temp_v0 = GsGetLw(arg0, (s32) sp10);
    AF(arg0, s32, 0x18) = 0;
    AF(arg0, s32, 0x1C) = 0;
    AF(arg0, s32, 0x20) = 0;
    AF(arg0, s16, 0x50) = 0;
    AF(arg0, s16, 0x52) = 0;
    AF(arg0, s16, 0x54) = 0;
    return temp_v0;
}

void TubeRingDrawMesh(u8 *obj, u8 *hdr, void *coord) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    B8 v[3];
    B8 v4;
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 abr; /* PORT NOTE: read before set, as the original */
    s32 i;
    s32 n;
    u8 *pk;
    u32 *ot;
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
    u8 *d;
    u8 *a, *b, *d3;
    u32 *t;
    s32 v0;
    u32 col;
    s32 zz;

    if (AF(obj, s32, 0) != 0) return;
    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(coord, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    c = (ChunkDCM *)(hdr + 0x14);
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    for (i = 0; i < n; i++, c++) {
        x = c->x;
        y = c->y;
        z = c->z;
        xl = x; xh = x >> 16;
        yl = y; yh = y >> 16;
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
            v[0] = *(B8 *)a;
            v[1] = *(B8 *)b;
            v[2] = *(B8 *)d3;
            gte_ldv3c(v);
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
                if (type == 7) g.z = m + 0x40;
                zz = g.z;
                t = (u32 *)poly[0];
                v0 = 0x80 - (zz - 400) / 24;
                if (v0 < 0) v0 = 0;
                col = v0 | (v0 << 8) | (v0 << 16);
                AF(pk, u32, 4) = (t[0] & 0xFF000000) | col;
                AF(pk, u32, 0xC) = t[1] + (abr << 22);
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((zz >> 2) << 2) + (u32)ot);
                { u32 msk = 0xFFFFFF;
                *(u32 *)pk = (*otp & msk) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & msk); }
                pk += 0x20;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v4 = *(B8 *)d;
                gte_ldv0(&v4);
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
                if (type == 3) g.z = zb + 0x40;
                AF(pk, s32, 8) = tmp[0];
                AF(pk, s32, 0x10) = tmp[1];
                AF(pk, s32, 0x18) = tmp[2];
                zz = g.z;
                t = (u32 *)poly[0];
                v0 = 0x80 - (zz - 400) / 24;
                if (v0 < 0) v0 = 0;
                col = v0 | (v0 << 8) | (v0 << 16);
                AF(pk, u32, 4) = (t[0] & 0xFF000000) | col;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                tw = t[3];
                AF(pk, u16, 0x1C) = tw;
                tw >>= 16;
                AF(pk, u16, 0x24) = tw;
                otp = (u32 *)(((zz >> 2) << 2) + (u32)ot);
                { u32 msk = 0xFFFFFF;
                *(u32 *)pk = (*otp & msk) | 0x9000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & msk); }
                pk += 0x28;
                break;
            }
            }
        }
    }
    g_PrimNext = pk;
}

void ShockReactionMain(u8 *arg0) {
    StartRumbleScript((s32) &D_sc06_010_8018A3DC);
    D_sc06_010_8018A404[AF(arg0, u16, 2)](arg0);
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
    if (D_800B9A08 == 0x3083) {
        AF(arg0, u16, 0xA) = (u16) (AF(arg0, u16, 0xA) - 8);
    }
    PlaySe(0x451);
    ShowQueuedDamageNumber(arg0);
    SetPlayerMotion(arg0, (s32) &D_sc06_010_8018A3E4);
    ClearPlayerHittable(arg0);
    AF(arg0, u8, 0xDE) = 0xA;
    AF(arg0, u8, 0xDF) = 0;
    ShockReactionClearSlots();
    return NextObjState(arg0);
}

void ShockReactionStep_2(u8 *o) {
    SV8 v;
    s32 k;
    s32 r0;
    s32 r1;
    s32 r2;
    u8 t;

    PosToSVec(o + 4, &v);
    v.y -= 0x40;
    while (k < 3) {
        k = ShockReactionTakeSlot();
        if (k >= 0) {
            SpawnEffect(0x51, o, v.x, v.y, v.z, k, 1);
            r0 = rand();
            r1 = rand();
            r2 = rand();
            SpawnEffect(0x52, o, 0, -0x20, 0x10, (s16)((r0 & 3) * 0x400 + (r1 & 3) * 0xFA + (r2 & 3) * 0x44), 1);
        }
    }
    t = AF(o, u8, 0xDE);
    AF(o, u8, 0xDE) = t + 0xFF;
    if (t == 0) {
        ShockReactionDamage(o);
        EnterPlayerStanding(o);
        Ability_EndOnHit(o);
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
    var_v0 = &D_sc06_010_801B203B;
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
    for (p = &D_sc06_010_801B2028; i < 0x14; i++, p++) {
        if (*p != 0) {
            continue;
        }
        *p = one;
        return i;
    }
    return -1;
}

void ShockSparkFxMain(Effect *arg0) {
    D_sc06_010_8018A410[arg0->state]();
}

void ShockSparkFxInit(Effect *o) {
    u8 *p;
    ModelObj *e;
    u8 *q;

    p = (o->arg0 << 6) + &D_sc06_010_801B203C;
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
    p = (t << 6) + (u8 *)&D_sc06_010_801B203C;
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

s32 ShockSparkFxFree(Effect *arg0) {
    D_sc06_010_801B2028[arg0->arg0] = 0;
    return FreeEffect(arg0);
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
    D_sc06_010_8018A448[arg0->state]();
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

    col = D_sc06_010_8018A440[(s32)o->arg1];
    o->vel[0].h.frac = o->arg0;
    PosToSVec((u8 *)o + 4, &m);
    for (j = 0; j < 4; j++) {
        a.x = 0;
        a.y = 0;
        a.z = 0;
        b = a;
        c = a;
        for (i = 0; i < 4; i++) {
            d = D_sc06_010_8018A45C[i];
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
    d = D_sc06_010_801B253C;
    if (arg0->vel[0].h.i == 0) {
        D_sc06_010_801B256C = 0x50000000;
        D_sc06_010_801B2564 = 0;
        D_sc06_010_801B2565 = 0;
        D_sc06_010_801B2566 = 0;
        D_sc06_010_801B2568 = 0;
        D_sc06_010_801B2569 = 0;
        D_sc06_010_801B256A = 0;
    }
    D_sc06_010_801B255C = arg7[0];
    D_sc06_010_801B2560 = arg7[1];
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

void RoomStart(void) {
    SetClock(0x01A40000);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc06_010_8018A54C[arg0->unk15]();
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
    D_sc06_010_8018A554[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc06_010_8018A560, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc06_010_8018A564, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x384;
    g_CameraAngleTarget = 0x71;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc06_010_8018A570[arg0->mode]();
}

extern SV8 g_CameraFocus;
void RoomCameraMode_0(Camera *o) {
    SV8 v;

    v = g_CameraFocus;
    v.x = 0;
    if (v.y >= -0x2CF) {
        v.y = -0x2D0;
    }
    if (v.z < 0x340) {
        v.z = 0x340;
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

typedef struct { u16 id; u16 b; u16 kind; u16 flag; } E8;
extern V3 g_PlayerPosX;
extern s16 g_PlayerX;
extern s16 D_80126B62;
extern s32 D_80126B64;
extern u8 g_Actors[];
extern E8 D_sc06_010_8018A59C[];
extern void HitPlayer();
extern void WorldToLocal16();
extern void LocalToWorld16();
extern s32 ratan2();

static inline void xf(Mover *m, V3 *d, V3 *e) {
    V3 f;
    WorldToLocal16((u8 *)m->model + 0x34, d, &f);
    UpdateModelZYX(m);
    LocalToWorld16((u8 *)m->model + 0x34, &f, e);
}

void TubeRingController(StageActor *o) {
    SV8 a;
    SV8 b;
    SV8 c;
    V3 d;
    V3 e;
    s16 r;
    s32 ang;
    s32 z;
    s32 i;
    s32 j;
    s32 k;
    s32 row;
    s32 s;
    s32 tmp;
    s32 flag;
    u8 *m;
    u8 *p;
    SV8 *q;
    u16 *w;

    i = D_80126B66;
    z = i - 0x44E;
    if ((u32)z >= 0x32C5) {
        if (o->unk84 != 0) {
            o->unk84 = 0;
            PlaySoundId(4, 0x931);
        }
    } else {
        o->unk84 = 1;
        if (i < 0x5CE) {
            PlaySoundId(0x931, ((z * 0x7F) / 0x180 | 0x1000) & 0xFFFF);
        } else if (i >= 0x3593) {
            PlaySoundId(0x931, (((i - 0x3592) * 0x7F) / 0x180 | 0x1000) & 0xFFFF);
        } else {
            PlaySoundId(0x931, 0x107F);
        }
    }
    if (o->state == 0) {
        w = &D_sc06_010_8018A59C[0].flag;
        for (i = 0; i < 320; i++) {
            *w = 100;
            w += 4;
        }
        o->ext0 = SpawnActorArg(0x238, 10, o);
        o->state++;
        o->pos[2].h.i += 0x5F0;
    }
    p = g_Actors;
    a.x = o->pos[0].h.i;
    a.y = o->pos[1].h.i;
    a.z = *(s16 *)((u8 *)&g_PlayerPosX.z + 2) + 8;
    tmp = (ratan2(D_80126B62 - o->pos[1].h.i, g_PlayerX - o->pos[0].h.i) - 0x400) & 0xFFF;
    r = tmp;
    b.x = a.x - (rsin(tmp) >> 3);
    b.y = a.y + (rcos(tmp) >> 3);
    b.z = a.z;
    ang = tmp;
    m = (u8 *)o->ext0;
    AF(m, s16, 0x5C) = 0;
    for (i = 0, q = (SV8 *)&g_GroundNormal; i < 0x60; i++) {
        if (AF(p, u16, 0) == 0x238 && (s = AF(p, u16, 0x34)) == 1) {
            if (PathHitsModel(AF(p, s32, 0x20), AF(p, s32, 0x58), &a, &b) != 0) {
                flag = 0;
                AF(m, s16, 0x5C) = 0x4C08;
                if (AF(m, u8, 0x74) != 0) {
                    o->message = s;
                    if (AF(p, s16, 0x70) == 0) {
                        c.x = g_PlayerX;
                        c.y = D_80126B62;
                        c.z = D_80126B66;
                        q->x = -q->x;
                        q->y = -q->y;
                        q->z = -q->z;
                        HitPlayer(1, 0x4018, 0, 0x20, &c, q);
                    }
                    row = D_80126B66 - o->pos[2].h.i + 0x98;
                    row = row / 304;
                    switch (D_sc06_010_8018A59C[row * 8].kind) {
                    case 0:
                        AF(AF(m, u8 *, 0x20), s16, 0x14) = r;
                        break;
                    case 1:
                        AF(AF(m, u8 *, 0x20), s16, 0x14) += 0x10;
                        AF(AF(m, u8 *, 0x20), s16, 0x14) &= 0xFFF;
                        flag = 1;
                        break;
                    case 2:
                        AF(AF(m, u8 *, 0x20), s16, 0x14) -= 0x10;
                        AF(AF(m, u8 *, 0x20), s16, 0x14) &= 0xFFF;
                        flag = 1;
                        break;
                    }
                } else {
                    AF(AF(m, u8 *, 0x20), s16, 0x14) = r;
                }
                AF(m, s32, 4) = o->pos[0].w - rsin(AF(AF(m, u8 *, 0x20), s16, 0x14)) * 0x1A40;
                AF(m, s32, 8) = o->pos[1].w + rcos(AF(AF(m, u8 *, 0x20), s16, 0x14)) * 0x1A40;
                AF(m, s32, 0xC) = g_PlayerPosX.z;
                if (flag != 0) {
                    d.x = g_PlayerPosX.x;
                    d.y = g_PlayerPosX.y;
                    d.z = g_PlayerPosX.z;
                    xf(m, &d, &e);
                    g_PlayerPosX.x = e.x;
                    D_80126B60 = e.y;
                    AF(AF(m, u8 *, 0x20), s16, 0x14) = r;
                    AF(m, s32, 4) = o->pos[0].w - rsin(AF(AF(m, u8 *, 0x20), s16, 0x14)) * 0x1A40;
                    AF(m, s32, 8) = o->pos[1].w + rcos(AF(AF(m, u8 *, 0x20), s16, 0x14)) * 0x1A40;
                    UpdateModelZYX(m);
                }
                if ((s32)o->message != 0) {
                    i = g_PlayerX - o->pos[0].h.i;
                    row = D_80126B62 - o->pos[1].h.i;
                    if (i * i + row * row > 0x14D10) {
                        g_PlayerPosX.x = o->pos[0].w - rsin(ang) * 0x1240;
                        D_80126B60 = o->pos[1].w + rcos(ang) * 0x1240;
                    }
                }
            }
        }
        p += 0x10C;
    }
    if (AF(m, u16, 0x5C) == 0) {
        o->message = 0;
    }
    AF(o, u16, 0xFC) = ((u16)o->unkFC + 0x10) & 0xFFF;
    i = D_80126B66 - o->pos[2].h.i;
    row = i / 304;
    row -= 2;
    w = (u16 *)&D_sc06_010_8018A59C[row * 8];
    for (j = 0; j < 7; j++, row++) {
        if ((u32)row < 40) {
            for (k = 0; k < 8; k++) {
                w += 3;
                if (*w == 100) {
                    w -= 3;
                    p = (u8 *)SpawnActorArg(0x238, *w, o);
                    if (p == 0) {
                        return;
                    }
                    AF(p, u16 *, 0xCC) = w;
                    w += 3;
                }
                *w = row;
                w++;
            }
        } else {
            w += 32;
        }
    }
}

void TubeTilePlace(StageActor *o) {
    u16 *p;
    u8 unused[0x10];
    p = (u16 *)o->ext0;
    p += 3;
    if (*p == 200) {
        *p = 100;
        FreeActor();
        return;
    }
    if (o->stateCount == 0) {
        o->model->unk04 &= 0x7FFFFFFF;
        p -= 3;
        if (*p != 1) {
            o->stateCount += 1;
        } else {
            o->stateCount += 2;
        }
        p += 3;
    }
    p--;
    switch (*p) {
    case 0:
        p--;
        o->model->rot.vz = *p;
        break;
    case 1:
        p--;
        o->model->rot.vz = (u16)o->parent->unkFC + *p;
        o->model->rot.vz &= 0xFFF;
        break;
    case 2:
        p--;
        o->model->rot.vz = *p + 0x1000 - (u16)o->parent->unkFC;
        o->model->rot.vz &= 0xFFF;
        break;
    }
    p += 2;
    o->pos[0].w = o->parent->pos[0].w - rsin(o->model->rot.vz) * 0x1200;
    o->pos[1].w = o->parent->pos[1].w + rcos(o->model->rot.vz) * 0x1200;
    o->pos[2].w = o->parent->pos[2].w + ((*p * 19) << 20);
    *p = 200;
}

extern void (*D_sc06_010_8018AFBC[])();
void TubeTileUpdate(StageActor *o) {
    D_sc06_010_8018AFBC[o->state](o);
    if (o->kind != 0) {
        o->model->unk04 |= 0x80000000;
        UpdateModelZYX(o);
    }
}

extern u8 g_Actors[];
s32 TubeRingAngle(s32 a) {
    u8 *p;
    s32 i;

    p = g_Actors;
    for (i = 0; i < 0x60; i++) {
        if (AF(p, u16, 0) == 0x237) {
            if (!(a & 1)) {
                return AF(p, s16, 0xFC);
            }
            return (0x1000 - AF(p, u16, 0xFC)) & 0xFFF;
        }
        p += 0x10C;
    }
    return -1;
}

void PlayPannedSound(StageActor *o, s32 id0) {
    s32 id = id0;
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    pos.x = o->model->coord.coord.t[0];
    pos.y = o->model->coord.coord.t[1];
    pos.z = o->model->coord.coord.t[2];
    SetRotMatrix(&D_800AF648);
    SetTransMatrix(&D_800AF648);
    RotTransPers(&pos, &sxy, &p, &flag);
    if (flag >= 0 && (u16) (((s16 *)&sxy)[0] + 0xEF) < 0x1DF && (u16) (((s16 *)&sxy)[1] + 0xB3) < 0x167) {
        s32 x = ((s16 *)&sxy)[0];
        s32 t = o->pos[2].h.i - 0x680;
        s32 a = D_80126B66 - t;
        if ((u32)a < 0x901) {
            a = (a * 0x7F) / 0x900;
            x = (x + 0xF0) / 30;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8;
            PlaySoundId((u16)id, (a | (x | 0x3000)) & 0xFFFF);
        }
    }
}

void TunnelShooterSpinParts(StageActor *o) {
    u8 *q;
    if (o->kind == 0) return;
    if (o->unk84 == 0) {
        PlayPannedSound(o, 0x849);
        o->unk84 = 10;
    } else {
        o->unk84--;
    }
    o->unkFC += 0x280;
    o->workFE -= 0x280;
    if (o->kind == 0) return;
    q = (u8 *)o->ext0;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->unkFC;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
    q = (u8 *)o->ext1;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->workFE;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
}

void func_sc06_010_8017F438(StageActor *o) {
    u8 *q;
    s16 a;
    s32 b;
    a = o->pos[0].h.i;
    b = o->pos[1].h.i + 0x482;
    if (a * a + b * b > 0x1323F) {
        RestorePrevPos(o);
        o->vel[1].w = 0;
    }
    PlaySoundId(0xB32, 0);
    if (o->kind == 0) return;
    q = (u8 *)o->ext0;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->unkFC;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
    q = (u8 *)o->ext1;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->workFE;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
}

void func_sc06_010_8017F600(StageActor *o) {
    SV8 v;
    u8 *pl = g_ActiveCamera;
    u8 *c;
    u8 *q;
    s16 a;
    s32 b;
    if (o->kind == 0) return;
    a = o->pos[0].h.i;
    b = o->pos[1].h.i + 0x482;
    if (a * a + b * b > 0x1323F) {
        RestorePrevPos();
        o->vel[1].w = 0;
    }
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
    if (o->kind == 0) return;
    q = (u8 *)o->ext0;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->unkFC;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
    q = (u8 *)o->ext1;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->workFE;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
}

void TunnelShooterKnockFlying(StageActor *arg0) {
    s16 temp_v0_2;
    s32 temp_v0;
    s32 temp_v0_3;

    if (arg0->kind != 0) {
        temp_v0 = SpawnKind205((s32) arg0, 0);
        if (temp_v0 != 0) {
            AF(temp_v0, s16, 6) = (s16) (((u16)arg0->pos[0].h.i + (rand() & 0x3F)) - 0x20);
            AF(temp_v0, s16, 0xA) = (s16) (((u16)arg0->pos[1].h.i + (rand() & 0x3F)) - 0x30);
            AF(temp_v0, s16, 0xE) = (s16) (((u16)arg0->pos[2].h.i + (rand() & 0x3F)) - 0x20);
            AF(temp_v0, s32, 0x10) = (s32) -arg0->vel[0].w;
            AF(temp_v0, s32, 0x14) = (s32) -arg0->vel[1].w;
            AF(temp_v0, s32, 0x18) = (s32) -arg0->vel[2].w;
            AF(AF(temp_v0, void *, 0x20), s16, 0x18) = 0x800;
            AF(AF(temp_v0, void *, 0x20), s16, 0x1A) = 0x800;
        }
        temp_v0_2 = (s16) (u16)arg0->pos[0].h.i;
        temp_v0_3 = (s16) (u16)arg0->pos[1].h.i + 0x482;
        if (((temp_v0_2 * temp_v0_2) + (temp_v0_3 * temp_v0_3)) > 0x1323F) {
            RestorePrevPos((s32) arg0);
            arg0->vel[1].w = 0;
        }
        TunnelShooterSpinParts((s32) arg0);
    }
}

void func_sc06_010_8017FAAC(StageActor *o) {
    u8 *q;
    s16 a;
    s32 b;
    o->vel[0].w >>= 1;
    o->vel[2].w >>= 1;
    a = o->pos[0].h.i;
    b = o->pos[1].h.i + 0x482;
    if (a * a + b * b > 0x1323F) {
        RestorePrevPos(o);
        o->vel[1].w = 0;
    }
    if (o->kind == 0) return;
    q = (u8 *)o->ext0;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->unkFC;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
    q = (u8 *)o->ext1;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->workFE;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
}

void TunnelShooterDefeatFly(StageActor *o) {
    u8 *q;
    s16 a;
    s32 b;
    a = o->pos[0].h.i;
    b = o->pos[1].h.i + 0x482;
    if (a * a + b * b > 0x1323F) {
        RestorePrevPos();
        o->vel[1].w = 0;
    }
    if (o->kind == 0) return;
    q = (u8 *)o->ext0;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->unkFC;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
    q = (u8 *)o->ext1;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->workFE;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
}

void TunnelShooterStep_1(StageActor *o) {
    V3 v;
    s32 d;
    s32 r;
    s16 h;
    s16 y;
    s16 a;
    s32 b;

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
    a = o->pos[0].h.i;
    b = o->pos[1].h.i + 0x482;
    if (a * a + b * b > 0x1323F) {
        RestorePrevPos(o);
        o->vel[1].w = 0;
    }
    switch (o->stateCount) {
    case 0:
        if ((d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF) {
            r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
            o->model->rot.vy += TurnStep(o->model->rot.vy, r, 8);
            o->model->rot.vy &= 0xFFF;
            SetLocalVelocityXZ(o, &v);
        } else {
            o->stateCount = 1;
        }
        break;
    case 1:
        AF(o, s32, 0xDC) *= 2;
        if ((d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF) {
            o->stateCount = 2;
            o->work102 = (rand() & 7) + 8;
        }
        break;
    case 2:
        r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
        o->model->rot.vy += TurnStep(o->model->rot.vy, r, 0x10);
        o->model->rot.vy &= 0xFFF;
        AF(o, s32, 0xDC) >>= 1;
        if (o->work102 == 0) {
            o->stateCount = 3;
        } else {
            o->work102--;
        }
        break;
    case 3:
        d = GroundDistSqTo(o, (u8 *)o + 0x88);
        AF(o, s32, 0xDC) *= 2;
        if (d > 0x40000) {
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

void TunnelShooterStep_2(StageActor *o) {
    V3 v;
    s32 r;
    s32 px = D_80126B60;
    if (o->pos[1].w >= px - 0x200000) {
        if (o->accel[1] >= 0) {
            o->accel[1] = -0x8000;
            o->vel[1].w >>= 1;
        }
    } else if (o->pos[1].w <= px - 0x180000) {
        if (o->accel[1] <= 0) {
            o->accel[1] = 0x8000;
            o->vel[1].w >>= 1;
        }
    }
    AF(o, s32, 0xDC) >>= 1;
    v.x = 0;
    v.y = 0;
    v.z = (s32)o->message;
    SetLocalVelocityXZ(o, &v);
    MoveCollide(o);
    if (o->pos[0].h.i * o->pos[0].h.i + (o->pos[1].h.i + 0x482) * (o->pos[1].h.i + 0x482) > 0x1323F) {
        RestorePrevPos(o);
        o->vel[1].w = 0;
    }
    r = TurnStepToTarget(o, 0x10);
    o->model->rot.vy += r;
    o->model->rot.vy &= 0xFFF;
    if (--o->work100 == 0) {
        o->state = 3;
        o->work100 = 5;
        o->timer = 0;
    }
}

void TunnelShooterStep_3(StageActor *o) {
    SV8 v;
    StageActor *p;
    s16 n;
    if (o->timer == 0) {
        n = (u16)o->work100 - 1;
        o->work100 = n;
        if (n == 0) {
            o->state = 1;
            o->work100 = 0x3C;
            return;
        }
        o->timer = (n == 1) ? 0x3C : 3;
        SpawnFlashAtPoint(o, &D_sc06_010_8018B0D4);
        p = (u8 *)SpawnActor(0x260, o);
        if (p != 0) {
            LocalToWorld((u8 *)o->model + 0x34, &D_sc06_010_8018B0DC, &v);
            p->pos[0].h.i = v.x;
            p->pos[1].h.i = v.y;
            p->pos[2].h.i = v.z;
            UpdateModelYXZ(p);
            SpawnActorArg(0x261, 0, p);
        }
        p = (u8 *)SpawnActor(0x260, o);
        if (p != 0) {
            LocalToWorld((u8 *)o->model + 0x34, &D_sc06_010_8018B0E4, &v);
            p->pos[0].h.i = v.x;
            p->pos[1].h.i = v.y;
            p->pos[2].h.i = v.z;
            UpdateModelYXZ(p);
            SpawnActorArg(0x261, 1, p);
        }
        PlayPannedSound(o, 0x84A);
    } else {
        o->timer--;
    }
}

void TunnelShooterMain(StageActor *arg0) {
    D_sc06_010_8018B10C[arg0->state]();
    if (arg0->kind != 0) {
        TunnelShooterSpinParts((s32) arg0);
    }
}

extern void InitNullModel();
extern u8 D_sc06_010_8018AFAC;
extern u8 D_sc06_010_8018AF9C;
extern u8 *D_sc06_010_8018A574[];
void TubeTileInit(StageActor *o) {
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    if (o->param == 10) {
        InitNullModel(t);
        o->hitData = ((s32)&D_sc06_010_8018AFAC | 0x40000000) | 0x20000000;
        o->state += 2;
    } else {
        InitModel(t, D_sc06_010_8018A574[o->param]);
        o->model->unk04 |= 0x80000100;
        o->hitData = ((s32)&D_sc06_010_8018AF9C | 0x40000000) | 0x20000000;
        o->state += 1;
    }
    o->reactive = 1;
    o->targetClass = 8;
}

void TubeTileFloorIdle(void) {
}

void func_sc06_010_801805A0(StageActor *arg0) {
    arg0->state = 4;
    arg0->hitState = 0;
    arg0->hitCode = 0;
    arg0->react = 0;
    GainStat0FromActor((s32) arg0);
}

void func_sc06_010_801805D0(StageActor *o) {
    u8 *q;
    if (o->kind == 0) return;
    q = (u8 *)o->ext0;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->unkFC;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
    q = (u8 *)o->ext1;
    AF(q, s16, 8) = o->pos[0].h.i;
    AF(q, s16, 0xA) = o->pos[1].h.i;
    AF(q, s16, 0xC) = o->pos[2].h.i;
    AF(q, s16, 0x10) = o->model->rot.vx;
    AF(q, s16, 0x12) = o->model->rot.vy + o->workFE;
    AF(q, s16, 0x14) = o->model->rot.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(q, s32, 4) |= 0x80000000;
    } else {
        AF(q, s32, 4) &= 0x7FFFFFFF;
    }
}

void func_sc06_010_8018072C(Mover *arg0) {
    s16 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->pos[0].h.i;
    temp_v0_2 = arg0->pos[1].h.i + 0x482;
    if (((temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2)) > 0x1323F) {
        RestorePrevPos((s32) arg0);
        arg0->vel[1].w = 0;
    }
    arg0->model->rot.vx = 0xE00;
    TunnelShooterSpinParts((s32) arg0);
}

void TunnelShooterRecoil(Mover *arg0) {
    s16 temp_v0;
    s32 temp_v0_2;
    ModelObj *temp_v1;

    temp_v0 = arg0->pos[0].h.i;
    temp_v0_2 = arg0->pos[1].h.i + 0x482;
    if (((temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2)) > 0x1323F) {
        RestorePrevPos((s32) arg0);
        arg0->vel[1].w = 0;
    }
    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx + 0x20);
    TunnelShooterSpinParts((s32) arg0);
}

void func_sc06_010_80180834(StageActor *arg0) {
    arg0->state = 1;
    arg0->work100 = 0x3C;
    arg0->stateCount = 0;
    TunnelShooterSpinParts((s32) arg0);
}

void TunnelShooterInit(StageActor *arg0) {
    ModelObj *t;
    s32 *g;

    if (SetupActor(arg0, &D_sc06_010_8018AFD8) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        SpawnShadow(arg0);
        SetScript(arg0, &D_sc06_010_801A683C);
        arg0->state += 1;
        StopMotion(arg0);
        arg0->params = &D_sc06_010_8018B00C;
        t = AllocActorModel();
        if (t == 0) goto fail;
        arg0->ext0 = t;
        InitModel(t, &D_sc06_010_801A654C);
        g = (s32 *)&D_sc06_010_80186D1C;
        t->pose = *g;
        t->flags |= 0x10;
        t = AllocActorModel();
        if (t == 0) {
            ZeroFill(arg0->ext0, 0x84);
fail:
            RejectSpawn(arg0);
            return;
        }
        arg0->ext1 = t;
        InitModel(t, &D_sc06_010_801A6824);
        t->pose = *g;
        t->flags |= 0x10;
        arg0->work100 = 0x3C;
        arg0->message = 0xFFFC0000;
    }
}

void TunnelShooterStep_4(StageActor *arg0) {
    ModelObj *temp_a1;
    ModelObj *temp_v1;

    temp_a1 = arg0->model;
    arg0->stateCount = 0;
    arg0->pos[0].h.i = 0x7FFF;
    temp_a1->unk04 = (s32) ((s32)temp_a1->unk04 | 0x80000000);
    temp_v1 = arg0->model;
    temp_v1->scale.vz = 0x1000;
    temp_v1->scale.vy = 0x1000;
    temp_v1->scale.vx = 0x1000;
    arg0->hp = 0x1E0;
    arg0->hitState = 0x8810;
    arg0->state = 5;
    arg0->timer = 0x1E;
}

void TunnelShooterStep_5(StageActor *o) {
    s16 a;
    s16 b;

    if (o->timer != 0) {
        o->timer -= 1;
        return;
    }
    AF(o, s16, 6) = 0;
    o->pos[1].h.i = -0x500;
    a = D_80126B66;
    b = o->origin[2];
    if (a >= b) {
        o->pos[2].h.i = b - 0x200;
    } else {
        o->pos[2].h.i = a - 0x200;
    }
    o->model->unk04 &= 0x7FFFFFFF;
    o->state = 1;
}

void func_sc06_010_80180A68(s32 arg0) {
    TubeRingCoordsUpdate(arg0);
}

typedef struct { s32 flg; s16 m[3][3]; s16 pad; s32 t[3]; u8 work[0x2C]; SV8 rot; } Crd58;
extern Crd58 D_sc06_010_801B2578;
extern Crd58 D_sc06_010_801B25D0;
extern Crd58 D_sc06_010_801B2628;
extern Crd58 D_sc06_010_801B2680;
extern Crd58 D_sc06_010_801B26D8;
extern Crd58 D_sc06_010_801B2730;
extern Crd58 D_sc06_010_801B2788;
extern Crd58 D_sc06_010_801B27E0;
extern Crd58 D_sc06_010_801B2838;
extern Crd58 D_sc06_010_801B2890;
extern Crd58 D_sc06_010_801B28E8;
extern Crd58 D_sc06_010_801B2940;
extern s32 D_sc06_010_801B2BF4;
extern u8 D_sc06_010_801B2C10;
extern u8 D_sc06_010_801968BC;
extern u8 D_sc06_010_80197BE0;
extern u8 D_sc06_010_80199164;
extern u8 D_sc06_010_8019A9D8;
extern u8 D_sc06_010_8019C68C;
extern u8 D_sc06_010_8019F570;
extern u8 D_sc06_010_801A0044;
extern u8 D_sc06_010_801A0A18;
extern u8 D_sc06_010_801A13EC;
extern u8 D_sc06_010_801A1FC0;
extern u8 D_sc06_010_801A2C24;
extern u8 D_sc06_010_801A3B38;
extern void func_8013C0F8();
extern void TubeRingDrawMesh();

void TubeRingCoordsUpdate(void) {
    switch (D_sc06_010_801B2BF4) {
    case 0:
        func_8013C0F8(&D_sc06_010_801968BC);
        InitMeshCoord((s32)&D_sc06_010_801B2578);
        D_sc06_010_801B2578.t[1] = -0x480;
        D_sc06_010_801B2578.t[2] = 0x5F0;
        D_sc06_010_801B2578.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_80197BE0);
        InitMeshCoord((s32)&D_sc06_010_801B25D0);
        D_sc06_010_801B25D0.t[1] = -0x480;
        D_sc06_010_801B25D0.t[2] = 0x5F0;
        D_sc06_010_801B25D0.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_80199164);
        InitMeshCoord((s32)&D_sc06_010_801B2628);
        D_sc06_010_801B2628.t[1] = -0x480;
        D_sc06_010_801B2628.t[2] = 0x5F0;
        D_sc06_010_801B2628.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_8019A9D8);
        InitMeshCoord((s32)&D_sc06_010_801B2680);
        D_sc06_010_801B2680.t[1] = -0x480;
        D_sc06_010_801B2680.t[2] = 0x5F0;
        D_sc06_010_801B2680.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_8019C68C);
        InitMeshCoord((s32)&D_sc06_010_801B26D8);
        D_sc06_010_801B26D8.t[1] = -0x480;
        D_sc06_010_801B26D8.t[2] = 0x5F0;
        D_sc06_010_801B26D8.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_8019F570);
        InitMeshCoord((s32)&D_sc06_010_801B2730);
        D_sc06_010_801B2730.t[1] = -0x480;
        D_sc06_010_801B2730.t[2] = 0x5F0;
        D_sc06_010_801B2730.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_801A0044);
        InitMeshCoord((s32)&D_sc06_010_801B2788);
        D_sc06_010_801B2788.t[1] = -0x480;
        D_sc06_010_801B2788.t[2] = 0x5F0;
        D_sc06_010_801B2788.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_801A0A18);
        InitMeshCoord((s32)&D_sc06_010_801B27E0);
        D_sc06_010_801B27E0.t[1] = -0x480;
        D_sc06_010_801B27E0.t[2] = 0x5F0;
        D_sc06_010_801B27E0.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_801A13EC);
        InitMeshCoord((s32)&D_sc06_010_801B2838);
        D_sc06_010_801B2838.t[1] = -0x480;
        D_sc06_010_801B2838.t[2] = 0x5F0;
        D_sc06_010_801B2838.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_801A1FC0);
        InitMeshCoord((s32)&D_sc06_010_801B2890);
        D_sc06_010_801B2890.t[1] = -0x480;
        D_sc06_010_801B2890.t[2] = 0x5F0;
        D_sc06_010_801B2890.rot.z += 0x700;
        func_8013C0F8(&D_sc06_010_801A2C24);
        InitMeshCoord((s32)&D_sc06_010_801B28E8);
        D_sc06_010_801B28E8.t[1] = -0x480;
        D_sc06_010_801B28E8.t[2] = 0x5F0;
        D_sc06_010_801B28E8.rot.z += 0xB00;
        func_8013C0F8(&D_sc06_010_801A3B38);
        InitMeshCoord((s32)&D_sc06_010_801B2940);
        D_sc06_010_801B2940.t[1] = -0x480;
        D_sc06_010_801B2940.t[2] = 0x5F0;
        D_sc06_010_801B2940.rot.z += 0x700;
        D_sc06_010_801B2BF4++;
        break;
    case 1:
        D_sc06_010_801B2578.rot.z = TubeRingAngle(0) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2578.rot, &D_sc06_010_801B2578.m);
        D_sc06_010_801B2578.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_801968BC, &D_sc06_010_801B2578);
        D_sc06_010_801B25D0.rot.z = TubeRingAngle(1) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B25D0.rot, &D_sc06_010_801B25D0.m);
        D_sc06_010_801B25D0.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_80197BE0, &D_sc06_010_801B25D0);
        D_sc06_010_801B2628.rot.z = TubeRingAngle(2) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2628.rot, &D_sc06_010_801B2628.m);
        D_sc06_010_801B2628.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_80199164, &D_sc06_010_801B2628);
        D_sc06_010_801B2680.rot.z = TubeRingAngle(3) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2680.rot, &D_sc06_010_801B2680.m);
        D_sc06_010_801B2680.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_8019A9D8, &D_sc06_010_801B2680);
        D_sc06_010_801B26D8.rot.z = TubeRingAngle(4) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B26D8.rot, &D_sc06_010_801B26D8.m);
        D_sc06_010_801B26D8.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_8019C68C, &D_sc06_010_801B26D8);
        D_sc06_010_801B2730.rot.z = TubeRingAngle(5) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2730.rot, &D_sc06_010_801B2730.m);
        D_sc06_010_801B2730.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_8019F570, &D_sc06_010_801B2730);
        D_sc06_010_801B2788.rot.z = TubeRingAngle(6) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2788.rot, &D_sc06_010_801B2788.m);
        D_sc06_010_801B2788.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_801A0044, &D_sc06_010_801B2788);
        D_sc06_010_801B27E0.rot.z = TubeRingAngle(7) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B27E0.rot, &D_sc06_010_801B27E0.m);
        D_sc06_010_801B27E0.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_801A0A18, &D_sc06_010_801B27E0);
        D_sc06_010_801B2838.rot.z = TubeRingAngle(8) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2838.rot, &D_sc06_010_801B2838.m);
        D_sc06_010_801B2838.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_801A13EC, &D_sc06_010_801B2838);
        D_sc06_010_801B2890.rot.z = TubeRingAngle(9) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2890.rot, &D_sc06_010_801B2890.m);
        D_sc06_010_801B2890.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_801A1FC0, &D_sc06_010_801B2890);
        D_sc06_010_801B28E8.rot.z = TubeRingAngle(10) + 0xB00;
        RotMatrixZYX(&D_sc06_010_801B28E8.rot, &D_sc06_010_801B28E8.m);
        D_sc06_010_801B28E8.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_801A2C24, &D_sc06_010_801B28E8);
        D_sc06_010_801B2940.rot.z = TubeRingAngle(11) + 0x700;
        RotMatrixZYX(&D_sc06_010_801B2940.rot, &D_sc06_010_801B2940.m);
        D_sc06_010_801B2940.flg = 0;
        TubeRingDrawMesh(&D_sc06_010_801B2C10, &D_sc06_010_801A3B38, &D_sc06_010_801B2940);
        break;
    }
}

s32 PickMusicPack_6F(void) {
    return 0x6F;
}

s32 HoverShooterWallPush(StageActor *o, s32 d0) {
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
    StageActor *o;
{
    u8 *c;
    if (o->kind == 0) return;
    c = (u8 *)o->ext0;
    AF(c, s16, 8) = o->pos[0].h.i;
    AF(c, s16, 0xA) = o->pos[1].h.i;
    AF(c, s16, 0xC) = o->pos[2].h.i;
    AF(c, s16, 0x10) = o->model->rot.vx;
    AF(c, s16, 0x12) = o->model->rot.vy + o->unkFC;
    AF(c, s16, 0x14) = o->model->rot.vz;
    AF(c, s16, 0x18) = o->model->scale.vx;
    AF(c, s16, 0x1A) = o->model->scale.vy;
    AF(c, s16, 0x1C) = o->model->scale.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(c, s32, 4) |= 0x80000000;
    } else {
        AF(c, s32, 4) &= 0x7FFFFFFF;
    }
    c = (u8 *)o->ext1;
    AF(c, s16, 8) = o->pos[0].h.i;
    AF(c, s16, 0xA) = o->pos[1].h.i;
    AF(c, s16, 0xC) = o->pos[2].h.i;
    AF(c, s16, 0x10) = o->model->rot.vx;
    AF(c, s16, 0x12) = o->model->rot.vy + o->workFE;
    AF(c, s16, 0x14) = o->model->rot.vz;
    AF(c, s16, 0x18) = o->model->scale.vx;
    AF(c, s16, 0x1A) = o->model->scale.vy;
    AF(c, s16, 0x1C) = o->model->scale.vz;
    if ((s32)o->model->unk04 & 0x80000000) {
        AF(c, s32, 4) |= 0x80000000;
    } else {
        AF(c, s32, 4) &= 0x7FFFFFFF;
    }
}

void func_sc06_010_80181408(StageActor *o) {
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
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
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

void HoverShooterDefeat(StageActor *o) {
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

void HoverShooterPatrol(StageActor *o) {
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
        AF(o, s32, 0xDC) *= 2;
        if ((d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF || HoverShooterWallPush(o, 0x51) != 0) {
            o->stateCount = 2;
            o->work102 = (rand() & 7) + 8;
        }
        break;
    case 2:
        r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
        o->model->rot.vy += TurnStep(o->model->rot.vy, r, 0x10);
        o->model->rot.vy &= 0xFFF;
        AF(o, s32, 0xDC) >>= 1;
        HoverShooterWallPush(o, 0x51);
        if (o->work102 == 0) {
            o->stateCount = 3;
        } else {
            o->work102--;
        }
        break;
    case 3:
        d = GroundDistSqTo(o, (u8 *)o + 0x88);
        AF(o, s32, 0xDC) *= 2;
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

void HoverShooterFire(StageActor *o) {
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
        SpawnFlashAtPoint(o, &D_sc06_010_801A4BF8);
        q = SpawnActor(0x260, o);
        if (q) {
            LocalToWorld((u8 *)o->model + 0x34, &D_sc06_010_801A4C00, &tmp);
            q->pos[0].h.i = tmp.x;
            q->pos[1].h.i = tmp.y;
            q->pos[2].h.i = tmp.z;
            UpdateModelYXZ(q);
            SpawnActorArg(0x261, 0, q);
        }
        q = SpawnActor(0x260, o);
        if (q) {
            LocalToWorld((u8 *)o->model + 0x34, &D_sc06_010_801A4C08, &tmp);
            q->pos[0].h.i = tmp.x;
            q->pos[1].h.i = tmp.y;
            q->pos[2].h.i = tmp.z;
            UpdateModelYXZ(q);
            SpawnActorArg(0x261, 1, q);
        }
        pos.x = o->model->coord.coord.t[0];
        pos.y = o->model->coord.coord.t[1];
        pos.z = o->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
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

extern V3 g_PlayerPosX;
extern u8 D_sc06_010_801A4C10;

void HoverShooterAmbush(StageActor *o) {
    s16 *t;
    switch (o->stateCount) {
    case 0:
        t = (s16 *)&D_sc06_010_801A4C10 + (o->param - 1) * 4;
        if (*t++ < *(s16 *)((u8 *)&g_PlayerPosX.x + 2) && *(s16 *)((u8 *)&g_PlayerPosX.x + 2) < *t++ && *t < *(s16 *)((u8 *)&g_PlayerPosX.z + 2) && *(s16 *)((u8 *)&g_PlayerPosX.z + 2) < t[1]) {
            o->model->unk04 &= 0x7FFFFFFF;
            AF(o, s16, 6) = AF(o, s16, 0x88) = g_PlayerPosX.x >> 16;
            o->origin[1] = *(s16 *)((u8 *)&D_80126B60 + 2) - 0x80;
            o->pos[2].h.i = o->origin[2] = g_PlayerPosX.z >> 16;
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

void HoverShooterMain(StageActor *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;

    D_sc06_010_801A4C30[arg0->state]();
    if ((arg0->kind != 0) && (func_sc06_010_80181408((s32) arg0), (IsActorFar((s32) arg0) != 0))) {
        if (arg0->param == 0) {
            temp_a0 = (s32)arg0->ext0;
            if (temp_a0 != 0) {
                ZeroFill(temp_a0, 0x84);
            }
            temp_a0_2 = (s32)arg0->ext1;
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
    D_sc06_010_801A4C5C[arg0->state]();
}

void ShotTumblerBounce(StageActor *o) {
    SV8 a;
    SV8 b;
    if (o->stateCount == 0) {
        o->model->rot.vy = o->parent->model->rot.vy;
        UpdateModelZYX();
        StopWithGravity(o);
        SetLocalVelocity(o, (u8 *)&D_sc06_010_801A4C64 + o->param * 12);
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
    D_sc06_010_801A4C7C[arg0->state]();
}

void HoverShooterFinish(StageActor *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;

    if (arg0->param != 0) {
        arg0->state = 4;
        arg0->hitState = 0;
        arg0->hitCode = 0;
        arg0->react = 0;
        return;
    }
    temp_a0 = (s32)arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x84);
    }
    temp_a0_2 = (s32)arg0->ext1;
    if (temp_a0_2 != 0) {
        ZeroFill(temp_a0_2, 0x84);
    }
    GainStat0FromActor((s32) arg0);
    FreeActor((s32) arg0);
}

void HoverShooterDefeatStart(StageActor *arg0) {
    PlaySoundId(0xB32, 0);
    HoverShooterSyncParts(arg0);
}

void HoverShooterHit(StageActor *arg0) {
    arg0->model->rot.vx = 0xE00;
    func_sc06_010_80181408((s32) arg0);
}

void HoverShooterRecoil(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx + 0x20);
    func_sc06_010_80181408((s32) arg0);
}

void HoverShooterRecover(StageActor *arg0) {
    if (arg0->hp < 0) {
        SetReactionStep((s32) arg0, 6);
        return;
    }
    arg0->state = 1;
    arg0->work100 = 0x3C;
    arg0->stateCount = 0;
    func_sc06_010_80181408((s32) arg0);
}

void HoverShooterKnockFlying(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    if (arg0->kind != 0) {
        temp_v0 = SpawnKind205((s32) arg0, 0, arg2);
        if (temp_v0 != 0) {
            AF(temp_v0, s16, 6) = (s16) (((u16)arg0->pos[0].h.i + (rand() & 0x3F)) - 0x20);
            AF(temp_v0, s16, 0xA) = (s16) (((u16)arg0->pos[1].h.i + (rand() & 0x3F)) - 0x30);
            AF(temp_v0, s16, 0xE) = (s16) (((u16)arg0->pos[2].h.i + (rand() & 0x3F)) - 0x20);
            AF(temp_v0, s32, 0x10) = (s32) -arg0->vel[0].w;
            AF(temp_v0, s32, 0x14) = (s32) -arg0->vel[1].w;
            AF(temp_v0, s32, 0x18) = (s32) -arg0->vel[2].w;
            AF(AF(temp_v0, void *, 0x20), s16, 0x18) = 0x800;
            AF(AF(temp_v0, void *, 0x20), s16, 0x1A) = 0x800;
        }
        func_sc06_010_80181408((s32) arg0);
    }
}

void func_sc06_010_801823C8(StageActor *arg0, s32 arg1) {
    arg0->vel[0].w = (s32) ((s32) arg0->vel[0].w >> 1);
    arg0->vel[2].w = (s32) ((s32) arg0->vel[2].w >> 1);
    HoverShooterSyncParts((s32) arg0, arg1);
}

void HoverShooterPushBackFallStart(StageActor *arg0, s32 arg1) {
    arg0->react = 0xC;
    arg0->timer = 0x3C;
    HoverShooterSyncParts((s32) arg0, arg1);
}

void HoverShooterPushBackFall(StageActor *arg0, s32 arg1, s32 arg2) {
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

void HoverShooterInit(StageActor *o) {
    ModelObj *c;
    s32 t;
    if (!SetupActor(o, &D_sc06_010_801A4AFC)) return;
    o->reactive = 1;
    o->reactMask = -0x1001;
    SpawnShadow(o);
    SetScript(o, &D_sc06_010_801A683C);
    o->state++;
    StopMotion(o);
    o->params = &D_sc06_010_801A4B30;
    c = (u8 *)AllocActorModel();
    if (c == 0) goto fail;
    o->ext0 = c;
    InitModel(c, &D_sc06_010_801A654C);
    t = D_sc06_010_80186D1C[0];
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
    InitModel(c, &D_sc06_010_801A6824);
    t = D_sc06_010_80186D1C[0];
    c->flags |= 0x10;
    c->pose = t;
    o->work100 = 0x3C;
    o->message = 0xFFFC0000;
}

void HoverShooterFollow(StageActor *o) {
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
    AF(o, s32, 0xDC) >>= 1;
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

void HoverShooterPark(StageActor *arg0) {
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
    InitModel(temp_v0, (s32) &D_sc06_010_801A691C);
    SetScript((s32) arg0, (s32) &D_sc06_010_80186D1C);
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
    SetLocalVelocity((s32) arg0, (s32) &D_sc06_010_801A4C48);
    MoveObject((s32) arg0);
    if ((ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc06_010_801A4C54, (s32) &D_800D3918, 0x30) != 0) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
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
    InitModel(p, &D_sc06_010_801A69DC);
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

s32 SpawnFlashAtPoint(StageActor *arg0, s32 arg1, s32 arg2) {
    D_sc06_010_801B2B08 = arg1;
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

    if (SetupActor(o, &D_sc06_010_801A69F8) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc06_010_80186D1C);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc06_010_801B2B08, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc06_010_801A6A2C++;
    o->ext0 = q;
    if (D_sc06_010_801A6A2C > D_sc06_010_801B2AE8) {
        D_sc06_010_801A6A2C = D_sc06_010_801B2AE8 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc06_010_801A6A2C++;
        o->ext1 = q;
        if (D_sc06_010_801A6A2C > D_sc06_010_801B2AE8) {
            D_sc06_010_801A6A2C = D_sc06_010_801B2AE8 - 9;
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
        t = D_sc06_010_801A69E4;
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
            t = D_sc06_010_801A69E4;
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
    D_sc06_010_801A6A30[arg0->state]();
}

s32 BigWalkerProbeAhead(StageActor *o, s32 r0) {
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

void ThreePieceDestroyed(StageActor *arg0) {
    SV8 v;
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 var_v1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_6;
    s32 var_a2;
    s32 var_s1;
    void *temp_s1;

    temp_s1 = g_ActiveCamera;
    if (arg0->unkFC == 0) {
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            AF(temp_v0, u16, 0xA) = (u16) (AF(temp_v0, u16, 0xA) - 0x20);
            AF(temp_v0, u16, 0x12) = (u16) (AF(temp_v0, u16, 0x12) - 8);
            AF(temp_v0, u16, 0x1A) = (u16) (AF(temp_v0, u16, 0x1A) - 5);
        }
        temp_v0 = SpawnActorArg(0x33, 3, (s32) arg0);
        if (temp_v0 != 0) {
            AF(temp_v0, u16, 0xA) = (u16) (AF(temp_v0, u16, 0xA) - 0x20);
            AF(temp_v0, u16, 0x12) = (u16) (AF(temp_v0, u16, 0x12) - 8);
            AF(temp_v0, u16, 0x1A) = (u16) (AF(temp_v0, u16, 0x1A) + 5);
        }
        temp_v0 = SpawnActorArg(0x32, 2, (s32) arg0);
        if (temp_v0 != 0) {
            AF(temp_v0, u16, 0xA) = (u16) (AF(temp_v0, u16, 0xA) - 0x20);
            AF(temp_v0, u16, 0x12) = (u16) (AF(temp_v0, u16, 0x12) + 8);
        }
        GiveItem(0x22);
        var_s1 = 0;
        temp_v0 = (s32)arg0->ext0;
        AF(temp_v0, s16, 2) = 2;
        AF(temp_v0, s16, 0xFC) = 1;
        temp_v0 = (s32)arg0->ext1;
        AF(temp_v0, s16, 2) = 2;
        AF(temp_v0, s16, 0xFC) = 1;
        do {
            temp_v0 = SpawnActor(0x281, (s32) arg0);
            if (temp_v0 != 0) {
                AF(temp_v0, s32, 0x1C) = 2;
                AF(temp_v0, u16, 0xA) = (u16) (AF(temp_v0, u16, 0xA) - 0x30);
                AF(temp_v0, s16, 0x12) = (s16) ((rand() & 0x1F) - 0x10);
                AF(temp_v0, s16, 0x16) = (s16) -((rand() & 0xF) + 0x10);
                AF(temp_v0, s16, 0x1A) = (s16) ((rand() & 0x1F) - 0x10);
            }
            var_s1 += 1;
        } while (var_s1 < 8);
        pos.x = (s16) arg0->model->coord.coord.t[0];
        pos.y = (s16) arg0->model->coord.coord.t[1];
        pos.z = (s16) arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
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
        AF(temp_v0, u16, 6) = (u16) (((rand() & 0x7F) + (u16)arg0->pos[0].h.i) - 0x40);
        AF(temp_v0, u16, 0xA) = (u16) (((rand() & 0x7F) + (u16)arg0->pos[1].h.i) - 0xE0);
        AF(temp_v0, u16, 0xE) = (u16) (((rand() & 0x7F) + (u16)arg0->pos[2].h.i) - 0x40);
        AF(temp_v0, s16, 0x34) = 0x1800;
        AF(temp_v0, s32, 0x18) = 0;
        AF(temp_v0, s32, 0x14) = 0;
        AF(temp_v0, s32, 0x10) = 0;
        v.x = AF(temp_s1, s32, 0x5C) - AF(temp_v0, u16, 6);
        v.y = AF(temp_s1, s32, 0x60) - AF(temp_v0, u16, 0xA);
        v.z = AF(temp_s1, s32, 0x64) - AF(temp_v0, u16, 0xE);
        VectorNormalSS(&v, &v);
        AF(temp_v0, u16, 6) = (u16) (AF(temp_v0, u16, 6) + (v.x >> 6));
        AF(temp_v0, u16, 0xA) = (u16) (AF(temp_v0, u16, 0xA) + (v.y >> 6));
        AF(temp_v0, u16, 0xE) = (u16) (AF(temp_v0, u16, 0xE) + (v.z >> 6)); AF(temp_v0, s16, 0x34) = 0x3000;
        PlaySoundId(0xAF8, 0);
    }
    arg0->unkFC = (s16) ((u16) arg0->unkFC - 1);
}

void func_sc06_010_80183560(StageActor *o) {
    s32 st;
    s32 d;
    st = AF(o, u8, 0x5E);
    o->react = 0;
    o->hitCode = 0;
    o->hitState &= 0xFFFE;
    if (AF(o, s16, 0xE2) != 0) return;
    AF(o, s16, 0xE2) = 0xA;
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
            StartRumbleScript(&D_sc06_010_801A7124);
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

void BigWalkerInit(StageActor *o) {
    s32 c;
    if (!SetupActor(o, &D_sc06_010_801A7144)) return;
    if (o->param != 0) {
        LoadImage(&D_sc06_010_801A7088, &D_sc06_010_801A7048);
        LoadImage(&D_sc06_010_801A7090, &D_sc06_010_801A7068);
        InitModel(o->model, &D_sc06_010_801AB3B0);
    }
    o->reactive = 1;
    o->reactMask = -0x2022;
    SpawnShadow(o);
    SnapToGround(o);
    o->hitMask = 0x2100;
    SetScript(o, &D_sc06_010_801AE660);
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
    o->params = &D_sc06_010_801A7184;
    o->model->flags |= 0x10;
    o->model->scale.vx = 0x2400;
    o->model->scale.vy = 0x2400;
    o->model->scale.vz = 0x2400;
    o->state = 8;
    SetScript(o, &D_sc06_010_801AE4C8);
    SetScript(o->ext0, &D_sc06_010_801AE550);
    SetScript(o->ext1, &D_sc06_010_801AE5D8);
}

void BigWalkerPatrol(StageActor *o) {
    s32 d;
    s32 r;

    SetLocalVelocityXZ(o, &D_sc06_010_801A71A4);
    MoveCollide(o);
    switch (o->stateCount) {
    case 0:
        if ((d = BigWalkerProbeAhead(o, 0x48)) != 0 || (d = GroundDistSqTo(o, (u8 *)o + 0x88)) > 0x3FFFF) {
            r = HeadingToPoint((u8 *)o + 4, (u8 *)o + 0x88);
            o->model->rot.vy += TurnStep(o->model->rot.vy, r, 8);
            o->model->rot.vy &= 0xFFF;
            SetLocalVelocityXZ(o, &D_sc06_010_801A71A4);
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

void BigWalkerSpray(StageActor *arg0) {
    u8 unused[8];
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s32 e;
    s32 ang;
    s16 c;
    s32 r;
    StageActor *q;

    if (arg0->animTimer == 0) {
        e = SpawnProp(0x7F);
        if (e != 0) {
            ang = arg0->model->rot.vy + (rsin(arg0->work104) >> 3);
            AF(e, s16, 6) = (u16)arg0->pos[0].h.i - (rsin(ang) * 0x6C) / 4096;
            AF(e, s16, 0xA) = (u16)arg0->pos[1].h.i - 0x34;
            AF(e, s16, 0xE) = (u16)arg0->pos[2].h.i - (rcos(ang) * 0x6C) / 4096; AF(e, s32, 0x14) = 0x40000;
            AF(e, s32, 0x10) = -(rsin(ang) * 0xC0);
            AF(e, s32, 0x18) = -(rcos(ang) * 0xC0);
        }
        c = arg0->work104 + 0x100;
        arg0->work104 = c;
        ang = (c / 256) % 16;
        if (c == 0x100) {
            pos.x = (s16) arg0->model->coord.coord.t[0];
            pos.y = (s16) arg0->model->coord.coord.t[1];
            pos.z = (s16) arg0->model->coord.coord.t[2];
            SetRotMatrix(&D_800AF630.wsm);
            SetTransMatrix(&D_800AF648);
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
            SetRotMatrix(&D_800AF630.wsm);
            SetTransMatrix(&D_800AF648);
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
        arg0->model->pose = D_sc06_010_801A7008[ang];
        if (--arg0->work100 == 0) {
            q = (s32)arg0->ext0; arg0->animTimer = 1; if (q != 0) { q->animTimer = 1; } q = (s32)arg0->ext1; if (q != 0) { q->animTimer = 1; }
        }
    } else if (arg0->animFlags & 0x4000) {
        arg0->state = 7;
        arg0->work100 = 0x3C;
        SetScript((s32) arg0, (s32) &D_sc06_010_801AE4C8);
        q = (s32)arg0->ext0;
        if (q != 0) {
            SetScript(q, (s32) &D_sc06_010_801AE550);
        }
        q = (s32)arg0->ext1;
        if (q != 0) {
            SetScript(q, (s32) &D_sc06_010_801AE5D8);
        }
    }
}

void BigWalkerToppleA(StageActor *o) {
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 a, b;
    u8 *c;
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
        c = (u8 *)o->ext1;
        AF(c, s16, 2) = 3;
        AF(c, s32, 0x1C) = 0x1E;
        AF(c, s16, 0x98) = 0;
        pos.x = o->model->coord.coord.t[0];
        pos.y = o->model->coord.coord.t[1];
        pos.z = o->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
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

void BigWalkerToppleB(StageActor *o) {
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 a, b, h;
    u8 *c;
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
        c = (u8 *)o->ext0;
        AF(c, s16, 2) = 3;
        AF(c, s32, 0x1C) = 0x1E;
        AF(c, s16, 0x98) = 0;
        pos.x = o->model->coord.coord.t[0];
        pos.y = o->model->coord.coord.t[1];
        pos.z = o->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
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

void BigWalkerMain(StageActor *o) {
    SV8 pos;
    s32 sxy;
    s32 p;
    s32 flag;
    s16 v;
    u8 *q;
    D_sc06_010_801A71B4[o->state]();
    if (o->kind == 0) return;
    if (o->param == 0 && IsActorFar(o)) {
        if ((u8 *)o->ext0) FreeActor(o->ext0);
        if ((u8 *)o->ext1) FreeActor(o->ext1);
        DespawnActor(o);
        return;
    }
    v = AF(o, s16, 0xE2);
    if (v != 0) {
        v--;
        AF(o, s16, 0xE2) = v;
        if (v == 0) {
            o->hitState &= 0xBFFF;
        }
    }
    if (o->hp < 5 && (rand() & 3) == 0) {
        q = (u8 *)SpawnKind205(o, 0);
        if (q) {
            AF(q, s32, 0x10) = ((rand() & 0x7FF) - 0x400) << 8;
            AF(q, s32, 0x14) = 0xFFF00000;
            AF(q, s32, 0x18) = ((rand() & 0x7FF) - 0x400) << 8;
            AF(q, s16, 6) += (rand() & 0x3F) - 0x20;
            AF(q, s16, 0xA) -= 0xC0;
            AF(q, s16, 0xE) += (rand() & 0x3F) - 0x20;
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
    SetRotMatrix(&D_800AF630.wsm);
    SetTransMatrix(&D_800AF648);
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
                StartRumbleScript(&D_sc06_010_801A7124);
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
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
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
    u8 *p;

    if (o->work102 != 0) {
        if (--o->work102 == 0) {
            o->hitState &= ~0x4000;
        }
    }
    D_sc06_010_801A723C[o->state](o);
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
                AF(p, s32, 0x10) = ((rand() & 0x7FF) - 0x400) << 8;
                AF(p, s32, 0x14) = 0xFFF00000;
                AF(p, s32, 0x18) = ((rand() & 0x7FF) - 0x400) << 8;
                AF(p, s32, 0x4) += rcos(o->model->rot.vy) << 10;
                AF(p, s32, 0xC) -= rsin(o->model->rot.vy) << 10;
                AF(p, s16, 0x6) += (rand() & 0x3F) - 0x20;
                AF(p, s16, 0xA) -= 0x40;
                AF(p, s16, 0xE) += (rand() & 0x3F) - 0x20;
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
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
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
    u8 *p;

    if (o->work102 != 0) {
        if (--o->work102 == 0) {
            o->hitState &= 0xBFFF;
        }
    }
    D_sc06_010_801A72B4[o->state](o);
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
                AF(p, s32, 0x10) = ((rand() & 0x7FF) - 0x400) << 8;
                AF(p, s32, 0x14) = 0xFFF00000;
                AF(p, s32, 0x18) = ((rand() & 0x7FF) - 0x400) << 8;
                AF(p, s32, 4) -= rcos(o->model->rot.vy) << 10;
                AF(p, s32, 0xC) += rsin(o->model->rot.vy) << 10;
                AF(p, s16, 6) += (rand() & 0x3F) - 0x20;
                AF(p, s16, 0xA) -= 0x40;
                AF(p, s16, 0xE) += (rand() & 0x3F) - 0x20;
            }
        }
    }
}

void func_sc06_010_80185550(Prop *o) {
    SV8 v;
    u8 *p;
    u16 *q;

    if (o->state == 0) {
        AF(o->model, u8 *, 0x20) = &D_sc06_010_801A7098;
        AF(o->model, s32, 4) |= 0x50000000;
        AF(o->model, u8, 0x27) = 0x59;
        StartSpriteAnim(o->model, (u8 *)o + 0x24, &D_sc06_010_801A70A4);
        o->unk28 = rand() % 15;
        o->timer = 0x10;
        o->unk2C.w = 0x200;
        AF(o->model, s16, 0x18) = 0x1200;
        AF(o->model, s16, 0x1A) = 0x1200;
        o->state++;
    } else if (D_801270C0 == 1) {
        MoveProp(o);
        StepSpriteAnim(o->model, (u8 *)o + 0x24);
        o->timer--;
        if ((rand() & 7) == 0) {
            p = (u8 *)SpawnProp(0x22);
            if (p != 0) {
                AF(p, s16, 6) = o->pos[0].h.i;
                AF(p, s16, 0xA) = o->pos[1].h.i;
                AF(p, s16, 0xE) = o->pos[2].h.i;
                AF(p, s32, 0x10) = o->vel[0].w >> 3;
                AF(p, s32, 0x14) = o->vel[1].w >> 3;
                AF(p, s32, 0x18) = o->vel[2].w >> 3;
                AF(p, s16, 0x34) = AF(o->model, s16, 0x18) + 1;
                AF(AF(p, u8 *, 0x20), u16, 0x2C) = 0xC008;
            }
        }
        if (o->timer == 0) {
            FreeProp(o);
        } else {
            o->vel[1].w = 0xFFFF0000;
            o->unk2C.w += 0x80;
            AF(o->model, s16, 0x18) += o->unk2C.w;
            AF(o->model, s16, 0x1A) += o->unk2C.w;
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

void BigWalkerDefeatStart(StageActor *arg0) {
    u8 *p;
    arg0->hitState = 0;
    arg0->unkFC = 0x1E;
    p = (u8 *)arg0->ext0;
    AF(p, s16, 0x5C) = 0;
    p = (u8 *)arg0->ext1;
    AF(p, s16, 0x5C) = 0;
}

void BigWalkerAim(StageActor *o) {
    u8 unused[0x10];
    SetLocalVelocityXZ(o, &D_sc06_010_801A71A4);
    MoveCollide(o);
    BigWalkerProbeAhead(o, 0x48);
    o->model->rot.vy += TurnStepToTarget(o, 0x10);
    o->model->rot.vy &= 0xFFF;
    if (--o->work100 == 0) {
        o->state = 6;
        o->work100 = 0x2D;
        o->timer = 0;
        o->work104 = 0;
        SetScript(o, &D_sc06_010_801AE960);
        if ((u8 *)o->ext0) SetScript(o->ext0, &D_sc06_010_801AEA50);
        if ((u8 *)o->ext1) SetScript(o->ext1, &D_sc06_010_801AEB40);
    }
}

void BigWalkerRest(StageActor *arg0) {
    s16 temp_v0;
    StageActor *temp_a0;
    StageActor *temp_a0_2;

    temp_v0 = arg0->work100;
    if (temp_v0 == 0) {
        arg0->state = 1;
        arg0->work100 = 0x3C;
        SetScript((s32) arg0, (s32) &D_sc06_010_801AE660);
        temp_a0 = (s32)arg0->ext0;
        if (temp_a0 != 0) {
            SetScript(temp_a0, (s32) &D_sc06_010_801AE760);
        }
        temp_a0_2 = (s32)arg0->ext1;
        if (temp_a0_2 != 0) {
            SetScript(temp_a0_2, (s32) &D_sc06_010_801AE860);
        }
    } else {
        arg0->work100 = (s16) (temp_v0 - 1);
    }
}

void BigWalkerBlinkOut(StageActor *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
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
                AF(temp_v0_2, s32, 0x1C) = 2;
                AF(temp_v0_2, s16, 0x12) = (s16) ((rand() & 0x1F) - 0x10);
                AF(temp_v0_2, s16, 0x16) = (s16) -((rand() & 0xF) + 0x10);
                AF(temp_v0_2, s16, 0x1A) = (s16) ((rand() & 0x1F) - 0x10);
            }
        }
    } else {
        FreeActor((s32) arg0, arg1);
    }
}

void BigWalkerStartDelay(StageActor *arg0) {
    s16 temp_v0;
    StageActor *temp_a0;
    StageActor *temp_a0_2;

    temp_v0 = arg0->unkFC;
    if (temp_v0 == 0) {
        arg0->state = 1;
        SetScript((s32) arg0, (s32) &D_sc06_010_801AE660);
        temp_a0 = (s32)arg0->ext0;
        if (temp_a0 != 0) {
            SetScript(temp_a0, (s32) &D_sc06_010_801AE760);
        }
        temp_a0_2 = (s32)arg0->ext1;
        if (temp_a0_2 != 0) {
            SetScript(temp_a0_2, (s32) &D_sc06_010_801AE860);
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

    if (SetupActor(arg0, (s32) &D_sc06_010_801A71E8) != 0) {
        if (arg0->param != 0) {
            InitModel(arg0->model, (s32) &D_sc06_010_801AC120);
        }
        arg0->reactive = 1;
        arg0->reactMask = -0x2021;
        SnapToGround(arg0);
        arg0->hitMask = 0x2100;
        SetScript(arg0, (s32) &D_sc06_010_801AE760);
        arg0->state = (u16) (arg0->state + 1);
        StopWithGravity(arg0);
        arg0->params = &D_sc06_010_801A721C;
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
    s32 temp_v0_2;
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
                AF(temp_v0_2, s32, 0x1C) = 2;
                AF(temp_v0_2, s16, 0x12) = (s16) ((rand() & 0x1F) - 0x10);
                AF(temp_v0_2, s16, 0x16) = (s16) -((rand() & 0xF) + 0x10);
                AF(temp_v0_2, s16, 0x1A) = (s16) ((rand() & 0x1F) - 0x10);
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

    if (SetupActor(arg0, (s32) &D_sc06_010_801A7260) != 0) {
        if (arg0->param != 0) {
            InitModel(arg0->model, (s32) &D_sc06_010_801ACE8C);
        }
        arg0->reactive = 1;
        arg0->reactMask = -0x2021;
        SnapToGround(arg0);
        arg0->params = &D_sc06_010_801A7294;
        arg0->hitMask = 0x2100;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc06_010_801AE860);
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
    s32 temp_v0_2;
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
                AF(temp_v0_2, s32, 0x1C) = 2;
                AF(temp_v0_2, s16, 0x12) = (s16) ((rand() & 0x1F) - 0x10);
                AF(temp_v0_2, s16, 0x16) = (s16) -((rand() & 0xF) + 0x10);
                AF(temp_v0_2, s16, 0x1A) = (s16) ((rand() & 0x1F) - 0x10);
            }
        }
    } else {
        FreeActor((s32) arg0, arg1);
    }
}

void BigWalkerPartBHold(StageActor *arg0, s32 arg1) {
    UpdateModelYXZ(arg0, arg1);
}

void TrailDebrisMain(StageActor *o) {
    s32 r;
    s32 v;
    u8 *q;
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
            AF(q, s16, 6) = o->pos[0].h.i;
            AF(q, s16, 0xA) = o->pos[1].h.i;
            AF(q, s16, 0xE) = o->pos[2].h.i;
            AF(q, s32, 0x10) = AF(q, s32, 0x14) = AF(q, s32, 0x18) = 0;
            AF(q, s16, 0x34) = 0x3000;
        }
    }
    if (o->pos[1].h.i < 0x20) return;
kill:
    FreeActor(o);
}

void ChestMain(StageActor *arg0) {
    D_sc06_010_801AEF60[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc06_010_801AEC50) != 0) {
        if (!(GetFlag(D_sc06_010_801AECB8[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc06_010_80186D1C);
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
            D_sc06_010_801AEE9C = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc06_010_801AEE00[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc06_010_801AEE88 = 0;
            SetFlag(D_sc06_010_801AEE00[AF(temp_s0, u16, 0xC)], 1);
            D_sc06_010_801AEE84 = 2;
        } else {
            D_sc06_010_801AEE9C = AF(temp_s0, s32, 0);
            var_v0 = D_sc06_010_801AED7C[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc06_010_801AEE84 = 0;
            D_sc06_010_801AEE88 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc06_010_801AEEB0);
    } else {
        var_a1 = &D_sc06_010_801AEF1C;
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
        if (GetFlag(D_sc06_010_801AECB8[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc06_010_801AECB8[AF(temp_s2, u16, 0xA)] == 0x54) {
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

void func_sc06_010_8018659C(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc06_010_801865AC(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc06_010_801AECB8[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc06_010_801AECB8[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc06_010_801AEF88[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc06_010_801AEC84) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc06_010_801AF648);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc06_010_801AF428);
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
        SetScript((s32) arg0, (s32) &D_sc06_010_801AF438);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc06_010_801AF540);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc06_010_801AF648);
        } else {
            SetScript((s32) arg0, (s32) &D_sc06_010_801AF428);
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
    RotTransSV(&D_sc06_010_801AEF78[0], &a, &f);
    RotTransSV(&D_sc06_010_801AEF78[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}
