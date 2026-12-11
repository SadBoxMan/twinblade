#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "actor_kinds.h"
s32 ExitCrestCycleSpriteA(WindCrestMinesActor *arg0);
void ExitCrestCycleSpriteB(WindCrestMinesActor *arg0);
extern void (*D_sc05_010_80192934[])();
extern void (*D_sc05_010_801929DC[])();
extern void (*D_sc05_010_801924E4[])();
extern void (*D_sc05_010_80192CB8[])();
extern void (*D_sc05_010_80192724[])();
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
extern void (*D_sc05_010_8018C3E0[])();
typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void (*D_sc05_010_8018C498[])();
extern u8 D_sc05_010_8018C3E8;
extern void SetPlayerMotion();
extern void BumpSub2Copy();
extern void PlaySe();
extern void SpawnObj68();
extern s32 FindObj68ByKind();
extern void SetObjByte1C7();
extern s32 GetTechnique();
extern u8 D_sc05_010_8018C490;
extern void StartPlayerActionScript();
extern s32 g_PlayerActionScript;
extern s16 D_80126B0C;
extern void (*D_sc05_010_8018C4E0[])();
extern void UpdateObj68Matrix();
extern s16 D_sc05_010_8018C4D8;
extern s16 D_sc05_010_8018C4DA;
extern s16 D_sc05_010_8018C4DC;
extern u8 D_sc05_010_80191BA8;
extern s32 AllocModel6To16();
extern void InitModel();
extern void ObjLocalToWorld16();
extern void SetObjPush();
extern void NextObjState();
extern u8 D_sc05_010_8018C4A8;
extern u8 D_sc05_010_8018C4F0;
extern u8 D_sc05_010_80192200;
extern void AddObj68PushSetVel();
extern void MoveObj68();
extern void StartCameraShake();
extern void InitModelKind5();
extern void SpawnObj68On();
extern void FreeObj68();
extern void (*D_sc05_010_8018C524[])();
extern void CrestActionGrowFxFollowOwner();
extern u8 D_800DF2E0;
extern u8 D_sc05_010_8018C504;
extern void SetObjTimer();
extern s32 TickObjTimer();
extern void (*D_sc05_010_8018C530[])();
extern void (*D_sc05_010_80192258[])();
void StartRoomEntryAction(void);
extern void StartFade();
extern s32 FadeStep();
extern void (*D_sc05_010_80192260[])();
void StartRoomExitAction(void);
extern u8 D_sc05_010_8019226C;
extern u8 D_sc05_010_80192274;
extern void RoomCameraUpdate();
extern void (*D_sc05_010_8019227C[])();
extern void (*D_sc05_010_80192568[])();
extern void (*D_sc05_010_801927B8[])();
extern void (*D_sc05_010_80192B68[])();
extern void (*D_sc05_010_80192DE0[])();
extern void (*D_sc05_010_80192DE8[])();
extern void (*D_sc05_010_80192DF8[])();
extern void (*D_sc05_010_80192E34[])();
extern void (*D_sc05_010_80192E50[])();
extern void (*D_sc05_010_80192E6C[])();
extern void (*D_sc05_010_8019426C[])();
extern u16 g_WorkStageTick;
extern s32 QueueImage();
extern u8 D_sc05_010_801C4148;
extern u8 D_sc05_010_801941CC[];
extern u8 D_sc05_010_801C4048[];
extern void InitSpriteKind2();
extern s32 AllocActorSprite();
extern s32 ExitCrestSprite();
extern void (*D_sc05_010_801942B4[])();
extern void (*D_sc05_010_801942CC[])();
extern u8 D_sc05_010_80194290;
extern u8 D_sc05_010_801942C0;
extern void (*D_sc05_010_801C3CF0[])();
extern s32 BossNameFxDrawQuads();
extern void (*D_sc05_010_801C3CFC[])();
extern void (*D_sc05_010_801C3D18[])();
extern void (*D_sc05_010_801C3D3C[])();
extern void (*D_sc05_010_801C3DD8[])();
extern void (*D_sc05_010_801C3E40[])();

extern s32 SetState();

extern s32 SpawnGaugeFromDef();
extern void CollidePlayerMove();
extern s32 ProbePlatformByMove();
extern void ProbeGroundByMove();
extern void PullToPointReactionStep_1();
extern void BlownBackReactionStep_1();
extern void PoisonKnockbackReactionStep_1();

void SpawnBossGaugeDefault(s32 arg0, s32 arg1) {
    SpawnGaugeFromDef(arg0, arg1, 0xC, 0);
}

void SpawnBossGaugeStyle(s32 arg0, s32 arg1, s16 arg2) {
    SpawnGaugeFromDef(arg0, arg1, (s32) arg2, 0);
}

void SpawnBossGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SpawnGaugeFromDef(arg0, arg1, (s32) (s16) arg2, (s32) (s16) arg3);
}

extern s32 SelectCamera();
extern void FreeProp();
extern u8 D_sc05_010_801C7E80;
extern void CircleGrowShapeShiftColor();
extern void SetShapeCircle();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern u8 D_sc05_010_801B5C84;
extern u8 D_sc05_010_801B6434;
extern s32 WhiteOutTransEnterGrow();
extern void WhiteOutTransEnterFadeIn();
extern s32 FreeActor();
extern void DrawFadeWhite();
extern void FreeEffect();
extern s32 ShowBossNameSC5010();
extern s32 SpawnEffectOn();
extern s32 FindEffectByKind();
extern s32 DamagePlayerAndReset_1();
extern void DamagePlayerHp();
extern s32 ResetPlayerAfterHit();
extern void ThrownUpReactionStep_1();
extern s32 DamagePlayerAndReset_2();
extern u8 D_800D46E4;
extern u8 D_800D5880;
extern void ClearPlayerHittable();
extern s32 DamagePlayerAndReset_3();
extern void EnterPlayerStanding();
extern void SetPlayerMotionBlend();
extern void Ability_EndOnHit();
extern u8 D_sc05_010_801C3DE4;
extern u8 D_sc05_010_801C3DF0;
extern s32 AllocSprite16To3E();
extern void InitSpriteKind3();
extern void StartSpriteAnim();
extern s32 PoisonPuffFxFollowOwner();
extern s32 StepSpriteAnim();
extern s32 func_800D1FC8();

extern void PlaySoundId();
extern void ClearTimeChime();
extern void func_800D0C48();
extern s32 SelectCollisionMap();

extern void SetPlayerNoVerticalUpdate();
extern void NextPlayerActionHandler();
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
extern u8 g_AltCameras;
extern s32 D_80126E6C;
extern s32 D_80126E74;
extern s16 D_80126E80;
extern s16 D_80126E82;
extern s16 D_80126E84;
extern s16 D_80126E8E;
extern s16 D_80126E90;
extern s16 D_80126E92;
extern void SetCameraUpdateOf();
extern u8 D_sc05_010_80192288;
extern void EaseCameraAroundPoint();
extern u8 D_sc05_010_80192A30;
extern u8 D_sc05_010_80192A9C;
extern void StopWithGravity();
extern void InitModelKind3();
extern s16 g_PlayerHitKind;
extern s16 g_PlayerHitDamage;
extern void (*D_sc05_010_80192AEC[])();
extern s32 ActorTouchesPlayer();
extern void DefeatFlashWedgeDraw();
void SpawnBossGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 EventPlatformSelectAltCamera();
void NextEffectState_28(void);
s32 SelectCamera_0(void);
extern s32 SpawnActorArg();
extern u8 D_sc05_010_80188CCC;
extern u8 D_sc05_010_8019257C;
extern s32 SetupActor();
extern s32 SpawnActor();
extern u8 D_sc05_010_801922B0;
extern u8 D_sc05_010_801926E0;
extern u8 D_sc05_010_80192714;
extern u8 D_sc05_010_8019273C;
extern u8 D_sc05_010_80192778;
extern s16 D_sc05_010_801927AC[];
extern s32 ArenaFloorClampY();
extern void TakeDamageAndRecoil();
extern void SpawnKind39Trio();
extern void func_800CB0E8();
extern s32 MoveCollidePassable();
extern s32 TickTimer();
extern u8 D_sc05_010_801928F0;
extern StageActor *D_sc05_010_801C7E54;
extern void SetModelCullBox();
extern u8 D_sc05_010_8019294C;
extern u8 D_sc05_010_801AB1A8;
extern u8 D_sc05_010_801929A8;
extern StageActor *D_sc05_010_801C7E5C;
extern u8 D_sc05_010_801929F4;
extern u8 D_sc05_010_801AB180;
extern s32 MoveCollide();
extern u8 D_sc05_010_80192AFC;
extern u8 D_sc05_010_80192B38;
extern void StopMotion();
extern u8 D_sc05_010_80192B70;
extern u8 D_sc05_010_80192C30;
s32 WhiteOutTransEnterFadeOut(WhiteOutTransActor *arg0);
extern u8 D_sc05_010_80192D18;
extern u8 D_sc05_010_80192E3C;
extern u8 D_sc05_010_80192E48;
extern StageActor *D_sc05_010_801C7E64[];
extern u8 D_sc05_010_801988EC;
extern u8 D_sc05_010_801C7FC0;
extern s32 StartMeshBlock();
extern void SetVelFromPushKeepAxes();
extern void MoveObjByVel();
extern void AddFallSpeedLimited();
extern void ApplyFallSpeed();
extern void HidePlayerForHit();
s32 DamagePlayerResetRotX(Player *arg0);
extern void SpawnEffect();

extern u8 D_sc05_010_80192480;
extern s32 D_sc05_010_801C39FC[];
extern s32 D_sc05_010_801C3A00[];
extern u8 D_sc05_010_801927D0;
extern u8 D_sc05_010_80192804;

extern void func_800CFBCC();
extern void (*D_sc05_010_801925B0[])();
extern s32 RequestBgmPack();
extern u8 D_sc05_010_801C3BF8;
extern u8 D_sc05_010_801C3C20;
extern void DrawPrimF4Screen();
extern void DrawPrimG4ScreenDithered();

extern u8 D_80062C04;
extern void StartRumbleScript();
extern void ShowQueuedDamageNumber();
extern void SetPlayerFlag7E2();
extern void SetFallSpeed();
extern void LeavePlatform();
extern void ResetTiltVectors();


extern u8 D_sc05_010_801928B8;
extern u8 D_sc05_010_801928C8;
extern u8 D_sc05_010_801A3E2C;
extern void InitNullModel();
extern void UpdateModelZYX();
extern void QueenAntBodyGlowDraw();

extern u8 D_sc05_010_80192924;
extern void (*D_sc05_010_80192990[])();
extern void LocalToWorld();
extern void UpdateModelYXZ();
extern void (*D_sc05_010_80192A28[])();
extern u8 D_sc05_010_80192980;
extern u8 D_sc05_010_80192988;
extern s32 ActorSegmentHitsPlayer();
extern void *g_PlayerAttacker;
extern StageActor *D_sc05_010_801C7E50[];
extern s32 D_sc05_010_801C7E34;
extern StageActor *D_sc05_010_801C7E30[];

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
extern u32 g_WorldOtTable[2][0x1000];

extern void BossPadTopShowHeat();
extern s32 func_800CF8B4();
extern s32 IsWindSpinActive();

extern StageActor g_Actors[];

typedef struct { s16 m[3][3]; s32 t[3]; } SMtx;
typedef struct { u8 r, g, b, cd; } CV;
typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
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
extern u8 g_CameraFocus;
extern u8 D_sc05_010_80192284[];
extern s32 GetObjPadPressed();
extern s32 EaseValue();
extern s32 EaseAngle();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef union { s32 w; XY s; } UXY;
typedef void (*VoidFn)();
typedef struct { u8 pad[0x18]; WMtx wsm; } WorkHead;
typedef struct { s32 v[4]; } V16;
typedef struct { V16 a, b, c; } Blk30;
typedef struct { u8 b[0x34]; } R34;

typedef struct { s16 x, y, z, a, b, c, d, e; s32 f; } FeS14s;
extern u8 D_sc05_010_8018C3B0[];
extern s32 SpawnFromDef();

s32 SpawnGaugeFromDef(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    FeS14s s;
    StageActor *r;

    s.a = 0x6B;
    s.x = -0x94;
    s.e = arg2;
    s.y = -0x68;
    s.z = 0;
    s.b = arg3;
    s.c = 0;
    s.f = ((s32 *)&D_sc05_010_8018C3B0)[(s16) arg2];
    r = SpawnFromDef((s32) &s);
    if (r != 0) {
        r->workD4 = arg0;
        r->workD8 = arg1;
    }
    return r;
}

void SetBossGaugeValues(s32 arg0, s32 arg1) {
    s16 i;
    StageActor *p;

    p = g_Actors;
    for (i = 0; i < 0x60; p++, i++) {
        if (p->kind == 0x6B) {
            p->workD4 = arg0;
            p->workD8 = arg1;
            return;
        }
    }
}

void RepointBossGauge(s32 arg0, s32 arg1, s16 arg2) {
    s16 i;
    StageActor *p;

    p = g_Actors;
    for (i = 0; i < 0x60; p++, i++) {
        if (p->kind == 0x6B) {
            p->param = arg2;
            p->workD4 = arg0;
            p->workD8 = arg1;
            return;
        }
    }
}

extern void ZeroFill();

void FreeBossGauge(void) {
    s16 i;
    StageActor *p;

    p = g_Actors;
    for (i = 0; i < 0x60; p++, i++) {
        if (p->kind == 0x6B) {
            if ((s32)p->ext0 != 0) {
                ZeroFill(p->ext0, 0x38);
            }
            if ((s32)p->ext1 != 0) {
                ZeroFill(p->ext1, 0x38);
            }
            FreeActor((s32) p);
            return;
        }
    }
}

void BossGaugeMain(BossGaugeActor *arg0) {
    D_sc05_010_8018C3E0[arg0->state]();
}

extern s32 D_sc05_010_801C7E70;
extern s16 D_sc05_010_801C7E68;
extern s16 D_sc05_010_801C7E6A;
extern s16 g_PlayerX;
extern s16 D_80126B62;
extern s32 D_80126B6C;
extern u8 D_sc05_010_801A3AC4;
extern u8 D_sc05_010_801A3B2C;
extern u8 D_sc05_010_801A3B74;
extern u8 D_sc05_010_801A33AC;
extern u8 D_sc05_010_801A3BB4;
extern s32 IsPlayerHitBy();
extern void ClearPlayerHitBy();
extern s32 TurnStepToTarget();
extern s32 DistSqToTarget();
extern void SetLocalVelocityXZ();
extern s32 ActorSegmentDamagesPlayer();
extern s32 TurnStep();
extern u8 D_sc05_010_80192844;
extern u8 D_sc05_010_8019284C;
extern s16 D_sc05_010_801C7E28;
extern s16 D_sc05_010_801C7E2C;
extern u16 D_sc05_010_8019244C[];
extern OtRef g_WorldOtOrg[];
extern s32 g_CameraProj;
extern u8 g_WorkWsm;
extern u8 *AllocPrim(s32 n);
extern s32 GetTPage();
extern void SetDrawMode();
extern void AddPrim();
extern void RotTransSV();
extern SV8 D_sc05_010_801928B0;
extern s16 D_sc05_010_80192870;
extern s32 D_sc05_010_80192874[];
extern u8 D_sc05_010_80192880[];
extern u8 D_sc05_010_80192890[];
extern u8 D_sc05_010_801928A0[];
static inline s32 Size_80181670(QueenAntBodyHitBoxActor *o) {
    s32 s;
    s = D_sc05_010_80192870;
    o->glowPhase += 0x100;
    return ((((rsin(o->glowPhase) * 3 / 8 - 0x800) < 0 ? -(rsin(o->glowPhase) * 3 / 8 - 0x800) : rsin(o->glowPhase) * 3 / 8 - 0x800) * s) >> 12) + 8;
}
extern s16 D_sc05_010_80192CC0;
extern s32 D_sc05_010_80192CC4[];
extern u8 D_sc05_010_80192CD0[];
extern u8 D_sc05_010_80192CE0[];
extern u8 D_sc05_010_80192CF0[];
static inline s32 Size_8018340C(QueenAntCoreActor *o) {
    s32 s;
    s = D_sc05_010_80192CC0;
    return ((((rsin(o->glowPhase) * 3 / 8 - 0x800) < 0 ? -(rsin(o->glowPhase) * 3 / 8 - 0x800) : rsin(o->glowPhase) * 3 / 8 - 0x800) * s) >> 12) + 8;
}

extern u8 D_sc05_010_801A35FC;
extern u8 D_sc05_010_801A3C44;
extern s32 D_sc05_010_801C7E78;
extern s32 g_PlayerModel;
extern s32 g_PlayerHitData;
extern s32 PathHitsModel();
extern u8 g_GroundNormal;
extern void HitPlayer();
extern u8 D_sc05_010_80192488;
extern u8 D_sc05_010_801A3D94;
extern QueenAntBodyHitBoxActor *D_sc05_010_801C7E60;
extern u16 D_80126B66;
static inline void LoadPair(StageActor *o) {
    LoadImage(&D_sc05_010_80192480, D_sc05_010_801C39FC[o->reactMode]);
    LoadImage(&D_sc05_010_80192488, D_sc05_010_801C39FC[o->reactMode + 1]);
}
extern void StartEvent();
extern void TakePlayerControlNoStop();
extern StageActor *D_sc05_010_801C7E4C;
extern u8 *SpawnPropFrom();
extern void SetPlayerNormalUpdate();
extern s32 D_80126B60;
extern s32 D_sc05_010_80192D64[];
extern s32 GetItemGiven();
extern void GiveItem();
extern s32 IsEventDone();
extern void EndEvent();
extern u8 D_sc05_010_801923C4;
extern s32 RotTransPers3();
extern u8 *SpawnKind205();
extern void SetLineF2();

typedef struct { SV4 p[4]; s32 c[4]; s32 code; } QuadW;
typedef struct { SV8 p[4]; s16 uv[8]; s32 col; s32 code; u8 flag; u8 pad[7]; } Q40;
extern BurstArm D_sc05_010_801C6FA8[];
extern void WeakPointBurstFxDraw();
extern void PosToSVec();
extern void SetScaleMatrix();
extern SV8 D_sc05_010_8018C538[];
extern void RotateSVectorY();
extern s32 ProjectPoint();
extern void RotateMatrixByZYX();
extern void DrawPrimFT4Screen();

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
extern XY D_sc05_010_801C3B7C[];
extern u8 D_sc05_010_801C3BA8[];
extern B4 D_sc05_010_801C3BB4[];
extern u8 D_sc05_010_801C3BE0;
extern B4 D_sc05_010_801C3CE0, D_sc05_010_801C3CDC, D_sc05_010_801C3CAC, D_sc05_010_801C3CA8, D_sc05_010_801C3C78, D_sc05_010_801C3C74, D_sc05_010_801C3C44, D_sc05_010_801C3C40, D_sc05_010_801C3C18;
extern void InitSpriteKind0();

typedef struct { u8 b[0x10C]; } O10C;
extern s16 D_sc05_010_8018C3AC; extern s16 D_sc05_010_8018C3A0; extern s16 D_sc05_010_8018C394; extern u8 D_sc05_010_801C6EE0; extern s32 AllocActorSprite(); extern void SjisToGlyphs(); extern void InitTextSprite(); extern s16 D_sc05_010_801C6F08; extern s16 D_sc05_010_801C6F18; extern s16 D_sc05_010_801C6F12; extern s16 D_sc05_010_801C6F0A; extern s16 D_sc05_010_801C6F22; extern s16 D_sc05_010_801C6F1A; extern s16 D_sc05_010_801C6F46; extern s16 D_sc05_010_801C6F3E; extern s16 D_sc05_010_801C6F56; extern s16 D_sc05_010_801C6F4E; extern s16 D_sc05_010_801C6F70; extern s16 D_sc05_010_801C6F80; extern s16 D_sc05_010_801C6F7A; extern s16 D_sc05_010_801C6F72; extern s16 D_sc05_010_801C6F8A; extern s16 D_sc05_010_801C6F82; extern s16 D_sc05_010_801C6F74; extern s16 D_sc05_010_801C6F40; extern s16 D_sc05_010_801C6F0C; extern u8 D_sc05_010_801C6F30; extern u8 D_sc05_010_801C6F28; extern u8 D_sc05_010_801C6F34; extern u8 D_sc05_010_801C6F2C; extern u8 D_sc05_010_801C6F31; extern u8 D_sc05_010_801C6F29; extern u8 D_sc05_010_801C6F36; extern u8 D_sc05_010_801C6F32; extern u8 D_sc05_010_801C6F2E; extern u8 D_sc05_010_801C6F2A; extern u8 D_sc05_010_801C6F64; extern u8 D_sc05_010_801C6F5C; extern u8 D_sc05_010_801C6F65; extern u8 D_sc05_010_801C6F5D; extern u8 D_sc05_010_801C6F69; extern u8 D_sc05_010_801C6F61; extern u8 D_sc05_010_801C6F9C; extern u8 D_sc05_010_801C6F98; extern u8 D_sc05_010_801C6F94; extern u8 D_sc05_010_801C6F90; extern u8 D_sc05_010_801C6F9D; extern u8 D_sc05_010_801C6F99; extern u8 D_sc05_010_801C6F95; extern u8 D_sc05_010_801C6F91; extern u8 D_sc05_010_801C6F9E; extern u8 D_sc05_010_801C6F9A; extern u8 D_sc05_010_801C6F96; extern u8 D_sc05_010_801C6F92; extern u8 D_sc05_010_801C6F6A; extern u8 D_sc05_010_801C6F66; extern u8 D_sc05_010_801C6F62; extern u8 D_sc05_010_801C6F5E; extern s32 D_sc05_010_801C6F6C; extern s32 D_sc05_010_801C6F38; extern s32 D_sc05_010_801C6FA0;
extern u8 D_sc05_010_801A3D5C;
extern s32 PlayerEvent01();
extern s32 PlayerEvent40();
extern u8 *D_80126CC8;
extern void CarryPlayer();
extern s32 DistSqToPlayer();
extern u8 D_sc05_010_80194234;
extern u8 D_sc05_010_80194244;
extern s32 UpdateScript();
extern void ArmCrest();
extern s32 GetPlayerAction();
extern void HudHide();
extern s32 GetPlayerByte1C7();
extern void EndPlayerAction();
extern void CountCrestEvent();

