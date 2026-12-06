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
extern void (*D_sc01_077_8018A520[])();
extern s32 func_800D222C();
extern void func_8001CF30();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc01_077_8018A508;
extern void (*D_sc01_077_8018A528[])();
extern u8 D_sc01_077_8018A514;
extern void RoomCameraUpdate();
extern void (*D_sc01_077_8018A530[])();
extern void RoomCameraFollowPlayer();
extern void (*D_sc01_077_8018A588[])();
extern void StartPlayerAction();
void RoomEntryActionMain(Player *arg0);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc01_077_8018A590[])();
extern void func_800D1EBC();
extern void (*D_sc01_077_8018A740[])();
extern void (*D_sc01_077_8018A754[])();
void RoomExitActionMain(Player *arg0);
extern void EndPlayerActionOf();
extern void (*D_sc01_077_8018A760[])();
void TutorialIntroAction(Player *arg0);
extern void (*D_sc01_077_8018A790[])();
void TutorialEquippedAction(Player *arg0);
extern void (*D_sc01_077_8018A79C[])();
void TutorialTargetHitAction(Player *arg0);
extern void (*D_sc01_077_8018A7B0[])();
extern void (*D_sc01_077_8018A7B8[])();
extern void (*D_sc01_077_8018A7F0[])();
extern void (*D_sc01_077_8018A7F8[])();
extern void (*D_sc01_077_8018A87C[])();
extern void (*D_sc01_077_8018A89C[])();
extern void (*D_sc01_077_8018A904[])();
extern void (*D_sc01_077_8018AA1C[])();
extern void (*D_sc01_077_8018AA24[])();
extern void CycleClutColors();
extern void SoldierGroundStartThrows_2F();
extern void (*D_sc01_077_8018AF90[])();
extern void (*D_sc01_077_8018AFB8[])();
extern void (*D_sc01_077_8018B000[])();
extern void (*D_sc01_077_801991C4[])();
extern void (*D_sc01_077_801B12A4[])();
extern void (*D_sc01_077_801B12B8[])();
extern void (*D_sc01_077_801B1588[])();
extern void (*D_sc01_077_801B159C[])();
extern u8 D_sc01_077_801B1590;
extern void InitSpriteKind1();
extern void FreeProp();
extern void (*D_sc01_077_801D564C[])();

void WaterSplashFxMain(Effect *arg0) {
    D_sc01_077_8018A520[arg0->state]();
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
    o = func_800D222C(a, &D_sc01_077_8018A508, 0xFD);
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
    D_sc01_077_8018A528[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc01_077_8018A514, 0x18);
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

typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern s32 D_sc01_077_801DA908;
extern s32 SpawnActor();

extern void ResumeHopAbility();
extern void func_80175414();
extern void SetState();
extern u8 D_sc01_077_801B0118;
extern u8 D_sc01_077_801B0D50;
extern u8 D_sc01_077_8018AAEC;
extern u8 D_sc01_077_801B09D0;
extern void UpdateModelZYX();
extern void StopWithGravity();
extern s32 SetLocalVelocity();
extern u8 D_sc01_077_8018AAF8;
extern s32 PlaySoundId();
extern u8 D_sc01_077_8018AB04;
extern u8 D_sc01_077_801B0908;
extern void SpawnKind39Trio();
extern void func_800CB0E8();
extern u8 D_sc01_077_801B0E48;
extern u8 D_sc01_077_8018AB8C;
extern void func_80130740();
extern void func_8012E364();
extern s32 EaseScaleNormal();
extern void func_8012E4C8();
extern s32 TickTimer();
extern void DespawnActor();
extern u8 D_sc01_077_80196F3C;
extern u8 D_sc01_077_801973C4;
extern s32 DistSqToTarget();
extern u8 D_sc01_077_8019731C;
extern void BeePlantAmbushNotice();
extern u8 D_sc01_077_801970DC;
extern void SpawnHeadMarker();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern u8 D_sc01_077_8018AFC0;
extern void func_8001CA88();
extern void func_80143994();
extern void InitModel();
extern u8 D_sc01_077_801B1560;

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
extern s8 D_8012694C;
extern s32 g_CameraProj;
extern u8 D_sc01_077_801B1DAC;
extern s32 StartCameraPan();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();
extern void ClearFlags125To12C();
extern s32 RoomEntryActionCameraPan();
extern u16 D_80126980;
extern void RoomEntryActionCamera();
extern void ClearWalkCount();
extern u8 D_sc01_077_8018A62C;
extern u8 D_sc01_077_8018A69C;
extern u8 D_sc01_077_8018A6E4;
extern s32 TakeFlag125Plus();
extern void SetPlayerMotion();
extern s32 GetMessageAnswer();
extern void CloseMessage();
extern s32 RoomExitActionWalk_1();
extern s32 AutoWalkFrames();
extern s32 g_CameraDist;
extern u8 D_sc01_077_8018A59C;
extern u8 D_sc01_077_801B17AC;
extern s32 OpenMessage();
extern u8 D_sc01_077_8018A5E4;
extern void func_sc01_077_8017F240();
extern u8 D_sc01_077_801B17F0;
extern u8 D_sc01_077_801B1848;
extern void func_sc01_077_8017D8F0();
extern u8 D_sc01_077_801B19C0;
extern void func_sc01_077_8017D8DC();
extern s32 EaseAngleStep();
extern void NextState();
extern u8 D_sc01_077_8018A7C0;
extern void InitSpriteKind3();
extern void ShowerSwaySpriteSetVelocity();
extern void InitSpriteKind2();
extern s32 ShowerSpinSpriteSetVelocity();
extern void (*D_sc01_077_8018A934[])();
extern void UpdateModelXZY();
extern void DespawnIfFar();
extern s32 IsOnGround();
extern s32 MoveCollide();
extern u8 D_sc01_077_80186E48;
extern u8 D_sc01_077_8018A884;
extern u8 D_sc01_077_801D0B94;
extern void SetModelCullBox();
extern void StopMotion();
extern s32 D_801270C8;
extern void GroundRollerRelease();
extern void (*D_sc01_077_8018AE88[])();
extern u8 D_sc01_077_8018AE70;
extern u8 D_sc01_077_801D100C;
extern u8 D_800D3918;
extern u8 D_sc01_077_8018B00C;
extern void MoveObject();
extern s32 ActorSegmentDamagesPlayer();
extern s32 FreeActor();
extern u8 D_sc01_077_8018AEB8;
extern u8 D_sc01_077_8018AF20;
extern s32 SetupActor();
extern s32 SpawnActorArg();
extern void (*D_sc01_077_801D5624[])();
extern void HitBlockTakeHit();

extern u8 D_sc01_077_801D5558;
extern u8 D_sc01_077_801D5568;
extern u8 D_sc01_077_801D55C0;
extern u8 D_sc01_077_801D6F6C;
extern s32 D_sc01_077_801D55AC[];

extern u8 D_sc01_077_801D77A8;

extern u16 g_CameraOfs;
extern u16 D_80126974;

extern void BeePlantAmbushEnterWatch();
extern s32 MoveCollidePassable();
extern s32 g_PlayerAction;
extern u8 D_sc01_077_801B1290;
extern u8 D_sc01_077_801B129C;
extern s32 SpawnPropFrom();

extern u8 D_sc01_077_801B06E8;

extern void PropStreamSpawn();

extern void *g_PlayerModel;
extern void PropShowerSpawnOne();
extern void TutorialAmbientVolume();
extern void TutorialGunshotStep();

typedef struct { s16 x, y, z, pad; } SV4;

extern u8 D_sc01_077_801B12AC;
extern void FaceHelper();

typedef struct { s32 x, y, z, pad; } V4;
extern u8 D_sc01_077_801B1430;
extern u8 D_sc01_077_801B1208;
extern s32 g_PlayerPosX;
extern s32 D_80126B60;
extern s32 D_80126B64;
extern s32 SetScript();
extern s32 HeadingPitchTo();

extern s32 ReadGeomScreen();
extern void ViewToWorld();
extern s32 TurnStepToTarget();
extern s32 SpawnActorFromDef();
extern u8 D_sc01_077_8018AAD4;
extern u8 D_sc01_077_8018AA6C;
extern u8 D_sc01_077_801AFD28;
extern u8 D_sc01_077_801B01E0;
extern u8 D_sc01_077_801AFFC0;
extern void SpawnShadow();
extern void SnapToGround();
extern u8 D_sc01_077_8018AD90;
extern s32 D_sc01_077_8018AD60[];
extern u8 D_sc01_077_8018ABC0[][52];
extern u8 D_sc01_077_8018AABC;
extern u8 D_sc01_077_8018AA8C;
extern u8 D_sc01_077_801AFF18;
extern u16 D_sc01_077_8018ABA8[][4];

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

typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef union { s32 w; XY s; } UXY;
extern s32 ratan2();
extern s32 DistSq();
extern s32 HeadingTo();
extern void AngleToVec2();
extern s32 CollidePath();
extern void RestorePrevPos();
extern s16 D_sc01_077_8018AACC;
extern s16 D_sc01_077_8018AAD0;
extern s16 g_PlayerX;
extern s32 PosSVecDistSq();

extern u8 D_800AF648;
extern u16 D_800B9A02;
extern u32 D_sc01_077_8018A9E0[];
extern u8 g_WorldOtOrg[];
extern u8 D_sc01_077_8018A9EC[][4];
extern u8 D_sc01_077_8018A9FC[][4];
extern u8 D_sc01_077_8018AA0C[][4];
extern s32 GlowFlierPulseSize();
extern u8 *AllocPrim();

typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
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
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void LocalToWorld();
extern u8 g_GroundNormal;
extern u8 D_sc01_077_8019918C;
extern WMtx *D_sc01_077_801991C0;
extern WMtx D_sc01_077_801DA8E8[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern s32 FindGround();
extern s8 D_sc01_077_80199178[];
extern void DrawPrimG4Mtx();

extern s32 MoveOnGround(); extern s32 D_801270D4;
extern s32 MoveCollide(); extern s32 MoveCollidePassable(); extern void SoldierGroundEnterBlinkOut_2F(); extern s32 SpawnKind1C();

extern void SetForwardVelocity();
extern u8 D_sc01_077_8018AB24;
extern s32 D_801270CC;
typedef struct { s32 w[4]; } W16;
extern W16 D_sc01_077_801D9204;
extern u8 D_80062BDC;
extern void StartRumbleScript();
extern void TakeDamage();
extern u8 D_sc01_077_801B02A8;
extern void SoldierGroundRemove_2F();
extern void SoldierGroundEnterAbsorbed_2F();
extern s32 SoldierGroundEnterUnabsorb_2F();
extern void SoldierGroundEnterHold_2F();
extern s32 SoldierGroundEnterTumble_2F();
extern s32 SoldierGroundEnterTumbleHard_2F();
extern s32 SoldierGroundEnterKnockOut_2F();
extern void SoldierGroundEnterStun_2F();
extern void SoldierGroundEnterThrowStand_2F();
extern s32 SoldierGroundEnterSquashed_2F();
extern void (*D_sc01_077_8018ADC4[])();
extern s16 D_80126B66;
extern u8 D_sc01_077_801B0AE0;
extern s32 TurnStep();
extern u8 D_sc01_077_8018AAB0;
extern s32 D_sc01_077_801DA7C0;
extern u8 *FindActorByKind();
extern u8 D_sc01_077_801AFDD0;

extern s32 D_801270D8;
extern u8 D_sc01_077_8018AB18;
extern u8 D_sc01_077_801B0330;
extern s32 IsActorFar();


extern s16 D_sc01_077_8018AB94;
extern s16 D_sc01_077_8018AB96;
extern void DamageActorsNear();
extern s32 MoveCollidePassableAt();
extern u8 D_sc01_077_8018AB10;

extern s32 D_sc01_077_801D5638[];
extern void StopWithHalfGravity();
extern u8 D_80062C04;
extern void ShowDefeat();
extern S12 D_sc01_077_801DA910[];
extern u8 D_sc01_077_801D5588[];
extern u8 D_sc01_077_801D5578;
extern S12 D_sc01_077_801D6F8C[];
extern s16 D_sc01_077_801DA98A[];
extern s16 D_sc01_077_801DA98E[];
extern s16 D_sc01_077_801DA992[];
extern s32 D_sc01_077_801DA988[];
extern s32 D_sc01_077_801DA98C[];
extern s32 D_sc01_077_801DA990[];
extern void LoadWorldScreenMatrix();
extern void AddDrawModeAt();
extern s32 D_sc01_077_801D55F4[];

extern void ReadRotMatrix();
extern void PushMatrix();
extern void PopMatrix();
extern void TransposeMatrix();
extern void ApplyMatrixSV();
extern u16 D_sc01_077_8018AA2C[];
extern u8 D_sc01_077_8018AA4C;
extern u32 D_sc01_077_801DA9AC;
extern u16 D_sc01_077_801DA9E8[];
extern void QueueImage();
extern s32 SpawnProp();
extern s16 D_sc01_077_801B1568[];
extern void MoveProp();
extern u16 g_Actors;
extern void UndoMoveIntoPlayer();
extern void DropItem();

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

typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[0x95]; } B254;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;

extern s32 HitBoxEdgesHitPlayer();
extern u16 g_PlayerHitKind;
extern s32 IntroForestLogLand(StageActor *arg0);

extern u8 D_sc01_077_801D15C4;
extern u8 D_sc01_077_801D1CBC;
extern u8 D_sc01_077_8018A8A4;
extern u8 D_sc01_077_8018A8B4;
extern u8 D_sc01_077_8018A8C4;

extern s16 D_sc01_077_8018A8FC[];
extern s32 D_sc01_077_8018A8F8;
extern void IntroForestLogStartFall();
extern u8 D_sc01_077_8018AE0C[];
extern u8 D_sc01_077_8018AE34[];
extern s32 RollerStartRoll(StageActor *arg0);
extern u8 D_sc01_077_8018AF78[];
extern u8 D_sc01_077_8018AF88;

extern s32 rand();
extern u8 D_sc01_077_801D20B4;
extern u8 D_sc01_077_8018A800;
extern SV8 D_sc01_077_8018A940[][2];
extern u16 D_800B99DA;
extern SV8 D_sc01_077_8018A858[];
extern u8 D_80078EC1;

extern u8 D_sc01_077_80197514;
extern u8 D_sc01_077_8018AFB0;
extern s32 D_sc01_077_8018AE80;
extern s32 D_sc01_077_8018AE84;
extern void RollerHitEnemies();
void RollerEnterRest(StageActor *arg0);
s32 RollerEnterBounce(StageActor *arg0);
extern s32 EaseValue();
extern s32 EaseAngle();
extern u16 D_80126B62;
extern void SetIdentityRot();
extern void RotateMatrixZ();
extern void RotateMatrixY();
extern void RotateMatrixX();

extern s16 D_sc01_077_8018A9B0[];
extern s16 D_sc01_077_8018A9B2[];
extern u8 D_sc01_077_8018A9D4;
extern void GlowFlierDrawGlow(StageActor *arg0);

extern s16 D_sc01_077_8018A9D0;
extern s16 D_sc01_077_8018A9D2;

extern B8 D_sc01_077_801D5610;

extern void StartActionTable();
extern s32 D_sc01_077_8018AFA8[];



extern u8 D_sc01_077_801D7A4C;
extern void EndActionTable();
void DrawHexGlow(StageActor *o);

extern s32 D_801270DC[];
extern s32 DistSqToPlayer();
void RemnantStart(StageActor *o);

extern s32 PlayerEvent02();
extern s32 D_801270D0;
extern u8 D_sc01_077_8018A868;
extern void GiveItem();
extern s32 D_sc01_077_8018A928;
extern s32 StepTowardSpeed();
extern B8 D_sc01_077_801D90F0;

extern s32 func_800CF854();
extern u8 D_800D5A34;
extern s32 PlayerEvent01();


void BeePlantAmbushEnterRise(StageActor *arg0);
s32 BeePlantAmbushCheckRange(StageActor *arg0, s32 arg1, s32 arg2);
extern u8 D_sc01_077_801B1720;
extern WMtx GsIDMATRIX;
extern void RotMatrixY();
extern void ApplyMatrixLV();
extern s32 MoveOnGroundOfs();
extern u8 D_sc01_077_8018A92C;
extern s32 D_sc01_077_8018A924;
extern u8 D_sc01_077_8018A914;
extern s32 FirstActor();
extern s32 NextActor();

extern u8 D_sc01_077_8018AA98;
extern u8 D_sc01_077_8018AA80;
extern u8 D_sc01_077_801B0048;
extern s16 D_sc01_077_8018AAE4;
extern s16 D_sc01_077_8018AAE8;
extern s32 TargetInSight();
extern void SoldierGroundStartSwing_2F();
extern void SoldierGroundStartThrow_2F();
s32 SoldierGroundPushApart_2F(Mover *p, u8 *o);
void SoldierGroundTurnAround_2F(StageActor *o);
void SoldierGroundReturnHome_2F(StageActor *o);
s32 SoldierGroundTooFarFromHome_2F(StageActor *p, s32 k);

typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern void GsGetLs();
extern void GsSetLsMatrix();
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern SV8 D_sc01_077_801DA9A0;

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
    GetViewBoundsXZ(&D_sc01_077_801DA9A0, &r, AF(o, s32, 0x60));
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

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x15E;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x1C2;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0x140;
    D_80126978 = 0;
    D_8012697A = 0x140;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    RoomCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
}

