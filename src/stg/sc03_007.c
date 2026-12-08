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
extern void (*D_sc03_007_8018BBCC[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_007_8018BBD4[])();
extern void (*D_sc03_007_8018BBE0[])();
extern void (*D_sc03_007_8018BBEC[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern u8 D_sc03_007_8018BBF8;
extern void StartPlayerActionScript();
extern u8 D_sc03_007_8018BC04;
extern void RoomCameraUpdate();
extern void (*D_sc03_007_8018BC38[])();
extern void RoomCameraFollowClamped();
extern u8 D_sc03_007_801BB024;
extern void (*D_sc03_007_8018BEF0[])();
extern void (*D_sc03_007_8018BF50[])();
extern void (*D_sc03_007_8018BFC8[])();
extern void (*D_sc03_007_8018C0EC[])();
extern void (*D_sc03_007_8018C150[])();
extern void RunScript();
extern u8 D_sc03_007_8018C138;
extern s32 IsEventDone();
extern void EndEvent();
extern s32 * PlainTalkerMarker();
extern void ResetScriptVM();
extern void CallActionHandler();
extern s32 DistSqToPlayer();
extern void (*D_sc03_007_8018C230[])();
extern void (*D_sc03_007_8018C37C[])();
extern void (*D_sc03_007_8018C534[])();
extern void (*D_sc03_007_8018C574[])();
extern void (*D_sc03_007_8018C57C[])();
extern void (*D_sc03_007_8018C830[])();
extern void MotherMinkuLeap();
extern void (*D_sc03_007_801E4D70[])();
extern void (*D_sc03_007_801E4D84[])();
extern u8 D_sc03_007_801E4D78;
extern void InitSpriteKind1();
extern void FreeProp();
extern void (*D_sc03_007_801E4DD8[])();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s16 g_PlayerAbsorbCounter;
extern void SetLocalVelocity();
extern void StopWithGravity();
extern u8 D_sc03_007_8018BF30;
extern u8 D_sc03_007_8018BF3C;
extern u8 D_sc03_007_801BEC20;
extern s32 TickTimer();
extern void RainbowCyclerSet();
extern u8 D_sc03_007_801CAB58;
extern u8 D_sc03_007_801CAFE0;
extern void BeePlantChaseEnterTurn();
extern u8 D_sc03_007_801CACF8;
extern void SpawnHeadMarker();
extern void BeePlantChaseEnterWatch();
extern s32 MoveCollidePassable();
extern void SoldierChaseEnterWander();
extern void FreeActor();
extern void ZeroFill();

extern void GainStat0FromActor();
extern s32 DespawnActor();
extern void SoldierChaseEnterFall();

extern s32 GetFlag();
extern void SetFlag();
extern s32 RoomSetSpawnLists();
extern s32 GetVar();
extern void SetVar();
extern s32 IsMusicPackChanging();
extern void (*D_sc03_007_8018BD14[])();
extern s32 HopperChaseDistSqToTarget();
extern u8 D_sc03_007_801BB034;
extern u8 D_sc03_007_801BB0FC;
extern s32 HopperChasePickStartHeading();
extern s32 HopperChaseBladeHit();
extern void HopperChasePickHeading();
extern s32 HopperChaseMove();
extern s32 IsOnScreen();
extern void DropItem();
s32 GainStat0AndDespawn(StageActor *arg0);
extern s32 MagicianChargerCheckSight();
extern u8 D_sc03_007_801BE488;
extern void SetForwardVelocity();
extern u8 D_800D3918;
extern s32 MagicianChargerMove();
extern void MagicianChargerFree();
extern u8 D_sc03_007_801BE580;
extern u8 D_sc03_007_801BE658;
extern u8 D_sc03_007_801BE730;
extern void UpdateModelZYX();
extern s32 HeadingToTarget();
extern u8 D_sc03_007_8018BF48;
extern void DamageActorsNear();
extern void SetReactionStep();
extern s32 MoveCollidePassableAt();
extern u16 g_PlayerTarget;
extern u16 D_80126CB6;
extern u16 D_80126CB8;
extern u8 D_sc03_007_8018C03C;
extern u8 D_sc03_007_801B0CFC;
extern void SetLocalVelocityXZ();
extern s32 MoveCollide();
extern u8 D_sc03_007_801B101C;
extern u8 D_sc03_007_8018C0A8;
extern u8 D_sc03_007_8018C0B8;
extern u8 D_sc03_007_801B35E8;
extern s32 SetupActor();
extern void InitModel();
extern u8 D_sc03_007_80187704;
extern u8 D_sc03_007_8018C104;
extern s32 GetProgress();
extern void RejectSpawn();
extern void SpawnTalkMarker();
extern void (*D_sc03_007_8018C350[])();
extern s32 DistSqToTarget();
void BeePlantChaseEnterWake(BeePlantChaseActor *arg0);
extern u8 D_sc03_007_801CAF38;
extern void GiveItem();
extern u8 D_sc03_007_801E3998;
extern s32 g_BgmPackPlaying;
extern s32 PickByProgress2EE();
extern void UpdateClockTint();
extern s16 g_PlayerX;
extern s16 D_80126B66;
extern s32 RequestBgmPack();
extern s32 MotherMinkuTakeDamage();
extern s32 MotherMinkuMoveGround();
extern void SpawnEffect();
extern void StopMotion();
extern s32 MotherMinkuReturnState();
extern void MoveObject();




extern u8 D_sc03_007_8018C588;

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
extern void SetCameraUpdate();
extern void SnapCamera();
extern s32 D_801270C8[];
extern s32 ChaseTargetAlive();
extern s32 DistSq();

extern void MotherMinkuStompHit();
extern void StartCameraShake();
extern s32 g_PlayerPosX;
extern s32 D_80126B64;
extern u8 D_sc03_007_8018C728;
extern u8 D_sc03_007_8018C7DC;
extern u8 D_sc03_007_8018C700;
extern void MotherMinkuScaleShadow();


extern void PropStreamSpawn();

extern u8 D_sc03_007_8018CE04;
extern u8 D_sc03_007_8018CE90;
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc03_007_8018CEA4;
extern u8 D_sc03_007_8018CF1C;
extern u8 D_sc03_007_8018CF30;
extern u8 D_sc03_007_8018CF94;
extern u8 D_sc03_007_8018CFA8;
extern u8 D_sc03_007_8018D034;
extern u8 D_sc03_007_8018D048;
extern u8 D_sc03_007_8018D0AC;
extern u8 D_sc03_007_8018D0C0;
extern u8 D_sc03_007_8018D14C;
extern u8 D_sc03_007_8018D160;
extern u8 D_sc03_007_8018D1EC;
extern u8 D_sc03_007_8018D200;
extern u8 D_sc03_007_8018D2A0;
extern u8 D_sc03_007_8018D2B4;
extern u8 D_sc03_007_8018D32C;
extern u8 D_sc03_007_8018D340;
extern u8 D_sc03_007_8018D3B8;
extern u8 D_sc03_007_8018D3CC;
extern u8 D_sc03_007_8018D46C;
extern u8 D_sc03_007_8018D480;
extern u8 D_sc03_007_8018D4F8;
extern u8 D_sc03_007_8018D50C;
extern u8 D_sc03_007_8018D584;
extern u8 D_sc03_007_8018D598;
extern u8 D_sc03_007_8018D610;
extern u8 D_sc03_007_8018CAA8;
extern u8 D_sc03_007_8018CDC8;
extern u8 D_sc03_007_8018CB84;
extern u8 D_sc03_007_8018CDDC;
extern u8 D_sc03_007_8018CCC4;
extern u8 D_sc03_007_8018CDF0;
extern s32 TurnStep();
extern s32 MagicianChargerHeadingToTarget();


typedef struct { s16 x, y, z, pad; } SV4;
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
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern void StepSpriteAnim();
extern s32 SpawnPropFrom();
extern void BurnFollowPart();
extern u16 g_WorkStageTick;

typedef struct { s32 x, y, z, pad; } V4;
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

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern u8 D_sc03_007_801E9D30;
extern void InitSpriteKind6();
extern void SetShapeCircle();
extern void FieldParticleScatter();
extern void *D_sc03_007_801EB13C;

extern u8 D_sc03_007_8018C610;
extern u8 D_sc03_007_8018C750;
extern u8 D_sc03_007_801EB14C;
extern s32 MotherMinkuPlayerOutside();
extern s16 MotherMinkuMoveInArena();
extern s32 TurnStepToward();
extern void MotherMinkuSetHopVelocity();
extern void MotherMinkuPickFleePoint();
extern s32 TargetInFront();

typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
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
extern void NextState();
extern s32 SpawnPropAt();
extern u8 D_sc03_007_8018C554;
extern u8 D_sc03_007_8018C55C;
extern s8 D_sc03_007_801E9D2F;
extern s32 D_sc03_007_801EB130;
extern s16 D_sc03_007_801EB134;
extern u8 D_sc03_007_801E9CE0[];
extern void PosToSVec();
extern void *D_sc03_007_801EB138;
typedef union { s32 w; XY s; } UXY;
extern void RotateSVectorY();
static inline void clamp_DCB4(s16 *p, s16 x, s16 lim) {
    if (x > lim) {
        *p = x - lim;
    } else if (-lim > x) {
        *p = x + lim;
    }
}

extern u8 D_801274E8;
extern u8 D_sc03_007_8018BC18;
extern void FieldParticleFree();

typedef struct { s32 w[4]; } W16;
typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern u8 D_sc03_007_801BB2BC;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
extern s32 MagicianChargerSpawnBurstShape();
extern SV8 D_sc03_007_8018BE48;
extern SV8 D_sc03_007_8018BE50;
extern void MagicianChargerSpawnBurstPair();
extern s32 D_sc03_007_8018BFA8[];
extern s32 D_sc03_007_8018BD88[][16];
void SpawnBurn(StageActor *o, s16 *v, s16 arg2);
extern s32 TurnStepToTarget();
extern void AngleToVec2();
extern s32 SpawnProp();
extern s16 D_sc03_007_801E4D50[];
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern u8 D_sc03_007_801E4D8C;
extern u8 D_sc03_007_801E4D98;
extern s32 BurnOnParentExists();
extern s32 AllocActorSprite();
extern u16 g_Actors;
extern void LocalToWorld();
extern void GetPartWorldMatrix();
extern s32 SpawnActorFromDef();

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

extern u16 g_SpawnRejected;
extern u8 D_sc03_007_8018C248;
extern u8 D_sc03_007_8018C2B0;
extern s32 SetScript();
extern u8 D_sc03_007_8018B928;
extern u8 D_sc03_007_8018B9B8;
extern u8 D_sc03_007_8018BA00;
extern u8 D_sc03_007_8018B5C8;
extern u8 D_sc03_007_8018B874;
extern u8 D_sc03_007_8018B970;
extern s16 D_801270C0;
extern s32 BurstShapeHitTarget();
extern u8 D_sc03_007_8018BF58;
extern u8 D_sc03_007_8018BF60;
extern s16 D_80126B62;
extern void MoveProp();
extern s32 GroundDistSqToPlayer();
extern u16 g_PlayerHitFlags;
extern s16 g_PlayerHitKind;
extern s16 g_PlayerHitDamage;
extern s16 g_PlayerHitFacing;
extern s32 rand();

extern void SoldierChaseEnterAlert();
extern s32 IsOnGround();
extern u8 D_sc03_007_801E3AE0;

extern R34 D_sc03_007_8018C394[][2];
extern u8 D_sc03_007_8018C4CC;
extern void SpawnShadow();
extern void SnapToGround();
extern s16 D_sc03_007_8018C7F0[];
extern u8 *SpawnActorArg();
extern void RotMatrixYXZ();
extern void ApplyMatrixSV();
extern SV8 D_sc03_007_8018BF68[];
extern void RotMatrixZYXFast();
extern void ScaleMatrixFast();
extern void RotTransSV();
extern s32 PathHitsModel();
extern s32 MoveOnGround();
extern u8 D_sc03_007_801B0ED4;
extern s32 HeadingTo();
extern s32 CollidePath();
extern void RestorePrevPos();

extern u8 D_sc03_007_801CB130;
extern u8 D_sc03_007_8018C374;
extern void FaceHelper();
extern u8 D_sc03_007_8018C778;
extern s32 D_sc03_007_801EB140;
extern s32 D_sc03_007_801EB144;
extern s32 D_sc03_007_801EB148;
extern s32 SpawnShadowSized();
extern void MoveImage();
extern s32 D_sc03_007_8018C50C;
extern s32 MoveOnGroundOfs();
extern s32 UndoMoveIntoObject();

extern s32 TargetInSight();
extern void ActorTouchesPlayer();
extern s32 HopperChaseHeadingToTarget();
extern WMtx GsIDMATRIX;
extern void RotMatrixY();
extern void ApplyMatrixLV();
extern u8 D_sc03_007_8018C048;
extern u16 D_sc03_007_8018C054[];
extern u16 D_sc03_007_8018C05C[];
extern s32 HeadingToPoint();

extern s32 IsPlayerShrunk();
extern s32 g_PlayerModel;
extern s32 g_PlayerHitData;
extern s32 BurstShapeTestModel();
extern void VectorNormalSS();
extern void HitPlayer();
extern u8 D_sc03_007_8018C678;
extern void ShowDamage();
extern u8 *SpawnKind1CAt();
extern void WarpNearTarget();
extern s32 rsin();
extern s32 rcos();
extern s32 D_sc03_007_801EB154;

extern u8 D_sc03_007_8018BFE0;
extern u8 D_sc03_007_8018C014;

extern s32 TraceMap();
extern s32 FindGround();

extern s32 SegmentHitsPlayer();
extern SV8 D_sc03_007_8018BD34[];
extern s32 HopperChaseTargetAlive();
extern SV8 D_sc03_007_8018C340[];
extern u8 g_GroundNormal;
extern void SetRotMatrix();
extern void SetTransMatrix();
extern s16 D_801274EC;
extern s16 g_CameraFocus;
extern s16 D_80126942;
extern s16 D_80126944;
extern s16 D_sc03_007_8018BC3C[];
extern s32 GetObjPadPressed();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void RotMatrixZYX();
extern s32 D_sc03_007_801E9CD8;
extern u8 D_sc03_007_801E38F0;
extern u8 D_sc03_007_801E3DA8;
extern void SpawnKind1C();
extern void SoldierChaseSwingHit();

extern u16 D_sc03_007_8018C064[];
extern u16 D_sc03_007_8018C06C[];
extern u8 D_sc03_007_801B0DD4;
extern u8 D_sc03_007_801E4B08;
extern u8 D_sc03_007_801E3B88;
extern u8 D_sc03_007_801E3C10;
extern s32 D_sc03_007_8018C510;
extern u8 D_sc03_007_8018C514;
extern u8 D_sc03_007_801E3CE0;

extern SV8 D_sc03_007_8018C524[];
extern s32 MotherMinkuClampToArena();
extern u8 D_sc03_007_8018BC20;
extern u8 D_sc03_007_8018BC28;
extern u8 D_sc03_007_8018BC30;

extern u8 D_sc03_007_8018C7AC[];
extern s16 D_sc03_007_8018C7CC[];
extern s16 D_sc03_007_8018C7CE[];

typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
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






typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[0x95]; } B254;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
extern s32 AllocActorModel();
extern s32 D_sc03_007_8018C36C[];



extern u8 D_sc03_007_801E42B0;

extern s32 MagicianChargerDistSqToTarget();
s32 MagicianChargerTurnToTarget(Mover *arg0, s32 arg1);
extern s32 func_800D0CE0();

extern u8 D_sc03_007_8018C220;
extern s32 *D_sc03_007_8018C1F0[];
extern u8 D_sc03_007_801B0DA4;
s32 HopperChaseLegActive(void);
extern u8 D_sc03_007_8018BC50;
extern u8 D_sc03_007_8018BC84;
s32 MagicianChargerLegActive(void);
extern u8 D_sc03_007_8018BD54;
extern u8 D_sc03_007_8018BE58;

extern void InitSpriteKind5();


typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern u16 g_WorkFrame;
extern u8 *g_PrimNext;
extern u32 g_WorldOtTable[2][0x1000];
extern SV8 D_sc03_007_801EB160;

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
    GetViewBoundsXZ(&D_sc03_007_801EB160, &r, AF(o, s32, 0x60));
    pk = g_PrimNext;
    ot = g_WorldOtTable[g_WorkFrame];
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

void TouchFlag142(s32 arg0, s32 arg1) {
    if (GetFlag(0x142, arg1) & 0xFF) {
        PlaySoundId(0xC4D, 0);
    } else {
        SetFlag(0x142, 1);
    }
    RoomSetSpawnLists(arg0);
}

s32 RoomSetSpawnLists(s32 arg0) {
    g_SpawnListFixed = &D_sc03_007_8018CE04;
    g_SpawnListRanged = &D_sc03_007_8018CE90;
    return (s32) &D_sc03_007_8018CE90;
}

void RoomStart_4(void) {
    g_SpawnListFixed = &D_sc03_007_8018CEA4;
    g_SpawnListRanged = &D_sc03_007_8018CF1C;
}

void RoomStart_5(void) {
    g_SpawnListFixed = &D_sc03_007_8018CF30;
    g_SpawnListRanged = &D_sc03_007_8018CF94;
}

void RoomStart_6(void) {
    g_SpawnListFixed = &D_sc03_007_8018CFA8;
    g_SpawnListRanged = &D_sc03_007_8018D034;
}

void RoomStart_7(void) {
    g_SpawnListFixed = &D_sc03_007_8018D048;
    g_SpawnListRanged = &D_sc03_007_8018D0AC;
}

void RoomStart_8(void) {
    g_SpawnListFixed = &D_sc03_007_8018D0C0;
    g_SpawnListRanged = &D_sc03_007_8018D14C;
}

void RoomStart_9(void) {
    g_SpawnListFixed = &D_sc03_007_8018D160;
    g_SpawnListRanged = &D_sc03_007_8018D1EC;
}

void RoomStart_10(void) {
    g_SpawnListFixed = &D_sc03_007_8018D200;
    g_SpawnListRanged = &D_sc03_007_8018D2A0;
}

void RoomStart_11(void) {
    g_SpawnListFixed = &D_sc03_007_8018D2B4;
    g_SpawnListRanged = &D_sc03_007_8018D32C;
}

void RoomStart_12(void) {
    g_SpawnListFixed = &D_sc03_007_8018D340;
    g_SpawnListRanged = &D_sc03_007_8018D3B8;
}

void RoomStart_13(void) {
    g_SpawnListFixed = &D_sc03_007_8018D3CC;
    g_SpawnListRanged = &D_sc03_007_8018D46C;
}

void RoomStart_14(void) {
    g_SpawnListFixed = &D_sc03_007_8018D480;
    g_SpawnListRanged = &D_sc03_007_8018D4F8;
}

void RoomStart_15(void) {
    g_SpawnListFixed = &D_sc03_007_8018D50C;
    g_SpawnListRanged = &D_sc03_007_8018D584;
}

void RoomStart_16(void) {
    g_SpawnListFixed = &D_sc03_007_8018D598;
    g_SpawnListRanged = &D_sc03_007_8018D610;
}

void RoomBeforeLoad(void) {
    if (((u32) (GetVar(0xCC) & 0xFF) < 0xFU) && (GetVar(0xCC) & 0xFF)) {
        SetVar(0xCC, 1);
    }
}

void ChaseNextLeg(void) {
    switch (GetVar(0xCC) & 0xFF) {
    case 3:
        SetVar(0xCC, 4);
        break;
    case 5:
        SetVar(0xCC, 6);
        break;
    case 7:
        SetVar(0xCC, 8);
        break;
    case 9:
        SetVar(0xCC, 0xA);
        break;
    case 11:
        SetVar(0xCC, 0xC);
        break;
    case 13:
        SetVar(0xCC, 0xE);
        break;
    case 14:
        SetVar(0xCC, 0xF);
        break;
    }
}

void RoomStartEmpty(void) {
}

void RoomStart_1(void) {
    g_SpawnListFixed = &D_sc03_007_8018CAA8;
    g_SpawnListRanged = &D_sc03_007_8018CDC8;
}

void RoomStart_2(void) {
    g_SpawnListFixed = &D_sc03_007_8018CB84;
    g_SpawnListRanged = &D_sc03_007_8018CDDC;
}

void RoomStart_3(void) {
    g_SpawnListFixed = &D_sc03_007_8018CCC4;
    g_SpawnListRanged = &D_sc03_007_8018CDF0;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc03_007_8018BBCC[arg0->unk15]();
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
    D_sc03_007_8018BBD4[arg0->unk15]();
}

s32 RoomExitStep_1_1(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        func_800D1E28((s32) arg0);
        if (IsMusicPackChanging() != 0) {
            PlaySoundId(0x1C, 0);
            ClearTimeChime();
            PlaySoundId(0x1D, 0);
            func_800D0C48(1);
        }
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomExitTask_2(u8 *arg0) {
    D_sc03_007_8018BBE0[AF(arg0, u8, 0x15)]();
}

s32 RoomExitStep_2_1(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x28) - 1;
    AF(arg0, s32, 0x28) = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0, arg2);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        if (!(GetFlag(0x117) & 0xFF)) {
            func_800D0C48(1);
        }
        func_800D1E28();
        AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    }
    return 0;
}

