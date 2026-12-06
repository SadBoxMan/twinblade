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
extern void (*D_sc03_030_80185850[])();
extern s32 func_800D222C();
extern void func_8001CF30();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc03_030_80185838;
extern void (*D_sc03_030_80185858[])();
extern u8 D_sc03_030_80185844;
extern void (*D_sc03_030_801858D8[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_030_801858E0[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern u8 D_sc03_030_80185918;
extern void StartPlayerActionScript();
extern void RoomCameraUpdate();
extern void (*D_sc03_030_80185960[])();
extern void (*D_sc03_030_80185974[])();
extern void (*D_sc03_030_8018597C[])();
extern void (*D_sc03_030_80186160[])();
extern void NextState();
extern void (*D_sc03_030_8018686C[])();
extern u8 g_PlayerTarget;
extern s32 SVecDist();
extern void (*D_sc03_030_80186884[])();
extern void (*D_sc03_030_8018688C[])();
extern void (*D_sc03_030_801868A4[])();
extern void (*D_sc03_030_801869A4[])();
extern void (*D_sc03_030_801869F0[])();
extern void (*D_sc03_030_80186A44[])();

void WaterSplashFxMain(Effect *arg0) {
    D_sc03_030_80185850[arg0->state]();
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
    o = func_800D222C(a, &D_sc03_030_80185838, 0xFD);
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
    D_sc03_030_80185858[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc03_030_80185844, 0x18);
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

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 TickTimer();
extern void MoveObject();
extern void DespawnActor();
extern u8 D_sc03_030_80186028;
extern s32 StepSpriteAnim();
extern void FreeProp();

extern void FreeActor();
extern void RodTipSpriteFree();
extern void ZeroFill();

extern void BumpSub2Copy();
extern void RoomEntryActionStep_2_1();
extern void (*D_sc03_030_80186494[])();
extern void DespawnIfFar();
extern s32 D_sc03_030_80186694[];
extern s32 AllocActorSprite();
extern void InitSpriteKindA();
extern void PosToSVec();
extern void ScreenPinSpriteStep();

extern void (*D_sc03_030_8018593C[])();
extern void SetTargetPointToSelf();
extern u8 D_sc03_030_801858EC;
extern void StartRumbleScript();
extern void func_sc03_030_8017DFA0();
extern void func_sc03_030_8017E204();
extern void func_sc03_030_8017E090();
extern void func_sc03_030_8017E194();
extern s32 PlayerEvent02();
extern void NextPlayerActionHandler();
extern s32 RideSteer();
extern void func_sc03_030_8017DF1C();
extern void (*D_sc03_030_8018594C[])();
extern void (*D_sc03_030_80185958[])();
extern s32 func_sc03_030_8017E1E8();
extern s32 ObjLeftHeld();
extern s32 ObjRightHeld();
extern u8 D_sc03_030_8018592C;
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
extern s32 D_801269E4;
extern void SnapCamera();
extern s32 D_sc03_030_801E1BB8;
extern void StepTexAnim();
extern void SetVarCF();
extern s32 SpawnActorArg();
extern u8 D_sc03_030_801DF018;
extern u8 D_sc03_030_8118596C;
extern s32 AllocActorModel();
extern void InitModel();
extern void RiderPlace_0CA();
extern s16 D_80126CB0;
extern void (*D_sc03_030_8018689C[])();
extern u8 D_sc03_030_80182178;
extern s32 D_sc03_030_80186894[];
extern void RejectSpawn();
extern u8 D_sc03_030_801B31B0;
extern void HideModel();
extern void (*D_sc03_030_80186934[])();
extern u8 D_sc03_030_801868CC;
extern s32 SetupActor();
extern void UpdateModelZYX();
extern u8 D_sc03_030_80186950;
extern s32 MoveCollideAt();
extern void SpawnActor();
extern s32 RockHitPlayer();
extern u8 D_sc03_030_80186958;
extern u8 D_sc03_030_80186968;
extern u8 D_sc03_030_80186974;
extern void InitSpriteKind2();
extern void StartSpriteAnim();
extern void (*D_sc03_030_801869C4[])();
extern void (*D_sc03_030_801869CC[])();
extern u8 D_sc03_030_801DD870;
extern u8 D_sc03_030_801DD8F0;
extern s32 DistSqToPlayer();
extern u8 D_sc03_030_801DD900;
extern u8 D_sc03_030_801DD860;
extern s32 RodFreeIfOrphaned();
extern void RodPlaceTip();
extern u8 D_sc03_030_80186A14;
extern void InitSpriteKind3();

extern u8 D_sc03_030_8018687C;
extern u16 D_sc03_030_80186880;

extern u8 D_sc03_030_80185904;
extern u8 D_sc03_030_801858F4;
extern s32 EaseAngleFrac();

s32 func_sc03_030_8017E1BC(s32 arg0);
extern void ClearObjPush();
extern u8 D_sc03_030_801858FC;
extern void PlaySe();

extern s16 D_sc03_030_801E1ABE[];
extern s16 D_sc03_030_801E1AC0;
extern s16 D_sc03_030_801E1AC2;
extern s16 D_sc03_030_801E1AC6;
extern s32 D_sc03_030_801E1AC8;
extern void SpawnFromDef();
extern void func_sc03_030_8017DF54();

typedef struct { s16 x, y, z, pad; } SV4;

typedef struct { s32 x, y, z, pad; } V4;
extern void ViewToWorld();
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
extern u8 D_sc03_030_801859FC;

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

extern u8 D_sc03_030_801DA588;
extern u8 D_sc03_030_801DA5E8;
extern u8 D_sc03_030_801DA648;
extern u8 D_sc03_030_801DA6A8;
extern u8 D_sc03_030_801DA708;
extern u8 D_sc03_030_801DA768;
extern u8 D_sc03_030_801DA7C8;
extern u8 D_sc03_030_801DA828;
extern u8 D_sc03_030_801DA888;
extern u8 D_sc03_030_801DA8E8;
extern u8 D_sc03_030_801DA948;
extern u8 D_sc03_030_801DA9A8;
extern u8 D_sc03_030_801DAA08;
extern u8 D_sc03_030_801DAA68;
extern u8 D_sc03_030_801DAAC8;
extern u8 D_sc03_030_801DAB28;
typedef struct { s32 v[8]; } Row8;
extern Row8 D_sc03_030_801E06C4;
extern Row8 D_sc03_030_801E06E4;
extern Row8 D_sc03_030_801E0704;
extern Row8 D_sc03_030_801E0724;
extern Row8 D_sc03_030_801E0744;
extern s32 D_sc03_030_801E1BB4;
extern s32 D_sc03_030_801E1C40;
extern s32 D_sc03_030_801E1C44;
extern void QueueImage();
extern void CopyTexFrame();
extern u16 D_800AF7BE;
extern u16 D_800B99DA;
extern u8 D_sc03_030_801866AC;
extern u8 D_sc03_030_8018677C;
extern u8 D_sc03_030_801867BC;
extern u8 D_sc03_030_801867DC;
extern u8 D_sc03_030_801867FC;
extern u8 D_sc03_030_8018681C;
extern s32 NearestSegmentScreenDist();

typedef union { s32 w; XY s; } UXY;
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { s32 w[4]; } W16;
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
typedef void (*VoidFn)();
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern s32 EaseValueFrac();
typedef struct { s32 a; s32 b; } P8;
typedef struct { s16 v; } S16R;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern s32 GetVarCF();
extern void SyncModelPos();
extern void *g_PlayerModel;
extern s32 D_sc03_030_801859E8[];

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

extern s32 rsin();
extern WorkHead *SpawnPropAt();
extern u8 D_sc03_030_801869BC;
extern u16 D_sc03_030_801869C0;
extern B8 D_sc03_030_801E0764;
extern s32 g_PlayerPosX;
extern s32 D_80126B60;
extern s32 D_80126B64;
extern void StopWithGravity();
extern s32 D_sc03_030_8018598C;
extern s32 D_sc03_030_80185990;
extern s32 D_sc03_030_80185994;
extern void RiderTrail_0CA();
extern s32 RodGetBoneMatrix();
extern SV8 D_sc03_030_801869E0;
extern SV8 D_sc03_030_801869E8;
extern void RotTransSV();
extern void RotMatrixZ();
extern void DrawLine2();

extern s32 D_sc03_030_801869AC[];
extern B8 D_sc03_030_801869B4;

extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();
extern void RotMatrixZYX();
extern u8 *AllocPrim();
extern WMtx D_800AF648;
extern OtRef g_WorldOtOrg[];
extern u16 D_800B9A02[];

extern void (*D_sc03_030_801866A4[])();
extern CV4 D_sc03_030_80186500;
extern CV4 D_sc03_030_8018651C;
extern CV4 D_sc03_030_80186538;
extern CV4 D_sc03_030_80186554;
extern CV4 D_sc03_030_8018658C;
extern CV4 D_sc03_030_801865A8;
extern CV4 D_sc03_030_801865C4;
extern CV4 D_sc03_030_801865E0;
extern CV4 D_sc03_030_80186618;
extern CV4 D_sc03_030_80186634;
extern CV4 D_sc03_030_80186650;
extern CV4 D_sc03_030_8018666C;
extern s32 TraceMap();
extern s32 IsOnScreen();
extern void HitPlayer();
extern u16 D_sc03_030_80186A04[];
extern u16 D_sc03_030_80186A08[];
extern u8 D_sc03_030_80186A0C;

extern s16 *D_sc03_030_80186464[];

extern void func_80020DA4();

extern u8 g_PlayerFocus;
extern WorkHead D_800AF630;
extern void SVecToPos();
extern u16 g_PlayerX;
extern u16 D_80126B62;
extern u16 D_80126B66;
extern u8 D_sc03_030_80186960;


extern void AllowPause();
extern s32 g_PlayerActionScript;

extern s32 GroundDistSqTo();
extern void ShowModel();
extern s32 func_80143994();

void RoomCameraOrbit(Camera *p, s16 *q);
extern s16 D_80126942;
extern s16 D_80126944;
extern s32 PlayerEvent08();
extern void HitPlayerFatal();
extern void MoveProp();
extern B8 D_sc03_030_801E06BC;
extern void WalkToPoint();
extern void func_80175414();
extern void ClearPlayerActionFlag01();

extern u8 D_sc03_030_801DCCE8;
extern s16 D_sc03_030_80186A00[];
extern void SetMoverTimer();
extern B8 D_sc03_030_80186874;
extern u8 D_sc03_030_801B5900;

typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[0x95]; } B254;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern SV8 D_sc03_030_801E1AD8;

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
    GetViewBoundsXZ(&D_sc03_030_801E1AD8, &r, AF(o, s32, 0x60));
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02[0]];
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
    D_sc03_030_801858D8[arg0->unk15]();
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
    D_sc03_030_801858E0[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc03_030_80185904, 0x0B000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_030_80185918, 0x01000000);
}

void RoomEntryActionMain_1(u8 *arg0) {
    D_sc03_030_8018593C[AF(arg0, u8, 0x216)]();
    SetTargetPointToSelf((s32) arg0);
}

void RoomEntryActionStep_1_0(u8 *o) {
    u8 *p = AF(o, u8 *, 0x20);
    s16 t;
    AF(o, s16, 0x136) = 2;
    t = AF(p, s16, 0x12);
    AF(o, s16, 0x210) = AF(o, s16, 0x212) = 0x80;
    AF(o, s16, 0x20C) = 0;
    AF(o, s16, 0x20E) = 0;
    AF(o, s32, 0x200) = 0xB0;
    AF(o, s16, 0x132) = t;
    AllowPause(o);
    BumpSub2Copy(o);
}

void RideStart(u8 *o) {
    B8 v;

    v = D_sc03_030_801E06BC;
    StartRumbleScript(&D_sc03_030_801858EC);
    WalkToPoint(o, &v);
    func_sc03_030_8017DFA0(o);
    if (--AF(o, s32, 0x200) == -1) {
        func_80175414();
        ClearPlayerActionFlag01();
        BumpSub2Copy(o);
    }
}

void RoomEntryActionStep_1_2(s32 arg0) {
    StartRumbleScript((s32) &D_sc03_030_801858EC);
    func_sc03_030_8017DFA0(arg0);
    func_sc03_030_8017E204(arg0);
    func_sc03_030_8017E090(arg0);
    func_sc03_030_8017E194(arg0);
    if (PlayerEvent02(arg0) != 0) {
        BumpSub2Copy(arg0);
    }
    if (AF(arg0, s16, 0xE) < -0xE00) {
        NextPlayerActionHandler(arg0);
    }
}

void func_sc03_030_8017DC20(s32 arg0, s32 arg1) {
    func_sc03_030_8017DFA0(arg0, arg1);
    RideSteer(arg0);
    func_sc03_030_8017E090(arg0);
    func_sc03_030_8017E194(arg0);
    if (PlayerEvent02(arg0) == 0) {
        func_sc03_030_8017DF1C(arg0);
        AF(arg0, u8, 0x216) = (u8) (AF(arg0, u8, 0x216) - 1);
    }
}

void RoomEntryActionMain_2(u8 *arg0) {
    D_sc03_030_8018594C[AF(arg0, u8, 0x216)]();
    SetTargetPointToSelf((s32) arg0);
}

void RoomEntryActionStep_2_0(s32 arg0, s32 arg1) {
    BumpSub2Copy(arg0, arg1);
    RoomEntryActionStep_2_1(arg0);
}

void RoomEntryActionStep_2_1(s32 arg0) {
    StartRumbleScript((s32) &D_sc03_030_801858EC);
    func_sc03_030_8017DFA0(arg0);
    func_sc03_030_8017E204(arg0);
    func_sc03_030_8017E090(arg0);
    func_sc03_030_8017E1BC(arg0);
    if (AF(arg0, s16, 0xE) < -0x1120) {
        ClearObjPush(arg0);
        BumpSub2Copy(arg0);
    }
}

void RoomEntryActionStep_2_2(s32 arg0) {
    s16 *temp_s0;

    ClearObjPush(arg0);
    if (AF(arg0, s16, 0xE) < -0x1180) {
        AF(arg0, s16, 0xE) = -0x1180;
    }
    StartRumbleScript((s32) &D_sc03_030_801858EC);
    func_sc03_030_8017DFA0(arg0);
    RideSteer(arg0);
    func_sc03_030_8017E090(arg0);
    func_sc03_030_8017E1E8(arg0);
    if (AF(arg0, s16, 0xA) >= -0x302) {
        D_sc03_030_801E1ABE[0] = 0x10E;
        temp_s0 = D_sc03_030_801E1ABE - 0x3;
        PosToSVec(arg0 + 4, (s32) temp_s0);
        D_sc03_030_801E1AC8 = 0;
        D_sc03_030_801E1AC6 = 0;
        D_sc03_030_801E1AC2 = 0;
        D_sc03_030_801E1AC0 = 0;
        SpawnFromDef((s32) temp_s0);
        func_sc03_030_8017DF54(arg0);
        NextPlayerActionHandler(arg0);
    }
}

void RoomEntryActionMain_3(u8 *arg0) {
    D_sc03_030_80185958[AF(arg0, u8, 0x216)]();
    SetTargetPointToSelf((s32) arg0);
}

void RoomEntryActionStep_3_0(s32 arg0) {
    StartRumbleScript((s32) &D_sc03_030_801858EC);
    func_sc03_030_8017DFA0(arg0);
    func_sc03_030_8017E204(arg0);
    func_sc03_030_8017E090(arg0);
    func_sc03_030_8017E194(arg0);
    if (PlayerEvent02(arg0) != 0) {
        BumpSub2Copy(arg0);
    }
}

void func_sc03_030_8017DF1C(s32 arg0) {
    AF(arg0, s16, 0x20C) = 0x800;
    AF(arg0, s16, 0x13A) = 1;
    StartRumbleScript((s32) &D_sc03_030_801858F4);
}

void func_sc03_030_8017DF54(s32 arg0) {
    StartRumbleScript((s32) &D_sc03_030_801858FC);
    PlaySe(0x57F);
    AF(arg0, s16, 0x20C) = 0x1000;
    AF(arg0, s16, 0x13A) = 1;
}

void func_sc03_030_8017DFA0(u8 *arg0) {
    u16 *p = &D_800B99DA;
    AF(arg0, s16, 0x20E) = EaseValueFrac(AF(arg0, s16, 0x20E), 0, 10, 1);
    AF(arg0, s16, 0x12E) = 1;
    AF(arg0, s16, 0x128) = AF(arg0, u16, 0x20E) + rsin((*p & 0x3F) << 6) / 4;
    AF(arg0, s16, 0x12C) = rcos((*p & 0x3F) << 6) / 8;
    if (AF(arg0, s16, 0x13A) != 0) {
        AF(arg0, s16, 0x13A) += (s8)AF(arg0, u8, 0x20D);
        AF(arg0, s16, 0x20C) -= 0xE0;
        if (AF(arg0, s16, 0x13A) < 0) {
            AF(arg0, s16, 0x13A) = 0;
            AF(arg0, s16, 0x20C) = 0;
        }
    }
}

void func_sc03_030_8017E090(u8 *o) {
    u16 v;
    u16 x;

    switch (AF(o, u8, 0xA9)) {
    case 0x41:
        if (AF(o, u16, 0xAA) & 0x8000) {
            AF(o, s16, 0x210) = 0;
        } else if (AF(o, u16, 0xAA) & 0x2000) {
            AF(o, s16, 0x210) = 0xFF;
        } else {
            AF(o, s16, 0x210) = 0x80;
        }
        break;
    case 0x53:
    case 0x73:
        AF(o, s16, 0x210) = AF(o, u8, 0xAE);
        break;
    }
    AF(o, u16, 0xAE) = AF(o, u8, 0xAE) | 0x8000;
    v = EaseValueFrac(AF(o, s16, 0x212), AF(o, s16, 0x210), 10, 1);
    AF(o, s16, 0x212) = v;
    x = v | (AF(o, u16, 0xAE) & 0xFF00);
    AF(o, u16, 0xAE) = x;
    AF(o, s16, 0x20E) = (x & 0xFF) * 682 / 256;
    AF(o, u8, 0xA9) = 0x73;
}

void func_sc03_030_8017E194(u8 *o) {
    AF(o, u16, 0xAE) |= 0xFF00;
    AF(o, u16, 0xAA) &= 0xFF40;
    AF(o, u16, 0xAC) &= 0xFF40;
}

s32 func_sc03_030_8017E1BC(s32 arg0) {
    AF(arg0, u16, 0xAE) = (u16) (AF(arg0, u16, 0xAE) | 0xFF00);
    return func_sc03_030_8017E1E8(arg0);
}

s32 func_sc03_030_8017E1E8(s32 arg0) {
    u16 temp_v0;

    temp_v0 = AF(arg0, u16, 0xAA) & 0xFF00;
    AF(arg0, u16, 0xAA) = temp_v0;
    AF(arg0, u16, 0xAC) = (u16) (AF(arg0, u16, 0xAC) & 0xFF00);
    return (s32) temp_v0;
}

void func_sc03_030_8017E204(s32 arg0) {
    AF(arg0, s16, 0x132) = EaseAngleFrac((s32) AF(arg0, s16, 0x132), 0, 0xA, 1);
}

s32 RideSteer(s32 arg0) {
    s32 var_v0;
    s32 var_v0_2;

    if (ObjLeftHeld() != 0) {
        var_v0_2 = AF(arg0, u16, 0x132) + 0x71;
        goto block_4;
    }
    var_v0 = ObjRightHeld(arg0);
    if (var_v0 != 0) {
        var_v0_2 = AF(arg0, u16, 0x132) - 0x71;
block_4:
        var_v0 = var_v0_2 & 0xFFF;
        AF(arg0, u16, 0x132) = (u16) var_v0;
    }
    return var_v0;
}

void func_sc03_030_8017E2A0(void) {
    StartPlayerActionScript((s32) &D_sc03_030_8018592C, 0x0A000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = -0x80;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraPreset(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x1F4;
    g_CameraAngleTarget = 0x71;
    D_8012696A = 0xF1C;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    D_801269E4 = 0x40;
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_030_80185960[arg0->mode]();
}

void RoomCameraOrbit(Camera *p, s16 *q);
extern s16 D_80126942;
extern s16 D_80126944;
void RoomCameraMode_0(Camera *o) {
    SV8 v;
    v.x = 0;
    v.y = D_80126942;
    if (D_80126944 < -0x2A80) {
        v.z = -0x2A80;
    } else {
        v.z = D_80126944;
    }
    RoomCameraOrbit(o, (s16 *) &v);
}

void RoomCameraMode_1(Camera *o) {
    SV8 v;

    AF(o, u16, 0x22) = ((u16)o->angleTo.vy + 0xB) & 0xFFF;
    v.x = 0;
    v.y = D_80126942;
    v.z = D_80126944;
    RoomCameraOrbit(o, (s16 *) &v);
    if (--o->unk9C == -1) {
        SetCameraUpdate(RoomCameraUpdate, 2);
        o->unk9C = 0x40;
    }
}

void RoomCameraMode_2(Camera *o) {
    SV8 v;

    AF(o, s16, 0x22) = EaseAngleFrac(o->angleTo.vy, 0x800, 0x14, 1);
    v.x = 0;
    v.y = D_80126942;
    v.z = D_80126944;
    RoomCameraOrbit(o, (s16 *) &v);
    if (--o->unk9C == -1) {
        g_CameraProjTarget = 0x1F4;
        g_CameraDistTarget = 0x4B0;
        g_CameraAngleTarget = 0x238;
        D_8012696A = 0x800;
        D_8012696C = 0;
        g_CameraOfsTarget = 0;
        D_80126978 = 0;
        D_8012697A = -0x80;
        SetCameraUpdate((s32) RoomCameraUpdate, 0);
        RoomCameraUpdate((s32) &g_Camera);
    }
}

void RoomCameraOrbit(Camera *p, s16 *q) {
    WMtx m;
    SV4 v;
    SV4 o;

    p->proj = (s16) EaseValue(AF(p, s16, 8), AF(p, s16, 0xC), 0x10);
    p->dist = (s16) EaseValue(AF(p, s16, 0x10), AF(p, s16, 0x14), 0x10);
    p->angle.vx = EaseAngle(p->angle.vx, p->angleTo.vx, 0x10);
    p->angle.vy = EaseAngle(p->angle.vy, p->angleTo.vy, 0x10);
    p->angle.vz = EaseAngle(p->angle.vz, p->angleTo.vz, 0x10);
    p->ofs.x = EaseValue(p->ofs.x, p->ofsTo.x, 4);
    p->ofs.y = EaseValue(p->ofs.y, p->ofsTo.y, 4);
    p->ofs.z = EaseValue(p->ofs.z, p->ofsTo.z, 4);
    p->base.vrx = p->ofs.x + q[0];
    p->base.vry = p->ofs.y + q[1];
    p->base.vrz = p->ofs.z + q[2];
    RotMatrixZYX((u8 *)p + 0x18, &m);
    m.t[0] = p->ofs.x + q[0];
    m.t[1] = p->ofs.y + q[1];
    m.t[2] = p->ofs.z + q[2];
    v.x = 0;
    v.y = 0;
    v.z = p->dist;
    LocalToWorld(&m, &v, &o);
    p->base.vpx = o.x;
    p->base.vpy = o.y;
    p->base.vpz = o.z;
}

void RoomFrame(void) {
    if (D_sc03_030_801E1BB8 == 0) {
        PlaySoundId(0x5A2, 0);
        D_sc03_030_801E1BB8 = 1;
    }
    StepTexAnim();
}

void StepTexAnim(void) {
    Row8 t[5];
    s32 s;

    t[0] = D_sc03_030_801E06C4;
    t[1] = D_sc03_030_801E06E4;
    t[2] = D_sc03_030_801E0704;
    t[3] = D_sc03_030_801E0724;
    t[4] = D_sc03_030_801E0744;
    switch (D_sc03_030_801E1BB4) {
    case 0:
        D_sc03_030_801E1C40 = 1;
        D_sc03_030_801E1C44 = 0;
        D_sc03_030_801E1BB4 = 1;
        break;
    case 1:
        if (--D_sc03_030_801E1C40 == 0) {
            D_sc03_030_801E1C40 = 2;
            s = D_sc03_030_801E1C44 * 6;
            QueueImage(t[0].v[D_sc03_030_801E1C44]);
            QueueImage(t[1].v[D_sc03_030_801E1C44]);
            QueueImage(t[2].v[D_sc03_030_801E1C44]);
            QueueImage(t[3].v[D_sc03_030_801E1C44]);
            QueueImage(t[4].v[D_sc03_030_801E1C44]);
            CopyTexFrame(&D_sc03_030_801DA588, s);
            CopyTexFrame(&D_sc03_030_801DA5E8, s);
            CopyTexFrame(&D_sc03_030_801DA648, s);
            CopyTexFrame(&D_sc03_030_801DA6A8, s);
            CopyTexFrame(&D_sc03_030_801DA708, s);
            CopyTexFrame(&D_sc03_030_801DA768, s);
            CopyTexFrame(&D_sc03_030_801DA7C8, s);
            CopyTexFrame(&D_sc03_030_801DA828, s);
            CopyTexFrame(&D_sc03_030_801DA888, s);
            CopyTexFrame(&D_sc03_030_801DA8E8, s);
            CopyTexFrame(&D_sc03_030_801DA948, s);
            CopyTexFrame(&D_sc03_030_801DA9A8, s);
            CopyTexFrame(&D_sc03_030_801DAA08, s);
            CopyTexFrame(&D_sc03_030_801DAA68, s);
            CopyTexFrame(&D_sc03_030_801DAAC8, s);
            CopyTexFrame(&D_sc03_030_801DAB28, s);
            D_sc03_030_801E1C44 = (D_sc03_030_801E1C44 + 1) & 7;
        }
        break;
    }
}

void CopyTexFrame(u16 *arg0, s32 arg1) {
    RECT r;

    r.x = arg0[arg1];
    r.y = arg0[arg1 + 1];
    r.w = arg0[arg1 + 2];
    r.h = arg0[arg1 + 3];
    MoveImage(&r, arg0[arg1 + 4], arg0[arg1 + 5]);
}

void RideHitsHandler(StageActor *arg0) {
    D_sc03_030_80185974[arg0->state]();
}

void RideHitsInit(StageActor *arg0) {
    SetVarCF(4);
    SpawnActorArg(0xCA, 0, arg0);
    SpawnActorArg(0xCA, 1, arg0);
    SpawnActorArg(0xCA, 2, arg0);
    SpawnActorArg(0xCA, 3, arg0);
    NextState(arg0);
}

void RideHitCheck(void) {
    Player *b;
    s32 n;

    b = &g_Player;
    n = GetVarCF();
    if (n & 0xFF) {
        if (PlayerEvent08(b) != 0) {
            n--;
            n &= 0xFF;
            SetVarCF(n);
            if (n == 0) {
                HitPlayerFatal();
            }
        }
    } else if (b->state != 0x1A) {
        HitPlayerFatal();
    }
}

void RiderMain_0CA(StageActor *arg0) {
    D_sc03_030_8018597C[arg0->state]();
}

void RiderSetup_0CA(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc03_030_801DF018);
        temp_v0->pose = &D_sc03_030_8118596C;
        RiderPlace_0CA((s32) arg0);
        NextState((s32) arg0);
    }
}

void RiderRide_0CA(StageActor *o) {
    B8 c;
    s32 r;

    c = D_sc03_030_801E0764;
    r = GetVarCF() & 0xFF;
    if (o->param >= r) {
        AF(o, s32, 4) = g_PlayerPosX;
        AF(o, s32, 8) = D_80126B60;
        o->pos[2].w = D_80126B64;
        StopWithGravity(o);
        AF(o, s32, 0x10) = D_sc03_030_8018598C;
        AF(o, s32, 0x14) = D_sc03_030_80185990;
        o->vel[2].w = D_sc03_030_80185994;
        PlaySoundId(0x580, 0);
        NextState(o);
    } else {
        RiderPlace_0CA(o);
        if (!(D_800B99DA & 3)) {
            RiderTrail_0CA(o, &c);
        }
    }
}

extern void SetPlayerFocus();

extern B8 D_sc03_030_801E076C;
extern s32 MoveCollide();
extern void SetReactionStep();
extern void StopWithHalfGravity();

void RiderFall_0CA(StageActor *o) {
    B8 a;
    B8 b;
    ModelObj *p;

    a = D_sc03_030_801E076C;
    b = D_sc03_030_801E076C;
    p = o->model;
    p->rot.vx = ((u16)p->rot.vx + 0xE3) & 0xFFF;
    p->rot.vz = ((u16)p->rot.vz + 0x71) & 0xFFF;
    if (MoveCollide(o) & 0x6000) {
        RiderTrail_0CA(o, &a);
        RiderTrail_0CA(o, &b);
        ((s32 (*)())SetReactionStep)(o, 0x12); /* MATCH-TRICK: void callee called through an s32 cast, value unused: a call_value sets v0 twice, so sched1 keeps the first call below the addiu s1/s2 (as the original) */
        StopWithHalfGravity(o);
        SetMoverTimer(o, 0x20);
        NextState(o);
    }
}

void RiderLanded_0CA(StageActor *arg0) {
    MoveObject(arg0);
    if (TickTimer(arg0) != 0) {
        DespawnActor(arg0);
    }
}

void RiderPlace_0CA(StageActor *arg0) {
    SV8 c;
    ModelObj *p;
    u8 *s;

    p = arg0->model;
    s = g_PlayerModel;
    AF(p, V16, 0x34) = AF(s, V16, 0x34);
    AF(p, V16, 0x44) = AF(s, V16, 0x44);
    FaceHelper(arg0, D_sc03_030_801859E8[GetVarCF() & 0xFF] + arg0->param * 8, &c);
    arg0->pos[0].h.i = c.x;
    arg0->pos[1].h.i = c.y;
    arg0->pos[2].h.i = c.z;
    SyncModelPos(arg0);
}

void RiderTrail_0CA(StageActor *o, SV8 *d) {
    SV8 v;
    u8 *p;

    v.x = (u16)o->pos[0].h.i;
    v.y = (u16)o->pos[1].h.i;
    v.z = (u16)o->pos[2].h.i;
    v.x += d->x;
    v.y += d->y;
    v.z += d->z;
    p = (u8 *)SpawnPropAt(0x25, &v);
    if (p != 0) {
        AF(p, s32, 0x2C) = d->pad;
    }
}

void EmittedSpriteMain(Prop *arg0) {
    D_sc03_030_80186160[arg0->state]();
}

void EmittedSpriteInit(Prop *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_s1;

    temp_s1 = (arg0->unk2C.w * 0xC) + &D_sc03_030_80186028;
    if (AF(temp_s1, u16, 6) != 0) {
        arg0->timer = (s32) (rand((s32) arg0, arg1, arg2, arg3) % (s32) AF(temp_s1, u16, 6));
    } else {
        arg0->timer = 0;
    }
    arg0->state = (u16) (arg0->state + 1);
}

void EmittedSpriteStep_1(Prop *arg0) {
    struct { s32 x, y, z, w; } range;
    struct { s32 x, y, z, w; } off;
    SpriteRec *obj;
    u8 *ent;
    s32 r;

    obj = arg0->model;
    if (--arg0->timer == -1) {
        InitSpriteKind3(obj, &D_sc03_030_801859FC, 0, 0);
        obj->unk27 = 0x88;
        obj->unk18[1] = 0x4000;
        obj->unk18[0] = 0x4000;
        obj->unk04 |= 0x50000040;
        ent = arg0->unk2C.w * 0xC + &D_sc03_030_80186028;
        StartSpriteAnim(obj, (u8 *)arg0 + 0x24, AF(ent, s32, 0));
        range = AF(AF(ent, u8 *, 8), typeof(range), 0x10);
        r = rand();
        off.x = r % (range.x + 1);
        if (r & 1) off.x = -off.x;
        off.y = r % (range.y + 1);
        if (r & 1) off.y = -off.y;
        off.z = r % (range.z + 1);
        if (r & 1) off.z = -off.z;
        arg0->vel[0].w = AF(AF(ent, u8 *, 8), s32, 0) + off.x;
        arg0->vel[1].w = AF(AF(ent, u8 *, 8), s32, 4) + off.y;
        arg0->vel[2].w = AF(AF(ent, u8 *, 8), s32, 8) + off.z;
        range = AF(AF(ent, u8 *, 8), typeof(range), 0x30);
        r = rand();
        off.x = r % (range.x + 1);
        if (r & 1) off.x = -off.x;
        off.y = r % (range.y + 1);
        if (r & 1) off.y = -off.y;
        off.z = r % (range.z + 1);
        if (r & 1) off.z = -off.z;
        arg0->unk2C.w = AF(AF(ent, u8 *, 8), s32, 0x20) + off.x;
        arg0->unk30.w = AF(AF(ent, u8 *, 8), s32, 0x24) + off.y;
        arg0->unk34.w = AF(AF(ent, u8 *, 8), s32, 0x28) + off.z;
        arg0->timer = AF(ent, u16, 4);
        arg0->state++;
    }
}

void EmittedSpriteStep_2(Prop *o) {
    u8 *s;

    o->vel[0].w += o->unk2C.w;
    o->vel[1].w += o->unk30.w;
    o->vel[2].w += o->unk34.w;
    s = o->model;
    MoveProp(o);
    if (StepSpriteAnim(s, (u8 *)o + 0x24) != 0 || (o->timer != 0 && --o->timer == 0)) {
        FreeProp(o);
    }
}

void PropListEmitterHandler(StageActor *arg0) {
    D_sc03_030_80186494[arg0->state]();
    DespawnIfFar((s32) arg0);
}

void PropListEmitterInit(StageActor *arg0, s32 arg1) {
    NextState(arg0, arg1);
}

void PropListEmitterStep(StageActor *o) {
    SV8 sv;
    s32 flag;
    s16 *p;
    s32 *m;
    u8 *r;

    p = D_sc03_030_80186464[o->unkFC];
    m = (s32 *)&D_800AF648;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    PosToSVec((u8 *)o + 4, &sv);
    gte_ldv0(&sv);
    gte_rtps();
    gte_stsxy(&sv);
    gte_stflg(&flag);
    if (-D_800AF7BE / 2 < sv.y && sv.y < (D_800AF7BE >> 1) + 0x20 && flag >= 0) {
        if (o->timer == 0) {
            while (p[3] != 0xFF) {
                SV8 v;
                v.x = (u16)o->pos[0].h.i;
                v.y = (u16)o->pos[1].h.i;
                v.z = (u16)o->pos[2].h.i;
                v.x += p[0];
                v.y += p[1];
                v.z += p[2];
                r = (u8 *)SpawnPropAt(0x25, &v);
                if (r != 0) {
                    AF(r, s32, 0x2C) = p[3];
                }
                p += 4;
            }
            o->timer = (s32)o->message;
        }
        o->timer--;
    }
}

void ScreenPinSpriteHandler(StageActor *o) {
    CV4 c;
    s32 v;

    D_sc03_030_801866A4[o->state]();
    v = ((D_800B99DA & 1) << 2) | 0xA0;
    c.cd = 0;
    c.r = c.g = c.b = v;
    D_sc03_030_80186500 = c;
    D_sc03_030_8018651C = c;
    D_sc03_030_80186538 = c;
    D_sc03_030_80186554 = c;
    D_sc03_030_8018658C = c;
    D_sc03_030_801865A8 = c;
    D_sc03_030_801865C4 = c;
    D_sc03_030_801865E0 = c;
    D_sc03_030_80186618 = c;
    D_sc03_030_80186634 = c;
    D_sc03_030_80186650 = c;
    D_sc03_030_8018666C = c;
}

void ScreenPinSpriteInit(StageActor *arg0) {
    s32 temp_s2;
    ModelObj *temp_v0;

    temp_s2 = D_sc03_030_80186694[arg0->param];
    temp_v0 = AllocActorSprite();
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        InitSpriteKindA(temp_v0, temp_s2);
        temp_v0->unk2E = 0;
        AF(temp_v0, s16, 0x30) = 0;
        temp_v0->flags = 1;
        PosToSVec((s32) ((u8 *)arg0 + 4), (s32) ((u8 *)arg0 + 0xFC));
        ScreenPinSpriteStep((s32) arg0);
        NextState((s32) arg0);
    }
}