void BossGaugeInit(BossGaugeActor *o) {
    Sprite *m;
    s16 x1;
    s16 y1;
    s16 y2;
    s16 x2;
    s16 y;
    D_sc05_010_8018C3AC = 0;
    D_sc05_010_8018C3A0 = 0;
    D_sc05_010_8018C394 = 0;
    if (AF(o, u8 *, 0xD0) == 0) {
        m = (u8 *)AllocActorSprite();
        if (m == 0) return;
        SjisToGlyphs(o->message, &D_sc05_010_801C6EE0);
        InitTextSprite(m, &D_sc05_010_801C6EE0);
        m->pos[0] = o->pos[0].h.i + 6;
        m->pos[1] = o->pos[1].h.i + 9;
        m->otBias = 3;
        m->clutRow = 1;
        o->ext1 = m;
    }
    x1 = o->pos[0].h.i;
    D_sc05_010_801C6F08 = x1;
    D_sc05_010_801C6F18 = x1 - 4;
    y1 = AF(o, s16, 0xA);
    D_sc05_010_801C6F0A = D_sc05_010_801C6F12 = y1;
    D_sc05_010_801C6F1A = D_sc05_010_801C6F22 = y1 + 7;
    y2 = AF(o, s16, 0xA);
    D_sc05_010_801C6F3E = D_sc05_010_801C6F46 = y2;
    D_sc05_010_801C6F4E = D_sc05_010_801C6F56 = y2 + 7;
    x2 = AF(o, s16, 6);
    D_sc05_010_801C6F70 = x2 + 2;
    D_sc05_010_801C6F80 = x2 - 2;
    y = AF(o, s16, 0xA);
    D_sc05_010_801C6F28 = D_sc05_010_801C6F30 = 0xFF;
    D_sc05_010_801C6F2C = D_sc05_010_801C6F34 = 0xFF;
    D_sc05_010_801C6F29 = D_sc05_010_801C6F31 = 0;
    D_sc05_010_801C6F32 = D_sc05_010_801C6F36 = 0;
    D_sc05_010_801C6F2A = D_sc05_010_801C6F2E = 0;
    D_sc05_010_801C6F5C = D_sc05_010_801C6F64 = 0xFF;
    D_sc05_010_801C6F72 = D_sc05_010_801C6F7A = y + 4;
    D_sc05_010_801C6F82 = D_sc05_010_801C6F8A = y + 0xB;
    D_sc05_010_801C6F5D = D_sc05_010_801C6F65 = 0xFF;
    D_sc05_010_801C6F61 = D_sc05_010_801C6F69 = 0xFF;
    D_sc05_010_801C6F90 = D_sc05_010_801C6F94 = D_sc05_010_801C6F98 = D_sc05_010_801C6F9C = 0x40;
    D_sc05_010_801C6F91 = D_sc05_010_801C6F95 = D_sc05_010_801C6F99 = D_sc05_010_801C6F9D = 0x40;
    D_sc05_010_801C6F92 = D_sc05_010_801C6F96 = D_sc05_010_801C6F9A = D_sc05_010_801C6F9E = 0x40;
    D_sc05_010_801C6F5E = D_sc05_010_801C6F62 = D_sc05_010_801C6F66 = D_sc05_010_801C6F6A = 0;
    D_sc05_010_801C6F0C = D_sc05_010_801C6F40 = 2;
    D_sc05_010_801C6F74 = 4;
    D_sc05_010_801C6F38 = D_sc05_010_801C6F6C = 0;
    D_sc05_010_801C6FA0 = 0x60000000;
    if (AF(o, s16, 0x70) == 0) o->param = 0x100;
    D_sc05_010_8018C3AC = 2;
    AF(o, s16, 2)++;
}

extern s16 D_sc05_010_80192470[];
extern u8 D_sc05_010_801A36FC;
extern void ShowDamage();
extern void ShowDefeat();
extern u8 D_sc05_010_80192860;
extern void GainStat3FromActor();
extern void GainStat2FromActor();
extern void func_800D1724();
extern s32 D_sc05_010_801941E8[];
extern u8 D_sc05_010_8019222C;

extern u32 D_sc05_010_801C7E74;
extern u8 D_sc05_010_801924D4[];
extern u8 D_sc05_010_801A34B4;
extern u8 D_sc05_010_801A3844;
extern u8 D_sc05_010_801A3A2C;
extern u8 D_sc05_010_801925C4[];
extern s16 D_sc05_010_801926D4[];
extern u8 D_sc05_010_80192614[];
extern s32 MoveImage();

extern void QueueGrabbedDamage();

typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { u8 a, b; } B2;
typedef struct { u8 type; u8 kind; s16 a[2]; s16 b[2]; s16 x; s16 z; } E14;
extern u8 D_80062BF4;
extern s32 AngleDist();
extern u8 D_800D58AC;

extern u8 D_sc05_010_801924A0;
extern u8 *D_sc05_010_801C7E58;
extern u8 D_sc05_010_80192478[];
extern u16 D_sc05_010_801922B8[];
extern u8 D_sc05_010_8019231C;



extern void ShowBossHitBurst();
extern s32 ReactionLandCheck();
extern u8 D_sc05_010_801C3D28;
extern void StartPlayerSlide();
extern void SpawnEffect2();




extern u8 *SpawnProp();
extern void AngleToVec2();
static inline s32 rsgn(s32 t) {
    return (rand() & 1) ? t : -t;
}

typedef struct { s32 x, y, z; u8 r, g, b, cd; } L16;
typedef struct { s32 a, b; } P8;
typedef struct { u16 a, b, c, d; u8 pad[12]; } S20;
typedef struct { s32 a, b; } W2;
extern u8 D_sc05_010_801C5B80;
extern u8 D_sc05_010_801C5B84;
extern u8 D_sc05_010_801C7E7C;
extern void InitSpriteKind5();


typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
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

void BossGaugeUpdate(BossGaugeActor *arg0) {
    s16 cur = arg0->work108;
    s32 tgt = *arg0->workD4;
    s32 max = *arg0->workD8;
    s32 half;
    s16 n;

    if (cur != tgt) {
        if (tgt < cur) {
            arg0->work108 = cur - (max * 3) / arg0->param;
            if (arg0->work108 < tgt) {
                arg0->work108 = tgt;
            }
            ((XY *)&D_sc05_010_8018C394)->x = (arg0->work108 * arg0->param) / max;
            if (((XY *)&D_sc05_010_8018C394)->x == 0 && tgt != 0) {
                ((XY *)&D_sc05_010_8018C394)->x = 1;
            }
        } else {
            s16 t = arg0->work10A;
            if (cur < t) {
                arg0->work108 = cur + (max * 3) / arg0->param;
                if (tgt < arg0->work108) {
                    arg0->work108 = max;
                }
                ((XY *)&D_sc05_010_8018C394)->x = (arg0->work108 * arg0->param) / max;
            } else if (t < max) {
                arg0->work10A = t + (max * 3) / arg0->param;
                if (max < arg0->work10A) {
                    arg0->work10A = max;
                }
                D_sc05_010_8018C3A0 = (arg0->work10A * arg0->param) / max;
                D_sc05_010_8018C3AC = D_sc05_010_8018C3A0 + 2;
            }
        }
    }
    if (arg0->unkFC == 0xB) {
        u8 c = (arg0->timer++ & 1) ? 0xC0 : 0;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[2].g = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[0].g = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].c[3].b = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].c[2].b = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].c[1].b = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].c[0].b = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[3].b = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[2].b = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[1].b = c;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[0].b = c;
    }
    half = arg0->param >> 1;
    n = ((XY *)&D_sc05_010_8018C394)->x;
    if (n < (s16)half) {
        s32 v;
        v = (n * 255) / (s16)half;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].p[1].x = ((QuadArg *)&D_sc05_010_801C6F08)[0].p[0].x + n;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].p[3].x = ((QuadArg *)&D_sc05_010_801C6F08)[0].p[1].x - 4;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[3].g = v;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].c[1].g = v;
    } else {
        s32 x;
        s16 xm;
        u8 *g;
        s32 v;
        v = ((n - (s16)half) * 255) / (s16)half;
        g = &((QuadArg *)&D_sc05_010_801C6F08)[0].c[1].g;
        *g = ((QuadArg *)&D_sc05_010_801C6F08)[0].c[3].g = 0xFF;
        x = (u16)((QuadArg *)&D_sc05_010_801C6F08)[0].p[0].x + half;
        xm = x - 4;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].p[0].x = x;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].p[1].x = ((QuadArg *)&D_sc05_010_801C6F08)[0].p[0].x + n;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].p[1].x = x;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].p[2].x = xm;
        ((QuadArg *)&D_sc05_010_801C6F08)[0].p[3].x = xm;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].p[3].x = ((QuadArg *)&D_sc05_010_801C6F08)[1].p[1].x - 4;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].c[3].r = -v;
        ((QuadArg *)&D_sc05_010_801C6F08)[1].c[1].r = -v;
        DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc05_010_801C6F08)[1]);
    }
    {
        s16 *p = &((QuadArg *)&D_sc05_010_801C6F08)[2].p[3].x;
        ((QuadArg *)&D_sc05_010_801C6F08)[2].p[1].x = ((QuadArg *)&D_sc05_010_801C6F08)[2].p[0].x + D_sc05_010_8018C3A0;
        *p = ((QuadArg *)&D_sc05_010_801C6F08)[2].p[1].x - 4;
    }
    DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc05_010_801C6F08)[0]);
    DrawPrimG4ScreenDithered(&((QuadArg *)&D_sc05_010_801C6F08)[2]);
}

void DrawRoomMeshC(RoomMesh *obj) {
    ScreenXY tmp[3];
    SV8 box[8];
    SV8 scr[8];
    MtxDCM ls;
    GteDCM g;
    s32 zlim;
    s32 i;
    s32 n;
    PrimPtr pk;
    u32 *ot;
    MeshBlock *hdr;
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

    zlim = ReadGeomScreen() + obj->unk64;
    GsGetLs(&obj->coord, &ls);
    GsSetLsMatrix(&ls);
    pk.b = g_PrimNext;
    ot = g_WorldOtTable[g_WorkFrame];
    c = obj->unk0C;
    hdr = obj->unk08;
    n = hdr->unk08;
    verts = hdr->unk10;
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
                gte_stsxy3_f3(pk.b);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = pk.f3->x0; p1 = pk.f3->x1;
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = pk.f3->x2;
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = pk.f3->y0; q1 = pk.f3->y1;
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = pk.f3->y2;
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type != 4) g.z = m + 0x200;
                pk.f3w->rgbc = poly[0];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                pk.f3->tag = (*otp & 0xFFFFFF) | 0x4000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                pk.f3++;
                break;
            }
            case 6:
            case 7:
            { u32 *otp; s16 p0, p1, p2, q0, q1, q2; s32 m, m2;
                gte_stsxy3_ft3(pk.b);
                gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                p0 = pk.ft3->x0; p1 = pk.ft3->x1;
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = pk.ft3->x2;
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                if (xh < -160 || xl > 160) continue;
                q0 = pk.ft3->y0; q1 = pk.ft3->y1;
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = pk.ft3->y2;
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                if (yh < -120 || yl > 120) continue;
                if (g.sz0 > g.sz1) { m = g.sz0; if (m < g.sz2) m = g.sz2; } else { m = g.sz1; if (m < g.sz2) m = g.sz2; }
                g.z = m;
                if (type == 7) g.z = m + 0x200;
                t = (u32 *)poly[0];
                pk.ft3w->rgbc = t[0];
                pk.ft3w->uv0clut = t[1];
                pk.ft3w->uv1tpage = t[2];
                pk.ft3w->uv2 = t[3];
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                pk.ft3->tag = (*otp & 0xFFFFFF) | 0x7000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                pk.ft3++;
                break;
            }
            case 0:
            case 1:
            { u32 *otp; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
                gte_stsxy3_f4(pk.b);
                gte_ldv0(d);
                gte_rtps();
                p0 = pk.f4->x0; p1 = pk.f4->x1;
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = pk.f4->x2;
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                q0 = pk.f4->y0; q1 = pk.f4->y1;
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = pk.f4->y2;
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                gte_stflg(&g.flag);
                if (g.flag & 0x7F85E000) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(&pk.f4->x3);
                p3 = pk.f4->x3;
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = pk.f4->y3;
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -120 || yl > 120) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                zc = zb;
                if (zc < za) zc = za;
                g.z = zc;
                otp = (u32 *)(((zc >> 2) << 2) + (u32)ot);
                pk.f4w->rgbc = poly[0];
                pk.f4->tag = (*otp & 0xFFFFFF) | 0x5000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                pk.f4++;
                break;
            }
            case 2:
            case 3:
            { u32 *otp; u32 tw; s16 p0, p1, p2, p3, q0, q1, q2, q3; s32 za, zb, zc;
                gte_stsxy3c(tmp);
                gte_ldv0(d);
                gte_rtps();
                p0 = tmp[0].s.x; p1 = tmp[1].s.x;
                if (p0 > p1) { xh = p0; xl = p1; } else { xl = p0; xh = p1; }
                p2 = tmp[2].s.x;
                if (p2 > xh) xh = p2; else if (p2 < xl) xl = p2;
                q0 = tmp[0].s.y; q1 = tmp[1].s.y;
                if (q0 > q1) { yh = q0; yl = q1; } else { yl = q0; yh = q1; }
                q2 = tmp[2].s.y;
                if (q2 > yh) yh = q2; else if (q2 < yl) yl = q2;
                gte_stflg(&g.flag);
                if (g.flag & 0x7F85E000) continue;
                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                gte_stsxy(&pk.ft4->x3);
                p3 = pk.ft4->x3;
                if (p3 < xl) xl = p3; else if (p3 > xh) xh = p3;
                if (xh < -160 || xl > 160) continue;
                q3 = pk.ft4->y3;
                if (q3 < yl) yl = q3; else if (q3 > yh) yh = q3;
                if (yh < -120 || yl > 120) continue;
                za = g.sz2; if (za < g.sz3) za = g.sz3;
                zb = g.sz0; if (zb < g.sz1) zb = g.sz1;
                if (zb < za) zb = za;
                g.z = zb;
                if (type == 3) g.z = zb + 0x200;
                pk.ft4w->xy0 = tmp[0].w;
                pk.ft4w->xy1 = tmp[1].w;
                pk.ft4w->xy2 = tmp[2].w;
                t = (u32 *)poly[0];
                pk.ft4w->rgbc = t[0];
                pk.ft4w->uv0clut = t[1];
                pk.ft4w->uv1tpage = t[2];
                tw = t[3];
                pk.ft4w->uv2 = tw;
                tw >>= 16;
                pk.ft4w->uv3 = tw;
                otp = (u32 *)(((g.z >> 2) << 2) + (u32)ot);
                pk.ft4->tag = (*otp & 0xFFFFFF) | 0x9000000;
                *otp = (*otp & 0xFF000000) | ((u32)pk.b & 0xFFFFFF);
                pk.ft4++;
                break;
            }
            }
        }
    }
    g_PrimNext = pk.b;
}

void ExitCrestActionMain(Player *arg0) {
    D_sc05_010_8018C498[arg0->phaseSub2]();
}

void ExitCrestActionStep_0(Player *arg0) {
    EndScene();
    SetPlayerMotion(arg0, (s32) &D_sc05_010_8018C3E8);
    BumpSub2Copy(arg0);
}

void ExitCrestActionStep_1(Player *arg0) {
    if (arg0->animStatus & 0x4000) {
        arg0->status = (s32) ((s32)arg0->status | 0x20000);
        SpawnObj68(0x16, (s32) arg0, 0, -0x80, /* extra? */ -0x10, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        PlaySe(0x7BC);
        BumpSub2Copy((s32) arg0);
    }
}

void ExitCrestActionStep_2(Player *arg0) {
    if (FindObj68ByKind(arg0, 0x16) == 0) {
        arg0->status = (s32) ((s32)arg0->status & 0xFFFDFFFF);
        SetObjByte1C7(arg0, GetTechnique() & 0xFF, 0x80);
        BumpSub2Copy(arg0);
    }
}

void ExitCrestActionIdle(void) {
}

void StartExitCrestAction(void) {
    StartPlayerActionScript((s32) &D_sc05_010_8018C490, 0x01000000);
}

s32 IsExitCrestActionScript(void) {
    return g_PlayerActionScript == (s32) &D_sc05_010_8018C490;
}

s16 GetCrestActionFlag(void) {
    return D_80126B0C;
}

void CrestActionFxMain(Effect68 *arg0) {
    D_sc05_010_8018C4E0[arg0->state]();
    if ((s32)arg0->model != 0) {
        UpdateObj68Matrix((s32) arg0);
    }
}

void CrestActionFxInit(Effect68 *arg0) {
    s32 temp_s2;
    ModelObj *temp_v0;

    temp_s2 = (s32)arg0->owner;
    temp_v0 = AllocModel6To16();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModel(temp_v0, (s32) &D_sc05_010_80191BA8);
        temp_v0->rot.vx = 0x800;
        arg0->scale[0] = 0;
        ObjLocalToWorld16(temp_s2, (s32) ((u8 *)arg0 + 4));
        SetObjPush((s32) arg0, 0, -0x400000, 0);
        D_sc05_010_8018C4DC = 0x80;
        D_sc05_010_8018C4DA = 0x80;
        D_sc05_010_8018C4D8 = 0x80;
        NextObjState((s32) arg0);
        if (arg0->arg0 == 0) {
            temp_v0->flags = (u16) (temp_v0->flags | 0x10);
        }
    }
}

void CrestActionFxStep_1(Effect68 *arg0) {
    s16 temp_v0;
    s32 var_a0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    ModelObj *temp_s0;
    Mover *temp_s2;

    temp_s2 = arg0->owner;
    temp_s0 = arg0->model;
    AddObj68PushSetVel((s32) arg0, 0, 0x20000, 0);
    MoveObj68((s32) arg0);
    if ((arg0->scale[0] == 0) && (arg0->unk28 > 0)) {
        temp_s0->rot.vx = 0;
        arg0->scale[0] = (s16) ((u16) arg0->scale[0] + 1);
    }
    temp_v0 = temp_s2->pos[1].h.i;
    if (temp_v0 < arg0->pos[1].h.i) {
        arg0->pos[1].h.i = temp_v0;
        StartCameraShake((s32) &D_sc05_010_8018C4F0);
        arg0->scale[0] = (s16) (u16)temp_s0->scale.vx;
        InitModelKind5((s32) temp_s0, (s32) &D_sc05_010_80192200);
        temp_s0->unk80 = &D_sc05_010_8018C4A8;
        temp_s0->flags = (u16) (temp_s0->flags | 0xA0);
        temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 | 0x50000000);
        temp_v0_2 = (u16) arg0->scale[0];
        temp_s0->scale.vz = temp_v0_2;
        temp_s0->scale.vy = temp_v0_2;
        temp_s0->scale.vx = temp_v0_2;
        if (arg0->arg0 == 0) {
            temp_s0->flags = (u16) (temp_s0->flags | 0x10);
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
    if (arg0->scale[0] != 0) {
        temp_v0_3 = (u16)temp_s0->scale.vz + 0x100;
        temp_s0->scale.vz = temp_v0_3;
        temp_s0->scale.vy = temp_v0_3;
        temp_s0->scale.vx = temp_v0_3;
    }
}

void CrestActionFxStep_2(s32 arg0) {
    s16 temp_v0;

    temp_v0 = D_sc05_010_8018C4DC + 8;
    D_sc05_010_8018C4DC = (u16) temp_v0;
    D_sc05_010_8018C4DA = temp_v0;
    D_sc05_010_8018C4D8 = temp_v0;
    if (temp_v0 >= 0x101) {
        NextObjState(arg0);
    }
}

void CrestActionFxStep_3(Effect68 *arg0) {
    s16 temp_v0;

    temp_v0 = D_sc05_010_8018C4DC - 8;
    D_sc05_010_8018C4DC = (u16) temp_v0;
    D_sc05_010_8018C4DA = temp_v0;
    D_sc05_010_8018C4D8 = temp_v0;
    if (temp_v0 < -0x80) {
        FreeObj68(arg0);
    }
}

void CrestActionGrowFxMain(Effect68 *arg0) {
    CrestActionGrowFxFollowOwner();
    D_sc05_010_8018C524[arg0->state](arg0);
    if ((s32)arg0->model != 0) {
        UpdateObj68Matrix((s32) arg0);
    }
}

void CrestActionGrowFxInit(Effect68 *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocModel6To16();
    arg0->model = temp_v0;
    if (temp_v0 != 0) {
        InitModelKind5(temp_v0, (s32) &D_800DF2E0);
        temp_v0->unk80 = &D_sc05_010_8018C4A8;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x50000000);
        temp_v0->flags = (u16) (temp_v0->flags | 0xB0);
        arg0->unk58 = (void *) ((arg0->arg0 * 8) + &D_sc05_010_8018C504);
        temp_v0->scale.vz = 0;
        temp_v0->scale.vy = 0;
        temp_v0->scale.vx = 0;
        NextObjState((s32) arg0);
        return;
    }
    FreeObj68((s32) arg0);
}

void CrestActionGrowFxStep_1(Effect68 *arg0) {
    s16 temp_v1;
    s16 temp_v1_2;
    u16 temp_v0;
    u16 temp_v0_2;
    ModelObj *temp_a1;

    temp_a1 = arg0->model;
    temp_v0 = (u16)temp_a1->scale.vz + 0x800;
    temp_a1->scale.vz = temp_v0;
    temp_a1->scale.vx = temp_v0;
    temp_v1 = AF(arg0->unk58, s16, 0);
    if (temp_v1 < (s16) temp_v0) {
        temp_a1->scale.vz = (u16) temp_v1;
        temp_a1->scale.vx = (u16) temp_v1;
        D_80126B0C = 1;
    }
    temp_v0_2 = (u16)temp_a1->scale.vy + 0x800;
    temp_a1->scale.vy = temp_v0_2;
    temp_v1_2 = AF(arg0->unk58, s16, 2);
    if (temp_v1_2 < (s16) temp_v0_2) {
        temp_a1->scale.vy = (u16) temp_v1_2;
        SetObjTimer((s32) arg0, (s32) AF(arg0->unk58, s16, 4));
        NextObjState((s32) arg0);
    }
}

void CrestActionGrowFxStep_2(Effect68 *arg0) {
    s16 temp_v0;
    u16 *temp_s2;
    u16 temp_v0_2;
    ModelObj *temp_s0;

    temp_s2 = arg0->owner;
    temp_s0 = arg0->model;
    if (TickObjTimer() != 0) {
        temp_v0 = (u16)temp_s0->scale.vz + 0x400;
        temp_s0->scale.vz = (u16) temp_v0;
        temp_s0->scale.vx = temp_v0;
        if (temp_v0 >= 0x7001) {
            temp_s0->scale.vz = 0x7000U;
            temp_s0->scale.vx = 0x7000;
        }
        temp_v0_2 = (u16)temp_s0->scale.vy + 0x100;
        temp_s0->scale.vy = temp_v0_2;
        if ((s16) temp_v0_2 >= 0x7001) {
            temp_s0->scale.vy = 0x7000U;
        }
    }
    if (*temp_s2 != 0x16) {
        FreeObj68((s32) arg0);
    }
}

void CrestActionGrowFxFollowOwner(Effect68 *arg0) {
    Mover *s = arg0->owner;
    ModelObj *m = arg0->model;

    arg0->pos[0].w = s->pos[0].w;
    arg0->pos[1].w = s->pos[1].w;
    arg0->pos[2].w = s->pos[2].w;
    m->rot.vy += AF((u8 *)arg0->unk58, u16, 6);
}

void WeakPointBurstFxMain(Effect *arg0) {
    D_sc05_010_8018C530[arg0->state]();
}