void RoomExitTask_3(SceneTask *arg0) {
    D_sc03_007_8018BBEC[arg0->unk15]();
}

s32 RoomExitStep_0(SceneTask *arg0) {
    StartRoomExitAction();
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}

s32 RoomExitStep_3_1(SceneTask *arg0) {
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
    StartPlayerActionScript((s32) &D_sc03_007_8018BBF8, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_007_8018BC04, 0x01000000);
}

void RoomEntryInit_1(void) {
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc03_007_8018BC18;
    RoomCameraInit();
}

void RoomEntryInit_2(void) {
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc03_007_8018BC20;
    RoomCameraInit();
}

void RoomEntryInit_3(void) {
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc03_007_8018BC28;
    RoomCameraInit();
}

void RoomEntryInit_4(void) {
    *(B8 *)&D_801274E8 = *(B8 *)&D_sc03_007_8018BC30;
    RoomCameraInit();
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraProj = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_007_8018BC38[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    RoomCameraFollowClamped(arg0);
}

void RoomCameraFollowClamped(Camera *o) {
    WMtx m;
    SV4 v;
    SV4 q;
    s16 *y;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc03_007_8018BC3C[t];
    }
    o->proj = (s16) EaseValue((s16)o->proj, (s16)o->projTo, 4);
    o->dist = (s16) EaseValue((s16)o->dist, (s16)o->distTo, 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    AF(o, s16, 0x2C) = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    {
        s16 g = g_CameraFocus;
        s16 p = *(s16 *)&D_801274E8;
        if (g < p - 0x280) {
            q.x = p - 0x280;
        } else if (p + 0x280 < g) {
            q.x = p + 0x280;
        } else {
            q.x = g;
        }
    }
    {
        s16 g = D_80126944;
        s16 p = D_801274EC;
        if (g < p - 0x280) {
            q.z = p - 0x280;
        } else if (p + 0x280 < g) {
            q.z = p + 0x280;
        } else {
            q.z = g;
        }
    }
    y = &D_80126942;
    o->base.vrx = o->ofs.x + q.x;
    o->base.vry = o->ofs.y + *y;
    o->base.vrz = o->ofs.z + q.z;
    RotMatrixZYX((u8 *)o + 0x18, &m);
    m.t[0] = o->ofs.x + q.x;
    m.t[1] = o->ofs.y + *y;
    m.t[2] = o->ofs.z + q.z;
    v.x = 0;
    v.y = 0;
    v.z = o->dist;
    LocalToWorld(&m, &v, &q);
    o->base.vpx = q.x;
    o->base.vpy = q.y;
    o->base.vpz = q.z;
}

void HopperChaseMain(HopperChaseActor *arg0) {
    ModelObj *temp_v1;

    D_sc03_007_8018BD14[arg0->state]();
    if (arg0->kind != 0) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    }
}

void HopperChaseInit(HopperChaseActor *o) {
    ModelObj *p;
    s32 c;
    u16 *q;

    if (HopperChaseLegActive() == 0) {
        q = &g_SpawnRejected;
        *q |= 1;
        return;
    }
    if (SetupActor(o, &D_sc03_007_8018BC50) != 0) {
        o->reactive = 1;
        o->params = &D_sc03_007_8018BC84;
        o->reactMask = 0xFFFBDFDD;
        o->unkDE = 0;
        o->reactOpts |= 1;
        SpawnShadow(o);
        SetScript(o, &D_sc03_007_801BB024);
        o->model->flags |= 0x10;
        c = rcos(0x380);
        p = o->model;
        p->scale.vz = c;
        p->scale.vy = c;
        p->scale.vx = c;
        o->timer = 8;
        o->state = 1;
        o->unk86 = 1;
        UpdateModelZYX(o);
    }
}

void HopperChaseGrowIn(HopperChaseActor *arg0, s32 arg1) {
    s16 temp_v0_2;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if (TickTimer(arg0, arg1) != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags & 0xFFEF);
        arg0->state = 2;
        return;
    }
    temp_v0_2 = rcos((s32) (arg0->timer << 0xA) >> 3);
    temp_v1 = arg0->model;
    temp_v1->scale.vz = temp_v0_2;
    temp_v1->scale.vy = temp_v0_2;
    temp_v1->scale.vx = temp_v0_2;
}

s32 HopperChaseEnterWait(HopperChaseActor *arg0) {
    arg0->state = 3;
    return SetScript(arg0, (s32) &D_sc03_007_801BB024);
}

void HopperChaseWaitNear(HopperChaseActor *arg0) {
    if (HopperChaseDistSqToTarget() <= 0x10000) {
        arg0->state = 4;
    }
}

void HopperChaseEnterWindup(HopperChaseActor *arg0) {
    arg0->state = 5;
    SetScript((s32) arg0, (s32) &D_sc03_007_801BB034);
    arg0->timer = 0x17;
}

void HopperChaseWindup(HopperChaseActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        arg0->state = 6;
    }
}

void HopperChaseEnterSpin(HopperChaseActor *arg0) {
    arg0->state = 7;
    StopWithGravity((s32) arg0);
    HopperChasePickStartHeading((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc03_007_801BB0FC);
    arg0->timer = 0x23;
}

void HopperChaseSpin(HopperChaseActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy - 0x71);
    if (HopperChaseBladeHit() == 1) {
        HopperChasePickHeading((s32) arg0, 2);
        goto block_7;
    }
    HopperChaseMove((s32) arg0);
    if ((arg0->animFlags & 0x4000) && (IsOnScreen((s32) arg0, 0x8C00B4) == 1)) {
        PlaySoundId(0x662, 0);
    }
    if (TickTimer((s32) arg0) != 0) {
        HopperChasePickStartHeading((s32) arg0);
block_7:
        arg0->timer = 0x23;
    }
}

void HopperChaseAbsorbStart(HopperChaseActor *o) {
    o->hitState = 0;
    o->animTimer = 0;
    o->timer = 0;
    if (o->shrinkTimer == 0) {
        o->work100 = (u16)o->model->scale.vx;
        o->work104 = 0;
    } else {
        o->work102 = (u16)o->model->scale.vx;
        o->work104 = 1;
    }
}

void HopperChaseAbsorb(HopperChaseActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 var_lo;
    s32 var_v0;
    u32 temp_v0;
    ModelObj *temp_a0_2;
    ModelObj *temp_v1;

    temp_a0 = rsin(0x400 - (g_PlayerAbsorbCounter * 8), arg1, arg2, arg3);
    if (arg0->shrinkTimer == 0) {
        var_lo = temp_a0 * arg0->work100;
    } else {
        var_lo = temp_a0 * arg0->work102;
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

void HopperChaseAbsorbLost(HopperChaseActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void HopperChaseAbsorbLostEase(StageActor *o) {
    StageActor *p;
    s32 v;

    if (TickTimer(o) != 0) {
        if (o->work104 != 0) {
            v = 0x1000;
            o->model->scale.vx = o->model->scale.vz = v;
            o->work104 = 0;
        } else {
            v = o->work100;
            o->model->scale.vx = o->model->scale.vz = v;
        }
        p = o;
        p->hitDamage = 0;
        p->hitState |= 1;
        p->hitAngle = p->model->rot.vy + 0x800;
        p->hitCode = 1;
        SetReactionStep(p, 1);
    } else {
        p = (u8 *)o->model;
        v = (s16)p->vel[2].h.frac + (o->work100 - (s16)p->vel[2].h.frac) / 4;
        AF(p, s16, 0x1C) = v;
        p->vel[2].h.frac = v;
    }
}

void ChaseSpinnerDefeat(HopperChargeActor *arg0) {
    s32 t;
    s32 var_a0;

    arg0->hitState = 0;
    arg0->timer = 0x37;
    arg0->model->rot.vx = 0;
    SetScript((s32) arg0, (s32) &D_sc03_007_801BB2BC);
    arg0->stateCount = 0;
    t = DistSqToTarget((s32) arg0);
    var_a0 = 0x52B;
    if (t <= 0x8FFF) {
        var_a0 = 0x52A;
    }
    PlaySoundId(var_a0, 0);
}

void HopperChaseDefeat(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if (arg0->timer < 0xC) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 ^ 0x80000000);
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        DropItem((s32) arg0);
        GainStat0AndDespawn((s32) arg0);
    }
}

void HopperChaseRecover(HopperChaseActor *arg0) {
    arg0->state = 6;
    arg0->hitState = 0xAA10;
    arg0->workFE = 0;
}

void HopperChaseLiftEmpty(void) {
}

void HopperChaseHit(HopperChaseActor *arg0) {
    s16 v[3];
    u16 t;

    t = arg0->hitCode;
    if (t == 0x23) {
        arg0->workFE = 1;
        PlaySoundId(0xAA1, 0);
    } else if (t == 0x24) {
        v[0] = v[2] = 0;
        v[1] = -8;
        SpawnBurn((s32) arg0, v, 0xB);
    }
}

void HopperChaseRecoil(HopperChaseActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    if (arg0->workFE != 0) {
        temp_v1 = arg0->model;
        temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x40);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy + 0x40);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = (u16) ((u16)temp_v1_3->scale.vz + 0x40);
        temp_a0 = arg0->model;
        if ((s16) (u16)temp_a0->scale.vx >= 0x1800) {
            temp_a0->scale.vz = 0x1800U;
            temp_a0->scale.vy = 0x1800U;
            temp_a0->scale.vx = 0x1800U;
        }
    }
}

s32 HopperChaseMove(Mover *o) {
    SV a;
    SV b;
    s32 w;
    s32 *wp;
    u8 *p;
    s32 i;
    s32 ret = 1;
    s32 f;

    f = MoveOnGround(o);
    if (f == 0) {
        RestorePrevPos(o);
        HopperChasePickHeading(o, 2);
        ret = 0;
    } else if (f & 0xC000) {
        if (!(f & 0x2000)) {
            RestorePrevPos(o);
        }
        HopperChasePickHeading(o, 2);
        ret = 0;
    }
    for (p = (u8 *)&g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) != 0 && AF(p, s32, 0x58) != 0 && o != p) {
            if (DistSq((u8 *)o + 4, p + 4) < 0x1000) {
                wp = &w;
                AngleToVec2(wp, HeadingTo((u8 *)o + 4, p + 4), 0x41);
                b.vx = AF(p, s16, 6);
                b.vy = AF(p, s16, 0xA);
                b.vz = AF(p, s16, 0xE);
                b.vx += w;
                b.vz += w >> 16;
                a.vx = o->prev[0].h.i;
                a.vy = o->prev[1].h.i;
                a.vz = o->prev[2].h.i;
                if (!(CollidePath(&a, &b, 0) & 0x2000)) {
                    RestorePrevPos(o);
                    break;
                }
                o->pos[0].h.i = b.vx;
                o->pos[1].h.i = b.vy;
                o->pos[2].h.i = b.vz;
                break;
            }
        }
    }
    return ret;
}

s32 HopperChasePickStartHeading(HopperChaseActor *o) {
    if (o->shrinkTimer > 0) {
        HopperChasePickHeading(o, 4);
        return 0;
    }
    HopperChasePickHeading(o, 0);
    return 1;
}

s32 HopperChaseBladeHit(HopperChaseActor *o) {
    WMtx m;
    SV8 a;
    SV8 b;
    SV8 c;
    SV8 d;
    s32 flag;
    s32 r;
    u16 h;

    r = 0;
    m = GsIDMATRIX;
    RotMatrixY(o->unkDC, &m);
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix((u8 *)o->model + 0x34);
    RotTransSV(&D_sc03_007_8018BD34[0], &a, &flag);
    RotTransSV(&D_sc03_007_8018BD34[1], &b, &flag);
    if (HopperChaseTargetAlive() == 1 && (AF(D_801270C8[0], u16, 0x5C) & 0x8000)
        && AF(D_801270C8[0], u16, 0x5E) != 1) {
        c = a;
        d = b;
        if (PathHitsModel(AF(D_801270C8[0], s32, 0x20), AF(D_801270C8[0], s32, 0x58), &c, &d) != 0) {
            AF(D_801270C8[0], u16, 0x5C) |= 1;
            AF(D_801270C8[0], s16, 0x60) = 0xD;
            r = 1;
            AF(D_801270C8[0], s16, 0x62) = (u16)o->unkDC;
            AF(D_801270C8[0], s16, 0x5E) = 1;
        }
    }
    if (SegmentHitsPlayer(o, &a, &b) == 1) {
        r = 1;
        h = (u16)o->unkDC;
        g_PlayerHitDamage = 0xD;
        g_PlayerHitFacing = h;
    }
    return r;
}

void HopperChasePickHeading(HopperChaseActor *o, s32 k) {
    V3 v;
    WMtx m;
    s32 a;
    s32 b;

    v.z = -0x40000;
    v.y = 0;
    v.x = 0;
    switch (k) {
    case 0:
        if (rand() & 1) {
            break;
        }
    case 1:
        o->unkDC = HopperChaseHeadingToTarget(o);
        break;
    case 2:
        b = rand() % 80;
        a = o->unkDC;
        o->unkDC = ((rand() & 1) == 0) ? (s16)(a + 0x800) - b : (s16)(a + 0x800) + b;
        break;
    case 3:
        o->unkDC = rand() % 4096;
        break;
    case 4:
        o->unkDC = (HopperChaseHeadingToTarget(o) + 0x800) & 0xFFF;
        break;
    }
    m = GsIDMATRIX;
    RotMatrixY(o->unkDC, &m);
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
}

s32 GainStat0AndDespawn(StageActor *arg0) {
    GainStat0FromActor(arg0);
    return DespawnActor(arg0);
}

s32 HopperChaseDistSqToTarget(Mover *arg0) {
    if (HopperChaseTargetAlive() == 1) {
        return DistSq((u8 *)arg0 + 4, D_801270C8[0] + 4);
    }
    return DistSqToTarget(arg0);
}

s32 HopperChaseHeadingToTarget(Mover *o) {
    SV8 v;
    u8 *p;

    if (HopperChaseTargetAlive() == 1) {
        p = (u8 *)D_801270C8[0];
        v.x = AF(p, u16, 6);
        v.y = AF(p, u16, 0xA);
        v.z = AF(p, u16, 0xE);
        return HeadingToPoint((u8 *)o + 4, &v);
    }
    return HeadingToTarget(o);
}

s32 HopperChaseLegActive(void) {
    s32 v = GetVar(0xCC) & 0xFF;
    if (v == 10) return 1;
    if (v == 12) return 1;
    if (v != 11) return v == 13;
    return 1;
}

s32 HopperChaseTargetAlive(s32 arg0, s32 arg1, s32 arg2) {
    if ((*(void * *)&D_801270C8) != NULL) {
        return AF((*(void * *)&D_801270C8), s16, 0x76) > 0;
    }
    return 0;
}

void MagicianChargerMain(MagicianChargerActor *arg0) {
    D_sc03_007_8018BEF0[arg0->state]();
}