void func_sc01_077_8017D8DC(void) {
    D_8012694C = 1;
}

void func_sc01_077_8017D8F0(void) {
    D_8012694C = 0;
}

s32 RoomEntryActionCameraPan(void) {
    g_CameraProj = 0x1F4;
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x320;
    g_CameraAngleTarget = 0x60;
    D_8012696A = 0x800;
    g_CameraOfsTarget = 0x18;
    D_80126978 = -0x80;
    D_8012696C = 0;
    D_8012697A = -0x7D;
    return StartCameraPan((s32) &D_sc01_077_801B1DAC);
}

void RoomEntryActionCamera(void) {
    g_CameraProjTarget = 0x15E;
    g_CameraDistTarget = 0x258;
    g_CameraAngleTarget = 0x1C2;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0x140;
    D_80126978 = 0;
    D_8012697A = 0x140;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc01_077_8018A530[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    AF(arg0, s16, 0x2E) = (s16) ((s32) -rsin((s32) AF(g_PlayerModel, s16, 0x12)) / 64);
    arg0->ofsTo.z = (s16) ((s32) -rcos((s32) AF(g_PlayerModel, s16, 0x12)) / 32);
    RoomCameraFollowPlayer((s32) arg0);
}

void RoomCameraMode_1(Camera *arg0) {
    RoomCameraFollowPlayer(arg0);
}

void RoomCameraFollowPlayer(Camera *o) {
    WMtx m;
    SV8 r;
    SV8 out;
    s16 x;
    s16 z;

    o->proj = (s16)EaseValue(AF(o, s16, 0x8), AF(o, s16, 0xC), 4);
    o->dist = (s16)EaseValue(AF(o, s16, 0x10), AF(o, s16, 0x14), 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    x = g_PlayerX;
    z = D_80126B66;
    AF(o, s32, 0x48) = o->ofs.x + x;
    o->base.vry = o->ofs.y + (s16)D_80126B62;
    o->base.vrz = o->ofs.z + z;
    SetIdentityRot(&m);
    RotateMatrixZ(&m, o->angle.vz);
    RotateMatrixY(&m, o->angle.vy);
    RotateMatrixX(&m, o->angle.vx);
    m.t[0] = o->ofs.x + x;
    m.t[1] = o->ofs.y + (s16)D_80126B62;
    m.t[2] = o->ofs.z + z;
    r.x = 0;
    r.y = 0;
    r.z = o->dist;
    LocalToWorld(&m, &r, &out);
    o->base.vpx = out.x;
    o->base.vpy = out.y;
    o->base.vpz = out.z;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc01_077_8018A588[arg0->unk15]();
}

s32 RoomEntryStep(SceneTask *arg0) {
    StartPlayerAction((s32) RoomEntryActionMain, 0x01000000);
    StartFade(0);
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask(SceneTask *arg0) {
    D_sc01_077_8018A590[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    StartPlayerAction((s32) RoomExitActionMain, 0x01000000);
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStepCmd2(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(2);
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitStep_2(void) {
    func_800D1EBC();
}

void RoomEntryActionMain(Player *arg0) {
    D_sc01_077_8018A740[arg0->phase]();
}

void RoomEntryActionStep_0(Player *arg0) {
    ClearFlags125To12C();
    arg0->phase = (u8) (arg0->phase + 1);
    RoomEntryActionCameraPan();
}

void RoomEntryActionStep_1(Player *arg0) {
    u16 temp_v0;

    temp_v0 = D_80126980 | 0x8000;
    D_80126980 = temp_v0;
    if (temp_v0 & 0x8000) {
        RoomEntryActionCamera();
        ClearWalkCount(arg0);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RoomEntryActionStep_2(Player *o) {
    if (AutoWalkFrames(o, 0x1E) != 0) {
        if (func_800CF854() != 0) {
            o->phase = 4;
            return;
        }
        o->message = OpenMessage(o->message);
        SetPlayerMotion(o, &D_800D5A34);
        EndScene(o);
        o->action20C = 0;
        o->phase = o->phase + 1;
    }
}

void RoomEntryActionStep_3(Player *arg0) {
    if (TakeFlag125Plus(0) != 0) {
        SetPlayerMotion(arg0, (s32) &D_sc01_077_8018A62C);
    }
    if (TakeFlag125Plus(1) != 0) {
        SetPlayerMotion(arg0, (s32) &D_sc01_077_8018A69C);
        arg0->action20C = 1;
    }
    if ((arg0->action20C == 1) && (arg0->animStatus & 0x8000)) {
        arg0->action20C = 2;
        SetPlayerMotion(arg0, (s32) &D_sc01_077_8018A6E4);
    }
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        BeginScene(arg0);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void RoomEntryActionEnd(Player *arg0) {
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
    func_80175414();
}

void RoomExitActionMain(Player *arg0) {
    D_sc01_077_8018A754[arg0->phase]();
}

void RoomExitActionWalk_0(Player *arg0) {
    arg0->phase = (u8) (arg0->phase + 1);
    arg0->model->rot.vy = 0x800;
    ClearWalkCount((s32) arg0);
    RoomExitActionWalk_1((s32) arg0);
}

s32 RoomExitActionWalk_1(Player *arg0) {
    s32 var_v0;

    var_v0 = AutoWalkFrames(arg0, 0x1E);
    if (var_v0 != 0) {
        var_v0 = arg0->phase + 1;
        arg0->phase = (u8) var_v0;
    }
    return var_v0;
}

void RoomExitActionEnd(Player *arg0) {
    EndPlayerActionOf(arg0);
}

void TutorialIntroAction(Player *arg0) {
    D_sc01_077_8018A760[arg0->phase]();
}

void TutorialIntroActionStep_0(Player *arg0) {
    arg0->phase = (u8) (arg0->phase + 1);
}

void TutorialIntroActionStep_1(Player *o) {
    B8 v = D_sc01_077_801D90F0;
    if (StepTowardSpeed(o, &v, 0x80) != 0) {
        o->phase++;
    }
}

void TutorialIntroActionStep_2(Player *o) {
    s32 v;

    v = EaseAngleStep(o->model->rot.vy, 0x800, 4);
    o->model->rot.vy = ((u16)o->model->rot.vy + v) & 0xFFF;
    if ((s16) v == 0) {
        if (D_80078EC1 == 8) {
            o->message = OpenMessage(&D_sc01_077_801B1720);
            o->phase = 0xB;
        } else {
            func_sc01_077_8017D8DC();
            o->action208 = g_CameraDistTarget;
            AF(o, s32, 0x204) = 0x20;
            o->phase++;
        }
    }
}

void TutorialIntroActionStep_3(Player *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 != -1) {
        temp_v0_2 = g_CameraDist + 8;
        g_CameraDist = temp_v0_2;
        g_CameraDistTarget = temp_v0_2;
        return;
    }
    arg0->action204 = 0;
    arg0->message = OpenMessage((s32) &D_sc01_077_801B17AC);
    SetPlayerMotion((s32) arg0, (s32) &D_sc01_077_8018A59C);
    arg0->updatePhase = (u8) (arg0->updatePhase + 1);
    arg0->phase = (u8) (arg0->phase + 1);
}

void TutorialIntroActionStep_4(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        SetPlayerMotion((s32) arg0, (s32) &D_sc01_077_8018A5E4);
        g_CameraDistTarget = arg0->action208;
        arg0->action204 = 0x20;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialIntroActionStep_5(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        func_sc01_077_8017F240();
        arg0->action204 = 0x40;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialIntroActionStep_6(Player *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->action204 - 1;
    arg0->action204 = temp_v0;
    if (temp_v0 == -1) {
        arg0->updatePhase = (u8) (arg0->updatePhase - 1);
        arg0->message = OpenMessage((s32) &D_sc01_077_801B17F0);
        arg0->action204 = 0x20;
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialIntroActionStep_7(Player *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1;
    ModelObj *temp_a0;

    temp_v0 = EaseAngleStep((s32) arg0->model->rot.vy, 0x400, 4);
    temp_a0 = arg0->model;
    temp_a0->rot.vy = (s16) (((u16) temp_a0->rot.vy + temp_v0) & 0xFFF);
    if ((s16) temp_v0 == 0) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
    temp_v0_2 = arg0->action204;
    if (((temp_v0_2 == 0) || (arg0->action204 = (s32) (temp_v0_2 - 1), temp_v0_3 = g_CameraOfs - 4, temp_v1 = D_80126974 - 4, g_CameraOfs = temp_v0_3, g_CameraOfsTarget = temp_v0_3, D_80126974 = temp_v1, D_8012697A = temp_v1, (AF(arg0, s32, 0x204) == 0))) && ((s16) temp_v0 == 0)) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialIntroActionStep_8(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->message = OpenMessage((s32) &D_sc01_077_801B1848);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialIntroActionWaitMessage(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialIntroActionStep_10(Player *arg0) {
    func_sc01_077_8017D8F0();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

void TutorialIntroActionStep_11(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        EndPlayerActionOf((s32) arg0);
        ResumeHopAbility((s32) arg0);
    }
}

void TutorialEquippedAction(Player *arg0) {
    D_sc01_077_8018A790[arg0->phase]();
}

void TutorialEquippedActionStep_0(Player *arg0) {
    func_sc01_077_8017D8DC();
    g_CameraOfsTarget = 0;
    D_8012697A = 0;
    arg0->message = OpenMessage((s32) &D_sc01_077_801B19C0);
    arg0->phase = (u8) (arg0->phase + 1);
}

void TutorialEquippedActionWaitMessage(Player *arg0) {
    if (GetMessageAnswer(arg0->message) != 0) {
        CloseMessage(arg0->message);
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialEquippedActionStep_2(Player *arg0) {
    func_sc01_077_8017D8F0();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

void TutorialTargetHitAction(Player *arg0) {
    D_sc01_077_8018A79C[arg0->phase]();
}

void TutorialTargetHitActionStep_0(Player *o) {
    if (o->state == 0x19 || o->state == 0x1A) {
        return;
    }
    if (D_801270D4 >= 0x1E) {
        o->phase = 4;
        return;
    }
    if (PlayerEvent01(o) != 0) {
        o->model->rot.vy = 0;
        ClearWalkCount(o);
        o->phase = o->phase + 1;
    }
}

void TutorialTargetHitActionStep_1(Player *o) {
    if (AutoWalkFrames(o, 8) != 0) {
        o->action204 = 0x20;
        o->padHeld = o->padPressed = 0xC040;
        o->phase++;
    }
}

void TutorialTargetHitActionStep_2(Player *o) {
    if (PlayerEvent02(o) != 0) {
        o->padHeld = o->padPressed = 0xC040;
    } else {
        o->phase++;
    }
}

void TutorialTargetHitActionStep_3(Player *arg0) {
    s32 temp_v0;
    ModelObj *temp_a0;

    temp_v0 = EaseAngleStep((s32) arg0->model->rot.vy, 0x800, 4);
    temp_a0 = arg0->model;
    temp_a0->rot.vy = (s16) (((u16) temp_a0->rot.vy + temp_v0) & 0xFFF);
    if ((temp_v0 << 0x10) == 0) {
        arg0->phase = (u8) (arg0->phase + 1);
    }
}

void TutorialTargetHitActionEnd(Player *arg0) {
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

void PropShowerMain(StageActor *arg0) {
    D_sc01_077_8018A7B0[arg0->state]();
}

void PropBurstInit(StageActor *arg0) {
    arg0->timer = 0x10;
    SetState((s32) arg0, 1);
}

s32 PropBurstStep(StageActor *arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        var_s0 += 1;
        PropShowerSpawnOne(rand(), arg0->timer);
    } while (var_s0 < 4);
    if (TickTimer((s32) arg0) == 1) {
        FreeActor((s32) arg0);
    }
}

void PropShowerSpawnOne(s32 a0, s32 a1) {
    Player *d = &g_Player;
    s16 r;
    u8 *p;
    s32 t;
    s32 e;

    if (a0 & 1) {
        p = (u8 *)SpawnProp(2);
    } else {
        p = (u8 *)SpawnProp(1);
    }
    if (p != 0) {
        r = rand() % 256;
        e = rand();
        t = (u16)d->pos[2].h.i - 0x140;
        AF(p, s16, 0xE) = t + e % 640;
        if (a1 & 1) {
            AF(p, s16, 6) = r + 0x7A;
            AF(p, s16, 0xA) = (u16)d->pos[1].h.i - 0xE0;
        } else {
            AF(p, s16, 6) = r - 0xF8;
            AF(p, s16, 0xA) = (u16)d->pos[1].h.i - 0xC0;
        }
        AF(p, s16, 0x36) = (u16)d->pos[1].h.i - 0x50;
    }
}

void PropBurstMain(StageActor *arg0) {
    D_sc01_077_8018A7B8[arg0->state]();
}

void ShowerSwaySpriteSetVelocity(Prop *o) {
    V3 v;
    WMtx m;
    s32 r;

    o->vel[0].w = 0;
    o->vel[1].w = 0x10000;
    o->vel[2].w = 0;
    r = rand();
    m = GsIDMATRIX;
    RotMatrixY(r & 0xFFF, &m);
    v.x = 0x4000;
    v.z = 0;
    v.y = 0;
    ApplyMatrixLV(&m, &v, &v);
    o->unk2C.w = v.x;
    o->unk30.w = v.z;
    o->unk34.h.frac = 0;
}

void ShowerSwaySpriteMain(Prop *arg0) {
    D_sc01_077_8018A7F0[arg0->state]();
}

s32 ShowerSpinSpriteSetVelocity(Prop *arg0) {
    s32 temp_v0;

    arg0->vel[1].w = (s32) (rand(arg0) + 0xC000);
    arg0->vel[0].w = (s32) (((rand() & 0x3FFF) * 2) - 0x4000);
    temp_v0 = ((rand() & 0x3FFF) * 2) - 0x4000;
    arg0->vel[2].w = temp_v0;
    return temp_v0;
}

void ShowerSpinSpriteMain(Prop *arg0) {
    D_sc01_077_8018A7F8[arg0->state]();
}

void PropShowerInit(StageActor *arg0) {
    arg0->timer = 1;
    NextState((s32) arg0);
}

void PropShowerStep(StageActor *o) {
    s32 r;

    if ((o->timer & 0xF) == 0) {
        PropShowerSpawnOne(rand(), o->timer & 1);
    }
    if (TickTimer(o) != 0) {
        o->timer = 0x30;
        r = rand();
        PropShowerSpawnOne(r, rand());
    }
}

void ShowerSwaySpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind3(temp_s0, (s32) (((rand((s32) arg0) & 3) * 0xC) + &D_sc01_077_8018A7C0), 0x3F0, 0x100);
    temp_s0->unk27 = 0x9D;
    temp_s0->unk18[1] = 0x1000;
    temp_s0->unk18[0] = 0x1000;
    ShowerSwaySpriteSetVelocity((s32) arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void ShowerSwaySpriteStep_1(Prop *o) {
    MoveProp();
    o->vel[0].w += o->unk2C.w;
    o->vel[2].w += o->unk30.w;
    o->unk34.h.frac++;
    o->pos[1].w += 0x10000;
    if (o->pos[1].h.i > o->unk34.h.i) {
        FreeProp((s32)o);
    } else if ((s16)o->unk34.h.frac == 8) {
        o->unk2C.w = -o->unk2C.w;
        o->unk30.w = -o->unk30.w;
        o->vel[1].w = -o->vel[1].w;
    } else if ((s16)o->unk34.h.frac == 0x10) {
        o->unk34.h.frac = 0;
        o->vel[1].w = -o->vel[1].w;
    }
}

void ShowerSpinSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind2(temp_s0, (s32) (((rand((s32) arg0) & 3) * 0xC) + &D_sc01_077_8018A7C0), 0x3F0, 0x100);
    temp_s0->unk27 = 0x9D;
    temp_s0->unk18[1] = 0x1000;
    temp_s0->unk18[0] = 0x1000;
    ShowerSpinSpriteSetVelocity((s32) arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void ShowerSpinSpriteStep_1(Prop *arg0) {
    void *temp_v1;

    temp_v1 = arg0->model;
    AF(temp_v1, u16, 0x12) = (u16) (AF(temp_v1, u16, 0x12) + 0x200);
    MoveProp();
    if (arg0->pos[1].h.i > arg0->unk34.h.i) {
        FreeProp((s32) arg0);
    }
}

void TutorialAmbientVolume(void) {
    s32 v;
    s32 i;
    s32 y;
    SV8 *p;

    v = 0;
    if (D_800B99DA & 4) {
        return;
    }
    y = D_80126B66;
    p = D_sc01_077_8018A858;
    for (i = 0; i < 2; i++, p++) {
        if (y < p->x) {
            continue;
        }
        if (y < p->y) {
            v = ((y - p->x) * 127) / (p->y - p->x);
            break;
        }
        if (y < p->z) {
            v = 0x7F;
            break;
        }
        if (y < p->pad) {
            v = ((p->pad - y) * 127) / (p->pad - p->z);
            break;
        }
    }
    if (v <= 0) {
        PlaySoundId(4, 0x499);
    } else {
        if (v >= 0x80) {
            v = 0x7F;
        }
        PlaySoundId(0x499, (u16)(v | 0x1000));
    }
}

void func_sc01_077_8017F240(void) {
    s32 *p = &D_801270D0;
    if (*p == 0) {
        SpawnActorFromDef(&D_sc01_077_8018A868, 0);
        *p = 1;
    }
}

void TutorialGunshotStep(void) {
    s32 *st = &D_801270CC;

    switch (*st) {
    case 0:
        if (D_80126B66 < 0x600) {
            break;
        }
        if ((D_80078EC1 & 0x7F) == 8) {
            StartPlayerAction(TutorialIntroAction, 0x1000000);
            *st = 2;
        } else {
            StartPlayerAction(TutorialIntroAction, 0x1000000);
            *st = 1;
        }
        break;
    case 1:
        if ((D_80078EC1 & 0x7F) == 8) {
            StartPlayerAction(TutorialEquippedAction, 0x1000000);
            *st = 2;
        }
        break;
    case 2:
        if (D_801270D4 != 0) {
            *st = 3;
            D_801270D4++;
            StartPlayerAction(TutorialTargetHitAction, 0x1000000);
        }
        break;
    case 3:
        if (D_801270D4 != 0) {
            D_801270D4++;
        }
        break;
    }
}

void TutorialStepMain(StageActor *arg0) {
    D_sc01_077_8018A87C[arg0->state]();
}

void ScrapeBlockMain(StageActor *arg0) {
    D_sc01_077_8018A89C[arg0->state]();
}

void SensorCheck(StageActor *o) {
    s32 d;

    if (AF(o, u8, 0x70) == 4) {
        s32 *st = &D_801270CC;

        if (*st == 0 && (o->hitState & 1)) {
            if (D_801270D4 == 0) {
                D_801270D4 = 1;
            }
            *st = 3;
            o->hitState = 0;
        }
        if (D_801270CC >= 2) {
            if ((o->hitState & 1) && D_801270D4 == 0) {
                D_801270D4 = 1;
            }
            if (D_801270D4 >= D_sc01_077_8018A8FC[(s16)(u16)o->param >> 8]) {
                IntroForestLogStartFall();
                PlaySoundId(0x495, 0);
            }
        }
    } else {
        d = D_80126B66 - o->pos[2].h.i;
        if (d < 0) {
            d = -d;
        }
        if (d < D_sc01_077_8018A8F8) {
            IntroForestLogStartFall();
        }
    }
}

void IntroForestLogStartFall(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s32 r;

    o->state = 2;
    o->stateCount = 0;
    o->model->rot.vx = 0;
    o->workE0 = 0x100000;
    o->workE4 = 0x40000;
    o->hitState &= 0x73FF;
    o->message = 0;
    o->timer = 0x10;
    if (AF(o, u8, 0x70) != 4) {
        d.x = (u16)o->pos[0].h.i + 0xF0;
        d.y = (u16)o->pos[1].h.i;
        d.z = (u16)o->pos[2].h.i + 0x20;
        d.kind = 0x2F;
        d.unk8 = 0x600;
        d.flags = 0;
        d.unk10 = 0;
        d.unkE = 0;
        r = SpawnActorFromDef(&d, o);
        if (r != 0) {
            AF(AF(r, s32, 0x20), u16, 0x12) = (u16)o->model->rot.vy;
        }
    }
}

s32 IntroForestLogLand(StageActor *arg0) {
    arg0->state = 3;
    arg0->model->rot.vx = 0x400;
    arg0->hitState = (u16) (arg0->hitState | 0xCC00);
    return SpawnActor(0x25, 0);
}

void IntroForestLogMain(StageActor *arg0) {
    D_sc01_077_8018A904[arg0->state]();
}

void GroundRollerRelease(o)
    StageActor *o;
{
    s32 v;
    SetScript(o, &D_sc01_077_80186E48);
    o->state = 2;
    o->stateCount = 0;
    StopWithGravity(o);
    AF(o, s32, 0x44) = 0;
    AF(o, s32, 0x48) = 0;
    v = D_sc01_077_8018A928;
    o->hitState = 0;
    o->timer = 0x100;
    o->unk84 = 0;
    o->accel[2] = -v;
}

void GroundRollerMain(StageActor *arg0) {
    D_sc01_077_8018A934[arg0->state]();
    UpdateModelXZY((s32) arg0);
    if (arg0->kind != 0) {
        DespawnIfFar((s32) arg0);
    }
}

s32 GlowFlierPulseSize(StageActor *o) {
    s32 t = o->unkFC & (D_sc01_077_8018A9D2 - 1);
    s32 amp = D_sc01_077_8018A9D0;
    return (((rcos(0x2000 / D_sc01_077_8018A9D2 * t) / 2 + rcos(0x4000 / D_sc01_077_8018A9D2 * t) * 3 / 8 - 0x800) < 0 ? -(rcos(0x2000 / D_sc01_077_8018A9D2 * t) / 2 + rcos(0x4000 / D_sc01_077_8018A9D2 * t) * 3 / 8 - 0x800) : (rcos(0x2000 / D_sc01_077_8018A9D2 * t) / 2 + rcos(0x4000 / D_sc01_077_8018A9D2 * t) * 3 / 8 - 0x800)) * amp >> 12) + 8;
}

void GlowFlierFly(StageActor *o) {
    V3 p;
    s32 v;
    s32 w;
    s32 i;

    if (!((u16)o->unkFC & 1)) {
        o->ofs[0] = (rand() & 0xF) - 7;
        o->ofs[1] = (rand() & 0xF) - 7;
        o->ofs[2] = (rand() & 0xF) - 7;
    }
    if ((D_80078EC1 & 0x7F) == 5) {
        i = AF(o, u8, 0x70) * 4;
        p.x = g_PlayerPosX;
        p.y = D_80126B60;
        p.z = D_80126B64 + AF(D_sc01_077_8018A9B2, s16, i);
        ((s16 *)&p.x)[1] += AF(D_sc01_077_8018A9B0, s16, i);
        ((s16 *)&p.z)[1] += AF(D_sc01_077_8018A9B2, s16, i);
        ((s16 *)&p.y)[1] -= 0x40;
    } else {
        ((s16 *)&p.x)[1] = AF(D_sc01_077_8018A940, s16, AF(o, u8, 0x100) * 8 + ((s16)(u16)o->param >> 8) * 16 + 0);
        ((s16 *)&p.y)[1] = AF(D_sc01_077_8018A940, s16, AF(o, u8, 0x100) * 8 + ((s16)(u16)o->param >> 8) * 16 + 2);
        ((s16 *)&p.z)[1] = AF(D_sc01_077_8018A940, s16, AF(o, u8, 0x100) * 8 + ((s16)(u16)o->param >> 8) * 16 + 4);
    }
    if (DistSq((u8 *)o + 4, &p) > 0x400) {
        HeadingPitchTo(&v, (u8 *)o + 4, &p);
        w = v;
        o->model->rot.vx = w;
        o->model->rot.vy += TurnStep(o->model->rot.vy, w >> 16, 0x17);
        UpdateModelZYX(o);
    } else {
        if (++AF(o, u8, 0x100) >= 2) {
            AF(o, u8, 0x100) = 0;
        }
    }
    SetLocalVelocity(o, &D_sc01_077_8018A9D4);
    o->unkFC++;
    GlowFlierDrawGlow(o);
    MoveObject(o);
    DespawnIfFar(o);
}

void GlowFlierDrawGlow(StageActor *arg0) {
    u8 *polys[4];
    SV8 v;
    s16 xs[5];
    s16 ys[5];
    s32 sxy;
    s32 p;
    s32 flag;
    s32 otz;
    u8 *ot;
    s32 r;
    s32 r2;
    s32 sx;
    s32 sy;
    u8 *prim;
    u8 *poly;
    s32 i;

    SetRotMatrix(&D_800AF648);
    SetTransMatrix(&D_800AF648);
    v.x = arg0->pos[0].h.i;
    v.y = arg0->pos[1].h.i;
    v.z = arg0->pos[2].h.i;
    otz = RotTransPers(&v, &sxy, &p, &flag);
    if (otz > 0 && flag >= 0) {
        otz *= 4;
        ot = *(u8 **)(g_WorldOtOrg + D_800B9A02 * 0x14) + otz;
        r = GlowFlierPulseSize(arg0) * (g_CameraProj + 500) / otz;
        sx = ((u16 *)&sxy)[0];
        sy = ((u16 *)&sxy)[1];
        r2 = (r * 179) >> 8;
        xs[0] = sx - r;
        xs[1] = sx - r2;
        xs[2] = sx;
        xs[3] = sx + r2;
        xs[4] = sx + r;
        ys[0] = sy - r;
        ys[1] = sy - r2;
        ys[2] = sy;
        ys[3] = sy + r2;
        ys[4] = sy + r;
        prim = AllocPrim(0x9C);
        SetDrawMode(prim, 0, 0, (u16)GetTPage(0, 1, 0, 0), 0);
        polys[0] = prim + 0xC;
        polys[1] = prim + 0x30;
        polys[2] = prim + 0x54;
        polys[3] = prim + 0x78;
        poly = prim + 0xC;
        for (i = 0; i < 4; i++) {
            AF(poly, u32, 4) = D_sc01_077_8018A9E0[D_sc01_077_8018AA0C[i][0]];
            AF(poly, u32, 0xC) = D_sc01_077_8018A9E0[D_sc01_077_8018AA0C[i][1]];
            AF(poly, u32, 0x14) = D_sc01_077_8018A9E0[D_sc01_077_8018AA0C[i][2]];
            AF(poly, u32, 0x1C) = D_sc01_077_8018A9E0[D_sc01_077_8018AA0C[i][3]];
            AF(poly, u8, 3) = 8;
            AF(poly, u8, 7) = 0x3A;
            AF(poly, s16, 8) = xs[D_sc01_077_8018A9EC[i][0]];
            AF(poly, s16, 0x10) = xs[D_sc01_077_8018A9EC[i][1]];
            AF(poly, s16, 0x18) = xs[D_sc01_077_8018A9EC[i][2]];
            AF(poly, s16, 0x20) = xs[D_sc01_077_8018A9EC[i][3]];
            AF(poly, s16, 0xA) = ys[D_sc01_077_8018A9FC[i][0]];
            AF(poly, s16, 0x12) = ys[D_sc01_077_8018A9FC[i][1]];
            AF(poly, s16, 0x1A) = ys[D_sc01_077_8018A9FC[i][2]];
            AF(poly, s16, 0x22) = ys[D_sc01_077_8018A9FC[i][3]];
            AddPrim(ot, poly);
            poly += 0x24;
        }
        AddPrim(ot, prim);
    }
}

void GlowFlierInit(StageActor *o) {
    ModelObj *t;

    if ((o->model = t = AllocActorModel()) == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, &D_sc01_077_801D20B4);
    SetScript(o, &D_sc01_077_8018A800);
    AF(o, u8, 0x100) = AF(o, u8, 0x70) & 1;
    o->workFE = rand() & 0x3F;
    o->unkFC = rand() & 0x3F;
    o->pos[0].h.i = AF(D_sc01_077_8018A940, s16, AF(o, u8, 0x100) * 8 + ((s16)(u16)o->param >> 8) * 16 + 0);
    o->pos[1].h.i = AF(D_sc01_077_8018A940, s16, AF(o, u8, 0x100) * 8 + ((s16)(u16)o->param >> 8) * 16 + 2);
    o->pos[2].h.i = AF(D_sc01_077_8018A940, s16, AF(o, u8, 0x100) * 8 + ((s16)(u16)o->param >> 8) * 16 + 4);
    o->state = 1;
    o->timer = 0x1E;
}

void GlowFlierMain(StageActor *arg0) {
    D_sc01_077_8018AA1C[arg0->state]();
}

void TimedSoundMain(StageActor *arg0) {
    D_sc01_077_8018AA24[arg0->state]();
}

void TutorialStepInit(StageActor *arg0) {
    arg0->timer = 0x96;
    arg0->state = (u16) (arg0->state + 1);
    PlaySoundId(0x401, 0);
}

s32 TutorialStepUpdate(StageActor *arg0, s32 arg1, s32 arg2) {
    if ((arg0->timer != 0) && (TickTimer((s32) arg0, arg1, arg2) != 0)) {
        PlaySoundId(0xD, 0x401);
    }
    TutorialAmbientVolume();
    TutorialGunshotStep();
}

void ScrapeBlockStep(StageActor *arg0) {
    u16 temp_a1;

    if (IsOnGround() == 0) {
        MoveCollide(arg0);
    }
    temp_a1 = (u16)arg0->unk84 + 1;
    arg0->unk84 = temp_a1;
    if ((AF(arg0, s16, 0xDC) != arg0->pos[0].h.i) || (AF(arg0, s16, 0xDE) != arg0->pos[2].h.i)) {
        if ((s16) temp_a1 >= 0x10) {
            PlaySoundId(0x485, 0);
            arg0->unk84 = 0U;
        }
        AF(arg0, s16, 0xDC) = (s16) (u16) arg0->pos[0].h.i;
        AF(arg0, s16, 0xDE) = (s16) (u16) arg0->pos[2].h.i;
    }
}

void ScrapeBlockInit(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1, arg2);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc01_077_801D0B94);
    SetModelCullBox(arg0->model, 0xDC, 0xB8);
    UpdateModelZYX(arg0);
    arg0->hitData = (s32) ((s32) &D_sc01_077_8018A884 | 0x40000000);
    arg0->targetClass = 0;
    arg0->timer = 0x80;
    arg0->hitState = (u16) (arg0->hitState | 0xD010);
    StopMotion(arg0);
    SetScript(arg0, (s32) &D_sc01_077_80186E48);
    arg0->state = 1;
    arg0->unk84 = 0x10;
    AF(arg0, u16, 0xDC) = (u16) (u16)arg0->pos[0].h.i;
    AF(arg0, u16, 0xDE) = (u16) (u16)arg0->pos[2].h.i;
}

void IntroForestLogFall(StageActor *o) {
    s32 t;
    u16 st;

    if (AF(o, u8, 0x70) != 4 && TickTimer() == 0) {
        return;
    }
    t = o->workE0 + o->workE4;
    o->message = (s32)o->message + t;
    o->workE0 = t;
    o->model->rot.vx = AF(o, u16, 0xDE);
    if (AF(o, s16, 0xDE) < 0x400) {
        return;
    }
    if (o->stateCount == 0 && HitBoxEdgesHitPlayer(o, 2) != 0) {
        g_PlayerHitKind = 0x4002;
    }
    st = o->stateCount;
    if (st >= 2) {
        IntroForestLogLand((s32)o);
        return;
    }
    if (st == 0) {
        PlaySoundId(0x487, 0);
    }
    o->message = 0x4000000;
    o->hitState |= 0xCC00;
    o->workE0 = -(o->workE0 >> 1);
    o->stateCount++;
}

void IntroForestLogLie(void) {
}

void IntroForestLogInit(StageActor *o) {
    ModelObj *w;

    w = AllocActorModel(o);
    o->model = w;
    if (w == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(w, (AF(o, u8, 0x70) == 4) ? &D_sc01_077_801D1CBC : &D_sc01_077_801D15C4);
    if (AF(o, u8, 0x70) != 4) {
        o->hitData = (s32)&D_sc01_077_8018A8A4 | 0x40000000;
        SetModelCullBox(o->model, 0x168, 0x140);
    } else {
        o->hitData = (s32)&D_sc01_077_8018A8B4 | 0x40000000;
        SetModelCullBox(o->model, 0x7FFF, 0x7FFF);
    }
    o->init = (s32)&D_sc01_077_8018A8C4;
    o->targetClass = 4;
    SetScript(o, &D_sc01_077_80186E48);
    o->state = 1;
    if (AF(o, u8, 0x70) == 4) {
        o->hitState |= 0x8000;
    } else {
        o->hitState = 0xC800;
    }
    o->model->rot.vx = 0;
    UpdateModelZYX(o);
}

void GroundRollerWait(void) {
    if (D_801270C8 == 1) {
        GroundRollerRelease();
    }
}

void GroundRollerRoll(StageActor *o) {
    s32 t;
    s32 m;
    ModelObj *p;

    MoveOnGroundOfs(o, &D_sc01_077_8018A92C);
    t = -D_sc01_077_8018A924;
    if (o->vel[2].w < t) {
        o->vel[2].w = t;
    }
    if (o->vel[1].w > 0x600000) {
        o->vel[1].w = 0x600000;
    }
    p = o->model;
    m = o->vel[2].h.i;
    p->rot.vx -= m << 4;
    if (HitBoxEdgesHitPlayer(o, 1) != 0) {
        *(s16 *)&g_PlayerHitKind = 2;
        g_PlayerHitKind |= 0x4000;
    }
    if (++o->unk84 >= 0x10) {
        PlaySoundId(0x48A, 0);
        o->unk84 = 0;
    }
}

void GroundRollerInit(StageActor *o) {
    ModelObj *r;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, &D_sc01_077_801D100C);
    SetModelCullBox(o->model, 0x140, 0xF0);
    o->hitData = (s32) &D_sc01_077_8018A914 | 0x40000000;
    o->hitState = 0x800;
    SnapToGround(o);
    o->pos[1].w += -0x200000;
    o->pos[2].w += -0x200000;
    SetScript(o, &D_sc01_077_80186E48);
    o->state = 1;
    o->model->rot.vx = 0;
    o->model->rot.vy = 0;
    AF(o->model, s16, 0x14) = 0;
    D_801270C8 = 0;
}

void TimedSoundStep(StageActor *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        temp_v0_2 = temp_v0 - 1;
        arg0->unkFC = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            PlaySoundId(0xD, 0x401);
        }
    }
}

void TimedSoundInit(StageActor *arg0) {
    arg0->state = 1;
    arg0->unkFC = 0x96;
    PlaySoundId(0x401, 0);
}

void RoomFrame(s32 arg0) {
    CycleClutColors(arg0);
}

void CycleClutColors(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        D_sc01_077_801DA9E8[i] = D_sc01_077_8018AA2C[((D_sc01_077_801DA9AC >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_sc01_077_8018AA4C);
    D_sc01_077_801DA9AC += 0x100;
}

s32 SoldierGroundPushApart_2F(Mover *p, u8 *o) {
    SV4 a;
    SV4 b;
    UXY w;
    UXY x;

    if (DistSq((u8 *)p + 4, o + 4) < 0x1000) {
        AngleToVec2(&w, (ratan2(p->pos[2].h.i - AF(o, s16, 0xE), AF(o, s16, 6) - p->pos[0].h.i) - 0x400) & 0xFFF, 0x41);
        b.x = AF(o, u16, 6);
        b.y = AF(o, u16, 0xA);
        b.z = AF(o, u16, 0xE);
        x = w;
        b.x += x.s.x;
        b.z += x.s.y;
        a.x = (u16)p->prev[0].h.i;
        a.y = (u16)p->prev[1].h.i;
        a.z = (u16)p->prev[2].h.i;
        if (CollidePath(&a, &b, 0) & 0x2000) {
            p->pos[0].h.i = b.x;
            p->pos[1].h.i = b.y;
            p->pos[2].h.i = b.z;
            return 1;
        }
        RestorePrevPos(p);
        return 1;
    }
    return 0;
}

void func_sc01_077_80180AD4(u8 *arg0) {
    u8 *p;
    u8 *end;
    s32 key;

    key = *(u16 *)arg0;
    for (p = (u8 *)&g_Actors, end = p + 0x6480; p != end; p += 0x10C) {
        if (p != arg0 && *(u16 *)p == key && SoldierGroundPushApart_2F(arg0, p)) {
            break;
        }
    }
    UndoMoveIntoPlayer(p);
}

void SoldierGroundTurnAround_2F(StageActor *o) {
    o->react = 0;
    o->state = 1;
    o->stateCount = 0;
    o->timer = (rand() & 0x1F) + 0x46;
    AF(o, s16, 0xE0) = 0;
    AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
    switch ((s16)(u16)o->param >> 8) {
    case 0: case 1: case 2: case 3: case 7:
        if ((u16)o->workFE & 2) {
            AF(o, s16, 0xE2) = 0;
        }
        break;
    case 5:
        SoldierGroundEnterThrowStand_2F(o);
        goto tail;
    case 4: case 6:
        break;
    }
    AF(o, s16, 0xE4) = 0x1E;
    o->hitCode = 0;
    o->hitState = 0xAA10;
    UpdateModelZYX(o);
    StopWithGravity(o);
    SetLocalVelocity(o, &D_sc01_077_8018AA8C);
    SetScript(o, &D_sc01_077_801AFF18);
tail:
    o->stateCount = 3;
    AF(o, u16, 0xE2) = ((u16)o->model->rot.vy + 0x800) & 0xFFF;
    AF(o, s16, 0xE0) = 0;
    AF(o, s16, 0xE4) = (rand() & 0x1F) + 0x1E;
    o->timer = 0x16;
}

void SoldierGroundReturnHome_2F(StageActor *o) {
    s32 r;
    s32 a;
    if (o->pos[0].h.i > 0x200) {
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            goto tail1;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc01_077_8018AA8C);
        SetScript(o, &D_sc01_077_801AFF18);
    tail1:
        AF(o, s16, 0x34) = 4;
        a = (ratan2(o->pos[2].h.i - D_sc01_077_8018AAD0, D_sc01_077_8018AACC - o->pos[0].h.i) - 0x400) & 0xFFF;
    } else {
        r = (rand() & 0x7FF) - 0x400;
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            goto tail2;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc01_077_8018AA8C);
        SetScript(o, &D_sc01_077_801AFF18);
    tail2:
        AF(o, s16, 0x34) = 3;
        a = ((ratan2(o->pos[2].h.i - D_sc01_077_8018AAD0, D_sc01_077_8018AACC - o->pos[0].h.i) - 0x400) & 0xFFF) + r;
    }
    AF(o, s16, 0xE2) = a;
    AF(o, s16, 0xE0) = 0;
    AF(o, s16, 0xE4) = (rand() & 0x1F) + 0x1E;
    o->timer = 0x10;
}

s32 SoldierGroundTooFarFromHome_2F(StageActor *p, s32 k) {
    s32 lim[2] = { 0x3C100, 0x51000 };
    s32 d;
    if (((s16) (u16)p->param >> 8) != 4) {
        return 0;
    }
    d = PosSVecDistSq((u8 *)p + 4, &D_sc01_077_8018AACC);
    if (k == 1 && (u32) (((ratan2(p->pos[2].h.i - D_sc01_077_8018AAD0, D_sc01_077_8018AACC - p->pos[0].h.i) - 0x400) & 0xFFF) - 0x381) < 0xFF &&
        g_PlayerX >= 0x2E0 && d > 0x3C100) {
        return 1;
    }
    if (d > lim[k] && d > p->workE8) {
        p->workE8 = d;
        return 1;
    }
    p->workE8 = d;
    return 0;
}

void SoldierGroundRoam_2F(StageActor *o) {
    u8 *p;
    u8 *end;
    s32 key;
    s32 v;
    s32 f;

    AF(o, s16, 0xE0)++;
    switch (o->stateCount) {
    case 0:
        if (SoldierGroundTooFarFromHome_2F(o, 0)) {
            SoldierGroundReturnHome_2F(o);
            break;
        }
        if (AF(o, s16, 0xE0) < 9) {
            o->model->rot.vy += TurnStep(o->model->rot.vy, AF(o, s16, 0xE2), 6);
        } else {
            SetLocalVelocity(o, ((u16)o->workFE & 2) ? &D_sc01_077_8018AA98 : &D_sc01_077_8018AA8C);
        }
        v = D_sc01_077_801DA7C0 = MoveOnGround(o);
        if (v == 0 || (v & 0x4000)) {
            o->pos[0].w = o->prev[0].w;
            o->pos[1].w = o->prev[1].w;
            o->pos[2].w = o->prev[2].w;
            f = 1;
        } else {
            f = 0;
        }
        if (f) {
            SoldierGroundTurnAround_2F(o);
            break;
        }
        for (p = (u8 *)&g_Actors, end = p + 0x6480, key = o->kind; p != end; p += 0x10C) {
            if (p != o && AF(p, u16, 0) == key && SoldierGroundPushApart_2F(o, p)) {
                break;
            }
        }
        UndoMoveIntoPlayer(p);
        if (AF(o, s16, 0xE0) >= 0x3C) {
            AF(o, s16, 0xE0) = 0;
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            } else {
                AF(o, u16, 0xE2) = (u16)o->model->rot.vy + (rand() & 0x800) - 0x400;
            }
        }
        if (--AF(o, s16, 0xE4) > 0) {
            break;
        }
        if ((u16)o->workFE & 2) {
            break;
        }
        if (DistSqToTarget(o) > 0x10000) {
            break;
        }
        if (((s16)(u16)o->param >> 8) == 4 && D_801270D4 != 0) {
            break;
        }
        if ((u16)o->workFE & 1) {
            o->hitState = 0xAA10;
            o->state = 1;
            o->stateCount = 2;
            o->hitCode = 0;
            o->timer = 0x1E;
            SetScript(o, &D_sc01_077_801AFFC0);
            o->unkFC = 0;
            break;
        }
        SetScript(o, &D_sc01_077_801B0048);
        o->state = 1;
        o->stateCount = 1;
        o->timer = 0x19;
        o->workFE |= 1;
        break;
    case 1:
        o->model->rot.vy += TurnStepToTarget(o, 4);
        if (o->timer == 0xF) {
            PlaySoundId(0x6A9, 0);
            SpawnHeadMarker(o, -0x78);
        }
        if (TickTimer(o)) {
            o->hitState = 0xAA10;
            o->state = 1;
            o->stateCount = 2;
            AF(o, s16, 0xE0) = 0;
            o->hitCode = 0;
            o->timer = 0x1E;
            SetScript(o, &D_sc01_077_801AFFC0);
            o->unkFC = 0;
        }
        break;
    case 2:
        if (SoldierGroundTooFarFromHome_2F(o, 1)) {
            SoldierGroundReturnHome_2F(o);
            break;
        }
        v = D_sc01_077_801DA7C0 = MoveOnGround(o);
        if (v == 0 || (v & 0x4000)) {
            o->pos[0].w = o->prev[0].w;
            o->pos[1].w = o->prev[1].w;
            o->pos[2].w = o->prev[2].w;
            f = 1;
        } else {
            f = 0;
        }
        if (f) {
            SoldierGroundTurnAround_2F(o);
            break;
        }
        for (p = (u8 *)&g_Actors, end = p + 0x6480, key = o->kind; p != end; p += 0x10C) {
            if (p != o && AF(p, u16, 0) == key && SoldierGroundPushApart_2F(o, p)) {
                break;
            }
        }
        UndoMoveIntoPlayer(p);
        if (((s16)(u16)o->param >> 8) == 4 && g_PlayerX >= 0x220) {
            o->model->rot.vy += TurnStep(o->model->rot.vy,
                (ratan2(o->pos[2].h.i - D_sc01_077_8018AAE8, D_sc01_077_8018AAE4 - o->pos[0].h.i) - 0x400) & 0xFFF, 6);
        } else if (o->timer >= 0x16) {
            o->model->rot.vy += TurnStepToTarget(o, 6);
        }
        SetLocalVelocity(o, &D_sc01_077_8018AA80);
        if (--o->unkFC <= 0) {
            SpawnKind1C(o, 0);
            o->unkFC = 8;
        }
        if (AF(o, s16, 0xE0) >= 0x5A) {
            AF(o, s16, 0xE0) = 0;
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                goto tail2;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc01_077_8018AA8C);
            SetScript(o, &D_sc01_077_801AFF18);
        }
    tail2:
        if (TickTimer(o)) {
            o->hitState = 0xAA10;
            o->state = 1;
            o->stateCount = 2;
            o->hitCode = 0;
            o->timer = 0x1E;
            SetScript(o, &D_sc01_077_801AFFC0);
            o->unkFC = 0;
            break;
        }
        if (((s16)(u16)o->param >> 8) == 1) {
            if (TargetInSight(o, 0x200, 0x3100)) {
                SoldierGroundStartThrow_2F(o);
            }
        } else {
            if (TargetInSight(o, 0x400, 0x1000)) {
                SoldierGroundStartSwing_2F(o);
            }
        }
        break;
    case 3:
        o->model->rot.vy += TurnStep(o->model->rot.vy, AF(o, s16, 0xE2), 4);
        if (TickTimer(o)) {
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                goto tail3;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc01_077_8018AA8C);
            SetScript(o, &D_sc01_077_801AFF18);
        }
    tail3:
        break;
    case 4:
        o->model->rot.vy = AF(o, u16, 0xE2);
        UpdateModelZYX(o);
        SetForwardVelocity(o, 0xFFF80000);
        v = D_sc01_077_801DA7C0 = MoveOnGround(o);
        if (v == 0 || (v & 0x4000)) {
            o->pos[0].w = o->prev[0].w;
            o->pos[1].w = o->prev[1].w;
            o->pos[2].w = o->prev[2].w;
        }
        for (p = (u8 *)&g_Actors, end = p + 0x6480, key = o->kind; p != end; p += 0x10C) {
            if (p != o && AF(p, u16, 0) == key && SoldierGroundPushApart_2F(o, p)) {
                break;
            }
        }
        UndoMoveIntoPlayer(p);
        if (o->pos[0].h.i < 0x1F8) {
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                goto tail4;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc01_077_8018AA8C);
            SetScript(o, &D_sc01_077_801AFF18);
        tail4:
            AF(o, s16, 0xE4) = rand() & 0x1F;
            o->timer = rand() & 0x1F;
        }
        break;
    }
}

void SoldierGroundReleaseRoller_2F(StageActor *o) {
    s32 d;
    s32 v;
    switch (o->stateCount) {
    case 0:
        d = D_80126B66 - o->pos[2].h.i;
        if (d < 0) {
            d = -d;
        }
        if (d < 0x171) {
            o->stateCount++;
            SetScript(o, &D_sc01_077_801B0AE0);
            o->timer = 0x1E;
        }
        break;
    case 1:
        if (o->timer == 0x14) {
            D_801270C8 = 1;
        }
        if (TickTimer(o) != 0) {
            o->stateCount++;
            SetScript(o, &D_sc01_077_801AFFC0);
            o->timer = 0;
        }
        break;
    case 2:
        o->timer++;
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0x800, 4);
        if (o->timer >= 8) {
            SetLocalVelocity(o, &D_sc01_077_8018AAB0);
            v = D_sc01_077_801DA7C0 = MoveOnGround(o);
            if (v == 0 || (v & 0x4000)) {
                o->pos[0].w = o->prev[0].w;
                o->pos[1].w = o->prev[1].w;
                o->pos[2].w = o->prev[2].w;
            }
        }
        if (++o->timer >= 0x100) {
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 5: case 6:
                DespawnActor(o);
                break;
            case 3: case 7:
                FreeActor(o);
                break;
            case 4:
                D_801270CC--;
                FreeActor(o);
                break;
            }
        }
        break;
    }
}

void SoldierGroundStartSwing_2F(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc01_077_801B0118);
    arg0->timer = 0x14;
}

void SoldierGroundStartThrow_2F(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 3;
    SetScript(arg0, (s32) &D_sc01_077_801B0D50);
    arg0->timer = 0x1E;
}

void SoldierGroundAttack_2F(StageActor *arg0) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s16 pos[4];
    Mover *r;
    s32 v;

    switch (arg0->stateCount) {
    case 0:
        if (arg0->timer == 7) {
            ActorSegmentDamagesPlayer(arg0, &D_sc01_077_8018AAD4, &D_sc01_077_8018AAD4 + 8, 0xB);
        }
        break;
    case 2:
        if (arg0->timer == 10) {
            ActorSegmentDamagesPlayer(arg0, &D_sc01_077_8018AAD4, &D_sc01_077_8018AAD4 + 8, 0xB);
        }
        break;
    case 3:
        if (arg0->timer >= 0x19) {
            arg0->model->rot.vy += TurnStepToTarget(arg0, 4);
        }
        if (arg0->timer == 0xC) {
            FaceHelper(arg0, &D_sc01_077_8018AA6C, pos);
            d.x = pos[0];
            d.y = pos[1];
            d.z = pos[2];
            d.kind = 0x20;
            d.unk8 = 2;
            d.flags = 0;
            d.unk10 = 0;
            d.unkE = 0;
            d.unkC = (u16)arg0->model->rot.vy;
            r = SpawnActorFromDef(&d, arg0);
            if (r != 0) {
                r->model->rot.vy = (u16)arg0->model->rot.vy;
                UpdateModelZYX(r);
            }
        } else if (arg0->timer == 0xF) {
            SoldierGroundSpawnFlash_2F(arg0, &D_sc01_077_8018AA6C);
        }
        break;
    }
    if (TickTimer(arg0) == 0) {
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        v = arg0->param >> 8;
        if (v == 0 || v == 3 || v == 4) {
            if (DistSqToTarget(arg0) <= 0x4000) {
                arg0->state = 2;
                arg0->stateCount = 1;
                SetScript(arg0, &D_sc01_077_801AFD28);
                arg0->timer = 10;
                return;
            }
        }
        goto def;
    case 1:
        arg0->state = 2;
        arg0->stateCount = 2;
        SetScript(arg0, &D_sc01_077_801B01E0);
        arg0->timer = 0x18;
        return;
    case 3:
        if (++AF(arg0, u8, 0x102) >= 3) {
            AF(arg0, u8, 0x102) = 0;
            arg0->stateCount = arg0->stateCount + 1;
            SetScript(arg0, &D_sc01_077_801B0E48);
        } else {
            arg0->state = 2;
            arg0->stateCount = 3;
            SetScript(arg0, &D_sc01_077_801B0D50);
        }
        arg0->timer = 0x1E;
        return;
    case 4:
        if (TickTimer(arg0) != 0 && DistSqToTarget(arg0) <= 0x40000) {
            arg0->state = 2;
            arg0->stateCount = 3;
            SetScript(arg0, &D_sc01_077_801B0D50);
            arg0->timer = 0x1E;
        }
    case 2:
    default:
    def:
        arg0->hitState = 0xAA10;
        arg0->state = 1;
        arg0->stateCount = 2;
        arg0->hitCode = 0;
        arg0->timer = 0x1E;
        SetScript(arg0, &D_sc01_077_801AFFC0);
        arg0->unkFC = 0;
        break;
    }
}

void SoldierGroundOnHit_2F(StageActor *o) {
    W16 t = D_sc01_077_801D9204;
    if (AF(o, u8, 0x5E) == 5) {
        StartRumbleScript(&D_80062BDC);
    }
    if (o->hitCode == 0x1F) {
        SoldierGroundEnterSquashed_2F(o);
        return;
    }
    o->react = 0;
    TakeDamage(o);
    o->hp -= (u16)o->hitDamage;
    o->hitState &= 0xFFFE;
    o->model->rot.vy = ((u16)o->hitAngle + 0x800) & 0xFFF;
    UpdateModelZYX(o);
    StopWithGravity(o);
    o->state = 3;
    SpawnKind1C(o, 0);
    switch (AF(o, u8, 0x5E)) {
    case 13:
        SoldierGroundEnterAbsorbed_2F(o);
        break;
    case 14:
        SoldierGroundRemove_2F(o);
        break;
    case 10:
        SoldierGroundEnterHold_2F(o);
        break;
    case 9:
        SoldierGroundEnterTumble_2F(o);
        break;
    case 17:
        SoldierGroundEnterTumbleHard_2F(o);
        break;
    case 33:
        SoldierGroundEnterUnabsorb_2F(o);
        break;
    case 15:
        if (o->hp > 0) {
            SoldierGroundEnterStun_2F(o);
        } else {
            SoldierGroundEnterKnockOut_2F(o);
        }
        break;
    default:
        if (o->hp > 0) {
            o->stateCount = 0;
            o->timer = 0x10;
            SetScript(o, &D_sc01_077_801B02A8);
        } else {
            SoldierGroundEnterKnockOut_2F(o);
        }
        break;
    }
}

void SoldierGroundStagger_2F(StageActor *o) {
    s32 t;
    u8 unused[8];
    switch (o->stateCount) {
    case 0:
        MoveCollide(o);
        if (TickTimer(o) == 0) {
            break;
        }
        o->hitCode = 0;
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            return;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc01_077_8018AA8C);
        SetScript(o, &D_sc01_077_801AFF18);
        break;
    case 1:
        MoveCollidePassable(o);
        t = o->timer;
        if (t == 0x1E || t == 0xD) {
            SpawnKind1C(o, 0);
        }
        if (TickTimer(o) != 0) {
            SoldierGroundEnterBlinkOut_2F(o);
        }
        break;
    }
}

void SoldierGroundEnterAbsorbed_2F(StageActor *arg0) {
    arg0->state = 4;
    arg0->animTimer = 0;
    arg0->timer = 0;
}

void SoldierGroundRemove_2F(StageActor *o) {
    switch ((s16)(u16)o->param >> 8) {
    case 0: case 1: case 2: case 5: case 6:
        DespawnActor(o);
        break;
    case 3: case 7:
        FreeActor(o);
        break;
    case 4:
        D_801270CC--;
        FreeActor(o);
        break;
    }
}

s32 SoldierGroundEnterUnabsorb_2F(StageActor *arg0) {
    arg0->state = 0xC;
    arg0->timer = 6;
    arg0->hitState = 0;
    return 6;
}

void SoldierGroundEnterHold_2F(StageActor *arg0) {
    u16 temp_a1;

    arg0->state = 5;
    temp_a1 = (u16)arg0->param;
    arg0->animTimer = 0;
    arg0->timer = 0x10;
    if (((s32) (temp_a1 << 0x10) >> 0x18) == 5) {
        arg0->param = (u16) ((temp_a1 & 0xFF) | 0x100);
    }
}

s32 SoldierGroundEnterTumble_2F(StageActor *arg0) {
    s32 temp_v0;

    arg0->hitState = 0;
    arg0->state = 6;
    SetScript(arg0, (s32) &D_sc01_077_801B09D0);
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    temp_v0 = SetLocalVelocity(arg0, (s32) &D_sc01_077_8018AAEC);
    arg0->timer = 0;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    return temp_v0;
}

s32 SoldierGroundEnterTumbleHard_2F(StageActor *arg0) {
    arg0->react = 7;
    arg0->hitState = 0;
    arg0->state = 6;
    SetScript(arg0, (s32) &D_sc01_077_801B09D0);
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    SetLocalVelocity(arg0, (s32) &D_sc01_077_8018AAEC);
    arg0->timer = 0;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    return SetLocalVelocity(arg0, (s32) &D_sc01_077_8018AAF8);
}

s32 SoldierGroundEnterKnockOut_2F(StageActor *arg0) {
    arg0->hitState = 0;
    arg0->hp = 0;
    arg0->hitState = 0;
    arg0->state = 6;
    SetScript(arg0, (s32) &D_sc01_077_801B09D0);
    UpdateModelZYX(arg0);
    StopWithGravity(arg0);
    SetLocalVelocity(arg0, (s32) &D_sc01_077_8018AAEC);
    arg0->timer = 0;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    arg0->model->rot.vx = 0x300;
    arg0->pos[1].w = (s32) (arg0->pos[1].w + 0xFFDC0000);
    SetLocalVelocity(arg0, (s32) &D_sc01_077_8018AB04);
    UpdateModelZYX(arg0);
    return PlaySoundId(0x6AA, 0);
}

void SoldierGroundTumble_2F(StageActor *o) {
    s32 ret;
    s32 cnt;
    DamageActorsNear(o, 0x50, o->model->rot.vy + 0x800, 0x1D);
    switch (o->reactMode) {
    case 0:
        o->model->rot.vx -= 0x100;
        if (++o->timer > 0x28) {
            SoldierGroundEnterBlinkOut_2F(o);
            break;
        }
        if (o->vel[1].w <= 0) {
            ret = MoveCollidePassable(o);
        } else {
            ret = MoveCollidePassableAt(o, &D_sc01_077_8018AB10);
        }
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
                break;
            }
            o->reactMode = 1;
            SpawnKind1C(o, 1);
            o->vel[1].w = 0xFFF30000;
            o->timer = 0;
        }
        break;
    case 1:
        o->model->rot.vx -= 0x100;
        if (++o->timer > 0x28) {
            SoldierGroundEnterBlinkOut_2F(o);
            break;
        }
        cnt = o->vel[1].w;
        ret = MoveCollidePassableAt(o, &D_sc01_077_8018AB10);
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
                break;
            }
            SpawnKind1C(o, 1);
            o->vel[1].w = cnt;
            o->reactMode = 2;
            o->timer = 0;
            o->model->rot.vx = 0;
        }
        break;
    case 2:
        o->vel[0].w = o->vel[0].w * 15 / 16;
        o->vel[2].w = o->vel[2].w * 15 / 16;
        if (o->reactBits & 1) {
            ret = MoveOnGround(o);
            if (!(ret & 0x2000)) {
                SoldierGroundEnterBlinkOut_2F(o);
                break;
            }
            if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
                break;
            }
        } else {
            ret = MoveCollidePassable(o);
            if (ret & 0x2000) {
                o->reactBits |= 1;
            }
        }
        if ((o->timer & 3) == 3) {
            SpawnKind1C(o, 1);
        }
        if (++o->timer > 0x10) {
            if (!(ret & 0x2000)) {
                SoldierGroundEnterBlinkOut_2F(o);
            } else if ((ret & 0xFF) == 2) {
                SoldierGroundEnterDropOut_2F(o);
            } else if (o->hp > 0) {
                SoldierGroundEnterGetUp_2F(o);
            } else {
                SoldierGroundEnterBlinkOut_2F(o);
            }
        }
        break;
    }
}

void SoldierGroundEnterStun_2F(StageActor *arg0) {
    arg0->state = 8;
    SetScript(arg0, (s32) &D_sc01_077_801B0908);
    StopWithGravity(arg0);
    arg0->timer = 0x78;
    SpawnKind39Trio(arg0);
    PlaySoundId(0x47B, 0);
    PlaySoundId(0x478, 0);
    func_800CB0E8(arg0);
    arg0->react = 6;
}

void SoldierGroundStun_2F(StageActor *o) {
    MoveOnGround(o);
    if ((s16)(u16)o->param >> 8 == 4 && D_801270D4 != 0) {
        return;
    }
    if (TickTimer(o) == 0) {
        return;
    }
    o->react = 0;
    o->state = 1;
    o->stateCount = 0;
    o->timer = (rand() & 0x1F) + 0x46;
    AF(o, s16, 0xE0) = 0;
    AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
    switch ((s16)(u16)o->param >> 8) {
    case 0: case 1: case 2: case 3: case 7:
        if ((u16)o->workFE & 2) {
            AF(o, s16, 0xE2) = 0;
        }
        break;
    case 5:
        SoldierGroundEnterThrowStand_2F(o);
        return;
    case 4: case 6:
        break;
    }
    AF(o, s16, 0xE4) = 0x1E;
    o->hitCode = 0;
    o->hitState = 0xAA10;
    UpdateModelZYX(o);
    StopWithGravity(o);
    SetLocalVelocity(o, &D_sc01_077_8018AA8C);
    SetScript(o, &D_sc01_077_801AFF18);
}

void SoldierGroundEnterBlinkOut_2F(StageActor *arg0) {
    arg0->state = 7;
    arg0->animTimer = 0;
    arg0->timer = 0x1E;
    arg0->hitState = 0;
}

void SoldierGroundEnterThrowStand_2F(StageActor *arg0) {
    SoldierGroundStartThrows_2F(arg0);
}

void SoldierGroundStartThrows_2F(StageActor *arg0) {
    arg0->state = 0xB;
    arg0->stateCount = 1;
    arg0->hitCode = 0;
    arg0->hitState = 0xAA10;
    SetScript(arg0, (s32) &D_sc01_077_801B0D50);
    AF(arg0, u8, 0x102) = 0;
    arg0->timer = 0x1E;
}

s32 SoldierGroundEndThrows_2F(StageActor *arg0) {
    s32 temp_v0;

    arg0->state = 0xB;
    arg0->stateCount = 2;
    temp_v0 = SetScript(arg0, (s32) &D_sc01_077_801B0E48);
    AF(arg0, u8, 0x102) = 0;
    return temp_v0;
}

void SoldierGroundThrowStand_2F(StageActor *o) {
    struct { s16 x, y, z, kind, unk8; u16 flags; s16 unkC, unkE; s32 unk10; } d;
    s16 pos[4];
    Mover *r;
    u8 *q;
    u16 m;
    s32 f;
    s32 near;
    s32 dz;
    s32 c;
    m = (u16)o->param;
    f = 1;
    if (m != 0x505 && m != 0x506) f = (m & 0xFF00) == 0x700;
    if (!f) {
        near = 0;
    } else {
        q = FindActorByKind(0x298);
        if (q != 0) {
            if (AF(q, u16, 0x2) != 2) {
                near = 0;
            } else {
                dz = AF(q, s16, 0xE) - o->pos[2].h.i;
                if (dz < 0) dz = -dz;
                near = dz < 0x20;
            }
        }
    }
    if (near) {
        SoldierGroundEnterSquashed_2F(o);
        return;
    }
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            c = (u8)++AF(o, u8, 0x102);
            if ((rand() & 1) < c) {
                SoldierGroundStartThrows_2F(o);
            }
        }
        break;
    case 1:
        if (o->timer == 0xC) {
            FaceHelper(o, &D_sc01_077_8018AA6C, pos);
            d.x = pos[0];
            d.y = pos[1];
            d.z = pos[2];
            d.kind = 0x20;
            d.unk8 = 2;
            d.flags = 0;
            d.unk10 = 0;
            d.unkE = 0;
            d.unkC = (u16)o->model->rot.vy;
            r = SpawnActorFromDef(&d, o);
            if (r != 0) {
                r->model->rot.vy = (u16)o->model->rot.vy;
                UpdateModelZYX(r);
            }
        } else if (o->timer == 0xF) {
            SoldierGroundSpawnFlash_2F(o, &D_sc01_077_8018AA6C);
        }
        if (TickTimer(o) != 0) {
            if (++AF(o, u8, 0x102) >= 3) {
                SoldierGroundEndThrows_2F(o);
            } else {
                o->timer = 0x1E;
            }
        }
        break;
    case 2:
        if (o->animFlags & 0x4000) {
            o->state = 0xB;
            o->stateCount = 0;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            SetScript(o, &D_sc01_077_801AFDD0);
            AF(o, u8, 0x102) = 0;
        }
        break;
    }
}

