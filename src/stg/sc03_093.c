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
extern void (*D_sc03_093_801899D4[])();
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
extern void (*D_sc03_093_80189A2C[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc03_093_80189A40[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc03_093_80189A54[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc03_093_80189B9C[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_093_80189BA4[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_093_80189BB0[])();
extern u8 D_sc03_093_80189BBC;
extern void StartPlayerActionScript();
extern u8 D_sc03_093_80189BC0;
extern void RoomCameraUpdate();
extern void (*D_sc03_093_80189BC4[])();
extern void (*D_sc03_093_80189C74[])();
extern void (*D_sc03_093_801A1234[])();
extern void (*D_sc03_093_801A124C[])();
extern void (*D_sc03_093_801A2608[])();
extern void (*D_sc03_093_801A26BC[])();
extern void (*D_sc03_093_801C5EE8[])();
extern void (*D_sc03_093_801C5EFC[])();
extern s32 func_sc03_093_8017F708();
extern void RideCartResetLean();
extern void (*D_sc03_093_801C987C[])();

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s32 D_sc03_093_80189BDC[];
extern s32 func_8013B7F4();
extern s32 D_sc03_093_801CC560;
extern s32 SpawnActorArg();
extern u8 D_sc03_093_80186204;
extern u8 D_sc03_093_801A211C;
extern u8 D_sc03_093_801A213C;
extern s32 SetupActor();
extern u8 D_sc03_093_801A2200;
extern s32 MoveCollide();
extern void PlaySoundAtActor();
extern s32 MoveOnGround();
extern void CarryPlayer();
extern void TakeDamageAndRecoil();
extern void StopWithGravity();
extern void PlayParamScript();
extern s32 IsPlayerHitBy();
extern void ClearPlayerHitBy();
extern u8 D_sc03_093_801A88D0;
extern void SetLocalVelocity();
extern u8 D_sc03_093_801B4DCC;
extern void SpawnActor();
extern u8 D_sc03_093_801A88EC;
extern u8 D_sc03_093_801B4BB4;
extern s16 g_PlayerHitKind;
extern s16 g_PlayerHitDamage;
extern s32 g_PlayerAttacker;
extern u8 D_sc03_093_801A8B84;
extern u8 D_sc03_093_801A8B8C;
extern u8 D_sc03_093_801B5674;
extern u8 D_sc03_093_801B5DF4;
extern s32 ActorSegmentHitsPlayer();
extern u8 D_sc03_093_801B59B4;
extern u8 D_sc03_093_801B6264;

extern void SetState();
extern void DrawFadeBlack();
extern void RejectSpawn();
extern void NextState();
extern s32 D_sc03_093_801A1240[];
extern u8 D_sc03_093_801A4620;
extern void (*D_sc03_093_801A4680[])();
extern s32 LoneMistStepImages();
extern s32 TickTimer();
extern s32 GroundDistSqToPlayer();
extern void LoneMistSetFrame();
extern void LoneMistHideSprite();
extern void LoneMistShowSprite();
extern void GainStat0FromActor();
extern void HideModel();
extern void ZeroFill();
extern void DespawnActor();
extern void SyncModelPos();
extern u8 D_sc03_093_801A46AC;
extern u8 D_sc03_093_801C5E34;
extern u8 D_800D387C;
extern u8 D_800D3888;
extern void StartSpriteAnim();
extern void FreeProp();
extern void MoveProp();
extern s32 StepSpriteAnim();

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


extern void func_8001CA1C();
extern SV8 D_sc03_093_801A24D8[];
extern u8 D_sc03_093_801A223C;
extern u8 D_sc03_093_801A22FC;
extern u8 D_sc03_093_801A2384;
extern u8 D_sc03_093_801A2444;
extern u8 D_sc03_093_801A2528;
extern u8 D_sc03_093_801A254C;
extern u8 D_sc03_093_801A2538;
extern u8 D_sc03_093_801A2544;
extern void UpdateModelZYX();



extern void (*D_sc03_093_801A8C58[])();
extern s32 ActorTouchesPlayer();
extern void UpdateModelYXZ();

extern u8 D_sc03_093_80189DF0;
extern u8 D_sc03_093_8018A034;
s32 RestartRoomSeq(s32 arg0);
extern s32 *g_SpawnListFixed;
extern s32 *g_SpawnListRanged;
extern u8 D_sc03_093_8018A048;
extern u8 D_sc03_093_8018A188;
extern u8 D_sc03_093_8018A19C;
extern u8 D_sc03_093_8018A304;
extern u8 D_sc03_093_801A8C1C;
extern u8 D_sc03_093_801A8C34;
extern u8 D_sc03_093_801A8C4C;
extern u8 D_sc03_093_801A8C64;
extern u8 D_sc03_093_801A8D24;
extern u8 D_sc03_093_801A8DAC;

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
extern u16 D_800B99DA;
extern s16 D_800B9A08;
extern u8 D_sc03_093_80189984;
extern u8 D_sc03_093_80189920[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
extern void SetShapeCircle();
extern u8 D_sc03_093_801CC350;
extern u8 D_sc03_093_801CC351;
extern u8 D_sc03_093_801CC352;
extern u8 D_sc03_093_801CC354;
extern u8 D_sc03_093_801CC355;
extern u8 D_sc03_093_801CC356;
extern s32 D_sc03_093_801CC554;
extern s32 D_sc03_093_801CC558;
extern s32 D_sc03_093_801CC55C;
extern s32 AllocSpriteInRange();
extern void func_8001CD50();
extern u16 D_sc03_093_801C68BC;

extern void HeadingPitchTo();
extern s32 SpawnKind205();
extern u8 *g_ActiveCamera;
extern u8 D_sc03_093_801B452C;
extern u8 D_sc03_093_801B4734;
extern u8 D_sc03_093_801B52EC;
extern s32 CollidePath();
extern void SetReactionStep();


typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];

typedef struct { u16 x, y, z, pad; } UV4;
typedef void (*VoidFn)();
extern VoidFn D_sc03_093_801A2234[];
extern s32 HeadingTo();
extern s32 PathHitsModel();
extern void SnapToGround();
extern u8 D_sc03_093_801AECA0;
extern u8 D_sc03_093_801B63E4;
extern s32 TurnStepToTarget();
extern s32 SetLocalVelocityXZ();
extern u8 D_sc03_093_801A8BA4;
extern u8 D_sc03_093_801B58AC;
extern s32 TraceMap();
extern s32 DistSqToTarget();
extern s32 TargetInFront();
extern s32 D_80126B64;

typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc03_093_80189A00[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
extern s32 TargetInSight();
extern WorkHead D_800AF630;
extern WMtx D_800AF648;
extern s32 GroundDistSqTo();
extern s32 TurnStep();
extern s32 HeadingToPoint();
extern u8 D_sc03_093_801A88DC;
extern u8 D_sc03_093_801A8BB0;
extern u8 D_sc03_093_801B63FC;
extern s16 D_sc03_093_801C979C;
extern s16 D_sc03_093_801C979E;
extern s16 D_sc03_093_801C97A0;
extern Blk30 D_sc03_093_801C97A4;
extern s16 D_sc03_093_801C97D4;
extern s16 D_sc03_093_801C97D6;
extern s16 D_sc03_093_801C97D8;
extern Blk30 D_sc03_093_801C97DC;
extern s16 D_sc03_093_801C980C;
extern s16 D_sc03_093_801C980E;
extern s16 D_sc03_093_801C9810;
extern Blk30 D_sc03_093_801C9814;
extern s16 D_sc03_093_801C9844;
extern s16 D_sc03_093_801C9846;
extern s16 D_sc03_093_801C9848;
extern Blk30 D_sc03_093_801C984C;
extern Blk30 g_Lights;
extern void SetAmbientColor();
extern void ApplyLight();

typedef struct { u8 b[0x34]; } R34;
extern u16 D_sc03_093_801A2170[];
extern u16 D_sc03_093_801A2198[];
extern u16 D_sc03_093_801A21C0[];
extern VoidFn D_sc03_093_801A21E8[];
extern void PlaySoundFor();
extern R34 D_sc03_093_801A890C[];
extern u8 D_sc03_093_801A8A44;
extern u8 D_sc03_093_801A8AE4;
extern u8 D_sc03_093_801A8B2C;
extern u8 D_sc03_093_801B60E4;
extern void SpawnShadow();

typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern u8 D_sc03_093_801B556C;
extern u8 D_sc03_093_801B5BEC;

extern u8 D_sc03_093_801A453C;
extern u8 D_sc03_093_801A4564;
extern s32 D_sc03_093_801A4598;
extern u8 D_sc03_093_801A4638;
extern s32 LoneMistAllocSprite();
extern s32 FindOtherActorByKind();
extern s32 IsPlayerAsleepCopy();
extern void LoneMistSteerToPlayer();
extern s32 MoveCollidePassable();
extern s32 LoneMistSpawnTrail();
extern s32 LoneMistTouchPlayer();

extern void AngleToVec2();
extern void SetForwardVelocity();
extern s32 LoneMistMoveTrail();
extern s32 LoneMistInPlayerView();

extern SV8 D_sc03_093_801C5E68[];
extern SV8 D_sc03_093_801C5E88[];
extern SV8 D_sc03_093_801C5EA8[];
extern void CrushBlockDust();

typedef struct { s32 x, y, z, pad; } V4;
typedef struct { u32 *ot; u8 pad[0x10]; } OtRef;
typedef struct { u8 b[0x14]; } Ot14;
typedef struct { unsigned addr : 24; unsigned len : 8; } PTag;
typedef struct { U12 e[9]; } U12x9;
typedef struct { s32 vx, vy, vz, pad; } V4F20;
typedef struct { s16 x, y, z, pad; } SV_8E8A0;
typedef struct { s32 x, y, z, pad; } VEC_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT_8E8A0;
typedef struct { u8 r, g, b, cd; } CV_8E8A0;
typedef struct { SV_8E8A0 pt[4]; CV_8E8A0 col[4]; s32 code; } PRIM_8E8A0;
typedef struct { s32 x, y, z; } POS_8E8A0;
typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
extern u8 D_sc03_093_801898EC;
extern u8 D_sc03_093_80189928;
extern u8 D_sc03_093_801C6894;
extern u8 D_sc03_093_801CC2E0;
extern u8 D_sc03_093_801CC2EC;
extern u8 D_sc03_093_801CC2ED;
extern u8 D_sc03_093_801CC2EE;
extern u8 D_sc03_093_801CC2FC;
extern u8 D_sc03_093_801CC2FD;
extern u8 D_sc03_093_801CC2FE;
extern u8 D_sc03_093_801CC30D;
extern u8 D_sc03_093_801CC30E;
extern u8 D_sc03_093_801CC310;
extern u8 D_sc03_093_801CC311;
extern u8 D_sc03_093_801CC312;
extern u8 D_sc03_093_801CC314;
extern u8 D_sc03_093_801CC315;
extern u8 D_sc03_093_801CC316;
extern u8 D_sc03_093_801CC31C;
extern u8 D_sc03_093_801CC390;
extern void func_8001C810();
extern void SpawnKind1C();
extern u8 D_sc03_093_801B4C5C;

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern u8 g_CameraFocus;
extern u8 D_sc03_093_80189BD0[];
extern s32 GetObjPadPressed();
extern void EaseCameraAroundPoint();
extern u8 D_sc03_093_80189BD4[];
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern void *g_PlayerModel;

extern s16 D_80126B66;
extern s16 g_PlayerX;
extern s16 D_sc03_093_801A1228[];
extern s16 D_sc03_093_801A122C;
extern s16 D_sc03_093_801A122E;
extern s16 D_sc03_093_801A1230;
extern void DarkZoneShowKindModels();
extern void DarkZoneHideKindModels();

extern void ActorPointScreenPos();
extern SV8 D_sc03_093_801C5EC8[];
extern SV8 D_sc03_093_801C5ECA[];
extern SV8 D_sc03_093_801C5ECC[];

extern s32 D_sc03_093_801CC2E4;
extern s32 D_sc03_093_801CC2E8;
extern s32 D_sc03_093_801CC2F0;
extern s32 D_sc03_093_801CC2F4;
extern s32 D_sc03_093_801CC2F8;
extern s32 D_sc03_093_801CC300;
extern s32 D_sc03_093_801CC304;
extern s32 D_sc03_093_801CC308;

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
    *(s32 *)&D_sc03_093_801CC2E0 = D_sc03_093_801CC2F0 = D_sc03_093_801CC300 = v.vx;
    D_sc03_093_801CC2E4 = D_sc03_093_801CC2F4 = D_sc03_093_801CC304 = v.vy;
    D_sc03_093_801CC2E8 = D_sc03_093_801CC2F8 = D_sc03_093_801CC308 = v.vz;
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
        if (SetupActor(arg0, &D_sc03_093_801898EC) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc03_093_801C6894);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc03_093_80189928);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc03_093_801CC2E0;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc03_093_801CC310;
        func_8001CD50(o, p);
        D_sc03_093_801CC312 = 0x80;
        p[0] = 0x80;
        D_sc03_093_801CC311 = 0xE0;
        D_sc03_093_801CC315 = 0;
        D_sc03_093_801CC314 = 0;
        D_sc03_093_801CC316 = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc03_093_801C68BC;
        b = (U12x9 *) &D_sc03_093_801CC390;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc03_093_801CC30E = 0xFF;
        D_sc03_093_801CC31C = 0xFF;
        D_sc03_093_801CC2FE = 0xFF;
        D_sc03_093_801CC2FC = 0xFF;
        D_sc03_093_801CC2EE = 0xFF;
        D_sc03_093_801CC2EC = 0xFF;
        D_sc03_093_801CC30D = 0x80;
        D_sc03_093_801CC2FD = 0x80;
        D_sc03_093_801CC2ED = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc03_093_801CC390;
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
            if (arg0->hitCode == D_sc03_093_80189920[(s16) i]) {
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
            StartEvent(arg0, &D_sc03_093_80189984);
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
        p = &D_sc03_093_801CC350;
        func_8001CD50(o, p);
        D_sc03_093_801CC351 = 0xFF;
        D_sc03_093_801CC352 = 0xFF;
        p[0] = 0xFF;
        D_sc03_093_801CC356 = 8;
        D_sc03_093_801CC354 = 8;
        D_sc03_093_801CC355 = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc03_093_801CC554;
        q[0] = v.vx;
        D_sc03_093_801CC558 = v.vy;
        D_sc03_093_801CC55C = v.vz;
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

    t = (U12 *) &D_sc03_093_801C68BC;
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
    D_sc03_093_801899D4[arg0->state]();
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

extern s32 D_8012704C;
extern u8 D_sc03_093_801A4548;
extern s32 AllocActorSprite();
extern void InitSpriteKind2();
extern s32 HeadingToTarget();
extern void ApplyMatrixLV();
extern u8 D_sc03_093_801A46B4;
extern s32 SpawnPropAt();
extern SV8 D_sc03_093_801A469C[];
extern u8 g_GroundNormal;
extern void HitPlayer();
extern u8 D_sc03_093_801A11EC;
extern u8 D_sc03_093_801A1200;
extern s32 D_sc03_093_801A121C[];
extern void DarkZoneCtrlSpawnPieces();
extern s16 g_PlayerAbsorbCounter;
extern s32 D_sc03_093_801CC568;
extern s32 D_sc03_093_801CC56C;

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s32 w[4]; } W16;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern s16 D_sc03_093_80189C32[];
extern VoidFn D_sc03_093_801A255C[];
extern s16 D_80126CB6;
extern u8 D_sc03_093_801A24CC;
extern s32 HeadingToSV();
extern s16 D_sc03_093_801A25CE[];
extern u8 D_sc03_093_801A2594;
extern u16 D_sc03_093_801A25C8[];
extern u16 D_sc03_093_801A25CA[];
extern u16 D_sc03_093_801A25CC[];
extern u8 D_sc03_093_801A2614;
extern u8 D_sc03_093_801A2674;
extern VoidFn D_sc03_093_801A8BC8[];
extern VoidFn D_sc03_093_801A8DB8[];
extern u8 D_sc03_093_801B617C;
extern u8 D_sc03_093_801A88C0;
extern void QueueGrabbedDamage();
extern u8 D_sc03_093_801B5AE4;
extern u8 D_sc03_093_801A8B94;
extern u8 D_sc03_093_801A8B9C;
extern u8 D_sc03_093_801A8BBC;
extern s32 ActorSegmentDamagesPlayer();
extern V16 D_sc03_093_801C97C4;
extern s32 D_800A5EB0;
extern V16 D_sc03_093_801C97FC;
extern s32 D_800A5E90;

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

void func_sc03_093_8017CCD4(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc03_093_80189A2C[arg0->state]();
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
    t = D_sc03_093_80189A00;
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
    t = D_sc03_093_80189A00;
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
        t = D_sc03_093_80189A00;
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

void func_sc03_093_8017D33C(u8 *arg0) {
    D_sc03_093_80189A40[AF(arg0, u16, 2)]();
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
    D_sc03_093_80189A54[arg0->state]();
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

void RoomSetSpawnLists(void) {
    g_SpawnListFixed = &D_sc03_093_80189DF0;
    g_SpawnListRanged = &D_sc03_093_8018A034;
    RestartRoomSeq(0);
}

void RoomStart_1(void) {
    g_SpawnListFixed = &D_sc03_093_8018A048;
    g_SpawnListRanged = &D_sc03_093_8018A188;
    RestartRoomSeq(1);
}

void RoomStart_2(void) {
    g_SpawnListFixed = &D_sc03_093_8018A19C;
    g_SpawnListRanged = &D_sc03_093_8018A304;
    RestartRoomSeq(2);
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc03_093_80189B9C[arg0->unk15]();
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
    D_sc03_093_80189BA4[arg0->unk15]();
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
    D_sc03_093_80189BB0[arg0->unk15]();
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

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc03_093_80189BBC, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_093_80189BC0, 0x01000000);
}

void RoomCameraInit_1(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_2(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0x600;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraInit_3(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x2AA;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc03_093_80189BC4[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc03_093_80189BD0)[t];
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
        arg0->distTo = ((s16 *)&D_sc03_093_80189BD4)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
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
typedef struct { u16 x, y, z; } Pos3;
typedef struct { u8 r, g, b, cd; s32 pad[3]; } C16;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { u8 b[4]; } B4;
typedef struct { s16 v; } S16R;
typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
extern void QueueImage();



extern u8 D_sc03_093_80189BF8;
extern void SetModelCullBox();
extern u16 D_sc03_093_80189C2C[];
extern u16 D_sc03_093_80189C2E[];
extern u16 D_sc03_093_80189C30[];
extern u8 D_sc03_093_80189BD8[];

void RoomCameraMode_2(Camera *arg0) {
    SV8 v;
    u8 t;
    s16 k;
    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc03_093_80189BD8)[t];
    }
    v = *(SV8 *)&g_CameraFocus;
    k = -0x840;
    if (v.x < k) v.x = k;
    k = -0x4C0;
    if (v.x > k) v.x = k;
    k = 0x480;
    if (v.z < k) v.z = k;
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
    return func_8013B7F4(D_sc03_093_80189BDC[arg0], 0);
}

void ShuttlePlatformMain(StageActor *arg0) {
    D_sc03_093_80189C74[arg0->state]();
}

void ShuttleRowPlatformInit(StageActor *o) {
    if (SetupActor(o, &D_sc03_093_80189BF8) != 0) {
        SetScript(o, &D_sc03_093_80186204);
        o->state = 1;
        o->targetClass = 0;
        o->vel[0].h.i = D_sc03_093_80189C2C[o->unkFC * 4];
        o->vel[1].h.i = D_sc03_093_80189C2E[o->unkFC * 4];
        o->vel[2].h.i = D_sc03_093_80189C30[o->unkFC * 4];
        o->timer = D_sc03_093_80189C32[o->unkFC * 4];
        SetModelCullBox(o->model, 0x400, 0x400);
    }
}

void ShuttlePlatformMove(StageActor *arg0) {
    s32 temp_v0;

    MoveOnGround(arg0);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        arg0->timer = 0x1E;
        arg0->state = 2;
    }
    CarryPlayer(arg0);
}

void ShuttlePlatformPause(StageActor *arg0) {
    s32 t;

    if (--arg0->timer == 0) {
        t = D_sc03_093_80189C32[arg0->unkFC * 4];
        arg0->vel[0].h.i = -(u16)arg0->vel[0].h.i;
        arg0->vel[1].h.i = -(u16)arg0->vel[1].h.i;
        arg0->vel[2].h.i = -(u16)arg0->vel[2].h.i;
        arg0->state = 1;
        arg0->timer = t;
    }
    CarryPlayer(arg0);
}

s32 PickModeId(void) { if (D_8012704C == 0) return 0x38; return 0x44; }

void DarkZoneCtrlSpawnPieces(StageActor *o, u8 *arg1, s32 n) {
    typedef struct { s16 x, y, z; } P6;
    P6 *p;
    u8 *r;
    s32 i;

    p = (P6 *)arg1;
    for (i = 0; p[i].x != 0; i++) {
        r = (u8 *)SpawnActorArg(0x167, (s16)n, o);
        if (r != 0) {
            AF(r, s16, 6) = p[i].x;
            AF(r, s16, 0xA) = p[i].y;
            AF(r, s16, 0xE) = p[i].z;
        }
    }
}

void DarkZoneCtrlEnterOutside(StageActor *arg0) {
    arg0->unkFC = 0;
    SetState(arg0, 1);
}

void DarkZoneCtrlOutside(StageActor *p) {
    s16 k;
    s16 z;
    s32 good;
    s16 t;
    s16 *c;

    c = (s16 *) &g_Player;
    k = p->param;
    good = 0;
    switch (k) {
    case 0:
    case 1:
        z = p->pos[2].h.i;
        if (D_80126B66 < z && z + D_sc03_093_801A1228[k] < D_80126B66) {
            good = 1;
        }
        break;
    case 2:
        z = p->pos[2].h.i;
        if (D_80126B66 > z && D_80126B66 < z + D_sc03_093_801A122C) {
            good = 1;
        }
        break;
    case 3:
        z = p->pos[1].h.i;
        if (D_80126B62 > z && D_80126B62 < z + D_sc03_093_801A122E) {
            good = 1;
            break;
        }
        z = p->pos[0].h.i;
        if (c[3] < z && z + D_sc03_093_801A1228[p->param + 1] < c[3]) {
            good = 1;
        }
        break;
    }
    if (good != 0 && D_sc03_093_801CC560 == 0) {
        DarkZoneHideKindModels(0x12F);
        DarkZoneCtrlEnterInside(p);
    } else {
        t = p->workFE;
        if (t != 0) {
            p->workFE = t - 0x10;
            if (p->workFE < 0) {
                p->workFE = 0;
            }
        }
    }
    DarkZoneCtrlDrawFade(p);
}

void DarkZoneCtrlEnterInside(StageActor *arg0) {
    arg0->unkFC = 1;
    SetState(arg0, 2);
}

void DarkZoneCtrlInside(StageActor *p) {
    s16 k;
    s16 z;
    s32 bad;
    s16 t;

    k = p->param;
    bad = 0;
    switch (k) {
    case 0:
    case 1:
        z = p->pos[2].h.i;
        if (D_80126B66 < z && z + D_sc03_093_801A1228[k] < D_80126B66) {
            break;
        }
        bad = 1;
        break;
    case 2:
        z = p->pos[2].h.i;
        if (D_80126B66 > z && D_80126B66 < z + D_sc03_093_801A122C) {
            break;
        }
        bad = 1;
        break;
    case 3:
        z = p->pos[1].h.i;
        if (D_80126B62 > z && D_80126B62 < z + D_sc03_093_801A122E) {
            break;
        }
        z = p->pos[0].h.i;
        if (g_PlayerX < z && z + D_sc03_093_801A1230 < g_PlayerX) {
            break;
        }
        bad = 1;
        break;
    }
    if (bad != 0 || D_sc03_093_801CC560 != 0) {
        DarkZoneShowKindModels(0x12F);
        p->unkFC = 0;
        SetState(p, 1);
    } else {
        t = p->workFE;
        if (t < 0x70) {
            p->workFE = t + 0x10;
        }
    }
    DarkZoneCtrlDrawFade(p);
}

s32 func_sc03_093_8017F708(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    D_sc03_093_801CC560 = 1;
    return 1;
}

void RideCartResetLean()
{
    D_sc03_093_801CC560 = 0;
}

void DarkZoneCtrlMain(StageActor *arg0) {
    D_sc03_093_801A1234[arg0->state]();
}

void DarkZoneCtrlDrawFade(StageActor *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;

    temp_v0 = arg0->workFE;
    if (temp_v0 != 0) {
        DrawFadeBlack(temp_v0 & 0xFF, 4);
        AF(arg0, s16, 0x2A) = -2;
        temp_v0_2 = 0x80 - (arg0->workFE * 3);
        AF(arg0, s16, 0x28) = temp_v0_2;
        AF(arg0, s16, 0x26) = temp_v0_2;
        AF(arg0, s16, 0x24) = temp_v0_2;
    }
}

void DarkZoneHideKindModels(s32 arg0) {
    u8 *p;

    for (p = (u8 *) &g_Actors; p < (u8 *) &g_Actors + 0x6480; p += 0x10C) {
        if (AF(p, u16, 0) == (u16) arg0) {
            AF(AF(p, u8 *, 0x20), u32, 4) |= 0x80000000;
        }
    }
}

void DarkZoneShowKindModels(s32 arg0) {
    u8 *p;

    for (p = (u8 *) &g_Actors; p < (u8 *) &g_Actors + 0x6480; p += 0x10C) {
        if (*(u16 *) p == (u16) arg0) {
            AF(AF(p, u8 *, 0x20), s32, 4) &= 0x7FFFFFFF;
        }
    }
}

void ZonePieceMain(StageActor *arg0) {
    D_sc03_093_801A124C[arg0->state]();
}

void DarkZoneCtrlInit(StageActor *arg0) {
    s16 n;
    u16 t;
    StageActor *p;

    n = arg0->param;
    if (n < 3) {
        DarkZoneCtrlSpawnPieces(arg0, D_sc03_093_801A121C[n], 0);
    } else {
        DarkZoneCtrlSpawnPieces(arg0, &D_sc03_093_801A11EC, 1);
        DarkZoneCtrlSpawnPieces(arg0, &D_sc03_093_801A1200, 2);
    }
    t = arg0->animFlags;
    p = arg0;
    p->workFE = 0;
    D_sc03_093_801CC560 = 0;
    p->animFlags = t | 0x1000;
    DarkZoneCtrlEnterOutside((s32) p);
}

void ZonePieceInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, D_sc03_093_801A1240[arg0->param]);
    temp_v1 = arg0->model;
    temp_v1->unk04 = (s32) ((s32)temp_v1->unk04 | 0x8000);
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    NextState((s32) arg0);
}

void ZonePieceShowHide(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    if (arg0->parent->unkFC != 0) {
        temp_v0 = arg0->model;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x80000000);
        return;
    }
    temp_a0 = arg0->model;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 & 0x7FFFFFFF);
}

void SpinnerHazardMain(StageActor *arg0) {
    UV4 a;
    UV4 b;
    s32 y;
    s32 i;
    s32 t;
    s32 k;

    k = arg0->pos[1].h.i + 0x20;
    y = D_80126B62 - k;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    a.y = y;
    b.y = y;
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_093_801A2170[i];
        a.z = D_sc03_093_801A2170[i + 1];
        b.x = D_sc03_093_801A2170[i + 2];
        b.z = D_sc03_093_801A2170[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_093_801A2198[i];
        a.z = D_sc03_093_801A2198[i + 1];
        b.x = D_sc03_093_801A2198[i + 2];
        b.z = D_sc03_093_801A2198[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc03_093_801A21C0[i];
        a.z = D_sc03_093_801A21C0[i + 1];
        b.x = D_sc03_093_801A21C0[i + 2];
        b.z = D_sc03_093_801A21C0[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    D_sc03_093_801A21E8[arg0->state](arg0);
    t = DistSqToPlayer(arg0);
    if (t > 0x3FFFF) {
        arg0->workFE = 1;
        PlaySoundFor(4, 0x609, (u16)arg0->param);
    } else if (--arg0->workFE == 0) {
        arg0->workFE = 4;
        PlaySoundFor(0x609, (u16)(((0x40000 - t) * 0x7F / 0x40000) | 0x1000), (u16)arg0->param);
    }
}

void SpinnerArmMain(u8 *arg0) {
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    UV4 c;
    u8 *p;
    s32 i;
    s32 ang;

    p = &g_Actors;
    i = 0;
    D_sc03_093_801A2234[AF(arg0, u16, 2)]();
    do {
        if (AF(p, u16, 0) == 300) {
            a.x = AF(p, u16, 6);
            a.y = AF(p, u16, 0xA);
            a.z = AF(p, u16, 0xE);
            ang = HeadingTo(arg0 + 4, p + 4);
            if (AF(AF(arg0, u8 *, 0x64), s16, 0xFC) < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            a.x -= rsin(ang) >> 8;
            a.z -= rcos(ang) >> 8;
            b.x = AF(p, u16, 6);
            b.y = AF(p, u16, 0xA);
            b.z = AF(p, u16, 0xE);
            c = b;
            if (PathHitsModel(AF(arg0, s32, 0x20), AF(arg0, s32, 0x58), &a, &c) != 0) {
                AF(p, u16, 6) = a.x;
                AF(p, u16, 0xE) = a.z;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

void BouncerInit(StageActor *arg0) {
    ModelObj *o;

    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopWithGravity(arg0);
    arg0->vel[0].h.i = D_sc03_093_801A24D8[arg0->unkFC].x;
    arg0->vel[1].h.i = D_sc03_093_801A24D8[arg0->unkFC].y;
    arg0->vel[2].h.i = D_sc03_093_801A24D8[arg0->unkFC].z;
    switch (arg0->param) {
    case 0:
        func_8001CA1C(arg0->model, &D_sc03_093_801A223C);
        SetScript(arg0, &D_sc03_093_801A22FC);
        arg0->state = 1;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 1:
        func_8001CA1C(arg0->model, &D_sc03_093_801A2384);
        SetScript(arg0, &D_sc03_093_801A2444);
        arg0->state = 4;
        arg0->model->unk04 |= 0x80000000;
        arg0->timer = 8;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->reactive = 1;
        AF(arg0, u8 *, 0x58) = &D_sc03_093_801A2528;
        arg0->hitState = 0x8000;
        AF(arg0, s16, 0xAE) = -9;
        arg0->params = &D_sc03_093_801A254C;
        arg0->reactMask = 0;
        arg0->init = &D_sc03_093_801A2200;
        arg0->reactOpts |= 2;
        arg0->ext0 = SpawnActorArg(0x12F, 4, arg0);
        break;
    case 2:
        func_8001CA1C(arg0->model, &D_sc03_093_801A223C);
        SetScript(arg0, &D_sc03_093_801A22FC);
        arg0->state = 6;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 3:
        func_8001CA1C(arg0->model, &D_sc03_093_801A2384);
        SetScript(arg0, &D_sc03_093_801A2444);
        arg0->state = 7;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->timer = 6;
        break;
    case 4:
        func_8001CA1C(arg0->model, &D_sc03_093_801A2538);
        SetScript(arg0, &D_sc03_093_801A2544);
        arg0->state = 8;
        arg0->model->unk04 |= 0x08000000;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        break;
    case 5:
        func_8001CA1C(arg0->model, &D_sc03_093_801A223C);
        SetScript(arg0, &D_sc03_093_801A22FC);
        arg0->state = 9;
        arg0->workFE = arg0->parent->id;
        arg0->model->unk04 |= 0x80000000;
        arg0->work100 = arg0->parent->workFE * 6;
        if (arg0->parent->param == 5) {
            arg0->vel[0].h.i = rand() % 96 - 0x30;
            arg0->vel[1].h.i = rand() % 96 - 0x60;
            arg0->vel[2].h.i = rand() % 96 - 0x40;
        } else if (arg0->parent->param == 6) {
            arg0->vel[0].h.i = rand() % 96 - 0x30;
            arg0->vel[1].h.i = rand() % 32 - 0x20;
            arg0->vel[2].h.i = rand() % 96 - 0x50;
        }
        break;
    }
    arg0->index = rand() & 0xF;
    arg0->model->unk04 |= 0x50000000;
    arg0->model->flags |= 0x10;
}

void BouncerFollowParent(StageActor *arg0) {
    arg0->model->unk04 = (s32)arg0->parent->model->unk04;
    arg0->model->unk04 &= 0xEFFFFFFF;
    arg0->model->unk04 |= 0x08000000;
    arg0->model->unk04 |= 0x60000000;
    arg0->model->rot.vy = (u16)arg0->parent->model->rot.vy;
    arg0->pos[0].w = arg0->parent->pos[0].w - (rsin((u16)arg0->model->rot.vy & 0xFFF) << 8);
    arg0->pos[1].w = arg0->parent->pos[1].w;
    arg0->pos[2].w = arg0->parent->pos[2].w - (rcos((u16)arg0->model->rot.vy & 0xFFF) << 8);
    arg0->model->scale.vx = (s16) (u16)arg0->parent->model->scale.vx / 2;
    arg0->model->scale.vy = (s16) (u16)arg0->parent->model->scale.vy / 2;
    arg0->model->scale.vz = (s16) (u16)arg0->parent->model->scale.vz / 2;
}

void BouncerOrbitParent(StageActor *arg0) {
    SV in;
    SV out;
    s32 flag;
    u8 *m;
    s32 n;

    if (arg0->workFE != (s16)arg0->parent->id) {
        FreeActor(arg0);
        return;
    }
    if ((u16)arg0->parent->work100 & 0x4000) {
        arg0->model->scale.vx -= 0x200;
        arg0->model->scale.vy -= 0x200;
        if (arg0->model->scale.vx < 0x200) {
            SpawnKind1C(arg0, 0);
            FreeActor(arg0);
            return;
        }
    } else {
        if (--arg0->work100 < 9) {
            arg0->work100 = 0x18;
            if (arg0->parent->param == 5) {
                arg0->vel[0].h.i = rand() % 56 - 0x1C;
                arg0->vel[1].h.i = rand() % 96 - 0x60;
                arg0->vel[2].h.i = rand() % 56 - 0x2C;
            } else if (arg0->parent->param == 6) {
                arg0->vel[0].h.i = rand() % 56 - 0x1C;
                arg0->vel[1].h.i = rand() % 32 - 0x20;
                arg0->vel[2].h.i = rand() % 128 - 0x60;
            }
        }
        n = arg0->work100;
        if (n < 0x10) {
            arg0->model->scale.vx = arg0->model->scale.vy = n * 0x300;
        } else {
            arg0->model->scale.vx = arg0->model->scale.vy = (0x20 - n) * 0x300;
        }
    }
    if ((s32)arg0->parent->model->unk04 & 0x80000000) {
        arg0->model->unk04 |= 0x80000000;
    } else {
        arg0->model->unk04 &= 0x7FFFFFFF;
    }
    arg0->pos[0].w = arg0->parent->pos[0].w;
    arg0->pos[1].w = arg0->parent->pos[1].w;
    arg0->pos[2].w = arg0->parent->pos[2].w;
    in.vx = arg0->vel[0].h.i;
    in.vy = arg0->vel[1].h.i;
    in.vz = arg0->vel[2].h.i;
    m = (u8 *)arg0->parent->model + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&in, &out, &flag);
    arg0->pos[0].h.i = out.vx;
    arg0->pos[1].h.i = out.vy;
    arg0->pos[2].h.i = out.vz;
}

void BouncerMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc03_093_801A255C[arg0->state]();
    if ((arg0->kind != 0) && ((s32)arg0->model->unk04 >= 0)) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer((s32) arg0, 0x1C, 0xA) == 1) {
            s16 *q = &g_PlayerHitKind;
            *q |= 0x200;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
        if (arg0->param == 1) {
            temp_v0 = arg0->timer - 1;
            arg0->timer = temp_v0;
            if (temp_v0 == 0) {
                arg0->timer = 8;
                SpawnActorArg(0x12F, 3, (s32) arg0);
            }
        }
    }
}

void ShadowShuttleMain(StageActor *arg0) {
    D_sc03_093_801A2608[arg0->state]();
}

void TwinkleSpriteMain(u8 *arg0) {
    D_sc03_093_801A26BC[AF(arg0, u16, 2)]();
}

void func_sc03_093_801809C8(StageActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xC800);
}

void SpinnerHazardInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_093_801A213C) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc03_093_801A211C;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc03_093_80186204);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->workFE = 1;
        SpawnActorArg(0x164, 0x555, arg0);
        SpawnActorArg(0x164, 0xAAA, arg0);
        SpawnActorArg(0x164, 0x1000, arg0);
    }
}

void SpinnerHazardTurn(StageActor *arg0) {
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_a1->rot.vy = (u16) ((u16)temp_a1->rot.vy + (u16)arg0->unkFC);
}

void SpinnerArmInit(StageActor *arg0) {
    ModelObj *temp_a2;

    if (SetupActor(arg0, (s32) &D_sc03_093_801A2200) != 0) {
        temp_a2 = arg0->model;
        temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x80000000);
        arg0->reactive = 1;
        arg0->params = &D_sc03_093_801A211C;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc03_093_80186204, (s32) temp_a2);
        arg0->state = 1;
        arg0->targetClass = 0;
    }
}