void MagicianChargerInit(MagicianChargerActor *o) {
    ModelObj *p;
    s32 c;
    u16 *q;

    if (MagicianChargerLegActive() == 0) {
        q = &g_SpawnRejected;
        *q |= 1;
        return;
    }
    if (SetupActor(o, &D_sc03_007_8018BD54) != 0) {
        o->reactive = 1;
        o->params = &D_sc03_007_8018BE58;
        o->reactMask = -0xA9;
        SpawnShadow(o);
        o->workE0 = 0;
        SetScript(o, &D_sc03_007_801BE488);
        o->model->flags |= 0x10;
        o->timer = 8;
        c = rcos(0x380);
        p = o->model;
        p->scale.vz = c;
        p->scale.vx = c;
        o->model->scale.vy = rsin(0x380) * 2 + 0x1000;
        o->state = 1;
        o->unk86 = 1;
        UpdateModelZYX(o);
    }
}

void MagicianChargerGrowIn(MagicianChargerActor *arg0, s32 arg1) {
    s16 temp_v0_2;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if (TickTimer(arg0, arg1) != 0) {
        temp_v0 = arg0->model;
        temp_v0->flags = (u16) (temp_v0->flags & 0xFFEF);
        arg0->state = 2;
        return;
    }
    temp_v0_2 = rcos((s32) (arg0->timer << 0xA) >> 3);
    temp_v1 = arg0->model;
    temp_v1->scale.vz = temp_v0_2;
    temp_v1->scale.vx = temp_v0_2;
    arg0->model->scale.vy = (s16) ((rsin((s32) (arg0->timer << 0xA) >> 3) * 2) + 0x1000);
}

void MagicianChargerEnterSpin(MagicianChargerActor *arg0) {
    arg0->state = 3;
    arg0->hitState = 0xAA10;
    SetScript((s32) arg0, (s32) &D_sc03_007_801BE488);
    arg0->timer = (s32) ((rand() % 10) + 0x18);
    if (arg0->workE0 != 0) {
        arg0->workE0 = 0;
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x30);
    }
}

void MagicianChargerSpin(MagicianChargerActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = arg0->model;
    temp_v0->rot.vy = (u16) ((u16)temp_v0->rot.vy + 0x40);
    if ((MagicianChargerCheckSight() != 1) && (TickTimer((s32) arg0) != 0)) {
        arg0->state = 4;
    }
}

void MagicianChargerEnterWalk(MagicianChargerActor *arg0) {
    arg0->state = 5;
    StopWithGravity((s32) arg0);
    SetForwardVelocity((s32) arg0, -0x18000);
    SetScript((s32) arg0, (s32) &D_sc03_007_801BE488);
    arg0->timer = 0x96;
    arg0->unkE6 = 0;
}

void MagicianChargerWalk(MagicianChargerActor *arg0) {
    s32 temp_v0;

    if (MagicianChargerCheckSight() != 1) {
        temp_v0 = MagicianChargerMove(arg0, (s32) &D_800D3918);
        if (temp_v0 != 0) {
            if (temp_v0 == -1) {
                MagicianChargerFree(arg0);
                return;
            }
            if (TickTimer(arg0) != 0) {
                goto block_5;
            }
        } else {
block_5:
            arg0->state = 2;
        }
    }
}

void MagicianChargerEnterCharge(MagicianChargerActor *arg0) {
    arg0->state = 7;
    StopWithGravity((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc03_007_801BE580);
    arg0->timer = 0x24;
}

void MagicianChargerCharge(MagicianChargerActor *o) {
    o->model->rot.vy += MagicianChargerTurnToTarget((s32)o, 8);
    if (o->timer < 0x19) {
        SetForwardVelocity(o, -0x40000);
        MagicianChargerMove((s32)o, (s32)&D_800D3918);
    }
    if (TickTimer(o) != 0 || MagicianChargerDistSqToTarget(o) < 0x2001) {
        o->state = 8;
    }
}

void MagicianChargerEnterWarp(MagicianChargerActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    arg0->state = 9;
    arg0->hitState = 0;
    arg0->stateCount = 0;
    arg0->timer = 8;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
}

void MagicianChargerWarp(MagicianChargerActor *o) {
    SV8 v;
    ModelObj *p;
    SpriteFxActor *q;
    s16 t;

    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) != 0) {
            o->stateCount = 1;
            o->timer = 0x1E;
            ((TB *)((u8 *)o->model + 4))->top = 1;
            o->unkE4 = 3;
            return;
        }
        t = rsin(o->timer << 10 >> 3);
        p = o->model;
        p->scale.vz = t;
        p->scale.vx = t;
        t = rcos(o->timer << 10 >> 3) * 2;
        o->model->scale.vy = t + 0x1000;
        break;
    case 1:
        if (--o->unkE4 == 0) {
            v.x = o->pos[0].h.i;
            v.y = o->pos[1].h.i - 0x38;
            v.z = o->pos[2].h.i;
            q = SpawnKind1CAt(&v);
            if (q != 0) {
                p = (u8 *)q->ext0;
                if (p != 0) {
                    p->scale.vy = 0x5000;
                    p->scale.vx = 0x5000;
                }
            }
            o->stateCount = 2;
        }
    case 2:
        if (TickTimer(o) != 0) {
            o->stateCount = 3;
            ((TB *)((u8 *)o->model + 4))->top = 0;
            WarpNearTarget(o);
            o->timer = 8;
            o->hitState = 0xAA10;
        }
        break;
    case 3:
        if (TickTimer(o) != 0) {
            o->model->flags &= 0xFFEF;
            o->state = 0xA;
            return;
        }
        t = rcos(o->timer << 10 >> 3);
        p = o->model;
        p->scale.vz = t;
        p->scale.vx = t;
        t = rsin(o->timer << 10 >> 3) * 2;
        o->model->scale.vy = t + 0x1000;
        break;
    }
}

void MagicianChargerEnterRecharge(MagicianChargerActor *arg0) {
    arg0->state = 0xB;
    StopWithGravity((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc03_007_801BE658);
    arg0->timer = 0x1A;
    StopWithGravity((s32) arg0);
}

void MagicianChargerRecharge(MagicianChargerActor *o) {
    o->model->rot.vy += MagicianChargerTurnToTarget((s32)o, 8);
    SetForwardVelocity(o, -0x40000);
    if (MagicianChargerMove(o, &D_800D3918) == 2) {
        o->state = 0xC;
    } else if (TickTimer(o) != 0) {
        if (MagicianChargerDistSqToTarget(o) > 0x7000) {
            o->state = 2;
        } else {
            o->state = 0xC;
        }
    } else if (MagicianChargerDistSqToTarget(o) <= 0x3800) {
        o->state = 0xC;
    }
}

void MagicianChargerEnterBurst(MagicianChargerActor *arg0) {
    arg0->state = 0xD;
    SetScript((s32) arg0, (s32) &D_sc03_007_801BE730);
    arg0->timer = 0x5A;
    arg0->unkDC = 0;
}

void MagicianChargerBurst(MagicianChargerActor *o) {
    if (o->timer >= 0x16) {
        o->model->rot.vy += MagicianChargerTurnToTarget((s32)o, 8);
    }
    if (o->timer == 0x15) {
        PlaySoundId(0x522, 0);
    }
    if (o->timer == 0x15 || o->timer == 0xB || o->timer == 1) {
        MagicianChargerSpawnBurstPair(o);
    }
    if (TickTimer(o) != 0) {
        o->state = 2;
    }
}

void MagicianChargerEnterBackOff(MagicianChargerActor *arg0, s32 arg1) {
    arg0->state = 0xF;
    UpdateModelZYX((s32) arg0, arg1);
    StopWithGravity((s32) arg0);
    SetForwardVelocity((s32) arg0, -0x30000);
    SetScript((s32) arg0, (s32) &D_sc03_007_801BE580);
    arg0->timer = 0x1A;
}

void MagicianChargerBackOff(MagicianChargerActor *arg0, s32 arg1) {
    if (arg0->shrinkTimer <= 0) {
        arg0->state = 2;
        return;
    }
    if (TickTimer((s32) arg0, arg1) != 0) {
        SetScript((s32) arg0, (s32) &D_sc03_007_801BE580);
        arg0->timer = 0x1A;
    }
    MagicianChargerMove((s32) arg0, (s32) &D_800D3918);
}

void MagicianChargerHit(MagicianChargerActor *arg0) {
    u16 temp_v1;
    ModelObj *temp_a1;
    ModelObj *temp_v1_2;

    temp_a1 = arg0->model;
    temp_v1 = temp_a1->flags;
    if (temp_v1 & 0x10) {
        temp_a1->flags = (u16) (temp_v1 & 0xFFEF);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = 0x1000;
        temp_v1_2->scale.vy = 0x1000;
        temp_v1_2->scale.vx = 0x1000;
    }
}

void MagicianChargerShrink(Mover *arg0) {
    arg0->state = 0xE;
    arg0->model->rot.vy = (s16) ((HeadingToTarget((s32) arg0) + 0x800) & 0xFFF);
}

void MagicianChargerThrownStart(MagicianChargerActor *arg0) {
    s16 var_v0;
    u16 temp_v1_3;
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    arg0->model->rot.vy = (s16) (((u16)arg0->hitAngle + 0x800) & 0xFFF);
    temp_v0 = arg0->model;
    temp_v0->rot.vz = 0;
    temp_v0->rot.vx = 0;
    StopWithGravity((s32) arg0);
    temp_v1 = arg0->model;
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    temp_v1->flags = (u16) (temp_v1->flags & 0xFFEF);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vz = 0x1000;
    temp_v1_2->scale.vy = 0x1000;
    temp_v1_2->scale.vx = 0x1000;
    temp_v1_3 = arg0->hitCode;
    if ((temp_v1_3 == 9) || (temp_v1_3 == 0x1C)) {
        SetLocalVelocity((s32) arg0, (s32) &D_sc03_007_8018BF30);
        var_v0 = 0xCC;
    } else {
        SetLocalVelocity((s32) arg0, (s32) &D_sc03_007_8018BF3C);
        var_v0 = 0x100;
    }
    arg0->unkDE = var_v0;
    SetScript((s32) arg0, (s32) &D_sc03_007_801BEC20);
}

void MagicianChargerThrownFly(MagicianChargerActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_a0;

    DamageActorsNear((s32) arg0, 0xA, arg0->model->rot.vy + 0x800, 0x1D);
    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx - arg0->unkDE);
    temp_v0 = arg0->timer + 1;
    arg0->timer = temp_v0;
    if (temp_v0 >= 0x29) {
        SetReactionStep((s32) arg0, 0xD);
        return;
    }
    if (MoveCollidePassableAt((s32) arg0, (s32) &D_sc03_007_8018BF48) & 0x2000) {
        arg0->react = 0;
        arg0->hitCode = 0;
        arg0->model->rot.vx = 0U;
        arg0->state = 2;
        arg0->workE0 = 1;
    }
}

void MagicianChargerDefeatStart(MagicianChargerActor *arg0) {
    ModelObj *temp_v1;

    arg0->hitState = 0;
    arg0->timer = 0x10;
    arg0->model->rot.vx = 0;
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->stateCount = 0;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x3C);
    SetScript((s32) arg0, (s32) &D_sc03_007_801BEC20);
}

void WarpChargerDefeat(MagicianChargerActor *o) {
    SV8 v;
    s32 s;
    ModelObj *p;

    if (TickTimer(o) != 0) {
        v.x = o->pos[0].h.i;
        v.y = o->pos[1].h.i;
        v.z = o->pos[2].h.i;
        SpawnKind1CAt(&v);
        o->model->unk04 |= 0x80000000;
        DropItem(o);
        MagicianChargerFree(o);
        return;
    }
    s = rsin((o->timer << 10) >> 4);
    p = o->model;
    p->scale.vz = s;
    p->scale.vy = s;
    o->model->scale.vx = rcos((o->timer << 10) >> 4) * 4 + 0x1000;
}

void MagicianChargerSpawnBurstPair(MagicianChargerActor *o) {
    SV8 a;
    SV8 b;
    s32 f;

    gte_SetRotMatrix((u8 *)o->model + 0x34);
    gte_SetTransMatrix((u8 *)o->model + 0x34);
    RotTransSV(&D_sc03_007_8018BE48, &a, &f);
    RotTransSV(&D_sc03_007_8018BE50, &b, &f);
    MagicianChargerSpawnBurstShape(o->model->rot.vy, &a, o->unkDC);
    MagicianChargerSpawnBurstShape(o->model->rot.vy, &b, o->unkDC);
    if (++o->unkDC >= 3) {
        o->unkDC = 2;
    }
}

s32 MagicianChargerSpawnBurstShape(s32 arg0, s32 a1, s32 a2) {
    s16 a0 = arg0;
    Prop *e;
    s32 *t;

    e = SpawnPropAt(0x1D);
    if (e == 0) {
        return 0;
    }
    t = D_sc03_007_8018BD88[a2];
    a2 = (s32)e->model;
    InitSpriteKind5(a2, t);
    AF(a2, s16, 0x1E) = 0xC00;
    AF(a2, s16, 0x18) = AF(a2, s16, 0x1A) = 0x1000;
    AF(a2, s16, 0x12) = a0;
    AF(a2, s32, 4) |= 0x40000000;
    return e;
}

void WarpNearTarget(MagicianChargerActor *o) {
    V4 dir;
    V4 out;
    SV8 s;
    SV8 t;
    u8 unused[8];
    WMtx m;
    UXY pos[3];

    StopWithGravity(o);
    s.x = (u16)o->prev[0].h.i;
    s.y = (u16)o->prev[1].h.i;
    s.z = (u16)o->prev[2].h.i;
    if (ChaseTargetAlive() == 1) {
        o->pos[0].h.i = AF(D_801270C8[0], u16, 6);
        o->pos[1].h.i = AF(D_801270C8[0], u16, 0xA);
        o->pos[2].h.i = AF(D_801270C8[0], u16, 0xE);
    } else {
        AF(o, u16, 6) = g_PlayerTarget;
        AF(o, u16, 0xA) = D_80126CB6;
        o->pos[2].h.i = D_80126CB8;
    }
    dir.y = 0;
    dir.x = 0;
    dir.z = 0xFF600000;
    m = GsIDMATRIX;
    RotMatrixY(rand() % 4096, &m);
    pos[1].w = o->pos[1].w;
    do {
        pos[0].w = o->pos[0].w;
        pos[2].w = o->pos[2].w;
        ApplyMatrixLV(&m, &dir, &out);
        pos[0].w += out.x;
        pos[2].w += out.z;
        t.x = pos[0].s.y;
        t.y = pos[1].s.y;
        t.z = pos[2].s.y;
        if (!(TraceMap(1, &s, &t) & 0x8000)) {
            if (FindGround(&t) != 0) {
                o->pos[0].h.i = t.x;
                o->pos[1].h.i = t.y;
                o->pos[2].h.i = t.z;
                o->vel[1].w = 0;
                goto end;
            }
        }
        dir.z >>= 1;
    } while (-dir.z > 0xFFFF);
    o->pos[0].h.i = (u16)o->origin[0];
    o->pos[1].h.i = (u16)o->origin[1];
    o->pos[2].h.i = (u16)o->origin[2];
end:
    o->model->rot.vy = MagicianChargerHeadingToTarget(o);
}

s32 MagicianChargerMove(Mover *o) {
    SV a;
    SV b;
    s32 w;
    s32 *wp;
    u8 *p;
    s32 i;
    s32 r;

    if (!(MoveOnGroundOfs(o) & 0x2000)) {
        RestorePrevPos(o);
    }
    for (p = (u8 *)&g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
        if (o->kind != 0 && o != p && o->kind == AF(p, u16, 0)) {
            if (DistSq((u8 *)o + 4, p + 4) < 0x1000) {
                wp = &w;
                AngleToVec2(wp, HeadingTo((u8 *)o + 4, p + 4), 0x41);
                b.vx = AF(p, s16, 6);
                b.vy = AF(p, s16, 0xA);
                b.vz = AF(p, s16, 0xE);
                b.vx += w;
                b.vz += w >> 16;
                a.vx = o->prev[0].h.i;
                a.vy = o->prev[1].h.i;
                a.vz = o->prev[2].h.i;
                if (!(CollidePath(&a, &b, 0) & 0x2000)) {
                    RestorePrevPos(o);
                    break;
                }
                o->pos[0].h.i = b.vx;
                o->pos[1].h.i = b.vy;
                o->pos[2].h.i = b.vz;
                break;
            }
        }
    }
    r = ChaseTargetAlive();
    if (r == 1 && UndoMoveIntoObject(o, D_801270C8[0]) == r) {
        return 2;
    }
    return 1;
}

void MagicianChargerFree(MagicianChargerActor *arg0) {
    SpawnDef *temp_v1;

    GainStat0FromActor(arg0);
    if (!(arg0->param & 0x8000)) {
        temp_v1 = arg0->def;
        if ((temp_v1 != NULL) && ((s16)arg0->animFlags & 0x8000)) {
            temp_v1->flags = (u16) (temp_v1->flags & 0x7FFF);
        }
    }
    FreeActor(arg0);
}

s32 MagicianChargerCheckSight(Mover *o) {
    s32 d;
    s32 a;
    s32 ok;

    d = MagicianChargerDistSqToTarget(o);
    if (d > 0x2000) {
        if (d > 0x10000) {
            return 0;
        }
        a = (MagicianChargerHeadingToTarget(o) - o->model->rot.vy) & 0xFFF;
        if (a < 0x800) {
            ok = a < 0x400;
        } else {
            ok = 0x1000 - a < 0x400;
        }
        if (!ok) {
            return 0;
        }
    }
    o->state = 6;
    return 1;
}

s32 MagicianChargerTurnToTarget(Mover *arg0, s32 arg1) {
    return TurnStep((s32) arg0->model->rot.vy, MagicianChargerHeadingToTarget(arg0), (s32) (s16) arg1);
}

s32 MagicianChargerDistSqToTarget(Mover *arg0) {
    if (ChaseTargetAlive() == 1) {
        return DistSq((u8 *)arg0 + 4, D_801270C8[0] + 4);
    }
    return DistSqToTarget(arg0);
}

s32 MagicianChargerHeadingToTarget(Mover *o) {
    SV8 v;
    u8 *p;

    if (ChaseTargetAlive() == 1) {
        p = (u8 *)D_801270C8[0];
        v.x = AF(p, u16, 6);
        v.y = AF(p, u16, 0xA);
        v.z = AF(p, u16, 0xE);
        return HeadingToPoint((u8 *)o + 4, &v);
    }
    return HeadingToTarget(o);
}