void SoldierGroundRunInSpinOut_2F(StageActor *o) {
    ModelObj *p;
    switch (o->stateCount) {
    case 0:
        SetForwardVelocity(o, 0xFFF40000);
        MoveObject(o);
        if (TickTimer(o) != 0) {
            o->stateCount = 1;
            SetScript(o, &D_sc01_077_8018AB24);
        }
        break;
    case 1:
        if (o->animTimer == 0) {
            o->stateCount = 2;
            SetScript(o, &D_sc01_077_801AFFC0);
            o->timer = 4;
        }
        break;
    case 2:
        p = o->model;
        p->rot.vy -= 0x200;
        if (TickTimer(o) != 0) {
            o->timer = 0x3C;
            o->stateCount = 3;
        }
        break;
    case 3:
        SetForwardVelocity(o, 0xFFF40000);
        MoveObject(o);
        if (TickTimer(o) == 0) {
            break;
        }
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
        break;
    }
}

void SoldierGroundEnterGetUp_2F(StageActor *arg0) {
    arg0->state = 0xE;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc01_077_801B06E8);
    StopWithGravity(arg0);
    arg0->hitState = 0xAA10;
}

void SoldierGroundGetUp_2F(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            o->stateCount = 1;
            SetScript(o, &D_sc01_077_801AFD28);
            o->timer = 0xA;
        }
        break;
    case 1:
        if (TickTimer(o) == 0) {
            break;
        }
        o->react = 0;
        o->state = 1;
        o->stateCount = 0;
        o->timer = (rand() & 0x1F) + 0x46;
        AF(o, s16, 0xE0) = 0;
        AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)o->workFE & 2) {
                AF(o, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(o);
            return;
        case 4: case 6:
            break;
        }
        AF(o, s16, 0xE4) = 0x1E;
        o->hitCode = 0;
        o->hitState = 0xAA10;
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc01_077_8018AA8C);
        SetScript(o, &D_sc01_077_801AFF18);
        break;
    }
}