void SpinnerArmFollow(u8 *arg0) {
    void *temp_a1;

    temp_a1 = AF(arg0, void *, 0x20);
    AF(temp_a1, s16, 0x12) = (s16) (AF(AF(AF(arg0, void *, 0x64), void *, 0x20), u16, 0x12) + AF(arg0, u16, 0x70));
    UpdateModelZYX((s32) arg0, (s32) temp_a1);
}

void BouncerHit(StageActor *arg0) {
    if (arg0->hitCode != 0x1D) {
        arg0->hitState = 0;
        arg0->state = 7;
    } else {
        arg0->hitState = 0x8000;
    }
    arg0->react = 0;
    arg0->hitCode = 0U;
}

void BouncerFall(StageActor *arg0) {
    ModelObj *temp_a0;

    if (MoveCollide(arg0) & 0x2000) {
        if (arg0->param != 0) {
            arg0->state = 2;
            PlaySoundAtActor(arg0, 0xBA2, 0);
            return;
        }
        temp_a0 = arg0->model;
        arg0->state = 3;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x80000000);
        arg0->timer = 0x1E;
    }
}

void BouncerChase(StageActor *arg0) {
    if (DistSqToTarget(arg0) > 0x63FFF) {
        arg0->state = 5;
        return;
    }
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToTarget(arg0), 0x10);
    SetLocalVelocityXZ(arg0, &D_sc03_093_801A24CC);
    arg0->vel[1].w += (D_80126CB6 - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) != 0) {
        arg0->vel[1].h.i = -0x18;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReappear(StageActor *arg0) {
    s32 t;

    t = arg0->timer - 1;
    arg0->timer = t;
    if (t == 0) {
        arg0->pos[0].h.i = (u16)arg0->origin[0];
        arg0->pos[1].h.i = (u16)arg0->origin[1];
        arg0->pos[2].h.i = (u16)arg0->origin[2];
        arg0->model->unk04 &= 0x7FFFFFFF;
        PlaySoundAtActor(arg0, 0x679, 0);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->vel[0].h.i = D_sc03_093_801A24D8[arg0->unkFC].x;
        arg0->vel[1].h.i = D_sc03_093_801A24D8[arg0->unkFC].y;
        arg0->vel[2].h.i = D_sc03_093_801A24D8[arg0->unkFC].z;
    }
}

void BouncerWaitNear(StageActor *arg0) {
    if (DistSqToPlayer(arg0) <= 0x64000) {
        arg0->state = 1;
        arg0->model->unk04 &= 0x7FFFFFFF;
        SpawnShadow(arg0);
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerReturnHome(StageActor *arg0) {
    SV8 a;

    if (DistSqToTarget(arg0) <= 0x38400) {
        arg0->state = 2;
        return;
    }
    a.x = arg0->pos[0].h.i;
    a.z = arg0->pos[2].h.i;
    arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToSV(&a, (u8 *)arg0 + 0x88), 4);
    SetLocalVelocityXZ(arg0, &D_sc03_093_801A24CC);
    arg0->vel[1].w += (arg0->origin[1] - arg0->pos[1].h.i) << 8;
    if (MoveCollide(arg0) & 0x8000) {
        arg0->vel[1].h.i = -4;
        PlaySoundAtActor(arg0, 0xBA2, 0);
    }
}

void BouncerIdle(void) {
}

void BouncerShrinkFree(StageActor *arg0) {
    StageActor *t;

    if (arg0->timer != 0) {
        arg0->timer--;
    }
    arg0->model->scale.vx -= 0x100;
    arg0->model->scale.vy -= 0x100;
    if (arg0->model->scale.vy <= 0x80) {
        if (arg0->param == 1) {
            t = (s32)arg0->ext0;
            if (arg0 != NULL) {
                FreeActor(t);
            }
        }
        GainStat0FromActor(arg0);
        FreeActor(arg0);
    }
}

void ShadowShuttleInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_093_801A2594) != 0) {
        SetScript(arg0, (s32) &D_sc03_093_80186204);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->vel[0].h.i = D_sc03_093_801A25C8[arg0->unkFC * 4];
        arg0->vel[1].h.i = D_sc03_093_801A25CA[arg0->unkFC * 4];
        arg0->vel[2].h.i = D_sc03_093_801A25CC[arg0->unkFC * 4];
        arg0->timer = D_sc03_093_801A25CE[arg0->unkFC * 4];
        SpawnActor(0x1C4, arg0);
    }
}