s32 MagicianChargerLegActive(void) {
    s32 temp_v1;

    temp_v1 = GetVar(0xCC) & 0xFF;
    if ((temp_v1 == 8) || (temp_v1 == 0xC) || (temp_v1 == 9)) {
        return 1;
    }
    return temp_v1 == 0xD;
}

void BurstShapeMain(Prop *arg0) {
    D_sc03_007_8018BF50[arg0->state]();
}

void BurstShapeInit(Prop *o) {
    WMtx m;
    V3 v;

    v.y = 0;
    v.x = 0;
    v.z = -0x18000;
    m = GsIDMATRIX;
    RotMatrixY(o->model->unk10[1], &m);
    ApplyMatrixLV(&m, &v, (u8 *)o + 0x10);
    o->unk2C.h.frac = 0x3C;
    o->state = 1;
}

void BurstShapeStep_1(Prop *o) {
    SV8 v;
    u16 c;
    if (D_801270C0 == 2) return;
    if (ChaseTargetAlive() == 1) {
        v.x = AF(D_801270C8[0], s16, 6);
        v.y = AF(D_801270C8[0], s16, 0xA) - 0x10;
        v.z = AF(D_801270C8[0], s16, 0xE);
        BurstShapeHitTarget(o, &v, &D_sc03_007_8018BF58, 0);
    }
    v.x = g_PlayerX;
    v.y = D_80126B62 - 0x30;
    v.z = D_80126B66;
    BurstShapeHitTarget(o, &v, &D_sc03_007_8018BF60, 1);
    c = o->unk2C.h.frac;
    o->unk2C.h.frac = c - 1;
    if ((s16)c < 0) {
        FreeProp(o);
        return;
    }
    o->model->unk18[0] += 0x100;
    o->model->unk18[1] += 0x100;
    MoveProp(o);
}

s32 BurstShapeHitTarget(Prop *o, s32 a1, s32 a2, s32 a3) {
    SV8 d;
    SV8 v;
    s32 p;

    if (a3 != 0) {
        if (IsPlayerShrunk() != 0) {
            return 0;
        }
        if (BurstShapeTestModel(o, g_PlayerModel, g_PlayerHitData) == 0) {
            return 0;
        }
        v.x = g_PlayerX;
        v.y = D_80126B62;
        v.z = D_80126B66;
        d.x = v.x - o->pos[0].h.i;
        d.y = v.y - o->pos[1].h.i;
        d.z = v.z - o->pos[2].h.i;
        VectorNormalSS(&d, &d);
        v.y -= 0x20;
        HitPlayer(1, 0x5001, 0, 0, &v, &d);
        g_PlayerHitFacing = (u16)o->model->unk10[1];
    } else {
        p = D_801270C8[0];
        if (AF(p, s16, 0xAA) > 0) {
            return 0;
        }
        if (BurstShapeTestModel(o, AF(p, s32, 0x20), AF(p, s32, 0x58)) == 0) {
            return 0;
        }
        AF(D_801270C8[0], u16, 0x5C) |= 1;
        AF(D_801270C8[0], s16, 0x5E) = 0x1E;
        AF(D_801270C8[0], s16, 0x62) = (u16)o->model->unk10[1];
    }
    return 1;
}

s32 BurstShapeTestModel(Prop *o, ModelObj *a1, s32 a2) {
    WMtx m;
    SV8 a;
    SV8 b;
    s32 f;
    SpriteRec *p;
    s32 i;

    p = o->model;
    RotMatrixZYXFast((u8 *)p + 0x10, &m);
    ScaleMatrixFast(&m, (u8 *)p + 0x18);
    m.t[0] = p->unk08[0];
    m.t[1] = p->unk08[1];
    m.t[2] = p->unk08[2];
    for (i = 0; i < 4; i++) {
        gte_SetRotMatrix(&m);
        gte_SetTransMatrix(&m);
        RotTransSV(&D_sc03_007_8018BF68[i], &a, &f);
        RotTransSV(&D_sc03_007_8018BF68[i + 4], &b, &f);
        if (PathHitsModel(a1, a2, &a, &b)) {
            return 1;
        }
    }
    return 0;
}

void RainbowCyclerMain(RainbowCyclerActor *arg0) {
    D_sc03_007_8018BFC8[arg0->state]();
}

void RainbowCyclerInit(RainbowCyclerActor *arg0) {
    arg0->state = 1;
    arg0->timer = 2;
    arg0->unkFC = 1;
    arg0->unkFE = 2;
    arg0->unkFD = 0;
    arg0->unkFF = 4;
    arg0->unkDC = 0;
}

void RainbowCyclerStep(RainbowCyclerActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        RainbowCyclerSet(0, (u8 *)arg0 + 0xFD);
        RainbowCyclerSet(1, (u8 *)arg0 + 0xFE);
        RainbowCyclerSet(2, (u8 *)arg0 + 0xFF);
        arg0->timer = 2;
    }
}

void RainbowCyclerSet(s32 arg0, u8 *arg1) {
    s32 pad[1];
    s32 *p;

    if (*arg1 >= 7) {
        *arg1 = 0;
    }
    p = D_sc03_007_8018BD88[arg0];
    *p++ = D_sc03_007_8018BFA8[*arg1];
    if (*arg1 - 1 < 0) {
        *p = D_sc03_007_8018BFA8[6];
    } else {
        *p = D_sc03_007_8018BFA8[*arg1 - 1];
    }
    (*arg1)++;
}

inline s32 ChaseTargetAlive(void) {
    if ((*(void * *)&D_801270C8) != NULL) {
        return AF((*(void * *)&D_801270C8), s16, 0x76) > 0;
    }
    return 0;
}

void FollowLenoHit(FollowLenoActor *o) {
    s16 t;
    ModelObj *p;

    o->reactMask |= 1;
    o->reactOpts &= ~2;
    if (o->hitDamage != 0) {
        o->hitPos[0] = o->pos[0].h.i;
        o->hitPos[1] = o->pos[1].h.i;
        o->hitPos[2] = o->pos[2].h.i;
        ShowDamage(o, o->hitDamage);
    }
    t = o->hitDamage;
    o->hitState = 0;
    o->hitDamage = 0;
    o->hp -= t;
    o->model->rot.vy = (o->hitAngle + 0x800) & 0xFFF;
    p = o->model;
    p->rot.vz = 0;
    p->rot.vx = 0;
    UpdateModelZYX(o);
    StopWithGravity(o);
    o->reactMode = 1;
    o->animTimer = 0;
    o->timer = 0x3C;
    PlaySoundId(0x526, 0);
}

inline void FollowLenoRecover(FollowLenoActor *arg0) {
    arg0->animTimer = 1;
    arg0->timer = 1;
    arg0->hitState = 0x8810;
    arg0->reactMask = (s32) ((s32)arg0->reactMask & ~1);
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
    if (arg0->hp < 0x370) {
        arg0->hp = 0x2BC;
    }
}

void SetPlayerTargetToSelf(u8 *arg0) {
    g_PlayerTarget = AF(arg0, u16, 6);
    D_80126CB6 = AF(arg0, u16, 0xA);
    D_80126CB8 = AF(arg0, u16, 0xE);
}

void FollowLenoInit(FollowLenoActor *o) {
    u8 f;
    u8 c;
    u8 r;
    if (SetupActor(o, &D_sc03_007_8018BFE0) == 0) return;
    o->reactive = 1;
    o->reactMask = 0x4000;
    o->params = &D_sc03_007_8018C014;
    o->react = 0;
    o->reactOpts = 3;
    if (GetProgress() != 0x32) {
        f = 0;
    } else {
        c = GetVar(0xCC);
        if (c == 2 || c == 4 || c == 6 || c == 8 || c == 10 || c == 12) {
            f = 0;
        } else {
            f = 1;
        }
    }
    if (f) PlaySoundId(0xC4D, 0);
    c = GetVar(0xCC);
    if (c == 2) { o->workE0 = 0xB4; r = 2; }
    else if (c == 4) { o->workE0 = 0xD2; r = 2; }
    else if (c == 6) { o->workE0 = 0xF0; r = 0; }
    else if (c == 8) { o->workE0 = 0x10E; r = 3; }
    else if (c == 10) { o->workE0 = 0x12C; r = 0; }
    else if (c == 12) { o->workE0 = 0x14A; r = 0; }
    else r = 4;
    if (r == 4) {
        FreeActor(o);
        return;
    }
    o->work102 = 0;
    SpawnShadow(o);
    o->state = 1;
    StopWithGravity(o);
    SetScript(o, &D_sc03_007_801B101C);
    AF(o, s16, 0xDC) = o->pos[0].h.i;
    AF(o, s16, 0xDE) = o->pos[2].h.i;
    AF(o, s32, 4) = g_PlayerPosX;
    o->pos[2].w = D_80126B64;
    D_801270C8[0] = (s32)o;
}

void FollowLenoReturnHome(FollowLenoActor *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = arg0->pos[0].h.i - arg0->unkDC;
    if (temp_v1 < -0x190) {
        arg0->model->rot.vy = 0xC00;
    } else if (temp_v1 >= 0x191) {
        arg0->model->rot.vy = 0x400;
    } else {
        temp_v1_2 = arg0->pos[2].h.i - arg0->unkDE;
        if (temp_v1_2 < -0x190) {
            arg0->model->rot.vy = 0x800;
        } else if (temp_v1_2 >= 0x191) {
            arg0->model->rot.vy = 0;
        } else {
            SetScript((s32) arg0, (s32) &D_sc03_007_801B0CFC);
            arg0->state = 5;
            arg0->work24[2] = 0xFFF40000;
        }
    }
    SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_007_8018C03C);
    if (MoveCollide((s32) arg0) & 0x6000) {
        arg0->vel[1].h.i = -4;
    }
    g_PlayerTarget = (u16) arg0->pos[0].h.i;
    D_80126CB6 = AF(arg0, u16, 0xA);
    D_80126CB8 = (u16) AF(arg0, s16, 0xE);
}

void FollowLenoWander(FollowLenoActor *o) {
    SV8 v;

    SetLocalVelocity(o, &D_sc03_007_8018C048);
    MoveOnGround(o);
    if (--o->unk84 == 0) {
        o->unk84 = 0xF;
        PlaySoundId(0x527, 0);
    }
    if (--o->work100 == 0) {
        o->work100 = (rand() & 3) + 1;
        o->model->rot.vy += rand() & 0x1FF;
        o->model->rot.vy -= 0x100;
        v.x = D_sc03_007_8018C054[o->unkFE] + (u16)o->unkDC;
        v.y = 0;
        v.z = D_sc03_007_8018C05C[o->unkFE] + (u16)o->unkDE;
        o->model->rot.vy += TurnStep(o->model->rot.vy, HeadingToPoint((u8 *)o + 4, &v), 8);
    }
    if (--o->workE0 == 0) {
        SetScript(o, &D_sc03_007_801B101C);
        o->state = 3;
        o->unkFC = 0;
    }
    g_PlayerTarget = (u16)o->pos[0].h.i;
    D_80126CB6 = AF(o, u16, 0xA);
    D_80126CB8 = AF(o, u16, 0xE);
}

void FollowLenoRun(FollowLenoActor *o) {
    SV8 v;
    s32 f;
    s32 n;

    SetLocalVelocityXZ(o, &D_sc03_007_8018C03C);
    f = MoveCollide(o);
    if (f & 0x6000) {
        o->vel[1].h.i = -4;
    }
    if (f & 0x8000) {
        n = ((u16)o->work104 + 1) & 0x3F;
        o->work104 = n;
        if (n < 0x1F) {
            o->model->rot.vy += 0x200;
        } else {
            o->model->rot.vy -= 0x200;
        }
    }
    if (o->unkFC != 0) {
        v.x = D_sc03_007_8018C064[o->unkFE] + (u16)o->unkDC;
        v.y = 0;
        v.z = D_sc03_007_8018C06C[o->unkFE] + (u16)o->unkDE;
    } else {
        v.x = D_sc03_007_8018C054[o->unkFE] + (u16)o->unkDC;
        v.y = 0;
        v.z = D_sc03_007_8018C05C[o->unkFE] + (u16)o->unkDE;
    }
    o->model->rot.vy += TurnStep(o->model->rot.vy, HeadingToPoint((u8 *)o + 4, &v), 4);
    if ((o->pos[0].h.i - v.x) * (o->pos[0].h.i - v.x) + (o->pos[2].h.i - v.z) * (o->pos[2].h.i - v.z) < 0x400) {
        if (o->unkFC != 0) {
            if (o->unkFF != 0) {
                o->state = 4;
                SetScript(o, &D_sc03_007_801B0DD4);
                o->timer = 0xF;
                switch (GetVar(0xCC) & 0xFF) {
                case 2:
                    SetVar(0xCC, 3);
                    break;
                case 4:
                    SetVar(0xCC, 5);
                    break;
                case 6:
                    SetVar(0xCC, 7);
                    break;
                case 8:
                    SetVar(0xCC, 9);
                    break;
                case 10:
                    SetVar(0xCC, 0xB);
                    break;
                case 12:
                    SetVar(0xCC, 0xD);
                    break;
                }
            } else {
                o->state = 1;
                SetScript(o, &D_sc03_007_801B101C);
            }
        } else {
            o->unkFC++;
        }
    }
    g_PlayerTarget = (u16)o->pos[0].h.i;
    D_80126CB6 = AF(o, u16, 0xA);
    D_80126CB8 = AF(o, u16, 0xE);
}

void FollowLenoLand(FollowLenoActor *o) {
    s32 r;
    s32 n;

    o->work24[2] += 0x14000;
    SetLocalVelocity(o, (u8 *)o + 0x24);
    MoveOnGround(o);
    if (o->work24[2] >= -0x20000) {
        o->state = 2;
        SetScript(o, &D_sc03_007_801B0ED4);
        o->work100 = (rand() & 3) + 1;
        o->workE0 = 0xB4;
        o->unk84 = 1;
        if (rand() & 3) {
            r = GetVar(0xCC) & 0xFF;
            if (r == 2) {
                o->workE0 = 0xB4;
                n = 2;
            } else if (r == 4) {
                o->workE0 = 0xD2;
                n = 2;
            } else if (r == 6) {
                o->workE0 = 0xF0;
                n = 0;
            } else if (r == 8) {
                o->workE0 = 0x10E;
                n = 3;
            } else if (r == 0xA) {
                o->workE0 = 0x12C;
                n = 0;
            } else if (r == 0xC) {
                o->workE0 = 0x14A;
                n = 0;
            } else {
                n = 4;
            }
            o->unkFE = n;
            o->unkFF = 1;
        } else {
            o->unkFE = rand() & 3;
            o->unkFF = 0;
        }
    }
    g_PlayerTarget = (u16)o->pos[0].h.i;
    D_80126CB6 = AF(o, u16, 0xA);
    D_80126CB8 = AF(o, u16, 0xE);
}

void FollowLenoCaughtLeave(FollowLenoActor *o) {
    ModelObj *p = o->model;
    u16 a = (u16)p->rot.vy;
    s32 f;
    p->rot.vy = (a & 0x800) ? a + 0x80 : a - 0x80;
    SetLocalVelocityXZ(o, &D_sc03_007_8018C03C);
    f = MoveCollide(o);
    if (f & 0x6000) o->vel[1].h.i = -4;
    if (f & 0x8000) {
        o->pos[0].w += o->vel[0].w;
        o->pos[2].w += o->vel[2].w;
    }
    if (o->pos[2].h.i - o->unkDE < -0xFA0) {
        FreeActor(o);
        D_801270C8[0] = 0;
        return;
    }
    if (--o->unk84 == 0) {
        PlaySoundId(0x526, 0);
        o->unk84 = 10;
    }
    g_PlayerTarget = (u16)o->pos[0].h.i;
    D_80126CB6 = AF(o, u16, 0xA);
    D_80126CB8 = AF(o, u16, 0xE);
}

extern void (*D_sc03_007_8018C08C[])();
extern void (*D_sc03_007_8018C074[])();
void FollowLenoHandler(FollowLenoActor *o) {
    u16 s = o->state;

    if (s != 0) {
        if (o->hp < 800) {
            D_sc03_007_8018C08C[o->work102]();
        } else {
            D_sc03_007_8018C074[s]();
        }
    } else {
        D_sc03_007_8018C074[0]();
    }
}

void FollowLenoSquash(FollowLenoActor *o) {
    o->shrinkTimer = 0;
    o->hitState = 0;
    o->model->scale.vx = 0x1800;
    o->model->scale.vz = 0x1800;
    o->model->scale.vy = 0x100;
    o->model->flags |= 0x10;
    o->stateCount = 0;
    o->timer = 0x1E;
    o->animTimer = 0;
    PlaySoundId(0x526, 0);
    o->hitPos[0] = o->pos[0].h.i;
    o->hitPos[1] = o->pos[1].h.i;
    o->hitPos[2] = o->pos[2].h.i;
    ShowDamage(o, 0xA);
}

void FollowLenoSquashStep(FollowLenoActor *o) {
    switch (o->stateCount) {
    case 0:
        if (--o->timer == 0) {
            o->timer = 0x1E;
            o->stateCount++;
        }
        break;
    case 1:
        if (--o->timer & 2) {
            o->model->scale.vx = 0x1600;
            o->model->scale.vz = 0x1600;
            o->model->scale.vy = 0x400;
        } else {
            o->model->scale.vx = 0x1800;
            o->model->scale.vz = 0x1800;
            o->model->scale.vy = 0x100;
        }
        if (o->timer == 0) {
            o->model->flags &= 0xFFEF;
            o->model->scale.vx = 0x1000;
            o->model->scale.vz = 0x1000;
            o->model->scale.vy = 0x1000;
            o->stateCount++;
            o->pos[1].h.i -= 0x40;
            StopWithGravity(o);
        }
        break;
    case 2:
        if (MoveCollide(o)) {
            o->hp -= 10;
            o->react = 0;
            FollowLenoRecover(o);
        }
        break;
    }
}

void FollowLenoTaunt(FollowLenoActor *o) {
    s32 a;
    u8 *p;

    a = HeadingTo((u8 *)o + 4, &g_PlayerPosX);
    a = TurnStep(o->model->rot.vy, a, 4);
    o->model->rot.vy += a;
    if (--o->timer == 0) {
        if ((o->unkFF ^= 1) != 0) {
            o->timer = 5;
            SetScript(o, &D_sc03_007_801B0DA4);
            PlaySoundId(0x525, 0);
        } else {
            o->timer = 0xF;
            SetScript(o, &D_sc03_007_801B0DD4);
        }
    }
    g_PlayerTarget = (u16)o->pos[0].h.i;
    D_80126CB6 = AF(o, u16, 0xA);
    D_80126CB8 = AF(o, u16, 0xE);
}

