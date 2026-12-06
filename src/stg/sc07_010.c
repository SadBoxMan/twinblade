#include "common.h"
#include "gte.h"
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
extern void (*D_sc07_010_80185E48[])();
extern void (*D_sc07_010_80185E54[])();
extern void (*D_sc07_010_80185ED8[])();
extern void (*D_sc07_010_80185EFC[])();
extern void (*D_sc07_010_80185F10[])();
extern void (*D_sc07_010_80185F28[])();
extern void (*D_sc07_010_80185F34[])();
extern void (*D_sc07_010_801859FC[])();
extern s32 FadeStep();
extern void (*D_sc07_010_80185A04[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void (*D_sc07_010_80185BF8[])();
extern void (*D_sc07_010_80185C24[])();
extern u8 D_sc07_010_80185B78;
extern void StartPlayerActionScript();
extern u8 D_sc07_010_80185C48;
extern void RoomCameraUpdate();
extern void (*D_sc07_010_80185C6C[])();
extern void (*D_sc07_010_80185CE8[])();
extern void (*D_sc07_010_80185CF0[])();
extern void (*D_sc07_010_80185CFC[])();
extern void (*D_sc07_010_80185DB0[])();
extern void NextState();
extern void EndRingFlickerWhite();
extern void (*D_sc07_010_80186090[])();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();



extern void PosToSVec();
extern s32 DrawStreakQuad();

extern s32 D_sc07_010_801A7CF8;

extern s8 D_80078EC6;
extern void SetProgress();
extern void SetFlag();
extern void RequestClearSave();

extern void DisableRumbleScripts();
extern void func_80175494();
void StartRoomEntryAction(void);
extern void StartFade();
extern void EndSceneSetStep();
extern void NextPlayerActionHandler();
extern void SetActionTimer();
extern void BumpSub2Copy();
extern s32 EndSceneGetStep();
extern void func_sc07_010_8017DDA0();
extern u8 D_sc07_010_80185B70;
extern u8 D_sc07_010_80185C10;
extern void PlaySe();
extern void StartCameraShake();
extern s32 SpawnEndRingPiece();
extern s32 SpawnEndRingEffect();
extern void StartFadeWhite();
extern s16 D_800B9ABA;
extern void (*D_sc07_010_80185DB8[])();
extern void UpdateModelZYX();
extern u8 D_sc07_010_80185E2C;
extern u8 D_sc07_010_80185E30;
extern s32 EndRingGrowStep();
extern s32 EndRingColorFade();
extern s32 EndRingFreeSlot();
extern u8 D_sc07_010_80185E34;
extern u8 D_sc07_010_80185E38;
extern u8 D_sc07_010_80185E3C;
extern u8 D_sc07_010_80185E40;
extern s32 TickTimer();
extern u8 D_sc07_010_80185E44;
extern u8 D_sc07_010_801A7D00[];
extern s32 DespawnActor();
extern u8 D_sc07_010_801A7D0C;
extern s32 EndRingFadeRgbPair();
extern s32 SpawnActor();
extern s32 D_sc07_010_80185C70[];
extern s32 RingBurstDrawQuad();
extern void EndReturnSetLight();
extern void SetMoverTimer();
extern void EndReturnDimLight();
extern void EndReturnSaveFlyStart();
extern s16 D_sc07_010_801A924C;
extern s16 D_sc07_010_801A924E;
extern s16 D_sc07_010_801A9250;
extern void EndReturnModelBFlicker();
extern void EndReturnMorphSpin();
extern void func_sc07_010_80181224();
extern u8 D_sc07_010_80185F90;
extern u8 D_sc07_010_80185FC0;
extern s32 EndReturnPromptResetFade();
extern u8 D_sc07_010_80185FA8;
extern s32 DrawPrimG3Screen();
extern s32 EndReturnPictureLoad();
extern u16 D_800B9A02;
extern void EndReturnPictureDraw();
extern s32 GetPadPressed();
extern void (*D_sc07_010_80186070[])();
void EndSparkSpriteMain_1(Prop *arg0);
extern void MoveProp();
extern void FreeProp();
extern s32 StepSpriteAnim();
extern u8 D_800AF608;
extern s32 RequestLoad();

extern u8 D_sc07_010_80185D10;
extern u8 D_sc07_010_80185D18;
extern u8 D_sc07_010_80185D20;
extern void DrawFadeWhite();
extern void EndRiseBurstStep();
extern void StartRumbleScript();

extern u8 D_sc07_010_80192358;
extern s8 D_sc07_010_801A7D09;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern void SetModelCullBox();
extern u8 D_sc07_010_80193564;
extern u8 D_sc07_010_8019EDE4;
extern u8 D_sc07_010_80185CB0;
extern s32 AllocActorSprite();
extern void InitSpriteKindA();
extern s32 GetOtDepthLimit();
extern void func_8001CD9C();
extern void SetShapeCircle();
extern s32 D_sc07_010_80185C90[];

extern s32 EndReturnFlyToMark();

extern void CopyPosInt();

extern s32 g_Status;
extern s32 D_800B9A18;
extern u8 D_sc07_010_801859D0;
extern void SetScreenMode2();
extern void func_800D1724();

extern void *g_ActiveCamera;
extern s16 D_800B9AAC;
extern s16 D_800B9B00;
extern s32 func_8013D13C();
extern void StartSeqPlayer();
extern s32 FindActorByKind();

extern u16 D_800B99DA;
extern void SpawnSparkPairAtRandomPoint();
extern void SetState();

extern s32 TickActionTimer();
extern s32 EndReturnPromptStepFades();
extern s32 func_8002AE60();
extern u16 D_800AF7CE;
extern s8 D_800B9A11;
extern void DrawFadeBlack();

typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { s32 x, y, z, pad; } V4;

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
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
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

extern void ViewToWorld();

void GetViewBoundsXZ(SV8 *r, SV8 *out, s32 arg2) {
    SV8 v[4];
    SV8 w4[4];
    SV8 p[4];
    SV8 c0;
    SV8 c;
    s32 x, y, x2, y2, z, d;
    s16 w, h, m;
    s32 i;
    s16 a;
    s16 x0, x1, x2_, x3, z0, z1, z2, z3, cx, cz;
    s16 a1, b1, e1, a2, b2, e2, a3, b3, e3, a4, b4, e4;
    s16 ex, ez, fx, fz;
    s32 minx, miny, maxx, maxy;

    x = r->x;
    y = r->y;
    w = r->z;
    h = r->pad;
    x2 = x + w;
    y2 = y + h;
    m = w < h ? h : w;
    d = (s16)(m / 20);
    z = ReadGeomScreen();
    v[0].x = x;  v[0].y = y;  v[0].z = z;
    v[1].x = x2; v[1].y = y;  v[1].z = z;
    v[2].x = x;  v[2].y = y2; v[2].z = z;
    v[3].x = x2; v[3].y = y2; v[3].z = z;
    c0.x = 0;
    c0.y = 0;
    c0.z = 0;
    ViewToWorld(&c0, &c);
    for (i = 0; i < 4; i++) {
        ViewToWorld(&v[i], &w4[i]);
        if (IntersectPlaneY0(&c, &w4[i], &p[i], arg2) != 0) {
            RotTransPersNoOffset(&p[i], &v[i]);
            v[i].x = v[i].x < x - d ? x - d : (v[i].x > x2 + d ? x2 + d : v[i].x);
            v[i].y = v[i].y < y - d ? y - d : (v[i].y > y2 + d ? y2 + d : v[i].y);
            ViewToWorld(&v[i], &w4[i]);
            IntersectPlaneY0(&c, &w4[i], &p[i], arg2);
        }
    }
    ex = ((((p[0].x) < (p[1].x) ? (p[0].x) : (p[1].x))) < (((p[2].x) < (p[3].x) ? (p[2].x) : (p[3].x))) ? (((p[0].x) < (p[1].x) ? (p[0].x) : (p[1].x))) : (((p[2].x) < (p[3].x) ? (p[2].x) : (p[3].x))));
    minx = ex; if (c.x < minx) minx = c.x;
    ez = ((((p[0].z) < (p[1].z) ? (p[0].z) : (p[1].z))) < (((p[2].z) < (p[3].z) ? (p[2].z) : (p[3].z))) ? (((p[0].z) < (p[1].z) ? (p[0].z) : (p[1].z))) : (((p[2].z) < (p[3].z) ? (p[2].z) : (p[3].z))));
    miny = ez; if (c.z < miny) miny = c.z;
    fx = ((((p[0].x) > (p[1].x) ? (p[0].x) : (p[1].x))) > (((p[2].x) > (p[3].x) ? (p[2].x) : (p[3].x))) ? (((p[0].x) > (p[1].x) ? (p[0].x) : (p[1].x))) : (((p[2].x) > (p[3].x) ? (p[2].x) : (p[3].x))));
    maxx = fx; if (c.x > maxx) maxx = c.x;
    fz = ((((p[0].z) > (p[1].z) ? (p[0].z) : (p[1].z))) > (((p[2].z) > (p[3].z) ? (p[2].z) : (p[3].z))) ? (((p[0].z) > (p[1].z) ? (p[0].z) : (p[1].z))) : (((p[2].z) > (p[3].z) ? (p[2].z) : (p[3].z))));
    maxy = fz; if (c.z > maxy) maxy = c.z;
    out->z = maxx - minx;
    out->x = minx;
    out->y = miny;
    out->pad = maxy - miny;
}

extern u8 D_sc07_010_8019F5EC;
extern u8 D_sc07_010_8019F8F4;
extern u8 D_sc07_010_8019FBF4;
extern u8 D_sc07_010_801A9287;
extern s32 D_sc07_010_801A9288;
extern u8 D_sc07_010_801A928C;
extern u8 D_sc07_010_801A928D;
extern u8 D_sc07_010_801A928E;
extern u8 D_sc07_010_801A928F;
extern s16 D_sc07_010_801A9290;
extern s16 D_sc07_010_801A9292;
extern u8 D_sc07_010_801A9294;
extern u8 D_sc07_010_801A9295;
extern s16 D_sc07_010_801A9296;
extern s16 D_sc07_010_801A9298;
extern s16 D_sc07_010_801A929A;
extern u8 D_sc07_010_801A929F;
extern s32 D_sc07_010_801A92A0;
extern u8 D_sc07_010_801A92A4;
extern u8 D_sc07_010_801A92A5;
extern u8 D_sc07_010_801A92A6;
extern u8 D_sc07_010_801A92A7;
extern s16 D_sc07_010_801A92A8;
extern s16 D_sc07_010_801A92AA;
extern u8 D_sc07_010_801A92AC;
extern u8 D_sc07_010_801A92AD;
extern s16 D_sc07_010_801A92AE;
extern s16 D_sc07_010_801A92B0;
extern s16 D_sc07_010_801A92B2;
extern void EndReturnMorphMatchScale();
extern void MimeRebuild();
extern void func_sc07_010_801810F8();

extern struct { s16 st, tm, x4, ang; s32 x8; s16 sx, sy, sz, x12; s32 col; s32 x18; } D_sc07_010_801A7F8C[];

extern s32 GetFlag();
extern s32 TestPadAll();
extern s32 func_800CF8B4();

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
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern void SetScaleMatrix();
extern SV4 D_sc07_010_80185EB8;
extern SV4 D_sc07_010_80185EC0;
extern SV4 D_sc07_010_80185EC8;
extern SV4 D_sc07_010_80185ED0;
extern s32 RotateMatrixByZYX();
extern s32 DrawPrimFT4Mtx();
typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[4]; } W16;
typedef struct { s32 w[0x95]; } B254;
extern u8 D_sc07_010_801A9254;
extern s32 D_sc07_010_801A9258;
extern s32 D_sc07_010_801A925C;
extern s32 D_sc07_010_801A9264;
extern s32 D_sc07_010_801A9268;
extern s32 D_sc07_010_801A926C;
extern s32 D_sc07_010_801A9274;
extern s32 D_sc07_010_801A9278;
extern s32 D_sc07_010_801A927C;

extern SV8 D_sc07_010_80185D28[];
extern u16 D_sc07_010_80185D5A[];
extern void SpawnEffect();
extern void SVecToPos();
extern SV8 D_sc07_010_80185D6C[];
extern u16 D_sc07_010_80185D9E[];
extern u8 D_sc07_010_8019F064;
extern u8 D_sc07_010_80185DD4;
extern void RotateVectorY();
extern void CopyVec();
extern u8 D_sc07_010_80185E90;
extern u8 D_sc07_010_80185EA0;
extern u8 D_sc07_010_80185EB0;
extern void RotateVectorX();
extern SV8 D_sc07_010_80185F50;


extern SV4 D_sc07_010_80185E68;
extern SV4 D_sc07_010_80185E70;
extern SV4 D_sc07_010_80185E78;
extern SV4 D_sc07_010_80185E80;
extern s32 SetMatrixTrans();
extern s32 DrawPrimG4MtxDithered();

extern void FlashStreakMove();

void ViewToWorld(SV8 *zero, SV8 *out) {
    MtxDCM m;
    MtxDCM mt;
    SV8 d;
    ReadRotMatrix(&m);
    PushMatrix();
    d.x = zero->x - m.t[0];
    d.y = zero->y - m.t[1];
    d.z = zero->z - m.t[2];
    TransposeMatrix(&m, &mt);
    ApplyMatrixSV(&mt, &d, out);
    PopMatrix();
}

s32 IntersectPlaneY0(SV4 *a, SV4 *b, SV4 *o, s32 lim) {
    s32 x;
    s32 z;
    s32 c;
    s32 r;

    r = 0;
    if (b->y <= a->y) {
        x = a->x - a->y * (b->x - a->x);
        z = a->z - a->y * (b->z - a->z);
    } else {
        x = b->x + b->y * (b->x - a->x) / (a->y - b->y);
        z = b->z + b->y * (b->z - a->z) / (a->y - b->y);
    }
    c = (x < -0x7FFF) ? -0x7FFF : (x > 0x7FFF) ? 0x7FFF : x;
    o->x = c;
    c = (z < -0x7FFF) ? -0x7FFF : (z > 0x7FFF) ? 0x7FFF : z;
    o->z = c;
    o->y = 0;
    if (o->x < a->x - lim) {
        r = -1;
        o->x = a->x - lim;
    }
    if (o->x > a->x + lim) {
        r = -1;
        o->x = a->x + lim;
    }
    if (o->z < a->z - lim) {
        r = -1;
        o->z = a->z - lim;
    }
    if (o->z > a->z + lim) {
        r = -1;
        o->z = a->z + lim;
    }
    return r;
}

s32 RotTransPersNoOffset(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;

    ReadGeomOffset((s32) &sp10, (s32) &sp14);
    SetGeomOffset(0, 0);
    RotTransPers(arg0, arg1, (s32) &sp18, (s32) &sp1C);
    return SetGeomOffset(sp10, sp14);
}

typedef struct { u32 tag; u32 tpage; u8 r, g, b, code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } SprT;
extern SprT D_sc07_010_801A92B4[][6];
typedef struct { SprT s[6]; } SprSet;
extern u32 D_800A6620[][0x1000];

extern s32 D_sc07_010_80186088[];

typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern SV8 D_sc07_010_801A93E0;

void DrawRoomMeshB(u8 *o) {
    SV8 r;
    s32 tmp[4];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    GteC77 g;
    s32 x0, x1, y0, y1;
    s32 xi, yi;
    CellC77 **row;
    CellC77 **cp;
    CellC77 *c;
    u8 *pk;
    u32 *ot;
    u8 *verts;
    u32 *poly;
    u32 *end;
    u32 w;
    s32 hi;
    s32 xh, xl, yh, yl;
    s32 a, b;
    s32 type;
    u8 *d;
    u8 *d3;
    u32 *t;
    u32 cx, cy, cz;
    u32 bxl, bxh, byl, byh, bzl, bzh;

    ReadGeomScreen();
    GsGetLs(o + 0x10, &ls);
    GsSetLsMatrix(&ls);
    GetViewBoundsXZ(&D_sc07_010_801A93E0, &r, AF(o, s32, 0x60));
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    x0 = (r.x + 0x4000) / 512;
    x1 = (r.x + r.z + 0x4000) / 512 + 2;
    x0 = x0 < 0 ? 0 : (x0 > 63 ? 63 : x0);
    x1 = x1 < 0 ? 0 : (x1 > 63 ? 63 : x1);
    y0 = (r.y + 0x4000) / 512 - 1;
    y1 = (r.y + r.pad + 0x4000) / 512 + 2;
    y0 = y0 < 0 ? 0 : (y0 > 63 ? 63 : y0);
    y1 = y1 < 0 ? 0 : (y1 > 63 ? 63 : y1);
    row = &AF(o, CellC77 **, 0xC)[y0 * 64 + x0];
    for (yi = y0; yi < y1; yi++, row += 64) {
        for (xi = x0, cp = row; xi < x1; xi++, cp++) {
            c = *cp;
            if (c == 0) continue;
            cx = c->x; cy = c->y; cz = c->z;
            bxl = cx & 0xFFFF; byl = cy & 0xFFFF; bzl = cz & 0xFFFF;
            bxh = cx >> 16; bzh = cz >> 16; byh = cy >> 16;
            box[0].x = bxl; box[0].y = byl; box[0].z = bzl;
            box[1].x = bxh; box[1].y = byl; box[1].z = bzl;
            box[2].x = bxl; box[2].y = byl; box[2].z = bzh;
            box[3].x = bxh; box[3].y = byl; box[3].z = bzh;
            box[4].x = bxl; box[4].y = byh; box[4].z = bzl;
            box[5].x = bxh; box[5].y = byh; box[5].z = bzl;
            box[6].x = bxl; box[6].y = byh; box[6].z = bzh;
            box[7].x = bxh; box[7].y = byh; box[7].z = bzh;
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

            if (scr[0].x > scr[1].x) { hi = scr[0].x; xh = scr[1].x; } else { xh = scr[0].x; hi = scr[1].x; }
            if (scr[2].x > hi) hi = scr[2].x; else if (scr[2].x < xh) xh = scr[2].x;
            if (scr[3].x > hi) hi = scr[3].x; else if (scr[3].x < xh) xh = scr[3].x;
            if (scr[4].x > scr[5].x) { yl = scr[4].x; yh = scr[5].x; } else { yh = scr[4].x; yl = scr[5].x; }
            if (scr[6].x > yl) yl = scr[6].x; else if (scr[6].x < yh) yh = scr[6].x;
            if (scr[7].x > yl) yl = scr[7].x; else if (scr[7].x < yh) yh = scr[7].x;
            xl = xh; if (yh < xl) xl = yh;
            xh = hi; if (xh < yl) xh = yl;
            if (xh < -160 || xl > 160) continue;

            if (scr[0].y > scr[1].y) { xl = scr[0].y; yl = scr[1].y; } else { yl = scr[0].y; xl = scr[1].y; }
            if (scr[2].y > xl) xl = scr[2].y; else if (scr[2].y < yl) yl = scr[2].y;
            if (scr[3].y > xl) xl = scr[3].y; else if (scr[3].y < yl) yl = scr[3].y;
            if (scr[4].y > scr[5].y) { xh = scr[4].y; yh = scr[5].y; } else { yh = scr[4].y; xh = scr[5].y; }
            if (scr[6].y > xh) xh = scr[6].y; else if (scr[6].y < yh) yh = scr[6].y;
            if (scr[7].y > xh) xh = scr[7].y; else if (scr[7].y < yh) yh = scr[7].y;
            if (yh < yl) yl = yh;
            yh = xl; if (yh < xh) yh = xh;
            if (yh < -120 || yl > 120) continue;

            poly = c->start;
            end = c->end;
            verts = c->verts;
            for (; poly < end; poly += 3) {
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
                type = w & 0xF;
                d = verts + ((w & 0xFFF0) >> 1);
                gte_stopz(&g.z);
                if (g.z <= 0) continue;
                switch (type) {
                case 4:
                case 5:
                { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m;
                    gte_stsxy3_f3(pk);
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
                { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m;
                    gte_stsxy3c(tmp);
                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                    p0 = AF(tmp, s16, 0); p1 = AF(tmp, s16, 4);
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = AF(tmp, s16, 8);
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    if (xh < -160 || xl > 160) continue;
                    q0 = AF(tmp, s16, 2); q1 = AF(tmp, s16, 6);
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = AF(tmp, s16, 0xA);
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    if (yh < -120 || yl > 120) continue;
                    gte_avsz3();
                    if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                    g.z = m;
                    if (type != 6) g.z = m + 0x200;
                    AF(pk, s32, 8) = tmp[0];
                    AF(pk, s32, 0x10) = tmp[1];
                    AF(pk, s32, 0x18) = tmp[2];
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
                { u32 *otp; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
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
                    if (zb < za) zb = za;
                    g.z = zb;
                    if (type != 0) g.z = zb + 0x200;
                    AF(pk, u32, 4) = poly[0];
                    otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                    *(u32 *)pk = (*otp & 0xFFFFFF) | 0x5000000;
                    *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                    pk += 0x18;
                    break;
                }
                case 2:
                case 3:
                { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                    gte_stsxy3c(tmp);
                    gte_ldv0(d);
                    gte_rtps();
                    gte_stflg(&g.flag);
                    if (g.flag & 0x7F85E000) continue;
                    gte_stsxy(&tmp[3]);
                    gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                    p0 = AF(tmp, s16, 0); p1 = AF(tmp, s16, 4);
                    if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                    p2 = AF(tmp, s16, 8);
                    if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                    p3 = AF(tmp, s16, 0xC);
                    if (p3 > xh) xh = p3; else if (p3 < xl) xl = p3;
                    if (xh < -160 || xl > 160) continue;
                    q0 = AF(tmp, s16, 2); q1 = AF(tmp, s16, 6);
                    if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                    q2 = AF(tmp, s16, 0xA);
                    if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                    q3 = AF(tmp, s16, 0xC);
                    if (q3 > yh) yh = q3; else if (q3 < yl) yl = q3;
                    if (yh < -120 || yl > 120) continue;
                    gte_avsz4();
                    za = g.sz2; if (za < g.sz3) za = g.sz3;
                    zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                    if (zb < za) zb = za;
                    g.z = zb;
                    if (type != 2) g.z = zb + 0x200;
                    AF(pk, s32, 8) = tmp[0];
                    AF(pk, s32, 0x10) = tmp[1];
                    AF(pk, s32, 0x18) = tmp[2];
                    AF(pk, s32, 0x20) = tmp[3];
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
    }
    g_PrimNext = pk;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc07_010_801859FC[arg0->unk15]();
}

s32 RoomEntryStep_0(SceneTask *arg0) {
    DisableRumbleScripts();
    func_80175494();
    StartRoomEntryAction();
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask(SceneTask *arg0) {
    D_sc07_010_80185A04[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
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

s32 RoomExitStep_2(void) {
    if (FadeStep(4) & 0xFFFF) {
        SetProgress(0x6A4);
        SetFlag(0x11D, 1);
        SetFlag(0x123, 1);
        D_80078EC6 = 1;
        RequestClearSave();
        return 1;
    }
    return 0;
}

void SetEndStep1(s32 arg0, s32 arg1) {
    EndSceneSetStep(1, arg1);
    NextPlayerActionHandler(arg0);
}

void RoomEntryActionMain_1(u8 *arg0) {
    D_sc07_010_80185BF8[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_1_0(s32 arg0, s32 arg1) {
    EndSceneSetStep(2, arg1);
    SetActionTimer(arg0, 0x12C);
    AF(arg0, s16, 0x20C) = 0;
    BumpSub2Copy(arg0);
}

extern u8 D_sc07_010_80185C00;
extern u8 D_sc07_010_80185C02;
extern u8 D_sc07_010_80185C08;
void RoomEntryActionStep_1_1(u8 *o) {
    u8 *p;
    u8 *q;

    if (!(D_800B99DA & 3)) {
        AF(o, s16, 0x20C)++;
        AF(o, s32, 0x204) += AF(o, s16, 0x20C);
        if (AF(o, s32, 0x204) > 0x800) {
            AF(o, s32, 0x204) = 0x800;
        }
        p = &D_sc07_010_80185C00;
        *p = AF(o, s32, 0x204) >> 8;
        D_sc07_010_80185C02 = -(AF(o, s32, 0x204) >> 8);
        StartCameraShake((s32) p);
        q = &D_sc07_010_80185C08;
        *q = (*p << 4) + 0x3F;
        StartRumbleScript((s32) q);
    }
    if (TickActionTimer((s32) o) != 0) {
        EndSceneSetStep(3);
        NextPlayerActionHandler((s32) o);
    }
}

void WaitEndStep4(s32 arg0) {
    if (EndSceneGetStep(arg0) == 4) {
        NextPlayerActionHandler(arg0);
    }
}

void RoomEntryActionMain_2(u8 *arg0) {
    D_sc07_010_80185C24[AF(arg0, u8, 0x216)]();
}

void RoomEntryActionStep_2_0(s32 arg0) {
    func_sc07_010_8017DDA0();
    SetActionTimer(arg0, 0x1E);
    BumpSub2Copy(arg0);
}

extern void EndScene();
extern void RestartPlayerMotion();
extern u8 D_sc07_010_80185A10;
void RoomEntryActionStep_2_1(Player *o) {
    SV8 v;

    if (TickActionTimer(o) != 0) {
        PosToSVec((u8 *)o + 4, &v);
        v.x -= 0x20;
        v.y -= 0x20;
        SpawnEndRingPiece(0, (s32) &v);
        PlaySe(0xC13);
        EndScene(o);
        RestartPlayerMotion(o, &D_sc07_010_80185A10);
        BumpSub2Copy(o);
    }
}

extern u8 D_sc07_010_80185AC8;
void RoomEntryActionStep_2_2(Player *o) {
    void *d = g_ActiveCamera;

    if (o->animStatus & 0x8000) {
        AF(d, s16, 0x1A) = AF(d, s16, 0x22) = 0x200;
        RestartPlayerMotion(o, &D_sc07_010_80185AC8);
        BumpSub2Copy(o);
    }
}

void RoomEntryActionStep_2_3(Player *o) {
    void *d;

    d = g_ActiveCamera;
    if (o->animStatus & 0x8000) {
        AF(d, s16, 0x1A) = AF(d, s16, 0x22) = 0x600;
        RestartPlayerMotion((s32) o, (s32) &D_sc07_010_80185AC8);
        BumpSub2Copy((s32) o);
    }
}

extern u8 D_sc07_010_80185AC8;
void RoomEntryActionStep_2_4(Player *o) {
    void *d = g_ActiveCamera;

    if (o->animStatus & 0x8000) {
        AF(d, s16, 0x18) = AF(d, s16, 0x20) = -0x38;
        AF(d, s16, 0x1A) = AF(d, s16, 0x22) = 0x400;
        RestartPlayerMotion(o, &D_sc07_010_80185AC8);
        BumpSub2Copy(o);
    }
}

void RoomEntryActionStep_2_5(u8 *arg0) {
    if (AF(arg0, u16, 0xB8) & 0x4000) {
        PlaySe(0xC12);
        StartCameraShake((s32) &D_sc07_010_80185C10);
    }
    if (AF(arg0, u16, 0xB8) & 0x8000) {
        SpawnEndRingPiece(3, (s32) &D_sc07_010_80185B70);
        SpawnEndRingPiece(4, (s32) &D_sc07_010_80185B70);
        SpawnEndRingEffect(0);
        SpawnEndRingEffect(1);
        BumpSub2Copy((s32) arg0);
    }
}

void RoomEntryActionStep_2_6(s32 arg0) {
    if (EndSceneGetStep(arg0) == 5) {
        StartFadeWhite(4);
        BumpSub2Copy(arg0);
    }
}

extern s32 FadeWhiteStep();
extern u16 g_Actors;
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
void RoomEntryActionStep_2_7(s32 arg0) {
    void *d;
    s32 i;
    u16 *p;

    d = g_ActiveCamera;
    if (FadeWhiteStep(4) & 0xFFFF) {
        PlaySe(0xC15);
        for (i = 0; i < 0x60; i++) {
            p = &g_Actors + i * 0x86;
            if (*p == 0x3A9) {
                DespawnActor(p);
            }
            if (*p == 0x3AA) {
                DespawnActor(p);
            }
        }
        EndSceneSetStep(6);
        SetActionTimer(arg0, 0x7F);
        HidePlayerScene(arg0);
        SetPlayerFlag7E2(arg0);
        AF(d, s16, 0x18) = AF(d, s16, 0x20) = 0x38;
        BumpSub2Copy(arg0);
    }
}

void RoomEntryActionStep_2_8(u8 *arg0) {
    DrawFadeWhite((AF(arg0, s32, 0x200) * 2) & 0xFE, 0);
    if (TickActionTimer((s32) arg0) != 0) {
        EndSceneSetStep(0x7);
        NextPlayerActionHandler((s32) arg0);
    }
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc07_010_80185B78, 0x01000000);
}

void func_sc07_010_8017DC90(void) {
    StartPlayerActionScript((s32) &D_sc07_010_80185C48, 0x01000000);
}

void EndSceneSetStep(arg0, arg1)
s32 arg0;
s32 arg1;
{
    D_sc07_010_801A7CF8 = arg0;
}

s32 EndSceneGetStep(arg0)
s32 arg0;
{
    return D_sc07_010_801A7CF8;
}

extern SV8 D_801274E8;
extern SV8 D_sc07_010_80185C5C;
extern SV8 D_sc07_010_80185C64;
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
void RoomCameraInit(void) {
    D_801274E8 = D_sc07_010_80185C5C;
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0xA00;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void func_sc07_010_8017DDA0(void) {
    D_801274E8 = D_sc07_010_80185C64;
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x190;
    g_CameraAngleTarget = 0x38;
    D_8012696A = 0x400;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x10;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc07_010_80185C6C[arg0->mode]();
}

void RoomCameraMode_0(Camera *o) {
    SV8 v;

    v = D_801274E8;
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

void EndReturnSceneryHandler(StageActor *arg0) {
    D_sc07_010_80185CE8[arg0->state]();
}

void EndReturnSceneryInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    s32 var_v1;
    s8 *var_v0;

    EndSceneSetStep(0, arg1);
    var_v1 = 9;
    var_v0 = &D_sc07_010_801A7D09;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 1;
    } while (var_v1 >= 0);
    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc07_010_80192358);
    SetModelCullBox(temp_v0, 0x7FFF, 0x7FFF);
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x40);
    NextState((s32) arg0);
}

void EndReturnSceneryIdle(void) {
}

void EndStepModelHandler(StageActor *arg0) {
    D_sc07_010_80185CF0[arg0->state]();
}

void EndStepModelInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc07_010_80193564);
    SetModelCullBox(temp_v0, 0x7FFF, 0x7FFF);
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000040);
    NextState((s32) arg0);
}

void EndStepModelShow(StageActor *o) {
    ModelObj *p;

    p = o->model;
    if (EndSceneGetStep() == 6) {
        p->unk04 &= 0x7FFFFFFF;
        NextState((s32) o);
    }
}

void EndStepModelIdle(void) {
}

void EndRiseHandler(StageActor *arg0) {
    D_sc07_010_80185CFC[arg0->state]();
}

void EndRiseInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc07_010_8019EDE4);
    SetModelCullBox(temp_v0, 0x7FFF, 0x7FFF);
    temp_v0->scale.vx = 0;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x40);
    temp_v0->flags = (u16) (temp_v0->flags | 0x10);
    arg0->message = 0;
    arg0->unkFC = 0;
    arg0->workFE = 4;
    NextState((s32) arg0);
}

void EndRiseWait(StageActor *arg0) {
    if ((EndSceneGetStep(arg0) == 2) && !(D_800B99DA & 3)) {
        SpawnSparkPairAtRandomPoint(arg0);
    }
    if (EndSceneGetStep() == 3) {
        arg0->work100 = 0x80;
        SetState(arg0, 2);
    }
}

void EndRiseGrow(StageActor *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    temp_v0 = (u16)arg0->work100 - 4;
    arg0->work100 = temp_v0;
    if ((s16) (temp_v0) < 0) {
        arg0->work100 = 0U;
    }
    DrawFadeWhite((s32) (u8) (u16)arg0->work100, 0);
    EndRiseBurstStep((s32) arg0);
    arg0->message = (s32) ((s32)arg0->message + 0xC0000);
    temp_v0_2 = (u16)temp_s1->scale.vx + AF(arg0, u16, 0xDE);
    temp_s1->scale.vx = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x1001) {
        temp_s1->scale.vx = 0x1000U;
        StartRumbleScript((s32) &D_sc07_010_80185D20);
        StartCameraShake((s32) &D_sc07_010_80185D18);
        SetMoverTimer((s32) arg0, 0x1E);
        NextState((s32) arg0);
        return;
    }
    StartCameraShake((s32) &D_sc07_010_80185D10);
}

void EndRiseSettle(StageActor *arg0, s32 arg1) {
    EndRiseBurstStep(arg0, arg1);
    if (TickTimer(arg0) != 0) {
        EndSceneSetStep(0x4);
        NextState(arg0);
    }
}

void EndRiseDone(void) {
}

extern void SpawnBurstAtPoint(StageActor *o, s32 n);
void EndRiseBurstStep(StageActor *o) {
    if (o->unkFC < 6) {
        if (--o->workFE == -1) {
            SpawnBurstAtPoint(o, o->unkFC++);
            SpawnBurstAtPoint(o, o->unkFC++);
            o->workFE = 4;
        }
    }
}

void SpawnBurstAtPoint(StageActor *o, s32 n) {
    typedef struct { u16 x, y; } UY;
    extern UY D_sc07_010_80185D58[];
    s32 i;
    u8 *p;
    s16 t1;
    s16 t2;

    SpawnEffect(0x1E, o, D_sc07_010_80185D28[n].x, D_sc07_010_80185D28[n].y, D_sc07_010_80185D28[n].z, 0, 0);
    for (i = 0; i < 4; i++) {
        p = (u8 *)SpawnActor(0x3A6, 0);
        if (p != 0) {
            SVecToPos(&D_sc07_010_80185D28[n], p + 4);
            t1 = D_sc07_010_80185D58[D_sc07_010_80185D28[n].pad].y;
            AF(p, s32, 0xDC) = 0;
            t1 += (s16)(i * 0xAA - 0x155);
            AF(p, s16, 0xFC) = t1;
        }
        p = (u8 *)SpawnActor(0x3A6, 0);
        if (p != 0) {
            SVecToPos(&D_sc07_010_80185D28[n], p + 4);
            t2 = D_sc07_010_80185D58[D_sc07_010_80185D28[n].pad].y;
            AF(p, s32, 0xDC) = 1;
            t2 += (s16)(i * 0xAA - 0xE3);
            AF(p, s16, 0xFC) = t2;
        }
    }
}

void SpawnSparkPairAtRandomPoint(void) {
    s32 n;
    s32 i;
    u8 *p;
    s16 t;

    n = rand() % 6;
    p = (u8 *)SpawnActor(0x3A6, 0);
    if (p != 0) {
        SVecToPos(&D_sc07_010_80185D6C[n], p + 4);
        t = D_sc07_010_80185D9E[D_sc07_010_80185D6C[n].pad * 2];
        AF(p, s32, 0xDC) = 0;
        t += (s16)(i * 0xAA - 0x155);
        AF(p, s16, 0xFC) = t;
    }
    p = (u8 *)SpawnActor(0x3A6, 0);
    if (p != 0) {
        SVecToPos(&D_sc07_010_80185D6C[n], p + 4);
        t = D_sc07_010_80185D9E[D_sc07_010_80185D6C[n].pad * 2];
        AF(p, s32, 0xDC) = 1;
        t += (s16)(i * 0xAA - 0xE3);
        AF(p, s16, 0xFC) = t;
    }
}

void EndBackdropSpriteHandler(StageActor *arg0) {
    D_sc07_010_80185DB0[arg0->state]();
}

void EndBackdropSpriteInit(StageActor *arg0) {
    SpriteRec *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorSprite()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitSpriteKindA(temp_v0, (s32) &D_sc07_010_80185CB0);
    temp_v0->unk2C = GetOtDepthLimit();
    NextState((s32) arg0);
}

void EndBackdropSpritePin(StageActor *arg0) {
    D_800B9ABA = 0xF0;
    arg0->pos[1].h.i = 0xF0;
}

void EndSparkHandler(StageActor *arg0) {
    D_sc07_010_80185DB8[arg0->state]();
    if ((arg0 != NULL) && ((s32)arg0->model != 0)) {
        UpdateModelZYX((s32) arg0);
    }
}

void EndSparkStart(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void EndSparkInit(StageActor *o) {
    V3 v;
    ModelObj *r;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, &D_sc07_010_8019F064);
    SetModelCullBox(r, 0x7FFF, 0x7FFF);
    r->unk04 |= 0x40;
    switch ((s32)o->message) {
    case 1:
        r->scale.vx = r->scale.vy = r->scale.vz = 0x400;
        r->flags |= 0x10;
        o->unkFC += (rand() & 3) * 0x38;
    case 0:
        v.x = 0;
        v.y = -((rand() & 0xF) << 20) / 16;
        v.z = -((rand() & 0xF) << 18) / 16;
        break;
    }
    RotateVectorY(o->unkFC, &v, &v);
    CopyVec(&v, (u8 *)o + 0x10);
    CopyVec(&D_sc07_010_80185DD4, (u8 *)o + 0x44);
    SetMoverTimer(o, 0x5A);
    NextState(o);
}

extern s32 SpawnProp();
extern void MoveObject();
void EndSparkFly(StageActor *o) {
    ModelObj *r;
    u8 *p;

    r = o->model;
    if (!(D_800B99DA & 3)) {
        p = (u8 *)SpawnProp(0x75);
        if (p != 0) {
            AF(p, s32, 4) = o->pos[0].w;
            AF(p, s32, 8) = o->pos[1].w;
            AF(p, s32, 0xC) = o->pos[2].w;
            AF(p, s32, 0x34) = 1;
        }
    }
    r->rot.vx += 0x38;
    r->rot.vy += 0x71;
    r->rot.vz += 0x5B;
    MoveObject(o);
    if (TickTimer(o) != 0) {
        DespawnActor(o);
    }
}

s32 SpawnEndRingPiece(s32 a, s32 b) {
    s32 i;
    u8 *p;

    for (i = 0; i < 10; i++) {
        if (D_sc07_010_801A7D00[i] == 0) {
            p = (u8 *)SpawnActor(0x3A9, 0);
            if (p != 0) {
                SVecToPos(b, p + 4);
                AF(p, s16, 0xFC) = a;
                AF(p, s16, 0x70) = i;
                D_sc07_010_801A7D00[i] = 1;
            }
            return 1;
        }
    }
    return 0;
}

extern void (*D_sc07_010_80185DE4[])();
extern void (*D_sc07_010_80185DF0[])();
extern void (*D_sc07_010_80185DFC[])();
extern void (*D_sc07_010_80185E08[])();
extern void (*D_sc07_010_80185E1C[])();
void EndRingPieceHandler(StageActor *o) {
    switch (o->unkFC) {
    case 0:
        D_sc07_010_80185DE4[o->state]();
        break;
    case 1:
        D_sc07_010_80185DF0[o->state]();
        break;
    case 2:
        D_sc07_010_80185DFC[o->state]();
        break;
    case 3:
        D_sc07_010_80185E08[o->state]();
        break;
    case 4:
        D_sc07_010_80185E1C[o->state]();
        break;
    }
}

void EndRingPieceStart(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void EndRingPieceInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    void *temp_s1;

    temp_s1 = (arg0->param << 6) + &D_sc07_010_801A7D0C;
    if ((arg0->model = temp_v0 = AllocActorSprite()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CD9C(temp_v0, (s32) temp_s1);
    temp_v0->unk1E = 0x199;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    SetShapeCircle((s32) temp_s1, 0x40);
    AF(temp_s1, s32, 0) = 0x2020C0;
    AF(temp_s1, s32, 4) = 0;
    NextState((s32) arg0);
}

void EndRingPieceFade(StageActor *arg0) {
    if ((EndRingGrowStep(arg0, (s32) &D_sc07_010_80185E2C) != 0) || (EndRingColorFade(arg0, (s32) &D_sc07_010_80185E30) != 0)) {
        EndRingFreeSlot(arg0);
    }
}

void func_sc07_010_8017EE7C(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void EndRingPieceInitUnused(StageActor *arg0) {
    SpriteRec *temp_v0;
    void *temp_s1;

    temp_s1 = (arg0->param << 6) + &D_sc07_010_801A7D0C;
    if ((arg0->model = temp_v0 = AllocActorSprite()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CD9C(temp_v0, (s32) temp_s1);
    temp_v0->unk1E = 0x199;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    SetShapeCircle((s32) temp_s1, 0x40);
    AF(temp_s1, s32, 0) = 0x2020C0;
    AF(temp_s1, s32, 4) = 0;
    NextState((s32) arg0);
}

void EndRingPieceFadeUnused(StageActor *arg0) {
    if ((EndRingGrowStep(arg0, (s32) &D_sc07_010_80185E34) != 0) || (EndRingColorFade(arg0, (s32) &D_sc07_010_80185E38) != 0)) {
        EndRingFreeSlot(arg0);
    }
}

void func_sc07_010_8017EFA4(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void EndColorRingInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    s32 temp_v0_2;
    void *temp_s1;

    temp_s1 = (arg0->param << 6) + &D_sc07_010_801A7D0C;
    if ((arg0->model = temp_v0 = AllocActorSprite()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CD9C(temp_v0, (s32) temp_s1);
    SetShapeCircle((s32) temp_s1, 0x80);
    temp_v0->unk1E = 0xC00;
    temp_v0->unk10[0] = 0x400;
    temp_v0->unk18[1] = 0;
    temp_v0->unk18[0] = 0;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    temp_v0_2 = D_sc07_010_80185C90[(rand() & 7)];
    AF(temp_s1, s32, 4) = 0;
    AF(temp_s1, s32, 0) = temp_v0_2;
    NextState((s32) arg0);
}

void EndColorRingFade(StageActor *arg0) {
    if ((EndRingGrowStep(arg0, (s32) &D_sc07_010_80185E3C) != 0) || (EndRingColorFade(arg0, (s32) &D_sc07_010_80185E40) != 0)) {
        EndRingFreeSlot(arg0);
    }
}

void func_sc07_010_8017F0EC(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void EndFlashRingInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    void *temp_s1;

    temp_s1 = (arg0->param << 6) + &D_sc07_010_801A7D0C;
    if ((arg0->model = temp_v0 = AllocActorSprite()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CD9C(temp_v0, (s32) temp_s1);
    SetShapeCircle((s32) temp_s1, 0x30);
    temp_v0->unk2C = 0xC010;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    AF(temp_s1, s32, 0) = 0xFFFFFF;
    AF(temp_s1, s32, 4) = 0x10;
    SetMoverTimer((s32) arg0, 0x96);
    NextState((s32) arg0);
}

void EndFlashRingFlicker(StageActor *arg0) {
    EndRingFlickerWhite();
    if (TickTimer(arg0) != 0) {
        PlaySoundId(0xC14, 0);
        NextState(arg0);
    }
}

void EndFlashRingGrow(StageActor *arg0) {
    u16 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    EndRingFlickerWhite();
    temp_v0 = (u16)temp_s0->scale.vx + 0x80;
    temp_s0->scale.vx = temp_v0;
    if ((s16) temp_v0 >= 0x4001) {
        temp_s0->scale.vx = 0x4000U;
    }
    temp_s0->scale.vy = (u16) (u16)temp_s0->scale.vx;
    if ((s16) (u16)temp_s0->scale.vx == 0x4000) {
        EndSceneSetStep(0x5);
        NextState((s32) arg0);
    }
}

void EndFlashRingHold(s32 arg0) {
    EndRingFlickerWhite(arg0);
}

void EndRingFlickerWhite(u8 *o) {
    u8 *p;

    p = (AF(o, s16, 0x70) << 6) + &D_sc07_010_801A7D0C;
    if (D_800B99DA & 1) {
        AF(p, s32, 0) = 0xC0C0C0;
    } else {
        AF(p, s32, 0) = 0xFFFFFF;
    }
}

void func_sc07_010_8017F2FC(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void EndBurstRingInit(StageActor *arg0) {
    SpriteRec *temp_v0;
    void *temp_s1;

    temp_s1 = (arg0->param << 6) + &D_sc07_010_801A7D0C;
    if ((arg0->model = temp_v0 = AllocActorSprite()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CD9C(temp_v0, (s32) temp_s1);
    SetShapeCircle((s32) temp_s1, 0xA0);
    temp_v0->unk2C = 3;
    temp_v0->unk18[1] = 0;
    temp_v0->unk18[0] = 0;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
    AF(temp_s1, s32, 0) = 0xFFFFFF;
    AF(temp_s1, s32, 4) = 0x10;
    NextState((s32) arg0);
}

void EndBurstRingGrow(StageActor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = (u16)temp_s0->scale.vx + 0x400;
    temp_s0->scale.vx = temp_v0;
    if ((s16) temp_v0 >= 0x2001) {
        temp_s0->scale.vx = 0x2000U;
        NextState((s32) arg0, arg1, arg2);
    }
    temp_s0->scale.vy = (u16) (u16)temp_s0->scale.vx;
}

void EndBurstRingFade(StageActor *arg0) {
    if (EndRingColorFade(arg0, (s32) &D_sc07_010_80185E44) != 0) {
        EndRingFreeSlot(arg0);
    }
}

s32 EndRingFreeSlot(StageActor *arg0) {
    D_sc07_010_801A7D00[arg0->param] = 0;
    return DespawnActor(arg0);
}

s32 EndRingGrowStep(StageActor *o, s16 *d) {
    ModelObj *p = o->model;

    p->scale.vx = p->scale.vy += d[0];
    if (p->scale.vy > 0x7000) {
        p->scale.vx = p->scale.vy = 0x7000;
    }
    p->scale.pad += d[1];
    if (p->scale.pad > 0x1000) {
        p->scale.pad = 0x1000;
        return 1;
    }
    return 0;
}

s32 EndRingColorFade(StageActor *arg0, s32 arg1) {
    return EndRingFadeRgbPair((s32) ((arg0->param << 6) + &D_sc07_010_801A7D0C));
}

extern void FadeRgbBy();
s32 EndRingFadeRgbPair(s32 *p, s16 *q) {
    FadeRgbBy(p, q[0]);
    FadeRgbBy(p + 1, q[1]);
    return (p[0] | p[1]) == 0;
}

void FadeRgbBy(u8 *p, s32 n) {
    s32 v;

    v = p[0];
    v -= n;
    if (v < 0) {
        v = 0;
    }
    p[0] = v;
    v = p[1];
    v -= n;
    if (v < 0) {
        v = 0;
    }
    p[1] = v;
    v = p[2];
    v -= n;
    if (v < 0) {
        v = 0;
    }
    p[2] = v;
}

s32 SpawnEndRingEffect(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = SpawnActor(0x3AA, 0);
    if (temp_v0 != 0) {
        AF(temp_v0, s16, 0xFC) = (s16) arg0;
    }
    return temp_v0;
}

void EndRingEffectHandler(StageActor *o) {
    SV8 pos;
    SV8 *pp;
    u8 *p;
    u8 *f;
    s32 i;
    u8 one;
    s16 two;

    switch (o->unkFC) {
    case 0:
        D_sc07_010_80185E48[o->state](o);
        if (D_800B99DA & 7) {
            return;
        }
        PosToSVec((u8 *)o + 4, &pos);
        two = 2;
        pp = &pos;
        i = 0;
        one = 1;
        for (f = D_sc07_010_801A7D00; i < 10; i++, f++) {
            if (*f == 0) {
                p = (u8 *)SpawnActor(0x3A9, 0);
                if (p == 0) {
                    return;
                }
                SVecToPos(pp, p + 4);
                AF(p, s16, 0xFC) = two;
                AF(p, s16, 0x70) = i;
                *f = one;
                return;
            }
        }
        break;
    case 1:
        D_sc07_010_80185E54[o->state](o);
        break;
    }
}

void RingBurstStart(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

extern u8 D_sc07_010_80185E60;
extern void ZeroFill();
void RingBurstInit(StageActor *o) {
    s32 i;

    ZeroFill(D_sc07_010_801A7F8C, 0x1C0);
    SVecToPos(&D_sc07_010_80185E60, (u8 *)o + 4);
    for (i = 0; i < 16; i++) {
        D_sc07_010_801A7F8C[i].tm = i / 2 + 1;
        D_sc07_010_801A7F8C[i].ang = (i / 2) * 0x200 + (i & 1) * 0x2D;
        AF(&D_sc07_010_801A7F8C[i], s32, 0x14) = 0x2020C0;
    }
    NextState(o);
}

void RingBurstStep(StageActor *o) {
    s32 i;
    u8 *e;

    for (i = 0; i < 16; i++) {
        e = (u8 *)D_sc07_010_801A7F8C + i * 0x1C;
        AF(e, u16, 6) = (AF(e, u16, 6) - 0x2D) & 0xFFF;
        switch (AF(e, s16, 0)) {
        case 0:
            if (AF(e, s16, 2) != 0) {
                if (--AF(e, s16, 2) == 0) {
                    AF(e, s16, 4) = -0x155;
                    AF(e, s16, 0)++;
                }
            }
            break;
        case 1:
            AF(e, s16, 0xC) += 0x100;
            if (AF(e, s16, 0xC) > 0x1000) {
                AF(e, s16, 0xC) = 0x1000;
            }
            AF(e, s16, 0xE) = AF(e, s16, 0x10) = AF(e, s16, 0xC);
            RingBurstDrawEntry(o, e);
            if (AF(e, s16, 0xC) == 0x1000) {
                AF(e, s16, 2) = 0x1E;
                AF(e, s16, 0)++;
            }
            break;
        case 2:
            CycleRingColor(e);
            RingBurstDrawEntry(o, e);
            if (--AF(e, s16, 2) == -1) {
                AF(e, s16, 0)++;
            }
            break;
        case 3:
            CycleRingColor(e);
            RingBurstDrawEntry(o, e);
            if (AF(e, s16, 0xC) == 0) {
                AF(e, s16, 2) = 0;
                AF(e, s16, 0) = 0;
            }
            break;
        }
    }
}

s32 CycleRingColor(s32 arg0) {
    s32 temp_v0;
    u16 temp_v0_2;

    temp_v0_2 = AF(arg0, u16, 0x18);
    AF(arg0, u16, 0x18) = (u16) (temp_v0_2 + 1);
    temp_v0 = D_sc07_010_80185C70[(temp_v0_2 & 7)];
    AF(arg0, s32, 0x14) = temp_v0;
    return temp_v0;
}

s32 RingBurstDrawEntry(StageActor *arg0, s32 arg1) {
    s32 sp10;

    PosToSVec((u8 *)arg0 + 4, (s32) &sp10);
    return RingBurstDrawQuad(arg1 + 0xC, arg1 + 4, (s32) &sp10, arg1 + 0x14);
}

s32 RingBurstDrawQuad(s32 r, s32 t, s32 u, s32 *c) {
    typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QA;
    QA g;
    WMtx m;
    s32 k;

    g.code = 0x50000000;
    g.p[0] = D_sc07_010_80185E68;
    g.p[1] = D_sc07_010_80185E70;
    g.p[2] = D_sc07_010_80185E78;
    g.p[3] = D_sc07_010_80185E80;
    k = *c;
    g.c[2] = g.c[3] = 0;
    g.c[0] = g.c[1] = k;
    SetScaleMatrix(r, &m);
    RotateMatrixByZYX(t, &m);
    SetMatrixTrans(u, &m);
    return DrawPrimG4MtxDithered(&g, &m);
}

void func_sc07_010_8017FBB8(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

extern u8 D_sc07_010_801A814C[];
extern void ZeroFill();
extern u8 D_sc07_010_80185E88;
extern void ParticleFountainResetParticle(u8 *o);
void ParticleFountainInit(StageActor *o) {
    s32 i;

    ZeroFill(D_sc07_010_801A814C, 0x1100);
    SVecToPos(&D_sc07_010_80185E88, (u8 *)o + 4);
    for (i = 0; i < 0x40; i++) {
        ParticleFountainResetParticle(D_sc07_010_801A814C + i * 0x44);
    }
    NextState(o);
}

extern u8 D_sc07_010_801A814C[];
extern void ParticleFountainResetParticle(u8 *o);
extern s32 FlashStreakDraw(StageActor *arg0, s32 arg1);
void ParticleFountainStep(StageActor *arg0) {
    s32 i;
    u8 *p;

    for (i = 0; i < 0x40; i++) {
        p = D_sc07_010_801A814C + i * 0x44;
        switch (AF(p, s16, 0)) {
        case 0:
            if (--AF(p, s16, 2) == -1) {
                AF(p, s16, 2) = 0x14;
                AF(p, s16, 0)++;
            }
            break;
        case 1:
            if (--AF(p, s16, 2) == -1) {
                ParticleFountainResetParticle(p);
            } else {
                FlashStreakDraw(arg0, (s32)p);
                FlashStreakMove(p);
            }
            break;
        }
    }
}

void ParticleFountainResetParticle(u8 *o) {
    typedef struct { u8 b[8]; } B8;
    s32 a, b;
    u16 n;
    u8 *p;

    AF(o, s16, 0) = 0;
    AF(o, s16, 2) = (rand() & 7) + 1;
    AF(o, s16, 0xC) = -((rand() & 3) * 0x71);
    a = rand();
    b = rand();
    AF(o, s16, 0xE) = (a & 3) * 0x400 + (b & 3) * 0x11C + (rand() & 3) * 0x38;
    n = AF(o, u16, 4);
    AF(o, u16, 4) = n + 1;
    AF(o, s32, 8) = D_sc07_010_80185C70[n & 7];
    RotateVectorX(AF(o, s16, 0xC), &D_sc07_010_80185E90, o + 0x1C);
    RotateVectorY(AF(o, s16, 0xE), o + 0x1C, o + 0x1C);
    p = o + 0x2C;
    RotateVectorX(AF(o, s16, 0xC), &D_sc07_010_80185EA0, p);
    RotateVectorY(AF(o, s16, 0xE), p, p);
    *(B8 *)(o + 0x3C) = *(B8 *)&D_sc07_010_80185EB0;
    AF(o, s16, 0x16) = 0x1000;
    if (rand() & 1) {
        AF(o, s16, 0x14) = 0x400;
        AF(o, s16, 0x18) = 0x7000;
    } else {
        AF(o, s16, 0x14) = AF(o, s16, 0x18) = 0x1000;
    }
}

void FlashStreakMove(u8 *p) {
    s32 t[3];

    t[0] = AF(p, s32, 0x1C) += AF(p, s32, 0x2C);
    t[1] = AF(p, s32, 0x20) += AF(p, s32, 0x30);
    t[2] = AF(p, s32, 0x24) += AF(p, s32, 0x34);
    AF(p, s16, 0x3C) += ((s16 *)t)[1];
    AF(p, s16, 0x3E) += ((s16 *)t)[3];
    AF(p, s16, 0x40) += ((s16 *)t)[5];
}

s32 FlashStreakDraw(StageActor *arg0, s32 arg1) {
    s32 sp18;

    PosToSVec((u8 *)arg0 + 4, (s32) &sp18);
    return DrawStreakQuad(arg1 + 0x14, arg1 + 0xC, (s32) &sp18, arg1 + 8, /* extra? */ (arg1 + 0x3C));
}

s32 DrawStreakQuad(s32 r, s32 t, s16 *a, s32 *c, s16 *b) {
    typedef struct { SV4 p[4]; s32 uv[4]; s32 col; s32 code; u8 n; } Arg;
    Arg g;
    WMtx m;
    s32 k;

    g.code = 0x50000000;
    g.n = 0x9B;
    g.p[0] = D_sc07_010_80185EB8;
    g.p[1] = D_sc07_010_80185EC0;
    g.p[2] = D_sc07_010_80185EC8;
    g.p[3] = D_sc07_010_80185ED0;
    k = *c;
    g.uv[0] = 0x10009C0;
    g.uv[1] = 0x10009DF;
    g.uv[2] = 0x11F09C0;
    g.uv[3] = 0x11F09DF;
    g.col = k;
    SetScaleMatrix(r, &m);
    RotateMatrixByZYX(t, &m);
    m.t[0] = a[0] + b[0];
    m.t[1] = a[1] + b[1];
    m.t[2] = a[2] + b[2];
    return DrawPrimFT4Mtx(&g, &m);
}

void EndReturnStageHandler(StageActor *o) {
    switch (o->param) {
    case 0:
        D_sc07_010_80185ED8[o->state](o);
        break;
    case 1:
        D_sc07_010_80185EFC[o->state](o);
        break;
    case 2:
        if ((u8)GetFlag(0x123) != 0 && (s16)func_8002AE60() == 0) {
            if ((s16)TestPadAll(0, 0, 0x800) != 0 || (s16)TestPadAll(0, 0, 0x40) != 0) {
                if (func_800CF8B4() != 0) {
                    func_800D1724(&D_sc07_010_801859D0);
                }
            }
        }
        D_sc07_010_80185F10[o->state](o);
        break;
    case 3:
        D_sc07_010_80185F28[o->state](o);
        break;
    case 4:
        D_sc07_010_80185F34[o->state](o);
        break;
    }
    if (o->kind != 0 && (s32)o->model != 0) {
        UpdateModelZYX(o);
    }
}

extern u8 D_sc07_010_801A52E4;
void EndReturnModelAInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc07_010_801A52E4);
    SetModelCullBox(temp_v0, 0x7FFF, 0x7FFF);
    temp_v0->unk80 = (s32) &D_sc07_010_801A924C;
    temp_v0->scale.vx = temp_v0->scale.vy = temp_v0->scale.vz = 0x600;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
    temp_v0->flags = (u16) (temp_v0->flags | 0x90);
    NextState((s32) arg0);
}

void EndReturnModelAShow(StageActor *arg0) {
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    if (EndSceneGetStep((s32) arg0) == 6) {
        temp_s0->rot.vy = 0x400;
        temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 & 0x7FFFFFFF);
        EndReturnSetLight((s32) arg0, 0x80);
        NextState((s32) arg0);
    }
}

void EndReturnWaitStep7(StageActor *arg0) {
    if (EndSceneGetStep(arg0) == 7) {
        SetMoverTimer(arg0, 0x1E);
        NextState(arg0);
    }
}

void EndReturnCameraZoom(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = AF(g_ActiveCamera, s32, 0x10) - 3;
    AF(g_ActiveCamera, s32, 0x10) = temp_v0;
    AF(g_ActiveCamera, s32, 0x14) = temp_v0;
    if (TickTimer(arg0) != 0) {
        NextState(arg0);
    }
}

void EndReturnClearCast(StageActor *arg0) {
    s32 temp_v0;
    StageActor *temp_v0_2;
    StageActor *temp_v0_3;
    StageActor *temp_v0_4;
    StageActor *temp_v0_5;

    temp_v0 = AF(g_ActiveCamera, s32, 0x10) - 3;
    AF(g_ActiveCamera, s32, 0x10) = temp_v0;
    AF(g_ActiveCamera, s32, 0x14) = temp_v0;
    if (func_8013D13C(0xA) == 0) {
        D_800B9AAC = 0x7FFF;
        D_800B9B00 = 0x7FFF;
        StartSeqPlayer();
        temp_v0_2 = FindActorByKind(0x397);
        if (temp_v0_2 != 0) {
            DespawnActor(temp_v0_2);
        }
        temp_v0_3 = FindActorByKind(0x395);
        if (temp_v0_3 != 0) {
            DespawnActor(temp_v0_3);
        }
        temp_v0_4 = FindActorByKind(0x396);
        if (temp_v0_4 != 0) {
            DespawnActor(temp_v0_4);
        }
        temp_v0_5 = FindActorByKind(0x398);
        if (temp_v0_5 != 0) {
            DespawnActor(temp_v0_5);
        }
        SetMoverTimer(arg0, 0x1E);
        NextState(arg0);
    }
}

void EndReturnSetStep8(StageActor *arg0) {
    if (TickTimer(arg0) != 0) {
        EndSceneSetStep(0x8);
        NextState(arg0);
    }
}

void EndReturnDimWaitStep9(StageActor *arg0) {
    EndReturnDimLight();
    if (EndSceneGetStep() == 9) {
        SetMoverTimer(arg0, 0x1E);
        NextState(arg0);
    }
}

void EndReturnDimThenFly(StageActor *arg0) {
    EndReturnDimLight();
    if (TickTimer(arg0) != 0) {
        EndReturnSaveFlyStart(arg0);
        NextState(arg0);
    }
}

void EndReturnFlyOut(StageActor *arg0) {
    EndReturnDimLight();
    if (EndReturnFlyToMark(arg0) != 0) {
        EndSceneSetStep(0xA);
        DespawnActor(arg0);
    }
}

void EndReturnSetLight(StageActor *arg0, s32 arg1) {
    D_sc07_010_801A9250 = (s16) arg1;
    D_sc07_010_801A924E = (s16) arg1;
    D_sc07_010_801A924C = (s16) arg1;
}

void EndReturnDimLight(void) {
    s16 *p;

    p = &D_sc07_010_801A924C;
    *p -= 8;
    if (*p < -0xFF) {
        *p = -0xFF;
    }
    D_sc07_010_801A924E = D_sc07_010_801A9250 = *p;
}

extern void func_8001C810();
extern u8 D_sc07_010_8019D52C;
void EndReturnModelBInit(StageActor *arg0) {
    ModelObj *temp_v0;

    if ((arg0->model = temp_v0 = AllocActorModel()) == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001C810(temp_v0, (s32) &D_sc07_010_8019D52C);
    SetModelCullBox(temp_v0, 0x7FFF, 0x7FFF);
    temp_v0->scale.vx = temp_v0->scale.vy = temp_v0->scale.vz = 0x600;
    temp_v0->unk80 = (s32) &D_sc07_010_801A9254;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0xC0000000);
    temp_v0->flags = (u16) (temp_v0->flags | 0x30);
    NextState((s32) arg0);
}

extern u8 D_sc07_010_801A9260;
extern u8 D_sc07_010_801A9261;
extern u8 D_sc07_010_801A9262;
extern u8 D_sc07_010_801A9270;
extern u8 D_sc07_010_801A9272;
extern u8 D_sc07_010_801A9282;
void func_sc07_010_8018078C(StageActor *o) {
    ModelObj *p;

    p = o->model;
    if (EndSceneGetStep() == 6) {
        p->unk04 &= 0x7FFFFFFF;
        NextState((s32) o);
        D_sc07_010_801A9261 = 0xFF;
        D_sc07_010_801A9282 = 0xFF;
        *(u8 *)&D_sc07_010_801A9290 = 0xFF;
        D_sc07_010_801A9261 = 0xFF;
        D_sc07_010_801A9272 = 0xFF;
        D_sc07_010_801A9270 = 0xFF;
        D_sc07_010_801A9261 = 0xFF;
        D_sc07_010_801A9262 = 0xFF;
        D_sc07_010_801A9260 = 0xFF;
    }
}

void func_sc07_010_80180834(StageActor *arg0) {
    ModelObj *temp_v0;

    EndReturnModelBFlicker();
    temp_v0 = arg0->model;
    temp_v0->rot.vy = (u16) ((u16)temp_v0->rot.vy + 0x10);
    if (EndSceneGetStep() == 9) {
        SetMoverTimer((s32) arg0, 0x1E);
        NextState((s32) arg0);
    }
}

void func_sc07_010_80180894(StageActor *arg0) {
    ModelObj *temp_v1;

    EndReturnModelBFlicker();
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x10);
    if (TickTimer((s32) arg0) != 0) {
        EndReturnSaveFlyStart((s32) arg0);
        NextState((s32) arg0);
    }
}

void func_sc07_010_801808F0(StageActor *arg0) {
    ModelObj *temp_v1;

    EndReturnModelBFlicker();
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x10);
    if (EndReturnFlyToMark((s32) arg0) != 0) {
        DespawnActor((s32) arg0);
    }
}

void EndReturnModelBFlicker(u8 *o) {
    SV8 r;
    WMtx m;
    s32 c;
    s32 x;
    s32 k;
    u8 *t;

    c = (rand() & 0xF) ? 0x40000000 : 0x50000000;
    t = AF(o, u8 *, 0x20);
    x = AF(t, s32, 0x4) & 0xCFFFFFFF;
    k = c | 0x40000000;
    AF(t, s32, 0x4) = x | k;
    r.x = AF(o, s16, 0x108) += 0x80;
    r.y = AF(o, s16, 0x10A) += 0x100;
    r.z = 0;
    RotMatrixYXZ(&r, &m);
    r.x = r.y = 0;
    r.z = 0x200;
    ApplyMatrixSV(&m, &r, &r);
    *(s32 *)&D_sc07_010_801A9254 = D_sc07_010_801A9264 = D_sc07_010_801A9274 = r.x;
    D_sc07_010_801A9258 = D_sc07_010_801A9268 = D_sc07_010_801A9278 = r.y;
    D_sc07_010_801A925C = D_sc07_010_801A926C = D_sc07_010_801A927C = r.z;
}

void EndReturnSaveFlyStart(StageActor *arg0) {
    CopyPosInt((u8 *)arg0 + 4, (u8 *)arg0 + 0x10);
    arg0->work100 = (u16) (u16)arg0->model->scale.vx;
    SetMoverTimer(arg0, 0);
}

s32 EndReturnFlyToMark(StageActor *o) {
    ModelObj *m;
    s32 t;
    s16 v;

    t = o->timer;
    m = o->model;
    if (t < 0x3C) {
    o->pos[0].h.i = o->vel[0].h.i + (D_sc07_010_80185F50.x - o->vel[0].h.i) * t / 60;
    o->pos[1].h.i = o->vel[1].h.i + (D_sc07_010_80185F50.y - o->vel[1].h.i) * o->timer / 60;
    o->pos[2].h.i = o->vel[2].h.i + (D_sc07_010_80185F50.z - o->vel[2].h.i) * o->timer / 60;
    v = o->work100 + (D_sc07_010_80185F50.pad - o->work100) * o->timer / 60;
    m->scale.vx = m->scale.vy = m->scale.vz = v;
        o->timer++;
        return 0;
    }
    return 1;
}

extern u8 D_sc07_010_8019F8EC;
extern u8 D_sc07_010_80185F58;
extern s16 D_sc07_010_80185F88;
extern s16 D_sc07_010_80185F8A;
extern s16 D_sc07_010_80185F8C;
void EndReturnMorphInit(StageActor *o) {
    ModelObj *r;

    MimeRebuild(&D_sc07_010_8019F5EC, &D_sc07_010_8019F8F4, &D_sc07_010_8019FBF4, 0, 0);
    if ((o->model = r = AllocActorModel()) == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, &D_sc07_010_8019F8EC);
    SetModelCullBox(r, 0x7FFF, 0x7FFF);
    r->unk80 = (s32)&D_sc07_010_80185F58;
    r->unk04 |= 0xD0000000;
    AF(r, u16, 0x2C) |= 0xB0;
    D_sc07_010_80185F88 = D_sc07_010_80185F8A = D_sc07_010_80185F8C = 0;
    AF(r, s16, 0x18) = AF(r, s16, 0x1A) = AF(r, s16, 0x1C) = 0;
    NextState(o);
}

void func_sc07_010_80180CD4(StageActor *o) {
    ModelObj *p;

    p = o->model;
    if (EndSceneGetStep() == 8) {
        p->unk04 &= 0x7FFFFFFF;
        NextState((s32) o);
    }
}

void func_sc07_010_80180D30(StageActor *o) {
    ModelObj *m;

    m = o->model;
    EndReturnMorphSpin(o);
    func_sc07_010_80181224(o);
    m->scale.vy += 0x10;
    if (m->scale.vy >= 0x24A) {
        m->scale.vy = 0x249;
    }
    EndReturnMorphMatchScale(o);
    if (m->scale.vy == 0x249) {
        o->unkFC = 0;
        SetMoverTimer(o, 0x5A);
        NextState(o);
    }
}

void func_sc07_010_80180DC4(StageActor *arg0) {
    ModelObj *temp_s1;

    temp_s1 = arg0->model;
    EndReturnMorphSpin();
    func_sc07_010_80181224((s32) arg0);
    if (TickTimer((s32) arg0) != 0) {
        if (arg0->unkFC != 0) {
            if (temp_s1->rot.vy >= 0x400) {
                temp_s1->rot.vy = 0x400;
                arg0->unkFC = 0;
                NextState((s32) arg0);
            }
        } else if (temp_s1->rot.vy < 0x400) {
            arg0->unkFC = 1;
        }
    }
}

void EndReturnMorphGrow(StageActor *o) {
    ModelObj *m;
    s32 t;
    m = o->model;
    t = o->unkFC * 286 / 60 + 0xD6;
    AF(g_ActiveCamera, s32, 0x10) = t;
    AF(g_ActiveCamera, s32, 0x14) = t;
    t = (o->unkFC << 11) / 60 + 0x400;
    m->rot.vy = t;
    t = o->unkFC * 1463 / 60 + 0x249;
    m->scale.vy = t;
    EndReturnMorphMatchScale();
    MimeRebuild(&D_sc07_010_8019F5EC, &D_sc07_010_8019F8F4, &D_sc07_010_8019FBF4, 0, (o->unkFC << 12) / 60);
    o->unkFC++;
    if (o->unkFC > 0x3C) {
        o->unkFC = 0x3C;
        m->unk04 |= 0x80000000;
        func_sc07_010_801810F8(o);
        EndSceneSetStep(9);
        D_sc07_010_801A9287 = 5;
        D_sc07_010_801A9288 = 0xE10000BB;
        D_sc07_010_801A928F = 0x66;
        D_sc07_010_801A928E = 0x80;
        D_sc07_010_801A928D = 0x80;
        D_sc07_010_801A928C = 0x80;
        D_sc07_010_801A9290 = -0x80;
        D_sc07_010_801A9292 = -0x10;
        D_sc07_010_801A9294 = 0;
        D_sc07_010_801A9295 = 0xE0;
        D_sc07_010_801A9296 = 0x7FC0;
        D_sc07_010_801A9298 = 0x100;
        D_sc07_010_801A929A = 0x20;
        D_sc07_010_801A929F = 5;
        D_sc07_010_801A92A0 = 0xE10000BB;
        D_sc07_010_801A92A7 = 0x66;
        D_sc07_010_801A92A6 = 0x80;
        D_sc07_010_801A92A5 = 0x80;
        D_sc07_010_801A92A4 = 0x80;
        D_sc07_010_801A92A8 = -0x80;
        D_sc07_010_801A92AA = -0x10;
        D_sc07_010_801A92AC = 0;
        D_sc07_010_801A92AD = 0xE0;
        D_sc07_010_801A92AE = 0x7FC0;
        D_sc07_010_801A92B0 = 0x100;
        D_sc07_010_801A92B2 = 0x20;
        NextState(o);
    }
}

extern u8 D_sc07_010_801A9284[];
void func_sc07_010_801810F8(StageActor *arg0) {
    typedef struct { u16 v; } U16R;

    if (EndSceneGetStep(arg0) == 0xC) {
        DespawnActor(arg0);
        return;
    }
    ((PTag *)(D_sc07_010_801A9284 + ((U16R *)&D_800B9A02)->v * 0x18))->addr = ((PTag *)D_800A6620[((U16R *)&D_800B9A02)->v])->addr;
    ((PTag *)D_800A6620[((U16R *)&D_800B9A02)->v])->addr = (u32)(D_sc07_010_801A9284 + ((U16R *)&D_800B9A02)->v * 0x18);
}

void EndReturnMorphMatchScale(u8 *o) {
    u8 *m;
    s16 v;

    m = AF(o, u8 *, 0x20);
    v = AF(m, s16, 0x1A);
    AF(m, s16, 0x1C) = v;
    AF(m, s16, 0x18) = (v << 7) / 94;
}

void EndReturnMorphSpin(u8 *o) {
    u8 *m;

    m = AF(o, u8 *, 0x20);
    AF(m, s16, 0x12) = (AF(m, s16, 0x12) + 0x44) & 0xFFF;
}

void func_sc07_010_80181224(void) {
    s16 *p;

    p = &D_sc07_010_80185F88;
    *p += 4;
    if (*p > 0xFF) {
        *p = 0xFF;
    }
    D_sc07_010_80185F8A = D_sc07_010_80185F8C = *p;
}

void EndReturnPromptStart(StageActor *arg0) {
    if (EndSceneGetStep(arg0) == 0xA) {
        PlaySoundId(0xC16, 0);
        EndReturnPromptResetFade(arg0, (s32) &D_sc07_010_80185F90, (s32) &D_sc07_010_80185FC0);
        EndReturnPromptResetFade(arg0, (s32) (&D_sc07_010_80185F90 + 8), (s32) (&D_sc07_010_80185FC0 + 4));
        EndReturnPromptResetFade(arg0, (s32) (&D_sc07_010_80185F90 + 0x10), (s32) (&D_sc07_010_80185FC0 + 8));
        NextState(arg0);
    }
}

void EndReturnPromptWait(StageActor *arg0) {
    if (EndReturnPromptStepFades() != 0) {
        if (GetPadPressed(0) & 0xF0) {
            if ((func_8002AE60() << 0x10) != 0) {
                EndSceneSetStep(0xB);
            } else {
                func_800D1724((s32) &D_sc07_010_801859D0);
            }
            NextState(arg0);
        }
    } else {
        EndReturnPromptDrawTri(arg0);
    }
}

void func_sc07_010_80181394(StageActor *arg0) {
    if (EndSceneGetStep(arg0) == 0xC) {
        DespawnActor(arg0);
    }
}

s32 EndReturnPromptDrawTri(StageActor *arg0) {
    return DrawPrimG3Screen((s32) &D_sc07_010_80185FA8);
}

s32 EndReturnPromptResetFade(StageActor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v0;

    temp_v0 = AF(arg1, u16, 6);
    AF(arg1, s16, 0) = 0;
    AF(arg1, u16, 2) = temp_v0;
    AF(arg2, s32, 0) = 0;
    return (s32) temp_v0;
}

s32 EndReturnPromptStepFades(void) {
    s32 c;
    s32 i;
    s16 *e;
    u8 *f;
    s16 k;
    s32 v;

    c = 0;
    for (i = 0; i < 3; i++) {
        e = (s16 *)(&D_sc07_010_80185F90 + i * 8);
        f = &D_sc07_010_80185FC0 + i * 4;
        k = e[0];
        switch (k) {
        case 0:
            if (--e[1] == -1) {
                e[0]++;
            }
            break;
        case 1:
            v = f[0];
            v += 0x10;
            if (v > 0xFF) {
                v = 0xFF;
                e[0] = k + 1;
            }
            v |= v << 16 | v << 8;
            *(u32 *)f = v;
            break;
        case 2:
            v = f[0];
            v -= 0x10;
            if (v < 0) {
                v = 0;
                e[0] = k + 1;
            }
            v |= v << 16 | v << 8;
            *(u32 *)f = v;
            break;
        case 3:
            c++;
            break;
        }
    }
    return c == 3;
}

void func_sc07_010_80181534(StageActor *arg0) {
    if (EndSceneGetStep(arg0) == 0xB) {
        StartFade(4);
        NextState(arg0);
    }
}

void EndReturnFadeToPicture(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = D_800AF7CE + 4;
    D_800AF7CE = temp_v0;
    if ((u32) (temp_v0 & 0xFFFF) >= 0xFFU) {
        D_800AF7CE = 0xFF;
    }
    DrawFadeBlack((s32) (u8) D_800AF7CE, 0);
    if (D_800AF7CE == 0xFF) {
        EndSceneSetStep(0xC);
        StartFade(0);
        D_800B9A11 = 1;
        SetScreenMode2(7);
        D_800B9A18 = 0;
        NextState(arg0);
    }
}

void func_sc07_010_80181620(StageActor *arg0) {
    if (EndReturnPictureLoad() != 0) {
        arg0->unkFC = 0;
        NextState((s32) arg0);
    }
}

void func_sc07_010_8018165C(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->unkFC + 4;
    arg0->unkFC = temp_v0;
    if ((s16) temp_v0 >= 0x80) {
        arg0->unkFC = 0x80U;
    }
    EndReturnPictureDraw((s32) D_800B9A02, (s32) (s16) (u16)arg0->unkFC);
    if ((s16) (u16)arg0->unkFC == 0x80) {
        NextState((s32) arg0);
    }
}

void func_sc07_010_801816D4(StageActor *arg0) {
    if (GetPadPressed(0) & 0xF0) {
        NextState(arg0);
    }
    EndReturnPictureDraw((s32) D_800B9A02, (s32) arg0->unkFC);
}

void EndReturnPictureExit(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->unkFC - 4;
    arg0->unkFC = temp_v0;
    if ((s16) (temp_v0) < 0) {
        arg0->unkFC = 0U;
    }
    EndReturnPictureDraw((s32) D_800B9A02, (s32) (s16) (u16)arg0->unkFC);
    if ((s16) arg0->unkFC == 0) {
        SetScreenMode2(1);
        D_800B9A18 = 2;
        g_Status = 1;
        func_800D1724((s32) &D_sc07_010_801859D0);
        NextState((s32) arg0);
    }
}

void func_sc07_010_801817C8(void) {
}

void EndReturnPictureDraw(s32 n, s32 c) {
    SprT *p0, *p1, *p2, *p3, *p4, *p5;
    u8 *base;
    s32 off;
    u8 *q1, *q2, *q3, *q4, *q5;
    u32 *t0, *t1, *t2, *t3, *t4, *t5;

    base = (u8 *)D_sc07_010_801A92B4;
    off = n * 0x90;

    p0 = (SprT *)(off + base);
    q1 = base + 0x18;
    p1 = (SprT *)(off + q1);
    q2 = base + 0x30;
    p2 = (SprT *)(off + q2);
    q3 = base + 0x48;
    p3 = (SprT *)(off + q3);
    q4 = base + 0x60;
    p4 = (SprT *)(off + q4);
    q5 = base + 0x78;
    p5 = (SprT *)(off + q5);
    AF(p0, u8, 3) = 5;
    t0 = (u32 *)(base + 0x4);
    *(u32 *)(off + (u8 *)t0) = 0xE100008A;
    p0->code = 0x64;
    p0->r = p0->g = p0->b = c;
    p0->x = -0x140;
    p0->y = -0xF0;
    p0->u = 0;
    p0->v = 0;
    p0->clut = 0x7800;
    p0->w = 0x100;
    p0->h = 0x100;
    AF(p1, u8, 3) = 5;
    t1 = (u32 *)(base + 0x1c);
    *(u32 *)(off + (u8 *)t1) = 0xE100008C;
    p1->code = 0x64;
    p1->r = p1->g = p1->b = c;
    p1->x = -0x40;
    p1->y = -0xF0;
    p1->u = 0;
    p1->v = 0;
    p1->clut = 0x7800;
    p1->w = 0x100;
    p1->h = 0x100;
    AF(p2, u8, 3) = 5;
    t2 = (u32 *)(base + 0x34);
    *(u32 *)(off + (u8 *)t2) = 0xE100008E;
    p2->code = 0x64;
    p2->r = p2->g = p2->b = c;
    p2->x = 0xC0;
    p2->y = -0xF0;
    p2->u = 0;
    p2->v = 0;
    p2->clut = 0x7800;
    p2->w = 0x100;
    p2->h = 0x100;
    AF(p3, u8, 3) = 5;
    t3 = (u32 *)(base + 0x4c);
    *(u32 *)(off + (u8 *)t3) = 0xE100009A;
    p3->code = 0x64;
    p3->r = p3->g = p3->b = c;
    p3->x = -0x140;
    p3->y = 0x10;
    p3->u = 0;
    p3->v = 0;
    p3->clut = 0x7800;
    p3->w = 0x100;
    p3->h = 0x100;
    AF(p4, u8, 3) = 5;
    t4 = (u32 *)(base + 0x64);
    *(u32 *)(off + (u8 *)t4) = 0xE100009C;
    p4->code = 0x64;
    p4->r = p4->g = p4->b = c;
    p4->x = -0x40;
    p4->y = 0x10;
    p4->u = 0;
    p4->v = 0;
    p4->clut = 0x7800;
    p4->w = 0x100;
    p4->h = 0x100;
    AF(p5, u8, 3) = 5;
    t5 = (u32 *)(base + 0x7c);
    *(u32 *)(off + (u8 *)t5) = 0xE100009E;
    p5->code = 0x64;
    p5->r = p5->g = p5->b = c;
    p5->x = 0xC0;
    p5->y = 0x10;
    p5->u = 0;
    p5->v = 0;
    p5->clut = 0x7800;
    p5->w = 0x100;
    p5->h = 0x100;
    ((PTag *)p0)->addr = ((PTag *)D_800A6620[n])->addr;
    ((PTag *)D_800A6620[n])->addr = (u32)p0;
    ((PTag *)p1)->addr = ((PTag *)D_800A6620[n])->addr;
    ((PTag *)D_800A6620[n])->addr = (u32)p1;
    ((PTag *)p2)->addr = ((PTag *)D_800A6620[n])->addr;
    ((PTag *)D_800A6620[n])->addr = (u32)p2;
    ((PTag *)p3)->addr = ((PTag *)D_800A6620[n])->addr;
    ((PTag *)D_800A6620[n])->addr = (u32)p3;
    ((PTag *)p4)->addr = ((PTag *)D_800A6620[n])->addr;
    ((PTag *)D_800A6620[n])->addr = (u32)p4;
    ((PTag *)p5)->addr = ((PTag *)D_800A6620[n])->addr;
    ((PTag *)D_800A6620[n])->addr = (u32)p5;
}

void EndSparkSpriteMain(Prop *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk34.w;
    switch (temp_v1) {                              /* irregular */
    case 0:
        D_sc07_010_80186070[arg0->state]();
        return;
    case 1:
        EndSparkSpriteMain_1((s32) arg0);
        return;
    }
}

extern u8 D_800D387C;
extern u8 D_sc07_010_80185FD0;
extern void InitSpriteKind3();
extern void StartSpriteAnim();
void EndSparkSpriteInit(Prop *o) {
    SpriteRec *r;
    u8 *a;
    u8 *d;
    s32 n;

    r = o->model;
    InitSpriteKind3(r, &D_800D387C, 0, 0);
    a = (u8 *)o + 0x24;
    d = &D_sc07_010_80185FD0;
    r->unk27 = 0x9C;
    r->unk04 |= 0x50000000;
    n = o->unk2C.w;
    r->unk24[0] = 0xC0;
    r->unk24[1] = 0x40;
    r->unk24[2] = 0x20;
    r->unk18[1] = (8 - n) * 0x600;
    r->unk18[0] = r->unk18[1];
    StartSpriteAnim(r, a, d, n);
    o->state++;
}

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void EndSparkSpriteStep_1(Prop *o) {
    V3 v;

    D_sc07_010_80186088[0] = -(o->unk2C.w << 18);
    RotateVectorX((s16)o->unk30.h.frac, &D_sc07_010_80186088[-2], &v);
    RotateVectorY(o->unk30.h.i, &v, &v);
    o->vel[0].w = v.x;
    o->vel[1].w = v.y;
    o->vel[2].w = v.z;
    o->timer = 8;
    o->state++;
}

void EndSparkSpriteStep_2(Prop *o) {
    if (--o->timer == -1) {
        o->vel[0].w >>= 1;
        o->vel[1].w >>= 1;
        o->vel[2].w >>= 1;
        o->state++;
    } else {
        MoveProp(o);
    }
}

void EndSparkSpriteStep_3(Prop *arg0) {
    u16 temp_v0_2;
    u8 temp_v0;
    u8 temp_v1;
    void *temp_s0;

    temp_s0 = arg0->model;
    MoveProp((s32) arg0);
    temp_v0 = AF(temp_s0, u8, 0x24) - 4;
    AF(temp_s0, u8, 0x24) = temp_v0;
    if ((u32) (temp_v0 & 0xFF) >= 0xC1U) {
        AF(temp_s0, u8, 0x24) = 0U;
    }
    temp_v1 = AF(temp_s0, u8, 0x24);
    if (temp_v1 < (u8) AF(temp_s0, u8, 0x25)) {
        AF(temp_s0, u8, 0x25) = temp_v1;
    }
    if (AF(temp_s0, u8, 0x24) < (u8) AF(temp_s0, u8, 0x26)) {
        AF(temp_s0, u8, 0x26) = AF(temp_s0, u8, 0x24);
    }
    temp_v0_2 = AF(temp_s0, u16, 0x18) + 0x100;
    AF(temp_s0, u16, 0x18) = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x4001) {
        AF(temp_s0, u16, 0x18) = 0x4000U;
    }
    AF(temp_s0, u16, 0x1A) = (u16) AF(temp_s0, u16, 0x18);
    if (AF(temp_s0, u8, 0x24) == 0) {
        FreeProp((s32) arg0);
    }
}

void EndSparkSpriteMain_1(Prop *arg0) {
    D_sc07_010_80186090[arg0->state]();
}

extern u8 D_800D387C;
extern void InitSpriteKind3();
extern u8 D_sc07_010_80186020;
extern void StartSpriteAnim();
void func_sc07_010_80181E5C(Prop *o) {
    SpriteRec *m;

    m = o->model;
    InitSpriteKind3(m, &D_800D387C, 0, 0);
    m->unk27 = 0x9C;
    m->unk18[0] = m->unk18[1] = 0x3000;
    m->unk04 |= 0x50000000;
    StartSpriteAnim(m, (u8 *)o + 0x24, &D_sc07_010_80186020);
    o->state++;
}

void func_sc07_010_80181EEC(Prop *arg0) {
    u16 temp_v0;
    void *temp_a0;

    temp_a0 = arg0->model;
    temp_v0 = AF(temp_a0, u16, 0x1A) - 0x100;
    AF(temp_a0, u16, 0x1A) = temp_v0;
    AF(temp_a0, u16, 0x18) = temp_v0;
    if (StepSpriteAnim((s32) temp_a0, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

s32 EndReturnPictureLoad(void) {
    return RequestLoad(0, 0, (s32) &D_800AF608, 0, /* extra? */ 0);
}