void WeakPointBurstFxInit(Effect *o) {
    s32 i, j;
    BurstArm *b;
    BurstSpark *e;
    for (i = 0; i < 8; i++) {
        b = &D_sc05_010_801C6FA8[i];
        b->unk00 = 0;
        b->unk02 = i << 9;
        b->unk0C.w = (rand() & 0xF) << 16;
        b->unk04 = ((rand() & 0xF) << 15) + 0x10000;
        b->unk08 = ((rand() & 0xF) << 12) + 0x8000;
        for (j = 0; j < 16; j++) {
            e = &b->unk10[j];
            e->unk00 = 0;
            e->unk02 = (rand() & 3) + 4;
            e->unk08 = (j << 8) + (rand() & 0xF) * 56;
            e->unk0A = (rand() & 0xF) << 8;
            e->unk14.w = (rand() & 0xF) << 13;
            e->unk0C = ((rand() & 0xF) << 14) + 0x10000;
            e->unk10 = ((rand() & 0xF) << 12) + 0x8000;
            e->unk04 = 0x200;
            e->unk06 = (rand() & 0xF) << 4;
            e->unk18 = ((rand() & 3) << 5) + 0x40;
        }
    }
    o->state++;
}

void WeakPointBurstFxStep_1(Effect *o) {
    s32 i, j, n;
    BurstArm *b;
    BurstSpark *e;
    n = 0;
    for (i = 0; i < 8; i++) {
        b = &D_sc05_010_801C6FA8[i];
        if (b->unk00 == 0) b->unk0C.w += 0x10000;
        for (j = 0; j < 16; j++) {
            e = &b->unk10[j];
            switch (e->unk00) {
            case 0:
                e->unk0C += e->unk10;
                e->unk14.w += e->unk0C;
                e->unk02--;
                if (e->unk02 == -1) e->unk00++;
                e->unk04 += e->unk06;
                e->unk0A += 0x10;
                break;
            case 1:
                e->unk04 += 0x80;
                e->unk18 -= 8;
                if (e->unk18 < 0) { e->unk18 = 0; e->unk00++; }
                break;
            case 2:
                n++;
                break;
            }
        }
        WeakPointBurstFxDraw(o, b);
    }
    if (n == 0x80) FreeEffect(o);
}

void WeakPointBurstFxDraw(Effect *o, BurstArm *b) {
    Q40 q;
    SMtx m;
    SV8 pos;
    SV8 rot;
    SV8 out;
    SV8 v[4];
    s32 k;
    BurstSpark *e;
    s32 a;
    Q40 *qp;

    PosToSVec((u8 *)o + 4, &pos);
    rot.x = 0;
    rot.y = 0;
    rot.z = b->unk0C.h.i;
    RotateSVectorY(b->unk02, &rot, &rot);
    if (ProjectPoint(&pos, &pos) & ~0x1000) return;
    q.p[0].z = 3;
    q.flag = 0x12;
    q.code = 0x50000000;
    q.uv[0] = 0x870;
    q.uv[1] = 0x1A8;
    q.uv[2] = 0x88F;
    q.uv[3] = 0x1A8;
    q.uv[4] = 0x870;
    q.uv[5] = 0x1C7;
    q.uv[6] = 0x88F;
    q.uv[7] = 0x1C7;
    pos.x += rot.x;
    pos.y += rot.y;
    pos.z += rot.z;
    qp = &q;
    for (k = 0; k < 16; k++) {
        e = &b->unk10[k];
        a = e->unk18;
        qp->col = a | (a << 16 | a << 8);
        rot.x = rot.y = rot.z = e->unk04;
        SetScaleMatrix(&rot, &m);
        rot.x = 0;
        rot.y = 0;
        rot.z = e->unk0A;
        RotateMatrixByZYX(&rot, &m);
        ApplyMatrixSV(&m, &D_sc05_010_8018C538[0], &v[0]);
        ApplyMatrixSV(&m, &D_sc05_010_8018C538[1], &v[1]);
        ApplyMatrixSV(&m, &D_sc05_010_8018C538[2], &v[2]);
        ApplyMatrixSV(&m, &D_sc05_010_8018C538[3], &v[3]);
        rot.x = 0;
        rot.y = 0;
        rot.z = e->unk14.h.i;
        RotateSVectorY(e->unk08, &rot, &out);
        out.x += pos.x;
        out.z += pos.y;
        qp->p[0].x = out.x + v[0].x;
        qp->p[0].y = out.z + v[0].y;
        qp->p[1].x = out.x + v[1].x;
        qp->p[1].y = out.z + v[1].y;
        qp->p[2].x = out.x + v[2].x;
        qp->p[2].y = out.z + v[2].y;
        qp->p[3].x = out.x + v[3].x;
        qp->p[3].y = out.z + v[3].y;
        DrawPrimFT4Screen(qp);
    }
}

void RoomEntryTask(RoomTask *arg0) {
    D_sc05_010_80192258[arg0->subStep]();
}

s32 RoomEntryStep_0(RoomTask *arg0) {
    StartRoomEntryAction();
    StartFade(0);
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomEntryStep_1(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

void RoomExitTask(RoomTask *arg0) {
    D_sc05_010_80192260[arg0->subStep]();
}

s32 RoomExitStep_0(RoomTask *arg0) {
    StartRoomExitAction();
    arg0->timer = 0xA;
    arg0->subStep = (u8) (arg0->subStep + 1);
    return 0;
}

s32 RoomExitStep_1(RoomTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == -1) {
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        PlaySoundId(0x1D, 0);
        func_800D0C48(1);
        StartFade(4);
        arg0->subStep = (u8) (arg0->subStep + 1);
    }
    return 0;
}

s32 RoomLoadFieldFile5(void) {
    if (FadeStep(4) & 0xFFFF) {
        func_800CFBCC(5);
        return 1;
    }
    return 0;
}

void StartRoomEntryAction(void) {
    StartPlayerActionScript((s32) &D_sc05_010_8019226C, 0x01000000);
}

void StartRoomExitAction(void) {
    StartPlayerActionScript((s32) &D_sc05_010_80192274, 0x01000000);
}

void EntrySetPlayerMark4C(Player *arg0) {
    SetPlayerNoVerticalUpdate();
    NextPlayerActionHandler(arg0);
}

void RoomCameraInit(void) {
    g_CameraProjTarget = 0x190;
    g_CameraDistTarget = 0x4B0;
    g_CameraAngleTarget = 0x155;
    D_8012696A = 0x800;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0xC0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

s32 EventPlatformSelectAltCamera(arg0, arg1, arg2, arg3)
    s32 arg0;
    s32 arg1;
    s32 arg2;
    s32 arg3;
{
    D_80126E6C = 0xC8;
    D_80126E74 = 0x2BC;
    D_80126E80 = -0xE3;
    D_80126E82 = 0x400;
    D_80126E84 = 0;
    D_80126E8E = 0;
    D_80126E90 = 0;
    D_80126E92 = 0;
    SetCameraUpdateOf((s32) &g_AltCameras, (s32) RoomCameraUpdate, 1);
    SnapCamera((s32) &g_AltCameras);
    RoomCameraUpdate((s32) &g_AltCameras);
    return SelectCamera(1);
}

s32 SelectCamera_0(void) {
    return SelectCamera(0);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc05_010_8019227C[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    B8 v;
    u8 t;

    if (GetObjPadPressed((s32) &g_Player) & 3) {
        t = (arg0->pad05[0] + 1) & 1;
        arg0->pad05[0] = t;
        arg0->distTo = ((s16 *)&D_sc05_010_80192284)[t];
    }
    v = *(B8 *)&g_CameraFocus;
    EaseCameraAroundPoint((s32) arg0, (s32) &v);
}

void RoomCameraMode_1(Camera *arg0) {
    u16 temp_v0;

    temp_v0 = (u16)arg0->angleTo.vy + 0xB;
    arg0->angleTo.vy = temp_v0;
    arg0->angle.vy = temp_v0;
    EaseCameraAroundPoint((s32) arg0, (s32) &D_sc05_010_80192288);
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

extern void MoveProp();

typedef struct { s32 w[4]; } W16;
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
typedef struct { s16 a; u16 b; } P4;
typedef struct { u8 pad[6]; u16 f6; } OH06;
typedef struct { u8 pad[0x12]; s16 f12; } OH12;
typedef struct { u8 pad[0x76]; s16 f76; } OH76;
typedef struct { SV8 a; u8 rest[12]; } E20;

s32 PullToPointReactionFindTarget() {
    s32 i;
    StageActor *p;
    for (i = 0; i < 6; i++) {
        p = D_sc05_010_801C7E30[D_sc05_010_80192478[i]];
        if (p->link->hp > 0) {
            return p->pos[0].w;
        }
    }
    return 0;
}

s32 ArenaFloorClampY(o)
    StageActor *o;
{
    s32 y;
    s32 z;
    if ((u16)((u16)o->pos[0].h.i + 0x100) > 0x300) return -1;
    if ((u16)((u16)o->pos[2].h.i + 0xA0) > 0x140) return -1;
    y = -(rcos(o->pos[0].h.i * 2 - 0xC0) * 0x30) >> 12;
    y -= 0x90;
    z = o->pos[2].h.i;
    if (z >= 0) {
        y += (z << 6) / 160;
    } else {
        y -= (z * 0x30) / 160;
    }
    if (y >= o->pos[1].h.i) {
        return 0;
    }
    o->pos[1].h.i = y;
    return 1;
}

void TexCycleAnimate(StageActor *arg0) {
    s32 pad[2];
    u8 temp_v0;

    temp_v0 = (arg0->reactMode + 2) & 0xF;
    arg0->reactMode = temp_v0;
    LoadImage((s32) &D_sc05_010_80192480, D_sc05_010_801C39FC[temp_v0]);
    LoadImage((s32) (&D_sc05_010_80192480 + 8), D_sc05_010_801C3A00[arg0->reactMode]);
}

void QueenAntInit(StageActor *o) {
    s32 i;

    if (SetupActor(o, &D_sc05_010_801924A0) == 0) return;
    o->state = 0xA;
    SetScript(o, &D_sc05_010_801A33AC);
    o->reactive = 1;
    o->reactMask = -1;
    StopWithGravity(o);
    SetModelCullBox(o->model, 0x400, 0x400);
    D_sc05_010_801C7E30[0] = o;
    D_sc05_010_801C7E34 = 0;
    D_sc05_010_801C7E64[0] = 0;
    for (i = 2; i < 7; i++) {
        D_sc05_010_801C7E30[i] = (u8 *)SpawnActorArg(0x25E, i - 2, o);
    }
    *(s32 *)&D_sc05_010_801C7E4C = SpawnActor(0x2B1, o);
    D_sc05_010_801C7E4C->workE0 = 0x10000000;
    o->targetClass = 3;
    o->model->unk04 &= 0x7FFFFFFF;
    D_sc05_010_801C7E50[0] = (u8 *)SpawnActor(0x28C, o);
    D_sc05_010_801C7E58 = (u8 *)SpawnActor(0x28E, o);
    o->hp = 0x180;
    D_sc05_010_801C7E74 = 0;
    D_sc05_010_801C7E78 = 0;
    D_sc05_010_801C7E28 = 0;
    D_sc05_010_801C7E2C = 0;
}

void QueenAntPickAttack(StageActor *o) {
    typedef struct { u8 pad[0x1C]; s32 t; } ObjS;
    u8 k;

    if (o->timer != 0) {
        o->timer--;
        return;
    }
    if (!(o->animFlags & 0x4000)) return;
    k = D_sc05_010_801924D4[D_sc05_010_801C7E74];
    o->stateCount = 0;
    D_sc05_010_801C7E74 = (D_sc05_010_801C7E74 + 1) % 6;
    switch (k) {
    case 0:
        D_sc05_010_801C7E60->hitMask = 0;
        SetScript(o, &D_sc05_010_801A34B4);
        o->state = 3;
        o->unk84 = 0x1E;
        break;
    case 1:
        o->timer = 0x3C;
        o->state = 4;
        break;
    case 2:
        ((ObjS *)o)->t = 0;
        o->workFE = D_sc05_010_801C7E78 + 7;
        o->state = 5;
        break;
    case 3:
    case 4:
    case 5:
        o->timer = D_sc05_010_801C7E78 * 18 + 0x25;
        SetScript(o, &D_sc05_010_801A3844);
        o->state = 6;
        break;
    case 6:
        o->state = 7;
        break;
    case 7:
        D_sc05_010_801C7E70 = 0;
        SetScript(o, &D_sc05_010_801A3A2C);
        o->workFE = D_sc05_010_801C7E78 + 2;
        o->state = 2;
        break;
    case 8:
        break;
    }
}

void QueenAntArmGrab(StageActor *o) {
    StageActor *p;

    if (D_sc05_010_801C7E70 != 0) {
        D_sc05_010_801C7E70--;
    }
    switch (o->stateCount) {
    case 0:
        if (o->animTimer == 0) {
            D_sc05_010_801C7E50[0]->work10A = 1;
            AF(D_sc05_010_801C7E50[0], s16, 0x102) = 0x1E;
            AF(D_sc05_010_801C7E54, s16, 0x10A) = 1;
            D_sc05_010_801C7E5C->work10A = 1;
            SetScript(o, &D_sc05_010_801A3AC4);
            o->stateCount = 1;
        }
        break;
    case 1:
        if (D_sc05_010_801C7E50[0]->work10A >= 2) {
            o->stateCount = 2;
            o->work100 = 0x3C;
        }
        break;
    case 2:
        if (o->work100 == 0) {
            if (--o->workFE != 0) {
                PlaySoundId(0x89A, 0);
                o->work100 = 0x96;
                D_sc05_010_801C7E50[0]->work102 = 0x5A;
                D_sc05_010_801C7E50[0]->work10A = 1;
            } else {
                o->stateCount = 3;
                o->timer = 0x3C;
                D_sc05_010_801C7E50[0]->work10A = 4;
                SetScript(o, &D_sc05_010_801A3B2C);
            }
        } else {
            o->work100--;
        }
        if (IsPlayerHitBy(D_sc05_010_801C7E54) != 0 || IsPlayerHitBy(D_sc05_010_801C7E5C) != 0) {
            SetScript(o, &D_sc05_010_801A3B74);
            AF(D_sc05_010_801C7E50[0], s16, 0x10A) = 5;
            AF(D_sc05_010_801C7E54, s16, 0x10A) = 0;
            D_sc05_010_801C7E5C->work10A = 0;
            AF(o, s16, 0x34) = 4;
            D_sc05_010_801C7E68 = g_PlayerX;
            D_sc05_010_801C7E6A = D_80126B62;
            AF(o, s32, 0x1C) = 0x100;
            AF(o, s16, 0xFC) = 0;
            PlaySoundId(0x89A, 0);
        }
        break;
    case 3:
        if (o->animTimer == 0) {
            SetScript(o, &D_sc05_010_801A33AC);
        }
        if (--o->timer == 0) {
            o->state = 1;
            AF(D_sc05_010_801C7E50[0], s16, 0x10A) = 0;
            AF(D_sc05_010_801C7E54, s16, 0x10A) = 0;
            D_sc05_010_801C7E5C->work10A = 0;
            o->timer = 0x3C;
        }
        break;
    case 4:
        if (IsPlayerHitBy(D_sc05_010_801C7E54) != 0 || IsPlayerHitBy(D_sc05_010_801C7E5C) != 0) {
            o->unkFC++;
            o->timer -= o->unkFC >> 3;
            if (o->timer <= 0) {
                g_PlayerX = -0x100;
                D_80126B62 = -0xB0;
                o->stateCount = 5;
                PlaySoundId(0xAD4, 0);
            }
            g_PlayerX = (((D_sc05_010_801C7E68 + 0x100) * o->timer) >> 8) - 0x100;
            D_80126B62 = (((D_sc05_010_801C7E6A + 0xC0) * AF(o, s32, 0x1C)) >> 8) - 0xC0;
        } else {
            o->stateCount = 3;
            o->timer = 0x3C;
            D_sc05_010_801C7E50[0]->work10A = 4;
            SetScript(o, &D_sc05_010_801A3B2C);
            ClearPlayerHitBy(o);
        }
        break;
    case 5:
        D_80126B6C = 0;
        if (AF(o, s16, 0x98) == 0) {
            SetScript(o, &D_sc05_010_801A3BB4);
        }
        if (IsPlayerHitBy(D_sc05_010_801C7E54) == 0 && IsPlayerHitBy(D_sc05_010_801C7E5C) == 0) {
            o->stateCount = 3;
            o->timer = 0x3C;
            D_sc05_010_801C7E50[0]->work10A = 4;
            SetScript(o, &D_sc05_010_801A3B2C);
            ClearPlayerHitBy(o);
        } else {
            p = (u8 *)SpawnActor(0x2D7, o);
            if (p != 0) {
                p->pos[0].h.i = -0x100;
                p->pos[1].h.i = -0x180;
            }
        }
        break;
    }
}

void QueenAntBreath(StageActor *o) {
    SV8 a;
    SV8 b;
    PoseRec12 *s;
    StageActor *q;
    s32 x;
    s32 y;
    u8 c;
    s32 n;
    u16 z;

    switch (o->stateCount) {
    case 0:
        if (--o->unk84 == 0) {
            PlaySoundId(0x89B, 0);
        }
        if (o->animTimer == 0) {
            SetScript(o, &D_sc05_010_801A35FC);
            o->stateCount = 1;
            D_sc05_010_801C7E64[0] = (u8 *)SpawnActor(0x2EC, o);
            if (D_sc05_010_801C7E64[0] != 0) {
                D_sc05_010_801C7E64[0]->pos[0].h.i = a.x + 0x10;
            }
            PlaySoundId(0x89C, 0);
        }
        break;
    case 1:
        if (o->animFlags & 0x4000) {
            SetScript(o, &D_sc05_010_801A3C44);
            n = D_sc05_010_801C7E78;
            o->stateCount = 2;
            o->reactMode = 0;
            o->timer = 3 - n;
            if (D_sc05_010_801C7E64[0] != 0) {
                FreeActor(D_sc05_010_801C7E64[0]);
            }
            break;
        }
        s = (u8 *)o->model->pose;
        s += 3;
        x = (u16)o->pos[0].h.i + (u16)s->t[0];
        z = D_80126B66;
        a.x = x + 0x20;
        y = (u16)o->pos[1].h.i + (u16)s->t[1];
        b.x = x + 0x10;
        a.z = b.z = z;
        b.y = a.y = y;
        if (D_sc05_010_801C7E64[0] != 0) {
            D_sc05_010_801C7E64[0]->pos[0].h.i = x + 0x30;
        }
        if ((++o->timer & 1) == 0) {
            q = (u8 *)SpawnActor(0x2EB, o);
            if (q != 0) {
                q->pos[0].h.i = o->pos[0].h.i + s->t[0];
                q->pos[1].h.i = o->pos[1].h.i + s->t[1];
                q->pos[2].h.i = o->pos[2].h.i + s->t[2];
                q->model->rot.vx = (s16)s->a[0];
                q->model->rot.vy = (s16)s->a[1];
                q->model->rot.vz = (s16)s->a[2];
            }
        }
        if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
            HitPlayer(1, 0x4004, 0x400, 0x30, &b, &g_GroundNormal);
        }
        break;
    case 2:
        if (o->animTimer == 0) {
            SetScript(o, &D_sc05_010_801A3E2C);
            o->stateCount = 3;
        }
        break;
    case 3:
        o->reactMode = (o->reactMode + 2) & 0xF;
        LoadPair(o);
        if ((o->animFlags & 0x4000) && --o->timer == 0) {
            o->stateCount = 4;
            SetScript(o, &D_sc05_010_801A3D94);
            o->reactMode = 0;
            LoadPair(o);
        }
        break;
    case 4:
        if (o->animTimer == 0) {
            SetScript(o, &D_sc05_010_801A33AC);
            o->state = 1;
            AF(o, s32, 0x1C) = 0x3C;
            AF(D_sc05_010_801C7E60, s16, 0xAE) = -1;
        }
        break;
    }
}

void QueenAntShotVolley(StageActor *o) {
    s32 n;
    s32 i;
    StageActor *p;

    if (o->timer == 0) {
        o->state = 1;
        SetScript(o, &D_sc05_010_801A33AC);
        o->timer = 0x5A;
        return;
    }
    n = o->timer - 1;
    o->timer = n;
    if (n % 19 == 0) {
        SpawnActor(0x29E, o);
        D_sc05_010_801C7E4C->model->scale.vy = 0xC00;
        for (i = 0; i < 8; i++) {
            p = (u8 *)SpawnActorArg(0x29E, 2, o);
            if (p != 0) {
                p->pos[0].h.i += 0x25B;
                p->pos[1].h.i += (rand() & 0x1F) - 0x70;
                p->vel[1].h.i = -0x10;
                p->vel[0].h.i = (rand() & 7) - 4;
                p->vel[2].h.i = -4 - (rand() & 7);
            }
        }
    }
}

void QueenAntPushBack(StageActor *o) {
    s32 i;
    StageActor *p;

    switch (o->stateCount) {
    case 0:
        if (o->animTimer == 0) {
            o->stateCount = 1;
            SetScript(o, &D_sc05_010_801A3D5C);
            o->timer = 0x5A;
            p = g_Actors;
            for (i = 0; i < 0x60; i++, p++) {
                if (p->kind == 0x2B5) {
                    p->stateCount = 1;
                }
            }
            D_sc05_010_801C7E4C->workE0 = 0x78;
        }
        break;
    case 1:
        if (IsWindSpinActive() == 0 && g_Player.pos[1].w < 0) {
            if (PlayerEvent01(&g_Player) != 0 || PlayerEvent40(&g_Player) != 0) {
                g_PlayerX += 4;
            } else {
                g_PlayerX += 0x18;
            }
        }
        if (--o->timer == 0) {
            o->stateCount = 2;
            SetScript(o, &D_sc05_010_801A3E2C);
            o->reactMode = 0;
            PlaySoundId(4, 0x89F);
            o->timer = 7 - D_sc05_010_801C7E78 * 2;
        }
        break;
    case 2:
        o->reactMode = (o->reactMode + 2) & 0xF;
        LoadPair(o);
        if ((o->animFlags & 0x4000) && --o->timer == 0) {
            o->stateCount = 3;
            SetScript(o, &D_sc05_010_801A3D94);
            o->reactMode = 0;
            LoadPair(o);
        }
        break;
    case 3:
        if (o->animTimer == 0) {
            SetScript(o, &D_sc05_010_801A33AC);
            o->state = 1;
            AF(o, s32, 0x1C) = 0x5A;
            AF(D_sc05_010_801C7E60, s16, 0xAE) = -1;
            o->param &= 0xFFFE;
        }
        break;
    }
}

void QueenAntDamageCheck(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (10000 - D_sc05_010_80192470[D_sc05_010_801C7E78] >= D_sc05_010_801C7E60->hp) {
            D_sc05_010_801C7E60->hp = 10000;
            AF(D_sc05_010_801C7E50[4], s16, 0xAE) = -1;
            SetScript(o, &D_sc05_010_801A36FC);
            o->stateCount = 1;
        } else {
            SetScript(o, &D_sc05_010_801A36FC);
            AF(o, s32, 0x1C) = D_sc05_010_801C7E78 * 16 + 0x19;
            o->state = 4;
            AF(D_sc05_010_801C7E60, s16, 0xAE) = -1;
        }
        break;
    case 1:
        if (D_sc05_010_801C7E30[1] == 0) {
            D_sc05_010_801C7E30[1] = (u8 *)SpawnActor(0x2DB, o);
            D_sc05_010_801C7E30[1]->pos[0].h.i += 0x270;
            D_sc05_010_801C7E30[1]->pos[1].h.i -= 0xA0;
        }
        o->timer = 0;
        o->stateCount++;
        break;
    case 2:
        break;
    case 3:
        SetScript(o, &D_sc05_010_801A3C44);
        o->state = 8;
        PlaySoundId(0x89F, 0);
        AF(o, s16, 0x34) = 0;
        AF(o, u16, 0x70) |= 1;
        D_sc05_010_801C7E60->hitMask = 0;
        break;
    }
}

void EventPlatformStep(StageActor *o) {
    s32 i;
    s32 f;
    StageActor *q;
    s16 *g;
    u8 **tb;
    s32 n;
    s32 v;

    switch (o->stateCount) {
    case 0:
        f = 0;
        for (i = 0, tb = D_sc05_010_801C7E30, g = &D_80126B62; i < 6; i++) {
            q = AF(tb[D_sc05_010_80192478[i]], u8 *, 0x6C);
            if (q->unk74 != 0) {
                f = 1;
                n = q->param * 16;
                v = (u16)q->pos[1].h.i + *(u16 *)((u8 *)D_sc05_010_801922B8 + n);
                AF(g, s32, 0xA) = 0;
                *g = v;
            }
        }
        if (f == 0) break;
        StartEvent(o, &D_sc05_010_8019231C);
        TakePlayerControlNoStop();
        goto next;
    case 4:
        D_sc05_010_801C7E60 = (u8 *)SpawnActor(0x27C, o);
    case 2:
    next:
        o->stateCount++;
        break;
    case 1:
    case 3:
    case 5:
        break;
    }
    if (IsEventDone(o) != 0) {
        EndEvent(o);
        AF(o, s16, 2) = 1;
        AF(o, s16, 0x34) = 0;
        AF(o, s32, 0x1C) = 0x1E;
        D_sc05_010_801C7E4C->workE0 = 0;
    }
}

void QueenAntTick(StageActor *o) {
    SV8 a;
    SV8 b;
    s16 *p = &g_PlayerX;
    if (*p < -0x120) {
        *p = -0x120;
        a.x = -0x130;
        b.x = -0x110;
        a.y = b.y = D_80126B62 - 0x40;
        a.z = b.z = D_80126B66;
        if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
            HitPlayer(1, 0x8004, 0xC00, 0xA, &b, &g_GroundNormal);
        }
    }
    if (D_sc05_010_801C7E28 != 0) {
        D_sc05_010_801C7E28--;
    }
    D_sc05_010_801924E4[o->state](o);
}

void QueenAntPadLaunch(StageActor *o) {
    SV8 sv;
    s32 v;

    switch (o->stateCount) {
    case 0:
        o->timer += 0x80;
        v = rsin(o->timer) >> 4;
        o->model->scale.vy = v + 0x1000;
        o->model->scale.vz = v + 0x1000;
        if (o->timer >= 0x800) {
            o->timer &= 0x7FF;
            if (--o->unkFC == 0) {
                o->stateCount++;
                PlaySoundId(0x905, 0);
                if (o->link->unk74 != 0) {
                    PlaySoundId(0x904, 0);
                    sv.x = g_PlayerX;
                    sv.y = D_80126B62;
                    sv.z = D_80126B66;
                    HitPlayer(1, 0x1E, 0x400, 0x20, &sv, &g_GroundNormal);
                    o->unkFC = D_80126B62;
                }
            } else {
                PlaySoundId(0x903, 0);
            }
        }
        break;
    case 1:
        o->timer += 0x80;
        v = rsin(o->timer) >> 1;
        o->model->scale.vy = v + 0x1000;
        o->model->scale.vz = v + 0x1000;
        if (o->timer >= 0x800) {
            o->model->scale.vy = 0x1000;
            o->model->scale.vz = 0x1000;
            if (o->unkFC != 0) {
                o->stateCount++;
                D_sc05_010_801C7E30[0]->timer += 0x28;
            } else {
                o->state = 1;
            }
        }
        break;
    case 2:
        o->timer += 0x80;
        if (o->timer >= 0x1C00) {
            SpawnActorArg(0x274, (s16)((u16)o->param | 0x10), o);
            o->state = 1;
        }
        break;
    }
}

void QueenAntPadBob(StageActor *o) {
    s32 v;
    u8 unused[8];

    switch (o->stateCount) {
    case 0:
        o->timer += 0x80;
        v = rsin(o->timer) >> 5;
        v += 0x1000;
        o->model->scale.vy = v;
        o->model->scale.vz = v;
        if (o->timer >= 0x800) {
            o->timer &= 0x7FF;
            if (--o->unkFC == 0) {
                o->stateCount++;
                if (o->link->unk74 != 0) {
                    PlaySoundId(0x904, 0);
                    o->unkFC = D_80126B62;
                }
            }
        }
        break;
    case 1:
        o->timer += 0x80;
        v = rsin(o->timer) >> 2;
        v += 0x1000;
        o->model->scale.vy = v;
        o->model->scale.vz = v;
        if (o->timer >= 0x800) {
            o->model->scale.vy = 0x1000;
            o->model->scale.vz = 0x1000;
            o->state = 1;
        }
        if (o->unkFC != 0 && o->timer <= 0x400) {
            D_80126B62 = o->unkFC - (rsin(o->timer) >> 5);
        }
        break;
    }
}

void QueenAntPadUpdate(StageActor *arg0) {
    D_sc05_010_80192568[arg0->state]();
}

void QueenAntShotEmitterUpdate(StageActor *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = arg0->workE0;
    if (temp_v0 != 0) {
        arg0->workE0 = (s32) (temp_v0 - 1);
    } else if (((s32)arg0->message < 0x20) && (SpawnActor(0x2B5, (s32) arg0, arg2) != 0)) {
        arg0->message = (s32) ((s32)arg0->message + 1);
    }
    D_sc05_010_801925B0[arg0->state](arg0);
}

void BossPadTopShowHeat(StageActor *o, s32 a1) {
    s32 i;
    s32 n;

    if (o->hp > 0) {
        for (i = 0; i < 5; i++) {
            if (o->hp >= D_sc05_010_801926D4[i]) {
                if (o->unkFC != i) {
                    MoveImage(D_sc05_010_801925C4 + i * 16, o->param * 16 + 0x2B0, 0x100);
                    MoveImage(D_sc05_010_801925C4 + i * 16 + 8, 0x160, o->param + 0x147);
                    o->unkFC = i;
                }
                return;
            }
        }
        return;
    }
    if (a1 != 0) {
        n = o->hp;
        if (n == 0) {
            o->hp = 0x12C;
            MoveImage(D_sc05_010_801925C4, o->param * 16 + 0x2B0, 0x100);
            MoveImage(D_sc05_010_801925C4 + 8, 0x160, o->param + 0x147);
            o->unkFC = 0;
            return;
        }
        if (n >= -4) {
            MoveImage((u8 *)D_sc05_010_801926D4 + n * 16, o->param * 16 + 0x2B0, 0x100);
            MoveImage((u8 *)D_sc05_010_801926D4 + 8 + o->hp * 16, 0x160, o->param + 0x147);
            return;
        }
    }
    MoveImage(D_sc05_010_80192614 + ((u16)o->hp & 7) * 16, o->param * 16 + 0x2B0, 0x100);
    MoveImage(D_sc05_010_80192614 + 8 + ((u16)o->hp & 7) * 16, 0x160, o->param + 0x147);
}

void BossPadTopUpdate(StageActor *o) {
    SV8 a;
    SV8 b;
    u8 *t;

    D_sc05_010_80192724[o->state]();
    if (o->kind == 0) return;
    if (D_80126CC8 == o) {
        AF(o, s16, 6) = o->origin[0];
        AF(o, s16, 0xE) = o->origin[2];
        D_80126B62 -= 0x40;
    }
    t = &D_sc05_010_801922B0 + o->param * 16;
    o->pos[1].h.i = (u16)o->origin[1] + (o->parent->model->scale.vy * AF(t, s16, 8)) / 4096 - AF(t, s16, 8);
    CarryPlayer(o);
    if (D_sc05_010_801C7E30[0]->state < 10) {
        if (g_PlayerX >= o->pos[0].h.i + AF(t, s16, 4) && o->pos[0].h.i + AF(t, s16, 6) >= g_PlayerX) {
            if (o->pos[1].h.i + AF(t, s16, 8) < D_80126B62) {
                D_80126B62 = o->pos[1].h.i + AF(t, s16, 8);
                D_80126B6C = 0;
            }
        }
    }
    if (o->hp < 300) {
        o->hp++;
    }
    if (o->unk74 != 0 && o->hp < 0) {
        b.x = g_PlayerX;
        a.x = g_PlayerX;
        a.y = D_80126B62 + 0x10;
        b.y = D_80126B62 - 0x10;
        a.z = b.z = D_80126B66;
        if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
            HitPlayer(1, 0x4004, 0x400, 0x14, &b, &g_GroundNormal);
        }
    }
    BossPadTopShowHeat(o, 1);
}

