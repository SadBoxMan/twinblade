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
extern void (*D_sc03_111_801885E0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern s32 IsEventDone();
extern s32 SpawnEffect();
extern u8 D_sc03_111_80188394;
extern s32 MoveCollide();
extern void UpdateModelZYX();
extern void SetLocalVelocity();
extern void EndEvent();
extern void FreeActor();
extern u8 D_sc03_111_801885D0[];
extern void SetFlag();
extern s32 SpawnActorArg();
extern void StartEvent();
extern u8 g_Status;
extern u8 D_sc03_111_801885B0;
extern s32 IsOnScreen();
extern void FreeShadow();
extern void (*D_sc03_111_8018861C[])();
extern void FreeEffect();
extern void (*D_sc03_111_80188624[])();
extern u8 D_sc03_111_80188610;
extern s32 func_800D222C();
extern void func_8001CF30();
extern void (*D_sc03_111_8018873C[])();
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
extern void SetVar();
extern void func_8002955C();
extern s32 func_8002953C();
extern void GiveItem();
extern void (*D_sc03_111_80188794[])();
extern void PlaySe();
extern void WarpFxDrawRing();
extern void HidePlayerScene();
extern void SetPlayerFlag7E2();
extern void (*D_sc03_111_801887A8[])();
extern void ShowPlayerScene();
extern void ClearPlayerFlag7E2();
extern void (*D_sc03_111_801887BC[])();
extern void func_800D22E4();
extern void WarpStreakFxDrawLine();
extern void (*D_sc03_111_80188A14[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc03_111_80188A1C[])();
void StartRoomExitAction(void);
extern void func_800D1EBC();
extern u8 D_sc03_111_80188A28;
extern void StartPlayerActionScript();
extern u8 D_sc03_111_80188A34;
extern void CameraOrbitMain();
extern void (*D_sc03_111_80188A48[])();
extern void (*D_sc03_111_80188B60[])();
extern void StepTexAnim();
extern void (*D_sc03_111_801B1D18[])();
extern void (*D_sc03_111_801B6478[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc03_111_80184C4C;
extern s32 GetFlag();
extern void RejectSpawn();
extern u8 D_sc03_111_801B6168;
extern s32 * ChestCanOpen();
extern s32 D_sc03_111_801B61D0[];
extern void RunScript();
extern s32 D_sc03_111_801B639C;
extern s32 D_sc03_111_801B63A0;
extern s32 D_sc03_111_801B63B4;
extern s32 D_sc03_111_801B63C8;
extern s32 D_sc03_111_801B6434;
extern s32 D_sc03_111_801B6318[];
extern s32 D_sc03_111_801B6294[];
extern s32 UpdateScript();
extern void SetProgress();
extern void UploadFlagImages();
extern s32 ChestAllFlagsSet();
extern void AddMoney();
extern s32 GetItemGetResult();
extern void (*D_sc03_111_801B64A0[])();
extern u8 D_sc03_111_801B619C;
extern u8 D_sc03_111_801B6940;
extern u8 D_sc03_111_801B6B60;
extern u8 D_sc03_111_801B6950;
extern u8 D_sc03_111_801B6A58;

extern void ClearTimeChime();
extern void func_800D0C48();
extern void func_800D1E28();

extern s16 D_801270C0;
extern void (*D_sc03_111_80188B68[])();

extern void (*D_sc03_111_801B1CC8[])();
extern void SyncModelPos();
extern void CureWormSpawnShotTrail();
extern void func_8001CD50();
extern u8 D_sc03_111_801B98D8;
extern s32 SpawnProp();
extern void PlaySoundAtActor();
extern s32 DistSqToTarget();
extern u8 g_PlayerPosX;
extern void HeadingPitchTo();
extern void CureWormSpawnGroundProps();
extern u8 D_sc03_111_801B1C88;
extern u8 D_sc03_111_801B1C90;
extern s32 MoveCollidePassable();
extern s32 ActorSegmentDamagesPlayer();
extern s32 GroundDistSqToPlayer();
extern void CureWormFallSegment();
extern u8 D_sc03_111_801B9918;
extern void SetShapeCircle();
extern void FreeProp();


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
extern u8 D_sc03_111_80188B2C;
extern void NextState();
extern void GlowRaysDraw();

extern u8 D_sc03_111_801B1114;
extern u8 D_sc03_111_801B1174;
extern u8 D_sc03_111_801B11D4;
extern u8 D_sc03_111_801B1234;
extern u8 D_sc03_111_801B1294;
extern u8 D_sc03_111_801B12F4;
extern u8 D_sc03_111_801B1354;
extern s32 D_sc03_111_801B9888;
extern s32 D_sc03_111_801B988C;
extern s32 D_sc03_111_801B9AFC;
extern void CopyTexFrame();

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
extern s32 GetVar();
extern s16 D_80126B62;
extern u16 g_Actors;
extern u16 D_800B99DA;
extern s16 D_800B9A08;
extern u8 D_sc03_111_801886EC;
extern u8 D_sc03_111_80188688[];
extern s32 PosDist();
extern void TakePlayerControl();
extern s32 DistSqToPlayer();
extern u8 D_sc03_111_801B9678;
extern u8 D_sc03_111_801B9679;
extern u8 D_sc03_111_801B967A;
extern u8 D_sc03_111_801B967C;
extern u8 D_sc03_111_801B967D;
extern u8 D_sc03_111_801B967E;
extern s32 D_sc03_111_801B987C;
extern s32 D_sc03_111_801B9880;
extern s32 D_sc03_111_801B9884;
extern s32 AllocSpriteInRange();
extern u16 D_sc03_111_801B6070;

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 D_800B9A02;
extern u32 g_WorldOtTable[2][0x1000];

typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
extern s8 D_sc03_111_80188768[];
extern void SetScaleMatrix();
extern void SetMatrixTrans();
extern void DrawPrimG4Mtx();
extern WMtx GsIDMATRIX;
extern void DrawPrimLineG2Mtx();

typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
extern s32 StageCos();
extern s32 StageSin();

extern s32 SpawnShadow();
extern u8 D_sc03_111_8018830C;
extern u8 D_sc03_111_801884A4;
extern u8 D_sc03_111_801884D8;
extern s32 D_sc03_111_801B95F0;
extern s32 D_sc03_111_801B95F4;
extern s32 D_sc03_111_801B95F8;
extern u32 GetProgress();
extern s32 D_sc03_111_801B95FC;
extern s32 D_sc03_111_801B9604;
extern void DayNightNpcPickFleePoint();
extern void DayNightNpcSetVelocity();
extern s32 TurnStepToward();
extern s32 TurnStepToTarget();
extern void MoveObject();
extern void StopMotion();
extern s32 MoveOnGround();

void DayNightNpcInit(StageActor *arg0) {
    u8 *g;

    g = &g_Status;
    if ((GetFlag(D_sc03_111_801885D0[arg0->param]) & 0xFF) || (arg0->param == 4 && GetProgress() < 200)) {
        RejectSpawn(arg0);
        return;
    }
    if (AF(g, u16, 0x1A) < 300 || AF(g, u16, 0x1A) >= 1320) {
        if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc03_111_801884A4) != 0) {
            arg0->hitState |= 0x10;
            SetScript(arg0, &D_sc03_111_8018830C);
            arg0->model->flags |= 0x10;
            D_sc03_111_801B95F0 = arg0->origin[0] << 16;
            D_sc03_111_801B95F4 = AF(arg0, s16, 0x8A) << 16;
            D_sc03_111_801B95F8 = AF(arg0, s16, 0x8C) << 16;
            arg0->ext0 = SpawnShadow(arg0);
            arg0->unkFC = 0;
            arg0->timer = 0x10;
            arg0->state++;
        }
    } else if ((u8 *)arg0->model == 0 && SetupActor(arg0, &D_sc03_111_801884D8) != 0) {
        AF(arg0, s16, 0xAE) = -4;
        arg0->ext0 = SpawnShadow(arg0);
        arg0->state = 7;
    }
}

void DayNightNpcPickGoal(StageActor *arg0) {
    s32 r;
    s16 i;

    if (--arg0->timer == -1) {
        SetScript(arg0, &D_sc03_111_80188394);
        if (++arg0->work10A & 3) {
            if (arg0->work104 == 0) {
                r = rand();
                D_sc03_111_801B95FC = (arg0->origin[0] + (((r & 0x7F) << 3) - 0x200)) << 16;
                D_sc03_111_801B9604 = (AF(arg0, s16, 0x8C) + (((u32)(r & 0x7F00) >> 5) - 0x200)) << 16;
            } else {
                DayNightNpcPickFleePoint(arg0);
                arg0->model->rot.vy += 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                (&D_sc03_111_801B95FC)[i] = (&D_sc03_111_801B95F0)[i];
            }
        }
        if (arg0->work108 >= 0xD) {
            i = 2;
        } else {
            i = 8;
        }
        arg0->model->rot.vy += TurnStepToward((u8 *)arg0 + 4, &D_sc03_111_801B95FC, arg0->model->rot.vy, i);
        DayNightNpcSetVelocity(arg0, (s16)(-3 - arg0->work104), 0x50);
        if (arg0->work104 != 0) {
            SpawnEffect(2, arg0, 0, 0, 0, 2, 0);
        }
        arg0->work108 = 0;
        arg0->state++;
    } else if (arg0->work102 != 0) {
        arg0->model->rot.vy += TurnStepToTarget(arg0, arg0->work102);
    }
}

extern s32 CollidePath();
extern u8 D_sc03_111_801B1C64;
extern void StopWithGravity();
extern void SetLocalVelocityXZ();

extern u8 D_sc03_111_801B1C80;
extern s32 TargetInFront();
extern s32 MoveCollideAt();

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
extern s32 HeadingToTarget();
extern s32 D_sc03_111_80188574;
extern void RestorePrevPos();
extern void DayNightNpcWallSlide();
extern s32 DistSq();
extern s32 GetPlayerAction();
extern void StartEventKeepPlayer();
extern u8 D_sc03_111_80188654;
extern u8 D_sc03_111_80188690;
extern u8 D_sc03_111_801B6048;
extern u8 D_sc03_111_801B9608;
extern u8 D_sc03_111_801B9614;
extern u8 D_sc03_111_801B9615;
extern u8 D_sc03_111_801B9616;
extern u8 D_sc03_111_801B9624;
extern u8 D_sc03_111_801B9625;
extern u8 D_sc03_111_801B9626;
extern u8 D_sc03_111_801B9635;
extern u8 D_sc03_111_801B9636;
extern u8 D_sc03_111_801B9638;
extern u8 D_sc03_111_801B9639;
extern u8 D_sc03_111_801B963A;
extern u8 D_sc03_111_801B963C;
extern u8 D_sc03_111_801B963D;
extern u8 D_sc03_111_801B963E;
extern u8 D_sc03_111_801B9644;
extern u8 D_sc03_111_801B96B8;
extern void func_8001C810();

void DayNightNpcWalk(StageActor *a) {
    s32 pad[4];
    s16 f;
    s16 go;
    s32 t;
    s32 k;
    s16 v;
    s32 *p;

    go = 0;
    f = MoveOnGround(a);
    if ((f & 0x6000) != 0x2000) {
        RestorePrevPos(a);
        DayNightNpcWallSlide(a);
        if (a->timer >= 9) {
            a->timer -= 8;
        }
    }
    if (f & 0x8000) {
        goto body;
    }
    if ((f & 0x6000) != 0x2000) {
body:
        if (a->work106 == 0) {
            a->work106 = 0x111;
        }
        if (a->timer >= 5) {
            a->timer -= 4;
        }
        a->work108++;
    } else {
        a->work106 = 0;
    }
    if (--a->timer != 0) {
        if (!(a->timer & 3) && DistSq((u8 *)a + 4, &D_sc03_111_801B95FC) < 0x900) {
            a->timer = 1;
        }
        v = a->work106;
        if (v == 0) {
            a->model->rot.vy += TurnStepToward((u8 *)a + 4, &D_sc03_111_801B95FC, a->model->rot.vy, 8);
            DayNightNpcSetVelocity(a, (s16)(-3 - a->work104), 0);
        } else {
            a->model->rot.vy += v;
            DayNightNpcSetVelocity(a, (s16)(-3 - a->work104), 0);
        }
        if (a->work104 != 0) {
            if ((u32)a->index < 11) {
                a->index++;
            }
            if (!(a->timer & 7)) {
                go = 1;
            }
        }
    } else {
        StopMotion(a);
        SetScript(a, &D_sc03_111_8018830C);
        a->timer = 0x14 - a->work104 * 2;
        if (DistSqToPlayer(a) < 0x24000) {
            a->work102 = 10 - a->work104;
        } else {
            a->work102 = 0;
        }
        if (a->work104 != 0) {
            a->work104 -= 4;
            if (a->work104 < 0) {
                a->work104 = 0;
            }
        }
        a->state = 1;
    }
    if (a->unkFC != 0) {
        if (GetPlayerAction() != 0) {
            p = &D_sc03_111_80188574;
            a->work10A = 0;
            *p = (u16)a->origin[0] | (a->origin[2] << 16);
            StartEventKeepPlayer(a, p - 7, p);
            a->animTimer = 0;
            a->timer = 0x14;
            StopMotion(a);
            a->state = 3;
        }
        return;
    }
    if (a->hitCode != 0) {
        a->model->rot.vy = a->hitAngle;
        DayNightNpcSetVelocity(a, -15, 0);
        DayNightNpcPickFleePoint(a);
        a->hitCode = 0;
        a->work104 = 10;
        go = 1;
    } else {
        t = DistSqToPlayer(a);
        if (t < 0x10000) {
            k = 0;
            if (t >= 0x4000) {
                k = (TargetInFront(a, 0x500) != 0) * 4;
            } else if (t >= 0x1000) {
                if (TargetInFront(a, 0x680) != 0) {
                    k = 7;
                }
            } else {
                k = 9;
            }
            if (k != 0) {
                DayNightNpcPickFleePoint(a);
                if (a->work104 == 0) {
                    a->model->rot.vy = HeadingToTarget(a) - 0x800;
                    go = 1;
                }
                a->work104 = k;
                DayNightNpcSetVelocity(a, -7 - k, 0);
            }
        }
    }
    if (go) {
        SpawnEffect(2, a, 0, 0, 0, 2, 0);
    }
}

void DayNightNpcRunOff(StageActor *arg0) {
    s32 f;

    IsEventDone(arg0);
    if (arg0->work108 < 0x10) {
        if (arg0->workFE != 0) {
            f = MoveOnGround(arg0);
        } else {
            f = MoveCollidePassable(arg0);
        }
        if (f & 0x8000) {
            arg0->work108++;
        }
        if (f & 0x2000) {
            arg0->workFE = 1;
        } else {
            arg0->workFE = 0;
        }
    } else {
        MoveObject(arg0);
    }
    if (!(arg0->timer & 7)) {
        SpawnEffect(2, arg0, 0, 0, 0, 2, 0);
    }
    if (!(arg0->timer & 0xF)) {
        PlaySoundId(0x828, 0);
    }
    if (--arg0->timer == -1 || IsOnScreen(arg0, 0x8000A8) == 0) {
        arg0->work10A = 1;
        StopMotion(arg0);
        SetScript(arg0, &D_sc03_111_8018830C);
        arg0->work104 = 0;
        arg0->work102 = 0xA;
        arg0->model->unk04 |= 0x80000000;
        FreeShadow(arg0->ext0);
        arg0->timer = 0x14;
        arg0->state = 6;
    }
}

void DayNightNpcMain(StageActor *arg0) {
    D_sc03_111_801885E0[arg0->state]();
}


extern s32 MoveCollidePassableAt();
extern s32 TraceMap();
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;
extern s32 EaseValue(); extern s32 EaseAngle(); extern void StageRotMatrix(); extern void ApplyMatrixSV();

extern s32 D_sc03_111_801B960C;
extern s32 D_sc03_111_801B9610;
extern s32 D_sc03_111_801B9618;
extern s32 D_sc03_111_801B961C;
extern s32 D_sc03_111_801B9620;
extern s32 D_sc03_111_801B9628;
extern s32 D_sc03_111_801B962C;
extern s32 D_sc03_111_801B9630;

extern void AngleToVec2();
extern s32 HeadingTo();
extern u8 D_sc03_111_8018850C[];
extern XY D_sc03_111_8018852C[];
extern u8 D_sc03_111_801883FC;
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
extern void SetIdentityRot();
extern s16 D_sc03_111_801B13B4[];
extern void *D_sc03_111_801B1D20[];
extern void *g_ActiveCamera;
extern s32 TargetInSight();
extern s32 GroundDistSqTo();
extern s32 TurnStep();
extern s32 HeadingToPoint();
extern void DespawnIfFar();
extern u8 D_sc03_111_801B1C70;
extern u8 D_sc03_111_801B1C78;

void DayNightNpcSetVelocity(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 w;

    AngleToVec2(&w, arg0->model->rot.vy, (s16)arg1 << 4);
    arg0->vel[0].w = (s16)w << 12;
    arg0->vel[2].w = (w >> 16) << 12;
    if ((s16)arg2 != 0) {
        arg0->timer = (s16)arg2;
    }
}

void DayNightNpcPickFleePoint(StageActor *arg0) {
    s32 a;
    s32 i;
    s32 r;
    s32 x;
    s32 z;
    s32 pad[2];
    a = (HeadingTo(&g_PlayerPosX, &D_sc03_111_801B95F0) >> 7) & 0x18;
    i = D_sc03_111_8018850C[a | ((HeadingTo((u8 *)arg0 + 4, &D_sc03_111_801B95F0) >> 9) & 7)];
    r = rand();
    x = arg0->origin[0] + D_sc03_111_8018852C[i].x - 0x100;
    D_sc03_111_801B95FC = (x + ((r & 0x7F) << 2)) << 16;
    z = AF(arg0, s16, 0x8C) + D_sc03_111_8018852C[i].y - 0x100;
    D_sc03_111_801B9604 = (z + ((u32)(r & 0x7F00) >> 6)) << 16;
}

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
extern s16 g_WallNormal;
extern s16 D_801152B4;

void DayNightNpcWallSlide(StageActor *o) {
    SV8 a;
    SV8 b;
    WMtx m;
    s32 e;
    s32 v;
    s32 d;
    s16 r;

    a.x = o->pos[0].h.i + o->vel[0].h.i;
    a.y = o->pos[1].h.i + 8;
    a.z = o->pos[2].h.i + o->vel[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i + 8;
    b.z = o->pos[2].h.i;
    if (TraceMap(1, &a, &b) & 0xC000) {
        e = ratan2(g_WallNormal, D_801152B4) & 0xFFF;

        v = ratan2(o->vel[0].w, o->vel[2].w) & 0xFFF;
        d = v - e;
        d <<= 16;
        if (d < 0) {
            v += 0x480;
            r = e - v;
        } else {
            v -= 0x480;
            r = e - v;
        }

        a.x = o->pos[0].h.i;
        a.y = o->pos[1].h.i;
        a.z = o->pos[2].h.i;
        m = GsIDMATRIX;
        RotMatrixY(r, &m);

        b.x = o->vel[0].h.i;
        b.y = o->vel[1].h.i;
        b.z = o->vel[2].h.i;
        ApplyMatrixSV(&m, &b, &b);

        b.x = o->pos[0].h.i + (b.x >> 1);
        b.y = o->pos[1].h.i + (b.y >> 1);
        d = b.z >> 1;
        b.z = o->pos[2].h.i + d;

        if (CollidePath(&a, &b, 0) & 0x2000) {
            o->pos[0].h.i = b.x;
            o->pos[1].h.i = b.y;
            o->pos[2].h.i = b.z;
        }
    }
}

void DayNightNpcHeldWait(StageActor *arg0) {
    s32 v[4];
    u8 *p;
    u16 temp_v0;

    IsEventDone(arg0);
    temp_v0 = arg0->hitCode;
    if ((temp_v0 == 9) | (temp_v0 == 0x11)) {
        p = (u8 *) SpawnActorArg(0x30, 2, arg0);
        if (p != 0) {
            AF(p, u16, 0xA) -= 0x20;
            AF(p, u16, 0x16) -= 0x10;
            PlaySoundId(0x829, 0);
            arg0->hitCode = 0;
            SetScript(arg0, (s32) &D_sc03_111_801883FC);
            v[0] = 0;
            v[1] = 0xFFF20000;
            v[2] = 0x70000;
            SetLocalVelocity(arg0, v);
            arg0->accel[1] = 0x10000;
            arg0->timer = 0x40;
            arg0->work108 = 0;
            arg0->state = 4;
        }
    }
}

void DayNightNpcJump(StageActor *arg0, s32 arg1) {
    s32 v[4];
    s32 temp_v0;
    ModelObj *temp_v1;

    IsEventDone(arg0, arg1);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if ((temp_v0 == -1) || (MoveCollide(arg0) & 0x2000)) {
        SpawnEffect(2, arg0, 0, 0, 0, 0, 0);
        SetScript(arg0, (s32) &D_sc03_111_80188394);
        temp_v1 = arg0->model;
        temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0xB00);
        v[0] = 0;
        v[1] = 0;
        v[2] = -0xC0000;
        UpdateModelZYX(arg0);
        SetLocalVelocity(arg0, v);
        arg0->workFE = 1;
        arg0->timer = 0x40;
        arg0->state = 5;
    }
}

void DayNightNpcCaught(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        SetFlag((s32) D_sc03_111_801885D0[arg0->param], 1);
        FreeActor(arg0);
    }
}

void DayNightNpcDayIdle(StageActor *arg0) {
    s32 temp_v0;
    u8 *g = &g_Status;

    if ((arg0->work100 == 0) && (arg0->hitCode != 0)) {
        StartEvent((s32) arg0, (s32) &D_sc03_111_801885B0);
        arg0->work100 = 1;
        arg0->state = 8;
        return;
    }
    if (((u32) (AF(g, u16, 0x1A) - 0x12C) >= 0x3FCU) && (IsOnScreen((s32) arg0, 0x9000B8) == 0)) {
        if (SpawnActorArg(0x1F8, (s32) arg0->param, (s32) arg0) != 0) {
            FreeShadow(arg0->ext0);
            FreeActor((s32) arg0);
            goto block_7;
        }
    } else {
block_7:
        if (arg0->hitCode != 0) {
            temp_v0 = arg0->timer + 1;
            arg0->timer = temp_v0;
            if (temp_v0 >= 0x10) {
                arg0->hitCode = 0U;
                arg0->timer = 0;
            }
        }
    }
}

void DayNightNpcDayEventEnd(StageActor *arg0, s32 arg1) {
    if (IsEventDone(arg0, arg1) != 0) {
        EndEvent(arg0);
        arg0->state = 7;
    }
}

void WaterSplashFxMain(Effect *arg0) {
    D_sc03_111_8018861C[arg0->state]();
}

extern void ResetScriptVM();
extern s32 PathHitsModel();
extern void *g_PlayerModel;
extern void CallActionHandler();
extern SV8 D_sc03_111_801B6490[];

extern s32 GetObjPadPressed();
extern u8 g_CameraFocus;
extern s32 ratan2();
extern s32 SVecDist();
extern s16 D_sc03_111_80188A54[];
extern u8 D_sc03_111_80188A4C;
extern void EaseCameraAroundPointYaw(Camera *o, u8 *b, s32 ry);
typedef struct { SV8 v[4]; XY uv[4]; s32 col[4]; s32 code; u8 clut; } QuadSpr;
extern SV8 D_sc03_111_80188B78;
extern SV8 D_sc03_111_80188B80;
extern SV8 D_sc03_111_80188B70;
extern u16 D_sc03_111_80188B88[][4];
extern void SetIdentityRotAlt();
extern void SetGteLocalMatrix();
extern s32 DrawPrimGT4Screen();
extern u8 g_ClockHour;
extern s32 rsin();
extern s32 GetItemGiven();
extern u8 D_sc03_111_80188AB8;
extern u8 D_sc03_111_80188AF8;

extern u8 D_sc03_111_80188604;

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
    o = func_800D222C(a, &D_sc03_111_80188604, 0xFD);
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
    D_sc03_111_80188624[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc03_111_80188610, 0x18);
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
    *(s32 *)&D_sc03_111_801B9608 = D_sc03_111_801B9618 = D_sc03_111_801B9628 = v.vx;
    D_sc03_111_801B960C = D_sc03_111_801B961C = D_sc03_111_801B962C = v.vy;
    D_sc03_111_801B9610 = D_sc03_111_801B9620 = D_sc03_111_801B9630 = v.vz;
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
        if (SetupActor(arg0, &D_sc03_111_80188654) == 0) {
            return;
        }
        func_8001C810(arg0->model, &D_sc03_111_801B6048);
        SetScript(arg0, (s16) D_801152BA * 16 + (s32) &D_sc03_111_80188690);
        arg0->model->flags |= 0x20;
        arg0->model->unk80 = &D_sc03_111_801B9608;
        arg0->model->unk04 |= 0x40000000;
        AF(arg0, s16, 0xAE) = -3;
    }
    o = (u8 *) AllocSpriteInRange(0x7E, 0x100);
    if (o != 0) {
        arg0->ext0 = o;
        p = &D_sc03_111_801B9638;
        func_8001CD50(o, p);
        D_sc03_111_801B963A = 0x80;
        p[0] = 0x80;
        D_sc03_111_801B9639 = 0xE0;
        D_sc03_111_801B963D = 0;
        D_sc03_111_801B963C = 0;
        D_sc03_111_801B963E = 0;
        SetShapeCircle(p, 0x38);
        s = (U12x9 *) &D_sc03_111_801B6070;
        b = (U12x9 *) &D_sc03_111_801B96B8;
        d = &b[(s16) D_801152BA];
        o->unk10[0] = 0x400;
        o->unk08[0] = (u16)arg0->pos[0].h.i;
        o->unk08[1] = arg0->pos[1].h.i -= 4;
        o->unk08[2] = (u16)arg0->pos[2].h.i;
        AF(o, s32, 4) |= 0x50000000;
        D_sc03_111_801B9636 = 0xFF;
        D_sc03_111_801B9644 = 0xFF;
        D_sc03_111_801B9626 = 0xFF;
        D_sc03_111_801B9624 = 0xFF;
        D_sc03_111_801B9616 = 0xFF;
        D_sc03_111_801B9614 = 0xFF;
        D_sc03_111_801B9635 = 0x80;
        D_sc03_111_801B9625 = 0x80;
        D_sc03_111_801B9615 = 0x80;
        *d = *s;
        b2 = (U12x9 *) &D_sc03_111_801B96B8;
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
            if (arg0->hitCode == D_sc03_111_80188688[(s16) i]) {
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
            StartEvent(arg0, &D_sc03_111_801886EC);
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
        p = &D_sc03_111_801B9678;
        func_8001CD50(o, p);
        D_sc03_111_801B9679 = 0xFF;
        D_sc03_111_801B967A = 0xFF;
        p[0] = 0xFF;
        D_sc03_111_801B967E = 8;
        D_sc03_111_801B967C = 8;
        D_sc03_111_801B967D = 0x18;
        SetShapeCircle(p, 0x100);
        v.vx = (u16)arg0->pos[0].h.i;
        v.vy = (u16)arg0->pos[1].h.i - 0x38;
        v.vz = (u16)arg0->pos[2].h.i;
        func_800D20C0(&v, &r, 5);
        q = &D_sc03_111_801B987C;
        q[0] = v.vx;
        D_sc03_111_801B9880 = v.vy;
        D_sc03_111_801B9884 = v.vz;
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

    t = (U12 *) &D_sc03_111_801B6070;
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
    D_sc03_111_8018873C[arg0->state]();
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

void func_sc03_111_8017E094(s32 arg0) {
    SpawnEffect(0x19, arg0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1);
}

void WarpOutFxMain(Effect *arg0) {
    D_sc03_111_80188794[arg0->state]();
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
    t = D_sc03_111_80188768;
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
    t = D_sc03_111_80188768;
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
        t = D_sc03_111_80188768;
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

void func_sc03_111_8017E6FC(u8 *arg0) {
    D_sc03_111_801887A8[AF(arg0, u16, 2)]();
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
    D_sc03_111_801887BC[arg0->state]();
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


extern s32 rcos();
extern void CarryPlayer();
extern u8 D_sc03_111_80188A68;
extern u8 D_sc03_111_801B0D1C;
extern s32 SetScript();
extern s32 *HourOpenObjCanTalk();

typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
typedef struct { s16 v[8]; s32 w; } Arg14ABC;
typedef union { s32 w; struct { u16 lo; s16 hi; } h; } FixABC;
typedef struct {
    u8 pad0[4];
    FixABC pos[3];
    u8 pad10[0xC];
    s32 count;
    u8 pad20[0x14];
    u16 sub;
    u8 pad36[0x1A];
    s16 c50;
    s16 s52;
    u8 pad54[0x40];
    s32 i94;
    u8 pad98[0x48];
    s32 fE0;
    s32 nE4;
    u8 padE8[0xC];
    s32 vF4;
} ActABC;
typedef struct { XY p[5]; } XY5;
typedef struct { SV v[4]; u16 uv[4][2]; u8 r, g, b, pad; s32 code; u8 tp; } SPrim105;
typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QuadW;
typedef struct { SV8 p[4]; s16 uv[8]; s32 col; s32 code; u8 flag; u8 pad[7]; } Q40;
typedef struct { CV a; CV b; u8 pad[0x38]; } E40;
typedef struct { u8 b[4]; } B4;
typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;
extern u16 D_sc03_111_801887C4[];

void func_sc03_111_8017FB38(u8 *obj, u8 *hdr, s32 phase, s32 dy) {
    s32 tmp[3];
    SV8 box[8];
    SV8 scr[8];
    SV v[4];
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 i;
    u8 *pk;
    u32 *ot;
    s32 n;
    u8 *verts;
    ChunkDCM *c;
    u32 *poly;
    u32 nf;
    u32 j;
    u32 w;
    u32 x, y;
    s16 zl, zh;
    s32 hi, lo, hi2, lo2, h, l;
    s16 xh, xl, yh, yl;
    s32 type;
    s32 ph;
    s32 yo;
    u8 *a, *b, *d3;
    u8 *d;
    u32 *t;

    if (AF(obj, s32, 0) != 0) return;
    zlim = ReadGeomScreen() + AF(obj, s32, 0x64);
    GsGetLs(obj + 0x10, &ls);
    GsSetLsMatrix(&ls);
    pk = g_PrimNext;
    ot = g_WorldOtTable[D_800B9A02];
    n = AF(hdr, s32, 8);
    verts = AF(hdr, u8 *, 0x10);
    c = (ChunkDCM *)(hdr + 0x14);
    ph = phase;
    yo = dy;
    for (i = 0; i < n; i++, c++) {
        ph = phase; /* MATCH-TRICK: re-copy at the loop top */
        xl = c->x;
        xh = c->x >> 16;
        yl = c->y + yo;
        yh = (c->y >> 16) + yo;
        zl = c->z;
        zh = c->z >> 16;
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
            v[0] = *(SV *)a;
            v[1] = *(SV *)b;
            v[2] = *(SV *)d3;
            v[0].vy += D_sc03_111_801887C4[(v[0].vz + ph) & 0xFF] + yo;
            v[1].vy += D_sc03_111_801887C4[(v[1].vz + ph) & 0xFF] + yo;
            v[2].vy += D_sc03_111_801887C4[(v[2].vz + ph) & 0xFF] + yo;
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
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0] | 0x2000000;
                AF(pk, u32, 0xC) = t[1];
                AF(pk, u32, 0x14) = t[2];
                AF(pk, u16, 0x1C) = t[3];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                *(u32 *)pk = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk & 0xFFFFFF);
                pk += 0x28;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb;
                gte_stsxy3c(tmp);
                v[3] = *(SV *)d;
                v[3].vy += D_sc03_111_801887C4[(v[3].vz + ph) & 0xFF] + yo;
                gte_ldv0(&v[3]);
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
                t = (u32 *)poly[0];
                AF(pk, u32, 4) = t[0] | 0x2000000;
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
    D_sc03_111_80188A14[arg0->unk15]();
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
    D_sc03_111_80188A1C[arg0->unk15]();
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
    StartPlayerActionScript((s32) &D_sc03_111_80188A28, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc03_111_80188A34, 0x01000000);
}

void RoomInitCamera(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x38E;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x50;
    D_8012697A = 0;
    SetCameraUpdate((s32) CameraOrbitMain, 0);
    SnapCamera((s32) &g_Camera);
    CameraOrbitMain((s32) &g_Camera);
}

void CameraOrbitMain(Camera *arg0) {
    D_sc03_111_80188A48[arg0->mode]();
}

void CameraOrbitCentre(Camera *o) {
    SV8 v;
    SV8 w;
    u16 ang;
    s16 d;
    u8 t;

    if (GetObjPadPressed(&g_Player) & 3) {
        t = (o->pad05[0] + 1) & 1;
        o->pad05[0] = t;
        o->distTo = D_sc03_111_80188A54[t];
    }
    v = *(SV8 *)&g_CameraFocus;
    if (v.y < -0x332) {
        v.y = -0x332;
    }
    if (v.z < -0x620) {
        v.z = -0x620;
    }
    ang = ratan2(v.x, v.z) & 0xFFF;
    w.y = 0;
    w.x = v.x;
    w.z = v.z;
    d = SVecDist(&D_sc03_111_80188A4C, &w);
    if (d > 0x620) {
        o->angleTo.vx = 0x38E;
    } else {
        o->angleTo.vx = d * 683 / 1568 + 0xE3;
    }
    EaseCameraAroundPointYaw(o, (u8 *)&v, ang);
}

void EaseCameraAroundPointYaw(Camera *o, u8 *b, s32 ry) {
    WMtx m;
    SV8 v;
    SV8 out;
    SV8 r;
    o->proj = (s16) EaseValue(AF(o, s16, 8), AF(o, s16, 0xC), 4);
    o->dist = (s16) EaseValue(AF(o, s16, 0x10), AF(o, s16, 0x14), 4);
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vy = EaseAngle(o->angle.vy, o->angleTo.vy, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    o->base.vrx = o->ofs.x + AF(b, s16, 0);
    o->base.vry = o->ofs.y + AF(b, s16, 2);
    o->base.vrz = o->ofs.z + AF(b, s16, 4);
    r.x = (u16)o->angle.vx;
    r.y = (u16)o->angle.vy + ry;
    r.z = (u16)o->angle.vz;
    StageRotMatrix(&r, &m);
    v.x = 0;
    v.y = 0;
    v.z = o->dist;
    ApplyMatrixSV(&m, &v, &out);
    o->base.vpx = (out.x >> 3) + o->ofs.x + AF(b, s16, 0);
    o->base.vpy = (out.y >> 3) + o->ofs.y + AF(b, s16, 2);
    o->base.vpz = (out.z >> 3) + o->ofs.z + AF(b, s16, 4);
}

void HourOpenObjOpenAndTalk(StageActor *o) {
    if (GetProgress() >= 0xE6) {
        o->model->unk04 |= 0x80000000;
        o->pos[0].h.i = 0x800;
        o->work10A = 2;
        o->state++;
    }
    if ((u32)(g_ClockHour - 3) < 4) {
        if (o->unkFC < 0x800) {
            o->unkFC += 0x40;
            o->work100 += 0x280;
        }
    } else {
        if (o->unkFC > 0) {
            o->unkFC -= 0x40;
            o->work100 -= 0x280;
        }
    }
    o->model->scale.vx = ((rsin(o->unkFC - 0x400) * o->work100) >> 14) + 0x1000;
    o->model->scale.vy = 0x1000 - (rsin(o->unkFC - 0x400) >> 2);
    o->model->scale.vz = ((rsin(o->unkFC - 0x400) * o->work100) >> 14) + 0x1000;
    switch (o->workFE) {
    case 1:
        if (o->unkFC == 0x800) {
            RunScript(o, &D_sc03_111_80188AB8);
            o->workFE = 3;
        } else {
            RunScript(o, &D_sc03_111_80188AF8);
            o->workFE = 2;
        }
        break;
    case 2:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->workFE = 0;
        }
        break;
    case 3:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->workFE = 0;
            SetProgress(0xE6);
            o->state++;
        }
        if (o->work10A == 1 && GetItemGiven() != 0) {
            o->model->unk04 |= 0x80000000;
            o->work10A = 2;
            o->pos[0].h.i = 0x800;
        }
        break;
    }
}

extern void (*D_sc03_111_80188B10[])();
void HourOpenObjMain(StageActor *o) {
    u8 *p;

    D_sc03_111_80188B10[o->state](o);
    if (o->work10A == 0) {
        p = (u8 *)o->ext0;
        AF(p, s16, 8) = o->pos[0].h.i;
        AF(p, s16, 0xA) = o->pos[1].h.i;
        AF(p, s16, 0xC) = o->pos[2].h.i;
        AF(p, s16, 8) += 8;
        AF(p, s16, 0xA) += 0x88;
        AF(p, s16, 0xC) += 8;
    }
}

void OrbitPlatformMain(StageActor *arg0) {
    D_sc03_111_80188B60[arg0->state]();
}

void HourOpenObjInit(StageActor *o) {
    ModelObj *s;

    if (SetupActor(o, &D_sc03_111_80188A68)) {
        s = (u8 *) AllocActorModel();
        if (s == 0) {
            RejectSpawn(o);
            return;
        }
        o->ext0 = s;
        InitModel(s, &D_sc03_111_801B0D1C);
        s->pose = *(s32 *)&D_sc03_111_80184C4C;
        s->rot.vy = 0x800;
        SetScript(o, &D_sc03_111_80184C4C);
        o->state = 1;
        o->targetClass = 0xE;
        o->model->flags |= 0x10;
        if (GetProgress() < 0xE6) {
            SpawnTalkMarker(o, HourOpenObjCanTalk);
        }
        o->work100 = 0x1000;
    }
}

void ClockObjDone(void) {
}

void OrbitPlatformInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_111_80188B2C) != 0) {
        SetScript(arg0, (s32) &D_sc03_111_80184C4C);
        arg0->state = 1;
        arg0->targetClass = 2;
        SpawnActorArg(0x1C4, 1, arg0);
    }
}