void SoldierGroundEnterDropOut_2F(StageActor *arg0) {
    func_80130740(arg0, (s32) &D_sc01_077_8018AB8C);
    arg0->timer = 0x1E;
    arg0->vel[2].w = 0;
    arg0->vel[0].w = 0;
    arg0->state = 0xF;
    arg0->hitState = 0;
}

s32 SoldierGroundEnterSquashed_2F(StageActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 0x10;
    arg0->stateCount = 0;
    arg0->hitState = 0;
    arg0->timer = 0;
    SetScript(arg0, (s32) &D_sc01_077_801B09D0);
    temp_v1 = arg0->model;
    arg0->animTimer = 0;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->model->scale.vy = 0x100;
    return PlaySoundId(0x436, 0);
}

void SoldierGroundRunAhead_2F(StageActor *o) {
    u16 m;
    s32 f;
    u8 *p;
    s32 d;
    s32 near;
    ModelObj *q;
    Player *pl;
    pl = &g_Player;
    m = (u16)o->param;
    f = 1;
    if (m != 0x505 && m != 0x506) f = (m & 0xFF00) == 0x700;
    if (!f) {
        near = 0;
    } else {
        p = FindActorByKind(0x298);
        if (p != 0) {
            if (AF(p, u16, 2) != 2) {
                near = 0;
            } else {
                d = AF(p, s16, 0xE) - o->pos[2].h.i;
                if (d < 0) d = -d;
                near = d < 0x20;
            }
        }
    }
    if (near) {
        o->state = 0x10;
        o->stateCount = 0;
        o->hitState = 0;
        o->timer = 0;
        SetScript(o, &D_sc01_077_801B09D0);
        q = o->model;
        o->animTimer = 0;
        q->flags |= 0x10;
        o->model->scale.vy = 0x100;
        PlaySoundId(0x436, 0);
        return;
    }
    switch (o->stateCount) {
    case 0:
        if (pl->pos[2].h.i > D_sc01_077_8018AB94) {
            o->stateCount = 1;
            SetForwardVelocity(o, 0xFFF60000);
        }
        break;
    case 1:
        if (--o->unkFC <= 0) {
            SpawnKind1C(o, 0);
            o->unkFC = 8;
        }
        MoveOnGround(o);
        if (o->pos[2].h.i < D_sc01_077_8018AB96 || o->pos[2].h.i - pl->pos[2].h.i < 0x80) {
            o->param = 0;
            o->react = 0;
            o->state = 1;
            o->stateCount = 0;
            o->timer = (rand() & 0x1F) + 0x46;
            AF(o, s16, 0xE0) = 0;
            AF(o, u16, 0xE2) = (u16)o->model->rot.vy;
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 3: case 7:
                if ((u16)o->workFE & 2) {
                    AF(o, s16, 0xE2) = 0;
                }
                break;
            case 5:
                SoldierGroundEnterThrowStand_2F(o);
                return;
            case 4: case 6:
                break;
            }
            AF(o, s16, 0xE4) = 0x1E;
            o->hitCode = 0;
            o->hitState = 0xAA10;
            UpdateModelZYX(o);
            StopWithGravity(o);
            SetLocalVelocity(o, &D_sc01_077_8018AA8C);
            SetScript(o, &D_sc01_077_801AFF18);
        }
        break;
    }
}