void FollowLenoCaughtStart(FollowLenoActor *arg0) {
    s32 temp_v1;

    SetScript(arg0, (s32) &D_sc03_007_801B101C);
    temp_v1 = arg0->pos[0].h.i - arg0->unkDC;
    if (temp_v1 < -0x60) {
        arg0->model->rot.vy = 0xC00;
    } else if (temp_v1 >= 0x61) {
        arg0->model->rot.vy = 0x400;
    } else {
        arg0->model->rot.vy = 0;
    }
    arg0->unk84 = 0xA;
    arg0->work102 = 1;
    SetVar(0xCC, 1);
    AF(arg0, s16, 0x5C) = 0;
    g_PlayerTarget = (u16) arg0->pos[0].h.i;
    D_80126CB6 = AF(arg0, u16, 0xA);
    D_80126CB8 = AF(arg0, u16, 0xE);
}

void FollowLenoCaughtStep(u8 *arg0) {
    s32 temp_v1;
    u16 temp_v0;

    temp_v1 = AF(arg0, s16, 6) - AF(arg0, s16, 0xDC);
    if (temp_v1 < -0x60) {
        AF(AF(arg0, void *, 0x20), s16, 0x12) = 0xC00;
    } else if (temp_v1 >= 0x61) {
        AF(AF(arg0, void *, 0x20), s16, 0x12) = 0x400;
    } else {
        AF(arg0, s16, 0x102) = 2;
    }
    SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_007_8018C03C);
    if (MoveCollide((s32) arg0) & 0x6000) {
        AF(arg0, s16, 0x16) = -4;
    }
    temp_v0 = AF(arg0, u16, 0x84) - 1;
    AF(arg0, u16, 0x84) = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        PlaySoundId(0x526, 0);
        AF(arg0, u16, 0x84) = 0xAU;
    }
    g_PlayerTarget = (u16) AF(arg0, s16, 6);
    D_80126CB6 = AF(arg0, u16, 0xA);
    D_80126CB8 = AF(arg0, u16, 0xE);
}

void TargetPropHandler(StageActor *arg0) {
    D_sc03_007_8018C0EC[arg0->state]();
}

void TargetPropInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_007_8018C0B8) != 0) {
        if (arg0->param != 0) {
            InitModel(arg0->model, (s32) &D_sc03_007_801B35E8);
            arg0->hitData = (s32) ((s32) &D_sc03_007_8018C0A8 | 0x40000000 | 0x20000000);
        }
        arg0->state = 1;
        AF(arg0, s16, 0xAE) = -1;
        arg0->targetClass = 2;
    }
}

void TargetPropIdle(void) {
}

void PlainTalkerMain(StageActor *arg0) {
    D_sc03_007_8018C150[arg0->state]();
}

void ChaseNpcInit(StageActor *arg0) {
    s32 temp_v1;

    if (SetupActor(arg0, (s32) &D_sc03_007_8018C104) != 0) {
        if ((GetProgress() >= 0x384U) || ((arg0->param == 0) && ((temp_v1 = GetVar(0xCC) & 0xFF, ((temp_v1 < 3) == 0)) || (temp_v1 < 0xF)))) {
            RejectSpawn(arg0);
            return;
        }
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc03_007_80187704);
        SpawnTalkMarker(arg0, (s32) PlainTalkerMarker);
    }
}

void PlainTalkerIdle(void) {
}

void PlainTalkerStartEvent(StageActor *arg0) {
    RunScript(arg0, (s32) &D_sc03_007_8018C138);
    arg0->state = 3;
}

void PlainTalkerWaitEvent(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

s32 *PlainTalkerMarker(StageActor *arg0) {
    s32 *r;

    if (DistSqToPlayer(arg0->parent) < 0x1001) {
        arg0->parent->state = 2;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}

void ChaseExitHandler(StageActor *arg0) {
    D_sc03_007_8018C230[arg0->state]();
}

void RandomMsgSpotInit(StageActor *o) {
    ModelObj *r;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, 0);
    AF(o, u8 *, 0x58) = &D_sc03_007_8018C220;
    o->hitState = 0x80;
    o->state += 1;
    o->message = D_sc03_007_8018C1F0[(u16)o->param & 0xF][rand() % 3];
    o->unkFC = ((u16)o->param >> 12) << 9;
}

void ChaseMsgSpotUpdate(StageActor *o) {
    s32 r = GetVar(0xCC);
    switch (((u16)o->param >> 4) & 0xF) {
    case 2:
        if ((r & 0xFF) == 3) o->message = &D_sc03_007_8018B928;
        break;
    case 3:
        if ((r & 0xFF) == 5) o->message = &D_sc03_007_8018B9B8;
        break;
    case 4:
        if ((r & 0xFF) == 7) o->message = &D_sc03_007_8018BA00;
        else if ((r & 0xFF) == 0xD) o->message = &D_sc03_007_8018B5C8;
        break;
    case 5:
        if ((r & 0xFF) == 9) o->message = &D_sc03_007_8018B874;
        break;
    case 6:
        if ((r & 0xFF) == 0xB) o->message = &D_sc03_007_8018B970;
        break;
    }
}

s32 BeePlantChaseFinish(BeePlantChaseActor *arg0) {
    GainStat0FromActor(arg0);
    return DespawnActor(arg0);
}

void BeePlantChaseHit(BeePlantChaseActor *arg0) {
    s16 v[3];
    u16 t;

    t = arg0->hitCode;
    if (t == 0x23) {
        arg0->workFE = 1;
        PlaySoundId(0xAA1, 0);
    } else if (t == 0x24) {
        v[0] = 2;
        v[1] = 0xF;
        v[2] = -2;
        SpawnBurn((s32) arg0, v, 0xD);
    }
}

void BeePlantChaseRecoil(BeePlantChaseActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    if (arg0->workFE != 0) {
        temp_v1 = arg0->model;
        temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x40);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy + 0x40);
        temp_v1_3 = arg0->model;
        temp_v1_3->scale.vz = (u16) ((u16)temp_v1_3->scale.vz + 0x40);
        temp_a0 = arg0->model;
        if ((s16) (u16)temp_a0->scale.vx >= 0x1800) {
            temp_a0->scale.vz = 0x1800U;
            temp_a0->scale.vy = 0x1800U;
            temp_a0->scale.vx = 0x1800U;
        }
    }
}

void BeePlantChaseAbsorbStart(BeePlantChaseActor *arg0) {
    arg0->hitState = 0;
    arg0->animTimer = 0;
    arg0->timer = 0;
    if (arg0->shrinkTimer == 0) {
        arg0->work100 = (u16) (u16)arg0->model->scale.vx;
        return;
    }
    arg0->work102 = (u16) (u16)arg0->model->scale.vx;
}

void BeePlantChaseAbsorb(BeePlantChaseActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 var_lo;
    s32 var_v0;
    u32 temp_v0;
    ModelObj *temp_a0_2;
    ModelObj *temp_v1;

    temp_a0 = rsin(0x400 - (g_PlayerAbsorbCounter * 8), arg1, arg2, arg3);
    if (arg0->shrinkTimer == 0) {
        var_lo = temp_a0 * arg0->work100;
    } else {
        var_lo = temp_a0 * arg0->work102;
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

void BeePlantChaseAbsorbLost(BeePlantChaseActor *arg0) {
    arg0->timer = 6;
    arg0->hitState = 0;
}

void BeePlantChaseAbsorbLostEase(BeePlantChaseActor *arg0) {
    ModelObj *p2;
    ModelObj *p3;
    s32 old;
    s32 d;

    if (TickTimer((s32) arg0) != 0) {
        p2 = arg0->model;
        p2->scale.vx = p2->scale.vz = arg0->work100;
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

void BeePlantChaseKnockFlying(BeePlantChaseActor *arg0) {
    if ((arg0->reactBits & 1) && ((s32)arg0->script != &D_sc03_007_801CAB58)) {
        SetScript((s32) arg0, (s32) &D_sc03_007_801CAB58);
    }
}

void BeePlantChaseDefeatStart(BeePlantChaseActor *arg0, s32 arg1, s32 arg2) {
    s32 var_a0;

    var_a0 = 0x43F;
    if (arg0->hitCode == 0x1D) {
        var_a0 = 0x440;
    }
    PlaySoundId(var_a0, 0, arg2);
    arg0->timer = 0x5A;
    arg0->unkDE = 0;
    arg0->reactMask = (s32) ((s32)arg0->reactMask & ~0x2000);
    GiveItem(2);
}

void BeePlantChaseDefeat(BeePlantChaseActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->animTimer = 0;
        GainStat0FromActor((s32) arg0);
        DespawnActor((s32) arg0);
    }
}

void BeePlantChaseEnterWake(BeePlantChaseActor *arg0) {
    arg0->state = 2;
    SetScript(arg0, (s32) &D_sc03_007_801CAFE0);
    arg0->timer = 0x14;
}

void BeePlantChaseEnterWatch(BeePlantChaseActor *arg0) {
    arg0->state = 3;
    SetScript(arg0, (s32) &D_sc03_007_801CAB58);
    arg0->hitState = 0xA810;
    arg0->hitCode = 0;
    arg0->unkDC = 0;
    arg0->timer = 0xA;
    arg0->workFE = 0;
}

void BeePlantChaseEnterTurn(BeePlantChaseActor *arg0) {
    arg0->state = 4;
    SetScript(arg0, (s32) &D_sc03_007_801CACF8);
    arg0->timer = 0x1E;
    if (arg0->unkFC == 0) {
        arg0->unkFC = 1;
        SpawnHeadMarker(arg0, -0x96);
    }
}

s32 BeePlantChaseEnterStrike(BeePlantChaseActor *arg0) {
    arg0->state = 5;
    arg0->timer = 0x14;
    return 0x14;
}

void BeePlantChaseStrike(BeePlantChaseActor *o) {
    u8 unused[32];
    SV8 a;
    SV8 b;
    SV8 c;
    SV8 d;
    s32 flag;
    Player *q;
    s32 r;

    q = &g_Player;
    if (o->timer == 9) {
        SetRotMatrix((u8 *)o->model + 0x34);
        SetTransMatrix((u8 *)o->model + 0x34);
        RotTransSV(&D_sc03_007_8018C340[0], &a, &flag);
        RotTransSV(&D_sc03_007_8018C340[1], &b, &flag);
        if ((AF(D_801270C8[0], u16, 0x5C) & 0x8000) && AF(D_801270C8[0], u16, 0x5E) != 1) {
            if (ChaseTargetAlive() == 1) {
                c = a;
                d = b;
                if (PathHitsModel(AF(D_801270C8[0], s32, 0x20), AF(D_801270C8[0], s32, 0x58), &c, &d) != 0) {
                    AF(D_801270C8[0], u16, 0x5C) |= 1;
                    AF(D_801270C8[0], s16, 0x60) = 9;
                    AF(D_801270C8[0], s16, 0x62) = (u16)o->model->rot.vy;
                    AF(D_801270C8[0], s16, 0x5E) = 1;
                }
            }
        }
        r = SegmentHitsPlayer(o, &a, &b);
        if (r == 1) {
            HitPlayer(1, 1, o->model->rot.vy, 9, &b, &g_GroundNormal);
            if (o->param == r) {
                q->hitCode |= 0x800;
            }
        }
        PlaySoundId(0x43E, 0);
    }
    if (TickTimer(o) != 0) {
        o->timer = 0x3C;
        o->state = 3;
        SetScript(o, &D_sc03_007_801CAB58);
        o->hitState = 0xA810;
        o->hitCode = 0;
        o->unkDC = 0;
        o->timer = 10;
        o->workFE = 0;
    }
}

void BeePlantChaseHandler(BeePlantChaseActor *arg0) {
    ModelObj *temp_v1;

    D_sc03_007_8018C350[arg0->state]();
    if (arg0->kind != 0) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    }
}

void ParentPartFollow(StageActor *o) {
    SV8 v;
    StageActor *m = o->parent;

    if (o->workFE == 0x7FFF) {
        o->workFE = (u16)o->model->rot.vy;
    }
    if (o->unkFC != (s16)o->parent->id) {
        FreeActor(o);
        return;
    }
    *(B8 *)((u8 *)o->model + 0x10) = *(B8 *)((u8 *)m->model + 0x10);
    if ((u8 *)o->parent->script != &D_sc03_007_801CB130) {
        o->model->rot.vy = (u16)o->workFE;
        o->pos[0].w = o->parent->pos[0].w;
        o->pos[1].w = o->parent->pos[1].w;
        o->pos[2].w = o->parent->pos[2].w;
    } else {
        FaceHelper(o->parent, &D_sc03_007_8018C374, &v);
        o->pos[0].h.i = v.x;
        o->pos[1].h.i = v.y;
        o->pos[2].h.i = v.z;
    }
    *(B8 *)((u8 *)o->model + 0x18) = *(B8 *)((u8 *)m->model + 0x18);
    o->model->flags = m->model->flags;
    o->model->unk04 = (s32)m->model->unk04;
    o->model->unk04 &= 0x7FFFFFFF;
}

void ParentPartHandler(StageActor *arg0) {
    D_sc03_007_8018C37C[arg0->state]();
}

void BeePlantChaseGrow(BeePlantChaseActor *arg0) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->scale.vy = (u16) ((u16)temp_v1->scale.vy + 0x200);
    if ((s16) (u16)arg0->model->scale.vy >= 0x1001) {
        arg0->state = 1;
        arg0->model->scale.vy = 0x1000U;
        temp_v1_2 = arg0->model;
        arg0->hitState = 0xA810;
        temp_v1_2->flags = (u16) (temp_v1_2->flags & 0xFFEF);
    }
}

void BeePlantChaseIdle(BeePlantChaseActor *arg0) {
    if (DistSqToTarget(arg0) <= 0x24000) {
        BeePlantChaseEnterWake(arg0);
    }
}

void BeePlantChaseWake(BeePlantChaseActor *arg0, s32 arg1) {
    if (TickTimer(arg0, arg1) != 0) {
        BeePlantChaseEnterWatch(arg0);
    }
}

void BeePlantChaseWatch(BeePlantChaseActor *arg0, s32 arg1) {
    s32 temp_v0;
    u16 temp_v0_2;

    if (TickTimer(arg0, arg1) == 1) {
        temp_v0 = DistSqToTarget(arg0);
        if (temp_v0 <= 0x9000) {
            BeePlantChaseEnterTurn(arg0);
            return;
        }
        temp_v0_2 = (u16)arg0->unkDC + 1;
        arg0->unkDC = temp_v0_2;
        if (((s16) temp_v0_2 >= 0x79) && (temp_v0 > 0x24000)) {
            arg0->state = 1;
            SetScript(arg0, (s32) &D_sc03_007_801CAF38);
        }
    }
}

void BeePlantChaseTurn(BeePlantChaseActor *arg0) {
    s32 v;
    ModelObj *p;

    v = TurnStepToTarget(arg0, 4);
    p = arg0->model;
    p->rot.vy += v;
    if (TickTimer(arg0) != 0) {
        BeePlantChaseEnterStrike(arg0);
    }
}

void BeePlantChaseSetup(BeePlantChaseActor *o) {
    s32 t = GetVar(0xCC) & 0xFF;
    s32 r;
    if (t == 4 || t == 0xC || t == 5) r = 1; else r = t == 0xD;
    if (r == 0) {
        u16 *q = &g_SpawnRejected;
        *q |= 1;
        return;
    }
    if (SetupActor(o, &D_sc03_007_8018C248 + o->param * 0x34)) {
        o->reactive = 1;
        o->params = &D_sc03_007_8018C2B0;
        o->reactOpts = 1;
        o->reactMask = 0xFFFBFFFD;
        o->unk86 = 1;
        o->ofs[1] = 0x28;
        UpdateModelZYX(o);
        o->state = 1;
        SetScript(o, &D_sc03_007_801CAF38);
    }
}

void ParentPartInit(StageActor *o) {
    ModelObj *r;
    u16 v;

    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, D_sc03_007_8018C36C[o->param]);
    v = o->parent->id;
    o->state = 1;
    o->workFE = 0x7FFF;
    o->unkFC = v;
}

void SoldierChasePushOff(Mover *o) {
    SV8 a;
    SV8 v;
    s32 w;
    u8 *p;
    s32 i;
    s32 t;
    s32 *wp;
    u8 *q;

    p = (u8 *)&g_Actors;
    i = 0;
    q = (u8 *)o + 4;
    wp = &w;
    for (; i < 0x60; i++, p += 0x10C) {
        if (AF(p, u16, 0) == 0) continue;
        if (AF(p, s32, 0x58) == 0) continue;
        if (o == p) continue;
        if (DistSq(q, p + 4) >= 0x1000) continue;
        t = HeadingTo(q, p + 4);
        AngleToVec2(wp, t, 0x41);
        v.x = AF(p, s16, 6);
        v.y = AF(p, s16, 0xA);
        v.z = AF(p, s16, 0xE);
        v.x += w;
        v.z += w >> 16;
        a.x = o->prev[0].h.i;
        a.y = o->prev[1].h.i;
        a.z = o->prev[2].h.i;
        if (!(CollidePath(&a, &v, 0) & 0x2000)) {
            RestorePrevPos(o);
        } else {
            o->pos[0].h.i = v.x;
            o->pos[1].h.i = v.y;
            o->pos[2].h.i = v.z;
        }
        return;
    }
}

void SoldierChaseDefeatFlyStart(StageActor *arg0, s32 arg1, s32 arg2) {
    PlaySoundId(0x6AA, 0, arg2);
}

void ChaseGruntDefeat(StageActor *arg0) {
    s32 var_a0;

    GainStat0FromActor(arg0);
    var_a0 = 3;
    if ((u16)arg0->param & 0x200) {
        var_a0 = 7;
    }
    GiveItem(var_a0);
    DespawnActor(arg0);
}

void SoldierChaseRecover(StageActor *arg0) {
    if ((s32)arg0->reactOpts & 4) {
        SoldierChaseEnterFall();
        return;
    }
    SoldierChaseEnterWander((s32) arg0);
}

