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
extern void (*D_sc02_037_80187708[])();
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
extern void (*D_sc02_037_80187760[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc02_037_80187774[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc02_037_80187788[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc02_037_80187808[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc02_037_80187810[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc02_037_8018781C[])();
extern void func_800D1E28();
extern u8 D_sc02_037_80187828;
extern void StartPlayerActionScript();
extern u8 D_sc02_037_8018782C;
extern void RoomCameraUpdate();
extern void (*D_sc02_037_80187840[])();
extern void RoomCameraOrbit();
extern s32 RoomCameraMode_1();
extern u8 D_sc02_037_80187850;
extern void CycleRoomTextures();
extern void (*D_sc02_037_801878DC[])();
extern void (*D_sc02_037_801C141C[])();
extern void (*D_sc02_037_801C14D0[])();
extern void (*D_sc02_037_801C6CAC[])();

extern void ClearTimeChime();
extern void func_800D0C48();

extern void TakeDamageAndRecoil();
extern void StopWithGravity();
extern void PlayParamScript();
extern s32 IsPlayerHitBy();
extern void ClearPlayerHitBy();
extern u8 D_sc02_037_801A39DC;
extern void SetLocalVelocity();
extern u8 D_sc02_037_801AFED8;
extern s32 SpawnActor();
extern s32 MoveCollide();
extern u8 D_sc02_037_801A39F8;
extern u8 D_sc02_037_801AFCC0;
extern s16 g_PlayerHitKind;
extern s16 g_PlayerHitDamage;
extern s32 g_PlayerAttacker;
extern u8 D_sc02_037_801A3C90;
extern u8 D_sc02_037_801A3C98;
extern u8 D_sc02_037_801B0780;
extern u8 D_sc02_037_801B0F00;
extern s32 ActorSegmentHitsPlayer();
extern u8 D_sc02_037_801B0AC0;
extern u8 D_sc02_037_801B1370;
extern s32 SpawnActorArg();
extern u8 D_sc02_037_80183F38;
extern u8 D_sc02_037_801C0F30;
extern u8 D_sc02_037_801C0F50;
extern s32 SetupActor();
extern u8 D_sc02_037_801C1014;
extern void PlaySoundAtActor();
extern s32 MoveOnGround();
extern void CarryPlayer();

extern void (*D_sc02_037_8018793C[])();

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
extern u8 D_sc02_037_801A041C;
extern s32 D_sc02_037_801C9968;
extern s32 D_sc02_037_801C996C;
extern s32 D_sc02_037_801C9970;
extern s32 D_sc02_037_801C9974;
extern s32 D_sc02_037_801C9A5C;
extern s32 D_sc02_037_80187858[];
extern void CopyTexFrame();
extern void QueueImage();

extern u8 D_sc02_037_801878F4;
extern u8 D_sc02_037_80187934;
extern s32 SetModelCullBox();
extern void UpdateModelZYX();
extern u8 D_sc02_037_80187954;

extern void GainStat0FromActor();
extern void DespawnActor();
extern void RejectSpawn();
extern void func_8001CA1C();
extern SV8 D_sc02_037_801C12EC[];
extern u8 D_sc02_037_801C1050;
extern u8 D_sc02_037_801C1110;
extern u8 D_sc02_037_801C1198;
extern u8 D_sc02_037_801C1258;
extern u8 D_sc02_037_801C133C;
extern u8 D_sc02_037_801C1360;
extern u8 D_sc02_037_801C134C;
extern u8 D_sc02_037_801C1358;


extern void (*D_sc02_037_801A3D64[])();
extern s32 ActorTouchesPlayer();
extern void UpdateModelYXZ();

extern u8 D_sc02_037_801878A8;
extern s32 SnapToGround();
extern u8 D_sc02_037_801A3D28;
extern u8 D_sc02_037_801A3D40;
extern u8 D_sc02_037_801A3D58;
extern u8 D_sc02_037_801A3D70;
extern u8 D_sc02_037_801A3E30;
extern u8 D_sc02_037_801A3EB8;

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
extern u16 D_800B99DA;
extern s16 D_800B9A08;
extern u8 D_sc02_037_801876B8;
extern u8 D_sc02_037_80187654[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
extern void SetShapeCircle();
extern u8 D_sc02_037_801C9758;
extern u8 D_sc02_037_801C9759;
extern u8 D_sc02_037_801C975A;
extern u8 D_sc02_037_801C975C;
extern u8 D_sc02_037_801C975D;
extern u8 D_sc02_037_801C975E;
extern s32 D_sc02_037_801C995C;
extern s32 D_sc02_037_801C9960;
extern s32 D_sc02_037_801C9964;
extern s32 AllocSpriteInRange();
extern void func_8001CD50();
extern u16 D_sc02_037_801C38F8;

extern void HeadingPitchTo();
extern s32 SpawnKind205();
extern u8 *g_ActiveCamera;
extern u8 D_sc02_037_801AF638;
extern u8 D_sc02_037_801AF840;
extern u8 D_sc02_037_801B03F8;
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
extern u8 D_sc02_037_801A9DAC;
extern u8 D_sc02_037_801B14F0;
extern s32 TurnStepToTarget();
extern s32 SetLocalVelocityXZ();
extern u8 D_sc02_037_801A3CB0;
extern u8 D_sc02_037_801B09B8;
extern s32 TraceMap();
extern s32 DistSqToTarget();
extern s32 TargetInFront();
extern s32 D_80126B64;
extern VoidFn D_sc02_037_801C1048[];
extern s32 HeadingTo();
extern s32 PathHitsModel();

typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc02_037_80187734[];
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
extern u8 D_sc02_037_801A39E8;
extern u8 D_sc02_037_801A3CBC;
extern u8 D_sc02_037_801B1508;
extern s16 D_sc02_037_801C6BCC;
extern s16 D_sc02_037_801C6BCE;
extern s16 D_sc02_037_801C6BD0;
extern Blk30 D_sc02_037_801C6BD4;
extern s16 D_sc02_037_801C6C04;
extern s16 D_sc02_037_801C6C06;
extern s16 D_sc02_037_801C6C08;
extern Blk30 D_sc02_037_801C6C0C;
extern s16 D_sc02_037_801C6C3C;
extern s16 D_sc02_037_801C6C3E;
extern s16 D_sc02_037_801C6C40;
extern Blk30 D_sc02_037_801C6C44;
extern s16 D_sc02_037_801C6C74;
extern s16 D_sc02_037_801C6C76;
extern s16 D_sc02_037_801C6C78;
extern Blk30 D_sc02_037_801C6C7C;
extern Blk30 g_Lights;
extern void SetAmbientColor();
extern void SetState();
extern void ApplyLight();

typedef struct { u8 b[0x34]; } R34;
extern R34 D_sc02_037_801A3A18[];
extern u8 D_sc02_037_801A3B50;
extern u8 D_sc02_037_801A3BF0;
extern u8 D_sc02_037_801A3C38;
extern u8 D_sc02_037_801B11F0;
extern void SpawnShadow();
extern u16 D_sc02_037_801C0F84[];
extern u16 D_sc02_037_801C0FAC[];
extern u16 D_sc02_037_801C0FD4[];
extern VoidFn D_sc02_037_801C0FFC[];
extern void PlaySoundFor();

typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern u8 D_sc02_037_801B0678;
extern u8 D_sc02_037_801B0CF8;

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
extern u8 D_sc02_037_80187620;
extern u8 D_sc02_037_8018765C;
extern u8 D_sc02_037_801C38D0;
extern u8 D_sc02_037_801C96E8;
extern u8 D_sc02_037_801C96F4;
extern u8 D_sc02_037_801C96F5;
extern u8 D_sc02_037_801C96F6;
extern u8 D_sc02_037_801C9704;
extern u8 D_sc02_037_801C9705;
extern u8 D_sc02_037_801C9706;
extern u8 D_sc02_037_801C9715;
extern u8 D_sc02_037_801C9716;
extern u8 D_sc02_037_801C9718;
extern u8 D_sc02_037_801C9719;
extern u8 D_sc02_037_801C971A;
extern u8 D_sc02_037_801C971C;
extern u8 D_sc02_037_801C971D;
extern u8 D_sc02_037_801C971E;
extern u8 D_sc02_037_801C9724;
extern u8 D_sc02_037_801C9798;
extern void func_8001C810();
extern u8 D_sc02_037_801AFD68;
extern void SpawnKind1C();

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern s32 D_sc02_037_801C96EC;
extern s32 D_sc02_037_801C96F0;
extern s32 D_sc02_037_801C96F8;
extern s32 D_sc02_037_801C96FC;
extern s32 D_sc02_037_801C9700;
extern s32 D_sc02_037_801C9708;
extern s32 D_sc02_037_801C970C;
extern s32 D_sc02_037_801C9710;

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
    *(s32 *)&D_sc02_037_801C96E8 = D_sc02_037_801C96F8 = D_sc02_037_801C9708 = v.vx;
    D_sc02_037_801C96EC = D_sc02_037_801C96FC = D_sc02_037_801C970C = v.vy;
    D_sc02_037_801C96F0 = D_sc02_037_801C9700 = D_sc02_037_801C9710 = v.vz;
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
        if (SetupActor(arg0, &D_sc02_037_80187620) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc02_037_801C38D0);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc02_037_8018765C);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc02_037_801C96E8;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc02_037_801C9718;
        func_8001CD50(o, p);
        D_sc02_037_801C971A = 0x80;
        p[0] = 0x80;
        D_sc02_037_801C9719 = 0xE0;
        D_sc02_037_801C971D = 0;
        D_sc02_037_801C971C = 0;
        D_sc02_037_801C971E = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc02_037_801C38F8;
        b = (U12x9 *) &D_sc02_037_801C9798;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc02_037_801C9716 = 0xFF;
        D_sc02_037_801C9724 = 0xFF;
        D_sc02_037_801C9706 = 0xFF;
        D_sc02_037_801C9704 = 0xFF;
        D_sc02_037_801C96F6 = 0xFF;
        D_sc02_037_801C96F4 = 0xFF;
        D_sc02_037_801C9715 = 0x80;
        D_sc02_037_801C9705 = 0x80;
        D_sc02_037_801C96F5 = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc02_037_801C9798;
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
            if (arg0->hitCode == D_sc02_037_80187654[(s16) i]) {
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
            StartEvent(arg0, &D_sc02_037_801876B8);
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
        p = &D_sc02_037_801C9758;
        func_8001CD50(o, p);
        D_sc02_037_801C9759 = 0xFF;
        D_sc02_037_801C975A = 0xFF;
        p[0] = 0xFF;
        D_sc02_037_801C975E = 8;
        D_sc02_037_801C975C = 8;
        D_sc02_037_801C975D = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc02_037_801C995C;
        q[0] = v.vx;
        D_sc02_037_801C9960 = v.vy;
        D_sc02_037_801C9964 = v.vz;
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

    t = (U12 *) &D_sc02_037_801C38F8;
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
    D_sc02_037_80187708[arg0->state]();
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
typedef struct { s32 a; s32 b; } P8;
typedef struct { s16 v; } S16R;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
extern VoidFn D_sc02_037_801A3CD4[];
extern VoidFn D_sc02_037_801A3EC4[];
extern u8 D_sc02_037_801B1288;
extern u8 D_sc02_037_801A39CC;
extern void QueueGrabbedDamage();
extern u8 D_sc02_037_801B0BF0;
extern u8 D_sc02_037_801A3CA0;
extern u8 D_sc02_037_801A3CA8;
extern u8 D_sc02_037_801A3CC8;
extern s32 ActorSegmentDamagesPlayer();
extern VoidFn D_sc02_037_801C1370[];
extern s16 D_80126CB6;
extern u8 D_sc02_037_801C12E0;
extern s32 HeadingToTarget();
extern s32 HeadingToSV();
extern s16 D_sc02_037_801C13E2[];
extern u8 D_sc02_037_801C13A8;
extern u16 D_sc02_037_801C13DC[];
extern u16 D_sc02_037_801C13DE[];
extern u16 D_sc02_037_801C13E0[];
extern u8 D_sc02_037_801C1428;
extern u8 D_sc02_037_801C1488;
extern V16 D_sc02_037_801C6BF4;
extern s32 D_800A5EB0;
extern V16 D_sc02_037_801C6C2C;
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

void func_sc02_037_8017CCD4(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc02_037_80187760[arg0->state]();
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
    t = D_sc02_037_80187734;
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
    t = D_sc02_037_80187734;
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
        t = D_sc02_037_80187734;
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

void func_sc02_037_8017D33C(u8 *arg0) {
    D_sc02_037_80187774[AF(arg0, u16, 2)]();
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
    D_sc02_037_80187788[arg0->state]();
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

void RoomEntryTask(SceneTask *arg0) {
    D_sc02_037_80187808[arg0->unk15]();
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
    D_sc02_037_80187810[arg0->unk15]();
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
    D_sc02_037_8018781C[arg0->unk15]();
}

s32 RoomExitStep_2_1(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        func_800D1E28();
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc02_037_80187828, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc02_037_8018782C, 0x01000000);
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

void func_sc02_037_8017EAB4(void) {
    g_CameraProjTarget = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0x221;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x40;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void func_sc02_037_8017EB50(void) {
    SetCameraUpdate((s32) RoomCameraUpdate, 2);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc02_037_80187840[arg0->mode]();
}

extern u8 g_CameraFocus;
extern s32 EaseValue();
extern s32 EaseAngleFrac();
extern s32 ApproachValue();
extern s32 EaseAngle();
extern void RotMatrixZYX();
extern void LocalToWorld();
extern void DrawTmdModel();


extern void *g_PlayerModel;
extern s32 GetObjPadPressed();
extern u8 D_sc02_037_8018784C[];

void RoomCameraMode_0(Camera *o) {
    SV8 v;
    s16 t;
    u8 k;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        k = (o->pad05[0] + 1) & 1;
        o->pad05[0] = k;
        o->distTo = ((s16 *)D_sc02_037_8018784C)[k];
    }
    v = *(SV8 *)&g_CameraFocus;
    if (o->unkA0 == 0) {
        AF(o, s16, 0x2E) = -rsin(AF(g_PlayerModel, s16, 0x12)) / 32;
        o->ofsTo.z = -rcos(AF(g_PlayerModel, s16, 0x12)) / 32;
        o->unkA0 = 0x20;
    } else {
        o->unkA0--;
    }
    t = -0x500 - o->ofs.x;
    if (v.x < (s16)t) v.x = t;
    t = 0x500 - o->ofs.x;
    if (v.x > (s16)t) v.x = t;
    t = -0xA00 - o->ofs.z;
    if (v.z < (s16)t) v.z = t;
    RoomCameraOrbit(o, &v);
}

s32 RoomCameraMode_1(Camera *arg0) {
    RoomCameraOrbit(arg0, (s32) &D_sc02_037_80187850);
}

void RoomCameraMode_2(Camera *o) {
    B8 v;

    v = *(B8 *)&g_CameraFocus;
    o->proj = o->projTo = (s16) EaseValue(AF(o, s16, 8), 0x1F4, 0x20);
    o->dist = o->distTo = (s16) EaseValue(AF(o, s16, 0x10), 0x4B0, 0x20);
    o->angle.vx = o->angleTo.vx = EaseAngleFrac(o->angle.vx, 0x238, 0x10, 1);
    o->angle.vy = o->angleTo.vy = EaseAngleFrac(o->angle.vy, 0x800, 0x10, 1);
    o->angle.vz = o->angleTo.vz = EaseAngleFrac(o->angle.vz, 0, 0x10, 1);
    o->ofs.x = o->ofsTo.x = ApproachValue(o->ofs.x, 0, 0x20);
    o->ofs.y = o->ofsTo.y = ApproachValue(o->ofs.y, 0, 0x20);
    o->ofs.z = o->ofsTo.z = ApproachValue(o->ofs.z, 0, 0x20);
    RoomCameraOrbit(o, &v);
}

void RoomCameraOrbit(Camera *arg0, u8 *arg1) {
    FeMtx m;
    FeSv v;
    FeSv o;

    arg0->proj = (s16) EaseValue(AF(arg0, s16, 8), AF(arg0, s16, 0xC), 4);
    arg0->dist = (s16) EaseValue(AF(arg0, s16, 0x10), AF(arg0, s16, 0x14), 4);
    arg0->angle.vx = EaseAngle(arg0->angle.vx, arg0->angleTo.vx, 4);
    arg0->angle.vy = EaseAngle(arg0->angle.vy, arg0->angleTo.vy, 4);
    arg0->angle.vz = EaseAngle(arg0->angle.vz, arg0->angleTo.vz, 4);
    arg0->ofs.x = ApproachValue(arg0->ofs.x, arg0->ofsTo.x, 4);
    arg0->ofs.y = ApproachValue(arg0->ofs.y, arg0->ofsTo.y, 4);
    arg0->ofs.z = ApproachValue(arg0->ofs.z, arg0->ofsTo.z, 4);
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

void RoomFrame(s32 arg0) {
    CycleRoomTextures(arg0);
}

void CycleRoomTextures(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    switch (D_sc02_037_801C9A5C) {                  /* irregular */
    case 0:
        D_sc02_037_801C9968 = 1;
        D_sc02_037_801C996C = 0;
        D_sc02_037_801C9970 = 1;
        D_sc02_037_801C9974 = 1;
        D_sc02_037_801C9A5C = 1;
        return;
    case 1:
        temp_v0 = D_sc02_037_801C9968 - 1;
        D_sc02_037_801C9968 = temp_v0;
        if (temp_v0 == 0) {
            D_sc02_037_801C9968 = 2;
            CopyTexFrame((s32) &D_sc02_037_801A041C, D_sc02_037_801C996C * 6);
            D_sc02_037_801C996C = (D_sc02_037_801C996C + 1) & 7;
        }
        temp_v0_2 = D_sc02_037_801C9970 - 1;
        D_sc02_037_801C9970 = temp_v0_2;
        if (temp_v0_2 == 0) {
            D_sc02_037_801C9970 = 8;
            QueueImage(D_sc02_037_80187858[D_sc02_037_801C9974]);
            D_sc02_037_801C9974 = (D_sc02_037_801C9974 + 1) & 0xF;
        }
        return;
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

void WeightSwitchMain(StageActor *arg0) {
    D_sc02_037_801878DC[arg0->state]();
}

void WeightSwitchPanelMain(StageActor *arg0) {
    D_sc02_037_8018793C[arg0->state]();
    if (arg0->kind != 0) {
        CarryPlayer((s32) arg0);
    }
}

void SinkingPlatformDrawSurface(StageActor *o) {
    u8 *p;
    u8 c;
    s16 t;

    if (o->pos[1].h.i < 0xC0) {
        c = (0xC0 - o->pos[1].h.i) * 63 / 192 + 0x50;
        if (c >= 0x7F) {
            c = 0x7F;
        }
        p = AF(o->model->parts, u8 *, 0);
        p += 0x35; *p = c;
        p += 4; *p = c;
        p += 0x1C; *p = c;
        p += 4; *p = c;
        p += 0x1C; *p = c;
        p += 4; *p = c;
        p += 0x1C; *p = c;
        p += 4; *p = c;
        t = -o->pos[1].h.i;
        if (t > 0) {
            t = 0;
        }
        p = AF(o->model->parts, u8 *, 0);
        c = t;
        p += 0xCA; *p = c;
        p += 1; *p = t >> 8;
        p += 0x17; *p = c;
        p += 1; *p = t >> 8;
        p += 0xF; *p = c;
        p += 1; *p = t >> 8;
        p += 0xF; *p = c;
        p += 1; *p = t >> 8;
        DrawTmdModel(o->model);
    }
}


extern s32 DespawnIfFar();
extern void (*D_sc02_037_80187988[])();
void SinkingPlatformHandler(StageActor *o) {
    if (DespawnIfFar(o) == 0) {
        D_sc02_037_80187988[o->state](o);
        if (o->kind != 0) {
            AF(o->model, TB, 4).top = 0;
            SinkingPlatformDrawSurface(o);
            AF(o->model, TB, 4).top = 1;
        }
    }
}

s32 WeightSwitchInit(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (SetupActor(arg0, (s32) &D_sc02_037_801878A8) != 0) {
        SetModelCullBox(arg0->model, 0x104, 0xF0);
        SetScript(arg0, (s32) &D_sc02_037_80183F38);
        arg0->state = 1;
        SnapToGround(arg0);
        temp_v0 = SpawnActor(0x1B2, arg0);
        arg0->ext0 = temp_v0;
        if (temp_v0 != 0) {
            AF(temp_v0, s16, 0x16) = -9;
            AF(temp_v0, s16, 0x1A) = 0x20;
            AF(temp_v0, u16, 0xE) = (u16) (AF(temp_v0, u16, 0xE) - 0x264);
            AF(temp_v0, u16, 0xA) = (u16) (AF(temp_v0, u16, 0xA) + 0x82);
        }
        temp_v0_2 = SpawnActor(0x1B2, arg0);
        arg0->ext1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            AF(temp_v0_2, s16, 0x16) = -9;
            AF(temp_v0_2, s16, 0x1A) = -0x20;
            AF(temp_v0_2, u16, 0xE) = (u16) (AF(temp_v0_2, u16, 0xE) + 0x264);
            AF(temp_v0_2, u16, 0xA) = (u16) (AF(temp_v0_2, u16, 0xA) + 0x82);
        }
        arg0->targetClass = 0;
    }
}

void WeightSwitchCheck(StageActor *o) {
    u8 *p;
    s32 i;
    s32 found;
    s32 d;
    s32 id;
    
    if (o->workFE == 0) {
        for (i = 0, p = (u8 *)&g_Actors, id = 300, found = 1; i < 0x60; i++, p += 0x10C) {
            if (AF(p, u16, 0) == id) {
                d = AF(p, s16, 0xA) - o->pos[1].h.i;
                if (d >= -0x30 && d <= 0x20) {
                    d = AF(p, s16, 6) - o->pos[0].h.i;
                    if (d >= -0x70 && d <= 0x70) {
                        d = AF(p, s16, 0xE) - o->pos[2].h.i;
                        if (d >= -0x70 && d <= 0x70) {
                            goto hit;
                        }
                    }
                }
            }
        }
        found = 0;
    hit:
        if (found == 1) {
            if ((u8 *)o->ext0 != 0) AF(o->ext0, s16, 0xFC) = 9;
            if ((u8 *)o->ext1 != 0) AF(o->ext1, s16, 0xFC) = 9;
            o->workFE = 1;
            PlaySoundId(0x73A, 0);
        }
    }
}

void WeightSwitchPanelInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_037_801878F4) != 0) {
        SetModelCullBox(arg0->model, 0x104, 0xF0);
        SetScript(arg0, (s32) &D_sc02_037_80187934);
        arg0->state = 1;
        arg0->targetClass = 0;
        UpdateModelZYX(arg0);
    }
}

void WeightSwitchPanelSlide(StageActor *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->unkFC;
    if (temp_v0 != 0) {
        arg0->unkFC = (s16) (temp_v0 - 1);
        arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i + (u16)arg0->vel[2].h.i);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + (u16)arg0->vel[1].h.i);
    }
}

void SinkingPlatformInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_037_80187954) != 0) {
        SetScript(arg0, (s32) &D_sc02_037_80183F38);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->message = (s32) arg0->pos[1].w;
        UpdateModelZYX(arg0);
    }
}

void SinkingPlatformUpdate(StageActor *o) {
    if (o->unk74 != 0) {
        if (o->unk84 == 0) {
            PlaySoundId(0xA08, 0);
            o->unk84 = 1;
        }
        CarryPlayer(o);
        o->pos[1].w += 0x20000;
    } else {
        if (o->unk84 != 0) {
            PlaySoundId(4, 0xA08);
            o->unk84 = 0;
        }
        if (o->pos[1].w >= (s32)o->message) {
            o->pos[1].w -= 0x8000;
        }
    }
}

s32 PickMusicPack_48(void) {
    return 0x48;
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
            InitModel(arg0->model, &D_sc02_037_801A9DAC);
            SetScript(arg0, &D_sc02_037_801B14F0);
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

    if (SetupActor(arg0, &D_sc02_037_801A3A18[arg0->param]) == 0) {
        RejectSpawn(arg0);
        return;
    }
    arg0->reactive = 1;
    arg0->reactMask = -0x401;
    SpawnShadow(arg0);
    switch (arg0->param) {
    case 0:
        SetScript(arg0, &D_sc02_037_801B03F8);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->params = &D_sc02_037_801A3B50;
        arg0->work100 = arg0->unkFC;
        arg0->unkFC = 0;
        break;
    case 2:
        SetScript(arg0, &D_sc02_037_801AFCC0);
        arg0->state = 9;
        arg0->params = &D_sc02_037_801A3BF0;
        arg0->work100 = arg0->unkFC;
        break;
    case 1:
    case 3:
        SetScript(arg0, &D_sc02_037_801B1370);
        arg0->state = 6;
        arg0->params = &D_sc02_037_801A3C38;
        break;
    case 4:
        SetScript(arg0, &D_sc02_037_801B03F8);
        arg0->state = 0xD;
        StopWithGravity(arg0);
        arg0->params = &D_sc02_037_801A3B50;
        arg0->unkFC = 0x1E;
        break;
    case 5:
        if (arg0->unkFC != 0) {
            SetScript(arg0, &D_sc02_037_801B11F0);
            arg0->state = 0xE;
            arg0->model->rot.vy = rand() & 0xFFF;
        } else {
            SetScript(arg0, &D_sc02_037_801B03F8);
            arg0->state = 1;
        }
        StopWithGravity(arg0);
        arg0->params = &D_sc02_037_801A3B50;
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
        SetScript(arg0, &D_sc02_037_801B03F8);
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
        SetScript(arg0, &D_sc02_037_801AFD68);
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
            SetScript(arg0, &D_sc02_037_801B0CF8);
            arg0->state = 5;
        } else {
            SetScript(arg0, &D_sc02_037_801B0678);
            arg0->state = 0xF;
        }
    }
    if (t > 0x40000) {
        SetScript(arg0, &D_sc02_037_801B0F00);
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
    SetLocalVelocityXZ(arg0, &D_sc02_037_801A3CB0);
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

    SetLocalVelocityXZ(arg0, &D_sc02_037_801A3CB0);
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
        SetScript(arg0, &D_sc02_037_801B09B8);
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
                SetScript(arg0, &D_sc02_037_801B1508);
                arg0->state = 0xA;
                arg0->work102 = 0;
                arg0->hitData = (s32)&D_sc02_037_801A39E8 | 0x40000000 | 0x20000000;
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
    SetLocalVelocityXZ(arg0, &D_sc02_037_801A3CBC);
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

    D_sc02_037_801A3CD4[arg0->state]();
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
    D_sc02_037_801A3D64[arg0->state]();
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
    D_sc02_037_801A3EC4[arg0->state]();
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
    SetScript(arg0, &D_sc02_037_801B1288);
    arg0->state = 1;
    arg0->hitState = 0xAA10;
    arg0->params = &D_sc02_037_801A3B50;
    arg0->unkFC = 0;
    arg0->hitData = (s32)&D_sc02_037_801A39E8 | 0x40000000 | 0x20000000;
    arg0->origin[0] = (u16)arg0->pos[0].h.i;
    arg0->origin[1] = (u16)arg0->pos[1].h.i;
    arg0->origin[2] = (u16)arg0->pos[2].h.i;
}

void func_sc02_037_80180DD8(StageActor *arg0) {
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
    if ((u8 *)arg0->script == &D_sc02_037_801AF840) {
        SetScript(arg0, &D_sc02_037_801AF638);
        arg0->state = 0x14;
        arg0->stateCount = 1;
        arg0->workFE = 0;
        arg0->ext0 = &D_sc02_037_801B03F8;
    } else {
        if (arg0->workFE != 0) {
            SetScript(arg0, &D_sc02_037_801B0F00);
        } else {
            SetScript(arg0, &D_sc02_037_801B03F8);
        }
        arg0->state = 1;
    }
    arg0->unkFC = 0;
    arg0->hitState = 0xAA10;
}

void func_sc02_037_80180EF4(StageActor *arg0) {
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

void func_sc02_037_80180FD4(StageActor *arg0) {
    SV8 a;
    SV8 b;

    if (arg0->index >= 8) {
        arg0->workFE = 1;
        SetLocalVelocityXZ(arg0, &D_sc02_037_801A39CC);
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
    SetScript(arg0, &D_sc02_037_801B1370);
    arg0->state = 6;
    arg0->hitState = 0xA810;
}

void VambeeRecoil(Mover *arg0) {
    UV4 a;
    UV4 b;

    SetLocalVelocityXZ(arg0, &D_sc02_037_801A39CC);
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

void func_sc02_037_801812B4(StageActor *arg0) {
    arg0->reactOpts = (s32) ((s32)arg0->reactOpts & ~4);
    SetLocalVelocity((s32) arg0, (s32) &D_sc02_037_801A39DC);
}

void func_sc02_037_801812E8(StageActor *arg0) {
    if (AF(arg0, u8, 0x5E) == 0x23) {
        arg0->work100 = (u16) ((u16)arg0->work100 | 0x4000);
    }
    if (IsPlayerHitBy((s32) arg0) != 0) {
        ClearPlayerHitBy((s32) arg0);
    }
}

void func_sc02_037_80181344(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) != 0) {
        ClearPlayerHitBy(arg0);
    }
}

void VambeeNotice(StageActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->animFlags & 0x4000) {
        SetScript((s32) arg0, (s32) &D_sc02_037_801AFED8, arg2);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 1;
    }
}

void VambeeHoldStrike(StageActor *arg0) {
    s32 temp_v1;

    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc02_037_801AFED8);
        arg0->state = 0x13;
        arg0->stateCount = 3;
        arg0->unkFC = 0;
        arg0->timer = 0x1E;
    }
    temp_v1 = arg0->index;
    if ((temp_v1 == 0xA || temp_v1 == 0x1A) && ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_037_801A3C90, (s32) &D_sc02_037_801A3C98) == 1) {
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
        SetScript((s32) arg0, (s32) &D_sc02_037_801AFED8);
        arg0->state = 3;
        arg0->unkFC = 0;
        arg0->workFE = 0;
    }
}