void SoldierGroundInit_2F(StageActor *arg0) {
    s32 idx;
    ActorInit *p;
    u16 m;
    s32 f;
    s32 pad[4];

    if (SetupActor(arg0, &D_sc01_077_8018AD90) == 0) {
        return;
    }
    idx = (s16)(u16)arg0->param >> 8;
    InitModel(arg0->model, D_sc01_077_8018AD60[idx]);
    p = D_sc01_077_8018ABC0[idx];
    arg0->init = p;
    arg0->hp = *(u16 *)p;
    SpawnShadow(arg0);
    SnapToGround(arg0);
    arg0->prev[0].w = arg0->pos[0].w;
    arg0->prev[1].w = arg0->pos[1].w;
    arg0->prev[2].w = arg0->pos[2].w;
    arg0->work100 = 0;
    arg0->params = &D_sc01_077_8018AABC;
    m = (u16)arg0->param;
    f = 1;
    if (m != 0x505 && m != 0x506) f = (m & 0xFF00) == 0x700;
    if (f) {
        arg0->unk86 = 0xB4;
    }
    switch ((s16)(u16)arg0->param >> 8) {
    case 0:
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip0;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc01_077_8018AA8C);
        SetScript(arg0, &D_sc01_077_801AFF18);
    skip0:
        if ((u16)arg0->param & 0x80) {
            arg0->hitState = 0xAA10;
            arg0->state = 1;
            arg0->stateCount = 2;
            arg0->hitCode = 0;
            arg0->timer = 0x1E;
            SetScript(arg0, &D_sc01_077_801AFFC0);
            arg0->unkFC = 0;
        }
        break;
    case 1:
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip1;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc01_077_8018AA8C);
        SetScript(arg0, &D_sc01_077_801AFF18);
    skip1:
        break;
    case 2:
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip2;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc01_077_8018AA8C);
        SetScript(arg0, &D_sc01_077_801AFF18);
    skip2:
        break;
    case 3:
        arg0->pos[0].h.i = D_sc01_077_8018ABA8[AF(arg0, u8, 0x70)][0];
        arg0->pos[1].h.i = D_sc01_077_8018ABA8[AF(arg0, u8, 0x70)][1];
        arg0->pos[2].h.i = D_sc01_077_8018ABA8[AF(arg0, u8, 0x70)][2];
        arg0->state = 9;
        arg0->stateCount = 0;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        arg0->model->rot.vy = 0;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetScript(arg0, &D_sc01_077_801AFD28);
        break;
    case 4:
        arg0->model->rot.vy = rand() & 0xFFF;
        arg0->react = 0;
        arg0->state = 1;
        arg0->stateCount = 0;
        arg0->timer = (rand() & 0x1F) + 0x46;
        AF(arg0, s16, 0xE0) = 0;
        AF(arg0, u16, 0xE2) = (u16)arg0->model->rot.vy;
        switch ((s16)(u16)arg0->param >> 8) {
        case 0: case 1: case 2: case 3: case 7:
            if ((u16)arg0->workFE & 2) {
                AF(arg0, s16, 0xE2) = 0;
            }
            break;
        case 5:
            SoldierGroundEnterThrowStand_2F(arg0);
            goto skip4;
        case 4: case 6:
            break;
        }
        AF(arg0, s16, 0xE4) = 0x1E;
        arg0->hitCode = 0;
        arg0->hitState = 0xAA10;
        UpdateModelZYX(arg0);
        StopWithGravity(arg0);
        SetLocalVelocity(arg0, &D_sc01_077_8018AA8C);
        SetScript(arg0, &D_sc01_077_801AFF18);
    skip4:
        break;
    case 5:
        SoldierGroundStartThrows_2F(arg0);
        break;
    case 6:
        arg0->state = 0xD;
        arg0->stateCount = 0;
        arg0->hitState = 0;
        arg0->timer = 0x10;
        SetScript(arg0, &D_sc01_077_801AFFC0);
        break;
    case 7:
        arg0->state = 0x11;
        arg0->stateCount = 0;
        arg0->hitState = 0;
        SetScript(arg0, &D_sc01_077_801AFFC0);
        arg0->timer = 0;
        UpdateModelZYX(arg0);
        break;
    }
    arg0->work24[0] = arg0->pos[0].h.i;
    arg0->work24[1] = arg0->pos[1].h.i;
    arg0->work24[2] = arg0->pos[2].h.i;
}