void SoldierChaseEnterFall(StageActor *o) {
    o->state = 7;
    o->stateCount = 0;
    o->hitState = 0xAA10;
    SetScript((s32) o, (s32) &D_sc03_007_801E42B0);
    StopWithGravity(o);
}

void SoldierChaseEnterWander(StageActor *o) {
    s32 r;

    o->state = 3;
    o->stateCount = 0;
    o->hitState = 0xAA10;
    o->timer = (rand() & 0x1F) + 0x28;
    r = (rand() & 0x3FF) - 0x200;
    if (r >= 0) {
        r += 0x300;
    } else {
        r -= 0x300;
    }
    o->unkFC = ((u16)o->model->rot.vy + r) & 0xFFF;
    StopWithGravity(o);
    if (IsOnGround(o) != 0) {
        o->unk86 |= 1;
    } else {
        o->unk86 &= ~1;
    }
    SetScript(o, &D_sc03_007_801E3AE0);
}

void SoldierChaseWander(StageActor *o) {
    s32 d;

    if (DistSqToTarget(o) <= 0x10000) {
        SoldierChaseEnterAlert(o);
        return;
    }
    if (o->timer >= 8) {
        o->model->rot.vy += TurnStep(o->model->rot.vy, o->unkFC, 8);
    }
    SetForwardVelocity(o, D_sc03_007_8018C50C);
    if (o->unk86 & 1) {
        if (!(MoveOnGround(o) & 0x2000)) {
            RestorePrevPos(o);
        }
    } else {
        if (MoveCollide(o) & 0x2000) {
            o->unk86 |= 1;
        }
    }
    SoldierChasePushOff(o);
    if (TickTimer(o) == 0) {
        return;
    }
    if (o->unk86 & 1) {
        SoldierChaseEnterPause(o);
        return;
    }
    o->state = 3;
    o->stateCount = 0;
    o->hitState = 0xAA10;
    o->timer = (rand() & 0x1F) + 0x28;
    d = (rand() & 0x3FF) - 0x200;
    if (d >= 0) {
        d += 0x300;
    } else {
        d -= 0x300;
    }
    o->unkFC = ((u16)o->model->rot.vy + d) & 0xFFF;
    StopWithGravity(o);
    if (IsOnGround(o)) {
        o->unk86 |= 1;
    } else {
        o->unk86 &= ~1;
    }
    SetScript(o, &D_sc03_007_801E3AE0);
}

s32 SoldierChaseEnterPause(StageActor *arg0) {
    arg0->state = 4;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc03_007_801E3998);
}

void SoldierChaseEnterAlert(StageActor *o) {
    o->state = 5;
    if (o->unk86 & 2) {
        o->stateCount = 1;
        o->timer = 0x28;
        if ((u16)o->param & 0x200) {
            SetScript(o, &D_sc03_007_801E4B08);
        } else {
            SetScript(o, &D_sc03_007_801E3B88);
        }
        o->workFE = 0;
    } else {
        o->stateCount = 0;
        SetScript(o, &D_sc03_007_801E3C10);
        o->timer = 0x19;
        o->unk86 |= 2;
    }
}

void SoldierChaseAlertChase(StageActor *o) {
    s32 d;

    switch (o->stateCount) {
    case 0:
        o->model->rot.vy += TurnStepToTarget(o, 4);
        if (o->timer == 0xF) {
            SpawnHeadMarker(o, -0x78);
            PlaySoundId(0x6A9, 0);
        }
        if (TickTimer(o) == 0) {
            break;
        }
        o->state = 5;
        if (o->unk86 & 2) {
            o->stateCount = 1;
            o->timer = 0x28;
            if ((u16)o->param & 0x200) {
                SetScript(o, &D_sc03_007_801E4B08);
            } else {
                SetScript(o, &D_sc03_007_801E3B88);
            }
            o->workFE = 0;
        } else {
            o->stateCount = 0;
            SetScript(o, &D_sc03_007_801E3C10);
            o->timer = 0x19;
            o->unk86 |= 2;
        }
        break;
    case 1:
        if (o->timer >= 0x16) {
            o->model->rot.vy += TurnStepToTarget(o, 6);
        }
        SetForwardVelocity(o, D_sc03_007_8018C510);
        if (o->unk86 & 1) {
            if (!(MoveOnGround(o) & 0x2000)) {
                RestorePrevPos(o);
            }
        } else {
            if (MoveCollide(o) & 0x2000) {
                o->unk86 |= 1;
            }
        }
        SoldierChasePushOff(o);
        if (--o->workFE <= 0) {
            SpawnKind1C(o, 0);
            o->workFE = 8;
        }
        if (TickTimer(o) != 0) {
            o->state = 3;
            o->stateCount = 0;
            o->hitState = 0xAA10;
            o->timer = (rand() & 0x1F) + 0x28;
            d = (rand() & 0x3FF) - 0x200;
            if (d >= 0) {
                d += 0x300;
            } else {
                d -= 0x300;
            }
            o->unkFC = ((u16)o->model->rot.vy + d) & 0xFFF;
            StopWithGravity(o);
            if (IsOnGround(o)) {
                o->unk86 |= 1;
            } else {
                o->unk86 &= ~1;
            }
            SetScript(o, &D_sc03_007_801E3AE0);
        }
        if (TargetInSight(o, 0x200, 0x1440)) {
            if ((u16)o->param & 0x200) {
                SoldierChaseEnterAttack(o, 3, 0x28, &D_sc03_007_8018C514);
                D_sc03_007_801E9CD8 = D_sc03_007_8018C510;
                PlaySoundId(0x660, 0);
            } else {
                SoldierChaseEnterAttack(o, 0, 0x14, &D_sc03_007_801E3CE0);
            }
        }
        break;
    }
}

s32 SoldierChaseEnterAttack(StageActor *arg0, s32 arg1, s32 arg2, AnimEntry *arg3) {
    s32 temp_v0;

    arg0->stateCount = (s16) arg1;
    arg0->state = 6;
    temp_v0 = SetScript(arg0, arg3);
    arg0->timer = arg2;
    return temp_v0;
}

void SoldierChaseSwingHit(StageActor *o, s32 a1) {
    u8 unused[0x20];
    SV8 a;
    SV8 b;
    SV8 c[2];
    s32 f;
    SetRotMatrix((u8 *)o->model + 0x34);
    SetTransMatrix((u8 *)o->model + 0x34);
    RotTransSV(&D_sc03_007_8018C524[0], &a, &f);
    RotTransSV(&D_sc03_007_8018C524[1], &b, &f);
    if (ChaseTargetAlive() == 1) {
        if ((AF(D_801270C8[0], u16, 0x5C) & 0x8000) && AF(D_801270C8[0], u16, 0x5E) != 1) {
            c[0] = a;
            c[1] = b;
            if (PathHitsModel(AF(D_801270C8[0], u8 *, 0x20), AF(D_801270C8[0], s32, 0x58), &c[0], &c[1])) {
                AF(D_801270C8[0], u16, 0x5C) |= 1;
                AF(D_801270C8[0], s16, 0x60) = a1;
                AF(D_801270C8[0], s16, 0x62) = (u16)o->model->rot.vy;
                AF(D_801270C8[0], s16, 0x5E) = 1;
            }
        }
    }
    if (SegmentHitsPlayer(o, &a, &b) == 1) {
        HitPlayer(1, 1, o->model->rot.vy, a1, &b, &g_GroundNormal);
    }
}

void SoldierChaseAttack(StageActor *o) {
    s32 f;

    switch (o->stateCount) {
    case 0:
        if (o->timer == 7) {
            SoldierChaseSwingHit(o, 0xB);
        }
        break;
    case 1:
        o->model->rot.vy += TurnStepToTarget(o, 6);
        break;
    case 2:
        if (o->timer == 0xA) {
            SoldierChaseSwingHit(o, 0xB);
        }
        break;
    case 3:
        if (o->timer % 10 == 0) {
            D_sc03_007_801E9CD8 += 0x10000;
        }
        SetForwardVelocity(o, D_sc03_007_801E9CD8);
        if (o->unk86 & 1) {
            if (MoveOnGround(o) & 0x2000) {
                f = 0;
            } else {
                RestorePrevPos(o);
                f = 1;
            }
        } else {
            if (MoveCollide(o) & 0x2000) {
                o->unk86 |= 1;
            }
            f = 0;
        }
        SoldierChasePushOff(o);
        SoldierChaseSwingHit(o, 0x11);
        if (--o->workFE <= 0) {
            SpawnKind1C(o, 0);
            o->workFE = -(D_sc03_007_801E9CD8 / 0x10000);
        }
        if (f == 1) {
            o->state = 4;
            o->stateCount = 0;
            SetScript(o, &D_sc03_007_801E3998);
        }
        break;
    case 4:
        break;
    }
    if (TickTimer(o) != 0) {
        switch (o->stateCount) {
        case 0:
            if (TargetInSight(o, 0x400, 0x4000)) {
                o->stateCount++;
                SetScript(o, &D_sc03_007_801E38F0);
                o->timer = 0xA;
            } else {
                o->state = 4;
                o->stateCount = 0;
                SetScript(o, &D_sc03_007_801E3998);
            }
            break;
        case 1:
            o->stateCount = 2;
            o->timer = 0x18;
            SetScript(o, &D_sc03_007_801E3DA8);
            break;
        case 2:
        case 4:
            o->state = 4;
            o->stateCount = 0;
            SetScript(o, &D_sc03_007_801E3998);
            break;
        case 3:
            o->timer = 0xA;
            o->stateCount++;
            break;
        }
    }
}

void SoldierChaseInit(StageActor *o) {
    s32 r;
    s32 ok;
    s32 t;
    u16 *q;
    u16 f;
    s32 t2;
    s32 k;
    R34 *row;
    s32 i;
    s32 j;

    r = GetVar(0xCC) & 0xFF;
    if (r == 6) {
        ok = (u16)o->param & 1;
    } else if (r == 0xC) {
        t = (u16)o->param & 2;
        ok = t != 0;
    } else if (r == 7) {
        ok = (u16)o->param & 1;
    } else if (r == 0xD) {
        t = (u16)o->param & 2;
        ok = t != 0;
    } else {
        ok = 0;
    }
    if (ok == 0) {
        q = &g_SpawnRejected;
        *q |= 1;
        return;
    }
    f = (u16)o->param;
    i = (f & 0xF00) >> 8;
    k = i * 0x68;
    t2 = f & 0x1000;
    j = t2 != 0;
    row = &D_sc03_007_8018C394[0][j];
    if (SetupActor(o, k + (s32)row)) {
        o->reactive = 1;
        o->reactMask = -1;
        o->react = 0;
        o->params = &D_sc03_007_8018C4CC;
        SpawnShadow(o);
        SnapToGround(o);
        o->state = o->unk86 = 1;
    }
}

void SoldierChaseMain(StageActor *arg0) {
    D_sc03_007_8018C534[arg0->state]();
}

void SoldierChaseFall(StageActor *arg0) {
    MoveCollidePassable(arg0);
    if (arg0->animFlags & 0x4000) {
        SoldierChaseEnterWander(arg0);
    }
}

void SoldierChasePause(StageActor *o) {
    s32 a;

    if (o->stateCount != 0) {
        return;
    }
    if (!(o->animFlags & 0x4000)) {
        return;
    }
    if (DistSqToTarget(o) <= 0x10000) {
        SoldierChaseEnterAlert(o);
        return;
    }
    o->state = 3;
    o->stateCount = 0;
    o->hitState = 0xAA10;
    o->timer = (rand() & 0x1F) + 0x28;
    a = (rand() & 0x3FF) - 0x200;
    if (a >= 0) {
        a += 0x300;
    } else {
        a -= 0x300;
    }
    o->unkFC = ((u16)o->model->rot.vy + a) & 0xFFF;
    StopWithGravity(o);
    if (IsOnGround(o) != 0) {
        o->unk86 |= 1;
    } else {
        o->unk86 &= ~1;
    }
    SetScript(o, &D_sc03_007_801E3AE0);
}

void SoldierChaseStartWalk(StageActor *o) {
    o->state = 2;
    UpdateModelZYX(o);
    StopWithGravity(o);
    SetForwardVelocity(o, D_sc03_007_8018C510);
    if ((u16)o->param & 0x200) {
        SetScript(o, &D_sc03_007_801E4B08);
    } else {
        SetScript(o, &D_sc03_007_801E3B88);
    }
    o->timer = 0x88;
}

void SoldierChaseWalkIn(StageActor *o) {
    s32 r;

    MoveOnGround(o);
    if (TickTimer(o) != 0 || DistSqToTarget(o) <= 0x3000) {
        o->state = 3;
        o->stateCount = 0;
        o->hitState = 0xAA10;
        o->timer = (rand() & 0x1F) + 0x28;
        r = (rand() & 0x3FF) - 0x200;
        if (r < 0) {
            r -= 0x300;
        } else {
            r += 0x300;
        }
        o->unkFC = ((u16)o->model->rot.vy + r) & 0xFFF;
        StopWithGravity(o);
        if (IsOnGround(o) != 0) {
            o->unk86 |= 1;
        } else {
            o->unk86 &= ~1;
        }
        SetScript(o, &D_sc03_007_801E3AE0);
    }
}

s32 IsMusicPackChanging(void) {
    return PickByProgress2EE(GetProgress()) != g_BgmPackPlaying;
}

s32 PickByProgress2EE(s32 arg0) {
    s32 var_v0;

    var_v0 = 0x74;
    if (arg0 < 0x2EE) {
        var_v0 = 0xB;
    }
    return var_v0;
}

void RoomFrameClockTint(void) {
    UpdateClockTint();
}

void ParticleFieldHandler(StageActor *arg0) {
    D_sc03_007_8018C574[arg0->state]();
}

void ParticleFieldSetup(StageActor *o) {
    typedef struct { u8 p0[0x70]; s16 f70; u8 p1[0xDC - 0x72]; s32 fDC; u8 p2[0xFC - 0xE0]; s16 fFC; } ObjS;
    SV8 v;
    s32 i;
    Prop *e;
    s8 *p;

    D_sc03_007_801EB130 = ((ObjS *) o)->fFC;
    D_sc03_007_801EB134 = ((ObjS *) o)->fDC;
    D_sc03_007_801EB138 = &D_sc03_007_8018C554 + ((ObjS *) o)->f70 * 4;
    D_sc03_007_801EB13C = &D_sc03_007_8018C55C + ((ObjS *) o)->f70 * 8;
    PosToSVec(&g_PlayerPosX, &v);
    i = 0x4F;
    v.y = o->pos[1].h.i;
    p = &D_sc03_007_801E9D2F;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
    for (i = 0; i < D_sc03_007_801EB130; i++) {
        e = (u8 *) SpawnPropAt(0x61, &v);
        if (e != 0) {
            D_sc03_007_801E9CE0[i] = 1;
            e->unk34.w = i;
            FieldParticleScatter(e);
            e->pos[1].h.i += (rand() & 0xF) * 0x30;
        }
    }
    NextState(o);
}

void ParticleFieldRefill(StageActor *o) {
    SV8 v;
    s32 i;
    s32 idx;
    Prop *e;

    idx = -1;
    PosToSVec(&g_PlayerPosX, &v);
    v.y = o->pos[1].h.i;
    for (i = 0; i < D_sc03_007_801EB130; i++) {
        if (idx != -1) {
            break;
        }
        if (D_sc03_007_801E9CE0[i] == 0) {
            idx = i;
        }
    }
    if (idx != -1) {
        e = (u8 *) SpawnPropAt(0x61, &v);
        if (e != 0) {
            D_sc03_007_801E9CE0[idx] = 1;
            e->unk34.w = idx;
        }
    }
}

void FieldParticleHandler(Prop *arg0) {
    D_sc03_007_8018C57C[arg0->state]();
}

void FieldParticleInit(Prop *arg0) {
    s16 temp_v1;
    s32 temp_a1;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    SpriteRec *temp_s4;
    s32 temp_v0;
    void *temp_s0;
    void *p;
    s32 t;


    temp_s4 = arg0->model;
    temp_s0 = (arg0->unk34.w << 6) + &D_sc03_007_801E9D30;
    InitSpriteKind6(temp_s4, (s32) temp_s0);
    SetShapeCircle((s32) temp_s0, 0x10);
    temp_v0 = (rand() & 7) + 1;
    temp_a1 = (temp_v0 << 7) | ((temp_v0 << 0x17) | (temp_v0 << 0xF));
    AF(temp_s0, s32, 0) = temp_a1;
    AF(temp_s0, s32, 4) = 0;
    temp_s4->unk04 = (s32) ((s32)temp_s4->unk04 | 0x50000000);
    FieldParticleScatter((s32) arg0, temp_a1);
    temp_v1 = (rand() & 3) * 0x555;
    p = D_sc03_007_801EB13C;
    temp_s4->unk18[1] = temp_v1;
    temp_s4->unk18[0] = temp_v1;
    arg0->vel[0].h.i = (s16) ((u16)arg0->pos[0].h.i + AF(p, u16, 2));
    t = (u16)arg0->pos[2].h.i + AF(p, u16, 6);
    arg0->vel[0].h.frac = 0;
    arg0->vel[2].h.frac = 0;
    arg0->vel[2].h.i = t;
    temp_s0_2 = rand((s32) p);
    temp_s1 = rand();
    temp_s2 = rand();
    temp_s4->unk10[1] = (s16) (((temp_s0_2 & 3) << 0xA) + ((temp_s1 & 0x1F) << 5) + ((temp_s2 & 3) << 8) + (rand() & 0xFF));
    arg0->unk2C.h.i = (s16) ((rand() & 7) * 0xB);
    arg0->unk2C.h.frac = (s16) ((rand() & 0x1F) + 4);
    arg0->state = (u16) (arg0->state + 1);
}

