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
extern void (*D_sc03_110_80185868[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void AddMaxBp();
extern void AddBp();
extern void PlaySoundId();
extern void RescueSpinGlow();
extern s16 D_80115214;
extern u16 D_801152BA;
extern s32 LoadStageDataBlock();
extern void InitModel();
extern s32 AllocActorModel();
extern void func_800D20C0();
extern void func_800D23D0();
extern void StartEvent();
extern s32 IsEventDone();
extern void EndEvent();
extern void SetVar();
extern void IncRescueCount();
extern s32 GetRescueCount();
extern void GiveItem();
extern void FreeActor();
extern void SpawnEffect();
extern void (*D_sc03_110_801858C0[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void FreeEffect();
extern void (*D_sc03_110_801858D4[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc03_110_801858E8[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc03_110_80185940[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_110_80185948[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern void (*D_sc03_110_80185954[])();
extern u8 D_sc03_110_80185960;
extern void StartPlayerActionScript();
extern u8 D_sc03_110_8018596C;
extern void CameraClampToggleMain();
extern void (*D_sc03_110_80185980[])();
extern void StepTexAnim();

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern void (*D_sc03_110_8019C7D0[])();
extern void PlayDistanceHum();
extern void GainStat0FromActor();
extern void HideModel();
extern u8 D_sc03_110_8019ECC0;
extern u8 D_sc03_110_8019C7F0;
extern s32 ActorSegmentDamagesPlayer();
extern s32 PlayerHeldAbilityIs15();
extern u8 D_80078EC1;
extern s32 DistSqToPlayer();

extern s32 IsActorFar();
extern void (*D_sc03_110_8019C0AC[])();
extern void BinchoEaterSyncSprite();
extern s32 BinchoEaterDespawn();
extern void StopWithGravity();
extern void SetForwardVelocity();
extern s32 TickTimer();
extern s16 g_PlayerHitKind;
extern u16 g_PlayerHitFacing;
extern void MoveObject();
extern s32 ActorTouchesPlayer();
extern s32 GroundDistSqToPlayer();
extern void StopWithHalfGravity();
extern void ShowModel();
extern s32 SpawnShadowSized();
extern u8 D_sc03_110_8019BFAC;
extern void BinchoEaterTurnToHit();
extern u8 D_sc03_110_80182098;
extern void SnapToGround();
extern void ToggleModel();
extern void BinchoEaterDropPickups();
extern void BinchoEaterFellOff();
extern void ZeroFill();
extern s32 DespawnActor();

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
extern u8 D_sc03_110_8019BF28;
extern void RejectSpawn();
extern void InitModelKind5();

extern u8 D_sc03_110_8019BB90;
extern u8 D_sc03_110_8019BC50;
extern s32 D_sc03_110_801A2368;
extern s32 D_sc03_110_801A236C;
extern s32 D_sc03_110_801A2454;
extern void CopyTexFrame();

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern s32 g_PlayerPosX;
extern u16 g_Actors;
extern u16 g_WorkStageTick;
extern s16 D_800B9A08;
extern u8 D_sc03_110_80185818;
extern u8 D_sc03_110_801857B4[];
extern s32 PosDist();
extern void TakePlayerControl();
extern void SetShapeCircle();
extern u8 D_sc03_110_801A2158;
extern u8 D_sc03_110_801A2159;
extern u8 D_sc03_110_801A215A;
extern u8 D_sc03_110_801A215C;
extern u8 D_sc03_110_801A215D;
extern u8 D_sc03_110_801A215E;
extern s32 D_sc03_110_801A235C;
extern s32 D_sc03_110_801A2360;
extern s32 D_sc03_110_801A2364;
extern s32 AllocSpriteInRange();
extern void InitSpriteKind5();
extern u16 D_sc03_110_8019F528;

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
extern u32 g_WorldOtTable[2][0x1000];

typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc03_110_80185894[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();

typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern s32 TurnStep();
extern s32 SphereBatDiverAim();
extern s32 MoveCollidePassable();

typedef struct { s16 xl, x, yl, y, zl, z, pl, ph; } HV16;
extern void StopMotion();
extern void AngleToVec2();
extern void HeadingPitchTo();
extern void UpdateModelZYX();

typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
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
extern s32 SetupActor();
extern u8 D_sc03_110_80185780;
extern u8 D_sc03_110_801857BC;
extern u8 D_sc03_110_8019F500;
extern u8 D_sc03_110_801A20E8;
extern u8 D_sc03_110_801A20F4;
extern u8 D_sc03_110_801A20F5;
extern u8 D_sc03_110_801A20F6;
extern u8 D_sc03_110_801A2104;
extern u8 D_sc03_110_801A2105;
extern u8 D_sc03_110_801A2106;
extern u8 D_sc03_110_801A2115;
extern u8 D_sc03_110_801A2116;
extern u8 D_sc03_110_801A2118;
extern u8 D_sc03_110_801A2119;
extern u8 D_sc03_110_801A211A;
extern u8 D_sc03_110_801A211C;
extern u8 D_sc03_110_801A211D;
extern u8 D_sc03_110_801A211E;
extern u8 D_sc03_110_801A2124;
extern u8 D_sc03_110_801A2198;
extern s32 MoveOnGround();
extern void RestorePrevPos();
extern s32 TargetInSight();
extern void SpawnKind1C();
extern void SetReactionStep();
extern s32 MoveCollide();
extern u8 D_sc03_110_8019C004;
extern void DamageActorsNear();
extern s32 MoveCollidePassableAt();
extern s32 MoveOnGroundOfs();
extern void EndReaction();

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
extern void EaseCameraAroundPoint();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

extern u8 D_sc03_110_8019BF40;
extern u8 D_sc03_110_8019BF74;
extern u8 D_sc03_110_8019BFBC;
extern u8 D_sc03_110_8019C00C;
extern s32 AllocActorSprite();
extern void InitSpriteKind6();
extern s32 DistSqToTarget();
extern s32 TargetInFront();
extern s32 TurnStepToTarget();
extern void ProjectPoint();

extern s32 TraceMap();
extern void SetGroundPush();
extern u8 D_sc03_110_80185988[];

typedef struct { u16 a, b, c, d; } U16x4;
extern u8 D_sc03_110_8019C7A0;


typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
extern s32 D_sc03_110_801A20EC;
extern s32 D_sc03_110_801A20F0;
extern s32 D_sc03_110_801A20F8;
extern s32 D_sc03_110_801A20FC;
extern s32 D_sc03_110_801A2100;
extern s32 D_sc03_110_801A2108;
extern s32 D_sc03_110_801A210C;
extern s32 D_sc03_110_801A2110;

void RescueSpinGlow(RescueActor *arg0, s32 arg1_0) {
    SV v;
    WMtx m;
    s16 arg1 = arg1_0;
    s16 s;
    s32 k;
    s32 x;
    s32 t;
    SpriteRec *t0;
    ModelObj *a3;

    t0 = arg0->ext0;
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
    if (arg0->ext0->unk00 != 0) {
        t0->unk18[1] = s;
        t0->unk18[0] = s;
    }
    v.vx = arg0->unkFC += 0x80;
    v.vy = arg0->workFE += 0x100;
    v.vz = 0;
    RotMatrixYXZ(&v, &m);
    v.vy = 0;
    v.vx = 0;
    v.vz = 0x100;
    ApplyMatrixSV(&m, &v, &v);
    *(s32 *)&D_sc03_110_801A20E8 = D_sc03_110_801A20F8 = D_sc03_110_801A2108 = v.vx;
    D_sc03_110_801A20EC = D_sc03_110_801A20FC = D_sc03_110_801A210C = v.vy;
    D_sc03_110_801A20F0 = D_sc03_110_801A2100 = D_sc03_110_801A2110 = v.vz;
}

void RescueInit(RescueActor *arg0) {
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
        if (SetupActor(arg0, &D_sc03_110_80185780) == 0) {
            return;
        }
        InitModelKind5(arg0->model, &D_sc03_110_8019F500);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc03_110_801857BC);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc03_110_801A20E8;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc03_110_801A2118;
        InitSpriteKind5(o, p);
        D_sc03_110_801A211A = 0x80;
        p[0] = 0x80;
        D_sc03_110_801A2119 = 0xE0;
        D_sc03_110_801A211D = 0;
        D_sc03_110_801A211C = 0;
        D_sc03_110_801A211E = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc03_110_8019F528;
        b = (U12x9 *) &D_sc03_110_801A2198;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc03_110_801A2116 = 0xFF;
        D_sc03_110_801A2124 = 0xFF;
        D_sc03_110_801A2106 = 0xFF;
        D_sc03_110_801A2104 = 0xFF;
        D_sc03_110_801A20F6 = 0xFF;
        D_sc03_110_801A20F4 = 0xFF;
        D_sc03_110_801A2115 = 0x80;
        D_sc03_110_801A2105 = 0x80;
        D_sc03_110_801A20F5 = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc03_110_801A2198;
        arg0->workD8 = &b2[(s16) D_801152BA];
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

void RescueWait(RescueActor *arg0) {
    ModelObj *obj;
    u8 *p;
    u8 *end;
    s16 found;
    s32 d;
    s32 w;
    u16 i;
    s16 j;

    obj = arg0->model;
    if (!(g_WorkStageTick & 0xF)) {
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
            if (arg0->hitCode == D_sc03_110_801857B4[(s16) i]) {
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
            StartEvent(arg0, &D_sc03_110_80185818);
            arg0->work10A = 1;
            arg0->state = 0xA;
        } else {
            arg0->work106 = 0;
        }
    }
}

void RescueSpawnFlash(RescueActor *arg0) {
    SV v;
    SV r;
    s32 *m;
    SpriteRec *o;
    u8 *p;
    s32 *q;

    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext1 = o;
        p = &D_sc03_110_801A2158;
        InitSpriteKind5(o, p);
        D_sc03_110_801A2159 = 0xFF;
        D_sc03_110_801A215A = 0xFF;
        p[0] = 0xFF;
        D_sc03_110_801A215E = 8;
        D_sc03_110_801A215C = 8;
        D_sc03_110_801A215D = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc03_110_801A235C;
        q[0] = v.vx;
        D_sc03_110_801A2360 = v.vy;
        D_sc03_110_801A2364 = v.vz;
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

void RescueShatter(RescueActor *arg0) {
    U12 *t;
    U12 *r;
    u8 *p;
    SpriteRec *o;
    s16 *s4;
    s16 i;

    t = (U12 *) &D_sc03_110_8019F528;
    r = (U12 *)arg0->workD8;
    p = (u8 *)arg0->message;
    o = arg0->ext1;
    s4 = (s16 *)arg0->model;
    if (p[1] != 0 && arg0->work108 == 0) {
        arg0->work108 = LoadStageDataBlock(AF(p, u16, 2));
    }
    o->unk18[0] = o->unk18[1] += 0x80;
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

void RescueMain(RescueActor *arg0) {
    D_sc03_110_80185868[arg0->state]();
}

void RaiseMaxBp(void) {
    AddMaxBp((s32) &g_Player, 5);
    AddBp((s32) &g_Player, 0x270F);
    PlaySoundId(0xBFE, 0);
}

void RescueFlash(RescueActor *arg0) {
    s32 pad[4];
    s16 *temp_s2;
    s32 temp_v0_2;
    u16 temp_v0;
    SpriteRec *temp_s1;
    RescueRec *temp_v1;

    temp_v1 = arg0->message;
    temp_s2 = (s16 *)arg0->ext0;
    temp_s1 = arg0->ext1;
    if ((temp_v1->unk01 != 0) && (arg0->work108 == 0)) {
        arg0->work108 = LoadStageDataBlock((s32) temp_v1->unk02);
    }
    temp_v0 = (u16)temp_s1->unk18[1] + 0x20;
    temp_s1->unk18[1] = temp_v0;
    temp_s1->unk18[0] = temp_v0;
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
typedef struct { u8 a, b; } B2;
typedef struct { u8 type; u8 kind; s16 a[2]; s16 b[2]; s16 x; s16 z; } E14;
typedef struct { s16 h; u8 a, b, c; u8 pad[11]; } Col16;
extern u16 g_PlayerX;
extern u16 D_80126B66;
extern void SetLocalVelocity();
extern void TakeDamage();
extern u8 D_sc03_110_8019C0D4;
extern u8 D_sc03_110_8019C0E4;
extern u8 D_sc03_110_8019C0F4;
extern u8 D_sc03_110_8019C104;
extern u8 D_sc03_110_8019C114;
extern void FreeShadow();
extern u8 g_Work;
extern u8 D_sc03_110_8019BFFC;
extern s32 SpawnActorFromDef();
extern u8 D_sc03_110_8019BF82;
extern s8 D_sc03_110_8019BFBD;
extern s8 D_sc03_110_8019BFBE;
extern u8 D_sc03_110_8019C764;
extern u8 D_sc03_110_8019C7A8;
extern s32 IsOnScreen();
extern s16 g_PlayerTargetOff;

void RescueWaitReady(RescueActor *arg0) {
    RescueRec *p;
    s16 v;
    s32 t;

    p = arg0->message;
    if (p->unk01 == 0) {
        v = 1;
    } else {
        if (arg0->work108 == 0) {
            arg0->work108 = LoadStageDataBlock(p->unk02);
        }
        t = arg0->work108;
        v = t;
    }
    if (v != 0) {
        arg0->state++;
    }
}

void RescueShowPerson(RescueActor *arg0) {
    SV8 sp10;
    SV8 sp18;
    ModelObj *temp_v0;
    RescueRec *temp_s0;

    temp_s0 = arg0->message;
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, temp_s0->unk04);
        SetScript((s32) arg0, temp_s0->unk08);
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

void RescueFadeFlash(RescueActor *arg0) {
    u16 v;
    SpriteRec *t;
    RescueRec *d;

    t = arg0->ext1;
    d = arg0->message;
    v = (u16)t->unk18[1] - 0xC0;
    t->unk18[1] = v;
    t->unk18[0] = v;
    if ((s16) v < 0) {
        t->unk00 = 0;
        StartEvent((s32) arg0, d->unk0C);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueEnd(RescueActor *arg0, s32 arg1) {
    RescueRec *temp_s1;

    temp_s1 = arg0->message;
    if (IsEventDone((s32) arg0, arg1) != 0) {
        EndEvent((s32) arg0);
        SetVar(*(u8 *)temp_s1 + 0x3A, 1);
        IncRescueCount();
        if (GetRescueCount() >= 0x23U) {
            GiveItem(0x25);
        }
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RescueFree(RescueActor *arg0, s32 arg1) {
    FreeActor(arg0, arg1);
}

void RescueIntroWait(RescueActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    RescueSpinGlow(arg0, rand(arg0, arg1, arg2, arg3) & 0xF);
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

void SpawnEffect_19(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc03_110_801858C0[arg0->state]();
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
    if (g_WorkStageTick & 1) {
        q.c[0].r = q.c[2].r = q.c[3].r = v >> 1;
    }
    q.code = 0x50000000;
    r.x = AF(o, u16, 6);
    r.y = AF(o, u16, 0xA) - 8;
    r.z = AF(o, u16, 0xE);
    SetMatrixTrans(&r, &m);
    t = D_sc03_110_80185894;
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
    t = D_sc03_110_80185894;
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
        t = D_sc03_110_80185894;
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

void WarpInFxMain(u8 *arg0) {
    D_sc03_110_801858D4[AF(arg0, u16, 2)]();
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
    D_sc03_110_801858E8[arg0->state]();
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
    ot = g_WorldOtTable[g_WorkFrame];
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
    D_sc03_110_80185940[arg0->unk15]();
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
    D_sc03_110_80185948[arg0->unk15]();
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
    D_sc03_110_80185954[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc03_110_80185960, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_110_8018596C, 0x01000000);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x3E8;
    g_CameraAngleTarget = 0xE3;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraClampToggleMain, 0);
    SnapCamera((s32) &g_Camera);
    CameraClampToggleMain((s32) &g_Camera);
}

void CameraClampToggleMain(Camera *arg0) {
    D_sc03_110_80185980[arg0->mode]();
}

extern s32 GetObjPadPressed();
extern u8 g_CameraFocus;
extern u8 D_sc03_110_80185984;

void CameraClampToggleDist(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc03_110_80185984)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    if (AF(&v, s16, 0) < -0xB40) AF(&v, s16, 0) = -0xB40;
    if (AF(&v, s16, 0) > 0x940) AF(&v, s16, 0) = 0x940;
    if (AF(&v, s16, 2) > -0x300) AF(&v, s16, 2) = -0x300;
    EaseCameraAroundPoint(arg0, (u8 *) &v);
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

void FlowZoneUpdate(StageActor *arg0) {
    SV8 a;
    SV8 b;
    Player *p;
    s32 idx;
    s32 min;
    s32 i;
    s32 t;
    u8 *q;
    u16 x, y, z;

    p = &g_Player;
    idx = -1;
    switch (arg0->param) {
    case 0:
        if ((u16)((u16)arg0->pos[2].h.i - (u16)p->pos[2].h.i + 0x60) < 0xC1) {
            s16 d;
            s32 r;

            d = (u16)arg0->pos[0].h.i - (u16)p->pos[0].h.i;
            if ((u16)(d + 0x1B0) >= 0x361) r = -1;
            else if (d < -0x160) r = 0;
            else if (d < -0x120) r = 1;
            else if (d < 0x120) r = 2;
            else if (d < 0x160) r = 3;
            else r = 4;
            idx = r;
        }
        break;
    case 1:
        if ((u16)((u16)arg0->pos[0].h.i - (u16)p->pos[0].h.i + 0x60) < 0xC1) {
            s16 d;
            s32 r;

            d = (u16)arg0->pos[2].h.i - (u16)p->pos[2].h.i;
            if ((u16)(d + 0x1B0) >= 0x361) r = -1;
            else if (d < -0x160) r = 0;
            else if (d < -0x120) r = 1;
            else if (d < 0x120) r = 2;
            else if (d < 0x160) r = 3;
            else r = 4;
            idx = r;
            if (idx >= 0) idx += 5;
        }
        break;
    case 2:
        if ((u16)((u16)arg0->pos[2].h.i - (u16)p->pos[2].h.i + 0x60) < 0xC1) {
            s16 d;
            s32 r;

            d = (u16)arg0->pos[0].h.i - (u16)p->pos[0].h.i;
            if ((u16)(d + 0x1B0) >= 0x361) r = -1;
            else if (d < -0x160) r = 0;
            else if (d < -0x120) r = 1;
            else if (d < 0x120) r = 2;
            else if (d < 0x160) r = 3;
            else r = 4;
            idx = r;
            if (idx >= 0) idx += 10;
        }
        break;
    case 3:
        if ((u16)((u16)arg0->pos[2].h.i - (u16)p->pos[2].h.i + 0x60) < 0xC1) {
            s16 d;
            s32 r;

            d = (u16)arg0->pos[0].h.i - (u16)p->pos[0].h.i;
            if ((u16)(d + 0x1B0) >= 0x361) r = -1;
            else if (d < -0x160) r = 0;
            else if (d < -0x120) r = 1;
            else if (d < 0x120) r = 2;
            else if (d < 0x160) r = 3;
            else r = 4;
            idx = r;
            if (idx >= 0) idx += 15;
        }
        break;
    case 4:
        if ((u16)((u16)arg0->pos[2].h.i - (u16)p->pos[2].h.i + 0x60) < 0xC1) {
            s16 d;
            s32 r;

            d = (u16)arg0->pos[0].h.i - (u16)p->pos[0].h.i;
            if ((u16)(d + 0x1B0) >= 0x361) r = -1;
            else if (d < -0x160) r = 0;
            else if (d < -0x120) r = 1;
            else if (d < 0x120) r = 2;
            else if (d < 0x160) r = 3;
            else r = 4;
            idx = r;
            if (idx >= 0) idx += 20;
        }
        break;
    }
    if (idx >= 0) {
        x = (u16)p->pos[0].h.i;
        y = (u16)p->pos[1].h.i;
        z = (u16)p->pos[2].h.i;
        a.x = x;
        a.y = y - 0x10;
        a.z = z;
        b.x = x;
        b.y = y + 0x10;
        b.z = z;
        if (TraceMap(1, &a, &b) & 0x2000) {
            SetGroundPush(&D_sc03_110_80185988[idx * 8]);
        }
    }
    if (arg0->param == 0) {
        if (idx >= 0) {
            PlaySoundId(0x738, 0x107F);
            return;
        }
        q = (u8 *)&g_Actors;
        min = 0x7FFFFFFF;
        for (i = 0; i < 0x60; i++, q += 0x10C) {
            if (*(u16 *)q == 0x1E4) {
                t = GroundDistSqToPlayer(q);
                if (t < min) min = t;
            }
        }
        min -= 0x40000;
        if (min <= 0) {
            PlaySoundId(0x738, 0x107F);
        } else {
            min -= 0x100000;
            if (min >= 0) {
                PlaySoundId(4, 0x738);
            } else {
                min = (0x100000 - min) >> 13;
                PlaySoundId(0x738, (min | 0x1000) & 0xFFFF);
            }
        }
    }
}

void StaticSceneryModel(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    if (arg0->state == 0) {
        temp_v0 = AllocActorModel();
        arg0->model = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn((s32) arg0);
            return;
        }
        InitModelKind5(temp_v0, (s32) &D_sc03_110_8019BF28);
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x60000000);
        temp_v1 = arg0->model;
        temp_v1->unk04 = (s32) ((s32)temp_v1->unk04 | 0x40);
        arg0->state = (u16) (arg0->state + 1);
    }
}

void RoomFrame(s32 arg0) {
    StepTexAnim(arg0);
}

void StepTexAnim(void) {
    s32 temp_s0;
    s32 temp_v0;

    switch (D_sc03_110_801A2454) {                  /* irregular */
    case 0:
        D_sc03_110_801A2368 = 1;
        D_sc03_110_801A236C = 0;
        D_sc03_110_801A2454 = 1;
        return;
    case 1:
        temp_v0 = D_sc03_110_801A2368 - 1;
        D_sc03_110_801A2368 = temp_v0;
        if (temp_v0 == 0) {
            D_sc03_110_801A2368 = D_sc03_110_801A2454;
            temp_s0 = D_sc03_110_801A236C * 6;
            CopyTexFrame((s32) &D_sc03_110_8019BB90, temp_s0);
            CopyTexFrame((s32) &D_sc03_110_8019BC50, temp_s0);
            D_sc03_110_801A236C = (D_sc03_110_801A236C + 1) & 0xF;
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

s32 PickMusicPack_49(void) {
    return 0x49;
}

void BinchoEaterMain(BinchoEaterActor *arg0) {
    D_sc03_110_8019C0AC[arg0->state]();
    BinchoEaterSyncSprite((s32) arg0);
    if (!((u16)arg0->param & 1) && (arg0->kind != 0) && (IsActorFar((s32) arg0) == 1)) {
        BinchoEaterDespawn((s32) arg0);
    }
}

void BinchoEaterInit(BinchoEaterActor *arg0) {
    SpriteRec *temp_v0;
    StageActor *q;
    u16 temp_v1_2;
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc03_110_8019BF40) != 0) {
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x30);
        arg0->model->unk80 = &D_sc03_110_8019BF74;
        arg0->workE8 = 0x40;
        temp_v0 = AllocActorSprite();
        if (temp_v0 != 0) {
            arg0->ext1 = temp_v0;
            InitSpriteKind6(temp_v0, (s32) &D_sc03_110_8019BFBC);
            temp_v0->unk18[0] = 0x555;
            temp_v0->unk18[1] = 0x555;
            temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        }
        temp_v1_2 = (u16)arg0->param;
        if (temp_v1_2 & 2) {
            q = arg0;
            q->state = 8;
            q->reactive = 1;
            q->params = &D_sc03_110_8019C00C;
            q->reactMask = -0x249D;
            q->reactOpts = (s32) ((s32)q->reactOpts | 2);
            HideModel(q);
            return;
        }
        if (temp_v1_2 & 1) {
            arg0->state = 6;
            arg0->hitState = (u16) (arg0->hitState & 0x5FFF);
        } else {
            arg0->reactive = 1;
            arg0->params = &D_sc03_110_8019C00C;
            arg0->reactMask = -0x249D;
            arg0->state = 1;
            arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        }
        arg0->ext0 = SpawnShadowSized(arg0, 0x1000);
    }
}

void BinchoEaterStartWander(BinchoEaterActor *arg0, s32 arg1, s32 arg2) {
    StopWithGravity(arg0, arg1, arg2);
    SetForwardVelocity(arg0, -0x28000);
    arg0->state = 2;
    arg0->stateCount = 0;
    arg0->workE4 = 0x20;
}

void BinchoEaterWander(BinchoEaterActor *arg0) {
    s32 s;
    s32 v;
    s32 d;
    s32 e;
    s32 r;
    s32 y;
    ModelObj *p;
    s32 unused[4];

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    s = rsin((arg0->workE4 << 6) & 0x7C0);
    arg0->model->scale.vy = (s >> 1) + 0x800;
    switch (arg0->stateCount) {
    case 0:
        d = 0x1000 - s;
        SetForwardVelocity(arg0, (d >= 0) ? -0x8000 - d * 16 : -0x8000 - (s - 0x1000) * 16);
        r = MoveOnGround(arg0);
        if ((r & 0xFF) == 0x1A) {
            goto kill;
        }
        if (!(r & 0x6000)) {
            goto idle;
        }
        if (--arg0->workE8 == 0) {
            arg0->stateCount = 1;
            arg0->timer = 0x20;
            s = rand() % 1024;
            y = arg0->model->rot.vy;
            if (!(rand() & 1)) {
                v = y - s;
            } else {
                v = y + s;
            }
            goto store;
        }
        break;
    case 1:
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, arg0->workE0, 0x14);
        e = 0x1000 - s;
        SetForwardVelocity(arg0, -(((e < 0) ? s - 0x1000 : e) * 16) - 0x4000);
        r = MoveOnGround(arg0);
        if ((r & 0xFF) == 0x1A) {
            goto kill;
        }
        if (!(r & 0x6000)) {
        idle:
            RestorePrevPos(arg0);
            p = arg0->model;
            arg0->stateCount = 2;
            v = p->rot.vy;
            v += 0x800;
        store:
            arg0->workE0 = v;
        } else {
            if (TickTimer(arg0) != 0) {
                arg0->stateCount = 0;
                arg0->workE8 = 0x40;
            }
        }
        break;
    case 2:
        r = TurnStep(arg0->model->rot.vy, arg0->workE0, 0xA);
        if (r == 0) {
            arg0->stateCount = 0;
        }
        arg0->model->rot.vy += r;
        break;
    case 3:
        r = MoveOnGround(arg0);
        if ((r & 0xFF) == 0x1A) {
        kill:
            BinchoEaterFellOff(arg0);
            return;
        }
        if (r & 0x2000) {
            StopWithGravity(arg0);
            SetForwardVelocity(arg0, -0x28000);
            arg0->stateCount = 0;
        } else {
            if (!(arg0->timer & 3)) {
                SpawnKind1C(arg0, 1);
            }
            if (++arg0->timer >= 0x3C) {
                SetReactionStep(arg0, 0xD);
            }
        }
        break;
    }
    if (TargetInSight(arg0, 0x400, 0x24000) == 1) {
        arg0->state = 3;
    }
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
    arg0->workE4++;
}

void BinchoEaterApproach(BinchoEaterActor *p) {
    s32 d;
    s32 s;

    if (p->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff();
        return;
    }
    d = DistSqToTarget(p);
    if (TargetInFront(p, 0x400) == 0 || d > 0x24000) {
        p->state = 1;
        return;
    }
    if (d < 0x4001) {
        p->state = 4;
        return;
    }
    s = rsin((p->workE4 << 7) & 0x780);
    p->model->scale.vy = (s >> 1) + 0x800;
    p->model->rot.vy += TurnStepToTarget(p, 0xA);
    SetForwardVelocity(p, -0x10000 - (((0x1000 - s) >= 0 ? (0x1000 - s) : -(0x1000 - s)) << 7));
    if (!(MoveOnGround(p) & 0x6000)) {
        RestorePrevPos(p);
    }
    p->workE4++;
}

void BinchoEaterAimLeap(BinchoEaterActor *arg0) {
    V4 p;
    s32 v;
    s32 w;

    ((s16 *)&p.x)[1] = g_PlayerX;
    ((s16 *)&p.y)[1] = D_80126B62 - 0x30;
    ((s16 *)&p.z)[1] = D_80126B66;
    HeadingPitchTo(&v, (u8 *)arg0 + 4, &p);
    w = v;
    arg0->model->rot.vx = w;
    arg0->model->rot.vy = w >> 16;
    UpdateModelZYX(arg0);
    StopMotion(arg0);
    SetForwardVelocity(arg0, -0x100000);
    AF(arg0, s16, 2) = 5;
    AF(arg0, s16, 0x34) = 0;
    AF(arg0, s32, 0x1C) = 0;
    arg0->workFE = D_80126B62 - 0x60;
}

void BinchoEaterLeap(BinchoEaterActor *arg0) {
    s32 t;

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        t = MoveCollidePassable(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x4000) goto stop;
        if (ActorTouchesPlayer(arg0, 0x20, 5) == 1) {
            g_PlayerHitKind = 0x11;
            g_PlayerHitFacing = AF(AF(arg0, void *, 0x20), u16, 0x12);
            AF(arg0, s32, 0x48) = 0x18000;
            AF(arg0, u16, 0x34)++;
            arg0->model->rot.vx += 0x800;
            UpdateModelZYX(arg0);
            SetForwardVelocity(arg0, 0xFFF00000);
            break;
        }
        if (arg0->vel[1].w < 0) {
            if (arg0->pos[1].h.i < arg0->workFE) {
                arg0->accel[1] = 0x18000;
                arg0->stateCount++;
            }
        } else if (arg0->pos[1].h.i > arg0->workFE) {
            arg0->accel[1] = 0x18000;
            arg0->stateCount++;
        }
        arg0->timer++;
        break;
    case 1:
        t = MoveCollidePassable(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x2000) {
            arg0->stateCount++;
            arg0->model->rot.vx = 0;
            arg0->timer = 0;
            break;
        }
        if (t & 0x4000) goto stop;
        goto count;
    case 2:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        t = MoveOnGround(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (!(t & 0x6000)) {
            arg0->timer = 0;
            arg0->stateCount++;
            break;
        }
        if (arg0->timer % 3 == 0) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer < 0x10) break;
        goto done;
    case 3:
        t = MoveCollide(arg0);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x4000) {
stop:
            StopWithGravity(arg0);
            arg0->stateCount = 4;
            arg0->model->rot.vx = 0;
            break;
        }
        if (t & 0x2000) {
            arg0->state = 1;
            SpawnKind1C(arg0, 1);
            break;
        }
        goto count;
    case 4:
        if (arg0->timer % 3 == 0) {
            SpawnKind1C(arg0, 1);
        }
        t = MoveOnGround(arg0);
        if ((t & 0xFF) == 0x1A) {
kill:
            BinchoEaterFellOff(arg0);
            return;
        }
        if (t & 0x2000) {
done:
            arg0->state = 1;
            break;
        }
count:
        if (++arg0->timer >= 0x3C) {
            SetReactionStep(arg0, 0xD);
        }
        break;
    }
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
}

void BinchoEaterStartDrip(BinchoEaterActor *arg0) {
    arg0->accel[1] = 0x4000;
    arg0->state = 7;
    arg0->timer = 0x50;
    arg0->model->rot.vz = rand() % 4096;
}

void BinchoEaterDripMove(BinchoEaterActor *arg0) {
    s16 temp_v1;
    s32 temp_v0;
    ModelObj *temp_s0;

    temp_s0 = arg0->model;
    temp_v0 = rsin((arg0->workE4 << 6) & 0x7C0);
    temp_v1 = (temp_v0 >> 3) + 0xE00;
    temp_s0->scale.vz = temp_v1;
    temp_s0->scale.vx = temp_v1;
    temp_s0->scale.vy = (s16) ((temp_v0 >> 1) + 0x800);
    MoveObject((s32) arg0);
    if (ActorTouchesPlayer((s32) arg0, 0x20, 5) == 1) {
        g_PlayerHitKind = 0x11;
        g_PlayerHitFacing = AF(AF(arg0, void *, 0x20), u16, 0x12);
    }
    if (TickTimer((s32) arg0) != 0) {
        BinchoEaterDespawn((s32) arg0);
        return;
    }
    arg0->workE4 = (s32) (arg0->workE4 + 1);
}

void BinchoEaterAmbushWait(BinchoEaterActor *arg0) {
    if (GroundDistSqToPlayer() <= 0x40000) {
        arg0->state = 9;
        StopWithHalfGravity((s32) arg0);
        ShowModel((s32) arg0);
        arg0->ext0 = SpawnShadowSized((s32) arg0, 0x1000);
    }
}

void BinchoEaterDrop(BinchoEaterActor *p) {
    SV4 in;
    s16 out[2];
    ModelObj *o;
    s32 s;
    s16 t;
    s16 v;

    o = p->model;
    s = rsin((p->workE4 << 6) & 0x7C0);
    t = (s >> 3) + 0xE00;
    o->scale.vz = t;
    o->scale.vx = t;
    o->scale.vy = (s >> 1) + 0x800;
    if (MoveCollidePassable(p) & 0x2000) {
        p->state = 1;
        SpawnKind1C(p, 1);
        in.x = (u16)p->pos[0].h.i;
        in.y = (u16)p->pos[1].h.i;
        in.z = (u16)p->pos[2].h.i;
        ProjectPoint(&in, out);
        if ((out[0] >= 0 ? out[0] < 0xB5 : -out[0] < 0xB5) && (out[1] >= 0 ? out[1] < 0x8D : -out[1] < 0x8D)) {
            v = ((out[0] << 6) / 180) + 0x40;
            if (v < 0) {
                v = 0;
            } else if (v >= 0x80) {
                v = 0x7F;
            }
            PlaySoundId(0x832, (v | 0x2000) & 0xFFFF);
        }
    }
    p->workE4++;
}

void BinchoEaterHit(BinchoEaterActor *arg0) {
    u8 *p;
    BinchoEaterTurnToHit(arg0);
    switch (arg0->hitCode) {
    case 1:
        if (arg0->hitDamage != 0) {
            goto dflt;
        }
        arg0->hp -= arg0->hitDamage;
        if (arg0->hp <= 0) {
            SetReactionStep(arg0, 0xE);
        }
        TakeDamage(arg0);
        arg0->stateCount = 3;
        return;
    case 8:
        p = &D_sc03_110_8019C0E4;
        break;
    case 5:
    case 29:
    case 32:
        p = &D_sc03_110_8019C0F4;
        break;
    case 50:
    default:
    dflt:
        p = &D_sc03_110_8019C0D4;
        break;
    }
    SetLocalVelocity(arg0, p);
    SetScript(arg0, &D_sc03_110_8019BFAC);
    arg0->stateCount = 0;
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterRecoil(BinchoEaterActor *arg0) {
    s32 t;

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    switch (arg0->stateCount) {
    case 0:
        arg0->model->rot.vx -= 0x100;
        t = MoveCollidePassableAt(arg0, &D_sc03_110_8019C004);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (t & 0x2000) {
            arg0->stateCount++;
            arg0->timer = 0;
            arg0->model->rot.vx = 0;
            break;
        }
        if (t & 0x4000) {
            arg0->stateCount = 4;
            arg0->timer = 0;
            arg0->model->rot.vx = 0;
            StopWithGravity(arg0);
            break;
        }
        if (++arg0->timer >= 0x3C) {
            arg0->stateCount = 2;
        }
        break;
    case 1:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        t = MoveOnGroundOfs(arg0, &D_sc03_110_8019C004);
        if ((t & 0xFF) == 0x1A) goto kill;
        if (!(t & 0x6000)) {
            arg0->timer = 0;
            arg0->stateCount++;
            StopWithGravity(arg0);
            break;
        }
        if (!(arg0->timer & 3)) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer >= 0x10) {
            EndReaction(arg0);
        }
        break;
    case 2:
        t = MoveCollidePassableAt(arg0, &D_sc03_110_8019C004);
        if (t & 0x2000) {
            SpawnKind1C(arg0, 1);
            EndReaction(arg0);
            break;
        }
        if (t & 0x4000) {
            arg0->stateCount = 4;
            SpawnKind1C(arg0, 1);
            StopWithGravity(arg0);
            break;
        }
        if (++arg0->timer >= 0x3C) {
            SetReactionStep(arg0, 0xD);
        }
        break;
    case 3:
        if (++arg0->timer >= 0x10) {
            EndReaction(arg0);
        }
        break;
    case 4:
        t = MoveOnGroundOfs(arg0, &D_sc03_110_8019C004);
        if ((t & 0xFF) == 0x1A) {
kill:
            BinchoEaterFellOff(arg0);
            return;
        }
        if (t & 0x2000) {
            EndReaction(arg0);
            break;
        }
        if (!(arg0->timer & 3)) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer >= 0x3C) {
            SetReactionStep(arg0, 0xD);
        }
        break;
    }
    BinchoEaterSyncSprite(arg0);
    if (arg0->vel[1].w > 0x100000) {
        arg0->vel[1].w = 0x100000;
    }
}

void BinchoEaterGrabbedStart(BinchoEaterActor *arg0) {
    BinchoEaterTurnToHit();
    BinchoEaterSyncSprite(arg0);
    SetScript(arg0, (s32) &D_sc03_110_8019BFAC);
    PlaySoundId(0xA74, 0);
}

void BinchoEaterLift(BinchoEaterActor *arg0) {
    BinchoEaterTurnToHit();
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterThrownStart(BinchoEaterActor *arg0) {
    arg0->reactMode = 0;
    arg0->reactBits = 0;
    BinchoEaterTurnToHit();
    if (arg0->hitCode == 9 || arg0->hitCode == 0x1C) {
        SetLocalVelocity(arg0, &D_sc03_110_8019C104);
    } else {
        SetLocalVelocity(arg0, &D_sc03_110_8019C114);
    }
    SetScript((s32) arg0, (s32) &D_sc03_110_8019BFAC);
    BinchoEaterSyncSprite((s32) arg0);
}

void BinchoEaterThrownFly(BinchoEaterActor *arg0) {
    s32 ret;
    s32 saved;
    u8 unused[8];

    if (arg0->pos[1].h.i >= 0x10) {
        BinchoEaterFellOff(arg0);
        return;
    }
    if (arg0->vel[0].w != 0 || arg0->vel[2].w != 0) {
        DamageActorsNear(arg0, 0x50, arg0->model->rot.vy + 0x800, 0x1D);
    }
    switch (arg0->reactMode) {
    case 0:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer > 0x28) {
            SetReactionStep(arg0, 0xD);
            return;
        }
        ret = MoveCollidePassableAt(arg0, &D_sc03_110_8019C004);
        if (ret & 0x4000) {
            StopWithGravity(arg0);
            arg0->reactMode = 4;
            break;
        }
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 0x1A) {
                BinchoEaterFellOff(arg0);
                return;
            }
            arg0->reactMode = 2;
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = 0xFFF30000;
            arg0->timer = 0;
        }
        break;
    case 2:
        arg0->model->rot.vx -= 0x100;
        if (++arg0->timer > 0x28) {
            SetReactionStep(arg0, 0xD);
            return;
        }
        saved = arg0->vel[1].w;
        ret = MoveCollidePassableAt(arg0, &D_sc03_110_8019C004);
        if (ret & 0x4000) {
            StopWithGravity(arg0);
            arg0->reactMode = 4;
            break;
        }
        if (ret & 0x2000) {
            if ((ret & 0xFF) == 0x1A) {
                BinchoEaterFellOff(arg0);
                return;
            }
            SpawnKind1C(arg0, 1);
            arg0->vel[1].w = saved;
            arg0->reactMode = 3;
            arg0->timer = 0;
            arg0->model->rot.vx = 0;
        }
        break;
    case 3:
        arg0->vel[0].w = arg0->vel[0].w * 15 / 16;
        arg0->vel[2].w = arg0->vel[2].w * 15 / 16;
        if (arg0->reactBits & 1) {
            ret = MoveOnGroundOfs(arg0, &D_sc03_110_8019C004);
            if (!(ret & 0x6000)) {
                SetReactionStep(arg0, 0xD);
                return;
            }
        } else {
            ret = MoveCollidePassableAt(arg0, &D_sc03_110_8019C004);
            if (ret & 0x4000) {
                StopWithGravity(arg0);
                arg0->reactMode = 4;
                break;
            }
            if (ret & 0x2000) {
                if ((ret & 0xFF) == 0x1A) {
                    BinchoEaterFellOff(arg0);
                    return;
                }
                arg0->reactBits |= 1;
            }
        }
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer > 0x10) {
            if (!(ret & 0x6000)) {
                SetReactionStep(arg0, 0xD);
                return;
            }
            EndReaction(arg0);
            break;
        }
        break;
    case 4:
        ret = MoveOnGround(arg0);
        if (ret & 0x2000) {
            EndReaction(arg0);
            break;
        }
        if ((arg0->timer & 3) == 3) {
            SpawnKind1C(arg0, 1);
        }
        if (++arg0->timer > 0x3C) {
            SetReactionStep(arg0, 0xD);
            return;
        }
        break;
    }
    BinchoEaterSyncSprite(arg0);
}

void BinchoEaterTurnToHit(u8 *o) {
    u8 *p;
    AF(o, u16, 0x5C) &= ~1;
    AF(AF(o, u8 *, 0x20), s16, 0x12) = (AF(o, u16, 0x62) + 0x800) & 0xFFF;
    p = AF(o, u8 *, 0x20);
    AF(p, s16, 0x14) = 0;
    AF(p, s16, 0x10) = 0;
    AF(o, s32, 0x1C) = 0;
    UpdateModelZYX(o);
    StopWithGravity(o);
}

void BinchoEaterRecover(BinchoEaterActor *arg0) {
    arg0->state = 1;
    arg0->hitState = (u16) arg0->init->hitState;
    SetScript((s32) arg0, (s32) &D_sc03_110_80182098);
    SnapToGround((s32) arg0);
}

void BinchoEaterDefeatStart(BinchoEaterActor *arg0) {
    arg0->timer = 0x1E;
    arg0->hitState = 0;
    arg0->model->rot.vx = 0;
}

void BinchoEaterDefeat(BinchoEaterActor *arg0) {
    ToggleModel();
    if (TickTimer(arg0) != 0) {
        BinchoEaterDropPickups(arg0);
        GainStat0FromActor(arg0);
        BinchoEaterFellOff(arg0);
    }
}

void BinchoEaterAbsorbGet(BinchoEaterActor *arg0) {
    BinchoEaterDropPickups(arg0);
    GainStat0FromActor(arg0);
    BinchoEaterFellOff(arg0);
}

void BinchoEaterFellOff(BinchoEaterActor *arg0) {
    u16 fl = (u16)arg0->param;

    if (fl & 2) {
        if (fl & 0x10) {
            arg0->state = 8;
            arg0->react = 0;
            arg0->hitCode = 0;
            arg0->hitState = arg0->init->hitState;
            HideModel();
            arg0->pos[0].h.i = (u16)arg0->origin[0];
            arg0->pos[1].h.i = (u16)arg0->origin[1];
            arg0->pos[2].h.i = (u16)arg0->origin[2];
            arg0->model->rot.vx = 0;
            arg0->model->rot.vy = 0;
            UpdateModelZYX(arg0);
            if ((s32)arg0->ext0 != 0) {
                FreeShadow(arg0->ext0);
            }
            return;
        }
    }
    BinchoEaterDespawn((s32) arg0);
}

s32 BinchoEaterDespawn(BinchoEaterActor *arg0) {
    ZeroFill(arg0->ext1, 0x38);
    return DespawnActor(arg0);
}

void BinchoEaterSyncSprite(BinchoEaterActor *arg0) {
    SV8 v;
    SV8 unused;
    u8 *w;
    SpriteRec *e;
    SpriteRec *p;
    s32 t;
    u32 m;

    w = (u8 *)&g_Work;
    p = arg0->ext1;
    if (p != NULL) {
        e = p;
        FaceHelper(arg0, &D_sc03_110_8019BFFC, &v);
        AF(e, SV8, 8) = v;
        m = 0x80000000;
        if ((s32)arg0->model->unk04 < 0) {
            e->unk04 |= m;
        } else {
            e->unk04 &= ~m;
        }
        t = (rsin((AF(w, u16, 0xA3AA) * 56) & 0x7F8) >> 4) + 0x455;
        e->unk18[1] = t;
        e->unk18[0] = t;
    }
}

void BinchoEaterDropPickups(BinchoEaterActor *arg0) {
    typedef struct { s32 v; } W;
    SpawnDef d;
    W w;
    s32 i;

    d.kind = 0x33;
    d.flags = 0;
    d.unk8 = 0;
    d.unk10 = 0;
    d.unkE = 0;
    d.unkC = 0x7FFF;
    for (i = 0; i < 5; i++) {
        w = ((W (*)())AngleToVec2)(rand() % 4096, rand() % 64);
        d.x = (u16)arg0->pos[0].h.i + w.v;
        d.y = (u16)arg0->pos[1].h.i - 0x60;
        d.z = (u16)arg0->pos[2].h.i + (w.v >> 16);
        SpawnActorFromDef(&d, arg0);
    }
}

void PulseColors183(StageActor *arg0) {
    s32 s;
    s32 t;
    s32 a, b, c;
    s32 i;
    Col16 *q;

    s = rsin((g_WorkStageTick * 56) & 0x7F8);
    t = (s * 100) >> 12;
    a = t + 100;
    b = t - 126;
    c = ((s * 110) >> 12) + 100;
    q = (Col16 *)(&D_sc03_110_8019BF82 - 4);
    i = 0;
    do {
        i++;
        q->a = a;
        q->b = b;
        q->c = c;
        q++;
    } while (i < 3);
    D_sc03_110_8019BFBC = a - 50;
    D_sc03_110_8019BFBD = b - 50;
    D_sc03_110_8019BFBE = c - 50;
    AF(arg0, s32, 0x1C)++;
}

void SphereBatDiverMain(StageActor *arg0) {
    s32 temp_v0;

    D_sc03_110_8019C7D0[arg0->state]();
    if (arg0->kind != 0) {
        temp_v0 = arg0->workE8 + 1;
        arg0->workE8 = temp_v0;
        if (!(temp_v0 & 0xF)) {
            PlayDistanceHum((s32) arg0);
        }
    }
}

void SphereBatDiverInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_110_8019C764) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32 *) &D_sc03_110_8019C7A8;
        arg0->reactOpts |= 1;
        arg0->workE4 = -((rand() % 8 + 12) << 16);
        SetScript(arg0, (s32) &D_sc03_110_8019ECC0);
        SpawnShadowSized(arg0, 0x1000);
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
        SphereBatDiverAim(&sp10, arg0, &D_sc03_110_8019C7A0);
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
        SetScript(arg0, (s32) &D_sc03_110_8019ECC0);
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
    SetScript((s32) arg0, (s32) &D_sc03_110_8019ECC0);
}

s32 SphereBatDiverTouchesPlayer(StageActor *arg0) {
    return ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_110_8019C7F0, (s32) (&D_sc03_110_8019C7F0 + 8), 5) != 0;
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