void SoldierGroundMain_2F(StageActor *o) {
    ModelObj *p;
    s32 a;
    if (o->hitState & 1) {
        SoldierGroundOnHit_2F(o);
    }
    if (((u16)o->param & 0x400) && D_801270D8 != 0 && o->state != 10) {
        o->state = 10;
        AF(o, s16, 0x98) = 0;
        AF(o, s32, 0x1C) = 0x3C;
        AF(o, s16, 0x5C) = 0;
        o->model->rot.vy = (((ratan2(o->pos[2].h.i - D_sc01_077_8018AAD0, D_sc01_077_8018AACC - o->pos[0].h.i) - 0x400) & 0xFFF) + 0x800) & 0xFFF;
        if (o->pos[0].h.i > 0x180) {
            p = o->model;
            a = p->rot.vy;
            p->rot.vy = (rand() & 1) ? a - 0x400 : a + 0x400;
        }
        UpdateModelZYX(o);
        StopWithGravity(o);
        SetLocalVelocity(o, &D_sc01_077_8018AB18);
        SetScript(o, &D_sc01_077_801B0330);
    }
    if (o->kind == 0x2F) {
        D_sc01_077_8018ADC4[o->state](o);
        AF(o, u16, 0xDE)++;
        if (o->unk86 != 0 && --o->unk86 != 0) {
            return;
        }
        if (IsActorFar(o) != 0) {
            switch ((s16)(u16)o->param >> 8) {
            case 0: case 1: case 2: case 5: case 6:
                DespawnActor(o);
                break;
            case 3: case 7:
                FreeActor(o);
                break;
            case 4:
                D_801270CC--;
                FreeActor(o);
                break;
            }
        }
    }
}

void SoldierGroundAbsorbed_2F(void) {
    func_8012E364();
}

void SoldierGroundUnabsorb_2F(StageActor *arg0) {
    if (EaseScaleNormal() != 0) {
        func_8012E4C8(arg0);
    }
}

void SoldierGroundHold_2F(StageActor *arg0, s32 arg1, s32 arg2) {
    TickTimer(arg0, arg1, arg2);
    if (arg0->timer == 1) {
        SetScript(arg0, (s32) &D_sc01_077_801B09D0);
    }
}

void SoldierGroundBlinkOut_2F(StageActor *o) {
    o->model->unk04 ^= 0x80000000;
    if (TickTimer(o) != 0) {
        DropItem(o);
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    }
}

void SoldierGroundRunOff_2F(StageActor *o) {
    MoveObject(o);
    if (TickTimer(o) != 0) {
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    }
}

void SoldierGroundDropOut_2F(StageActor *o) {
    MoveObject(o);
    if (TickTimer(o) != 0) {
        switch ((s16)(u16)o->param >> 8) {
        case 0: case 1: case 2: case 5: case 6:
            DespawnActor(o);
            break;
        case 3: case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    }
}

void SoldierGroundSquashed_2F(StageActor *o) {
    s32 n = o->timer + 1;
    o->timer = n;
    if (n >= 0x3D) {
        DropItem();
        switch ((s16)(u16)o->param >> 8) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            DespawnActor(o);
            break;
        case 3:
        case 7:
            FreeActor(o);
            break;
        case 4:
            D_801270CC--;
            FreeActor(o);
            break;
        }
    } else if (n >= 0x1F) {
        o->model->unk04 ^= 0x80000000;
    }
}

void EmptyMarkerMain(void) {
}

void RollerWait(StageActor *o) {
    u8 *m = (u8 *)o->ext0;
    u8 *p;
    s32 i;
    s32 a;

    if (m != 0) {
        AF(m, s16, 0x18) = 0x1800;
        AF(m, u16, 0x2C) |= 0x10;
        AF(m, B8, 8) = AF(o->model, B8, 8);
        AF(m, u16, 0xA) -= 0x10;
        a = o->vel[2].h.i;
        AF(m, u16, 0x10) -= a << 4;
    }
    switch (o->workFE) {
    case 0:
        if (D_80126B66 >= 0x6E0) {
            o->workFE = 1;
            for (i = 0, p = D_sc01_077_8018AE0C; i < 2; i++, p += 0x14) {
                SpawnActorFromDef(p, 0);
            }
        }
        break;
    case 1:
        if (D_80126B66 >= 0x900) {
            o->workFE = 2;
            for (i = 2, p = D_sc01_077_8018AE34; i < 5; i++, p += 0x14) {
                SpawnActorFromDef(p, 0);
            }
        }
        break;
    case 2:
        break;
    }
    if (o->unkFC != o->pos[2].h.i) {
        RollerStartRoll((s32)o);
    }
}

s32 RollerStartRoll(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    StopWithGravity(arg0);
    arg0->hitState = 0x800;
    arg0->unk84 = 0;
    if (arg0->unkFC < arg0->pos[2].h.i) {
        arg0->stateCount = 0;
    } else {
        arg0->stateCount = 1;
    }
    arg0->timer = 0x100;
    arg0->message = 0;
    return 0x100;
}