void FieldParticleFall(Prop *o0) {
    typedef struct { u8 p0[2]; s16 f2; u8 p1[2]; s16 f6; u8 p2[2]; s16 fA; u8 p3[2]; s16 fE; s16 f10; s16 f12; u8 p4[2]; s16 f16; s16 f18; s16 f1A; u8 p5[4]; u8 *f20; u8 p6[8]; s16 f2C; s16 f2E; } ObjS;
    ObjS *o = (ObjS *)o0;
    u8 *e;
    u16 *p;
    SV8 v;

    e = o->f20;
    v.x = v.y = 0;
    v.z = o->f2C;
    AF(e, s16, 0x12) += o->f2E;
    RotateSVectorY(AF(e, s16, 0x12), &v, &v);
    o->f6 = o->f12 + v.x;
    o->fE = o->f1A + v.z;
    o->fA += o->f16;
    p = D_sc03_007_801EB13C;
    o->f10 += p[0];
    o->f12 -= o->f10;
    o->f18 += p[1];
    o->f1A -= o->f18;
    if (D_sc03_007_801EB134 < o->fA) {
        o->f2++;
    }
}

void FieldParticleFade(Prop *arg0) {
    s32 temp_a1;
    u8 *temp_a2;

    temp_a2 = (arg0->unk34.w << 6) + &D_sc03_007_801E9D30;
    temp_a1 = *temp_a2;
    temp_a1 -= 8;
    if (temp_a1 <= 0) {
        FieldParticleFree(arg0);
    } else {
        temp_a1 |= (temp_a1 << 0x10) | (temp_a1 << 8);
        AF(temp_a2, s32, 0) = temp_a1;
    }
}

void FieldParticleScatter(Prop *o) {
    SV8 v;
    s32 a;
    s32 b;
    s32 c;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 x;
    s32 lim;

    a = rand();
    b = rand();
    c = rand();
    a &= 1;
    a <<= 8;
    b &= 0x1F;
    b <<= 3;
    a += b;
    a += c & 0x1F;
    v.x = a;
    v.z = 0;
    v.y = 0;
    e = rand();
    f = rand();
    g = rand();
    h = rand();
    e &= 3;
    e <<= 10;
    f &= 0x1F;
    f <<= 5;
    e += f;
    g &= 3;
    g <<= 8;
    e += g;
    RotateSVectorY(e + (h & 0xFF), &v, &v);
    clamp_DCB4(&v.x, v.x, ((s16 *) D_sc03_007_801EB138)[0]);
    clamp_DCB4(&v.z, v.z, ((s16 *) D_sc03_007_801EB138)[1]);
    o->pos[0].h.i += v.x;
    o->pos[1].h.i += v.y;
    o->pos[2].h.i += v.z;
    o->vel[1].h.i = (rand() & 7) + 8;
}

void FieldParticleFree(Prop *arg0) {
    D_sc03_007_801E9CE0[arg0->unk34.w] = 0;
    FreeProp(arg0);
}

void MotherMinkuInit(MotherMinkuActor *o) {
    RECT r;
    s16 i;
    ModelObj *t;
    u16 n;

    if (GetVar(0x89) & 0xFF) {
        RejectSpawn(o);
        return;
    }
    for (i = 0; i < 0xD; i++) {
        if (!(GetFlag(i + 0x40) & 0xFF)) {
            RejectSpawn(o);
            return;
        }
    }
    if ((s32)o->model != 0) {
        return;
    }
    if (SetupActor(o, &D_sc03_007_8018C778) == 0) {
        return;
    }
    SetScript(o, &D_sc03_007_8018C588);
    o->model->flags |= 0x10;
    t = o->model;
    t->scale.vx = t->scale.vy = t->scale.vz = 0x3800;
    D_sc03_007_801EB140 = o->origin[0] << 16;
    D_sc03_007_801EB144 = AF(o, s16, 0x8A) << 16;
    D_sc03_007_801EB148 = AF(o, s16, 0x8C) << 16;
    o->ext0 = SpawnShadowSized(o, 0x4000);
    o->unkF8 = 3;
    r.x = 0x2A8;
    r.y = 0x188;
    r.w = 0xC;
    r.h = 0x28;
    MoveImage(&r, 0x2B4, 0x188);
    r.x = 0x248;
    r.y = 0x1C0;
    MoveImage(&r, 0x2A8, 0x188);
    n = o->state + 1;
    o->pos[1].h.i -= 0x400;
    o->state = n;
}

void MotherMinkuPickHopPoint(MotherMinkuActor *o) {
    s16 i;
    s32 r;
    s32 n;
    s32 a;
    s32 b;

    n = o->timer - 1;
    o->timer = n;
    if (n == -1) {
        SetScript(o, &D_sc03_007_8018C610);
        i = 0;
        if (++o->work10A & 3) {
            if (o->work104 == 0) {
                r = rand();
                a = o->origin[0] - 0x200;
                *(s32 *)&D_sc03_007_801EB14C = (a + (r & 0x7F) * 8) << 16;
                b = AF(o, s16, 0x8C) - 0x200;
                D_sc03_007_801EB154 = (b + ((u32)(r & 0x7F00) >> 5)) << 16;
            } else {
                MotherMinkuPickFleePoint(o);
                o->model->rot.vy += 0xC00;
            }
        } else {
            for (; i < 2; i++) {
                ((s32 *)&D_sc03_007_801EB14C)[i] = (&D_sc03_007_801EB140)[i];
            }
        }
        i = 8;
        if (o->work108 >= 0xD) {
            i = 2;
        }
        o->model->rot.vy += TurnStepToward((u8 *)o + 4, &D_sc03_007_801EB14C, o->model->rot.vy, i);
        MotherMinkuSetHopVelocity(o, (s16)(-6 - o->work104), 0x50);
        if (o->work104 != 0) {
            SpawnEffect(2, o, 0, 0, 0, 3, ((u16)o->model->rot.vy & 0xFFF) | 0x30009000);
        }
        o->work108 = 0;
        if ((s16)MotherMinkuPlayerOutside() == 0) {
            o->hitState |= 0x200;
        }
        o->state++;
    } else if (o->work102 != 0) {
        o->model->rot.vy += TurnStepToTarget(o, o->work102);
    }
}

void MotherMinkuRoam(MotherMinkuActor *arg0) {
    u8 unused[0x10];
    s32 t;
    s32 r;
    s32 d;
    s32 s1;
    s16 s2;
    s16 h;
    s16 h2;
    s16 k;
    s32 u;

    s2 = 0;
    if ((arg0->hitState & 0x200) && (s16) MotherMinkuPlayerOutside() != 0) {
        arg0->hitState &= 0xFDFF;
    }
    MotherMinkuMoveInArena(arg0);
    t = arg0->timer - 1;
    arg0->timer = t;
    if (t != 0) {
        if (!(t & 3) && DistSq((u8 *)arg0 + 4, &D_sc03_007_801EB14C) < 0x900) {
            arg0->timer = 1;
        }
        if (arg0->work106 == 0) {
            r = TurnStepToward((u8 *)arg0 + 4, &D_sc03_007_801EB14C, arg0->model->rot.vy, 8);
            arg0->model->rot.vy += r;
            MotherMinkuSetHopVelocity(arg0, (s16) (-6 - arg0->work104), 0);
        }
        if (arg0->work104 != 0) {
            if ((s32)arg0->script == (s32) &D_sc03_007_8018C610) {
                u32 c = (u32)arg0->index;
                if (c < 11) {
                    arg0->index = c + 1;
                }
            }
            if (!(arg0->timer & 3)) {
                s2 = 1;
            }
        }
    } else {
        StopMotion(arg0);
        SetScript(arg0, &D_sc03_007_8018C588);
        arg0->timer = 0x14 - arg0->work104 * 2;
        if (DistSqToPlayer(arg0) <= 0x23FFF) {
            arg0->work102 = 0xA - (u16)arg0->work104;
        } else {
            arg0->work102 = 0;
        }
        h = arg0->work104;
        if (h != 0) {
            h2 = h - 4;
            arg0->work104 = h2;
            if (h2 < 0) {
                arg0->work104 = 0;
            }
        }
        arg0->state = 3;
    }
    k = MotherMinkuTakeDamage(arg0);
    if (k != 0) {
        if (k < 0) {
            return;
        }
        if (arg0->workFE == 0) {
            arg0->model->rot.vy = -(u16)arg0->hitAngle;
            MotherMinkuSetHopVelocity(arg0, -0x1E, 0);
            s2 = 1;
            MotherMinkuPickFleePoint(arg0);
            arg0->work104 = 10;
        } else {
            arg0->hitState &= 0xFDFF;
            StopMotion(arg0);
            SetScript(arg0, &D_sc03_007_8018C750);
            arg0->timer = 0x10;
            arg0->state = 10;
            return;
        }
    } else {
        d = DistSqToPlayer(arg0);
        if (d <= 0xFFFF) {
            s1 = 0;
            if (d >= 0x6400) {
                s1 = (TargetInFront(arg0, 0x500) != 0) * 4;
            } else if (d >= 0x2400) {
                if (TargetInFront(arg0, 0x680) != 0) {
                    s1 = 7;
                }
            } else {
                s1 = 10;
            }
            if (s1 != 0) {
                MotherMinkuPickFleePoint(arg0);
                r = HeadingToTarget(arg0);
                u = -0xE - s1;
                if (arg0->work104 == 0) {
                    s2 = 1;
                    arg0->model->rot.vy = r - 0x800;
                }
                arg0->work104 = s1;
                MotherMinkuSetHopVelocity(arg0, u, 0);
            }
        }
    }
    if (s2 != 0) {
        SpawnEffect(2, arg0, 0, 0, 0, 3, ((arg0->model->rot.vy + 0x800) & 0xFFF) | 0x30009000);
    }
}

s32 MotherMinkuWatch(MotherMinkuActor *o) {
    s16 r;
    u8 unused[0x20];

    if ((o->hitState & 0x200) && (s16)MotherMinkuPlayerOutside() != 0) {
        o->hitState &= 0xFDFF;
    }
    r = MotherMinkuTakeDamage(o);
    if (r != 0) {
        if (r >= 0) {
            o->unkF4 = 1;
            o->hitState &= 0xFDFF;
            SetScript(o, &D_sc03_007_8018C750);
            o->timer = 0x10;
            o->state = 0xA;
        }
        return;
    }
    if (o->hp == 0) {
        o->hitState = 0;
        o->hitCode = 0;
        SetScript(o, &D_sc03_007_8018C700);
        o->timer = 8;
        o->unkF8 = 0x14;
        o->state = 0x11;
        return;
    }
    if (o->timer != 0) {
        if (o->timer < 0x1E) {
            if (o->workFE >= 3 && TargetInSight(o, 0x400, 0x10000) == 1) {
            L:
                o->unkF4 = 0;
                o->hitState &= 0xFDFF;
                SetScript(o, &D_sc03_007_8018C700);
                o->timer = 8;
                o->state = 0xB;
                return;
            }
            if (TargetInSight(o, 0x2C0, 0x31000) == 1) {
                if ((s16)MotherMinkuClampToArena(o, 1) != 0) {
                    goto L;
                }
                o->timer = 8;
                o->unkF4 = 0;
                o->state = 0xE;
                o->hitState &= 0xFDFF;
                return;
            }
            o->model->rot.vy += TurnStepToTarget(o, 0x10);
        }
        return --o->timer;
    }
    if ((s16)MotherMinkuClampToArena(o, 1) == 0) {
        SetForwardVelocity(o, -0x30000);
        MoveOnGround(o);
    }
    StopMotion(o);
    o->unkF4 = 0;
    o->timer = 0x1D;
}

void MotherMinkuSpinAttack(MotherMinkuActor *o) {
    ModelObj *p;
    s16 t;
    s16 r;
    s16 v;
    s32 one;
    u8 unused[16];

    MotherMinkuTakeDamage(o);
    if (o->timer != 0) {
        t = (u16)o->model->rot.vy + 0x100;
        o->model->rot.vy = t - 0x480;
        r = TargetInSight(o, 0x100, 0x9000);
        if (r == 1) {
            ActorTouchesPlayer(o, 0xC0, 0x30);
        }
        one = 1;
        if (r != one) {
            o->model->rot.vy += 0x800;
            if (TargetInSight(o, 0x100, 0x9000) == one) {
                ActorTouchesPlayer(o, 0xC0, 0x30);
            }
        }
        o->model->rot.vy = t;
        if (o->timer >= 5) {
            p = o->model;
            v = (u16)p->scale.vz + 0x200;
            p->scale.vz = v;
            p->scale.vx = v;
            o->model->scale.vy -= 0x100;
        } else {
            p = o->model;
            v = (u16)p->scale.vz - 0x600;
            p->scale.vz = v;
            p->scale.vx = v;
            o->model->scale.vy += 0x300;
        }
        o->timer -= 1;
    } else {
        SetScript(o, &D_sc03_007_8018C588);
        o->timer = 0;
        MotherMinkuReturnState(o);
    }
}

void MotherMinkuLeap(MotherMinkuActor *arg0) {
    s32 x;
    s32 z;
    ModelObj *o;
    s16 i;
    s32 ang;

    if (arg0->state == 0xC) {
        x = g_PlayerPosX;
        z = D_80126B64;
    } else {
        x = 0;
        z = 0xFB000000;
    }
    MotherMinkuTakeDamage(arg0);
    MoveObject(arg0);
    if (arg0->vel[1].h.i > 0) {
        MotherMinkuStompHit(arg0);
    }
    if (arg0->pos[1].h.i < -2) {
        if (arg0->timer == 0) {
            SpawnEffect(2, arg0, 0, 0, 0, 3, 0x30000000);
            o = arg0->model;
            if (o->scale.vy != 0x3800) {
                o->scale.vy -= 0x400;
            }
            if (arg0->vel[1].h.i > 0) {
                arg0->timer = 1;
                SetScript(arg0, &D_sc03_007_8018C728);
            }
            arg0->vel[0].w = (x - arg0->pos[0].w) >> 5;
            arg0->vel[2].w = (z - arg0->pos[2].w) >> 5;
        } else {
            if (arg0->timer < 0xD) {
                arg0->model->rot.vy = HeadingToTarget(arg0);
                arg0->vel[0].w = (x - arg0->pos[0].w) / 11;
                arg0->vel[2].w = (z - arg0->pos[2].w) / 11;
            }
            arg0->timer += 1;
        }
    } else {
        PlaySoundId(0xB2D, 0);
        StartCameraShake(&D_sc03_007_8018C7DC);
        ang = (u16)arg0->model->rot.vy;
        for (i = 0; i < 8; i++) {
            SpawnEffect(2, arg0, 0, 0, 0, 3, (ang & 0xFFF) | 0x3000A000);
            ang += 0x200;
        }
        arg0->pos[1].h.i = -2;
        StopMotion(arg0);
        SetScript(arg0, &D_sc03_007_8018C700);
        arg0->timer = 8;
        arg0->state += 1;
    }
    MotherMinkuScaleShadow(arg0);
}

void MotherMinkuChargeWindup(MotherMinkuActor *o) {
    ModelObj *p;
    ModelObj *q;
    u16 s;
    s16 v;

    MotherMinkuTakeDamage(o);
    if (o->timer != 0) {
        if (o->timer >= 5) {
            o->model->rot.vx -= 0xA0;
        } else {
            o->model->rot.vx += 0x140;
        }
        p = o->model;
        v = ((0x3800 - p->scale.vy) >> 1) + 0x3800;
        p->scale.vz = v;
        p->scale.vx = v;
        o->model->rot.vy += TurnStepToTarget(o, 4);
        o->timer -= 1;
    } else {
        q = o->model;
        s = (u16)q->rot.vx;
        q->rot.vx = 0;
        o->model->rot.vy = HeadingToTarget(o);
        UpdateModelZYX(o);
        SetForwardVelocity(o, -0x1E0000);
        o->model->rot.vx = s;
        UpdateModelZYX(o);
        SetScript(o, &D_sc03_007_8018C700);
        MotherMinkuMoveGround(o);
        SpawnEffect(2, o, 0, 0, 0, 3, ((o->model->rot.vy + 0x800) & 0xFFF) | 0x30009000);
        o->timer = 0xC;
        o->state += 1;
    }
}

void MotherMinkuCharge(MotherMinkuActor *o) {
    s16 r;
    MotherMinkuTakeDamage(o);
    r = MotherMinkuMoveGround(o);
    if (GroundDistSqToPlayer(o) < 0x4000) {
        g_PlayerHitKind = 0x4004;
        g_PlayerHitFlags |= 1;
        g_PlayerHitFacing = HeadingToTarget(o);
        g_PlayerHitDamage = 0x30;
    }
    if (r != 0 || --o->timer == -1 || o->hitCode != 0) {
        SetScript(o, &D_sc03_007_8018C588);
        o->timer = 4;
        o->state++;
    }
    SpawnEffect(2, o, 0, 0, 0, 3, (((u16)o->model->rot.vy + (s16)((rand() & 0xFF) + 0x780)) & 0xFFF) | 0x30009000);
}

void MotherMinkuPickupBurst(MotherMinkuActor *o) {
    SV8 a;
    WMtx m;
    ModelObj *p;
    s32 r;
    StageActor *q;
    s16 *t;

    p = o->model;
    p->scale.vx = p->scale.vy = p->scale.vz = (u16)p->scale.vz - 0x100;
    r = rand();
    t = &D_sc03_007_8018C7F0[r & 0x1E];
    q = SpawnActorArg(t[0], t[1], o);
    if (q != 0) {
        q->pos[1].h.i = (u16)q->pos[1].h.i - 0x10 - o->timer * 4;
        a.x = (r & 0xFF) - 0x3FC;
        a.y = (s16)r >> 3;
        a.z = 0;
        RotMatrixYXZ(&a, &m);
        a.y = 0;
        a.x = 0;
        a.z = -0x1A;
        ApplyMatrixSV(&m, &a, &a);
        q->vel[0].h.i = a.x;
        q->vel[1].h.i = a.y;
        q->vel[2].h.i = a.z;
    }
    if (--o->timer == 0) {
        o->timer = 0x1E;
        func_800D0C48(1);
        o->state++;
    }
}

void MotherMinkuMain(MotherMinkuActor *arg0) {
    D_sc03_007_8018C830[arg0->state]();
}

void MotherMinkuSetHopVelocity(MotherMinkuActor *arg0, s32 arg1, s32 arg2) {
    s32 w;

    AngleToVec2(&w, arg0->model->rot.vy, (s16)arg1 << 4);
    arg0->vel[0].w = (s16)w << 12;
    arg0->vel[2].w = (w >> 16) << 12;
    if ((s16)arg2 != 0) {
        arg0->timer = (s16)arg2;
    }
}