void ScreenPinSpriteStep(StageActor *o) {
    WorkHead *w = &D_800AF630;
    ModelObj *m = o->model;
    u8 *v;
    XY sxy;
    s32 flag;

    if (D_80126CB0 + 0x300 < o->work100) {
        DespawnActor(o);
        return;
    }
    v = (u8 *)o + 0xFC;
    if (SVecDist(&g_PlayerFocus, v) < 0x500) {
        gte_SetRotMatrix(&w->wsm);
        gte_SetTransMatrix(&w->wsm);
        gte_ldv0(v);
        gte_rtps();
        gte_stsxy(&sxy);
        gte_stflg(&flag);
        if (flag & 0x80000000) {
            m->unk04 |= 0x80000000;
        } else {
            m->unk04 &= 0x7FFFFFFF;
            SVecToPos(&sxy, (u8 *)o + 4);
        }
    } else {
        m->unk04 |= 0x80000000;
    }
}

void RoomSoundHandler(StageActor *arg0) {
    D_sc03_030_8018686C[arg0->state]();
}

void RoomSoundWait(StageActor *arg0, s32 arg1, s32 arg2) {
    if (D_80126CB0 < 0x2800) {
        NextState(arg0, arg1, arg2);
    }
}

void RoomSoundUpdate(void) {
    u16 v;
    u16 *p;

    if (!(D_800B99DA & 7)) {
        v = NearestPointDist((s32) &D_sc03_030_801866AC, 0x200);
        if (v != 0xFFFF) {
            PlaySoundId(0x588, (u16) ((0x7F - v * 80 / 512) | 0x1000));
        } else {
            PlaySoundId(4, 0x588);
        }
    }
    if (D_800B99DA & 7) {
        return;
    }
    p = &D_800AF7BE;
    v = NearestSegmentScreenDist(&D_sc03_030_8018677C, *p >> 1);
    if (v != 0xFFFF) {
        PlaySoundId(0x587, (u16) ((0x7F - v * 80 / (*p >> 1)) | 0x1000));
    } else {
        PlaySoundId(4, 0x587);
    }
    if (D_800B99DA & 7) {
        return;
    }
    p = &D_800AF7BE;
    v = NearestSegmentScreenDist(&D_sc03_030_801867BC, *p >> 1);
    if (v != 0xFFFF) {
        PlaySoundId(0x583, (u16) ((0x7F - v * 96 / (*p >> 1)) | 0x1000));
    } else {
        PlaySoundId(4, 0x583);
    }
    if (D_800B99DA & 7) {
        return;
    }
    p = &D_800AF7BE;
    v = NearestSegmentScreenDist(&D_sc03_030_801867DC, (s16) *p);
    if (v != 0xFFFF) {
        PlaySoundId(0x584, (u16) ((0x7F - v * 96 / *p) | 0x1000));
    } else {
        PlaySoundId(4, 0x584);
    }
    if (D_800B99DA & 7) {
        return;
    }
    p = &D_800AF7BE;
    v = NearestSegmentScreenDist(&D_sc03_030_801867FC, (s16) *p);
    if (v != 0xFFFF) {
        PlaySoundId(0x585, (u16) ((0x7F - v * 96 / *p) | 0x1000));
    } else {
        PlaySoundId(4, 0x585);
    }
    if (D_800B99DA & 7) {
        return;
    }
    v = NearestPointDist((s32) &D_sc03_030_8018681C, 0x100);
    if (v != 0xFFFF) {
        PlaySoundId(0x586, (u16) ((0x7F - v * 80 / 256) | 0x1000));
    } else {
        PlaySoundId(4, 0x586);
    }
}