void ShadowShuttleMove(StageActor *arg0) {
    s32 temp_v0;

    MoveOnGround(arg0);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        arg0->timer = 6;
        arg0->state = 2;
    }
    CarryPlayer(arg0);
}

void ShadowShuttlePause(StageActor *arg0) {
    s32 t;

    if (--arg0->timer == 0) {
        t = D_sc03_093_801A25CE[arg0->unkFC * 4];
        arg0->vel[0].h.i = -(u16)arg0->vel[0].h.i;
        arg0->vel[1].h.i = -(u16)arg0->vel[1].h.i;
        arg0->vel[2].h.i = -(u16)arg0->vel[2].h.i;
        arg0->state = 1;
        arg0->timer = t;
    }
    CarryPlayer(arg0);
}

void TwinkleSpriteInit(StageActor *arg0) {
    ModelObj *o;
    s16 st;

    o = AllocActorModel();
    arg0->model = o;
    if (o == 0) {
        RejectSpawn(arg0);
        return;
    }
    func_8001CA1C(o, &D_sc03_093_801A2614);
    SetScript(arg0, &D_sc03_093_801A2674);
    arg0->model->scale.vx = 0x10;
    arg0->model->scale.vy = 0x10;
    arg0->index = rand() & 7;
    arg0->model->unk04 |= 0x50000000;
    arg0->model->flags |= 0x10;
    if ((u16)((u16)arg0->param - 1) >= 0x6FFF) {
        arg0->param = rand() & 0x77FF;
        st = 2;
    } else {
        st = 1;
    }
    arg0->state = st;
}