void RollerRoll(StageActor *o) {
    u8 *m;
    s32 a;

    MoveOnGround(o);
    AF(o, s32, 0xDC) += D_sc01_077_8018AE84;
    if ((s32)o->message > D_sc01_077_8018AE80) {
        o->message = D_sc01_077_8018AE80;
    }
    if (o->stateCount == 0) {
        o->vel[2].w = (s32)o->message;
    } else {
        o->vel[2].w = -(s32)o->message;
    }
    if (o->vel[1].w > 0x600000) {
        o->vel[1].w = 0x600000;
    }
    m = (u8 *)o->ext0;
    if (m != 0) {
        AF(m, s16, 0x18) = 0x1800;
        AF(m, u16, 0x2C) |= 0x10;
        AF(m, B8, 8) = AF(o->model, B8, 8);
        AF(m, u16, 0xA) -= 0x10;
        a = o->vel[2].h.i;
        AF(m, u16, 0x10) -= a << 4;
    }
    if (++o->unk84 >= 0x10) {
        PlaySoundId(0x48A, 0);
        o->unk84 = 0;
    }
    if (o->stateCount == 0) {
        if (o->pos[2].h.i > 0xF00) {
            RollerEnterBounce((s32)o);
        }
    } else if (o->pos[2].h.i < 0x830) {
        RollerEnterRest((s32)o);
    }
    RollerHitEnemies(o);
}

void RollerHitEnemies(StageActor *o) {
    u8 *e;
    u16 f;
    s32 d;
    s32 flag;
    s32 id;

    e = (u8 *) FirstActor(o);
    if (e != 0) {
        id = 0x1F;
        flag = 1;
        do {
            if (AF(e, u16, 0) == 0x2F) {
                f = AF(e, u16, 0x5C);
                if (f & 0x8000) {
                    if (!(f & 0x4000) && AF(e, u16, 0x5E) != id && !(AF(e, u16, 0xAE) & 1)) {
                        d = o->pos[2].h.i - AF(e, s16, 0xE);
                        if (d < 0) {
                            d = -d;
                        }
                        if (d < 0x21 && flag) {
                            AF(e, u16, 0x5C) = f | 1;
                            AF(e, s16, 0x60) = 0;
                            AF(e, s16, 0x62) = 0;
                            AF(e, u16, 0x5E) = id;
                        }
                    }
                }
            }
            e = (u8 *) NextActor();
        } while (e != 0);
    }
}

void RollerEnterRest(StageActor *arg0) {
    arg0->state = 3;
    arg0->stateCount = 0;
    arg0->vel[2].w = 0;
    arg0->hitState = 0x800;
}

s32 RollerEnterBounce(StageActor *arg0) {
    arg0->state = 3;
    arg0->stateCount = 1;
    arg0->hitState = 0x800;
    arg0->timer = 0x1B;
    return 0x1B;
}

void RollerMain(StageActor *arg0) {
    D_sc01_077_8018AE88[arg0->state]();
    UpdateModelXZY((s32) arg0);
}

void RollerSettle(StageActor *o) {
    u8 *p;

    p = (u8 *)o->ext0;
    if (p != 0) {
        AF(p, s16, 0x18) = 0x1800;
        AF(p, u16, 0x2C) |= 0x10;
        AF(p, SV8, 8) = AF(o->model, SV8, 8);
        AF(p, s16, 0xA) -= 0x10;
        AF(p, s16, 0x10) -= o->vel[2].h.i * 16;
    }
    switch (o->stateCount) {
    case 0:
        break;
    case 1:
        if (o->timer >= 6) {
            o->vel[2].w -= 0x10000;
        }
        MoveOnGround(o);
        if (TickTimer(o) != 0) {
            o->state = 3;
            o->stateCount = 0;
            o->vel[2].w = 0;
            o->hitState = 0x800;
        }
        break;
    }
}

void RollerInit(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;
    ModelObj *temp_v0_2;

    temp_v0 = AllocActorModel(arg0, arg1, arg2);
    arg0->model = temp_v0;
    if ((temp_v0 == 0) || (InitModel(temp_v0, 0), SetModelCullBox(arg0->model, 0x140, 0xF0), temp_v0_2 = AllocActorModel(), arg0->ext0 = temp_v0_2, (temp_v0_2 == 0))) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0_2, (s32) &D_sc01_077_801D100C);
    AF(arg0, s32 *, 0x58) = &D_sc01_077_8018AE70;
    arg0->hitState = 0x1800;
    arg0->state = 1;
    arg0->model->rot.vx = 0;
    arg0->model->rot.vy = 0;
    arg0->model->rot.vz = 0;
    arg0->unkFC = (u16) (u16)arg0->pos[2].h.i;
}

s32 PickMusicPack_1(void) {
    return 1;
}

void BeePlantAmbushFinish(StageActor *arg0) {
    DespawnActor(arg0);
}

void BeePlantAmbushKnockFlying(StageActor *arg0) {
    if ((arg0->reactBits & 1) && ((s32)arg0->script != &D_sc01_077_80196F3C)) {
        SetScript((s32) arg0, (s32) &D_sc01_077_80196F3C);
    }
}

void BeePlantAmbushDefeatStart(StageActor *o) {
    GiveItem(((u16)o->param & 1) ? 8 : 2);
    PlaySoundId((o->hitCode == 0x1D) ? 0x440 : 0x43F, 0);
}

void BeePlantAmbushEnterRise(StageActor *arg0) {
    arg0->state = 2;
    SetScript(arg0, (s32) &D_sc01_077_801973C4);
    arg0->timer = 0x14;
}

void BeePlantAmbushEnterWatch(StageActor *o) {
    s16 v;
    o->state = 3;
    SetScript(o, &D_sc01_077_80196F3C);
    v = (s16)o->init->hitState;
    o->hitCode = 0;
    AF(o, s16, 0xDC) = 0;
    o->timer = 0x2D;
    o->hitState = v;
}

s32 BeePlantAmbushCheckRange(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    u16 temp_v0_2;

    temp_v0 = DistSqToTarget(arg0);
    if (arg1 >= temp_v0) {
        BeePlantAmbushNotice(arg0);
        return 1;
    }
    temp_v0_2 = AF(arg0, u16, 0xDC) + 1;
    AF(arg0, u16, 0xDC) = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x79) {
        if (arg2 < temp_v0) {
            arg0->state = 1;
            SetScript(arg0, (s32) &D_sc01_077_8019731C);
            return 1;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

void BeePlantAmbushNotice(StageActor *arg0) {
    arg0->state = 4;
    SetScript(arg0, (s32) &D_sc01_077_801970DC);
    arg0->timer = 0x1E;
    if (arg0->unkFC == 0) {
        arg0->unkFC = 1;
        SpawnHeadMarker(arg0, -0x96);
    }
}

s32 BeePlantAmbushEnterStrike(StageActor *arg0) {
    arg0->state = 5;
    arg0->timer = 0x14;
    return 0x14;
}

void BeePlantAmbushStrike(StageActor *o) {
    SV8 v;
    struct { SV8 p; s16 a, b, c, d; } q;
    u8 unused[8];
    u16 t;

    if (o->timer == 9) {
        if (ActorSegmentDamagesPlayer(o, D_sc01_077_8018AF78, D_sc01_077_8018AF78 + 8, 9) != 0 && ((u16)o->param & 1)) {
            g_PlayerHitKind |= 0x800;
        }
        if (o->param & 0x8000) {
            FaceHelper(o, &D_sc01_077_8018AF88, &v);
            q.p.pad = 0xDA;
            q.p.x = v.x;
            q.p.y = v.y;
            q.p.z = v.z;
            q.b = 0;
            q.c = 0x7FFF;
            q.d = (u16)o->model->rot.vy;
            SpawnActorFromDef(&q, o);
            q.d = (u16)o->model->rot.vy + 0x100;
            SpawnActorFromDef(&q, o);
            q.d = (u16)o->model->rot.vy - 0x100;
            SpawnActorFromDef(&q, o);
        }
        PlaySoundId(0x43E, 0);
    }
    if (TickTimer(o) != 0) {
        o->timer = 0x3C;
        o->state = 3;
        SetScript(o, &D_sc01_077_80196F3C);
        t = o->init->hitState;
        o->hitCode = 0;
        AF(o, s16, 0xDC) = 0;
        o->timer = 0x2D;
        o->hitState = t;
    }
}

void BeePlantAmbushMain(StageActor *arg0) {
    D_sc01_077_8018AF90[arg0->state]();
}

void BeePlantPartMain(StageActor *arg0) {
    D_sc01_077_8018AFB8[arg0->state]();
}

void func_sc01_077_80184908(u8 *arg0) {
    D_sc01_077_8018B000[AF(arg0, u16, 2)]();
}

void ShotInit_126(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->state = 1;
    func_8001CA88(arg0->model, (s32) &D_sc01_077_8018AFC0);
    func_80143994(arg0, 0x1000);
}

void WaitStrikeShotLaunch(s32 arg0) {
    AF(arg0, s16, 2) = 2;
    AF(arg0, s32, 0x1C) = 0x50;
    AF(AF(arg0, u8 *, 0x20), u16, 0x12) = AF(arg0, u16, 0xFC);
    UpdateModelZYX(arg0);
    StopMotion(arg0);
    SetForwardVelocity(arg0, -0x100000);
}

void func_sc01_077_80184A00(StageActor *arg0, s32 arg1) {
    s32 temp_v0;

    MoveObject(arg0, arg1);
    if ((ActorSegmentDamagesPlayer(arg0, (s32) &D_sc01_077_8018B00C, (s32) &D_800D3918, 0xA) != 0) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
        FreeActor(arg0);
    }
}

void BeePlantAmbushWait(StageActor *o) {
    if (o->param & 0x8000) {
        if (DistSqToTarget() <= 0x90000) {
            BeePlantAmbushEnterRise(o);
        }
    } else {
        if (DistSqToTarget(o) <= 0x24000) {
            BeePlantAmbushEnterRise(o);
        }
    }
    if (IsActorFar(o) != 0) {
        DespawnActor(o);
    }
}

void BeePlantAmbushRise(StageActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        BeePlantAmbushEnterWatch(arg0);
    }
}

void BeePlantAmbushWatch(StageActor *o) {
    s32 r;

    r = TickTimer(o);
    if (r == 1) {
        if (o->param & 0x8000) {
            if (BeePlantAmbushCheckRange(o, 0x40000, 0xC4000) == r) {
                return;
            }
        } else {
            if (BeePlantAmbushCheckRange(o, 0x9000, 0x24000) == r) {
                return;
            }
        }
    }
    if (IsActorFar(o) != 0) {
        DespawnActor(o);
    }
}

void BeePlantAmbushTurn(StageActor *arg0) {
    s32 v;
    ModelObj *p;

    v = TurnStepToTarget(arg0, 4);
    p = arg0->model;
    p->rot.vy += v;
    if (TickTimer(arg0) != 0) {
        BeePlantAmbushEnterStrike(arg0);
    }
}

void BeePlantAmbushInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor((s32) arg0, (s32) ((((u16)arg0->param & 1) * 0x34) + &D_sc01_077_8018AEB8)) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = &D_sc01_077_8018AF20;
        arg0->reactOpts = 1;
        temp_v0 = SpawnActorArg(0x79, (u16)arg0->param & 1, (s32) arg0);
        arg0->link = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn((s32) arg0);
            return;
        }
        arg0->state = 1;
        SetScript((s32) arg0, (s32) &D_sc01_077_8019731C);
    }
}

void BeePlantPartInit(StageActor *o) {
    ModelObj *r;
    u16 v;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, D_sc01_077_8018AFA8[o->param]);
    v = o->parent->id;
    o->state = 1;
    o->workFE = 0x7FFF;
    o->unkFC = v;
}

void BeePlantPartFollow(StageActor *o) {
    StageActor *p = o->parent;
    SV8 pos;

    if (o->workFE == 0x7FFF) {
        o->workFE = (u16)o->model->rot.vy;
    }
    if (o->unkFC != (s16)o->parent->id) {
        FreeActor(o);
        return;
    }
    AF(o->model, B8, 0x10) = AF(p->model, B8, 0x10);
    if ((u8 *)o->parent->script != &D_sc01_077_80197514) {
        o->model->rot.vy = (u16)o->workFE;
        o->pos[0].w = o->parent->pos[0].w;
        o->pos[1].w = o->parent->pos[1].w;
        o->pos[2].w = o->parent->pos[2].w;
    } else {
        FaceHelper(o->parent, &D_sc01_077_8018AFB0, &pos);
        o->pos[0].h.i = pos.x;
        o->pos[1].h.i = pos.y;
        o->pos[2].h.i = pos.z;
    }
    AF(o->model, B8, 0x18) = AF(p->model, B8, 0x18);
    o->model->flags = p->model->flags;
    o->model->unk04 = (s32)p->model->unk04;
}