s32 NearestSegmentScreenDist(u8 *p, s32 r0) {
    SV8 s[3];
    s16 r;
    u16 best;
    u16 d1;
    u16 d2;

    best = 0xFFFF;
    gte_SetRotMatrix(&D_800AF648);
    gte_SetTransMatrix(&D_800AF648);
    r = r0;
    while (AF(p, s16, 6) == 0 && best != 0) {
        gte_ldv3(&g_PlayerFocus, p, p + 8);
        gte_rtpt();
        gte_stsxy3(&s[0], &s[1], &s[2]);
        if (s[1].y - r > s[0].y || s[0].y > s[2].y + r) {
            p += 0x10;
            continue;
        }
        if (s[1].y < s[0].y && s[0].y < s[2].y) {
            best = 0;
            continue;
        }
        d1 = (s[1].y - s[0].y >= 0) ? s[1].y - s[0].y : s[0].y - s[1].y;
        d2 = (s[2].y - s[0].y >= 0) ? s[2].y - s[0].y : s[0].y - s[2].y;
        if (d1 > d2) {
            d1 = d2;
        }
        if (best > d1) {
            best = d1;
        }
        p += 0x10;
    }
    return best;
}

s32 NearestPointDist(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0;
    var_s1 = 0xFFFF;
    if (AF(var_s0, s16, 6) == 0) {
        do {
            temp_v0 = SVecDist((s32) &g_PlayerTarget, var_s0);
            temp_v1 = temp_v0 & 0xFFFF;
            if ((temp_v1 < (s16) arg1) && ((u32) temp_v1 < (u32) (var_s1 & 0xFFFF))) {
                var_s1 = temp_v0;
            }
            var_s0 += 8;
        } while (AF(var_s0, s16, 6) == 0);
    }
    return var_s1 & 0xFFFF;
}