extern void (*D_sc05_010_80192770[])();
extern s16 D_sc05_010_80192734;
void EmitterTopUpdate(StageActor *o) {
    u8 unused[0x10]; /* MATCH-TRICK: unused padding gives the original frame size */

    D_sc05_010_80192770[o->state](o);
    if (o->kind == 0) return;
    o->pos[1].h.i = (u16)o->origin[1] + (o->parent->model->scale.vy * D_sc05_010_80192734) / 4096 - D_sc05_010_80192734;
    CarryPlayer(o);
}

void SwellPillarStep(StageActor *o) {
    s16 fc;
    s32 i;
    StageActor *p;
    s32 r;
    SV8 a;
    SV8 b;
    s16 x;
    s16 y;
    s32 t;
    u8 unused[8];
    s32 d;

    fc = o->unkFC;
    if (fc != 0x800) {
        o->unkFC = fc + 0x100;
        o->model->scale.vx = 0x900 - (rcos((s16)(fc + 0x100)) >> 1);
        o->model->scale.vy = 0x900 - (rcos(o->unkFC) >> 1);
        o->model->scale.vz = 0x900 - (rcos(o->unkFC) >> 1);
        if (o->unkFC == 0x400) {
            PlaySoundId(0x80B, 0);
            for (i = 0; i < 16; i++) {
                p = (u8 *)SpawnActor(0x2ED, o);
                if (p != 0) {
                    r = (rand() & 0x7F) - 0x40;
                    p->vel[0].w = r << 12;
                    p->pos[0].h.i += r;
                    r = (rand() & 0x7F) - 0x40;
                    p->vel[2].w = r << 12;
                    p->pos[2].h.i += r;
                    p->pos[1].h.i -= 0x80;
                    p->vel[1].h.i = -0x18 - (rand() & 7);
                }
            }
        }
    } else if (o->workFE != 0) {
        o->workFE--;
    } else {
        o->unkFC = fc + 0x100;
        PlaySoundId(0x80C, 0);
    }
    if (o->unkFC >= 0x1000) {
        FreeActor(o);
        return;
    }
    if ((u16)o->param & 0xF0) {
        if (o->unkFC == 0x7F0) {
            PlaySoundId(0xC8E, 0);
        }
        return;
    }
    t = g_PlayerX;
    d = t - o->pos[0].h.i;
    x = t;
    if ((u32)(d + 0x5F) < 0xBF) {
        d = o->pos[1].h.i;
        d -= ((o->model->scale.vy * 11) >> 8);
        if (d < (y = D_80126B62)) {
            a.y = y + 0x10;
            b.x = x;
            a.x = x;
            b.y = y - 0x10;
            a.z = b.z = D_80126B66;
            if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
                HitPlayer(1, 0x4004, 0x400, 0x20, &b, &g_GroundNormal);
            }
        }
    }
}

void SwellPillarUpdate(StageActor *arg0) {
    D_sc05_010_801927B8[arg0->state]();
}

void QueenAntLarvaeFly(StageActor *o) {
    typedef struct { u8 pad[2]; s16 s2; u8 pad2[0xF8]; s16 sFC; s16 sFE; } ObjS;

    o->model->rot.vz -= 0x80;
    o->work100 += 0x40;
    o->pos[0].w -= o->vel[0].w;
    o->pos[1].w = 0xFF900000 - ((rsin(o->work100) * o->workFE) << 4);
    if (ArenaFloorClampY(o) > 0) {
        ((SV8 *)(u8 *)o->model)[2].z = 0;
        ((ObjS *)o)->s2 = 2;
        ((ObjS *)o)->sFE = 0x1E;
        ((ObjS *)o)->sFC = 0x400;
        if (D_sc05_010_801C7E28 != 0) {
            if (++D_sc05_010_801C7E2C > 8) {
                D_sc05_010_801C7E2C = 8;
            }
            D_sc05_010_801C7E28 = 0x1E;
            PlaySoundId(D_sc05_010_8019244C[D_sc05_010_801C7E2C * 2], 0);
        } else {
            D_sc05_010_801C7E28 = 0x1E;
            D_sc05_010_801C7E2C = 0;
            PlaySoundId(0x896, 0);
        }
    } else {
        ActorTouchesPlayer(o, 0x20, 0xC);
    }
    UpdateModelYXZ(o);
}

void QueenAntLarvaeChase(StageActor *o) {
    V3 sv;
    s32 v;
    s32 t;

    switch (o->stateCount) {
    case 0:
        o->unkFC += 0x40;
        if (--o->workFE <= 0) {
            o->stateCount = 1;
        }
        break;
    case 1:
        o->unkFC -= 0x180;
        o->model->rot.vy += 0x400;
        v = TurnStepToTarget(o, 0x10);
        o->model->rot.vy -= 0x400;
        o->model->rot.vy += v;
        if (v >= -8 && v <= 8) {
            if (DistSqToTarget(o) <= 0x4000) {
                o->stateCount = 3;
                o->unkFC = 0;
                o->workFE = 0x1E;
            } else {
                o->stateCount = 2;
                o->workFE = 0x20;
            }
        }
        break;
    case 2:
        o->unkFC -= 0x80;
        v = rcos(o->unkFC) << 5;
        if (v > 0) {
            v = 0;
        }
        sv.x = v;
        sv.y = 0;
        sv.z = 0;
        SetLocalVelocityXZ(o, &sv);
        MoveCollidePassable(o);
        if (o->vel[1].h.i > 0x20) {
            o->vel[1].h.i = 0x20;
        }
        if (ArenaFloorClampY(o) < 0) {
            FreeActor(o);
        } else if (--o->workFE == 0) {
            o->stateCount = 1;
        }
        break;
    case 3:
        if (--o->workFE == 0) {
            o->unkFC = 0x800;
            o->vel[1].w = 0xFFF00000;
            sv.x = 0xFFF80000;
            sv.y = 0;
            sv.z = 0;
            SetLocalVelocityXZ(o, &sv);
            o->stateCount = 4;
            PlaySoundId(0x897, 0);
        }
        break;
    case 4:
        if (MoveCollidePassable(o) & 0x6000) {
            FreeActor(o);
        }
        if (ActorSegmentDamagesPlayer(o, &D_sc05_010_80192844, &D_sc05_010_8019284C, 0xC) != 0) {
            o->stateCount = 5;
            o->vel[0].w = -o->vel[0].w;
            o->vel[2].w = -o->vel[2].w;
        }
        if (ArenaFloorClampY(o) > 0) {
            t = D_sc05_010_801C7E28;
            o->stateCount = 6;
            if (t != 0) {
                if (++D_sc05_010_801C7E2C > 8) {
                    D_sc05_010_801C7E2C = 8;
                }
                D_sc05_010_801C7E28 = 0x1E;
                PlaySoundId(D_sc05_010_8019244C[D_sc05_010_801C7E2C * 2], 0);
            } else {
                D_sc05_010_801C7E28 = 0x1E;
                D_sc05_010_801C7E2C = 0;
                PlaySoundId(0x896, 0);
            }
        }
        break;
    case 5:
        if (MoveCollidePassable(o) & 0x6000) {
            FreeActor(o);
        }
        if (ArenaFloorClampY(o) > 0) {
            t = D_sc05_010_801C7E28;
            o->stateCount = 6;
            if (t != 0) {
                if (++D_sc05_010_801C7E2C > 8) {
                    D_sc05_010_801C7E2C = 8;
                }
                D_sc05_010_801C7E28 = 0x1E;
                PlaySoundId(D_sc05_010_8019244C[D_sc05_010_801C7E2C * 2], 0);
            } else {
                D_sc05_010_801C7E28 = 0x1E;
                D_sc05_010_801C7E2C = 0;
                PlaySoundId(0x896, 0);
            }
        }
        break;
    case 6:
        o->unkFC -= 0x80;
        o->model->rot.vy += TurnStep(o->model->rot.vy, 0x400, 0x10);
        o->model->rot.vy &= 0xFFF;
        if ((u16)o->model->rot.vy >= 0x3F0 && (u16)o->model->rot.vy <= 0x410) {
            o->stateCount = 7;
            o->vel[1].h.i = -0x10;
            o->vel[2].h.i = 4;
            PlaySoundId(0x897, 0);
        } else {
            v = rcos(o->unkFC) << 5;
            if (v > 0) {
                v = 0;
            }
            sv.x = v;
            sv.y = 0;
            sv.z = 0;
            SetLocalVelocityXZ(o, &sv);
            if (MoveCollidePassable(o) & 0x6000) {
                FreeActor(o);
            } else {
                if (o->vel[1].h.i > 0x20) {
                    o->vel[1].h.i = 0x20;
                }
                if (ArenaFloorClampY(o) < 0) {
                    FreeActor(o);
                }
            }
        }
        break;
    case 7:
        if (MoveCollidePassable(o) & 0x6000) {
            FreeActor(o);
        }
        break;
    }
}

extern void (*D_sc05_010_80192854[])();
void QueenAntLarvaeUpdate(StageActor *o) {
    s32 a;
    D_sc05_010_80192854[o->state](o);
    if (o->kind != 0) {
        a = (u16)o->unkFC & 0xFFF;
        o->unkFC = a;
        o->model->scale.vx = 0x1000 - (rcos(a) >> 3);
        o->model->scale.vy = (rcos(o->unkFC) >> 3) + 0x1000;
        o->model->scale.vz = (rcos(o->unkFC) >> 3) + 0x1000;
    }
}

void MineBossBodyHit(QueenAntBodyHitBoxActor *o) {
    StageActor *p;

    ShowDamage(o, o->hitDamage);
    if (o->hitFlags & 1) {
        ShowDefeat(o);
        StartRumbleScript(&D_sc05_010_80192860);
    }
    o->timer = 10;
    o->hitState = 0;
    o->hp -= o->hitDamage;
    D_sc05_010_801C7E30[0]->stateCount = 0;
    D_sc05_010_801C7E30[0]->state = 9;
    D_sc05_010_801C7E30[0]->reactMode = 0xE;
    p = D_sc05_010_801C7E30[0];
    p->reactMode = (p->reactMode + 2) & 0xF;
    LoadPair(p);
    if (D_sc05_010_801C7E64[0] != 0) {
        FreeActor(D_sc05_010_801C7E64[0]);
    }
    if ((u16)D_sc05_010_801C7E30[0]->param & 1) {
        PlaySoundId(4, 0x89F);
        D_sc05_010_801C7E30[0]->param &= 0xFFFE;
    }
    PlaySoundId(0x8A0, 0);
    if (AF(o, u8, 0x5E) != 0x1D) {
        if (o->hitFx[0] != 0) {
            GainStat3FromActor(o);
        }
        if (o->hitFx[1] != 0) {
            GainStat2FromActor(o);
        }
    }
}

void QueenAntBodyGlowDraw(QueenAntBodyHitBoxActor *o) {
    u8 *pp[4];
    SV8 sv;
    s16 xs[5];
    s16 ys[5];
    s32 flag;
    s32 sxy;
    s32 p;
    u8 *m;
    s32 otz;
    u32 *ot;
    s32 d;
    s32 e;
    s16 x;
    s16 y;
    u8 *prim;
    PrimPtr q;
    s32 i;
    s32 j;

    m = (u8 *)o->model + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(&D_sc05_010_801928B0, &sv, &flag);
    SetRotMatrix(&g_WorkWsm);
    SetTransMatrix(&g_WorkWsm);
    otz = RotTransPers(&sv, &sxy, &p, &flag);
    if (otz <= 0) return;
    if (flag < 0) return;
    ot = g_WorldOtOrg[g_WorkFrame].ot + otz;
    d = (Size_80181670(o) * (g_CameraProj + 500)) / (otz * 4);
    x = ((s16 *) &sxy)[0];
    y = ((s16 *) &sxy)[1];
    xs[2] = x;
    ys[2] = y;
    e = (d * 179) >> 8;
    xs[0] = x - d;
    xs[1] = x - e;
    xs[3] = x + e;
    xs[4] = x + d;
    ys[0] = y - d;
    ys[1] = y - e;
    ys[3] = y + e;
    ys[4] = y + d;
    prim = AllocPrim(0x9C);
    if (prim == 0) return;
    SetDrawMode(prim, 0, 1, GetTPage(0, 1, 0, 0) & 0xFFFF, 0);
    pp[0] = prim + 0xC;
    pp[1] = prim + 0x30;
    pp[2] = prim + 0x54;
    pp[3] = prim + 0x78;
    q.b = pp[0];
    for (i = 0; i < 4; i++, q.g4++) {
        j = i * 4;
        q.g4w->rgbc = D_sc05_010_80192874[D_sc05_010_801928A0[j]];
        q.g4w->rgb1 = D_sc05_010_80192874[D_sc05_010_801928A0[j + 1]];
        q.g4w->rgb2 = D_sc05_010_80192874[D_sc05_010_801928A0[j + 2]];
        q.g4w->rgb3 = D_sc05_010_80192874[D_sc05_010_801928A0[j + 3]];
        setlen(q.b, 8);
        q.g4->code = 0x3A;
        q.g4->x0 = xs[D_sc05_010_80192880[j]];
        q.g4->x1 = xs[D_sc05_010_80192880[j + 1]];
        q.g4->x2 = xs[D_sc05_010_80192880[j + 2]];
        q.g4->x3 = xs[D_sc05_010_80192880[j + 3]];
        q.g4->y0 = ys[D_sc05_010_80192890[j]];
        q.g4->y1 = ys[D_sc05_010_80192890[j + 1]];
        q.g4->y2 = ys[D_sc05_010_80192890[j + 2]];
        q.g4->y3 = ys[D_sc05_010_80192890[j + 3]];
        AddPrim(ot, q.b);
    }
    AddPrim(ot, prim);
}

void QueenAntBodyHitBox(QueenAntBodyHitBoxActor *arg0) {
    ModelObj *temp_v0;
    PoseRec12 *temp_a1;
    StageActor *temp_v1;

    if (arg0->state == 0) {
        temp_v0 = AllocActorModel((s32) arg0);
        arg0->model = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn((s32) arg0);
            return;
        }
        InitNullModel(temp_v0);
        arg0->hitState = 0x8000;
        arg0->hitData = (s32) ((s32) &D_sc05_010_801928B8 | 0x40000000 | 0x20000000);
        arg0->hp = 0x2710;
        arg0->reactive = 1;
        AF(arg0, s16, 0xAE) = -1;
        arg0->params = &D_sc05_010_801928C8;
        arg0->pos[0].w = 0x025B0000;
        arg0->pos[1].w = 0xFF900000;
        arg0->reactMask = 0;
        arg0->state = (u16) (arg0->state + 1);
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 3);
        return;
    }
    temp_v1 = arg0->parent;
    if (temp_v1->kind != 0) {
        temp_a1 = temp_v1->model->pose;
        arg0->model->rot.vx = (u16) temp_a1->a[0];
        arg0->model->rot.vy = (u16) temp_a1->a[1];
        arg0->model->rot.vz = (s16) (temp_a1->a[2] - 0x100);
        arg0->pos[0].h.i = (s16) ((u16)arg0->parent->pos[0].h.i + (u16)temp_a1->t[0]);
        arg0->pos[1].h.i = (s16) ((u16)arg0->parent->pos[1].h.i + (u16)temp_a1->t[1]);
        arg0->pos[2].h.i = (s16) ((u16)arg0->parent->pos[2].h.i + (u16)temp_a1->t[2]);
        UpdateModelZYX((s32) arg0);
        if ((s32)arg0->parent->script == &D_sc05_010_801A3E2C) {
            QueenAntBodyGlowDraw((s32) arg0);
        }
    }
}