s32 SoldierGroundSpawnFlash_2F(StageActor *arg0, s32 arg1, s32 arg2) {
    D_sc01_077_801DA908 = arg1;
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

    if (SetupActor(o, &D_sc01_077_8019918C) == 0) {
        FreeActor(o);
    }
    SetScript(o, &D_sc01_077_80186E48);
    p = o->model;
    o->param = 0x80;
    p->unk04 |= 0x50000040;
    p->flags |= 1;
    m = (u8 *)o->parent->model + 0x34;
    LocalToWorld(m, D_sc01_077_801DA908, &a);
    b = a;
    r.x = r.y = r.z = 0x1800;
    SetScaleMatrix(&r, &mat);
    RotMatrixZ(rand() & 0xFFF, &mat);
    MulMatrix0(m, &mat, (u8 *)p + 0x34);
    SetMatrixTrans(&b, (u8 *)p + 0x34);
    q = D_sc01_077_801991C0++;
    o->ext0 = q;
    if (D_sc01_077_801991C0 > D_sc01_077_801DA8E8) {
        D_sc01_077_801991C0 = D_sc01_077_801DA8E8 - 9;
    }
    func_800D20C0(&a, &r, 7);
    func_800D23D0(&r);
    RotMatrixYXZ(&r, q);
    SetMatrixTrans(&a, q);
    y = b.y;
    if (FindGround(&b) != 0 && y - b.y < 0x80) {
        b.y = b.y - 4;
        q = D_sc01_077_801991C0++;
        o->ext1 = q;
        if (D_sc01_077_801991C0 > D_sc01_077_801DA8E8) {
            D_sc01_077_801991C0 = D_sc01_077_801DA8E8 - 9;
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
        t = D_sc01_077_80199178;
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
            t = D_sc01_077_80199178;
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
    D_sc01_077_801991C4[arg0->state]();
}

void ThrownShotInit(StageActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    if ((arg0->model = AllocActorModel(arg0)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(arg0->model, &D_sc01_077_801B1430);
    PlaySoundId(!((u16)arg0->param & 0x1000) ? 0x43A : 0x6D6, 0);
    SetScript(arg0, &D_sc01_077_801B1208);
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
    D_sc01_077_801B12A4[arg0->state]();
}

void ShotPieceMain(StageActor *arg0) {
    D_sc01_077_801B12B8[arg0->state]();
}

void ThrownShotFly(StageActor *arg0) {
    s32 temp_v0;

    SetLocalVelocity(arg0, (s32) &D_sc01_077_801B1290);
    if (MoveCollidePassable(arg0) != 0) {
        SpawnEffect(6, arg0, (s32) arg0->pos[0].h.i, (s32) arg0->pos[1].h.i, /* extra? */ (s32) arg0->pos[2].h.i, /* extra? */ 0, /* extra? */ 0);
        temp_v0 = SpawnPropFrom(arg0, 0x22);
        if (temp_v0 != 0) {
            AF(temp_v0, s16, 0x34) = 0x2000;
        }
        goto block_7;
    }
    if ((ActorSegmentDamagesPlayer(arg0, (s32) &D_sc01_077_801B129C, (s32) &D_800D3918, 0x19) != 0) || ((arg0->param != 2) && (g_PlayerAction != 0)) || (TickTimer(arg0) != 0)) {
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
        SetLocalVelocity(arg0, &D_sc01_077_801B12AC);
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
    InitModel(temp_v0, (s32) &D_sc01_077_801B1560);
    arg0->state = 1;
    arg0->stateCount = 0;
}

void PropStreamMain(StageActor *arg0) {
    D_sc01_077_801B1588[arg0->state]();
}

void PropStreamSpawn(StageActor *arg0, s32 arg1) {
    u16 val;
    s16 r;
    s32 s;
    s32 o;

    val = D_sc01_077_801B1568[arg0->unkFC];
    if (D_sc01_077_801B1568[arg0->unkFC] == 0) {
        arg0->unkFC = 0;
        val = D_sc01_077_801B1568[0];
    }
    arg0->unkFC++;
    r = ((rand() & 3) << 10) + 0x1800;
    s = (r - 0x1000) << 5;
    o = SpawnProp(4);
    if (o != 0) {
        AF(o, s16, 6) = arg1;
        AF(o, u16, 0xA) = val;
        AF(o, s16, 0xE) = 0;
        AF(o, s32, 0x10) = s;
        AF(o, s16, 0x2C) = r;
    }
}

void StreamSpriteMain(Prop *arg0) {
    D_sc01_077_801B159C[arg0->state]();
}

void PropStreamInit(StageActor *arg0) {
    s16 n;

    arg0->unkFC = 0;
    arg0->timer = 1;
    n = (u16)arg0->param & 7;
    arg0->workFE = (n < 2) ? 0x1E : 0xF;
    if (n != 0) {
        PropStreamSpawn(arg0, -0x80);
        PropStreamSpawn(arg0, -0x30);
        PropStreamSpawn(arg0, 0x20);
        PropStreamSpawn(arg0, 0x70);
        PropStreamSpawn(arg0, 0xC0);
    }
    if (n >= 2) {
        PropStreamSpawn(arg0, -0x58);
        PropStreamSpawn(arg0, -8);
        PropStreamSpawn(arg0, 0x48);
        PropStreamSpawn(arg0, 0x98);
        PropStreamSpawn(arg0, 0xE8);
    }
    NextState(arg0);
}

void PropStreamTick(StageActor *arg0, s32 arg1) {
    
    if (TickTimer(arg0) != 0) {
        arg0->timer = arg0->workFE;
        PropStreamSpawn(arg0, 0x110);
    }
}

void StreamSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;
    u16 temp_v1;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind1(temp_s0, (s32) &D_sc01_077_801B1590, 0x280, 0x100);
    temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 | 0x70000000);
    temp_v1 = arg0->unk2C.h.frac;
    temp_s0->unk27 = 0x9E;
    temp_s0->unk2C = 4;
    temp_s0->unk18[2] = temp_v1;
    temp_s0->unk18[1] = temp_v1;
    temp_s0->unk18[0] = temp_v1;
    arg0->state = (u16) (arg0->state + 1);
}

void StreamSpriteStep_1(Prop *arg0) {
    arg0->pos[0].w = (s32) (arg0->pos[0].w - arg0->vel[0].w);
    if (arg0->pos[0].h.i < -0x110) {
        FreeProp((s32) arg0);
    }
}

void DrawHexGlow(StageActor *o) {
    SV8 v[4];
    SV8 c;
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

    LoadWorldScreenMatrix();
    i = 0;
    r = rsin((o->timer << 11) / 30);
    h = (r << 8) >> 12;
    c.x = (u16)o->pos[0].h.i;
    c.y = (u16)o->pos[1].h.i;
    c.z = (u16)o->pos[2].h.i;
    a = o->timer << 4;
    for (; i < 6; i++, a = b) {
        AngleToVec2(&w, a, 0x20);
        x = *(UXY *)&w;
        b = a + 0x2AA;
        v[0].x = c.x + x.s.x;
        v[0].y = c.y;
        v[0].z = c.z + x.s.y;
        v[2].x = c.x + ((x.s.x * (r * 3 + 0x1000)) >> 12);
        v[2].y = c.y - h;
        v[2].z = c.z + ((x.s.y * (r * 3 + 0x1000)) >> 12);
        AngleToVec2(&w, b, 0x20);
        x = *(UXY *)&w;
        v[1].x = c.x + x.s.x;
        v[1].y = c.y;
        v[1].z = c.z + x.s.y;
        v[3].x = c.x + ((x.s.x * (r * 3 + 0x1000)) >> 12);
        v[3].y = c.y - h;
        v[3].z = c.z + ((x.s.y * (r * 3 + 0x1000)) >> 12);
        p = AllocPrim(0x24);
        AF(p, s32, 4) = D_sc01_077_801D55F4[i];
        AF(p, s32, 0xC) = D_sc01_077_801D55F4[i + 1];
        p[7] = 0x3A;
        AF(p, s32, 0x1C) = 0;
        AF(p, s32, 0x14) = 0;
        AF(p, u32, 0) = 0x08000000;
        z = RotTransPers(&v[0], p + 8, &pp, &flag);
        RotTransPers(&v[1], p + 0x10, &pp, &flag);
        RotTransPers(&v[2], p + 0x18, &pp, &flag);
        RotTransPers(&v[3], p + 0x20, &pp, &flag);
        AddPrim(*(u8 **)(g_WorldOtOrg + D_800B9A02 * 0x14) + z * 4, p);
        AddDrawModeAt(z, 1);
    }
}

void HitBlockTakeHit(o)
    StageActor *o;
{
    s32 i;
    s32 k;
    s32 s;
    S12 *p;

    o->state = 2;
    o->stateCount = 0;
    o->timer = 0x15;
    o->hitState &= 0xFFFE;
    if (AF(o, u8, 0x5E) == 5) {
        StartRumbleScript(&D_80062BDC);
    }
    if (o->hitFlags & 1) {
        ShowDefeat(o);
        StartRumbleScript(&D_80062C04);
    }
    if (--o->hp == 0) {
        o->hitState &= 0x7FFF;
        PlaySoundId(0x4A8, 0);
    } else {
        PlaySoundId(0x4A9, 0);
    }
    k = o->unkFC = D_sc01_077_801D5588[o->hp];
    for (i = 0; i < 10; i++) {
        D_sc01_077_801DA910[i] = (*(S12 **)D_sc01_077_801D55AC[o->hp])[i];
    }
    SetScript(o, &D_sc01_077_801D5578);
    p = &D_sc01_077_801D6F8C[k];
    D_sc01_077_801DA98A[0] = p->v[0];
    D_sc01_077_801DA98E[0] = p->v[1];
    D_sc01_077_801DA992[0] = p->v[2];
    StopWithHalfGravity(o);
    o->accel[1] = 0x18000;
    s = rand() << 4;
    if (!(rand() & 1)) {
        s = -s;
    }
    o->vel[0].w = s;
    s = rand() << 4;
    if (!(rand() & 1)) {
        s = -s;
    }
    o->vel[2].w = s;
    o->vel[1].w = -0xC0000;
}

void HitBlockChip(StageActor *o) {
    SV8 a;
    SV8 b;
    S12 *tbl;
    S12 *t;
    u8 *m;
    ModelObj *p;

    o->model->coord.coord.t[0] = AF(o, s16, 0xDC);
    o->model->coord.coord.t[2] = AF(o, s16, 0xDE);
    a.x = (o->timer & 1) << 2;
    a.y = a.z = 0;
    FaceHelper(o, &a, &b);
    o->pos[0].h.i = b.x;
    o->pos[2].h.i = b.z;
    o->animTimer = 0;
    tbl = *(S12 **)o->script;
    o->vel[0].w += o->accel[0];
    o->vel[1].w += o->accel[1];
    o->vel[2].w += o->accel[2];
    t = &tbl[o->unkFC];
    D_sc01_077_801DA988[0] += o->vel[0].w;
    D_sc01_077_801DA98C[0] += o->vel[1].w;
    D_sc01_077_801DA990[0] += o->vel[2].w;
    t->v[0] = D_sc01_077_801DA98A[0] - a.x;
    t->v[1] = D_sc01_077_801DA98E[0];
    t->v[2] = D_sc01_077_801DA992[0] - a.z;
    if (o->timer >= 11) {
        m = (u8 *)SpawnActor(0x24, o);
        if (m != 0) {
            a.x = t->v[0];
            a.y = t->v[1];
            a.z = t->v[2];
            FaceHelper(o, &a, &b);
            AF(m, s16, 6) = b.x;
            AF(m, s16, 0xA) = b.y;
            AF(m, s16, 0xE) = b.z;
        }
    }
    if (TickTimer(o) == 0) {
        return;
    }
    if (o->hp <= 0) {
        if (o->param == 4) {
            FreeActor(o);
        } else {
            HitBlockToRemnant(o);
        }
        return;
    }
    SetScript(o, D_sc01_077_801D55AC[o->hp]);
    o->state = 1;
    if (o->param == 4) {
        AF(o, u8 *, 0x58) = &D_sc01_077_801D5568;
    } else {
        AF(o, u8 *, 0x58) = &D_sc01_077_801D5558;
    }
    o->hitData |= 0x60000000;
    p = o->model;
    p->scale.vx = p->scale.vy = p->scale.vz = 0x1C00;
    o->hitState |= 0x8800;
    o->hitCode = 0;
    o->pos[0].h.i = AF(o, s16, 0xDC);
    o->pos[2].h.i = AF(o, s16, 0xDE);
}

void HitBlockToRemnant(StageActor *arg0) {
    ModelObj *temp_v1;

    InitModel(arg0->model, (s32) &D_sc01_077_801D77A8);
    SetScript(arg0, (s32) &D_sc01_077_80186E48);
    arg0->state = 3;
    arg0->pos[0].h.i = (u16) AF(arg0, u16, 0xDC);
    temp_v1 = arg0->model;
    arg0->pos[2].h.i = (u16) AF(arg0, u16, 0xDE);
    arg0->hitState = (u16) (arg0->hitState & 0x77FF);
    temp_v1->flags = (u16) (temp_v1->flags & 0xFFEF);
    arg0->timer = 0;
}

void RemnantStart(StageActor *o) {
    SetScript(o, &D_sc01_077_80186E48);
    o->state = 4;
    o->stateCount = 0;
    o->timer = 0x1E;
    AF(o, u16, 0xEA) = (u16)o->model->rot.vy;
    AF(o, s16, 0xE8) = 0;
    o->workE0 = 0x400000;
    o->workE4 = 0;
    PlaySoundId(0x49E, 0);
    PlaySoundId(0x4A2, 0);
    StartActionTable();
}

void HitBlockInit(StageActor *arg0, s32 arg1, s32 arg2) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if ((arg0->model = temp_v0 = AllocActorModel(arg0, arg1, arg2)) == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc01_077_801D6F6C);
    SetModelCullBox(temp_v0, 0x104, 0x190);
    temp_v0->scale.vz = 0x1C00;
    temp_v0->scale.vy = 0x1C00;
    temp_v0->scale.vx = 0x1C00;
    temp_v0->flags = (u16) (temp_v0->flags | 0x10);
    arg0->hp = 4;
    arg0->init = &D_sc01_077_801D55C0;
    AF(arg0, u16, 0xDC) = (u16) (u16)arg0->pos[0].h.i;
    AF(arg0, u16, 0xDE) = (u16) (u16)arg0->pos[2].h.i;
    SetScript(arg0, D_sc01_077_801D55AC[arg0->hp]);
    arg0->state = 1;
    if (arg0->param == 4) {
        AF(arg0, s32 *, 0x58) = &D_sc01_077_801D5568;
    } else {
        AF(arg0, s32 *, 0x58) = &D_sc01_077_801D5558;
    }
    temp_v1 = arg0->model;
    AF(arg0, s32 *, 0x58) = (s32 *) ((s32) AF(arg0, s32 *, 0x58) | 0x60000000);
    temp_v1->scale.vz = 0x1C00;
    temp_v1->scale.vy = 0x1C00;
    temp_v1->scale.vx = 0x1C00;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState | 0x8800);
    arg0->pos[0].h.i = (u16) AF(arg0, u16, 0xDC);
    arg0->pos[2].h.i = (u16) AF(arg0, u16, 0xDE);
}

void HitBlockMain(StageActor *arg0) {
    if (((u32) (arg0->state - 1) < 2U) && (arg0->hitState & 1)) {
        HitBlockTakeHit();
        return;
    }
    D_sc01_077_801D5624[arg0->state]();
}

void ChipInit(StageActor *o) {
    ModelObj *m;
    s32 a;
    s32 s;
    ModelObj *t;
    SV8 *v;

    m = AllocActorModel(o);
    o->model = m;
    if (m == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(o->model, D_sc01_077_801D5638[rand() % 3]);
    if (o->param != 0) {
        v = (SV8 *)((u8 *)o + 0x24);
        AF(o, s16, 0x2A) = -2;
        a = -o->pos[2].h.i + 0x400;
        v->x = (a * 48) / 2048;
        v->y = (a * 96) / 2048;
        v->z = a / 64;
        o->model->flags |= 0x80;
        o->model->unk80 = v;
    }
    o->model->flags |= 0x10;
    t = o->model;
    t->scale.vx = t->scale.vy = t->scale.vz = 0x2000;
    SetScript(o, &D_sc01_077_80186E48);
    o->state = 1;
    StopWithHalfGravity(o);
    o->accel[1] = 0x18000;
    s = rand() << 4;
    if (!(rand() & 1)) {
        s = -s;
    }
    o->vel[0].w = s;
    s = rand() << 4;
    if (!(rand() & 1)) {
        s = -s;
    }
    o->vel[2].w = s;
    if (o->param == 0) {
        o->vel[1].w = -(rand() << 4);
    } else {
        o->vel[1].w = -0x80000 - (rand() << 5);
    }
    o->timer = 0x32;
}

void ChipMain(StageActor *arg0) {
    D_sc01_077_801D564C[arg0->state]();
}

void HitBlockIdle(StageActor *o) {
    if (o->param == 4) {
        AF(o, B8, 0x50) = D_sc01_077_801D5610;
    }
}

void RemnantWait(StageActor *o) {
    u8 *p;

    if (D_801270DC[0] == 0) {
        if (DistSqToPlayer() < 0x4001) {
            p = FindActorByKind(0x161);
            if (p != 0) {
                AF(p, s16, 0xFC) = 1;
                AF(p, s16, 0xFE) = 3 - (u16)o->param;
            }
            D_801270DC[0] = 1;
            o->timer = 0x1E;
        }
    } else {
        TickTimer(o);
        if (o->timer == 0 && g_PlayerAction == 0 && DistSqToPlayer(o) < 0x241) {
            RemnantStart(o);
        }
    }
}

void RemnantGlow(StageActor *o) {
    s32 *p;

    if (o->stateCount == 0) {
        o->workE4 += o->workE0;
        o->workE8 += o->workE4;
        o->model->rot.vy = AF(o, s16, 0xEA);
        DrawHexGlow(o);
        if (TickTimer(o) != 0) {
            o->stateCount = 1;
            InitModel(o->model, &D_sc01_077_801D7A4C);
            SetScript(o, &D_sc01_077_80186E48);
            EndActionTable();
            p = &D_801270C8;
            if (++*p >= 4) {
                D_801270CC = 2;
            }
        }
    }
}

void ChipFly(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    MoveObject(arg0);
    if (arg0->timer >= 0x30) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
    } else {
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
    }
    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx + 0x17);
    temp_v1_2 = arg0->model;
    temp_v1_2->rot.vy = (u16) ((u16)temp_v1_2->rot.vy + 0x43);
    temp_v1_3 = arg0->model;
    temp_v1_3->rot.vz = (u16) ((u16)temp_v1_3->rot.vz + 0x58);
    if (TickTimer(arg0) != 0) {
        FreeActor(arg0);
    }
}