void ExpandBurstHandler(StageActor *arg0) {
    D_sc03_030_80186884[arg0->state]();
}

void ExpandBurstInit(StageActor *o) {
    ModelObj *p;

    p = (u8 *)AllocActorModel();
    o->model = p;
    if (p == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(p, &D_sc03_030_801B5900);
    p->scale.vx = 1;
    p->scale.vy = 1;
    p->scale.vz = 1;
    p->flags |= 0x10;
    *(B8 *)&D_sc03_030_8018687C = D_sc03_030_80186874;
    p->unk80 = &D_sc03_030_8018687C;
    p->flags |= 0x80;
    SetScript(o, &D_sc03_030_80182178);
    SetMoverTimer(o, 0);
    NextState(o);
}

void ExpandBurstStep(StageActor *arg0) {
    s32 pad[2];
    s16 temp_v0;
    s32 temp_v0_2;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = rsin(arg0->timer << 5) + 1;
    temp_s0->scale.vz = temp_v0;
    temp_s0->scale.vx = temp_v0;
    temp_s0->scale.vy = (s16) (rsin(arg0->timer << 6) + 1);
    AF(&D_sc03_030_8018687C, u16, 0) = (u16) (AF(&D_sc03_030_8018687C, u16, 0) - 4);
    AF(&D_sc03_030_8018687C, u16, 2) = (u16) (AF(&D_sc03_030_8018687C, u16, 2) - 4);
    D_sc03_030_80186880 -= 4;
    temp_v0_2 = AF(arg0, s32, 0x1C) + 1;
    arg0->timer = temp_v0_2;
    if (temp_v0_2 >= 0x20) {
        FreeActor((s32) arg0);
    }
}

void FocusLeadHandler(StageActor *arg0) {
    D_sc03_030_8018688C[arg0->state]();
}

void FocusLeadWait(StageActor *o) {
    if (g_PlayerActionScript == (s32) &D_sc03_030_8018592C) {
        AF(o, SV8, 0xFC) = *(SV8 *) &g_PlayerFocus;
        NextState(o);
    }
}

/* symbol split: splat split one original object into neighbouring symbols; read through the neighbour (offset form), as the original */
void FocusLeadStep(StageActor *o) {
    u8 *q = (u8 *)o + 0xFC;
    s16 *p = (s16 *)&D_80126B66;
    s16 v;

    v = o->work100 - 8;
    o->work100 = v;
    if (v > *p) {
        o->work100 = *p;
    }
    AF(o, s16, 0xFC) = 0;
    o->workFE = D_80126B62;
    SetPlayerFocus((u8 *)p - 0xE, q);
}

void ParamModelPropHandler(StageActor *arg0) {
    D_sc03_030_8018689C[arg0->state]();
    if (arg0->kind != 0) {
        DespawnIfFar((s32) arg0);
    }
}

void ParamModelPropInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, D_sc03_030_80186894[((u16)arg0->param & 1)]);
    if ((s16) (u16)arg0->param & 0x8000) {
        arg0->model->rot.vz = (u16) (u16)arg0->unkFC;
    }
    arg0->state = 1;
    SetScript((s32) arg0, (s32) &D_sc03_030_80182178);
}