void TwinkleSpriteFixed(u8 *arg0) {
    s32 v;
    u16 a;
    void *p;
    s16 s;

    v = AF(arg0, s32, 0x1C);
    if (v == 0) {
        AF(AF(arg0, void *, 0x20), s32, 4) &= 0x7FFFFFFF;
        a = AF(arg0, u16, 0xFE) + 0x40;
        AF(arg0, u16, 0xFE) = a;
        if ((s16) a >= 0x800) {
            AF(arg0, u16, 0xFE) = 0;
            AF(arg0, s32, 0x1C) = rand() & 0x1F;
            AF(AF(arg0, void *, 0x20), s32, 4) |= 0x80000000;
        }
        s = (AF(arg0, s16, 0x70) * rsin(AF(arg0, s16, 0xFE)) >> 12) + 0x800;
        p = AF(arg0, void *, 0x20);
        AF(p, s16, 0x1A) = s;
        AF(p, s16, 0x18) = s;
    } else {
        AF(arg0, s32, 0x1C) = v - 1;
    }
}

void TwinkleSpriteRandom(u8 *o) {
    s32 n;
    s32 t;
    u8 *p;
    u8 *q;

    n = AF(o, s32, 0x1C);
    if (n == 0) {
        p = AF(o, u8 *, 0x20);
        AF(p, s32, 4) &= 0x7FFFFFFF;
        AF(o, s16, 0xFE) += 0x40;
        if (AF(o, s16, 0xFE) >= 0x800) {
            AF(o, s16, 0xFE) = 0;
            AF(o, s32, 0x1C) = rand() & 0x1F;
            AF(o, s16, 0x70) = rand() & 0x77FF;
            AF(AF(o, u8 *, 0x20), s32, 4) |= 0x80000000;
        }
        t = ((AF(o, s16, 0x70) * rsin(AF(o, s16, 0xFE))) >> 12) + 0x800;
        q = AF(o, u8 *, 0x20);
        AF(q, s16, 0x1A) = t;
        AF(q, s16, 0x18) = t;
    } else {
        AF(o, s32, 0x1C) = n - 1;
    }
}

void LoneMistMain(StageActor *arg0) {
    s32 temp_a2;

    D_sc03_093_801A4680[arg0->state]();
    if (arg0->workE4 != 0) {
        LoneMistStepImages((s32) arg0);
    }
    if (arg0->kind != 0) {
        temp_a2 = arg0->workD4;
        if (temp_a2 != 0) {
            FaceHelper((s32) arg0, (s32) &D_sc03_093_801A4620, temp_a2 + 8);
        }
    }
}

void LoneMistInit(StageActor *arg0) {
    ModelObj *temp_v0;
    u16 temp_v1;

    SetupActor(arg0, (s32) &D_sc03_093_801A4564);
    temp_v0 = AllocActorModel();
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc03_093_801A453C);
    temp_v0->unk80 = (s32) ((u8 *)arg0 + 0xFC);
    temp_v0->scale.vy = 0x2000;
    temp_v0->scale.vx = 0x2000;
    temp_v0->unk04 |= 0x50000000;
    temp_v0->flags |= 0x90;
    arg0->model = temp_v0;
    arg0->workD4 = LoneMistAllocSprite(arg0);
    arg0->hitMask = 0x2000;
    arg0->unkFC = 0x80;
    arg0->workFE = 0x80;
    arg0->work100 = 0x80;
    arg0->hitState = 0;
    if ((u16)arg0->param & 1) {
        arg0->reactive = 1;
        arg0->params = &D_sc03_093_801A4638;
        arg0->reactMask = -0x2003;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
    }
    temp_v1 = (u16)arg0->param;
    if (temp_v1 & 0x4000) {
        arg0->state = 5;
        arg0->unkFC = 0;
        arg0->workFE = 0;
        arg0->work100 = 0;
    } else if (!(temp_v1 & 0x8000)) {
        arg0->state = 3;
    } else {
        arg0->state = 1;
        arg0->unkFC = 0;
        arg0->workFE = 0;
        arg0->work100 = 0;
        LoneMistHideSprite(arg0->workD4);
    }
    if (FindOtherActorByKind(arg0, 0x1A2) == 0) {
        arg0->workE4 = 1;
        arg0->ext1 = &D_sc03_093_801A4598;
        arg0->ext0 = &D_sc03_093_801A4598;
        arg0->workE0 = *(s32 *)arg0->ext0;
    }
}

void LoneMistWaitNear(StageActor *arg0, s32 arg1, s32 arg2) {
    if ((TickTimer(arg0, arg1, arg2) != 0) && (GroundDistSqToPlayer(arg0) <= 0x40000)) {
        arg0->state = 2;
        arg0->timer = 0;
    }
}

void LoneMistFadeIn(StageActor *o) {
    s16 v;
    v = ((u32)rsin(o->timer << 4) >> 5) & 0xFF;
    o->unkFC = o->workFE = o->work100 = v;
    if (++o->timer > 0x40) {
        o->state = 3;
        o->hitState = o->init->hitState;
        o->timer = rand();
        LoneMistShowSprite(o->workD4);
    }
}

void LoneMistStartHome(StageActor *arg0) {
    s32 temp_v0;
    s32 var_v0;

    arg0->state = 4;
    temp_v0 = rand((s32) arg0);
    var_v0 = temp_v0 / 64;
    arg0->workE8 = (s32) ((temp_v0 - (var_v0 << 6)) + 0x40);
}

void LoneMistHome(StageActor *arg0) {
    SV p;
    u8 unused[8];

    if (!((u16)arg0->param & 1)) {
        arg0->ofs[1] = (u32) rsin(arg0->timer << 5) >> 8;
        if (arg0->timer % 24 == 0) {
            p.vx = arg0->model->pos[0];
            p.vy = arg0->model->pos[1] + 0x40;
            p.vz = arg0->model->pos[2];
            LoneMistSpawnTrail(&p, 0x60);
        }
    } else {
        if (AF(arg0, u8, 0x1C) == 0) {
            arg0->workE8 = rand() % 64 + 0x40;
        }
        if (IsPlayerAsleepCopy() == 0) {
            LoneMistSteerToPlayer(arg0, -0x28000);
            MoveCollidePassable(arg0);
            arg0->pos[1].h.i = (u16)arg0->origin[1];
        }
        if (arg0->timer % 24 == 0) {
            p.vx = arg0->pos[0].h.i;
            p.vy = arg0->pos[1].h.i;
            p.vz = arg0->pos[2].h.i;
            p.vy += 0x38;
            LoneMistSpawnTrail(&p, 0x80);
        }
    }
    LoneMistTouchPlayer(arg0);
    arg0->model->scale.vy = 0x2000 - (rsin((arg0->timer << 5) & 0x7E0) >> 1);
    arg0->timer++;
}

void LoneMistBlink(StageActor *arg0) {
    s32 w;
    s16 a;
    u8 c;

    arg0->ofs[1] = (u32) rsin(D_800B99DA << 5) >> 8;
    switch (arg0->stateCount) {
    case 0:
        a = rand() % 4096;
        AngleToVec2(&w, a, rand() % AF(arg0, s16, 0xDC));
        arg0->pos[0].h.i = (u16)arg0->origin[0] + w;
        arg0->pos[2].h.i = (u16)arg0->origin[2] + (w >> 16);
        arg0->model->rot.vy = a;
        UpdateModelZYX(arg0);
        SetForwardVelocity(arg0, -0x20000);
        arg0->timer = 0;
        arg0->stateCount++;
        break;
    case 1:
        c = (u32) (AF(arg0, s16, 0xDE) * rsin(arg0->timer << 4)) >> 12;
        arg0->unkFC = arg0->workFE = arg0->work100 = c;
        LoneMistMoveTrail(arg0);
        if (++arg0->timer >= 0x41) {
            arg0->timer = 0x96;
            arg0->stateCount++;
            LoneMistShowSprite(arg0->workD4);
        }
        break;
    case 2:
        if (LoneMistMoveTrail(arg0) == 0 || TickTimer(arg0) != 0 || LoneMistInPlayerView(arg0, 0x400) != 0) {
            arg0->timer = 0x40;
            arg0->stateCount++;
            LoneMistHideSprite(arg0->workD4);
        }
        break;
    case 3:
        c = (u32) (AF(arg0, s16, 0xDE) * rsin(arg0->timer << 4)) >> 12;
        arg0->unkFC = arg0->workFE = arg0->work100 = c;
        LoneMistMoveTrail(arg0);
        if (--arg0->timer < 0) {
            arg0->stateCount++;
            arg0->timer = rand() % 96;
        }
        break;
    case 4:
        if (TickTimer(arg0) != 0) {
            arg0->stateCount = 0;
        }
        break;
    }
}