extern u8 D_sc05_010_8019292C;
extern void Square0();
extern s32 ratan2();
extern s32 rcos();
extern s32 rsin();

static inline UXY Aim_80181CDC(StageActor *o, SV8 *t) {
    UXY r;
    s32 ang;
    s32 dx, dy, dz, c;
    dz = t->z - o->pos[2].h.i;
    dx = t->x - o->pos[0].h.i;
    dy = t->y - o->pos[1].h.i;
    ang = (ratan2(-dz, dx) - 0x400) & 0xFFF;
    r.s.y = ang;
    c = rcos(ang);
    dz = (dz * c + dx * rsin(ang)) >> 12;
    r.s.x = ratan2(dy, -dz);
    return r;
}

void QueenAntArmSteer(StageActor *o) {
    SV8 pos;
    SV8 tgt;
    V3 v;
    s32 d;
    UXY a;
    UXY b;

    switch (o->work10A) {
    case 0:
        break;
    case 1:
        LocalToWorld((u8 *)D_sc05_010_801C7E54->model + 0x34, &D_sc05_010_8019292C, &pos);
        v.x = o->pos[0].h.i - pos.x;
        v.y = o->pos[1].h.i - pos.y;
        v.z = o->pos[2].h.i - pos.z;
        Square0(&v, &v);
        d = v.x + v.y + v.z;
        v.x = o->pos[0].h.i - g_PlayerX;
        v.y = o->pos[1].h.i - D_80126B62;
        v.z = o->pos[2].h.i - (s16)D_80126B66;
        Square0(&v, &v);
        d -= v.x + v.y + v.z;
        if (d > 0) {
            if (d > 0x4000) {
                o->unkFC += 0x20;
            } else {
                o->unkFC = o->unkFC + d / 512;
                o->work102 = o->work102 - 1;
            }
            if (o->unkFC > 0x400) o->unkFC = 0x400;
        } else {
            if (d < 0) {
                if (d < -0x4000) {
                    o->unkFC -= 0x20;
                } else {
                    o->unkFC = o->unkFC + d / 512;
                    o->work102 = o->work102 - 1;
                }
                if (o->unkFC < -0x400) o->unkFC = -0x400;
            }
            o->work102 -= 4;
        }
        tgt.x = g_PlayerX;
        tgt.y = -0xC0;
        tgt.z = -0x100;
        a = Aim_80181CDC(o, &tgt);
        b = Aim_80181CDC(o, &pos);
        o->model->rot.vz += TurnStep(b.s.x, a.s.x, 4);
        o->work100 += TurnStep(o->work100, o->model->rot.vz, 4);
        o->workFE += TurnStep(b.s.y, a.s.y, 8);
        if (o->work102 <= 0) {
            o->work10A = 2;
            o->work102 = 0xF;
        }
        break;
    case 2:
        if (--o->work102 != 0) {
            o->workFE += 0x18;
        } else {
            o->work10A = 3;
            PlaySoundId(0x89A, 0);
        }
        break;
    case 3:
        LocalToWorld((u8 *)D_sc05_010_801C7E54->model + 0x34, &D_sc05_010_8019292C, &pos);
        if (pos.z > 0 && o->parent->stateCount < 4) {
            o->work10A = 1;
            o->parent->work100 = 0;
        }
        v.x = o->pos[0].h.i - pos.x;
        v.y = o->pos[1].h.i - pos.y;
        v.z = o->pos[2].h.i - pos.z;
        Square0(&v, &v);
        d = v.x + v.y + v.z;
        v.x = o->pos[0].h.i - g_PlayerX;
        v.y = o->pos[1].h.i + 0xC0;
        v.z = o->pos[2].h.i - (s16)D_80126B66;
        Square0(&v, &v);
        d -= v.x + v.y + v.z;
        if (d > 0) {
            if (d > 0x4000) {
                o->unkFC += 0x20;
            } else {
                o->unkFC += d / 512;
            }
            if (o->unkFC > 0x400) o->unkFC = 0x400;
        } else if (d < 0) {
            if (d < -0x4000) {
                o->unkFC -= 0x20;
            } else {
                o->unkFC += d / 512;
            }
            if (o->unkFC < -0x400) o->unkFC = -0x400;
        }
        tgt.x = g_PlayerX;
        tgt.y = -0xC0;
        tgt.z = D_80126B66;
        a = Aim_80181CDC(o, &tgt);
        b = Aim_80181CDC(o, &pos);
        o->model->rot.vz += TurnStep(b.s.x, a.s.x, 4);
        o->work100 += TurnStep(o->work100, o->model->rot.vz, 4);
        o->workFE += TurnStep(b.s.y, a.s.y, 8);
        break;
    case 4:
        o->model->rot.vz += TurnStep(o->model->rot.vz, 0x180, 0x10);
        o->unkFC += TurnStep(o->unkFC, 0, 0x10);
        o->workFE += TurnStep(o->workFE, 0x400, 0x10);
        o->work100 += TurnStep(o->work100, 0, 0x10);
        break;
    case 5:
        LocalToWorld((u8 *)D_sc05_010_801C7E54->model + 0x34, &D_sc05_010_8019292C, &pos);
        if (pos.z > 0 && o->parent->stateCount < 4) {
            o->work10A = 1;
            o->parent->work100 = 0;
        }
        v.x = o->pos[0].h.i - pos.x;
        v.y = o->pos[1].h.i - pos.y;
        v.z = o->pos[2].h.i - pos.z;
        Square0(&v, &v);
        d = v.x + v.y + v.z;
        v.x = o->pos[0].h.i - g_PlayerX;
        v.y = o->pos[1].h.i + 0xC0;
        v.z = o->pos[2].h.i - (s16)D_80126B66;
        Square0(&v, &v);
        d -= v.x + v.y + v.z;
        if (d > 0) {
            if (d > 0x4000) {
                o->unkFC += 0x40;
            } else {
                o->unkFC += d / 256;
            }
            if (o->unkFC > 0x400) o->unkFC = 0x400;
        } else if (d < 0) {
            if (d < -0x4000) {
                o->unkFC -= 0x40;
            } else {
                o->unkFC += d / 256;
            }
            if (o->unkFC < -0x400) o->unkFC = -0x400;
        }
        tgt.x = g_PlayerX;
        tgt.y = -0xC0;
        tgt.z = D_80126B66;
        a = Aim_80181CDC(o, &tgt);
        b = Aim_80181CDC(o, &pos);
        o->model->rot.vz += TurnStep(b.s.x, a.s.x, 4);
        o->work100 += TurnStep(o->work100, o->model->rot.vz, 4);
        o->workFE += TurnStep(b.s.y, a.s.y, 4);
        break;
    }
}

void QueenAntArmTick(StageActor *o) {
    u8 unused[8];
    StageActor *p;
    PoseRec12 *q;
    D_sc05_010_80192934[o->state]();
    p = o->parent;
    if (p->kind != 0) {
        q = (u8 *)p->model->pose;
        q += 8;
        o->pos[0].h.i = p->pos[0].h.i + q->t[0];
        o->pos[1].h.i = o->parent->pos[1].h.i + q->t[1];
        o->pos[2].h.i = o->parent->pos[2].h.i + q->t[2];
        o->pos[0].h.i -= (rsin((s16)q->a[1]) << 6) >> 12;
        o->pos[2].h.i -= (rcos((s16)q->a[0]) << 6) >> 12;
        o->model->rot.vy = o->unkFC + o->workFE;
        UpdateModelYXZ(o);
    }
}

void QueenAntArmGripperPlace(StageActor *arg0) {
    u16 sp10[3];
    StageActor *temp_a0;

    D_sc05_010_80192990[arg0->state]();
    temp_a0 = arg0->parent;
    if (temp_a0->kind != 0) {
        arg0->model->rot.vy = (s16) ((u16)temp_a0->model->rot.vy - ((u16)temp_a0->unkFC + 0x400));
        LocalToWorld((s32) (AF(arg0->parent, void *, 0x20) + 0x34), (s32) &D_sc05_010_80192924, (s32) sp10);
        arg0->pos[0].h.i = sp10[0];
        arg0->pos[1].h.i = sp10[1];
        arg0->pos[2].h.i = sp10[2];
        arg0->model->rot.vz = (u16) (u16)arg0->parent->work100;
        UpdateModelYXZ((s32) arg0);
    }
}

void QueenAntMirrorArmUpdate(StageActor *o) {
    PoseRec12 *s;
    StageActor *p;
    D_sc05_010_801929DC[o->state]();
    p = o->parent;
    if (p->kind != 0) {
        s = (u8 *)p->model->pose;
        s += 8;
        o->model->rot.vy = (u16)o->unkFC + (u16)o->workFE;
        o->pos[0].h.i = (u16)o->parent->pos[0].h.i + (u16)s->t[0];
        o->pos[1].h.i = (u16)o->parent->pos[1].h.i + (u16)s->t[1];
        o->pos[2].h.i = (u16)o->parent->pos[2].h.i + (u16)s->t[2];
        o->pos[0].h.i += (rsin((s16)s->a[1]) << 6) >> 12;
        o->pos[2].h.i += (rcos((s16)s->a[0]) << 6) >> 12;
        UpdateModelYXZ(o);
    }
}

void QueenAntMirrorGripperPlace(StageActor *arg0) {
    u16 sp10[3];
    StageActor *temp_a0;

    D_sc05_010_80192A28[arg0->state]();
    temp_a0 = arg0->parent;
    if (temp_a0->kind != 0) {
        arg0->model->rot.vy = (s16) ((u16)temp_a0->model->rot.vy - ((u16)temp_a0->unkFC - 0x400));
        LocalToWorld((s32) (AF(arg0->parent, void *, 0x20) + 0x34), (s32) &D_sc05_010_80192924, (s32) sp10);
        arg0->pos[0].h.i = sp10[0];
        arg0->pos[1].h.i = sp10[1];
        arg0->pos[2].h.i = sp10[2];
        arg0->model->rot.vz = (u16) (u16)arg0->parent->work100;
        UpdateModelYXZ((s32) arg0);
    }
}

void QueenAntShotSetupByParam(StageActor *arg0) {
    s16 temp_v1;
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_v0;
    ModelObj *temp_v1_2;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopWithGravity(arg0);
    temp_v1 = arg0->param;
    switch (temp_v1) {                              /* irregular */
    case 0:
        InitModelKind3(arg0->model, (s32) &D_sc05_010_80192A30);
        SetScript(arg0, (s32) &D_sc05_010_80192A9C);
        arg0->pos[0].h.i = 0x25B;
        arg0->vel[0].h.i = 0x5B;
        arg0->vel[1].h.i = -0x70;
        arg0->pos[1].h.i = -0x70;
        arg0->state = 1;
        arg0->model->scale.vx = 0x6000;
        arg0->model->scale.vy = 0x6000;
        temp_a0 = arg0->model;
        temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x08000000);
        arg0->model->rot.vz = 0x600;
        break;
    case 1:
        InitModelKind3(arg0->model, (s32) &D_sc05_010_80192A30);
        SetScript(arg0, (s32) &D_sc05_010_80192A9C);
        arg0->index = (s32) (rand() & 7);
        arg0->model->scale.vx = 0x4000;
        arg0->model->scale.vy = 0x4000;
        arg0->state = 2;
        arg0->accel[1] = (s32) ((arg0->accel[1] * 2) / 3);
        break;
    default:
        InitModelKind3(arg0->model, (s32) &D_sc05_010_80192A30);
        SetScript(arg0, (s32) &D_sc05_010_80192A9C);
        arg0->index = (s32) (rand() & 7);
        arg0->state = 3;
        break;
    }
    temp_a0_2 = arg0->model;
    temp_a0_2->unk04 = (s32) ((s32)temp_a0_2->unk04 | 0x50000000);
    temp_v1_2 = arg0->model;
    temp_v1_2->flags = (u16) (temp_v1_2->flags | 0x10);
    PlaySoundId(0x898, 0);
}

void QueenAntShotFall(StageActor *o) {
    StageActor *p;
    s32 i;
    s32 a;

    if (MoveCollide() & 0x2000) {
        FreeActor(o);
        return;
    }
    if (ArenaFloorClampY(o) > 0) {
        p = SpawnKind205(o, 0);
        if (p != 0) {
            p->model->scale.vx = 0x5000;
            p->model->scale.vy = 0x5000;
            p->vel[1].h.i = -8;
        }
        for (i = 0; i < 8; i++) {
            p = (u8 *)SpawnActorArg(0x29E, 2, o);
            if (p != 0) {
                a = (rand() & 0x1FF) + (i << 9);
                p->vel[0].w = rsin(a) << 6;
                p->vel[2].w = rcos(a) << 6;
                p->vel[1].w = 0xFFF80000 - ((rand() & 0x3FF) << 8);
            }
        }
        FreeActor(o);
        PlaySoundId(0x899, 0);
    } else {
        o->vel[0].w = o->vel[0].w * 7 / 8;
    }
}

void QueenAntShotUpdate(StageActor *arg0) {
    D_sc05_010_80192AEC[arg0->state]();
    if ((arg0->kind != 0) && (arg0->param < 2)) {
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x40);
        if (ActorTouchesPlayer((s32) arg0, 0x30, 0x18) == 1) {
            g_PlayerHitKind = 0x4014;
            g_PlayerHitDamage = 0x18;
            FreeActor((s32) arg0);
            return;
        }
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 0x40);
    }
}

void QueenAntEmitterShotStep(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 d;

    switch (o->stateCount) {
    case 0:
        if (o->animFlags & 0x4000) {
            D_sc05_010_801C7E4C->message--;
            FreeActor(o);
            return;
        }
        break;
    case 1:
        if (o->animFlags & 0x4000) {
            D_sc05_010_801C7E4C->message--;
            FreeActor(o);
            return;
        }
        o->vel[0].w += 0xC000;
        break;
    default:
        D_sc05_010_801C7E4C->message--;
        FreeActor(o);
        return;
    }
    o->pos[0].w += o->vel[0].w;
    o->pos[1].w += o->vel[1].w;

    if ((d = o->pos[0].h.i - g_Player.pos[0].h.i, (u32)(d + 0x1F) < 0x3F) && (d = g_Player.pos[1].h.i - o->pos[1].h.i, (u32)(d + 0xF) < 0x7F)) {
        if (IsWindSpinActive() != 0) {
            D_sc05_010_801C7E4C->message--;
            FreeActor(o);
        } else {
            b.x = g_Player.pos[0].h.i;
            a.x = g_Player.pos[0].h.i;
            a.y = g_Player.pos[1].h.i - 0x10;
            b.y = g_Player.pos[1].h.i + 0x10;
            a.z = b.z = D_80126B66;
            if (PathHitsModel(g_PlayerModel, g_PlayerHitData, &a, &b) != 0) {
                HitPlayer(1, 0x2020, 0x400, 0x10, &b, &g_GroundNormal);
            }
        }
    }
}

void QueenAntEmitterShotUpdate(StageActor *arg0) {
    D_sc05_010_80192B68[arg0->state]();
}

void GripDropUpdate(StageActor *o) {
    u8 unused[16];
    StageActor *e;
    s32 i;
    s32 a;

    D_sc05_010_80192CB8[o->state]();
    if (o->kind == 0) return;
    if (IsPlayerHitBy(D_sc05_010_801C7E54) != 0 || IsPlayerHitBy(D_sc05_010_801C7E5C) != 0) {
        if (D_sc05_010_801C7E70 == 0) {
            QueueGrabbedDamage(2, 0x28);
            D_sc05_010_801C7E70 = 0x1E;
            e = SpawnKind205(o, 0);
            if (e != 0) {
                e->model->scale.vx = 0x5000;
                e->model->scale.vy = 0x5000;
                e->vel[1].h.i = -8;
            }
            for (i = 0; i < 8; i++) {
                e = (u8 *)SpawnActorArg(0x29E, 2, o);
                if (e != 0) {
                    a = (rand() & 0x1FF) + i * 0x200;
                    e->vel[0].w = rsin(a) << 6;
                    e->vel[2].w = rcos(a) << 6;
                    e->vel[1].w = -0x80000 - ((rand() & 0x3FF) << 8);
                }
            }
            FreeActor(o);
        }
    } else {
        ActorTouchesPlayer(o, 0x10, 0x28);
    }
}

void QueenAntCoreGlowDraw(QueenAntCoreActor *o) {
    u8 *pp[4];
    SV8 sv;
    s16 xs[5];
    s16 ys[5];
    s32 sxy;
    s32 p;
    s32 flag;
    s32 otz;
    u32 *ot;
    s32 d;
    s32 e;
    s16 x;
    s16 y;
    u8 *prim;
    PrimPtr q;
    s32 i;
    s32 j;

    sv.x = o->pos[0].h.i;
    sv.y = o->pos[1].h.i;
    sv.z = o->pos[2].h.i;
    SetRotMatrix(&g_WorkWsm);
    SetTransMatrix(&g_WorkWsm);
    otz = RotTransPers(&sv, &sxy, &p, &flag);
    if (otz <= 0) return;
    if (flag < 0) return;
    ot = g_WorldOtOrg[g_WorkFrame].ot + otz;
    d = (Size_8018340C(o) * (g_CameraProj + 500)) / (otz * 4);
    x = ((s16 *) &sxy)[0];
    y = ((s16 *) &sxy)[1];
    xs[2] = x;
    ys[2] = y;
    e = (d * 179) >> 8;
    xs[0] = x - d;
    xs[1] = x - e;
    xs[3] = x + e;
    xs[4] = x + d;
    ys[0] = y - d;
    ys[1] = y - e;
    ys[3] = y + e;
    ys[4] = y + d;
    prim = AllocPrim(0x9C);
    if (prim == 0) return;
    SetDrawMode(prim, 0, 1, GetTPage(0, 1, 0, 0) & 0xFFFF, 0);
    pp[0] = prim + 0xC;
    pp[1] = prim + 0x30;
    pp[2] = prim + 0x54;
    pp[3] = prim + 0x78;
    q.b = pp[0];
    for (i = 0; i < 4; i++, q.g4++) {
        j = i * 4;
        q.g4w->rgbc = D_sc05_010_80192CC4[D_sc05_010_80192CF0[j]];
        q.g4w->rgb1 = D_sc05_010_80192CC4[D_sc05_010_80192CF0[j + 1]];
        q.g4w->rgb2 = D_sc05_010_80192CC4[D_sc05_010_80192CF0[j + 2]];
        q.g4w->rgb3 = D_sc05_010_80192CC4[D_sc05_010_80192CF0[j + 3]];
        setlen(q.b, 8);
        q.g4->code = 0x3A;
        q.g4->x0 = xs[D_sc05_010_80192CD0[j]];
        q.g4->x1 = xs[D_sc05_010_80192CD0[j + 1]];
        q.g4->x2 = xs[D_sc05_010_80192CD0[j + 2]];
        q.g4->x3 = xs[D_sc05_010_80192CD0[j + 3]];
        q.g4->y0 = ys[D_sc05_010_80192CE0[j]];
        q.g4->y1 = ys[D_sc05_010_80192CE0[j + 1]];
        q.g4->y2 = ys[D_sc05_010_80192CE0[j + 2]];
        q.g4->y3 = ys[D_sc05_010_80192CE0[j + 3]];
        AddPrim(ot, q.b);
    }
    AddPrim(ot, prim);
}

void EventBigSequence(QueenAntCoreActor *o) {
    s32 i;
    StageActor *p;

    switch (o->stateCount) {
    case 0:
        StartEvent(o, &D_sc05_010_801923C4);
        TakePlayerControlNoStop();
        o->timer = 0x80;
        o->stateCount++;
        func_800D0C48(4);
        p = g_Actors;
        for (i = 0; i < 0x60; i++, p++) {
            if (p->kind == 0x2B5) {
                FreeActor(p);
            }
        }
        D_sc05_010_801C7E4C->workE0 = 0x10000000;
        break;
    case 1:
        if ((--o->timer & 0xF) == 0) {
            p = SpawnActor(0x2DE, o);
            if (p != 0) {
                PlaySoundId(0x8B8, 0);
                p->pos[1].h.i += 0x20;
                if (o->timer & 0x40) {
                    p->unkFC = (o->timer & 0x30) << 6;
                } else {
                    p->unkFC = ((o->timer & 0x30) << 6) + 0x200;
                }
                p->unkFC += rand() & 0x1FF;
                p->workFE = o->timer + 0x60;
            }
        }
        if (o->timer == 0) {
            o->timer = 0x10;
            o->stateCount++;
        }
        break;
    case 2:
        if (o->timer == 0) {
            o->timer = 0x3C;
            o->stateCount++;
            SpawnActor(0x2DC, D_sc05_010_801C7E30[0]);
            SpawnPropFrom(D_sc05_010_801C7E30[0], 0x5F);
            PlaySoundId(0x8B9, 0);
        } else {
            o->timer--;
        }
        break;
    case 3:
        if (o->unk84 == 0) {
            o->unk84 = RequestBgmPack(0x6D);
        }
        if (o->timer != 0) {
            o->timer--;
            break;
        }
        FreeActor(D_sc05_010_801C7E30[0]);
        D_sc05_010_801C7E30[0] = 0;
        for (i = 2; i < 8; i++) {
            FreeActor(D_sc05_010_801C7E30[i]->link);
            FreeActor(D_sc05_010_801C7E30[i]);
            D_sc05_010_801C7E30[i] = 0;
        }
        for (i = 8; i < 12; i++) {
            FreeActor(D_sc05_010_801C7E30[i]);
            D_sc05_010_801C7E30[i] = 0;
        }
        p = g_Actors;
        for (i = 0; i < 0x60; i++, p++) {
            if (p->kind == 0x275) {
                FreeActor(p);
            }
        }
        SetPlayerNormalUpdate(&g_Player);
        SelectCollisionMap(0);
        o->pos[1].h.i = 0x77;
        AF(o, s16, 6) = 0;
        AF(o, s16, 0xE) = 0;
        D_80126B60 = 0x970000;
        D_80126B66 = 0x90;
        SpawnActor(0x2F7, o);
        for (i = 0; i < 0x18; i++) {
            p = SpawnActor(0x2E3, o);
            if (p != 0) {
                p->model->parts = D_sc05_010_80192D64[i];
            }
        }
        FreeBossGauge();
        QueenAntCoreStartSeq();
        o->stateCount++;
        break;
    case 4:
        if (o->unk84 == 0) {
            o->unk84 = RequestBgmPack(0x6D);
        }
        break;
    case 5:
        if (GetItemGiven() != 0) {
            o->model->unk04 |= 0x80000000;
            o->stateCount++;
            GiveItem(0x1E);
        }
        break;
    case 6:
        break;
    }
    if (IsEventDone(o) != 0) {
        EndEvent(o);
        o->state = 6;
    }
}