void VambeeHoldStrikeSteady(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        ClearPlayerHitBy(arg0);
        SetScript(arg0, (s32) &D_sc02_037_801B0BF0);
        arg0->stateCount = 7;
        arg0->state = 0x13;
        arg0->timer = 0x1E;
    }
    if (arg0->index == 0x17 && ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_037_801A3C90, (s32) &D_sc02_037_801A3C98) == 1) {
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
        SetLocalVelocityXZ((s32) arg0, (s32) &D_sc02_037_801A3CC8);
        arg0->vel[1].h.i = -8;
        SetScript((s32) arg0, (s32) &D_sc02_037_801AFCC0);
        arg0->animTimer = 1;
    }
    if (arg0->index == 0xF && ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc02_037_801A3CA0, (s32) &D_sc02_037_801A3CA8, 0x14) == 1) {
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
        SetScript((s32) arg0, (s32) &D_sc02_037_801AFCC0);
        arg0->work102 = 0U;
        arg0->vel[1].w = 0;
        arg0->hitData = (s32) ((s32) &D_sc02_037_801A39F8 | 0x40000000 | 0x20000000);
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
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_037_801A3C90, (s32) &D_sc02_037_801A3C98) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x10;
        SetScript(arg0, (s32) &D_sc02_037_801B0780);
        return;
    }
    SetScript(arg0, (s32) &D_sc02_037_801B0F00);
    arg0->state = 3;
    arg0->unkFC = 0;
    arg0->workFE = 1;
}