void LoneMistHidden(void) {
}

void LoneMistHit(StageActor *arg0) {
    LoneMistSetFrame(arg0->workD4, 1);
    arg0->accel[1] = 0;
}

void LoneMistAbsorbStart(StageActor *arg0) {
    arg0->hitState = 0;
    arg0->timer = 0;
    LoneMistHideSprite(arg0->workD4);
}

void LoneMistAbsorb(StageActor *arg0) {
    typedef struct { u8 pad[0x18]; s16 x18; u8 pad2[0x12]; u16 x2C; } Sub;
    typedef struct { u8 pad[0x20]; Sub *x20; } Obj;
    s32 x;
    s32 d;
    s32 k;
    s32 t;
    s32 v;

    AF(arg0, s16, 0x5C) = 0;
    x = g_PlayerAbsorbCounter;
    if (x == 0) {
        D_sc03_093_801CC568 = 0x2000;
        D_sc03_093_801CC56C = 0x2000;
    }
    x = ((0x90 - x) << 13) / 144;
    k = 0x2000;
    d = D_sc03_093_801CC568 - x;
    if (d > 0) {
        D_sc03_093_801CC568 -= d >> 2;
    } else if (d < 0) {
        D_sc03_093_801CC568 += -d / 4;
    }
    t = D_sc03_093_801CC56C;
    D_sc03_093_801CC56C = k;
    v = D_sc03_093_801CC568 - t + k;
    D_sc03_093_801CC568 = v;
    ((Obj *)arg0)->x20->x2C |= 0x10;
    ((Obj *)arg0)->x20->x18 = v >= 0 ? v : -v;
}

void LoneMistDefeatStart(StageActor *arg0) {
    arg0->timer = 0x40;
    LoneMistHideSprite(arg0->workD4);
}

void LoneMistDefeat(StageActor *arg0) {
    u8 temp_v0;

    temp_v0 = (u32) rsin(arg0->timer << 4) >> 5;
    arg0->work100 = temp_v0;
    arg0->workFE = temp_v0;
    arg0->unkFC = temp_v0;
    if (TickTimer((s32) arg0) != 0) {
        LoneMistRespawnOrDespawn((s32) arg0);
    }
}

void LoneMistRecover(StageActor *arg0) {
    ModelObj *temp_v1;

    LoneMistSetFrame(arg0->workD4, 0);
    arg0->state = 4;
    temp_v1 = arg0->model;
    arg0->hitState = (u16) arg0->init->hitState;
    temp_v1->scale.vy = 0x2000;
    temp_v1->scale.vx = 0x2000;
    LoneMistShowSprite(arg0->workD4);
}

void LoneMistRespawnOrDespawn(StageActor *arg0) {
    ModelObj *temp_v1;

    GainStat0FromActor(arg0);
    if ((arg0->workE4 == 0) && !((u16)arg0->param & 0x800)) {
        ZeroFill(arg0->workD4, 0x38);
        DespawnActor(arg0);
        return;
    }
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = 0;
    if (!((u16)arg0->param & 0x800)) {
        arg0->state = 6;
        HideModel(arg0);
        ZeroFill(arg0->workD4, 0x38);
        return;
    }
    arg0->state = 1;
    arg0->timer = 0x80;
    temp_v1 = arg0->model;
    arg0->hp = (u16) *(u16 *)arg0->init;
    temp_v1->scale.vy = 0x2000;
    temp_v1->scale.vx = 0x2000;
    arg0->work108 = 0;
    arg0->work106 = 0;
    arg0->work104 = 0;
    arg0->work100 = 0;
    arg0->workFE = 0;
    arg0->unkFC = 0;
    arg0->pos[0].h.i = (u16) (u16)arg0->origin[0];
    arg0->pos[1].h.i = (u16) (u16)arg0->origin[1];
    arg0->pos[2].h.i = (u16) (u16)arg0->origin[2];
    LoneMistSetFrame(arg0->workD4, 0);
    SyncModelPos(arg0);
}

s32 LoneMistTouchPlayer(StageActor *arg0) {
    SV8 a;
    SV8 b;

    LocalToWorld((u8 *)g_PlayerModel + 0x34, &D_sc03_093_801A469C[0], &a);
    LocalToWorld((u8 *)g_PlayerModel + 0x34, &D_sc03_093_801A469C[1], &b);
    if (PathHitsModel(arg0->model, arg0->hitData, &a, &b) != 0) {
        HitPlayer(1, 1, arg0->model->rot.vy, 9, &b, &g_GroundNormal);
        return 1;
    }
    return 0;
}

void LoneMistSteerToPlayer(StageActor *arg0, s32 arg1) {
    SMtx m;
    V4 v;

    arg0->work106 += TurnStep(arg0->work106, HeadingToTarget(arg0), arg0->workE8);
    v.y = 0;
    v.x = 0;
    v.z = arg1;
    RotMatrixZYX((u8 *)arg0 + 0x104, &m);
    ApplyMatrixLV(&m, &v, (u8 *)arg0 + 0x10);
}

s32 LoneMistStepImages(StageActor *arg0) {
    s32 *p;
    s32 t;

    if (arg0->workE0 == 0) {
        return 1;
    }
    arg0->workE0--;
    if (arg0->workE0 > 0) {
        return 0;
    }
    p = (s32 *)arg0->ext1;
    p += 2;
    t = *p;
    if (!(t & 0x40000000)) {
        if (t < 0) {
            arg0->workE0 = 0;
            return 1;
        }
    } else {
        p = (s32 *)arg0->ext0;
    }
    arg0->workE0 = p[0];
    arg0->ext1 = p;
    QueueImage(p[1]);
    return 0;
}

void LoneMistSetFrame(s32 arg0, s32 arg1) {
    void *temp_v0;

    if (arg0 != 0) {
        temp_v0 = (arg1 * 4) + &D_sc03_093_801A46AC;
        AF(arg0, u16, 0x28) = (u16) AF(temp_v0, u16, 0);
        AF(arg0, u16, 0x2A) = (u16) AF(temp_v0, u16, 2);
    }
}

s32 LoneMistAllocSprite(void) {
    SpriteRec *temp_v0;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        return 0;
    }
    InitSpriteKind2(temp_v0, (s32) &D_sc03_093_801A4548, 0x298, 0x1B0);
    temp_v0->unk27 = 0x68;
    temp_v0->unk18[1] = 0x1800;
    temp_v0->unk18[0] = 0x1800;
    return temp_v0;
}

void LoneMistShowSprite(s32 arg0) {
    if (arg0 != 0) {
        AF(arg0, s32, 4) = (s32) (AF(arg0, s32, 4) & 0x7FFFFFFF);
    }
}

void LoneMistHideSprite(s32 arg0) {
    if (arg0 != 0) {
        AF(arg0, s32, 4) = (s32) (AF(arg0, s32, 4) | 0x80000000);
    }
}

s32 LoneMistMoveTrail(StageActor *arg0) {
    SV p;
    s32 r;
    u16 m;

    r = MoveCollidePassable(arg0);
    if (D_800B99DA % 24 == 0) {
        p.vx = (u16)arg0->pos[0].h.i;
        p.vy = (u16)arg0->pos[1].h.i;
        p.vz = (u16)arg0->pos[2].h.i;
        p.vy += 0x38;
        LoneMistSpawnTrail(&p, AF(arg0, s16, 0xDE));
    }
    return r == 0;
}

s32 LoneMistInPlayerView(StageActor *arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = (HeadingTo((s32) &g_PlayerPosX, (u8 *)arg0 + 4) - AF(g_PlayerModel, s16, 0x12)) & 0xFFF;
    if (temp_a0 < 0x800) {
        return temp_a0 < (s16) arg1;
    }
    return (0x1000 - temp_a0) < (s16) arg1;
}

s32 LoneMistSpawnTrail(s32 arg0, s32 arg1) {
    u8 *o;
    u8 *t;

    o = (u8 *)SpawnPropAt(0x44, arg0);
    if (o == 0) {
        return 0;
    }
    t = AF(o, u8 *, 0x20);
    AF(t, s32 *, 0x20) = (s32 *)&D_sc03_093_801A46B4;
    AF(t, s16, 0x28) = 0x290;
    AF(t, s16, 0x2A) = 0x1A0;
    AF(t, u8, 0x27) = 0x70;
    AF(t, s16, 0x18) = AF(t, s16, 0x1A) = 1;
    AF(t, s32, 4) |= 0x50000000;
    AF(o, s32, 0x1C) = 1;
    AF(o, s32, 0x2C) = arg1;
    AF(t, u8, 0x24) = AF(t, u8, 0x25) = AF(t, u8, 0x26) = arg1;
    return (s32)o;
}

void LoneMistTrailPropMain(Prop *arg0) {
    u8 *o;
    s16 v;
    s16 h;
    u32 c;

    o = arg0->model;
    if (arg0->state == 0) {
        h = rsin(arg0->timer << 6) * 3 / 2;
        AF(o, s16, 0x18) = h;
        AF(o, s16, 0x1A) = h;
        if (++arg0->timer >= 0x10) {
            arg0->state++;
            arg0->timer = arg0->timer * 2 - 1;
        }
    } else {
        v = rsin(arg0->timer << 5);
        c = (u32) (arg0->unk2C.w * v) >> 12;
        h = v * 3 / 2;
        AF(o, s16, 0x18) = h;
        AF(o, s16, 0x1A) = h;
        AF(o, u8, 0x24) = c;
        AF(o, u8, 0x25) = c;
        AF(o, u8, 0x26) = c;
        if (--arg0->timer == 0) {
            FreeProp(arg0);
        }
    }
}

void VambeeDefeatStart(StageActor *arg0) {
    UV4 a;
    UV4 b;
    u16 s;
    StageActor *o;
    s16 t;
    u16 v;

    GiveItem(0xD);
    if (arg0->kind != 0) {
        b.x = a.x = (u16)arg0->pos[0].h.i;
        b.y = a.y = (u16)arg0->pos[1].h.i;
        b.z = a.z = (u16)arg0->pos[2].h.i;
        a.y -= 8;
        b.y += 8;
        if (!(CollidePath(&a, &b, 0) & 0x1F) && !(arg0->work100 & 0x8000)) {
            s = (u16)arg0->model->rot.vy;
            InitModel(arg0->model, &D_sc03_093_801AECA0);
            SetScript(arg0, &D_sc03_093_801B63E4);
            arg0->model->rot.vy = s;
            o = (u8 *)SpawnActorArg(0x12C, 1, arg0);
            if (o != 0) {
                if (arg0->pos[1].h.i >= 0x10) {
                    FreeActor(o);
                    return;
                }
                o->model->rot.vy = s;
                SnapToGround(o);
                if (arg0->param == 5) {
                    v = (u16)arg0->work100;
                    o->param = 6;
                    o->workFE = 1;
                    o->work100 = v;
                    do {
                        SpawnActorArg(0x12F, 5, o);
                        t = o->workFE + 3;
                        o->workFE = t;
                    } while (t < 0x10);
                    o->workFE = 0;
                }
            }
        }
    }
}