void TurntableCarry(StageActor *o) {
    o->model->rot.vy += o->unkFC;
    o->model->rot.vy &= 0xFFF;
    MoveOnGround(o);
    o->pos[0].w = (rsin(o->model->rot.vy) * (s32)o->message) << 4;
    o->pos[2].w = (rcos(o->model->rot.vy) * (s32)o->message) << 4;
    if (o->unk74) {
        AF(g_PlayerModel, s16, 0x12) += o->unkFC;
        CarryPlayer(o);
    }
}

s32 *HourOpenObjCanTalk(StageActor *o) {
    StageActor *p;

    if (DistSqToPlayer(o->parent) <= 0x14400) {
        p = o->parent;
        if (p->state == 1) {
            p->workFE = 1;
            ResetScriptVM();
            return (s32 *) &CallActionHandler;
        }
    }
    return NULL;
}

void RoomFrame(s32 arg0) {
    StepTexAnim(arg0);
}

void StepTexAnim(void) {
    s32 temp_s0;
    s32 temp_v0;

    switch (D_sc03_111_801B9AFC) {                  /* irregular */
    case 0:
        D_sc03_111_801B9888 = 1;
        D_sc03_111_801B988C = 0;
        D_sc03_111_801B9AFC = 1;
        return;
    case 1:
        temp_v0 = D_sc03_111_801B9888 - 1;
        D_sc03_111_801B9888 = temp_v0;
        if (temp_v0 == 0) {
            D_sc03_111_801B9888 = 4;
            temp_s0 = D_sc03_111_801B988C * 6;
            CopyTexFrame((s32) &D_sc03_111_801B1114, temp_s0);
            CopyTexFrame((s32) &D_sc03_111_801B1174, temp_s0);
            CopyTexFrame((s32) &D_sc03_111_801B11D4, temp_s0);
            CopyTexFrame((s32) &D_sc03_111_801B1234, temp_s0);
            CopyTexFrame((s32) &D_sc03_111_801B1294, temp_s0);
            CopyTexFrame((s32) &D_sc03_111_801B12F4, temp_s0);
            CopyTexFrame((s32) &D_sc03_111_801B1354, temp_s0);
            D_sc03_111_801B988C = (D_sc03_111_801B988C + 1) & 7;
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

void GlowRaysMain(StageActor *arg0) {
    if (D_801270C0 != 3) {
        D_sc03_111_80188B68[arg0->state]();
    }
}

void GlowRaysInit(StageActor *arg0) {
    arg0->unkFC = 1;
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    NextState();
}

void GlowRaysStep(StageActor *arg0) {
    GlowRaysDraw((s32) arg0, (s32) arg0->unkFC, 0x406040);
}

void GlowRaysDraw(StageActor *o, s32 a1, s32 c1) {
    SV8 s[3];
    u8 unused[24];
    WMtx m;
    QuadSpr q;
    QuadSpr *p;
    u16 *t;
    s32 i;
    s16 b;
    s16 u;

    q.v[0].z = 3;
    q.col[0] = 0x100101;
    q.col[1] = c1;
    q.col[2] = 0;
    q.col[3] = 0x101010;
    q.clut = 0x31;
    q.code = 0x50000000;
    SetIdentityRotAlt(&m);
    m.t[0] = o->pos[0].h.i;
    m.t[1] = o->pos[1].h.i;
    m.t[2] = o->pos[2].h.i;
    SetGteLocalMatrix(&m);
    b = a1;
    p = &q;
    gte_ldv3(&D_sc03_111_80188B78, &D_sc03_111_80188B80, &D_sc03_111_80188B70);
    gte_rtpt();
    gte_stsxy3(&s[0], &s[1], &s[2]);
    q.v[0].z = 3;
    i = 0;
    u = a1 + 0xC40;
    for (; i < 4; i++) {
        t = D_sc03_111_80188B88[i];
        p->v[0].x = s[1].x;
        p->v[0].y = s[1].y + t[2];
        p->v[1].x = s[0].x;
        p->v[1].y = s[0].y;
        p->v[2].x = s[1].x + t[1];
        p->v[2].y = s[1].y + t[3];
        p->v[3].x = s[0].x + t[0];
        p->v[3].y = s[0].y;
        p->uv[0].x = u;
        p->uv[0].y = 0x1FF;
        p->uv[1].x = b + 0xC20;
        p->uv[1].y = 0x100;
        p->uv[2].x = t[1] + u;
        p->uv[2].y = 0x1FF;
        p->uv[3].x = t[0] + u;
        p->uv[3].y = 0x100;
        DrawPrimGT4Screen(p);
        p->v[2].x = s[1].x - t[1];
        p->v[3].x = s[0].x - t[0];
        p->uv[2].x = u - t[1];
        p->uv[3].x = u - t[0];
        DrawPrimGT4Screen(p);
    }
}

s32 PickMusicPack_4A(void) {
    return 0x4A;
}

void RotateSVecY(s32 arg0, s32 arg1, s32 arg2) {
    WMtx m;

    SetIdentityRot(&m);
    StageRotMatrixY((s16)arg0, &m);
    ApplyMatrixSV(&m, arg1, arg2);
}

void StageRotMatrixY(s32 arg0, WMtx *m) {
    WMtx r;
    s32 a;
    s16 c;
    s16 s;

    a = arg0 & 0xFFF;
    c = StageCos(a);
    s = StageSin(a);
    r.m[0][0] = c;
    r.m[0][1] = 0;
    r.m[0][2] = s;
    r.m[1][0] = 0;
    r.m[1][1] = 0x7FF8;
    r.m[1][2] = 0;
    r.m[2][0] = -s;
    r.m[2][1] = 0;
    r.m[2][2] = c;
    gte_SetRotMatrix(m);
    gte_ldclmv(&r.m[0][0]);
    gte_rtir();
    gte_stclmv(&m->m[0][0]);
    gte_ldclmv(&r.m[0][1]);
    gte_rtir();
    gte_stclmv(&m->m[0][1]);
    gte_ldclmv(&r.m[0][2]);
    gte_rtir();
    gte_stclmv(&m->m[0][2]);
}

void StageRotMatrix(u16 *r, s16 *m) {
    s16 sx;
    s16 cx;
    s16 sy;
    s16 cy;
    s16 sz;
    s16 cz;
    s32 a;
    s32 b;
    s32 c;

    sx = StageCos(r[0] & 0xFFF);
    cx = StageSin(r[0] & 0xFFF);
    sy = StageCos(r[1] & 0xFFF);
    cy = StageSin(r[1] & 0xFFF);
    sz = StageCos(r[2] & 0xFFF);
    cz = StageSin(r[2] & 0xFFF);
    c = (sx * cz) >> 15;
    b = (sx * sz) >> 15;
    a = (cx * cy) >> 15;
    m[0] = (sz * sy) >> 15;
    m[1] = ((a * sz) >> 15) - c;
    m[2] = ((b * cy) >> 15) + ((cx * cz) >> 15);
    m[3] = (cz * sy) >> 15;
    m[4] = ((a * cz) >> 15) + b;
    m[5] = ((c * cy) >> 15) - ((cx * sz) >> 15);
    m[6] = -cy;
    m[7] = (sy * cx) >> 15;
    m[8] = (sy * sx) >> 15;
}

s32 StageSin(u32 a) {
    if (a < 0x400) {
        return D_sc03_111_801B13B4[a];
    }
    if (a - 0x400 < 0x400) {
        return D_sc03_111_801B13B4[0x7FF - a];
    }
    if (a - 0x800 < 0x400) {
        return (s16)-D_sc03_111_801B13B4[a - 0x800];
    }
    if (a - 0xC00 < 0x400) {
        return (s16)-D_sc03_111_801B13B4[0xFFF - a];
    }
}

s32 StageCos(s32 a) {
    if (a >= 0 && a < 0x400) {
        return D_sc03_111_801B13B4[0x3FF - a];
    }
    if (a >= 0x400 && a < 0x800) {
        return (s16)-D_sc03_111_801B13B4[a - 0x400];
    }
    if (a >= 0x800 && a < 0xC00) {
        return (s16)-D_sc03_111_801B13B4[0xBFF - a];
    }
    if (a >= 0xC00 && a < 0x1000) {
        return D_sc03_111_801B13B4[a - 0xC00];
    }
}

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MT20;
typedef struct { s16 x, y; s32 pad; } SXY8;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
extern u8 D_sc03_111_801B1BC4;
extern u8 D_sc03_111_801B2FF4;
extern u8 D_sc03_111_801B1C98;
extern u8 D_sc03_111_801B9898[];
extern u8 D_sc03_111_801B1BF8;
extern u8 D_sc03_111_801B1C04;
extern u8 D_sc03_111_801B1C0C;
extern u8 D_sc03_111_801B1C1C;
extern u16 D_sc03_111_801B1C20;
extern u8 D_sc03_111_801B1C24;
extern u8 D_sc03_111_801B1C30;
extern u8 D_sc03_111_801B1C38;
extern u8 D_sc03_111_801B1C5C;
extern u16 D_sc03_111_801B1C60;
extern u8 D_sc03_111_801B1C48;
extern u8 D_sc03_111_801B1C54;
extern u8 D_sc03_111_801B98D9[];
extern u8 D_sc03_111_801B98DA;
extern u8 D_sc03_111_801B98DC;
extern void func_8001CA1C();

void CureWormInit(StageActor *arg0) {
    ModelObj *t;
    s32 v;
    StageActor *q;

    switch (arg0->param) {
    case 0:
        if (SetupActor(arg0, &D_sc03_111_801B1BC4) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_111_801B1C98;
        SetScript(arg0, &D_sc03_111_801B2FF4);
        arg0->state = 1;
        arg0->stateCount = 1;
        StopWithGravity(arg0);
        SetLocalVelocityXZ(arg0, &D_sc03_111_801B1C64);
        arg0->ext0 = (s32)&D_sc03_111_801B9898[arg0->unkFC * 8];
        q = SpawnActorArg(0x1EA, 1, arg0);
        if (q != 0) {
            q->workFE = arg0->id;
        }
        return;
    case 1:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_111_801B1BF8);
        SetScript(arg0, &D_sc03_111_801B1C04);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_111_801B1C0C | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_111_801B1C1C;
        arg0->pos[2].h.i += D_sc03_111_801B1C20;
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
        func_8001CA1C(t, &D_sc03_111_801B1C24);
        SetScript(arg0, &D_sc03_111_801B1C30);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_111_801B1C38 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_111_801B1C5C;
        arg0->pos[2].h.i += D_sc03_111_801B1C60;
        return;
    case 7:
        if (SetupActor(arg0, &D_sc03_111_801B1BC4) == 0) {
            return;
        }
        {
            u8 *q = D_sc03_111_801B98D9;
            u8 *r = q - 1;
            D_sc03_111_801B98DA = 0xFF;
            q[-1] = 0xFF;
            q[0] = 0;
            D_sc03_111_801B98DA = 0;
            D_sc03_111_801B98DC = 0;
            SetShapeCircle(r, 0x20);
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_111_801B1C98;
        SetScript(arg0, &D_sc03_111_801B2FF4);
        arg0->state = 8;
        arg0->stateCount = 0xB;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_111_801B9898[arg0->unkFC * 8];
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
        func_8001CA1C(t, &D_sc03_111_801B1BF8);
        SetScript(arg0, &D_sc03_111_801B1C04);
        AF(arg0, s16, 2) = 2;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_111_801B1C0C | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_111_801B1C1C;
        arg0->pos[2].h.i += D_sc03_111_801B1C20;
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
        func_8001CA1C(t, &D_sc03_111_801B1C24);
        SetScript(arg0, &D_sc03_111_801B1C30);
        AF(arg0, s16, 2) = 0xF;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_111_801B1C38 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_111_801B1C5C;
        arg0->pos[2].h.i += D_sc03_111_801B1C60;
        arg0->work106 = (rand() & 0x1F) + 0x20;
        arg0->work100 = (rand() & 0x1F) + 0x20;
        arg0->work102 = rand() & 0xFFF;
        arg0->work104 = rand() & 0xFFF;
        return;
    case 14:
        if ((arg0->model = t = AllocActorModel()) == 0) {
            goto fail;
        }
        func_8001CA1C(t, &D_sc03_111_801B1C48);
        SetScript(arg0, &D_sc03_111_801B1C54);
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
        if (SetupActor(arg0, &D_sc03_111_801B1BC4) == 0) {
            return;
        }
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->params = (s32)&D_sc03_111_801B1C98;
        SetScript(arg0, &D_sc03_111_801B2FF4);
        arg0->state = 0xD;
        arg0->stateCount = 0xD;
        StopWithGravity(arg0);
        arg0->ext0 = (s32)&D_sc03_111_801B9898[arg0->unkFC * 8];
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
        func_8001CA1C(t, &D_sc03_111_801B1BF8);
        SetScript(arg0, &D_sc03_111_801B1C04);
        AF(arg0, s16, 2) = 0x11;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_111_801B1C0C | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_111_801B1C1C;
        arg0->pos[2].h.i += D_sc03_111_801B1C20;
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
        func_8001CA1C(t, &D_sc03_111_801B1C24);
        SetScript(arg0, &D_sc03_111_801B1C30);
        AF(arg0, s16, 2) = 0x10;
        AF(arg0, s16, 0x5C) = 0x810;
        AF(arg0, s32, 0x58) = 0x20000000 | ((s32)&D_sc03_111_801B1C38 | 0x40000000);
        AF(arg0, s32, 0xD0) = (s32)&D_sc03_111_801B1C5C;
        arg0->pos[2].h.i += D_sc03_111_801B1C60;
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
    SetLocalVelocityXZ(arg0, &D_sc03_111_801B1C64);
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
    if (MoveCollideAt(arg0, &D_sc03_111_801B1C80) & 0x1000) {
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
    r = MoveCollidePassableAt(arg0, &D_sc03_111_801B1C80);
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
            SetLocalVelocityXZ(arg0, &D_sc03_111_801B1C64);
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

    D_sc03_111_801B1CC8[arg0->state]();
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

void DropCircleShapeMain(Prop *arg0) {
    D_sc03_111_801B1D18[arg0->state]();
}

void CureWormSpawnShotTrail(StageActor *arg0) {
    s32 pad[4];
    s32 temp_v0;

    temp_v0 = SpawnProp(0x7C);
    if (temp_v0 != 0) {
        AF(temp_v0, u16, 6) = (u16) (u16)arg0->pos[0].h.i;
        AF(temp_v0, u16, 0xA) = (u16) (u16)arg0->pos[1].h.i;
        AF(temp_v0, u16, 0xE) = (u16) (u16)arg0->pos[2].h.i;
        func_8001CD50(AF(temp_v0, s32, 0x20), (s32) &D_sc03_111_801B98D8);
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
    ((void (*)(u8 *)) D_sc03_111_801B1D20[arg0->state])(arg0);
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
        SetLocalVelocityXZ(arg0, &D_sc03_111_801B1C64);
        for (p = arg0->link; p != 0; p = (u8 *)p->link) {
            p->state = 2;
            p->param -= 0x10;
            p->model->rot.vz = 0;
        }
        arg0->unkFC = 0;
        return;
    }
    StopWithGravity(arg0);
    SetLocalVelocityXZ(arg0, &D_sc03_111_801B1C64);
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

void func_sc03_111_8018361C(void) {
}

void CureWormReturnHome(StageActor *arg0) {
    u8 *q;

    q = (u8 *)arg0 + 0x88;
    if (GroundDistSqTo(arg0, q) >= 0x4000) {
        arg0->model->rot.vy += TurnStep(arg0->model->rot.vy, HeadingToPoint((u8 *)arg0 + 4, q), 0x10);
        arg0->model->rot.vy &= 0xFFF;
        SetLocalVelocityXZ(arg0, &D_sc03_111_801B1C64);
    } else if (TargetInSight(arg0, 0x200, 0x40000) == 1) {
        arg0->state = 3;
    }
    if (MoveCollideAt(arg0, &D_sc03_111_801B1C80) & 0x1000) {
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
        ActorSegmentDamagesPlayer((s32) arg0, (s32) &D_sc03_111_801B1C70, (s32) &D_sc03_111_801B1C78, 0xF);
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

    if ((MoveCollidePassable(arg0) != 0) || (ActorSegmentDamagesPlayer(arg0, (s32) &D_sc03_111_801B1C88, (s32) &D_sc03_111_801B1C90, 0xF) == 1) || (temp_v0 = arg0->timer - 1, arg0->timer = temp_v0, (temp_v0 == 0))) {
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

void DropCircleShapeInit(Prop *arg0) {
    s32 temp_s1;
    void *temp_s0;

    temp_s1 = (s32)arg0->model;
    temp_s0 = (arg0->unk2C.w << 6) + &D_sc03_111_801B9918;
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

void DropCircleShapeStep_1(Prop *arg0) {
    s16 temp_v0;
    s32 temp_a1;
    s32 var_v0;
    s8 temp_v0_3;
    u32 temp_v0_2;
    void *temp_a2;
    void *temp_v1;

    temp_a1 = arg0->timer - 1;
    temp_a2 = (arg0->unk2C.w << 6) + &D_sc03_111_801B9918;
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
    D_sc03_111_801B6478[arg0->state]();
}

void ChestInit(StageActor *arg0) {
    StageActor *temp_v0;

    if (SetupActor(arg0, (s32) &D_sc03_111_801B6168) != 0) {
        if (!(GetFlag(D_sc03_111_801B61D0[AF(arg0->message, u16, 0xA)]) & 0xFF)) {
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
        SetScript(arg0, (s32) &D_sc03_111_80184C4C);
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
            D_sc03_111_801B63B4 = AF(temp_s0, s32, 4);
            if (!(AF(temp_s0, u16, 8) & 0x4000)) {
                var_v0 = D_sc03_111_801B6318[AF(temp_s0, u16, 0xC)];
                goto block_6;
            }
            D_sc03_111_801B63A0 = 0;
            SetFlag(D_sc03_111_801B6318[AF(temp_s0, u16, 0xC)], 1);
            D_sc03_111_801B639C = 2;
        } else {
            D_sc03_111_801B63B4 = AF(temp_s0, s32, 0);
            var_v0 = D_sc03_111_801B6294[AF(temp_s0, u16, 0xC)];
block_6:
            D_sc03_111_801B639C = 0;
            D_sc03_111_801B63A0 = var_v0;
        }
        RunScript((s32) arg0, (s32) &D_sc03_111_801B63C8);
    } else {
        var_a1 = &D_sc03_111_801B6434;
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
        if (GetFlag(D_sc03_111_801B61D0[AF(temp_s2, u16, 0xA)]) & 0xFF) {
            if (D_sc03_111_801B61D0[AF(temp_s2, u16, 0xA)] == 0x54) {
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

void func_sc03_111_801844CC(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 1;
}

void func_sc03_111_801844DC(u8 *arg0) {
    AF(AF(arg0, void *, 0x6C), s16, 0xFE) = 2;
}

void ChestSetFlag(u8 *arg0) {
    SetFlag(D_sc03_111_801B61D0[AF(AF(arg0, void *, 0xDC), u16, 0xA)], 1);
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
        if (!(GetFlag(D_sc03_111_801B61D0[i]) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

void ChestLidMain(StageActor *arg0) {
    D_sc03_111_801B64A0[arg0->state]();
}

void ChestLidInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc03_111_801B619C) != 0) {
        arg0->unkFC = (u16) arg0->parent->id;
        if ((u16)arg0->param & 0x4000) {
            SetScript(arg0, (s32) &D_sc03_111_801B6B60);
            arg0->hitState = 0;
        } else {
            SetScript(arg0, (s32) &D_sc03_111_801B6940);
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
        SetScript((s32) arg0, (s32) &D_sc03_111_801B6950);
        arg0->hitState = 0;
        PlaySoundId(0x5BF, 0);
    } else if (temp_v1 == 2) {
        arg0->state = 2;
        arg0->timer = 0x20;
        SetScript((s32) arg0, (s32) &D_sc03_111_801B6A58);
        arg0->hitState = 0x8C00;
    }
}

void ChestLidWaitClip(StageActor *arg0) {
    s32 f;

    if (arg0->animTimer == 0) {
        f = arg0->workFE;
        arg0->state = 1;
        if (f == 1) {
            SetScript((s32) arg0, (s32) &D_sc03_111_801B6B60);
        } else {
            SetScript((s32) arg0, (s32) &D_sc03_111_801B6940);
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
    RotTransSV(&D_sc03_111_801B6490[0], &a, &f);
    RotTransSV(&D_sc03_111_801B6490[1], &b, &f);
    if (PathHitsModel(p->model, p->hitData, &a, &b) != 0 && TargetInFront(p, 0x300) != 0) {
        p->state = 3;
        ResetScriptVM();
        r = (s32 *) &CallActionHandler;
    } else {
        r = NULL;
    }
    return r;
}