void VambeeGrabCheck(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc02_037_801B0F00);
        arg0->state = 3;
        arg0->unkFC = 0;
        return;
    }
    arg0->state = 4;
}

void VambeeGrabSteady(StageActor *arg0) {
    if (ActorSegmentHitsPlayer(arg0, (s32) &D_sc02_037_801A3C90, (s32) &D_sc02_037_801A3C98) == 1) {
        g_PlayerHitKind = 0x400F;
        g_PlayerHitDamage = 0;
        g_PlayerAttacker = arg0;
        arg0->state = 0x12;
        SetScript(arg0, (s32) &D_sc02_037_801B0AC0);
        return;
    }
    SetScript(arg0, (s32) &D_sc02_037_801B1370);
    arg0->state = 6;
}

void VambeeGrabCheckSteady(StageActor *arg0) {
    if (IsPlayerHitBy(arg0) == 0) {
        SetScript(arg0, (s32) &D_sc02_037_801B0BF0);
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
    func_8001CA1C(temp_v0, (s32) &D_sc02_037_801A3D28);
    SetScript((s32) arg0, (s32) &D_sc02_037_801A3D40);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc02_037_801A3D58);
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
    func_8001CA1C(temp_v0, (s32) &D_sc02_037_801A3D70);
    SetScript((s32) arg0, (s32) &D_sc02_037_801A3E30);
    arg0->index = (s32) (rand() & 0xF);
    arg0->model->rot.vy = (u16) (u16)arg0->parent->model->rot.vy;
    StopWithGravity((s32) arg0);
    UpdateModelZYX((s32) arg0);
    SetLocalVelocity((s32) arg0, (s32) &D_sc02_037_801A3EB8);
    temp_v1 = arg0->model;
    arg0->state = 1;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x90);
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - (rsin((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
    arg0->pos[2].h.i = (u16) ((u16)arg0->pos[2].h.i - (rcos((s32) (s16) (u16)arg0->model->rot.vy) >> 8));
}

void HurlShotFly(StageActor *arg0) {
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
        a.x = D_sc02_037_801C0F84[i];
        a.z = D_sc02_037_801C0F84[i + 1];
        b.x = D_sc02_037_801C0F84[i + 2];
        b.z = D_sc02_037_801C0F84[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc02_037_801C0FAC[i];
        a.z = D_sc02_037_801C0FAC[i + 1];
        b.x = D_sc02_037_801C0FAC[i + 2];
        b.z = D_sc02_037_801C0FAC[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        a.x = D_sc02_037_801C0FD4[i];
        a.z = D_sc02_037_801C0FD4[i + 1];
        b.x = D_sc02_037_801C0FD4[i + 2];
        b.z = D_sc02_037_801C0FD4[i + 3];
        if (ActorSegmentHitsPlayer(arg0, &a, &b) == 1) {
            g_PlayerHitKind = 0x4004;
        }
    }
    D_sc02_037_801C0FFC[arg0->state](arg0);
    t = DistSqToPlayer(arg0);
    if (t > 0x3FFFF) {
        arg0->workFE = 1;
        PlaySoundFor(4, 0x609, (u16)arg0->param);
    } else if (--arg0->workFE == 0) {
        arg0->workFE = 4;
        PlaySoundFor(0x609, (u16)(((0x40000 - t) * 0x7F / 0x40000) | 0x1000), (u16)arg0->param);
    }
}

void SpinnerArmMain(StageActor *arg0) {
    u8 unused[0x10];
    UV4 a;
    UV4 b;
    UV4 c;
    u8 *p;
    s32 i;
    s32 ang;

    p = &g_Actors;
    i = 0;
    D_sc02_037_801C1048[arg0->state]();
    do {
        if (AF(p, u16, 0) == 300) {
            a.x = AF(p, u16, 6);
            a.y = AF(p, u16, 0xA);
            a.z = AF(p, u16, 0xE);
            ang = HeadingTo((u8 *)arg0 + 4, p + 4);
            if (arg0->parent->unkFC < 0) {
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
            if (PathHitsModel(arg0->model, arg0->hitData, &a, &c) != 0) {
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
    arg0->vel[0].h.i = D_sc02_037_801C12EC[arg0->unkFC].x;
    arg0->vel[1].h.i = D_sc02_037_801C12EC[arg0->unkFC].y;
    arg0->vel[2].h.i = D_sc02_037_801C12EC[arg0->unkFC].z;
    switch (arg0->param) {
    case 0:
        func_8001CA1C(arg0->model, &D_sc02_037_801C1050);
        SetScript(arg0, &D_sc02_037_801C1110);
        arg0->state = 1;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 1:
        func_8001CA1C(arg0->model, &D_sc02_037_801C1198);
        SetScript(arg0, &D_sc02_037_801C1258);
        arg0->state = 4;
        arg0->model->unk04 |= 0x80000000;
        arg0->timer = 8;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->reactive = 1;
        AF(arg0, u8 *, 0x58) = &D_sc02_037_801C133C;
        arg0->hitState = 0x8000;
        AF(arg0, s16, 0xAE) = -9;
        arg0->params = &D_sc02_037_801C1360;
        arg0->reactMask = 0;
        arg0->init = &D_sc02_037_801C1014;
        arg0->reactOpts |= 2;
        arg0->ext0 = SpawnActorArg(0x12F, 4, arg0);
        break;
    case 2:
        func_8001CA1C(arg0->model, &D_sc02_037_801C1050);
        SetScript(arg0, &D_sc02_037_801C1110);
        arg0->state = 6;
        arg0->model->scale.vx = 0x2000;
        arg0->model->scale.vy = 0x2000;
        break;
    case 3:
        func_8001CA1C(arg0->model, &D_sc02_037_801C1198);
        SetScript(arg0, &D_sc02_037_801C1258);
        arg0->state = 7;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        arg0->timer = 6;
        break;
    case 4:
        func_8001CA1C(arg0->model, &D_sc02_037_801C134C);
        SetScript(arg0, &D_sc02_037_801C1358);
        arg0->state = 8;
        arg0->model->unk04 |= 0x08000000;
        arg0->model->scale.vz = 0x3C00;
        arg0->model->scale.vx = 0x3C00;
        arg0->model->scale.vy = 0x3C00;
        break;
    case 5:
        func_8001CA1C(arg0->model, &D_sc02_037_801C1050);
        SetScript(arg0, &D_sc02_037_801C1110);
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

    D_sc02_037_801C1370[arg0->state]();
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
    D_sc02_037_801C141C[arg0->state]();
}

void TwinkleSpriteMain(u8 *arg0) {
    D_sc02_037_801C14D0[AF(arg0, u16, 2)]();
}

void SpinnerIgnoreHit(StageActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hitState = (u16) (arg0->hitState & 0xC800);
}

void SpinnerHazardInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc02_037_801C0F50) != 0) {
        arg0->reactive = 1;
        arg0->params = &D_sc02_037_801C0F30;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc02_037_80183F38);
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

    if (SetupActor(arg0, (s32) &D_sc02_037_801C1014) != 0) {
        temp_a2 = arg0->model;
        temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x80000000);
        arg0->reactive = 1;
        arg0->params = &D_sc02_037_801C0F30;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        SetScript(arg0, (s32) &D_sc02_037_80183F38, (s32) temp_a2);
        arg0->state = 1;
        arg0->targetClass = 0;
    }
}

void SpinnerArmFollow(StageActor *arg0) {
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_a1->rot.vy = (s16) ((u16)arg0->parent->model->rot.vy + (u16)arg0->param);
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
    SetLocalVelocityXZ(arg0, &D_sc02_037_801C12E0);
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
        arg0->vel[0].h.i = D_sc02_037_801C12EC[arg0->unkFC].x;
        arg0->vel[1].h.i = D_sc02_037_801C12EC[arg0->unkFC].y;
        arg0->vel[2].h.i = D_sc02_037_801C12EC[arg0->unkFC].z;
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
    SetLocalVelocityXZ(arg0, &D_sc02_037_801C12E0);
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
    if (SetupActor(arg0, (s32) &D_sc02_037_801C13A8) != 0) {
        SetScript(arg0, (s32) &D_sc02_037_80183F38);
        arg0->state = 1;
        arg0->targetClass = 0;
        arg0->vel[0].h.i = D_sc02_037_801C13DC[arg0->unkFC * 4];
        arg0->vel[1].h.i = D_sc02_037_801C13DE[arg0->unkFC * 4];
        arg0->vel[2].h.i = D_sc02_037_801C13E0[arg0->unkFC * 4];
        arg0->timer = D_sc02_037_801C13E2[arg0->unkFC * 4];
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
        t = D_sc02_037_801C13E2[arg0->unkFC * 4];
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
    func_8001CA1C(o, &D_sc02_037_801C1428);
    SetScript(arg0, &D_sc02_037_801C1488);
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

void RoomLightsMain(StageActor *arg0) {
    D_sc02_037_801C6CAC[arg0->state]();
}

void RoomLightsInit(StageActor *arg0) {
    Blk30 *p;

    arg0->workFE = 0;
    switch (arg0->unkFC) {
    case 0:
        SetAmbientColor(D_sc02_037_801C6BCC, D_sc02_037_801C6BCE, D_sc02_037_801C6BD0);
        p = &D_sc02_037_801C6BD4;
        SetState(arg0, 1);
        break;
    case 1:
        SetAmbientColor(D_sc02_037_801C6C04, D_sc02_037_801C6C06, D_sc02_037_801C6C08);
        p = &D_sc02_037_801C6C0C;
        SetState(arg0, 2);
        break;
    case 2:
        SetAmbientColor(D_sc02_037_801C6C3C, D_sc02_037_801C6C3E, D_sc02_037_801C6C40);
        p = &D_sc02_037_801C6C44;
        SetState(arg0, 3);
        break;
    case 3:
        SetAmbientColor(D_sc02_037_801C6BCC, D_sc02_037_801C6BCE, D_sc02_037_801C6BD0);
        p = &D_sc02_037_801C6BD4;
        SetState(arg0, 4);
        break;
    case 4:
        SetAmbientColor(D_sc02_037_801C6C74, D_sc02_037_801C6C76, D_sc02_037_801C6C78);
        p = &D_sc02_037_801C6C7C;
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
    g_Lights.c = D_sc02_037_801C6BF4;
    D_800A5EB0 = rsin(arg0->workFE) * 10 / 4096 - 5;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight2(StageActor *arg0) {
    g_Lights.c = D_sc02_037_801C6C2C;
    D_800A5EB0 = rsin(arg0->workFE) * 6 / 4096 - 3;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(2, &g_Lights.c);
}

void RoomLightsWaverLight0(StageActor *arg0) {
    g_Lights.a = D_sc02_037_801C6C44.a;
    D_800A5E90 = rsin(arg0->workFE) * 20 / 4096 - 10;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}

void RoomLightsSteady(void) {
}

void RoomLightsWaverLight0Raised(StageActor *arg0) {
    g_Lights.a = D_sc02_037_801C6C7C.a;
    D_800A5E90 = rsin(arg0->workFE) / 512 + 8;
    arg0->workFE = (AF(arg0, u16, 0xFE) + 0x71) & 0xFFF;
    ApplyLight(0, &g_Lights);
}