void VambeeInit(StageActor *arg0) {
    s16 t;

    if (SetupActor(arg0, &D_sc03_093_801A890C[arg0->param]) == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->reactive = 1;
    arg0->reactMask = -0x401;
    SpawnShadow(arg0);
    switch (arg0->param) {
    case 0:
        SetScript(arg0, &D_sc03_093_801B52EC);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->params = &D_sc03_093_801A8A44;
        arg0->work100 = arg0->unkFC;
        arg0->unkFC = 0;
        break;
    case 2:
        SetScript(arg0, &D_sc03_093_801B4BB4);
        arg0->state = 9;
        arg0->params = &D_sc03_093_801A8AE4;
        arg0->work100 = arg0->unkFC;
        break;
    case 1:
    case 3:
        SetScript(arg0, &D_sc03_093_801B6264);
        arg0->state = 6;
        arg0->params = &D_sc03_093_801A8B2C;
        break;
    case 4:
        SetScript(arg0, &D_sc03_093_801B52EC);
        arg0->state = 0xD;
        StopWithGravity(arg0);
        arg0->params = &D_sc03_093_801A8A44;
        arg0->unkFC = 0x1E;
        break;
    case 5:
        if (arg0->unkFC != 0) {
            SetScript(arg0, &D_sc03_093_801B60E4);
            arg0->state = 0xE;
            arg0->model->rot.vy = rand() & 0xFFF;
        } else {
            SetScript(arg0, &D_sc03_093_801B52EC);
            arg0->state = 1;
        }
        StopWithGravity(arg0);
        arg0->params = &D_sc03_093_801A8A44;
        arg0->workFE = 1;
        do {
            SpawnActorArg(0x12F, 5, arg0);
            t = arg0->workFE + 1;
            arg0->workFE = t;
        } while (t < 6);
        arg0->workFE = 0;
        break;
    }
    UpdateModelZYX(arg0);
}

void VambeePatrol(StageActor *arg0) {
    s32 vec[8];
    SV a;
    SV b;
    SV c;
    s32 sxy;
    s32 p;
    s32 flag;
    s32 x;
    s32 ax;
    s32 r;

    if (arg0->animFlags & 0x4000) {
        SetScript(arg0, &D_sc03_093_801B52EC);
        arg0->workFE = 0;
    }
    arg0->unkFC++;
    if (GroundDistSqTo(arg0, (u8 *)arg0 + 0x88) >= 0x1000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, (u8 *)arg0 + 0x88), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    vec[0] = 0;
    vec[1] = 0;
    vec[2] = -(arg0->unkFC << 17) / 24;
    SetLocalVelocityXZ(arg0, vec);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, (u8 *)arg0 + 0x88), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    r = 0x30;
    a.vx = arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.vy = arg0->pos[1].h.i - 0x20;
    a.vz = arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.vx = a.vx;
    b.vy = a.vy + 0x60;
    b.vz = a.vz;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    if (arg0->workFE == 0 && TargetInSight(arg0, 0x200, 0x40000) == 1) {
        SetScript(arg0, &D_sc03_093_801B4C5C);
        arg0->state = 2;
        c.vx = arg0->model->coord.coord.t[0];
        c.vy = arg0->model->coord.coord.t[1];
        c.vz = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&c, &sxy, &p, &flag);
        if (flag >= 0 && (u16)(((s16 *)&sxy)[0] + 0x9F) < 0x13F && (u16)(((s16 *)&sxy)[1] + 0x77) < 0xEF) {
            x = ((s16 *)&sxy)[0];
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = (0xA0 - ax) * 0x7F / 160;
            x = (x + 0xA0) / 20;
            if (x == 16) {
                x = 15;
            }
            x <<= 8;
            PlaySoundId(0xA9B, (u16)(ax | 0x3000 | x));
        }
    }
    if (arg0->unkFC == 0x18) {
        arg0->unkFC = 0;
    }
}

void VambeeChase(StageActor *arg0) {
    s32 v[4];
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    s32 t;
    s32 r;

    arg0->unkFC++;
    v[0] = 0;
    v[1] = 0;
    v[2] = -(arg0->unkFC << 17) / 36;
    SetLocalVelocityXZ(arg0, v);
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    r = 0x30;
    a.x = (u16)arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.y = (u16)arg0->pos[1].h.i - 0x20;
    a.z = (u16)arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.x = a.x;
    b.y = a.y + 0x60;
    b.z = a.z;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    t = DistSqToTarget(arg0);
    if (t < 0x1001 && TargetInFront(arg0, 0x200) == 1) {
        if (!(rand() & 3)) {
            SetScript(arg0, &D_sc03_093_801B5BEC);
            arg0->state = 5;
        } else {
            SetScript(arg0, &D_sc03_093_801B556C);
            arg0->state = 0xF;
        }
    }
    if (t > 0x40000) {
        SetScript(arg0, &D_sc03_093_801B5DF4);
        arg0->state = 1;
        arg0->unkFC = 0;
        arg0->workFE = 1;
    }
    if (arg0->unkFC == 0x24) {
        arg0->unkFC = 0;
    }
}

void VambeePatrolSteady(StageActor *arg0) {
    u8 unused[0x10];
    SV4 p;
    s32 sxy;
    s32 pp;
    s32 flag;
    u8 *q;
    s32 x;
    s32 a;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x1000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    SetLocalVelocityXZ(arg0, &D_sc03_093_801A8BA4);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x20);
        arg0->model->rot.vy &= 0xFFF;
    }
    if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 7;
        p.x = arg0->model->coord.coord.t[0];
        p.y = arg0->model->coord.coord.t[1];
        p.z = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&p, &sxy, &pp, &flag);
        if (flag >= 0 && ((s16 *)&sxy)[0] >= -0x9F && ((s16 *)&sxy)[0] < 0xA0 && ((s16 *)&sxy)[1] >= -0x77 && ((s16 *)&sxy)[1] < 0x78) {
            x = ((s16 *)&sxy)[0];
            a = x;
            if (x < 0) {
                a = -x;
            }
            a = (0xA0 - a) * 0x7F / 160;
            x = (x + 0xA0) / 20;
            if (x == 0x10) {
                x = 0xF;
            }
            x <<= 8;
            PlaySoundId(0xA9B, (u16)(a | 0x3000 | x));
        }
    }
}

void VambeeChaseSteady(StageActor *arg0) {
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    s32 t;
    s32 r;

    SetLocalVelocityXZ(arg0, &D_sc03_093_801A8BA4);
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    arg0->model->rot.vy &= 0xFFF;
    if (!(MoveOnGround(arg0) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[1].w = arg0->prev[1].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    r = 0x30;
    a.x = (u16)arg0->pos[0].h.i - ((rsin((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    a.y = (u16)arg0->pos[1].h.i - 0x20;
    a.z = (u16)arg0->pos[2].h.i - ((rcos((u16)arg0->model->rot.vy & 0xFFF) * r) >> 12);
    b.x = a.x;
    b.y = a.y + 0x60;
    b.z = a.z;
    if (!(TraceMap(1, &a, &b) & 0x6000)) {
        arg0->pos[0].w = arg0->prev[0].w;
        arg0->pos[2].w = arg0->prev[2].w;
    }
    t = DistSqToTarget(arg0);
    if (t < 0x2401 && TargetInFront(arg0, 0x200) == 1) {
        arg0->state = 0x11;
        SetScript(arg0, &D_sc03_093_801B58AC);
    }
    if (t > 0x40000) {
        arg0->state = 6;
    }
}

void VambeeHover(StageActor *arg0) {
    SV4 p;
    s32 sxy;
    s32 pp;
    s32 flag;
    s32 x;
    s16 y;

    if (arg0->index == 0xD) {
        p.x = arg0->model->coord.coord.t[0];
        p.y = arg0->model->coord.coord.t[1];
        p.z = arg0->model->coord.coord.t[2];
        SetRotMatrix(&D_800AF630.wsm);
        SetTransMatrix(&D_800AF648);
        RotTransPers(&p, &sxy, &pp, &flag);
        if (flag >= 0 && ((s16 *)&sxy)[0] >= -0x9F && ((s16 *)&sxy)[0] < 0xA0 && ((s16 *)&sxy)[1] >= -0x77 && ((s16 *)&sxy)[1] < 0x78) {
            x = ((s16 *)&sxy)[0];
            if (x < 0) {
                x = -x;
            }
            x = (0xA0 - x) * 0x7F / 160;
            PlaySoundId(0x702, (u16)(x | 0x1000));
        }
    }
    if (DistSqToTarget(arg0) <= 0x24000) {
        if (++arg0->work102 >= 0x78) {
            if (!((u16)arg0->work100 & 0x2000)) {
                SetScript(arg0, &D_sc03_093_801B63FC);
                arg0->state = 0xA;
                arg0->work102 = 0;
                arg0->hitData = (s32)&D_sc03_093_801A88DC | 0x40000000 | 0x20000000;
            }
        }
    }
    arg0->model->rot.vy += TurnStepToTarget(arg0, 0x10);
    AF(arg0->model, u16, 0x12) &= 0xFFF;
    y = arg0->pos[1].h.i;
    if (y <= D_80126B62 - 0x100) {
        arg0->pos[1].h.i = y + 8;
    } else if (y >= D_80126B62 - 0x80) {
        arg0->pos[1].h.i = y - 8;
    }
    SetLocalVelocityXZ(arg0, &D_sc03_093_801A8BB0);
    MoveCollide(arg0);
}

void VambeeSwoop(StageActor *arg0) {
    s32 v[4];
    s32 d;
    s16 y;

    if (arg0->index == 0xA) {
        arg0->animTimer = 0;
    }
    arg0->model->rot.vy += TurnStepToTarget(arg0, 4);
    arg0->model->rot.vy &= 0xFFF;
    v[0] = 0;
    v[1] = 0;
    d = arg0->pos[0].w - g_PlayerPosX;
    v[2] = d;
    if (d > 0) {
        v[2] = -d;
    }
    d = arg0->pos[2].w - D_80126B64;
    v[3] = d;
    if (d > 0) {
        v[3] = -d;
    }
    v[2] = (v[2] + v[3]) >> 4;
    SetLocalVelocityXZ(arg0, v);
    y = arg0->pos[1].h.i;
    if (y <= D_80126B62 - 0xA) {
        arg0->pos[1].h.i = y + 8;
    } else if (y >= D_80126B62) {
        arg0->pos[1].h.i = y - 8;
    } else if (arg0->index == 0xA) {
        arg0->state = 0xB;
        arg0->animTimer = 1;
    }
    MoveCollide(arg0);
}

void VambeeMain(StageActor *arg0) {
    u8 *p;
    s32 i;

    D_sc03_093_801A8BC8[arg0->state]();
    if (arg0->kind != 0 && ((u16)arg0->work100 & 0x1000)) {
        for (p = &g_Actors, i = 0; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == 0x15E) {
                if (arg0->pos[0].h.i < AF(p, s16, 6) + 0xF0) {
                    arg0->pos[0].h.i = AF(p, s16, 6) + 0xF0;
                }
                return;
            }
        }
    }
}

void ThrowShotSettle(StageActor *arg0) {
    s16 v[8];
    s32 r[2];
    s32 t;
    u8 *o;
    u8 *g;

    g = g_ActiveCamera;
    arg0->timer -= 1;
    v[1] = AF(g, s32, 0x5C);
    v[3] = AF(g, s32, 0x60);
    v[5] = AF(g, s32, 0x64);
    HeadingPitchTo(r, (u8 *)arg0 + 4, v);
    arg0->model->rot.vx = (r[0] + 0x400) & 0xFFF;
    arg0->model->scale.vx += 0x55;
    arg0->model->scale.vy += 0x55;
    t = arg0->timer;
    if (t == 0xF) {
        PlaySoundId(0xCBA, 0);
        t = arg0->timer;
    }
    if (t < 0x10) {
        if (t == 0) {
            FreeActor(arg0);
            return;
        }
        o = (u8 *) SpawnKind205(arg0, 0);
        if (o != 0) {
            AF(o, s16, 0x16) = -4;
            AF(o, s16, 0x12) = (rand() & 7) - 4;
            AF(o, s16, 0x1A) = (rand() & 7) - 4;
            AF(o, s16, 6) += (rand() & 0x1F) - 0x10;
            AF(o, s16, 0xE) += (rand() & 0x1F) - 0x10;
        }
    }
}

void ThrowShotMain(StageActor *arg0) {
    D_sc03_093_801A8C58[arg0->state]();
    if (arg0->kind != 0) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer((s32) arg0, (s32) ((u16)arg0->model->scale.vx << 0x10) >> 0x18, 0x14) == 1) {
            FreeActor((s32) arg0);
            return;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
        UpdateModelYXZ(arg0);
    }
}

void HurlShotMain(StageActor *arg0) {
    D_sc03_093_801A8DB8[arg0->state]();
    if (arg0->kind != 0) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer(arg0, 0x10, 0x16) == 1) {
            s16 *q = &g_PlayerHitKind;
            *q |= 0x200;
            FreeActor(arg0);
            return;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
    }
}

void VambeeRecover_1(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x1F) {
        SetReactionStep(arg0, 6);
        return;
    }
    SetScript(arg0, &D_sc03_093_801B617C);
    arg0->state = 1;
    arg0->hitState = 0xAA10;
    arg0->params = &D_sc03_093_801A8A44;
    arg0->unkFC = 0;
    arg0->hitData = (s32)&D_sc03_093_801A88DC | 0x40000000 | 0x20000000;
    arg0->origin[0] = (u16)arg0->pos[0].h.i;
    arg0->origin[1] = (u16)arg0->pos[1].h.i;
    arg0->origin[2] = (u16)arg0->pos[2].h.i;
}

void func_sc03_093_801839C8(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x1F) {
        arg0->work100 |= 0x8000;
        SetReactionStep(arg0, 6);
        return;
    }
    if ((u8 *)arg0->script == &D_sc03_093_801B4734) {
        SetScript(arg0, &D_sc03_093_801B452C);
        arg0->state = 0x14;
        arg0->stateCount = 1;
        arg0->workFE = 0;
        arg0->ext0 = &D_sc03_093_801B52EC;
    } else {
        if (arg0->workFE != 0) {
            SetScript(arg0, &D_sc03_093_801B5DF4);
        } else {
            SetScript(arg0, &D_sc03_093_801B52EC);
        }
        arg0->state = 1;
    }
    arg0->unkFC = 0;
    arg0->hitState = 0xAA10;
}

void func_sc03_093_80183AE4(StageActor *arg0) {
    s32 temp_v0;

    if (arg0->kind != 0) {
        if (arg0->param == 4) {
            temp_v0 = SpawnActorArg(0x12C, 4, (s32) arg0);
            if (temp_v0 != 0) {
                AF(temp_v0, u16, 6) = (u16) (u16)arg0->origin[0];
                AF(temp_v0, u16, 0x88) = (u16) (u16)arg0->origin[0];
                AF(temp_v0, u16, 0xE) = (u16) (u16)arg0->origin[2];
                AF(temp_v0, u16, 0x8C) = (u16) (u16)arg0->origin[2];
                AF(temp_v0, s16, 0xA) = (s16) ((u16)arg0->origin[1] - 0x400);
                AF(temp_v0, u16, 0x8A) = (u16) (u16)arg0->origin[1];
                UpdateModelZYX(temp_v0);
            }
        }
        if (IsPlayerHitBy((s32) arg0) != 0) {
            ClearPlayerHitBy((s32) arg0);
        }
        if ((s32)arg0->init != 0) {
            GainStat0FromActor((s32) arg0);
        }
        DespawnActor((s32) arg0);
    }
}

void func_sc03_093_80183BC4(StageActor *arg0) {
    SV8 a;
    SV8 b;

    if (arg0->index >= 8) {
        arg0->workFE = 1;
        SetLocalVelocityXZ(arg0, &D_sc03_093_801A88C0);
        if (!(MoveOnGround(arg0) & 0x6000)) {
            a.x = (u16)arg0->prev[0].h.i;
            a.y = (u16)arg0->prev[1].h.i;
            a.z = (u16)arg0->prev[2].h.i;
            b = a;
            b.y += 8;
            if (TraceMap(1, &a, &b) != 0) {
                arg0->pos[0].w = arg0->prev[0].w;
                arg0->pos[1].w = arg0->prev[1].w;
                arg0->pos[2].w = arg0->prev[2].w;
            }
        }
    }
}

void VambeeGrabbedStart(StageActor *arg0) {
    arg0->work100 = (u16) ((u16)arg0->work100 | 0x8000);
    arg0->hitDamage = (u16) ((u16)arg0->hitDamage * 4);
    TakeDamageAndRecoil();
    arg0->reactMode = 0;
    arg0->animTimer = 0;
    StopWithGravity((s32) arg0);
    PlayParamScript((s32) arg0, 8);
    PlaySoundId(0xA74, 0);
}

void VambeeStunStart(StageActor *arg0) {
    arg0->workFE = 0;
    if (IsPlayerHitBy((s32) arg0) != 0) {
        ClearPlayerHitBy((s32) arg0);
    }
}

void VambeeRecover_2(StageActor *arg0) {
    SV a;
    SV b;
    u16 x, y, z;

    x = (u16)arg0->pos[0].h.i;
    a.vx = x;
    b.vx = x;
    y = (u16)arg0->pos[1].h.i;
    a.vy = y;
    b.vy = y;
    z = (u16)arg0->pos[2].h.i;
    a.vy = y - 8;
    b.vy = y + 8;
    a.vz = z;
    b.vz = z;
    if (CollidePath(&a, &b, 0) & 0x19) {
        SetReactionStep(arg0, 6);
        return;
    }
    SetScript(arg0, &D_sc03_093_801B6264);
    arg0->state = 6;
    arg0->hitState = 0xA810;
}

void VambeeRecoil(Mover *arg0) {
    UV4 a;
    UV4 b;

    SetLocalVelocityXZ(arg0, &D_sc03_093_801A88C0);
    if (!(MoveOnGround(arg0) & 0x6000)) {
        a.x = (u16)arg0->prev[0].h.i;
        a.y = (u16)arg0->prev[1].h.i;
        a.z = (u16)arg0->prev[2].h.i;
        b = a;
        b.y += 8;
        if (TraceMap(1, &a, &b) != 0) {
            arg0->pos[0].w = arg0->prev[0].w;
            arg0->pos[1].w = arg0->prev[1].w;
            arg0->pos[2].w = arg0->prev[2].w;
        }
    }
}

void func_sc03_093_80183EA4(StageActor *arg0) {
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts & ~4);
    SetLocalVelocity((s32) arg0, (s32) &D_sc03_093_801A88D0);
}