extern s16 D_sc05_010_80192D4C;
extern s16 D_sc05_010_80192D4E;
extern s16 D_sc05_010_80192D50;
extern void (*D_sc05_010_80192DC4[])();
void QueenAntCoreTick(QueenAntCoreActor *o) {
    s16 t;
    if ((s32)o->model->unk04 >= 0) {
        t = ((u16)o->colorPhase + 0x88) & 0xFFF;
        o->colorPhase = t;
        D_sc05_010_80192D4C = (rsin(t) >> 6) + 0xC0;
        D_sc05_010_80192D4E = (rsin(AF(o, s16, 0xDC)) >> 6) + 0xC0;
        D_sc05_010_80192D50 = (rsin(AF(o, s16, 0xDC)) >> 6) + 0xC0;
        o->glowPhase = (AF(o, u16, 0xDE) - 0x88) & 0xFFF;
        QueenAntCoreGlowDraw(o);
    }
    D_sc05_010_80192DC4[o->state](o);
}

void DefeatFlashWedgeDraw(o)
    StageActor *o;
{
    SV8 v0;
    SV8 v1;
    SV8 v2;
    XY s[3];
    s32 p;
    s32 flag;
    s32 otz;
    u32 *ot;
    u8 *prim;
    POLY_G4 *q;
    XY *sp;
    s32 i;

    SetRotMatrix(&g_WorkWsm);
    SetTransMatrix(&g_WorkWsm);
    v0.x = o->pos[0].h.i;
    v0.y = o->pos[1].h.i;
    v0.z = o->pos[2].h.i;
    v1.x = o->pos[0].h.i - ((rsin(o->unkFC + 0x40) * o->work100) >> 7);
    v1.y = o->pos[1].h.i - ((u16)o->work100 << 5);
    v1.z = o->pos[2].h.i - ((rcos(o->unkFC + 0x40) * o->work100) >> 7);
    v2.x = o->pos[0].h.i - ((rsin(o->unkFC - 0x40) * o->work100) >> 7);
    v2.y = o->pos[1].h.i - ((u16)o->work100 << 5);
    v2.z = o->pos[2].h.i - ((rcos(o->unkFC - 0x40) * o->work100) >> 7);
    otz = RotTransPers3(&v0, &v1, &v2, &s[0], &s[1], &s[2], &p, &flag);
    if (otz <= 0 || flag < 0) {
        o->work102 = 0;
        o->work100--;
        return;
    }
    otz -= 0x10;
    ot = g_WorldOtOrg[g_WorkFrame].ot + otz;
    prim = AllocPrim(0x30);
    if (prim == 0) return;
    SetDrawMode(prim, 0, 0, GetTPage(0, 1, 0, 0) & 0xFFFF, 0);
    q = prim + 0xC;
    i = 0;
    sp = s;
    for (; i < 3; i++, sp++) {
        if ((u16)(sp->x + 0xA0) > 0x140 || (u16)(sp->y + 0x78) > 0xF0) {
            o->work102 = 0;
        }
    }
    q->r0 = 0xFF;
    q->r1 = 0xFF;
    q->r2 = 0xFF;
    q->r3 = 0xFF;
    q->g0 = 0xFF;
    q->g1 = 0xFF;
    q->g2 = 0xFF;
    q->g3 = 0xFF;
    q->b0 = 0xFF;
    q->b1 = 0xFF;
    q->b2 = 0xFF;
    q->b3 = 0xFF;
    setlen(q, 8);
    q->code = 0x3A;
    q->x0 = s[0].x;
    q->x1 = s[0].x;
    q->x2 = s[1].x;
    q->x3 = s[2].x;
    q->y0 = s[0].y;
    q->y1 = s[0].y;
    q->y2 = s[1].y;
    q->y3 = s[2].y;
    AddPrim(ot, q);
    AddPrim(ot, prim);
}

void DefeatFlashWedgeStep(StageActor *arg0) {
    s32 temp_v0_2;
    u16 temp_v0;

    temp_v0 = arg0->state;
    if (temp_v0 == 0) {
        arg0->state = (u16) (temp_v0 + 1);
        arg0->work102 = 1U;
        return;
    }
    temp_v0_2 = arg0->timer + 1;
    arg0->timer = temp_v0_2;
    if (temp_v0_2 >= arg0->workFE) {
        FreeActor((s32) arg0);
        return;
    }
    arg0->work100 = (u16) ((u16)arg0->work100 + (u16)arg0->work102);
    DefeatFlashWedgeDraw();
}

void CircleGrowShapeShiftColor(u8 *p, s32 d0) {
    s8 d = d0;
    u8 lim;

    if (d == 0) return;
    if (d > 0) {
        lim = ~d;
        if (p[0] <= lim) p[0] += d;
        if (p[1] <= lim) p[1] += d;
        if (p[2] <= lim) p[2] += d;
    } else {
        lim = -d;
        if (p[0] >= lim) p[0] += d;
        if (p[1] >= lim) p[1] += d;
        if (p[2] >= lim) p[2] += d;
    }
}

void CircleGrowShapeMain(Prop *arg0) {
    D_sc05_010_80192DE0[arg0->state]();
}

s32 WhiteOutTransEnterGrow(WhiteOutTransActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = arg0->model;
    temp_v0->scale.vz = 0;
    temp_v0->scale.vy = 0;
    temp_v0->scale.vx = 0;
    return SetState(arg0, 1);
}

void WhiteOutTransEnterFadeIn(arg0)
    WhiteOutTransActor *arg0;
{
    arg0->whiteLevel = 8;
    SetState(arg0, 2);
}

s32 WhiteOutTransEnterFadeOut(WhiteOutTransActor *arg0) {
    return SetState(arg0, 3);
}

void WhiteOutTransUpdate(WhiteOutTransActor *arg0) {
    D_sc05_010_80192DE8[arg0->state]();
}

void QueenAntPieceUpdate(StageActor *arg0) {
    D_sc05_010_80192DF8[arg0->state]();
}

void QueenAntBreathSegmentUpdate(StageActor *arg0) {
    D_sc05_010_80192E34[arg0->state]();
}

void QueenAntBreathFloorMarkUpdate(StageActor *arg0) {
    D_sc05_010_80192E50[arg0->state]();
}

void DebrisBitUpdate(StageActor *arg0) {
    D_sc05_010_80192E6C[arg0->state]();
}

void ExitCrestUpdate(WindCrestMinesActor *arg0) {
    D_sc05_010_8019426C[arg0->state]();
}

extern u8 D_sc05_010_80193EB4;
extern u8 D_sc05_010_80192E74;
extern u8 D_sc05_010_80193674;
extern u8 D_sc05_010_80193E74;
extern u8 D_sc05_010_80193ECC;
void ExitCrestInit(WindCrestMinesActor *o) {
    LoadImage(&D_sc05_010_80193EB4, &D_sc05_010_80192E74);
    LoadImage(&D_sc05_010_80193EB4 + 8, &D_sc05_010_80193674);
    LoadImage(&D_sc05_010_80193EB4 + 0x10, &D_sc05_010_80193E74);
    o->pos[1].h.i = 0x97;
    o->pos[0].h.i = 0;
    o->pos[2].h.i = 0;
    o->ext0 = ExitCrestSprite((s32)o, (s32)&D_sc05_010_80193ECC, 0x300, 0x100, 0xA1);
    if ((s32)o->ext0 == 0) {
        RejectSpawn(o);
        return;
    }
    o->ext1 = ExitCrestSprite((s32)o, (s32)&D_sc05_010_80193ECC, 0x310, 0x100, 0xA2);
    if ((s32)o->ext1 == 0) {
        ZeroFill(o->ext0, 0x38);
        RejectSpawn(o);
        return;
    }
    o->state = 1;
}

void ExitCrestWait(WindCrestMinesActor *o) {
    if (DistSqToPlayer(o) <= 0x400 || (u32)(o->stateCount - 1) < 2) {
        switch (o->stateCount) {
        case 0:
            TakePlayerControlNoStop();
            StartEvent(o, &D_sc05_010_80194234);
            o->stateCount++;
            break;
        case 1:
            if (UpdateScript(o) == 1) {
                EndEvent(o);
                o->stateCount = 3;
            }
            break;
        case 2:
            if (UpdateScript(o) == 1) {
                EndEvent(o);
                o->stateCount = 4;
            }
            break;
        case 3:
            if (GetTechnique() == 5) {
                ArmCrest(5, &D_sc05_010_8018C490);
                if (GetPlayerAction() != 0 && !((u16)o->work100 & 4)) {
                    o->work100 |= 4;
                    o->timer = 0;
                    HudHide();
                }
                if ((u16)o->work100 & 4) {
                    o->timer++;
                }
                if (!((u16)o->work100 & 2) && o->timer == 0x5A) {
                    o->work100 |= 2;
                    func_800D0C48(0);
                }
                if (!((u16)o->work100 & 1) && (GetPlayerByte1C7() & 0x8000007F) == 0x80000005) {
                    o->work100 |= 1;
                    o->stateCount++;
                }
            }
            break;
        }
        ExitCrestCycleSpriteA((s32)o);
        ExitCrestCycleSpriteB(o);
    } else {
        o->ext0->clutRow = 0xA1;
        ExitCrestCycleSpriteB(o);
    }
    if ((u16)o->work100 & 1) {
        o->work100 &= 0xFFFE;
        EndPlayerAction();
        o->state = 2;
        o->stateCount = 0;
        o->ext0->clutRow = 0xA1;
        o->ext1->clutRow = 0xA2;
        StartEvent(o, &D_sc05_010_80194244);
        o->work102 = 10;
        o->timer = 0;
        o->work104 = 0xAF;
        CountCrestEvent();
    }
}

void ExitLiftPlayer(Mover *o) {
    Player *p = &g_Player;
    Prop *q;
    SV8 a;
    SV8 r;

    switch (AF(o, u16, 0x34)) {
    case 0:
        if (TickTimer(o) != 0) {
            AF(o, u16, 0x34)++;
            PlaySoundId(0xC61, 0);
        }
        break;
    case 1:
        if (++o->timer > 10) {
            o->timer = 0x20;
            AF(o, u16, 0x34)++;
        } else {
            q = SpawnPropFrom(o, 0x7D);
            if (q != 0) {
                q->pos[1].h.i -= o->timer << 6;
                q->work34.h.frac = D_sc05_010_801941E8[o->timer];
                q->work34.h.i = 10 - o->timer;
            }
        }
        break;
    case 2:
        if (TickTimer(o) != 0) {
            AF(o, u16, 0x34)++;
        }
        break;
    case 3:
        p->pos[1].w -= 0x300000;
        a.x = (u16)p->pos[0].h.i;
        a.y = (u16)p->pos[1].h.i;
        a.z = (u16)p->pos[2].h.i;
        ProjectPoint(&a, &r);
        if ((r.x < 0 ? -r.x : r.x) > 200 || (r.y < 0 ? -r.y : r.y) > 160) {
            func_800D1724(&D_sc05_010_8019222C);
            AF(o, u16, 0x34)++;
        }
        break;
    case 4:
        p->pos[1].w -= 0x300000;
        break;
    }
    if (UpdateScript(o) == 1) {
        EndEvent(o);
    }
}

s32 ExitCrestCycleSpriteA(WindCrestMinesActor *arg0) {
    arg0->ext0->clutRow = 0xA3;
    return QueueImage((s32) ((D_sc05_010_801941CC[(g_WorkStageTick & 0x1F)] * 0x10) + &D_sc05_010_801C4148));
}

void ExitCrestCycleSpriteB(WindCrestMinesActor *arg0) {
    arg0->ext1->clutRow = 0xA4;
    QueueImage(D_sc05_010_801C4048 + D_sc05_010_801941CC[g_WorkStageTick & 0x1F] * 0x10);
}

s32 ExitCrestSprite(WindCrestMinesActor *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sprite *temp_v0;

    temp_v0 = AllocActorSprite();
    if (temp_v0 == 0) {
        return 0;
    }
    InitSpriteKind2(temp_v0, arg1, (s32) (s16) arg2, (s32) (s16) arg3);
    temp_v0->rot[0] = 0xC00;
    temp_v0->clutRow = (s8) arg4;
    temp_v0->scale[1] = 0x2D00;
    temp_v0->scale[0] = 0x2D00;
    temp_v0->pos[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_v0->pos[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_v0->pos[2] = (u16) (u16)arg0->pos[2].h.i;
    return temp_v0;
}

void SpiralLineEffect(StageActor *o) {
    SV8 a;
    SV8 b;
    s32 p;
    s32 flag;
    LINE_F2 *prim;
    ParticleFxActor *q;
    s32 r;
    s32 ang;
    s32 otz;
    s32 i;
    s32 t;

    if (o->state == 0) {
        o->unkFC = rand() & 0xFFF;
        o->work102 = (rand() & 0x1F) + 0x30;
        o->work104 = rand() & 0x3F;
        o->workFE = o->work102 + 0x2C0;
        o->state++;
        return;
    }
    o->pos[1].w -= 0x4000;
    if (o->pos[1].w < (s32)0xFC000000) {
        FreeActor(o);
        return;
    }
    prim = (LINE_F2 *)AllocPrim(0x80);
    if (prim == 0) return;
    SetRotMatrix(&g_WorkWsm);
    SetTransMatrix(&g_WorkWsm);
    r = o->workFE;
    ang = o->unkFC;
    o->work100 += 0x10;
    if (o->work100 > 0x400) {
        o->work100 = 0x400;
        o->pos[1].h.i -= 4;
        o->unkFC = (o->unkFC + 0x200) & 0xFFF;
    } else {
        o->workFE = o->work102 + ((rcos(o->work100) * 0x2C0) >> 12);
        o->unkFC = (o->unkFC + (rsin(o->work100) >> 4)) & 0xFFF;
    }
    a.x = o->pos[0].h.i + ((r * rcos(ang)) >> 12);
    a.y = o->pos[1].h.i;
    a.z = o->pos[2].h.i + ((r * rsin(ang)) >> 12);
    b.y = a.y;
    if (o->work104 != 0) {
        o->work104--;
    } else {
        o->work104 = rand() & 0x3F;
        q = SpawnKind205(o, 0);
        if (q != 0) {
            q->pos[0].h.i = a.x;
            q->pos[1].h.i = a.y;
            q->pos[2].h.i = a.z;
            q->vel[0].w = -(rsin(ang) << 8);
            q->vel[1].h.i = -2;
            q->vel[2].w = -(rcos(ang) << 8);
        }
    }
    for (i = 0; i < 8; i++) {
        AF(prim, s32, 4) = 0xFFFFFF;
        SetLineF2(prim);
        ang += 0x80;
        if ((r -= 8) < o->work102) {
            r = o->work102;
        }
        b.x = o->pos[0].h.i + ((r * rcos(ang)) >> 12);
        b.z = o->pos[2].h.i + ((r * rsin(ang)) >> 12);
        otz = RotTransPers(&a, &prim->x0, &p, &flag);
        if (otz > 0 && flag >= 0 && RotTransPers(&b, &prim->x1, &p, &flag) > 0 && flag >= 0) {
            AddPrim(g_WorldOtOrg[g_WorkFrame].ot + otz, prim);
            prim++;
        }
        a.x = b.x;
        a.z = b.z;
    }
}

void ExitLiftSpriteStep_2(Prop *o) {
    Prop *q;
    s32 w;
    s32 v;

    o->model->rot[2] += 0x200;
    if ((++o->timer & 7) == 0) {
        q = SpawnProp(0x7E);
        if (q != 0) {
            AngleToVec2(&w, rand() % 0x1000, rand() % ((o->model->scale[0] * 3) >> 9));
            v = w;
            q->pos[0].h.i = (u16)o->pos[0].h.i + v;
            q->pos[1].h.i = (u16)o->pos[1].h.i;
            q->pos[2].h.i = (u16)o->pos[2].h.i + (v >> 16);
            q->vel[0].w = rsgn((rand() % 4) << 16);
            q->vel[2].w = rsgn((rand() % 4) << 16);
            q->vel[1].w = 0xFFF40000 - ((rand() % 9) << 16);
            AF(q, u8 *, 0x2C) = o;
        }
    }
}

void ExitLiftSpriteMain(Prop *arg0) {
    D_sc05_010_801942B4[arg0->state]();
}

void WarpLiftRiseSpriteStep_1(Prop *o) {
    SV8 a;
    SV8 r;
    V3 d;
    Mover *t = AF(o, u8 *, 0x2C);
    d.x = o->pos[0].h.i - t->pos[0].h.i;
    d.y = 0;
    d.z = o->pos[2].h.i - t->pos[2].h.i;
    gte_ldlvl(&d);
    gte_sqr0();
    gte_stlvnl(&d);
    if (o->work34.h.i == 0) {
        o->model->rot[0] += o->work30.h.frac;
        o->model->rot[1] += (u16)o->work30.h.i;
        o->model->rot[2] += o->work34.h.frac;
        if (d.x + d.z > 0x9000) {
            o->vel[1].w = 0x18000;
            o->vel[2].w = 0;
            o->vel[0].w = 0;
            o->work34.h.i++;
        }
    } else {
        o->model->rot[0] += 0x80;
        o->model->rot[2] += 0x80;
        if (d.x + d.z <= 0x4000) {
            s32 n = rand();
            o->work34.h.i = 0;
            o->vel[1].w = 0xFFF00000 - ((n % 9) << 16);
        }
    }
    MoveProp(o);
    a.x = (u16)o->pos[0].h.i;
    a.y = (u16)o->pos[1].h.i;
    a.z = (u16)o->pos[2].h.i;
    ProjectPoint(&a, &r);
    if ((r.x < 0 ? -r.x : r.x) >= 0xB5 || (r.y < 0 ? -r.y : r.y) >= 0x8D || o->pos[1].h.i >= 0x10) {
        FreeProp(o);
    }
}

void WarpLiftRiseSpriteMain(Prop *arg0) {
    D_sc05_010_801942CC[arg0->state]();
}

void EventPlatformCall_2(StageActor *arg0) {
    s32 temp_s0;

    ShowBossNameSC5010(4);
    temp_s0 = (u8 *)arg0 + 0x76;
    SpawnBossGauge(temp_s0, temp_s0, 5, 0xD2);
    EventPlatformSelectAltCamera();
    PlaySoundId(0x89E, 0);
}

void EventPlatformCall_3(void) {
    NextEffectState_28();
    SelectCamera_0();
}

s32 EventBigSequenceWait(QueenAntCoreActor *arg0) {
    if (arg0->unk84 != 0) {
        RequestBgmPack(0x84);
        return 1;
    }
    return 0;
}

void EventPlatformCall_1(void) {
    s16 *p = &D_80126B62;
    *p += 0xC;
}

void EventPlatformCall_4(void) {
    s16 *p = &D_80126B62;
    *p -= 0xC;
}

void QueenAntCrawlerBurst(StageActor *o) {
    StageActor *q;
    s32 i;
    if (o->timer == 0) {
        o->state = 1;
        SetScript(o, &D_sc05_010_801A33AC);
        o->timer = 0xB4;
    } else if ((--o->timer & 7) == 0) {
        SpawnActor(0x275, o);
        D_sc05_010_801C7E4C->model->scale.vy = 0xC00;
        for (i = 0; i < 8; i++) {
            q = (u8 *)SpawnActor(0x2ED, o);
            if (q != 0) {
                q->vel[1].h.i = -0x10;
                q->pos[0].h.i += 0x25B;
                q->pos[1].h.i -= 0x70;
                q->vel[0].h.i = (rand() & 7) - 4;
                q->vel[2].h.i = -4 - (rand() & 7);
                PlaySoundId(0x895, 0);
            }
        }
    }
}

extern s16 D_sc05_010_801924DC[];
extern u8 *D_sc05_010_801C7E38[];
void QueenAntPillarStrikes(StageActor *o) {
    s32 i;
    u8 *q;
    s32 n;
    if (o->timer == 0) {
        if (--o->workFE != 0) {
            for (i = 0; i < 4; i++) {
                if (g_PlayerX < D_sc05_010_801924DC[i]) {
                    break;
                }
            }
            q = D_sc05_010_801C7E38[i];
            n = D_sc05_010_801C7E78;
            AF(q, s16, 0x10A) = 1;
            o->timer = 0x3C - n * 15;
        } else {
            o->timer = 0x5A;
            o->state = 1;
        }
    } else {
        o->timer--;
    }
}

void QueenAntPickPad(StageActor *o) {
    s32 i, n;
    StageActor *e;
    for (i = 0; i < 0x14; i++) {
        n = rand() % 5 + 2;
        e = D_sc05_010_801C7E30[n]->link;
        if (e->hp > 0) {
            e->parent->work10A = 2;
            if (n != 2) {
                n--; D_sc05_010_801C7E30[n]->work10A = 3; n++;
            }
            n++;
            D_sc05_010_801C7E30[n]->work10A = 3;
            o->timer = 0x5A;
            o->state = 1;
            return;
        }
    }
}

void QueenAntDefeated(void) {
}

extern u8 D_sc05_010_80192514;
extern s32 D_sc05_010_80192548[];
extern u16 D_sc05_010_8019255C[];
void QueenAntPadInit(StageActor *o) {
    if (SetupActor(o, &D_sc05_010_80192514) == 0) return;
    InitModel(o->model, D_sc05_010_80192548[o->param]);
    o->pos[0].h.i += D_sc05_010_8019255C[o->param];
    o->state = 1;
    SetScript(o, &D_sc05_010_80188CCC);
    o->reactive = 1;
    o->model->flags |= 0x10;
    o->link = SpawnActor(0x28A, o);
}

void QueenAntPadIdle(StageActor *o) {
    switch (o->work10A) {
    case 0:
        break;
    case 1:
        o->state = 2;
        o->timer = 0xF;
        break;
    case 2:
        o->state = 3;
        o->stateCount = 0;
        o->timer = 0;
        o->unkFC = 3;
        PlaySoundId(0x903, 0);
        break;
    case 3:
        o->state = 4;
        o->stateCount = 0;
        o->timer = 0;
        o->unkFC = 3;
        break;
    }
    o->work10A = 0;
}

void QueenAntPadShake(StageActor *arg0) {
    s32 temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v0 = arg0->timer;
    if (temp_v0 != 0) {
        temp_v1 = arg0->model;
        arg0->timer = (s32) (temp_v0 - 1);
        temp_v1->scale.vy = (u16) ((u16)temp_v1->scale.vy ^ 0x100);
        temp_v1_2 = arg0->model;
        temp_v1_2->scale.vz = (u16) ((u16)temp_v1_2->scale.vz ^ 0x100);
        if (arg0->timer & 1) {
            PlaySoundId(0x902, 0);
        }
    } else {
        arg0->model->scale.vy = 0x1000U;
        arg0->model->scale.vz = 0x1000U;
        arg0->state = 1;
        SpawnActorArg(0x274, (s32) arg0->param, (s32) arg0);
    }
}

void QueenAntShotEmitterInit(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc05_010_8019257C) != 0) {
        arg0->state = 1;
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + 0x205);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 1);
        SetScript(arg0, (s32) &D_sc05_010_80188CCC);
        temp_v1 = arg0->model;
        arg0->reactive = 1;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->link = SpawnActor(0x2D4, arg0);
    }
}