void MotherMinkuPickFleePoint(MotherMinkuActor *arg0) {
    s32 a;
    s32 i;
    s32 r;
    s32 x;
    s32 z;
    s32 pad[2];
    a = (HeadingTo(&g_PlayerPosX, &D_sc03_007_801EB140) >> 7) & 0x18;
    i = D_sc03_007_8018C7AC[a | ((HeadingTo((u8 *)arg0 + 4, &D_sc03_007_801EB140) >> 9) & 7)];
    r = rand();
    x = arg0->origin[0] + D_sc03_007_8018C7CC[i * 2] - 0x100;
    *(s32 *)&D_sc03_007_801EB14C = (x + ((r & 0x7F) << 2)) << 16;
    z = AF(arg0, s16, 0x8C) + D_sc03_007_8018C7CE[i * 2] - 0x100;
    D_sc03_007_801EB154 = (z + ((u32)(r & 0x7F00) >> 6)) << 16;
}

s16 MotherMinkuMoveInArena(MotherMinkuActor *o) {
    s32 r = 0;
    s16 f;

    f = MoveOnGround(o);
    if ((f & 0x6000) != 0x2000) {
        RestorePrevPos(o);
        if (o->timer > 8) {
            o->timer -= 8;
        }
    }
    if ((f & 0x8000) || (f & 0x6000) != 0x2000) {
        if (o->work106 == 0) {
            o->work106 = f < 0 ? -0x100 : 0x100;
        }
        if (o->timer > 4) {
            o->timer -= 4;
        }
        o->work108++;
        r = 1;
    } else {
        o->work106 = 0;
    }
    return r | MotherMinkuClampToArena(o, 0);
}

s32 MotherMinkuMoveGround(Mover *o) {
    return (s16) (MoveOnGround(o) & 0x8000U);
}

s32 MotherMinkuTakeDamage(MotherMinkuActor *o) {
    RECT r;
    s32 ret;
    s32 n;
    ret = 0;
    if (o->hitCode != 0) {
        n = o->hitDamage * o->init->damageScale >> 12;
        if (n <= 0) n = 1;
        if (o->hitCode == 10) {
            o->unkF4 = 1;
            o->hitCode = 0;
            o->timer = 0x14;
            o->hitState &= 0xFDFF;
            StopMotion(o);
            SetScript(o, &D_sc03_007_8018C678);
            o->state = 7;
            return -1;
        }
        if (n != 0) {
        if (o->unkFA == 0) {
            ShowDamage(o, n);
            o->hp -= n;
            if (o->hp < 0) o->hp = 0;
            o->unkFA = 8;
            switch (o->workFE) {
            case 0:
                if (o->hp < 2000) {
                    o->workFE++;
                    r.x = 0x2B4;
                    r.y = 0x188;
                    r.w = 0xC;
                    r.h = 0x28;
                    MoveImage(&r, 0x2A8, 0x188);
                }
                break;
            case 1:
                if (o->hp < 1600) {
                    o->workFE++;
                    o->unkF8 = 5;
                    return -1;
                }
                break;
            case 2:
                if (o->hp < 1000) {
                    o->workFE++;
                }
                break;
            }
            ret = 1;
        } else {
            if (--o->unkFA == 0) {
                o->hitDamage = 0;
                o->hitCode = 0;
            }
        }
        }
    }
    return ret;
}

s32 MotherMinkuClampToArena(MotherMinkuActor *o, s32 flag0) {
    s16 flag = flag0;
    s32 r = 0;

    if (o->pos[0].h.i < -0x17D) {
        if (flag == 0) {
            o->pos[0].h.i = -0x17D;
        }
        r = 1;
    } else if (o->pos[0].h.i > 0x17D) {
        if (flag == 0) {
            o->pos[0].h.i = 0x17D;
        }
        r = 1;
    }
    if (o->pos[2].h.i < -0x67D) {
        if (flag == 0) {
            o->pos[2].h.i = -0x67D;
        }
        r = 1;
    } else if (o->pos[2].h.i > -0x383) {
        if (flag == 0) {
            o->pos[2].h.i = -0x383;
        }
        r = 1;
    }
    return r;
}

s32 MotherMinkuPlayerOutside(void) {
    s32 r = 0;
    if (g_PlayerX < -0x17D) {
        r = 1;
    } else if (g_PlayerX >= 0x17E) {
        r = 1;
    }
    if (D_80126B66 < -0x67D) {
        r = 1;
    } else if (D_80126B66 >= -0x382) {
        r = 1;
    }
    return r;
}

s32 MotherMinkuReturnState(MotherMinkuActor *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->unkF8;
    arg0->state = temp_v0;
    return (s32) temp_v0;
}

void MotherMinkuScaleShadow(arg0, arg1)
MotherMinkuActor *arg0;
s32 arg1;
{
    s16 temp_v0;
    void *temp_a0;

    temp_a0 = arg0->ext0->ext0;
    temp_v0 = 0x4000 - ((-2 - (u16)arg0->pos[1].h.i) * 0x10);
    AF(temp_a0, s16, 0x1A) = temp_v0;
    AF(temp_a0, s16, 0x18) = temp_v0;
}

void MotherMinkuStompHit(MotherMinkuActor *o) {
    if ((u16)(D_80126B62 - (u16)o->pos[1].h.i + 0x2F) < 0x6F && GroundDistSqToPlayer() < 0x3840) {
        g_PlayerHitKind = 0x4002;
        g_PlayerHitFlags |= 1;
        g_PlayerHitFacing = AF((u8 *)g_PlayerModel, u16, 0x12);
        g_PlayerHitDamage = 0x40;
    }
}

void MotherMinkuWaitPlayerNear(MotherMinkuActor *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->pos[0].h.i - g_PlayerX;
    temp_v0_2 = arg0->pos[2].h.i - D_80126B66;
    if (((temp_v0 * temp_v0) + (temp_v0_2 * temp_v0_2)) <= 0xFFFF) {
        arg0->timer = 0x19;
        func_800D0C48(1, arg1);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void MotherMinkuStartFight(MotherMinkuActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        arg0->accel[1] = 0x38000;
        arg0->timer = 0x10;
        RequestBgmPack(0x9C);
        arg0->state = 0xC;
    }
}

void MotherMinkuEnterWatch(MotherMinkuActor *o) {
    if ((s16)MotherMinkuPlayerOutside() == 0) {
        o->hitState |= 0x200;
    }
    StopMotion(o);
    SetScript(o, &D_sc03_007_8018C588);
    if (o->hitCode == 0 && o->unkF4 == 0) {
        o->timer = 0x3B;
    } else {
        o->timer = 0x1D;
    }
    o->state += 1;
}

void MotherMinkuFlipped(MotherMinkuActor *o) {
    V3 v;
    u16 k;

    k = o->hitCode;
    if ((k == 9) | (k == 0x11)) {
        PlaySoundId(0x829, 0);
        o->hitCode = 0;
        v.y = -0x40000;
        v.x = 0;
        v.z = 0x30000;
        SetLocalVelocity(o, &v);
        o->accel[1] = 0x12000;
        o->work108 = 0;
        o->timer = 0;
        o->state = 8;
    }
    MotherMinkuClampToArena(o, 0);
    MotherMinkuScaleShadow(o);
}

void MotherMinkuLaunchBounce(MotherMinkuActor *o) {
    V3 v;
    s32 r;
    s32 t;

    if (MoveCollide(o) & 0x2000) {
        SpawnEffect(2, o, 0, 0, 0, 3, 0x30000000);
        r = o->timer + 1;
        o->timer = r;
        if (r == 1) {
            v.x = 0;
            v.y = -0x30000;
            v.z = 0x20000;
            SetLocalVelocity(o, &v);
            return;
        }
        StopMotion(o);
        SetScript(o, &D_sc03_007_8018C678);
        o->timer = 0x50;
        o->animTimer = 0;
        o->unkF6 = o->hp - 8;
        o->state++;
    }
    MotherMinkuClampToArena(o, 0);
    MotherMinkuScaleShadow(o);
}

void MotherMinkuLieStunned(MotherMinkuActor *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;

    MotherMinkuTakeDamage(arg0);
    if (arg0->timer != 0) {
        if (arg0->animTimer == 0) {
            if (arg0->hp < arg0->unkF6) {
                arg0->timer = 0x14;
            }
            if (arg0->timer == 0x14) {
                arg0->animTimer = 1;
            }
        }
        arg0->timer = (s32) (arg0->timer - 1);
        return;
    }
    SetScript(arg0, (s32) &D_sc03_007_8018C588);
    arg0->timer = (s32) (0x14 - (arg0->work104 * 2));
    if (DistSqToPlayer(arg0) <= 0xFFFF) {
        arg0->work102 = (s16) (0xA - (u16) arg0->work104);
    } else {
        arg0->work102 = 0;
    }
    temp_v0 = arg0->work104;
    if (temp_v0 != 0) {
        temp_v0_2 = temp_v0 - 4;
        arg0->work104 = temp_v0_2;
        if ((s16) (temp_v0_2) < 0) {
            arg0->work104 = 0;
        }
    }
    MotherMinkuReturnState(arg0);
}

void MotherMinkuSquashLeap(MotherMinkuActor *o) {
    MotherMinkuTakeDamage(o);
    if (o->timer != 0) {
        if (o->timer >= 5) {
            o->model->scale.vy -= 0x800;
        } else {
            o->model->scale.vy += 0xC00;
        }
        o->model->scale.vx = o->model->scale.vz = ((0x3800 - o->model->scale.vy) >> 1) + 0x3800;
        o->timer--;
    } else {
        o->vel[1].w = 0xFFB80000;
        o->accel[1] = 0x38000;
        SpawnEffect(2, o, 0, 0, 0, 3, 0x30000000);
        MoveObject(o);
        o->state++;
    }
}

void MotherMinkuLandSquash(MotherMinkuActor *o) {
    ModelObj *p;
    s16 v;

    MotherMinkuTakeDamage(o);
    if (o->timer != 0) {
        MotherMinkuStompHit(o);
        if (o->timer >= 5) {
            o->model->scale.vy -= 0x800;
        } else {
            o->model->scale.vy += 0x800;
        }
        p = o->model;
        p->scale.vx = p->scale.vz = ((0x3800 - p->scale.vy) >> 1) + 0x3800;
        o->timer--;
    } else {
        SetScript((s32) o, (s32) &D_sc03_007_8018C588);
        MotherMinkuReturnState((s32) o);
    }
}

void MotherMinkuChargeSkid(MotherMinkuActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_v1;

    MotherMinkuTakeDamage(arg0);
    MotherMinkuMoveGround(arg0);
    temp_v1 = arg0->model;
    temp_v1->rot.vx = (u16) ((u16)temp_v1->rot.vx - 0xA0);
    arg0->vel[2].w = (s32) ((s32) arg0->vel[2].w >> 1);
    SpawnEffect(2, arg0, 0, 0, /* extra? */ 0, /* extra? */ 3, /* extra? */ (((u16)arg0->model->rot.vy & 0xFFF) | 0x30009000));
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        StopMotion(arg0);
        MotherMinkuReturnState(arg0);
    }
}

void MotherMinkuDefeatSquash(MotherMinkuActor *o) {
    MotherMinkuTakeDamage(o);
    if (o->timer != 0) {
        if (o->timer >= 5) {
            o->model->scale.vy -= 0x800;
        } else {
            o->model->scale.vy += 0xC00;
        }
        o->model->scale.vx = o->model->scale.vz = ((0x3800 - o->model->scale.vy) >> 1) + 0x3800;
        o->timer--;
    } else {
        o->vel[1].w = 0xFFB80000;
        o->accel[1] = 0x38000;
        SpawnEffect(2, o, 0, 0, 0, 3, 0x30000000);
        MoveObject(o);
        o->state++;
    }
}

void MotherMinkuLeapToCenter(MotherMinkuActor *arg0) {
    MotherMinkuLeap(arg0);
}

void MotherMinkuDefeatLand(MotherMinkuActor *o) {
    ModelObj *p;
    s16 v;

    MotherMinkuTakeDamage(o);
    if (o->timer != 0) {
        MotherMinkuStompHit(o);
        if (o->timer >= 5) {
            o->model->scale.vy -= 0x800;
        } else {
            o->model->scale.vy += 0x800;
        }
        p = o->model;
        p->scale.vx = p->scale.vz = ((0x3800 - p->scale.vy) >> 1) + 0x3800;
        o->timer--;
    } else {
        SetScript((s32) o, (s32) &D_sc03_007_8018C588);
        MotherMinkuReturnState((s32) o);
    }
}

void MotherMinkuRestoreFace(MotherMinkuActor *o) {
    RECT r;

    o->model->rot.vy += TurnStep(o->model->rot.vy, 0, 4);
    if (o->timer++ > 0x14) {
        r.x = 0x248;
        r.y = 0x1C0;
        r.w = 0xC;
        r.h = 0x28;
        MoveImage(&r, 0x2A8, 0x188);
        o->timer = 0x28;
        o->state += 1;
    }
}

void MotherMinkuTurnToLeave(MotherMinkuActor *o) {
    if (o->timer < 0xF) {
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0xA00, 4);
    }
    if (--o->timer == 0) {
        SetForwardVelocity(o, -0xC0000);
        SetScript(o, &D_sc03_007_8018C610);
        o->timer = 0x2D;
        func_800D0CE0();
        o->state += 1;
    }
}

void MotherMinkuRunOff(MotherMinkuActor *arg0) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 != -1) {
        MoveObject((s32) arg0);
        temp_v1 = (u32)arg0->index;
        if (temp_v1 < 0xBU) {
            arg0->index = (u32) (temp_v1 + 1);
        }
        if (!(arg0->timer & 3)) {
            SpawnEffect(2, (s32) arg0, 0, 0, /* extra? */ 0, /* extra? */ 2, /* extra? */ 0);
        }
    } else {
        GiveItem(0x27);
        if ((s32)arg0->init != 0) {
            GainStat0FromActor((s32) arg0);
        }
        FreeActor((s32) arg0);
    }
}

void PropStreamMain(StageActor *arg0) {
    D_sc03_007_801E4D70[arg0->state]();
}

void PropStreamSpawn(StageActor *arg0, s32 arg1) {
    u16 val;
    s16 r;
    s32 s;
    Prop *o;

    val = D_sc03_007_801E4D50[arg0->unkFC];
    if (D_sc03_007_801E4D50[arg0->unkFC] == 0) {
        arg0->unkFC = 0;
        val = D_sc03_007_801E4D50[0];
    }
    arg0->unkFC++;
    r = ((rand() & 3) << 10) + 0x1800;
    s = (r - 0x1000) << 5;
    o = SpawnProp(4);
    if (o != 0) {
        o->pos[0].h.i = arg1;
        o->pos[1].h.i = val;
        o->pos[2].h.i = 0;
        o->vel[0].w = s;
        o->unk2C.h.frac = r;
    }
}

void StreamSpriteMain(Prop *arg0) {
    D_sc03_007_801E4D84[arg0->state]();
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
        arg0->timer = (s32) arg0->workFE;
        PropStreamSpawn(arg0, 0x110);
    }
}

void StreamSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;
    u16 temp_v1;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind1(temp_s0, (s32) &D_sc03_007_801E4D78, 0x280, 0x100);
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

void BurnMain(BurnActor *arg0) {
    D_sc03_007_801E4DD8[arg0->state]();
}

void BurnInit(BurnActor *arg0) {
    SpriteRec *temp_v0;
    s32 temp_a2;
    u16 x;

    if ((BurnOnParentExists() == 1) || (temp_v0 = AllocActorSprite(), (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    arg0->ext0 = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc03_007_801E4D8C, 0x214, 0x168);
    temp_v0->unk04 = 0x50000000;
    temp_v0->unk27 = 0x24;
    StartSpriteAnim(temp_v0, (s32) ((u8 *)arg0 + 0xDC), (s32) &D_sc03_007_801E4D98);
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

void BurnTick(BurnActor *arg0) {
    StageActor *q;
    Prop *o;
    SpriteRec *p;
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
                o->pos[0].h.i += (rand() & 0x1F) - 0x10;
                o->pos[2].h.i += (rand() & 0x1F) - 0x10;
                o->pos[1].h.i -= 0x20;
                o->vel[1].w = 0xFFFC0000 - ((rand() % 3) << 16);
                t = rand();
                o->unk34.h.frac = ((t % 6144 + 0x1000) & ~0xF) | (rand() & 1);
                o->model->unk2C = 0xC010;
                o->model->unk04 |= 0x40000000;
            }
        }
        p = arg0->ext0;
        if (p != 0) {
            StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
            BurnFollowPart(arg0);
            p->unk08[0] = arg0->pos[0].h.i;
            p->unk08[1] = arg0->pos[1].h.i;
            p->unk08[2] = arg0->pos[2].h.i;
            p->unk18[0] += 0x15;
            p->unk18[1] += 0x15;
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

void BurnFadeOut(BurnActor *arg0) {
    SpriteRec *p;
    Prop *o;

    p = arg0->ext0;
    if (p != 0) {
        StepSpriteAnim(p, (u8 *)arg0 + 0xDC);
        BurnFollowPart(arg0);
        p->unk08[0] = arg0->pos[0].h.i;
        p->unk08[1] = arg0->pos[1].h.i;
        p->unk08[2] = arg0->pos[2].h.i;
        p->unk18[0] -= 0x200;
        p->unk18[1] -= 0x200;
        if (p->unk18[0] >= 0) {
            if (g_WorkStageTick % 5 == 0) {
                o = SpawnPropFrom(arg0, 0x22);
                if (o != 0) {
                    o->pos[0].h.i += (rand() & 0x1F) - 0x10;
                    o->pos[2].h.i += (rand() & 0x1F) - 0x10;
                    o->pos[1].h.i -= 0x20;
                    o->vel[1].w = 0xFFFC0000 - ((rand() % 4) << 16);
                    o->unk34.h.frac = rand() % 6144 + 0x2000;
                    o->model->unk2C = 0xC010;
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

void BurnFollowPart(BurnActor *o) {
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

void BurnFree(BurnActor *arg0) {
    SpriteRec *temp_a0;

    temp_a0 = arg0->ext0;
    if (temp_a0 != 0) {
        ZeroFill(temp_a0, 0x38);
    }
    FreeActor(arg0);
}

void SpawnBurn(StageActor *o, s16 *v, s16 arg2) {
    SpawnDef d;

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