void func_sc03_093_80183ED8(StageActor *arg0) {
    if (AF(arg0, u8, 0x5E) == 0x23) {
        arg0->work100 = (u16) ((u16)arg0->work100 | 0x4000);
    }
    if (IsPlayerHitBy((s32) arg0) != 0) {
        ClearPlayerHitBy((s32) arg0);
    }
}

void func_sc03_093_80183F34(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) != 0) {
        ClearPlayerHitBy(arg0);
    }
}

void VambeeNotice(StageActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->animFlags & 0x4000) {
        SetScript((s32) arg0, (s32) &D_sc03_093_801B4DCC, arg2);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 1;
    }
}

void VambeeHoldStrike(StageActor *arg0) {
    s32 temp_v1;

    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc03_093_801B4DCC);
        arg0->state = 0x13;
        arg0->stateCount = 3;
        arg0->unkFC = 0;
        arg0->timer = 0x1E;
    }
    temp_v1 = arg0->index;
    if ((temp_v1 == 0xA || temp_v1 == 0x1A) && ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_093_801A8B84, (s32) &D_sc03_093_801A8B8C) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            QueueGrabbedDamage(3, 0x18);
        } else {
            QueueGrabbedDamage(1, 0x14);
        }
    }
}

void VambeeThrow(StageActor *arg0) {
    s32 var_a0;

    if (arg0->index == 0x17) {
        if (arg0->param == 2) {
            var_a0 = 0x1A7;
        } else {
            PlaySoundId(0xCB3, 0);
            var_a0 = 0x19F;
        }
        SpawnActor(var_a0, (s32) arg0);
    }
    if (arg0->animFlags & 0x4000) {
        SetScript((s32) arg0, (s32) &D_sc03_093_801B4DCC);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 0;
    }
}

void VambeeHoldStrikeSteady(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc03_093_801B5AE4);
        arg0->stateCount = 7;
        arg0->state = 0x13;
        arg0->timer = 0x1E;
    }
    if (arg0->index == 0x17 && ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_093_801A8B84, (s32) &D_sc03_093_801A8B8C) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            QueueGrabbedDamage(3, 0x18);
        } else {
            QueueGrabbedDamage(1, 0x14);
        }
    }
}

void VambeeSwoopStrike(StageActor *arg0) {
    if (arg0->animFlags & 0x4000) {
        arg0->state = 0xC;
        SetLocalVelocityXZ((s32) arg0, (s32) &D_sc03_093_801A8BBC);
        arg0->vel[1].h.i = -8;
        SetScript((s32) arg0, (s32) &D_sc03_093_801B4BB4);
        arg0->animTimer = 1;
    }
    if (arg0->index == 0xF && ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc03_093_801A8B94, (s32) &D_sc03_093_801A8B9C, 0x14) == 1) {
        PlaySoundId(0xCB2, 0);
        if ((u16)((u16)arg0->param - 2) < 2) {
            s16 *q = &g_PlayerHitKind;
            g_PlayerHitDamage = 0x18;
            *q |= 0x2000;
        }
    }
}

void VambeeRise(StageActor *arg0) {
    u16 temp_v0;

    if (arg0->index == 0xD) {
        PlaySoundId(0x702, 0x107F);
    }
    MoveCollide((s32) arg0);
    temp_v0 = (u16)arg0->work102 + 1;
    arg0->work102 = temp_v0;
    if ((s16) temp_v0 == 0x1E) {
        arg0->state = 9;
        SetScript((s32) arg0, (s32) &D_sc03_093_801B4BB4);
        arg0->work102 = 0U;
        arg0->vel[1].w = 0;
        arg0->hitData = (s32) ((s32) &D_sc03_093_801A88EC | 0x40000000 | 0x20000000);
    }
}

void VambeeDropIn(StageActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 1);
        return;
    }
    if (MoveCollide((s32) arg0) & 0x6000) {
        arg0->state = 1;
    }
}

void VambeeIdle(void) {
}

void VambeeGrab(StageActor *arg0) {
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_093_801A8B84, (s32) &D_sc03_093_801A8B8C) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x10;
        SetScript(arg0, (s32) &D_sc03_093_801B5674);
        return;
    }
    SetScript(arg0, (s32) &D_sc03_093_801B5DF4);
    arg0->state = 3;
    arg0->unkFC = 0;
    arg0->workFE = 1;
}

void VambeeGrabCheck(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc03_093_801B5DF4);
        arg0->state = 3;
        arg0->unkFC = 0;
        return;
    }
    arg0->state = 4;
}

void VambeeGrabSteady(StageActor *arg0) {
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc03_093_801A8B84, (s32) &D_sc03_093_801A8B8C) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x12;
        SetScript(arg0, (s32) &D_sc03_093_801B59B4);
        return;
    }
    SetScript(arg0, (s32) &D_sc03_093_801B6264);
    arg0->state = 6;
}

void VambeeGrabCheckSteady(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc03_093_801B5AE4);
        arg0->state = 6;
    } else {
        arg0->state = 8;
    }
}

void VambeeWaitTimer(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        arg0->state = (u16) arg0->stateCount;
    }
}

void VambeeWaitClip(StageActor *arg0, s32 arg1, s32 arg2) {
    if ((arg0->animFlags & 0x4000) || (arg0->animTimer == 0)) {
        arg0->state = (u16) arg0->stateCount;
        SetScript((s32) arg0, arg0->ext0, arg2);
    }
}

void ThrowShotInit(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc03_093_801A8C1C);
    SetScript((s32) arg0, (s32) &D_sc03_093_801A8C34);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc03_093_801A8C4C);
    arg0->state = 1;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x90);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - (rsin((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - (rcos((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
}

void ThrowShotFly(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v1;

    if (MoveCollide(arg0) & 0x2000) {
        temp_v1 = arg0->model;
        arg0->state = 2;
        arg0->timer = 0x3C;
        arg0->animTimer = 1;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x08000000);
        arg0->model->rot.vy = 0;
        PlaySoundId(0xCB4, 0);
    }
}

void HurlShotInit(StageActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
        return;
    }
    func_8001CA1C(temp_v0, (s32) &D_sc03_093_801A8C64);
    SetScript((s32) arg0, (s32) &D_sc03_093_801A8D24);
    arg0->index = (s32) (rand() & 0xF);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc03_093_801A8DAC);
    temp_v1 = arg0->model;
    arg0->state = 1;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x90);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - (rsin((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - (rcos((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
}

void HurlShotFly(Mover *arg0) {
    if (MoveCollide(arg0) & 0x2000) {
        arg0->state = 2;
    }
}

void HurlShotSquash(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->model;
    temp_v1->scale.vx = (u16) ((u16)temp_v1->scale.vx + 0x200);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vy = (u16) ((u16)temp_v1_2->scale.vy - 0x200);
    if ((s16) (u16)arg0->model->scale.vy < 0x401) {
        FreeActor((s32) arg0, arg1);
    }
}

extern s32 SpawnPropFrom();

void CrushBlockDust(StageActor *o, s32 arg1) {
    u8 *p;
    s32 i;

    switch (arg1) {
    case 0:
        for (i = 0; i < 0x1000; i += 0x200) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s32, 0x10) = rsin(i) << 8;
                AF(p, s32, 0x18) = rcos(i) << 8;
                AF(p, s16, 0xA) += 0x60;
            }
        }
        break;
    case 1:
        for (i = 0; i < 0x1000; i += 0x200) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s32, 0x10) = rsin(i) << 8;
                AF(p, s32, 0x14) = rcos(i) << 8;
                AF(p, s16, 0xE) += 0x60;
            }
        }
        break;
    case 2:
        for (i = 0; i < 0x1000; i += 0x200) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s32, 0x10) = rsin(i) << 8;
                AF(p, s32, 0x14) = rcos(i) << 8;
                AF(p, s16, 0xE) -= 0x60;
            }
        }
        break;
    case 3:
        for (i = 0; i < 0x1000; i += 0x200) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s32, 0x14) = rsin(i) << 8;
                AF(p, s32, 0x18) = rcos(i) << 8;
                AF(p, s16, 0x6) += 0x60;
            }
        }
        break;
    case 4:
        for (i = 0; i < 0x1000; i += 0x200) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s32, 0x14) = rsin(i) << 8;
                AF(p, s32, 0x18) = rcos(i) << 8;
                AF(p, s16, 0x6) -= 0x60;
            }
        }
        break;
    case 5:
        if (o->unkFC == 1) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x12) = 0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0xE) += 0x30;
                AF(p, s16, 0x6) += rand() & 0x3F;
            }
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x12) = -0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0xE) += 0x30;
                AF(p, s16, 0x6) -= rand() & 0x3F;
            }
        } else if (o->unkFC == 2) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x12) = 0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0xE) -= 0x30;
                AF(p, s16, 0x6) += rand() & 0x3F;
            }
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x12) = -0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0xE) -= 0x30;
                AF(p, s16, 0x6) -= rand() & 0x3F;
            }
        } else if (o->unkFC == 3) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x1A) = 0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0x6) += 0x30;
                AF(p, s16, 0xE) += rand() & 0x3F;
            }
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x1A) = -0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0x6) += 0x30;
                AF(p, s16, 0xE) -= rand() & 0x3F;
            }
        } else if (o->unkFC == 4) {
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x1A) = 0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0x6) -= 0x30;
                AF(p, s16, 0xE) += rand() & 0x3F;
            }
            p = (u8 *)SpawnPropFrom(o, 0x40);
            if (p != 0) {
                AF(AF(p, u8 *, 0x20), s16, 0x18) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1A) = 0x7000;
                AF(AF(p, u8 *, 0x20), s16, 0x1C) = 0x7000;
                AF(p, s16, 0x1A) = -0x10;
                AF(p, s16, 0xA) += 0x60;
                AF(p, s16, 0x6) -= 0x30;
                AF(p, s16, 0xE) -= rand() & 0x3F;
            }
        }
        break;
    }
}