void QueenAntShotEmitterRecover(StageActor *o) {
    ModelObj *p;
    switch (o->work10A) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        break;
    case 3:
        o->state = 4;
        o->stateCount = 0;
        o->timer = 0;
        o->unkFC = 3;
        break;
    }
    p = o->model;
    o->work10A = 0;
    if (p->scale.vy < 0x1000) {
        p->scale.vy += 0x40;
    }
}

void QueenAntShotEmitterPulse(StageActor *o) {
    s32 v;
    switch (o->stateCount) {
    case 0:
        v = rsin(o->timer += 0x80) >> 6;
        v += 0x1000;
        o->model->scale.vy = v;
        o->model->scale.vz = v;
        if (o->timer >= 0x800) {
            o->timer &= 0x7FF;
            if (--o->unkFC == 0) {
                o->stateCount++;
            }
        }
        break;
    case 1:
        v = rsin(o->timer += 0x80) >> 3;
        v += 0x1000;
        o->model->scale.vy = v;
        o->model->scale.vz = v;
        if (o->timer >= 0x800) {
            o->model->scale.vy = 0x1000;
            o->model->scale.vz = 0x1000;
            o->state = 1;
        }
        break;
    }
}

void BossPadTopHit(StageActor *arg0) {
    arg0->react = 0;
    arg0->hitCode = 0;
    arg0->hp = (u16) ((u16)arg0->hp - 0xA);
    arg0->hitState = (u16) (arg0->hitState & 0xFFFE);
    if ((s16) (u16)arg0->hp < -0x12B) {
        arg0->hp = -0x12C;
    }
    if ((u32) (((u16)arg0->hp + 0xA) & 0xFFFF) < 0xAU) {
        arg0->hp = -0x12C;
    }
    BossPadTopShowHeat((s32) arg0, 0);
}

void BossPadTopInit(StageActor *arg0) {
    u16 temp_v0;
    ModelObj *temp_a2;

    if (SetupActor(arg0, (s32) &D_sc05_010_801926E0) != 0) {
        temp_a2 = arg0->model;
        temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x80000000);
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_80188CCC, (s32) temp_a2);
        arg0->targetClass = 3;
        arg0->reactive = 1;
        arg0->params = &D_sc05_010_80192714;
        AF(arg0, s16, 0xAE) = -1;
        arg0->reactMask = 0;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 2);
        temp_v0 = (u16)arg0->parent->param;
        arg0->param = temp_v0;
        AF(arg0, void *, 0x58) = (void *) (((s32) (temp_v0 << 0x10) >> 0xC) + &D_sc05_010_801922B0);
    }
}

void BossPadTopWear(StageActor *arg0) {
    u16 temp_v0;

    if ((arg0->unk74 != 0) && (func_800CF8B4() != 0) && (IsWindSpinActive() != 0)) {
        temp_v0 = (u16)arg0->hp - 4;
        arg0->hp = temp_v0;
        if ((s16) temp_v0 < -0x12B) {
            arg0->hp = -0x12C;
        }
        if ((u32) (((u16)arg0->hp + 4) & 0xFFFF) < 4U) {
            arg0->hp = -0x12C;
        }
        BossPadTopShowHeat((s32) arg0, 0);
    }
}

void EmitterTopInit(StageActor *arg0) {
    ModelObj *temp_a2;

    if (SetupActor(arg0, (s32) &D_sc05_010_8019273C) != 0) {
        temp_a2 = arg0->model;
        temp_a2->unk04 = (s32) ((s32)temp_a2->unk04 | 0x80000000);
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_80188CCC, (s32) temp_a2);
        arg0->targetClass = 3;
        arg0->reactive = 1;
        AF(arg0, s16, 0xAE) = -1;
    }
}

void EmitterTopIdle(void) {
}

void SwellPillarInit(StageActor *arg0) {
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc05_010_80192778) != 0) {
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_80188CCC);
        temp_v1 = arg0->model;
        arg0->reactive = 1;
        arg0->workFE = 0xF;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + D_sc05_010_801927AC[((u16)arg0->param & 0xF)]);
    }
}

void QueenAntLarvaeHit(StageActor *o) {
    V3 v;
    StageActor *q;
    s32 i;
    o->model->rot.vy -= 0x400;
    ArenaFloorClampY(o);
    v.x = 0;
    v.y = 0;
    v.z = 0x40000;
    SetLocalVelocityXZ(o, &v);
    o->vel[1].w = 0xFFF80000;
    for (i = 0; i < 3; i++) {
        q = (u8 *)SpawnActor(0x2ED, o);
        if (q != 0) {
            q->pos[0].h.i = o->hitPos[0];
            q->pos[1].h.i = o->hitPos[1];
            q->pos[2].h.i = o->hitPos[2];
            q->vel[0].h.i = (o->vel[0].h.i * (rand() & 0x3FF)) >> 8;
            q->vel[2].h.i = (o->vel[2].h.i * (rand() & 0x3FF)) >> 8;
            q->vel[1].h.i = -0xC - (rand() & 3);
        }
    }
}

void QueenAntLarvaeFinish(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Mover *temp_v0;

    if (!(rand(arg0, arg1, arg2, arg3) & 7)) {
        temp_v0 = SpawnActorArg(0x27B, 0, arg0);
        if (temp_v0 != 0) {
            StopMotion(temp_v0);
            temp_v0->pos[2].h.i = 0;
        }
    }
    FreeActor(arg0);
}

void QueenAntLarvaeDefeat(u16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (*arg0 != 0) {
        ArenaFloorClampY((s32) arg0, arg1, arg2, arg3);
    }
}

void QueenAntLarvaeStunStart(StageActor *arg0) {
    ModelObj *temp_v1;

    TakeDamageAndRecoil();
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy - 0x400);
    arg0->timer = 0x78;
    SpawnKind39Trio((s32) arg0);
    PlaySoundId(0x47B, 0);
    PlaySoundId(0x478, 0);
    func_800CB0E8((s32) arg0);
    ArenaFloorClampY((s32) arg0);
    StopWithGravity((s32) arg0);
}

void QueenAntLarvaeStun(StageActor *arg0) {
    MoveCollidePassable(arg0);
    if (TickTimer(arg0) != 0) {
        arg0->react = 0;
        arg0->hitCode = 0;
    }
    ArenaFloorClampY(arg0);
}

void QueenAntLarvaeInit(StageActor *arg0) {
    s32 temp_ret;
    ModelObj *temp_v1;

    if (SetupActor(arg0, (s32) &D_sc05_010_801927D0) != 0) {
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_80188CCC);
        arg0->reactive = 1;
        arg0->reactMask = -0x2041;
        arg0->hitMask = 0x2000;
        arg0->reactOpts = (s32) ((s32)arg0->reactOpts | 1);
        StopWithGravity(arg0);
        temp_v1 = arg0->model;
        temp_v1->flags = (u16) (temp_v1->flags | 0x10);
        arg0->params = &D_sc05_010_80192804;
        arg0->pos[0].w = 0x025B0000;
        arg0->pos[1].w = 0xFF900000;
        temp_ret = rand();
        arg0->vel[0].w = (s32) (((temp_ret % 576) + 0x60) << 0xB);
        arg0->workFE = (s16) ((rand() & 0x1FF) + 0x100);
    }
}

void QueenAntBodyHitBoxRecoil(QueenAntBodyHitBoxActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    if (temp_v0 == 0) {
        arg0->react = 0;
        arg0->hitCode = 0;
        arg0->hitState = 0x8000;
        return;
    }
    arg0->timer = (s32) (temp_v0 - 1);
}

void QueenAntArmInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_010_801928F0) != 0) {
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_80188CCC);
        arg0->reactive = 1;
        arg0->reactMask = -1;
        AF(arg0, s16, 0xAE) = -1;
        arg0->model->rot.vz = 0x180;
        arg0->unkFC = 0;
        arg0->workFE = 0x400;
        arg0->work100 = 0;
        SetModelCullBox((s32) arg0->model, 0x400, 0x400);
        arg0->targetClass = 3;
        D_sc05_010_801C7E54 = SpawnActor(0x28D, arg0);
    }
}

void QueenAntArmGripperInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_010_8019294C) != 0) {
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_801AB1A8);
        arg0->targetClass = 3;
        arg0->reactive = 1;
        arg0->reactMask = -1;
        AF(arg0, s16, 0xAE) = -1;
        SetModelCullBox(arg0->model, 0x400, 0x400);
    }
}

void QueenAntArmGripperGrab(StageActor *arg0) {
    s16 temp_s1;

    if (arg0->parent->work10A == 3) {
        temp_s1 = arg0->work10A;
        if ((temp_s1 == 1) && (ActorSegmentHitsPlayer((s32) arg0, (s32) &D_sc05_010_80192980, (s32) &D_sc05_010_80192988) == temp_s1)) {
            g_PlayerHitKind = 0x400F;
            g_PlayerHitDamage = 0;
            g_PlayerAttacker = arg0;
        }
    }
}

void QueenAntMirrorArmInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_010_801929A8) != 0) {
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_80188CCC);
        arg0->targetClass = 3;
        arg0->reactive = 1;
        arg0->reactMask = -1;
        AF(arg0, s16, 0xAE) = -1;
        arg0->model->rot.vz = 0x180;
        arg0->unkFC = 0;
        arg0->workFE = -0x400;
        arg0->work100 = 0;
        SetModelCullBox((s32) arg0->model, 0x400, 0x400);
        D_sc05_010_801C7E5C = SpawnActor(0x28F, arg0);
    }
}

void QueenAntMirrorArmCopy(StageActor *o) {
    o->model->rot.vz = D_sc05_010_801C7E50[0]->model->rot.vz;
    o->unkFC = -0x8000 - D_sc05_010_801C7E50[0]->unkFC;
    o->workFE = -0x8000 - D_sc05_010_801C7E50[0]->workFE;
}

void QueenAntMirrorGripperInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_010_801929F4) != 0) {
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_010_801AB180);
        arg0->targetClass = 3;
        arg0->reactive = 1;
        arg0->reactMask = -1;
        AF(arg0, s16, 0xAE) = -1;
        SetModelCullBox(arg0->model, 0x400, 0x400);
    }
}

void QueenAntMirrorGripperGrab(StageActor *arg0) {
    s16 temp_s1;

    if (D_sc05_010_801C7E50[0]->work10A == 3) {
        temp_s1 = arg0->work10A;
        if ((temp_s1 == 1) && (ActorSegmentHitsPlayer((s32) arg0, (s32) &D_sc05_010_80192980, (s32) &D_sc05_010_80192988) == temp_s1)) {
            g_PlayerHitKind = 0x400F;
            g_PlayerHitDamage = 0;
            g_PlayerAttacker = arg0;
        }
    }
}

void QueenAntShotArcSplit(StageActor *o) {
    s32 s;
    s32 v;
    StageActor *p;

    o->unkFC += 0x20;
    o->pos[0].w = o->vel[0].w + rcos(o->unkFC) * 0x2000;
    o->pos[1].w = o->vel[1].w - rsin(o->unkFC) * 0x2000;
    if (o->unkFC >= 0x400) {
        if (rand() & 1) {
            v = -0x255555;
        } else {
            v = -0x1D5555;
        }
        for (s = v; s <= 0x3AAAA9; s += 0x1AAAAA) {
            p = (u8 *)SpawnActorArg(0x29E, 1, o);
            if (p != 0) {
                p->vel[0].w = s;
            }
        }
        FreeActor(o);
    }
}

void QueenAntShotDroplet(StageActor *arg0) {
    if (MoveCollide() & 0x2000) {
        FreeActor(arg0);
    }
}

void QueenAntEmitterShotInit(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopMotion(arg0);
    InitModelKind3(arg0->model, (s32) &D_sc05_010_80192AFC);
    SetScript(arg0, (s32) &D_sc05_010_80192B38);
    temp_a0 = arg0->model;
    arg0->state = 1;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x50000000);
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    temp_v1_2 = arg0->model;
    temp_v1_2->scale.vy = 0x4000;
    temp_v1_2->scale.vx = 0x4000;
    arg0->vel[0].w = (s32) (((rand(temp_a0) & 0x7FF) - 0x400) * 0x156);
    arg0->vel[1].w = (s32) (((rand() & 0x7FF) - 0x400) << 7);
    arg0->pos[0].h.i = 0x270;
    arg0->pos[1].h.i = -0xC0;
    arg0->pos[2].h.i = -0x40;
}

void GripDropInit(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;
    ModelObj *temp_v1;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopWithGravity(arg0);
    InitModelKind3(arg0->model, (s32) &D_sc05_010_80192B70);
    SetScript(arg0, (s32) &D_sc05_010_80192C30);
    temp_a0 = arg0->model;
    arg0->state = 1;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x50000000);
    temp_v1 = arg0->model;
    temp_v1->flags = (u16) (temp_v1->flags | 0x10);
    arg0->model->scale.vx = 0x2000;
    arg0->model->scale.vy = 0x2000;
}

void GripDropFall(StageActor *o) {
    StageActor *q;
    s32 i;
    s32 a;
    MoveCollide();
    if (ArenaFloorClampY(o) > 0) {
        q = SpawnKind205(o, 0);
        if (q != 0) {
            q->model->scale.vx = 0x5000;
            q->model->scale.vy = 0x5000;
            q->vel[1].h.i = -8;
        }
        for (i = 0; i < 8; i++) {
            q = (u8 *)SpawnActorArg(0x29E, 2, o);
            if (q != 0) {
                a = (rand() & 0x1FF) + (i << 9);
                q->vel[0].w = rsin(a) << 6;
                q->vel[2].w = rcos(a) << 6;
                q->vel[1].w = 0xFFF80000 - ((rand() & 0x3FF) << 8);
            }
        }
        FreeActor(o);
    }
}

void MineBossCoreHit(QueenAntCoreActor *o) {
    s32 t;
    D_sc05_010_801C7E30[0]->hp -= 0x80;
    RepointBossGauge((s32)((u8 *)o->parent + 0x76), (s32)&D_sc05_010_801924A0, 0xD2);
    ShowDamage(o, 0x80);
    ShowBossHitBurst(o);
    if (D_sc05_010_801C7E30[0]->hp <= 0) {
        AF(D_sc05_010_801C7E30[0], s16, 2) = 0xB;
        FreeActor(D_sc05_010_801C7E60);
        SetScript(D_sc05_010_801C7E30[0], &D_sc05_010_801A36FC);
        o->state = 4;
        o->stateCount = 0;
    } else {
        o->hp = 1000;
        o->timer = 0x1E;
        t = D_sc05_010_801C7E78;
        o->state = 5;
        D_sc05_010_801C7E78 = t + 1;
    }
    if (o->hitFx[0] != 0) {
        GainStat3FromActor(o);
    }
    o->hitState = 0;
    o->react = 0;
    PlaySoundId(0x9CE, 0);
}

extern u8 D_sc05_010_80192D54;
void QueenAntCoreInit(QueenAntCoreActor *o) {
    ModelObj *p;
    u16 t;

    if (SetupActor(o, &D_sc05_010_80192D18) == 0) return;
    o->state = 1;
    SetScript(o, &D_sc05_010_80188CCC);
    p = o->model;
    o->reactive = 1;
    t = p->flags;
    D_sc05_010_801C7E74 = 0;
    p->flags = t | 0x80;
    o->model->unk80 = (u8 *)&D_sc05_010_80192D4C;
    AF(o, s16, 0xAE) = -0x13;
    o->params = &D_sc05_010_80192D54;
    o->reactMask = 0;
    o->timer = 8;
    o->reactOpts |= 3;
}

void QueenAntCoreRise(QueenAntCoreActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    if (temp_v0 != 0) {
        arg0->timer = (s32) (temp_v0 - 1);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i + 1);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 1);
        return;
    }
    arg0->timer = 0x12C;
    arg0->state = (u16) (arg0->state + 1);
}

void QueenAntCoreExposed(QueenAntCoreActor *o) {
    s32 i;
    StageActor *p;
    if (o->timer != 0) {
        o->timer--;
        return;
    }
    o->timer = 2;
    o->state++;
    PlaySoundId(0x89D, 0);
    for (i = 0; i < 8; i++) {
        p = (u8 *)SpawnActor(0x2ED, o);
        if (p != 0) {
            p->vel[1].h.i = -0x10;
            p->pos[1].h.i += 0x20;
            p->pos[2].h.i -= 0x18;
            p->vel[0].h.i = (rand() & 7) - 4;
            p->vel[2].h.i = -4 - (rand() & 7);
        }
    }
}

void QueenAntCoreSink(QueenAntCoreActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer;
    if (temp_v0 != 0) {
        arg0->timer = (s32) (temp_v0 - 1);
        arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i - 6);
        arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i + 8);
        return;
    }
    D_sc05_010_801C7E34 = 0;
    D_sc05_010_801C7E30[0]->stateCount = (u16) (AF(D_sc05_010_801C7E30[0], u16, 0x34) + 1);
    FreeActor((s32) arg0);
}

void QueenAntCoreShake(QueenAntCoreActor *arg0) {
    s32 temp_v0;
    StageActor *temp_v0_2;
    s32 var_s2;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        arg0->timer = 2;
        arg0->state = 3;
        PlaySoundId(0x89D, 0);
        var_s2 = 0;
        do {
            temp_v0_2 = SpawnActor(0x2ED, (s32) arg0);
            if (temp_v0_2 != 0) {
                temp_v0_2->vel[1].h.i = -0x10;
                temp_v0_2->pos[1].h.i = (u16) ((u16)temp_v0_2->pos[1].h.i + 0x20);
                temp_v0_2->pos[2].h.i = (u16) ((u16)temp_v0_2->pos[2].h.i - 0x18);
                temp_v0_2->vel[0].h.i = (s16) ((rand() & 7) - 4);
                temp_v0_2->vel[2].h.i = (s16) (-4 - (rand() & 7));
            }
            var_s2 += 1;
        } while (var_s2 < 8);
        return;
    }
    arg0->pos[0].h.i = (u16) ((u16)arg0->pos[0].h.i ^ 4);
}

void QueenAntCoreDone(void) {
}

void CircleGrowShapeInit(Prop *arg0) {
    Sprite *temp_a2;

    InitSpriteKind5(arg0->model, (s32) &D_sc05_010_801C7E7C);
    temp_a2 = arg0->model;
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x100);
    temp_a2->attr = (s32) ((s32)temp_a2->attr | 0x50000000);
    arg0->model->rot[0] = 0x400;
    arg0->work2C.h.frac = 0x10;
    SetShapeCircle((s32) &D_sc05_010_801C7E7C, 0x10);
    *(B4 *) &D_sc05_010_801C7E7C = *(B4 *) &D_sc05_010_801C5B80;
    *(B4 *) &D_sc05_010_801C7E80 = *(B4 *) &D_sc05_010_801C5B84;
    arg0->model->ring = 0xC00;
    arg0->state = (u16) (arg0->state + 1);
}

void CircleGrowShapeStep_1(Prop *arg0) {
    s16 temp_v0;

    temp_v0 = (s16)arg0->work2C.h.frac;
    if (temp_v0 < 0x700) {
        arg0->work2C.h.frac = (s16) (temp_v0 + 0x30);
        CircleGrowShapeShiftColor((s32) &D_sc05_010_801C7E80, -4);
        SetShapeCircle((s32) (&D_sc05_010_801C7E80 - 4), (s32) (u16) (s16)arg0->work2C.h.frac);
        return;
    }
    FreeProp((s32) arg0);
}

void WhiteOutTransInit(WhiteOutTransActor *arg0) {
    ModelObj *temp_v0;
    ModelObj *temp_v0_2;
    ModelObj *temp_v1;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;
    ModelObj *temp_v1_4;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind5(temp_v0, (s32) &D_sc05_010_801B5C84);
    temp_v0_2 = AllocActorModel();
    arg0->ext0 = temp_v0_2;
    if (temp_v0_2 == 0) {
        RejectSpawn(arg0);
        arg0->model->type = 0;
        return;
    }
    InitModelKind5(temp_v0_2, (s32) &D_sc05_010_801B6434);
    temp_v1 = arg0->model;
    arg0->reactive = 0;
    temp_v1->unk04 = (s32) ((s32)temp_v1->unk04 | 0x50000000);
    temp_v1_2 = arg0->model;
    temp_v1_2->flags = (u16) (temp_v1_2->flags | 0x10);
    temp_v1_3 = arg0->ext0;
    temp_v1_3->unk04 = (s32) ((s32)temp_v1_3->unk04 | 0x50000000);
    temp_v1_4 = arg0->ext0;
    temp_v1_4->flags = (u16) (temp_v1_4->flags | 0x10);
    WhiteOutTransEnterGrow(arg0);
}

void WhiteOutTransGrow(WhiteOutTransActor *arg0) {
    u16 temp_v1;
    u16 temp_v1_2;
    ModelObj *temp_a1;
    ModelObj *temp_a2;
    ModelObj *temp_v0;
    ModelObj *temp_v1_3;

    temp_a2 = arg0->model;
    temp_v1 = (u16)temp_a2->scale.vx;
    temp_a1 = arg0->ext0;
    if (temp_v1 < 0x3000U) {
        temp_a2->scale.vx = (u16) (temp_v1 + 0x100);
        temp_v0 = arg0->model;
        temp_v1_2 = (u16)temp_v0->scale.vx;
        temp_v0->scale.vz = temp_v1_2;
        temp_v0->scale.vy = temp_v1_2;
        temp_v1_3 = arg0->model;
        temp_v1_3->rot.vy = (u16) ((u16)temp_v1_3->rot.vy + 0x100);
        temp_a1->rot.vy = (u16) ((u16)temp_a1->rot.vy - 0x100);
        temp_a1->pos[0] = (s16) ((u16)arg0->pos[0].h.i + (u16)arg0->ofs[0]);
        temp_a1->pos[1] = (s16) ((u16)arg0->pos[1].h.i + (u16)arg0->ofs[1]);
        temp_a1->pos[2] = (s16) ((u16)arg0->pos[2].h.i + (u16)arg0->ofs[2]);
        temp_a1->scale.vx = (u16) (u16)arg0->model->scale.vx;
        temp_a1->scale.vy = (u16) (u16)arg0->model->scale.vy;
        temp_a1->scale.vz = (u16) (u16)arg0->model->scale.vz;
        return;
    }
    WhiteOutTransEnterFadeIn();
}

void WhiteOutTransFadeIn(WhiteOutTransActor *arg0) {
    u16 temp_v1;
    u8 temp_v0;
    ModelObj *temp_v1_2;
    ModelObj *temp_v1_3;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_v0 = arg0->whiteLevel + 0x10;
        arg0->whiteLevel = temp_v0;
        if ((u32) (temp_v0 & 0xFF) >= 0xF1U) {
            temp_v1_2 = arg0->model;
            temp_v1_2->unk04 = (s32) ((s32)temp_v1_2->unk04 | 0x80000000);
            temp_v1_3 = arg0->ext0;
            temp_v1_3->unk04 = (s32) ((s32)temp_v1_3->unk04 | 0x80000000);
            arg0->timer = 8;
            arg0->stateCount = (u16) (arg0->stateCount + 1);
        }
        break;
    case 1:
        if (TickTimer((s32) arg0) != 0) {
            WhiteOutTransEnterFadeOut((s32) arg0);
        }
        break;
    }
    DrawFadeWhite((s32) arg0->whiteLevel, 0);
}