void ParamModelPropIdle(void) {
}

void AheadPopInHandler(StageActor *arg0) {
    D_sc03_030_801868A4[arg0->state]();
}

void AheadPopInInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc03_030_801B31B0);
    arg0->state = 1;
    HideModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc03_030_80182178);
}

void AheadPopInStep(StageActor *o) {
    SV8 v;

    v.x = g_PlayerX;
    v.z = D_80126B66 + 0x1000;
    if (GroundDistSqTo(o, &v) < 0x90000) {
        ShowModel(o);
    } else if ((s32)o->model->unk04 >= 0) {
        FreeActor(o);
    }
}

void DropHazardHandler(StageActor *arg0) {
    D_sc03_030_80186934[arg0->state]();
    if (arg0->kind != 0) {
        DespawnIfFar((s32) arg0);
    }
}

void DropHazardSetup(StageActor *arg0) {
    if (SetupActor((s32) arg0, (s32) ((((u16)arg0->param & 1) * 0x34) + &D_sc03_030_801868CC)) != 0) {
        arg0->state = 1;
        SetScript((s32) arg0, (s32) &D_sc03_030_80182178);
        HideModel((s32) arg0);
        UpdateModelZYX((s32) arg0);
    }
}

void DropHazardWait(StageActor *o) {
    SV8 v;

    v.x = g_PlayerX;
    v.z = D_80126B66;
    if (GroundDistSqTo(o, &v) < 0x24000) {
        ShowModel(o);
        o->state = 3;
    }
}