s32 CrushBlockPushFace(StageActor *arg0) {
    SV8 a;
    SV8 b;
    s32 i;
    s32 j;
    u16 x;
    u16 y;
    u16 z;
    s32 ret;

    switch (arg0->unkFC) {
    case 1:
        a.z = 0x60;
        b.z = 0x80;
        for (i = -0x50; i < 0x60; i += 0x20) {
            a.y = i;
            b.y = i;
            for (j = -0x50; j < 0x60; j += 0x20) {
                a.x = j;
                b.x = j;
                if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
                    g_PlayerHitKind = 0x4004;
                }
            }
        }
        break;
    case 2:
        a.z = -0x60;
        b.z = -0x80;
        for (i = -0x50; i < 0x60; i += 0x20) {
            a.y = i;
            b.y = i;
            for (j = -0x50; j < 0x60; j += 0x20) {
                a.x = j;
                b.x = j;
                if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
                    g_PlayerHitKind = 0x4004;
                }
            }
        }
        break;
    case 3:
        a.x = 0x60;
        b.x = 0x80;
        for (i = -0x50; i < 0x60; i += 0x20) {
            a.y = i;
            b.y = i;
            for (j = -0x50; j < 0x60; j += 0x20) {
                a.z = j;
                b.z = j;
                if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
                    g_PlayerHitKind = 0x4004;
                }
            }
        }
        break;
    case 4:
        a.x = -0x60;
        b.x = -0x80;
        for (i = -0x50; i < 0x60; i += 0x20) {
            a.y = i;
            b.y = i;
            for (j = -0x50; j < 0x60; j += 0x20) {
                a.z = j;
                b.z = j;
                if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
                    g_PlayerHitKind = 0x4004;
                }
            }
        }
        break;
    }
    a.x = x = (u16)arg0->pos[0].h.i + D_sc03_093_801C5E68[arg0->unkFC - 1].x;
    a.y = y = (u16)arg0->pos[1].h.i + D_sc03_093_801C5E68[arg0->unkFC - 1].y;
    a.z = z = (u16)arg0->pos[2].h.i + D_sc03_093_801C5E68[arg0->unkFC - 1].z;
    b.x = x + D_sc03_093_801C5E88[arg0->unkFC - 1].x;
    b.y = y + D_sc03_093_801C5E88[arg0->unkFC - 1].y;
    b.z = z + D_sc03_093_801C5E88[arg0->unkFC - 1].z;
    if (TraceMap(0, &a, &b) & 0x8000) {
        arg0->pos[0].h.i = b.x - D_sc03_093_801C5EA8[arg0->unkFC - 1].x;
        arg0->pos[2].h.i = b.z - D_sc03_093_801C5EA8[arg0->unkFC - 1].z;
        CrushBlockDust(arg0, arg0->unkFC);
        return 0;
    }
    return 1;
}

void CrushBlockDrop(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 i;
    s32 j;
    u16 y;
    u16 t;

    MoveCollide(o);
    a.x = (u16)o->pos[0].h.i;
    y = (u16)o->pos[1].h.i;
    a.y = y + 0x50;
    a.z = (u16)o->pos[2].h.i;
    b.x = a.x;
    b.y = y + 0x70;
    b.z = a.z;
    if (TraceMap(1, &a, &b) != 0) {
        t = b.y;
        o->state = 4;
        o->timer = 0x1E;
        o->pos[1].h.i = t - 0x60;
        CrushBlockDust(o, 0);
        o->workFE = 0x40;
        PlaySoundAtActor(o, 0x6F1, 0);
    }
    a.y = 0x60;
    b.y = 0x80;
    for (i = -0x50; i < 0x60; i += 0x20) {
        a.x = i;
        b.x = i;
        for (j = -0x50; j < 0x60; j += 0x20) {
            a.z = j;
            b.z = j;
            if (ActorSegmentHitsPlayer(o, &a, &b) == 1) {
                g_PlayerHitKind = 0x4002;
            }
        }
    }
}

void CrushBlockSlide(StageActor *o) {
    SV8 a;
    SV8 b;
    XY d;
    u8 unused[4];
    s32 n;

    if (AF(o, s16, 0xDC) != 0) {
        if (--AF(o, s16, 0xDC) == 0) {
            o->vel[0].w = 0;
            o->accel[0] = 0;
            o->vel[1].w = 0;
            o->accel[1] = 0;
            o->vel[2].w = 0;
            o->accel[2] = 0;
            if (o->param == 1) {
                if (o->unkFC == 2) {
                    o->unkFC = 1;
                    o->vel[2].h.i = 4;
                    o->accel[2] = 0x4000;
                } else {
                    o->unkFC = 2;
                    o->vel[2].h.i = -4;
                    o->accel[2] = -0x4000;
                }
            } else {
                if (o->unkFC == 4) {
                    o->unkFC = 3;
                    o->vel[0].h.i = 4;
                    o->accel[0] = 0x4000;
                } else {
                    o->unkFC = 4;
                    o->vel[0].h.i = -4;
                    o->accel[0] = -0x4000;
                }
            }
        }
        return;
    }
    MoveCollide(o);
    if (CrushBlockPushFace(o) == 0) {
        AF(o, s16, 0xDC) = 0x1E;
        return;
    }
    a.x = (u16)o->pos[0].h.i + D_sc03_093_801C5EC8[o->unkFC - 1].x;
    a.y = (u16)o->pos[1].h.i + D_sc03_093_801C5ECA[o->unkFC - 1].x;
    a.z = (u16)o->pos[2].h.i + D_sc03_093_801C5ECC[o->unkFC - 1].x;
    b.x = a.x;
    b.y = a.y + 0x20;
    b.z = a.z;
    if (TraceMap(1, &a, &b) != 0) {
        CrushBlockDust(o, 5);
        o->unk84 = 1;
        a.x = a.y = a.z = 0;
        ActorPointScreenPos(&d, o, &a);
        n = d.x * d.x + d.y * d.y;
        if (n > 40000) {
            n = 40000;
        }
        PlaySoundFor(0x6F0, (u16)((0x7F - n * 127 / 40000) | 0x1000), o->id);
    } else if (o->unk84 != 0) {
        o->unk84 = 0;
        PlaySoundFor(4, 0x6F0, o->id);
    }
}

void CrushBlock(StageActor *arg0) {
    D_sc03_093_801C5EE8[arg0->state]();
}

void DustSpriteMain(Prop *arg0) {
    D_sc03_093_801C5EFC[arg0->state]();
}

void CrushBlockInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_093_801C5E34) != 0) {
        arg0->reactive = 1;
        SetScript(arg0, (s32) &D_sc03_093_80186204);
        arg0->targetClass = 0;
        StopWithGravity(arg0);
        if (arg0->param == 0) {
            arg0->state = 1;
        } else {
            arg0->state = 3;
            if (arg0->param == 1) {
                arg0->unkFC = 2;
            } else {
                arg0->unkFC = 3;
            }
            AF(arg0, s16, 0xDC) = 0x1E;
        }
        SpawnActor(0x1C4, arg0);
    }
}

void CrushBlockWait(StageActor *arg0) {
    u16 temp_v0;

    temp_v0 = AF(arg0, u16, 0xDC) - 1;
    AF(arg0, u16, 0xDC) = temp_v0;
    if ((temp_v0 << 0x10) == 0) {
        AF(arg0, u16, 0xDC) = 0x1EU;
        arg0->state = 2;
    }
}

void CrushBlockRise(StageActor *o) {
    if (o->timer == 0) {
        o->pos[1].h.i -= 4;
        if (--o->workFE == 0) {
            StopWithGravity(o);
            o->state = 1;
        }
    } else {
        o->timer--;
    }
}

void DustSpriteInit(Prop *arg0) {
    void *temp_a0;

    AF(arg0->model, s32 *, 0x20) = &D_800D387C;
    temp_a0 = arg0->model;
    AF(temp_a0, s32, 4) = (s32) (AF(temp_a0, s32, 4) | 0x50000000);
    AF(arg0->model, u8, 0x27) = 0x9C;
    StartSpriteAnim((s32) arg0->model, (s32) ((u8 *)arg0 + 0x24), (s32) &D_800D3888);
    arg0->state = (u16) (arg0->state + 1);
}

void DustSpriteStep_1(Prop *arg0, s32 arg1) {
    MoveProp(arg0, arg1);
    if (StepSpriteAnim(arg0->model, (u8 *)arg0 + 0x24) != 0) {
        FreeProp(arg0);
    }
}

void func_sc03_093_80185960(s32 arg0) {
    func_sc03_093_8017F708(arg0);
}

void func_sc03_093_80185980(s32 arg0) {
    RideCartResetLean(arg0);
}

void RoomLightsMain(StageActor *arg0) {
    D_sc03_093_801C987C[arg0->state]();
}

void RoomLightsInit(StageActor *arg0) {
    Blk30 *p;

    arg0->workFE = 0;
    switch (arg0->unkFC) {
    case 0:
        SetAmbientColor(D_sc03_093_801C979C, D_sc03_093_801C979E, D_sc03_093_801C97A0);
        p = &D_sc03_093_801C97A4;
        SetState(arg0, 1);
        break;
    case 1:
        SetAmbientColor(D_sc03_093_801C97D4, D_sc03_093_801C97D6, D_sc03_093_801C97D8);
        p = &D_sc03_093_801C97DC;
        SetState(arg0, 2);
        break;
    case 2:
        SetAmbientColor(D_sc03_093_801C980C, D_sc03_093_801C980E, D_sc03_093_801C9810);
        p = &D_sc03_093_801C9814;
        SetState(arg0, 3);
        break;
    case 3:
        SetAmbientColor(D_sc03_093_801C979C, D_sc03_093_801C979E, D_sc03_093_801C97A0);
        p = &D_sc03_093_801C97A4;
        SetState(arg0, 4);
        break;
    case 4:
        SetAmbientColor(D_sc03_093_801C9844, D_sc03_093_801C9846, D_sc03_093_801C9848);
        p = &D_sc03_093_801C984C;
        SetState(arg0, 5);
        break;
    }
    g_Lights.a = p->a;
    g_Lights.b = p->b;
    g_Lights.c = p->c;
    ApplyLight(0, &g_Lights.a);
    ApplyLight(1, &g_Lights.b);
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2Wide(StageActor *arg0) {
    g_Lights.c = D_sc03_093_801C97C4;
    D_800A5EB0 = rsin(arg0->workFE) * 10 / 4096 - 5;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2(StageActor *arg0) {
    g_Lights.c = D_sc03_093_801C97FC;
    D_800A5EB0 = rsin(arg0->workFE) * 6 / 4096 - 3;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight0(StageActor *arg0) {
    g_Lights.a = D_sc03_093_801C9814.a;
    D_800A5E90 = rsin(arg0->workFE) * 20 / 4096 - 10;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}

void RoomLightsSteady(void) {
}

void RoomLightsWaverLight0Raised(StageActor *arg0) {
    g_Lights.a = D_sc03_093_801C984C.a;
    D_800A5E90 = rsin(arg0->workFE) / 512 + 8;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}