void WhiteOutTransFadeOut(WhiteOutTransActor *arg0, s32 arg1) {
    u32 temp_v1;
    u8 temp_v0;

    temp_v0 = arg0->whiteLevel - 3;
    temp_v1 = temp_v0 & 0xFF;
    arg0->whiteLevel = temp_v0;
    if (temp_v1 >= 9U) {
        DrawFadeWhite((s32) temp_v1, 0);
        return;
    }
    FreeActor((s32) arg0, arg1);
}

void QueenAntPieceTumble(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    ModelObj *temp_a0;
    ModelObj *temp_a0_2;
    ModelObj *temp_a0_3;
    ModelObj *temp_a0_4;

    temp_v0 = MoveCollide();
    if (temp_v0 != 0) {
        arg0->unkFC = (u16) -(s32) (u16)arg0->unkFC;
        arg0->workFE = (u16) -(s32) (u16)arg0->workFE;
        arg0->work100 = (u16) -(s32) (u16)arg0->work100;
        if (temp_v0 & 0x8000) {
            arg0->vel[0].w = (s32) -arg0->vel[0].w;
            arg0->vel[2].w = (s32) -arg0->vel[2].w;
        } else {
            arg0->vel[1].w = (s32) -arg0->vel[1].w;
        }
    }
    temp_a0 = arg0->model;
    temp_a0->rot.vx = (u16) ((u16)temp_a0->rot.vx + (u16)arg0->unkFC);
    temp_a0_2 = arg0->model;
    temp_a0_2->rot.vy = (u16) ((u16)temp_a0_2->rot.vy + (u16)arg0->workFE);
    temp_a0_3 = arg0->model;
    temp_a0_3->rot.vz = (u16) ((u16)temp_a0_3->rot.vz + (u16)arg0->work100);
    temp_v0_2 = arg0->timer - 1;
    arg0->timer = temp_v0_2;
    if (temp_v0_2 < 0x10) {
        temp_a0_4 = arg0->model;
        temp_a0_4->unk04 = (s32) ((s32)temp_a0_4->unk04 ^ 0x80000000);
        if (arg0->timer == 0) {
            FreeActor((s32) arg0);
        }
    }
}

void QueenAntPieceInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_010_80192D18) != 0) {
        arg0->reactive = 1;
        arg0->hitState = 0;
        SetScript(arg0, (s32) &D_sc05_010_80188CCC);
        arg0->state = 1;
        StopWithGravity(arg0);
        arg0->unkFC = (s16) ((rand() & 0xFF) - 0x80);
        arg0->workFE = (s16) ((rand() & 0xFF) - 0x80);
        arg0->work100 = (s16) ((rand() & 0xFF) - 0x80);
        arg0->vel[0].h.i = (s16) ((rand() & 0xF) - 8);
        arg0->vel[2].h.i = (s16) ((rand() & 0xF) - 8);
        arg0->vel[1].h.i = (s16) -((rand() & 0xF) + 0x28);
        arg0->timer = 0x5A;
    }
}

extern u8 D_sc05_010_80192E00;
void QueenAntBreathSegmentInit(StageActor *o) {
    if (SetupActor(o, &D_sc05_010_80192E00) != 0) {
        o->model->unk04 |= 0x40000040;
        o->reactive = 1;
        o->hitState = 0;
        SetScript(o, &D_sc05_010_80188CCC);
        o->state = 1;
        o->timer = 6;
    }
}

void QueenAntBreathSegmentStep(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        FreeActor((s32) arg0);
    }
}

void QueenAntBreathFloorMarkInit(StageActor *arg0) {
    ModelObj *temp_a0;
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    StopWithGravity(arg0);
    InitModelKind3(arg0->model, (s32) &D_sc05_010_80192E3C);
    SetScript(arg0, (s32) &D_sc05_010_80192E48);
    temp_a0 = arg0->model;
    arg0->state = 1;
    arg0->pos[2].h.i = -0x30;
    temp_a0->unk04 = (s32) ((s32)temp_a0->unk04 | 0x08000000);
    arg0->model->rot.vz = 0xC00;
    arg0->timer = 0x14;
}

void QueenAntBreathFloorMarkStep(StageActor *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        FreeActor((s32) arg0);
        D_sc05_010_801C7E64[0] = 0;
    }
    arg0->pos[1].h.i = 0U;
    ArenaFloorClampY((s32) arg0);
    arg0->pos[1].h.i = (u16) ((u16)arg0->pos[1].h.i - 0x20);
}

extern u8 D_sc05_010_80192E58;
extern u8 D_sc05_010_80192E64;
void DebrisBitInit(StageActor *o) {
    ModelObj *t;
    ModelObj *p;
    s32 r;
    t = AllocActorModel(o);
    o->model = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    StopWithGravity(o);
    InitModelKind3(o->model, (s32) &D_sc05_010_80192E58);
    SetScript(o, (s32) &D_sc05_010_80192E64);
    p = o->model;
    o->state = 1;
    p->unk04 |= 0x50000000;
    o->model->flags |= 0x10;
    r = (rand() & 0x3FF) + 0xA00;
    o->model->scale.vx = o->model->scale.vy = r;
    o->timer = 0x1E;
}

void DebrisBitStep(StageActor *arg0) {
    s32 temp_v0;

    MoveCollidePassable(arg0);
    temp_v0 = arg0->timer - 1;
    arg0->timer = temp_v0;
    if (temp_v0 == 0) {
        FreeActor(arg0);
    }
}

void ExitLiftSpriteInit(Prop *arg0) {
    Sprite *temp_a0;

    InitSpriteKind2(arg0->model, (s32) &D_sc05_010_80194290, 0x254, 0x1C0);
    arg0->model->clutRow = 0x25;
    arg0->model->rot[0] = 0xC00;
    arg0->model->rot[2] = rand() % 0x1000;
    temp_a0 = arg0->model;
    temp_a0->attr = (s32) ((s32)temp_a0->attr | 0x50000000);
    arg0->state = (u16) (arg0->state + 1);
    arg0->timer = (s32) arg0->work34.h.i;
}

void ExitLiftSpriteStep_1(Prop *arg0, s32 arg2, s32 arg3) {
    s16 temp_v0_2;
    s32 temp_v0;
    Sprite *temp_a1;
    Sprite *temp_v1;
    Sprite *temp_v1_2;
    Sprite *temp_v1_3;

    temp_v1 = arg0->model;
    temp_v1->rot[2] = (u16) ((u16)temp_v1->rot[2] + 0x100);
    temp_v0 = arg0->timer;
    if (temp_v0 != 0) {
        arg0->timer = (s32) (temp_v0 - 1);
        return;
    }
    temp_v1_2 = arg0->model;
    temp_v1_2->scale[0] = (u16) ((u16)temp_v1_2->scale[0] + 0x400);
    temp_v1_3 = arg0->model;
    temp_v1_3->scale[1] = (u16) ((u16)temp_v1_3->scale[1] + 0x400);
    temp_a1 = arg0->model;
    temp_v0_2 = (s16)arg0->work34.h.frac;
    if (temp_v0_2 < (s16) (u16)temp_a1->scale[0]) {
        temp_a1->scale[1] = (u16) temp_v0_2;
        temp_a1->scale[0] = (u16) temp_v0_2;
        arg0->timer = rand();
        arg0->state = (u16) (arg0->state + 1);
    }
}

void WarpLiftRiseSpriteInit(Prop *arg0) {
    s32 r;
    Sprite *p;
    s16 t;

    InitSpriteKind2(arg0->model, (s32) &D_sc05_010_801942C0, 0x234, 0x1C0);
    arg0->model->clutRow = 0x26;
    arg0->work30.h.frac = (s16) (rand() & 0x1FF);
    arg0->work30.h.i = (s16) (rand() & 0x1F);
    arg0->work34.h.frac = (s16) (rand() & 0x7F);
    r = rand();
    p = arg0->model;
    t = (r % 0x1000) + 0x800;
    p->scale[1] = t;
    p->scale[0] = t;
    arg0->state = (u16) (arg0->state + 1);
}

s32 SelectCollisionMap0(s32 arg0, s32 arg1) {
    return SelectCollisionMap(0);
}

s32 QueenAntCoreStartSeq(void) {
    return StartMeshBlock((s32) &D_sc05_010_801C7FC0, (s32) &D_sc05_010_801988EC);
}

s32 PickMusicPack_6C(void) {
    return 0x6C;
}

void BossNameFxMain(Effect *arg0) {
    D_sc05_010_801C3CF0[arg0->state]();
}

void BossNameFxInit(Effect *o) {
    Sprite *a;
    B4 *p;

    a = AllocSprite16To3E();
    if (a != 0) {
        o->model = a;
        InitSpriteKind0(a, &D_sc05_010_801C3BE0, D_sc05_010_801C3B7C[o->arg0].x, D_sc05_010_801C3B7C[o->arg0].y);
        a->clutRow = D_sc05_010_801C3BA8[o->arg0];
        a->otBias = 3;
        o->pos[0].h.i = 0;
        o->pos[1].h.i = 0x50;
        D_sc05_010_801C3CE0 = D_sc05_010_801C3BB4[o->arg0];
        D_sc05_010_801C3CDC = AF(&D_sc05_010_801C3CDC, B4, 0x4);
        D_sc05_010_801C3CAC = AF(&D_sc05_010_801C3CAC, B4, 0x30);
        D_sc05_010_801C3CA8 = AF(&D_sc05_010_801C3CA8, B4, 0x4);
        D_sc05_010_801C3C78 = AF(&D_sc05_010_801C3C78, B4, 0x30);
        D_sc05_010_801C3C74 = AF(&D_sc05_010_801C3C74, B4, 0x4);
        D_sc05_010_801C3C44 = AF(&D_sc05_010_801C3C44, B4, 0x30);
        p = &D_sc05_010_801C3C40;
        *p = D_sc05_010_801C3C44;
        D_sc05_010_801C3C18 = *p;
        o->state++;
    } else {
        FreeEffect(o);
    }
}

void BossNameFxStep_1(Effect *arg0) {
    BossNameFxDrawQuads(arg0);
}

void BossNameFxStep_2(Effect *arg0) {
    FreeEffect(arg0);
}

s32 BossNameFxDrawQuads(void) {
    s32 *var_s0;
    s32 temp_v0;
    s32 var_s1;

    DrawPrimF4Screen((s32) &D_sc05_010_801C3BF8);
    var_s1 = 0;
    var_s0 = &D_sc05_010_801C3C20;
    do {
        DrawPrimG4ScreenDithered((s32) var_s0);
        var_s1 += 1;
        temp_v0 = var_s1 < 4;
        var_s0 = (s32 *)((u8 *)var_s0 + 0x34);
    } while (temp_v0 != 0);
    return temp_v0;
}

s32 ShowBossNameSC5010(s32 arg0) {
    return SpawnEffectOn(0x28, 0, arg0, 0);
}

void NextEffectState_28(void) {
    Effect *temp_v0;

    temp_v0 = FindEffectByKind((s32) &g_Player, 0x28);
    if (temp_v0 != 0) {
        temp_v0->state = (u16) (temp_v0->state + 1);
    }
}

void PullToPointReactionMain(Player *arg0) {
    D_sc05_010_801C3CFC[arg0->sub]();
}

void PullToPointReactionStep_0(Player *arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    PullToPointReactionStep_1(arg0);
    NextObjState(arg0);
}

void PullToPointReactionStep_1(Player *arg0) {
    StartRumbleScript((s32) &D_80062C04);
    ShowQueuedDamageNumber(arg0);
    ClearPlayerHittable(arg0);
    SetPlayerFlag7E2(arg0);
    arg0->prevState = 0x10;
    SetObjPush(arg0, 0, 0, 0);
    SetFallSpeed(arg0, 0x40000);
    LeavePlatform(arg0);
    ResetTiltVectors(arg0);
    NextObjState(arg0);
}

void PullToPointReactionStep_2(Player *arg0, s32 arg1) {
    u8 temp_v1;

    ClearPlayerHittable(arg0, arg1);
    SetVelFromPushKeepAxes(arg0);
    MoveObjByVel(arg0);
    AddFallSpeedLimited(arg0, 0x4000);
    ApplyFallSpeed(arg0);
    temp_v1 = arg0->prevState;
    arg0->prevState = (u8) (temp_v1 + 0xFF);
    if (temp_v1 == 0) {
        HidePlayerForHit(arg0);
        NextObjState(arg0);
    }
}

extern s16 D_sc05_010_801C3D10;
extern s16 D_sc05_010_801C3D12;
extern s16 D_sc05_010_801C3D14;
void PullToPointReactionStep_3(Player *o) {
    s16 *p = &D_sc05_010_801C3D10;
    *p = PullToPointReactionFindTarget(o);
    ClearPlayerHittable(o);
    AF(o, s16, 6) = EaseValue(o->pos[0].h.i, *p, 8);
    AF(o, s16, 0xA) = EaseValue(o->pos[1].h.i, D_sc05_010_801C3D12, 8);
    o->pos[2].h.i = EaseValue(o->pos[2].h.i, D_sc05_010_801C3D14, 8);
    if (o->pos[0].h.i == *p && o->pos[1].h.i == D_sc05_010_801C3D12
        && o->pos[2].h.i == D_sc05_010_801C3D14) {
        o->prevState = 0;
        o->unkDF = 0;
        NextObjState(o);
    }
}

void PullToPointReactionStep_4(Player *arg0, s32 arg1) {
    s32 pad[4];
    ClearPlayerHittable(arg0, arg1);
    SetObjPush(arg0, 0, 0, 0);
    DamagePlayerAndReset_1(arg0);
    EnterPlayerStanding(arg0);
    Ability_EndOnHit(arg0);
}

s32 DamagePlayerAndReset_1(Player *arg0) {
    DamagePlayerHp(arg0, (s32) arg0->takenDamage);
    arg0->blink = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void ThrownUpReactionMain(Player *arg0) {
    D_sc05_010_801C3D18[arg0->sub]();
}

void ThrownUpReactionStep_0(Player *arg0) {
    ThrownUpReactionStep_1();
    NextObjState(arg0);
}

extern u8 D_80062C14;
extern u8 D_800D5904;
void ThrownUpReactionStep_1(Player *o) {
    StartRumbleScript(&D_80062C14);
    SetPlayerMotion(o, &D_800D5904);
    StartFace(o, 0x20);
    o->abilPos[0] = 0;
    SetFallSpeed(o, 0xFFC00000);
    ClearPlayerHittable(o);
    PlaySe(0x451);
    SetObjTimer(o, 0x12C);
    NextObjState(o);
}

void ThrownUpReactionStep_2(Player *o) {
    u8 unused[0x20];
    s32 r;
    ClearPlayerHittable();
    o->model->rot.vy = ((u16)o->model->rot.vy + 0x5B) & 0xFFF;
    o->model->rot.vx = ((u16)o->model->rot.vx - 0x16) & 0xFFF;
    if (o->model->rot.vx < 0xC00) {
        o->model->rot.vx = -0x400;
    }
    AddFallSpeedLimited(o, 0x10000);
    ApplyFallSpeed(o);
    if (o->abilPos[0] == 0 && o->fallSpeed >= 0 && (o->animStatus & 0x8000)) {
        o->animStatus = (u16)o->animTimer;
    }
    r = ReactionLandCheck(o);
    if (r != 0) {
        if (r >= 0) {
            if (r < 3) goto body;
        }
    }
    if (TickObjTimer(o) == 0) return;
body:
    ShowQueuedDamageNumber(o);
    SetObjTimer(o, 0x1E);
    StartCameraShake(&D_sc05_010_801C3D28);
    NextObjState(o);
}

void ThrownUpReactionStep_3(Player *arg0) {
    if (TickObjTimer(arg0) != 0) {
        DamagePlayerResetRotX(arg0);
        EnterPlayerStanding(arg0);
        SpawnEffect(2, arg0, 0, 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 0);
        Ability_EndOnHit(arg0);
    }
}

s32 DamagePlayerResetRotX(Player *arg0) {
    DamagePlayerHp(arg0, (s32) arg0->takenDamage);
    arg0->model->rot.vx = 0;
    arg0->blink = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void BlownBackReactionMain(Player *arg0) {
    D_sc05_010_801C3D3C[arg0->sub]();
}

void BlownBackReactionStep_0(Player *arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    BlownBackReactionStep_1(arg0);
    NextObjState(arg0);
}

extern u8 D_sc05_010_801C3D48;
extern void RotateVectorY();
extern void SetObjPushV();
extern s32 D_sc05_010_801C3D54;
void BlownBackReactionStep_1(Player *o) {
    u8 unused[0x10]; /* MATCH-TRICK: unused padding gives the original 0x40 frame (v at sp+0x20) */
    V3 v;
    SetObjTimer(o, 0x12);
    StartRumbleScript(&D_80062C04);
    ShowQueuedDamageNumber(o);
    if ((s16)AngleDist(o->model->rot.vy, o->takenAngle) > 0x400) {
        SetPlayerMotion(o, &D_800D5880);
    } else {
        SetPlayerMotion(o, &D_800D58AC);
    }
    StartFace(o, 0x16);
    ClearPlayerHittable(o);
    RotateVectorY(((u16)o->takenAngle - (u16)o->model->rot.vy) & 0xFFF, &D_sc05_010_801C3D48, &v);
    SetObjPushV(o, &v);
    SetFallSpeed(o, D_sc05_010_801C3D54);
    PlaySe(0x451);
    NextObjState(o);
}

void BlownBackReactionStep_2(Player *o) {
    ClearPlayerHittable();
    if (o->timer == 0) {
        if (o->animStatus == 0x8000) {
            DamagePlayerAndReset_2(o);
            EnterPlayerStanding(o);
            Ability_EndOnHit(o);
            return;
        }
    } else {
        o->timer--;
    }
    SetVelFromPushKeepAxes(o);
    MoveObjByVel(o);
    AddFallSpeedLimited(o, 0x8000);
    SpawnEffect(3, o, o->pos[0].h.i, (s16)((u16)o->pos[1].h.i - 0x10), o->pos[2].h.i, 0x80FFFF8, 0xE000B000);
    ApplyFallSpeed(o);
    switch (ReactionLandCheck(o)) {
    case 0:
        break;
    case 1:
        DamagePlayerAndReset_2(o);
        EnterPlayerStanding(o);
        SpawnEffect2(o, 1);
        Ability_EndOnHit(o);
        break;
    case 2:
        DamagePlayerAndReset_2(o);
        StartPlayerSlide(o);
        SpawnEffect2(o, 1);
        Ability_EndOnHit(o);
        break;
    }
}

s32 DamagePlayerAndReset_2(Player *arg0) {
    DamagePlayerHp(arg0, (s32) arg0->takenDamage);
    arg0->blink = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void PoisonKnockbackReactionMain(Player *arg0) {
    D_sc05_010_801C3DD8[arg0->sub]();
}

void PoisonKnockbackReactionStep_0(Player *arg0) {
    CollidePlayerMove();
    ProbePlatformByMove(arg0);
    ProbeGroundByMove(arg0);
    PoisonKnockbackReactionStep_1(arg0);
    NextObjState(arg0);
}

void PoisonKnockbackReactionStep_1(Player *o) {
    StartRumbleScript(&D_80062BF4);
    ClearPlayerHittable(o);
    PlaySe(0x451);
    ShowQueuedDamageNumber(o);
    if ((s16) AngleDist(o->model->rot.vy, o->takenAngle) > 0x400) {
        SetPlayerMotion(o, &D_800D5880);
    } else {
        SetPlayerMotion(o, &D_800D58AC);
    }
    StartFace(o, 0x16);
    ClearPlayerHittable(o);
    SpawnEffectOn(0x42, o, 0, 0);
    SpawnEffect(0x42, o, 0x20, 0, 0, 1, 0);
    SpawnEffect(0x42, o, 0, 0, 0x20, 1, 0);
    SpawnEffect(0x42, o, -0x20, 0, 0, 1, 0);
    SpawnEffect(0x42, o, 0, 0, -0x20, 1, 0);
    NextObjState(o);
}

void PoisonKnockbackReactionStep_2(Player *arg0, s32 arg1) {
    ClearPlayerHittable(arg0, arg1);
    if (arg0->animStatus == 0x8000) {
        DamagePlayerAndReset_3(arg0);
        EnterPlayerStanding(arg0);
        if (arg0->anim == &D_800D5880) {
            SetPlayerMotionBlend(arg0, (s32) &D_800D46E4, 0xE);
        }
        Ability_EndOnHit(arg0);
    }
}

s32 DamagePlayerAndReset_3(Player *arg0) {
    DamagePlayerHp(arg0, (s32) arg0->takenDamage);
    arg0->blink = 0x20;
    return ResetPlayerAfterHit(arg0);
}

void PoisonPuffFxMain(Effect *arg0) {
    D_sc05_010_801C3E40[arg0->state]();
}

void PoisonPuffFxInit(Effect *arg0) {
    Sprite *temp_v0;

    temp_v0 = AllocSprite16To3E();
    if (temp_v0 == 0) {
        FreeEffect(arg0);
    }
    arg0->model = temp_v0;
    InitSpriteKind3(temp_v0, (s32) &D_sc05_010_801C3DE4, 0x270, 0x100);
    temp_v0->clutRow = 0x9B;
    temp_v0->attr = (s32) ((s32)temp_v0->attr | 0x50000000);
    if (arg0->arg0 == 0) {
        temp_v0->scale[1] = 0x3000;
        temp_v0->scale[0] = 0x3000;
    }
    temp_v0->color[1] = 0xC0;
    temp_v0->color[2] = 0x40;
    temp_v0->color[0] = 0x40;
    StartSpriteAnim(temp_v0, (u8 *)arg0 + 0x24, (s32) &D_sc05_010_801C3DF0);
    arg0->vel[1].w = 0xFFFC0000;
    PoisonPuffFxFollowOwner(arg0);
    arg0->state = (u16) (arg0->state + 1);
}

void PoisonPuffFxStep_1(Effect *arg0) {
    Sprite *temp_s1;
    s32 temp_v0;
    u16 var_v0;
    u8 temp_v0_2;

    temp_s1 = arg0->model;
    if (StepSpriteAnim(temp_s1, (s32) ((u8 *)arg0 + 0x24)) != 0) {
        FreeEffect((s32) arg0);
        return;
    }
    temp_v0 = arg0->vel[1].w - 0x8000;
    arg0->vel[1].w = temp_v0;
    arg0->pos[1].w = (s32) (arg0->pos[1].w + temp_v0);
    temp_s1->scale[0] = (u16) ((u16)temp_s1->scale[0] + 0x500);
    if (arg0->arg0 == 0) {
        var_v0 = (u16)temp_s1->scale[1] + 0x300;
    } else {
        var_v0 = (u16)temp_s1->scale[1] + 0x600;
    }
    temp_s1->scale[1] = var_v0;
    temp_v0_2 = temp_s1->color[2] - 4;
    temp_s1->color[2] = temp_v0_2;
    temp_s1->color[0] = temp_v0_2;
    temp_s1->color[1] = (u8) (temp_s1->color[1] - 8);
}

s32 PoisonPuffFxFollowOwner(Effect *arg0) {
    s32 var_v0;

    ObjLocalToWorld16(arg0->owner, (u8 *)arg0 + 4);
    var_v0 = arg0->arg0;
    if (var_v0 == 0) {
        var_v0 = func_800D1FC8(arg0, 5);
    }
    return var_v0;
}