void DropHazardStay(void) {
}

void DropHazardDrop(StageActor *o) {
    if ((u16)o->param & 1) {
        o->state = 5;
    } else {
        o->state = 4;
    }
    o->ext0 = func_80143994(o, 1);
    o->vel[0].w = o->vel[1].w = o->vel[2].w = 0;
    o->accel[0] = o->accel[2] = 0;
    o->accel[1] = 0x18000;
}

void DropHazardFallSmall(StageActor *arg0) {
    void *temp_a0;
    void *temp_v0;

    temp_v0 = arg0->ext0;
    if (temp_v0 != NULL) {
        temp_a0 = AF(temp_v0, void *, 0xCC);
        AF(temp_a0, u16, 0x18) = (u16) (AF(temp_a0, u16, 0x18) + 0x300);
        AF(temp_a0, u16, 0x1A) = (u16) (AF(temp_a0, u16, 0x1A) + 0x300);
        if ((s16) AF(temp_a0, u16, 0x18) >= 0x3001) {
            AF(temp_a0, u16, 0x18) = 0x3000U;
        }
        if ((s16) AF(temp_a0, u16, 0x1A) >= 0x3001) {
            AF(temp_a0, u16, 0x1A) = 0x3000U;
        }
    }
    if (MoveCollideAt((s32) arg0, (s32) &D_sc03_030_80186950) & 0x2000) {
        PlaySoundId(0x581, 0);
        arg0->timer = 0xF;
        arg0->vel[2].w = 0;
        arg0->vel[0].w = 0;
        arg0->state = 6;
        SpawnActor(0xF0, (s32) arg0);
        return;
    }
    RockHitPlayer((s32) arg0);
}

void DropHazardFallBig(StageActor *arg0) {
    void *temp_a0;
    void *temp_v0;

    temp_v0 = arg0->ext0;
    if (temp_v0 != NULL) {
        temp_a0 = AF(temp_v0, void *, 0xCC);
        AF(temp_a0, u16, 0x18) = (u16) (AF(temp_a0, u16, 0x18) + 0x700);
        AF(temp_a0, u16, 0x1A) = (u16) (AF(temp_a0, u16, 0x1A) + 0x700);
        if ((s16) AF(temp_a0, u16, 0x18) >= 0x7001) {
            AF(temp_a0, u16, 0x18) = 0x7000U;
        }
        if ((s16) AF(temp_a0, u16, 0x1A) >= 0x7001) {
            AF(temp_a0, u16, 0x1A) = 0x7000U;
        }
    }
    if (MoveCollideAt((s32) arg0, (s32) &D_sc03_030_80186958) & 0x2000) {
        PlaySoundId(0x582, 0);
        arg0->state = 2;
        SpawnActorArg(0xF0, 1, (s32) arg0);
    }
    RockHitPlayer((s32) arg0);
}

void DropHazardSlide(StageActor *arg0) {
    MoveObject();
    if (TickTimer(arg0) != 0) {
        FreeActor(arg0);
    }
}

s32 RockHitPlayer(StageActor *o) {
    SV8 c;
    SV8 q;
    s16 *b;
    s32 r;

    c.x = g_PlayerX;
    c.y = D_80126B62;
    c.z = D_80126B66;
    q.x = (u16)o->pos[0].h.i;
    q.y = (u16)o->pos[1].h.i;
    q.z = (u16)o->pos[2].h.i;
    c.y -= 0x20;
    b = (s16 *)((o->hitData & 0x0FFFFFFF) | 0x80000000);
    if (b[2] + q.x > c.x || b[3] + q.x < c.x || b[6] + q.z > c.z || b[7] + q.z < c.z || b[4] + q.y - 4 > c.y || b[5] + q.y + 4 < c.y) {
        return 0;
    }
    HitPlayer(1, 8, 0, 0, &c, &D_sc03_030_80186960);
    return 1;
}

void DropBurstSpriteMain(Prop *arg0) {
    D_sc03_030_801869A4[arg0->state]();
}

void DropBurstSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind2(temp_s0, (s32) &D_sc03_030_80186968, 0x320, 0x100);
    temp_s0->unk27 = 0x35;
    temp_s0->unk18[1] = 0x3000;
    temp_s0->unk18[0] = 0x3000;
    temp_s0->unk10[0] = 0x400;
    temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 | 0x50000000);
    StartSpriteAnim(temp_s0, (s32) ((u8 *)arg0 + 0x24), (s32) &D_sc03_030_80186974);
    arg0->state = 1;
}

void DropBurstSpriteStep_1(Prop *arg0) {
    if (StepSpriteAnim(arg0->model, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeProp((s32) arg0);
    }
}

void DropBurstHandler(StageActor *arg0) {
    D_sc03_030_801869C4[arg0->state]();
    if (arg0->kind != 0) {
        DespawnIfFar((s32) arg0);
    }
}

void DropBurstInit(StageActor *o) {
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, D_sc03_030_801869AC[(u16)o->param & 1]);
    o->state = 1;
    o->model->flags |= 0x10;
    o->model->scale.vy = 1;
    if ((u16)o->param & 1) {
        *(B8 *)&D_sc03_030_801869BC = D_sc03_030_801869B4;
        o->model->flags |= 0x80;
        o->model->unk80 = (B8 *)&D_sc03_030_801869BC;
    }
    SetScript(o, &D_sc03_030_80182178);
}

void DropBurstPop(StageActor *o) {
    SV8 v;
    ModelObj *p;

    p = o->model;
    p->scale.vy = rsin(o->timer << 6) + 1;
    if (o->timer == 0x1E && !((u16)o->param & 1)) {
        v.x = (u16)o->pos[0].h.i;
        v.y = (u16)o->pos[1].h.i;
        v.z = (u16)o->pos[2].h.i;
        SpawnPropAt(0x29, &v);
    }
    if ((u16)o->param & 1) {
        AF(&D_sc03_030_801869BC, u16, 0) = AF(&D_sc03_030_801869BC, u16, 0) - 4;
        AF(&D_sc03_030_801869BC, u16, 2) = AF(&D_sc03_030_801869BC, u16, 2) - 4;
        D_sc03_030_801869C0 -= 4;
    }
    if (++o->timer >= 0x20) {
        FreeActor(o);
    }
}

void RodWielderHandler(StageActor *arg0) {
    D_sc03_030_801869CC[arg0->state]();
    if (arg0->kind != 0) {
        DespawnIfFar((s32) arg0);
    }
}

void RodWielderInit(StageActor *o) {
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, &D_sc03_030_801DCCE8);
    SetScript(o, &D_sc03_030_801DD860);
    SpawnActor(0x10F, o);
    o->timer = rand() % 31 + 0x3C;
    o->state = 1;
}

void RodWielderIdle(StageActor *arg0) {
    if (TickTimer(arg0) != 0) {
        arg0->timer = 0xF;
        SetScript(arg0, (s32) &D_sc03_030_801DD870);
        arg0->state = 2;
    }
}

void RodWielderWindUp(StageActor *arg0) {
    if ((TickTimer(arg0) != 0) || (DistSqToPlayer(arg0) <= 0x40000)) {
        arg0->timer = (s32) ((rand() % 31) + 0x1E);
        SetScript(arg0, (s32) &D_sc03_030_801DD8F0);
        arg0->state = 3;
    }
}

void RodWielderHold(StageActor *arg0) {
    if ((TickTimer(arg0) != 0) || (DistSqToPlayer(arg0) <= 0x24000)) {
        arg0->timer = 0xF;
        SetScript(arg0, (s32) &D_sc03_030_801DD900);
        arg0->state = 4;
    }
}

void RodWielderRecover(StageActor *arg0) {
    if (TickTimer(arg0) != 0) {
        arg0->timer = (s32) ((rand() % 31) + 0x3C);
        SetScript(arg0, (s32) &D_sc03_030_801DD860);
        arg0->state = 1;
    }
}

void RodHandler(StageActor *arg0) {
    D_sc03_030_801869F0[arg0->state]();
}

void RodSetup(StageActor *o) {
    ModelObj *t;

    t = AllocActorModel();
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, 0);
    o->unkFC = (s16)o->parent->id;
    o->workFE = 0xC8;
    o->param = o->parent->param;
    SpawnActor(0x10B, o);
    o->state = 2;
}

void RodWaitParent(StageActor *arg0) {
    if (RodFreeIfOrphaned() != 1) {
        RodPlaceTip(arg0);
        if (arg0->parent->state == 1) {
            arg0->state = 2;
        }
    }
}

void RodSway(StageActor *o) {
    s16 v;

    if (RodFreeIfOrphaned() != 1) {
        o->work100 += D_sc03_030_80186A00[o->work102] * 38;
        v = o->work100;
        if (v >= 0xE5) {
            o->work100 = 0xE4;
            o->work102 ^= 1;
        } else if (v < -0xE4) {
            o->work100 = -0xE4;
            o->work102 ^= 1;
        }
        RodPlaceTip(o);
        if (o->parent->state == 2) {
            o->timer = 0x14;
            o->state = 3;
            o->stateCount = 0;
        }
    }
}

void RodStrike(StageActor *o) {
    SV8 a;
    SV8 b;
    u16 st;

    if (RodFreeIfOrphaned(o) == 1) {
        return;
    }
    st = o->stateCount;
    switch (st) {
    case 0:
        o->work100 = ((u16)o->work100 - D_sc03_030_80186A04[(u16)o->param & 1]) & 0xFFF;
        RodPlaceTip(o);
        if (TickTimer(o) != 0) {
            o->stateCount++;
        }
        break;
    case 1:
        RodPlaceTip(o);
        if (o->parent->state != st) {
            break;
        }
        o->timer = 0xF;
        o->stateCount++;
    case 2:
        o->work100 = ((u16)o->work100 + D_sc03_030_80186A08[(u16)o->param & 1]) & 0xFFF;
        RodPlaceTip(o);
        a.x = (u16)o->prev[0].h.i;
        a.y = (u16)o->prev[1].h.i;
        a.z = (u16)o->prev[2].h.i;
        b.x = (u16)o->pos[0].h.i;
        b.y = (u16)o->pos[1].h.i;
        b.z = (u16)o->pos[2].h.i;
        if (TraceMap(1, &a, &b) & 0x6000) {
            SpawnEffect(0x10, o, o->pos[0].h.i, o->pos[1].h.i, o->pos[2].h.i, 0, 0);
            if (IsOnScreen(o, 0x9600AA) == 1) {
                PlaySoundId(0x5E3, 0);
            }
        }
        if (DistSqToPlayer(o) < 0x901) {
            HitPlayer(1, 8, 0, 0, &b, &D_sc03_030_80186A0C);
        }
        if (TickTimer(o) != 0) {
            o->state = 2;
        }
        break;
    }
}

void RodPlaceTip(StageActor *o) {
    MATRIX m;
    SV8 a;
    SV8 b;
    s32 flag;

    if (RodGetBoneMatrix(o, &m) != 0) {
        gte_SetRotMatrix(&m);
        gte_SetTransMatrix(&m);
        RotTransSV(&D_sc03_030_801869E0, &a, &flag);
        RotMatrixZ(o->work100, &m);
        gte_SetRotMatrix(&m);
        RotTransSV(&D_sc03_030_801869E8, &b, &flag);
        DrawLine2(&a);
        o->pos[0].h.i = b.x;
        o->pos[1].h.i = b.y;
        o->pos[2].h.i = b.z;
    }
}

s32 RodGetBoneMatrix(StageActor *o, WMtx *out) {
    SV8 r;
    WMtx m;
    u8 unused[8];
    StageActor *a;
    u8 *s;
    u32 w;

    a = o->parent;
    s = *(u8 **)((u8 *)a->script + a->index * 8);
    if (s == 0) {
        return 0;
    }
    s = (u8 *)((u32)s & 0xFEFFFFFF);
    s += 0x50;
    r.x = AF(s, u16, 6);
    w = AF(s, u32, 0);
    r.y = AF(s, u8, 1) | ((w & 0xF) << 8);
    r.z = ((w >> 16) & 0xFF) | ((w & 0xF0) << 4);
    func_80020DA4(&r, &m);
    m.t[0] = AF(s, s8, 3);
    m.t[1] = AF(s, s8, 4);
    m.t[2] = AF(s, s8, 5);
    gte_SetRotMatrix((u8 *)a->model + 0x34);
    gte_ldclmv(&m.m[0][0]);
    gte_rtir();
    gte_stclmv(&out->m[0][0]);
    gte_ldclmv(&m.m[0][1]);
    gte_rtir();
    gte_stclmv(&out->m[0][1]);
    gte_ldclmv(&m.m[0][2]);
    gte_rtir();
    gte_stclmv(&out->m[0][2]);
    gte_SetTransMatrix((u8 *)a->model + 0x34);
    gte_ldlv0(m.t);
    gte_rtv0tr();
    gte_stlvnl(out->t);
    return 1;
}

void DrawLine2(SV8 *a) {
    u8 *p;
    s32 flag;
    s32 z;

    p = AllocPrim(0x10);
    AF(p, u8, 3) = 3;
    AF(p, s32, 4) = 0xFFFFFF;
    AF(p, u8, 7) = 0x40;
    gte_SetRotMatrix(&D_800AF648);
    gte_SetTransMatrix(&D_800AF648);
    gte_ldv0(a);
    gte_rtps();
    gte_stsxy(p + 8);
    gte_stflg(&flag);
    gte_stszotz(&z);
    if (!(flag & 0xFFFFEFFF)) {
        a++;
        gte_ldv0(a);
        gte_rtps();
        gte_stsxy(p + 0xC);
        gte_stflg(&flag);
        if (!(flag & 0xFFFFEFFF)) {
            ((PTag *)p)->addr = ((PTag *)&g_WorldOtOrg[D_800B9A02[0]].ot[z])->addr;
            ((PTag *)&g_WorldOtOrg[D_800B9A02[0]].ot[z])->addr = (u32)p;
        }
    }
}

s32 RodFreeIfOrphaned(StageActor *o) {
    if (o->unkFC != (s16)o->parent->id) {
        FreeActor(o);
        return 1;
    }
    return 0;
}

void RodTipSpriteHandler(StageActor *arg0) {
    D_sc03_030_80186A44[arg0->state]();
}

void RodTipSpriteInit(StageActor *arg0) {
    SpriteRec *temp_v0;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    arg0->unkFC = (u16) arg0->parent->id;
    InitSpriteKind3(temp_v0, (s32) &D_sc03_030_80186A14, 0x300, 0x1A0);
    temp_v0->unk27 = 0x49;
    temp_v0->unk18[1] = 0x1000;
    temp_v0->unk18[0] = 0x1000;
    temp_v0->unk08[0] = (u16) (u16)arg0->parent->pos[0].h.i;
    temp_v0->unk08[1] = (u16) (u16)arg0->parent->pos[1].h.i;
    temp_v0->unk08[2] = (u16) (u16)arg0->parent->pos[2].h.i;
    arg0->state = 1;
}

void RodTipSpriteFollow(StageActor *arg0) {
    s32 pad[2];
    StageActor *temp_a1;
    void *temp_v1;

    temp_a1 = arg0->parent;
    if (arg0->unkFC != (s16)temp_a1->id) {
        RodTipSpriteFree((s32) arg0);
        return;
    }
    temp_v1 = arg0->ext0;
    AF(temp_v1, u16, 8) = (u16) (u16)temp_a1->pos[0].h.i;
    AF(temp_v1, u16, 0xA) = (u16) (u16)arg0->parent->pos[1].h.i;
    AF(temp_v1, u16, 0xC) = (u16) (u16)arg0->parent->pos[2].h.i;
}

void RodTipSpriteFree(StageActor *arg0) {
    ZeroFill(arg0->ext0, 0x38);
    FreeActor(arg0);
}

s32 PickMusicPack_1A(void) {
    return 0x1A;
}
