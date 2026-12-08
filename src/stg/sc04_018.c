#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "actor_kinds.h"
extern s32 *GateLeafTalkCheck();
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

typedef struct { s16 x, y, z, pad; } SV8;
typedef struct { s16 v[6]; } S12;
extern void (*D_sc04_018_80190C94[])();
extern void (*D_sc04_018_80190C9C[])();
extern void (*D_sc04_018_80190CA4[])();
extern u8 D_sc04_018_80190C00;
extern void InitSpriteKind2();
extern void InitSpriteKind3();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModelKind5();
extern u8 D_sc04_018_8018D540;
extern u8 D_sc04_018_80190C7C;
extern u8 D_sc04_018_80190C84;
extern void SyncModelPos();
extern void (*D_sc04_018_80190CC4[])();
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc04_018_80190CAC;
extern void (*D_sc04_018_80190CCC[])();
extern u8 D_sc04_018_80190CB8;
extern void (*D_sc04_018_80190CE4[])();
extern u8 D_sc04_018_80190CD4;
extern void InitModel();
extern void (*D_sc04_018_80190D1C[])();
extern u8 D_sc04_018_801E6F58;
extern void DawnLightResetShaft();
extern void UpdateClockTint();
extern void CycleClutColors();
extern void func_800D06E8();
extern void StartPlayerAction();
void RoomEntryActionMain(Player *arg0);
extern void StartFade();
extern s32 FadeStep();
extern s32 g_PlayerFlags;
extern s16 D_801270C0;
void RoomExitActionMain(Player *arg0);
extern void func_800D1EBC();
extern void func_800D1E28();
extern void (*D_sc04_018_80190D64[])();
extern void (*D_sc04_018_80190D6C[])();
extern void (*D_sc04_018_80190D78[])();
extern void (*D_sc04_018_80190D84[])();
extern s32 D_80127050;
extern void (*D_sc04_018_80191060[])();
extern void HudShow();
extern void EndPlayerActionOf();
extern void ResumeHopAbility();
extern void (*D_sc04_018_80191068[])();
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
extern u8 g_CameraVarA0;
extern void SetCameraUpdate();
extern void RoomCameraUpdate();
extern void SnapCamera();
extern void (*D_sc04_018_80191070[])();
extern void TurnCameraByPad();
extern void EaseCameraAroundFocusYawCap();
extern u8 D_sc04_018_80191074;
extern void VillagerHideAt();
s32 ErrandNpcEnterAtHome_22A(ErrandNpcActor *arg0);
extern void (*D_sc04_018_801912A8[])();
extern void (*D_sc04_018_801912C8[])();
extern u8 D_sc04_018_801910A0;
extern s32 RunScript();
extern u8 D_sc04_018_80191288;
extern s32 IsEventDone();
extern void EndEvent();
extern u8 D_sc04_018_801912D8;
s32 IndoorTalkerEnterTalkable(IndoorTalkerActor *arg0);
extern void (*D_sc04_018_8019155C[])();
extern u8 D_sc04_018_80191304;
extern void (*D_sc04_018_801916E4[])();
extern u8 D_sc04_018_80191570;
extern void (*D_sc04_018_80191814[])();
extern void (*D_sc04_018_801918E4[])();
extern u8 D_sc04_018_80191874;
extern s32 WalkerEnterWalkOut_29F();
extern u8 D_sc04_018_801B9DF8;
extern u8 D_sc04_018_801918F4;
extern s32 PlaceObject();
extern s32 ShowModel();
extern void SetNpcHitBox();
extern s32 StartPathWalk();
extern u8 D_sc04_018_801B65B8;
s32 WalkerEnterWalkIn_29F(WalkerActor *arg0);
extern void (*D_sc04_018_801919C4[])();
extern s32 ProgressBucket_2();
extern s32 D_sc04_018_80191918[];
extern s32 GetFlag();
extern void SetFlag();
extern s32 StepPathWalk();
extern void ClaimDoor();
extern s32 RequestDoorOpen();
extern void WalkerStartLoop_29F();
extern s32 NpcPairEnterWalkOut();
extern u8 D_sc04_018_801919E0;
extern u8 D_sc04_018_801B9AA8;
extern u8 D_sc04_018_801B6614;
extern u8 D_sc04_018_801919E8;
extern u8 D_sc04_018_801B9B50;
extern void NpcPairEnterStand();
extern s32 NpcPairEnterWalkBack();
extern u8 D_sc04_018_801B6620;
s32 NpcPairEnterHidden(NpcPairActor *arg0);
extern void (*D_sc04_018_80191A80[])();
extern u8 D_sc04_018_80191A20;
extern u8 D_sc04_018_80191A58;
extern u16 D_sc04_018_801E7010;
extern u16 D_sc04_018_801E7012;
extern u8 D_sc04_018_80191AB0;
s32 IndoorTalkerEnterTalkable_2A1(IndoorTalkerActor *arg0);
extern void (*D_sc04_018_80191B20[])();
extern u8 D_sc04_018_80191AE8;
extern s32 D_sc04_018_80191ACC[];
extern s32 PostNpcEnterLeavePost_A3();
extern u8 D_sc04_018_801B99A8;
extern u8 D_sc04_018_801B6638;
extern u8 D_sc04_018_80191B34;
s32 PostNpcEnterHomeAfternoon_A3(PostNpcActor *arg0);
extern void PostNpcEnterReturnFromDoorD_A3();
extern void (*D_sc04_018_80191BDC[])();
extern u8 D_sc04_018_80191B3C;
extern u8 D_sc04_018_80191B74;
extern u8 D_sc04_018_801B9A50;
extern s32 D_sc04_018_80191B58[];
extern s32 IsHourBetween();
extern void PostNpcEnterGoToPost_A3();
s32 PostNpcEnterAtPost_A3(PostNpcActor *arg0);
extern u8 D_sc04_018_801B662C;
extern void PostNpcEnterVisitDoorD_A3();
extern u8 D_sc04_018_80191C08;
extern u8 D_sc04_018_801B66CC;
extern s32 NpcPairEnterWalkOut_A4();
extern u8 D_sc04_018_80191C10;
extern void NpcPairEnterStand_A4();
extern s32 NpcPairEnterWalkBack_A4();
extern u8 D_sc04_018_801B66D8;
s32 NpcPairEnterHidden_A4(NpcPairActor *arg0);
extern void (*D_sc04_018_80191EE4[])();
extern u8 D_sc04_018_80191C48;
extern u8 D_sc04_018_80191EB0;
extern u16 D_sc04_018_801E7020;
extern u16 D_sc04_018_801E7022;
extern s32 NpcDaytimeOutEnterWalkOut();
extern u8 D_sc04_018_80191F14;
extern u8 D_sc04_018_801B6700;
extern u8 D_sc04_018_80191F1C;
extern u8 D_sc04_018_801C0D40;
extern void NpcDaytimeOutEnterStand();
extern s32 NpcDaytimeOutEnterWalkIn();
extern u8 D_sc04_018_801B670C;
extern void (*D_sc04_018_80192014[])();
extern u8 D_sc04_018_80191F94;
extern s32 D_sc04_018_80191F38[];
extern s32 VillagerAllocModel();
extern s32 SpawnTalkMarker();
extern u8 D_sc04_018_80191F24;
extern s32 * NpcDaytimeOutTalkCheck();
s32 NpcDaytimeOutMapPart(void);
extern void NpcDaytimeOutSwapPart();
extern u8 D_sc04_018_80192030;
s32 HourlyNpcEnterHomeMorning_A6(HourlyNpcActor *arg0);
extern u8 D_sc04_018_801B6730;
extern s32 HourlyNpcEnterLeaveHouse_A6();
extern u8 D_sc04_018_801B673C;
extern s32 HourlyNpcEnterStroll_A6();
extern s32 HourlyNpcEnterWalkHome_A6();
s32 HourlyNpcEnterHomeAfternoon_A6(HourlyNpcActor *arg0);
extern void (*D_sc04_018_8019211C[])();
extern u8 D_sc04_018_80192070;
extern u8 D_sc04_018_801920C4;
extern s32 D_sc04_018_80192054[];
extern s32 D_sc04_018_801920A8[];
extern u8 CallActionHandler;
extern s32 DistSqToPlayer();
extern void ResetScriptVM();
extern s32 LoopNpcEnterWalkOut_A8();
extern u8 D_sc04_018_801B9C50;
extern u8 D_sc04_018_80192150;
extern u8 D_sc04_018_801B67C8;
extern s32 LoopNpcEnterLoop_A8();
extern u8 D_sc04_018_801B67DC;
s32 LoopNpcEnterWalkHome_A8(LoopNpcActor *arg0);
extern void (*D_sc04_018_80192230[])();
extern u8 D_sc04_018_801921B8;
extern s32 D_sc04_018_80192174[];
extern u8 D_sc04_018_8019224C;
s32 NpcLoopWalkEnterHidden(NpcLoopWalkActor *arg0);
extern void NpcLoopWalkEnterLoopA();
extern void NpcLoopWalkEnterLoopB();
extern void (*D_sc04_018_80192414[])();
extern s32 D_sc04_018_80192270[];
extern u8 D_sc04_018_801922E4;
extern u8 D_sc04_018_8019232C;
extern u8 D_sc04_018_80192334;
extern u8 D_sc04_018_801923A4;
s32 NpcSetRecordScript(StageActor *arg0);
extern s32 PickGreeting();
extern void StampLastTalked();
extern u8 g_ClockHour;
extern u16 g_Day;
extern s32 D_800BA2BA[];
extern void (*D_sc04_018_801B8720[])();
extern u8 D_sc04_018_801B8728;
extern void HideModel();
extern s32 GetProgress();
extern void SetProgress();
extern void MoveObject();
extern s32 GetPlayerAction();
extern s32 TurnStep();
extern s32 HeadingToPoint();
extern s32 IsPlayerAsleep();
extern void SetForwardVelocity();
extern s32 SnapToGround();
extern s32 GroundDistSqTo();
extern void (*D_sc04_018_801B8740[])();
extern void ZeroFill();
extern s32 D_sc04_018_801E799C;
extern u8 D_sc04_018_801E7A88;
extern void SetModelCullBox();
extern u8 D_sc04_018_801B8738;
extern u8 D_sc04_018_801C03D8;
extern void DoorEnterOpen();
extern void DoorEnterShut();
extern void (*D_sc04_018_801B8A18[])();
extern void DoorEnterSwingOpen();
extern void DoorEnterSwingShut();
extern void MapPartsTmd();
extern s16 D_sc04_018_801B8788[];
extern u8 D_sc04_018_801B874C[];
extern u8 D_sc04_018_801B8748[];
extern S12 D_sc04_018_801B8770;
extern u8 D_sc04_018_801B8760;
extern u8 D_sc04_018_801B877C;
extern void * DoorTalkCheck();
extern s32 DoorApplySwing();
extern s32 DoorSwingMode();
extern void PlaySoundAtActor();
extern s32 TickTimer();
extern s32 FindActorByKindArg();
extern void ReleaseDoor();
extern void (*D_sc04_018_801B8A3C[])();
extern u8 D_sc04_018_801B8A2C;
extern s32 DoorFrontOccupiedTest();
s32 DoorFrontOccupied(StageActor *arg0);
extern s16 D_sc04_018_801E7030;
extern u16 D_80115112;
extern u16 D_80115116;
extern void (*D_sc04_018_801B94B0[])();
extern void TickPlayTime();
extern void HudFrame();
extern void StageModeNop();
extern s16 D_8011511A;
extern s32 D_80115130;
extern s32 D_sc04_018_801E7700;
extern void func_800D24A0();
extern void StageMenuLoadPage();
extern s16 D_80115126;
extern s32 D_sc04_018_801B92E4[];
extern s32 D_sc04_018_801E77E8[];
extern u8 D_sc04_018_801E7800[];
extern void (*D_sc04_018_801E04F0[])();
extern void (*D_sc04_018_801E051C[])();
extern void (*D_sc04_018_801E0524[])();
extern void (*D_sc04_018_801E0534[])();
extern void (*D_sc04_018_801E0544[])();
extern void (*D_sc04_018_801E0554[])();
extern void SpawnActor();
extern void RoomManagerMakeLightSprites();
extern u8 D_sc04_018_801E04F8;
extern void FreeActor();
extern void StepSpriteAnim();
extern void UpdateModelRot();
extern u8 D_sc04_018_801E052C;
extern u8 D_sc04_018_801B6418;
extern u16 g_WorkStageTick[];
extern u8 D_sc04_018_801E053C;
extern u8 D_sc04_018_801B60B0;
extern u8 D_sc04_018_801E054C;
extern u8 D_sc04_018_801B65B0;
extern void DoorSchedule0DEnterShut();
extern void (*D_sc04_018_801E056C[])();
extern s32 DoorSchedule0DClosed();
extern void DoorSchedule08EnterShut();
extern void (*D_sc04_018_801E0580[])();
extern u8 g_Weekday;
extern void DoorSchedule0CEnterShut();
extern void (*D_sc04_018_801E0594[])();
extern s32 DoorSchedule0COpen();
extern void DoorSchedule09EnterShut();
extern void (*D_sc04_018_801E05A8[])();
extern void (*D_sc04_018_801E05B4[])();
extern s8 D_sc04_018_801E7A96;
extern s32 ScheduleSwitchTest();
extern void (*D_sc04_018_801E05BC[])();
extern u8 D_sc04_018_801E05C4;
s32 CurePoisonTalkerEnterDay(CurePoisonTalkerActor *arg0);
extern void (*D_sc04_018_801E0690[])();
extern s32 GetPoisonWord();
extern void CurePlayerPoison();
extern void PlaySoundId();
extern u8 D_sc04_018_801E0648;
extern u8 D_sc04_018_801E06A8;
s32 Npc1EnterTalkable(Npc1Actor *arg0);
extern void (*D_sc04_018_801E077C[])();
extern u8 D_sc04_018_801E070C;
extern s32 func_800D0EC4();
extern s32 GetProgressBand();
extern s32 GetLateProgressBand();
extern void (*D_sc04_018_801E3AF4[])();
extern s32 SetupActor();
extern u8 D_sc04_018_801E39E0;
extern s32 * PlainTalkerMarker();
extern s32 D_sc04_018_801E3AD0[];
extern void (*D_sc04_018_801E3BA4[])();
extern s32 UpdateModelZYX();
s32 GateLeafSetOpenB(Mover *arg0);
extern void (*D_sc04_018_801E3CEC[])();
extern s32 GateLeafInTalkZone();
extern void func_800D0F4C();
extern s32 D_sc04_018_801E79A0;

void CameraFacingSpawnerMain(StageActor *arg0) {
    D_sc04_018_80190C94[arg0->state]();
}

void CameraYawPropMain_11(u8 *arg0) {
    D_sc04_018_80190C9C[AF(arg0, u16, 2)]();
}

void CameraFacingPropMain(StageActor *arg0) {
    D_sc04_018_80190CA4[arg0->state]();
}

extern s32 D_sc04_018_801D2200;
extern u8 D_sc04_018_801D7598;
extern s32 D_sc04_018_801E7018;
s32 PostNpcLoadParts_A3(void);
extern void PostNpcSwapPart_A3();
extern s32 D_sc04_018_801D6C98;
extern u8 D_sc04_018_801D7E84;
extern s32 D_sc04_018_801E7028;

extern void PostNpcRestorePart_A3();

typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;

extern void ClearTimeChime();
extern s32 GetVar();
extern s32 IsProgress200To599();
extern void func_800D0C48();
extern s32 FindActorByKind();
extern s32 IsClockBetween();
extern void ErrandNpcStartErrand_22A();
s32 SceneWalkerEnterWait_22B(StageActor *arg0);
extern void SceneWalkerEnterExit_22B();
extern u8 D_sc04_018_801C7A90;
extern s32 StopMotion();
extern void FillHp();
extern void FillBp();
extern u8 D_sc04_018_801E396C;
extern u8 D_sc04_018_80191578;
extern u8 D_sc04_018_801B9950;
extern s32 PostNpcEnterGoToPost_227();
extern u8 D_sc04_018_801E3978;
extern s32 PostNpcEnterAtPost_227();
extern s32 UpdateScript();
extern u8 D_sc04_018_8019171C;
extern u8 D_sc04_018_80190F88;
extern void func_800D1724();
extern u8 D_sc04_018_8019181C;
extern u8 * TalkPointTalk_1C6();
extern u8 D_sc04_018_8019195C;
extern u8 D_sc04_018_801B65C8;
extern u8 D_sc04_018_80191904;
extern s32 * WalkerTalk_29F();
extern u8 D_sc04_018_801E22B4;
extern u8 D_sc04_018_801E2344;
extern s32 D_sc04_018_80191A04[];
extern u8 D_sc04_018_801E2428;
extern u8 D_sc04_018_801E24BC;
extern s32 D_sc04_018_80191C2C[];
extern u8 D_sc04_018_80192160;
extern s32 * LoopNpcTalk_A8();
extern u8 D_sc04_018_801B85A8;
extern s32 D_sc04_018_801E05E0[];
extern s32 D_sc04_018_801E05F4[];

extern u8 D_sc04_018_801E3B9C;


extern void RequestDoorHoldOpen();
void ExtendDoorHold(s32 arg0, s32 arg1);

extern u8 D_sc04_018_801B6670;
extern u8 D_sc04_018_801B66C0;
s32 PostNpcEnterInDoorD_A3(PostNpcActor *arg0);

extern u8 D_sc04_018_801E01F0;
extern s32 WindowLitLevel();
extern s32 *D_sc04_018_801E7980;
extern u8 D_sc04_018_801E0228;
extern u8 D_sc04_018_801E0260;
extern u8 D_sc04_018_801E0288;
extern u8 D_sc04_018_801E02C0;
extern u8 D_sc04_018_801E0338;
extern u8 D_sc04_018_801E0390;
extern u8 D_sc04_018_801E03E0;
extern u8 D_sc04_018_801E0440;
extern u8 D_sc04_018_801E0488;

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
extern u32 g_WorldOtTable[2][0x1000];

extern u8 D_sc04_018_801B87D8;
extern void *D_sc04_018_801E7AAC;

extern u8 g_ClockMinute;
extern s32 D_sc04_018_801E7984;
extern void DrawWindowLight();
extern void RoomManagerPointSound();

typedef struct { s16 vx, vy, vz, pad; } SV;
typedef struct { u16 v[6]; } U12;
typedef struct { u16 x, y, z, pad; } UV4;
typedef struct { u8 r, g, b, cd; } CV4;
typedef struct { UV4 p0; UV4 p1; CV4 c0; CV4 c1; s32 code; } LineArg;
typedef struct { s16 m[3][3]; s32 t[3]; } WMtx;
typedef struct { s16 x, y, z, pad; } SV4;
typedef struct { SV4 p[4]; CV4 c[4]; s32 code; } QuadArg;
typedef struct { u16 active; s16 y; s16 dy; s16 ang; s32 x; s32 z; } Pt16;
typedef struct { s16 a, b, c, g; u8 d, e; s16 f; Pt16 pts[16]; } PtSys;
typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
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
extern u8 g_Status;
extern u8 g_Work;
extern void SetState();
extern void DawnLightDrawShaft();



extern s32 DoorUpdateHitState();


extern s32 PlayerActionBlocksInput();
extern u16 g_Actors;

typedef struct { s16 x, y, z, pad; } FeSv;
extern u16 D_sc04_018_801E6F50;
extern void *g_ActiveCamera;
extern u16 g_PlayerX;
extern u16 D_80126B62;
extern u16 D_80126B66;
extern void WorldToActorLocal();
extern s32 PointInRectXZ();

extern s32 PlayerInDoorFront();



extern s16 D_sc04_018_801B8A44;

extern s16 D_800B9A08;

typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
extern u8 D_sc04_018_801E6D50;
extern s32 SpawnFromDef();
extern u8 *SpawnProp();
extern void DrawPrimG4Screen();
extern s16 D_sc04_018_8018D530[];
extern s32 GetObjPadHeld();
extern s32 GetObjPadPressed();
extern s32 AngleDist();
extern s32 func_800D0F8C();
extern u8 D_sc04_018_801E3C2C;
extern u8 D_sc04_018_801E3C44;

void CameraFacingSpawnerPlace(StageActor *o) {
    BF70S s;
    u16 *p;
    u8 *t;
    Prop *r;
    s16 i;
    u16 v;
    p = (u16 *)o->message;
    if (p != 0) {
        t = &D_sc04_018_801E6D50;
        s.w = 0x158;
        s.a = s.b = 0;
        s.d = 0;
        s.e = 0;
        for (i = 0; i < 16; i++) {
            v = *p;
            if (v == 0x8000) break;
            if (o->param != 0) {
                p++;
                s.x = v;
                s.y = *p++;
                s.z = *p++;
                if (SpawnFromDef(&s) == 0) break;
            } else {
                r = SpawnProp(0x11);
                if (r == 0) break;
                AF(t, s32, 0x14) = *(s16 *)p; p++;
                AF(t, s32, 0x18) = *(s16 *)p; p++;
                AF(t, s32, 0x1C) = *(s16 *)p; p++;
                AF(r, u8 *, 0x30) = t;
                t += 0x20;
            }
        }
    }
    o->state++;
}

void CameraFacingSpawnerTrackCamera(void) {
    FeSv v;
    u8 *p;

    p = g_ActiveCamera;
    v.x = AF(p, s32, 0x68) - AF(p, s32, 0x5C);
    v.y = AF(p, s32, 0x6C) - AF(p, s32, 0x60);
    v.z = AF(p, s32, 0x70) - AF(p, s32, 0x64);
    func_800D23D0((s32) &v);
    D_sc04_018_801E6F50 = v.y;
}

void CameraYawPropInit_11(u8 *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = AF(arg0, s32, 0x20);
    if (AF(arg0, s16, 0x2E) == 0) {
        InitSpriteKind2(temp_s0, (s32) &D_sc04_018_80190C00, 0x3C0, 0xA0);
    } else {
        InitSpriteKind3(temp_s0, (s32) &D_sc04_018_80190C00, 0x3C0, 0xA0);
    }
    temp_s0->unk27 = 0xFC;
    temp_s0->unk18[1] = 0x3C00;
    temp_s0->unk18[0] = 0x3C00;
    temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 | 0x01000000);
    temp_s0->unk34 = (s32) AF(arg0, s32, 0x30);
    AF(arg0, u16, 2) = (u16) (AF(arg0, u16, 2) + 1);
}

void CameraYawPropTurn_11(u8 *arg0) {
    FeSv v;
    void *p;

    p = AF(arg0, void *, 0x20);
    v.x = -0x20;
    v.z = 0;
    v.y = D_sc04_018_801E6F50;
    RotMatrixYXZ((s32) &v, AF(p, s32, 0x34));
}

void CameraFacingPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind5(temp_v0, (s32) &D_sc04_018_80190C7C);
    SetScript(arg0, (s32) &D_sc04_018_8018D540);
    arg0->model = temp_v0;
    temp_v0->scale.vy = 0x3C00;
    temp_v0->scale.vx = 0x3C00;
    temp_v0->rot.vx = -0x20;
    temp_v0->rot.vy = -1;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x8040);
    temp_v0->flags = (u16) (temp_v0->flags | 0x10);
    SyncModelPos(arg0);
    AF(arg0, s32 *, 0x58) = &D_sc04_018_80190C84;
    arg0->state = (u16) (arg0->state + 1);
}

extern s16 g_CameraFocus[];
extern s16 D_80126942;
extern s16 D_80126944;
extern s16 EaseAngleStep();
extern s32 EaseAngle();
extern s32 EaseValue();
extern void LocalToWorld();

extern u8 D_sc04_018_801DE130;
extern u8 D_sc04_018_801DE040;
extern u8 D_sc04_018_801E3BAC[][8];
extern u8 D_sc04_018_801E3BBC[][16];

extern u8 *D_sc04_018_801B89D0[];
extern u8 D_sc04_018_801B89A0;
extern u8 D_sc04_018_801B89B8;

extern s32 D_801151C8[];
extern s32 D_801151D0;
extern s8 g_WorkPauseBlock;
extern s32 GetColumnEntry();
extern void AddHp();
extern void AddWakeGauge();
extern void AddBp();
extern s32 GetDeadline8Passed();
extern void ExpireDeadline8();
extern void CloseMessage0();
extern s32 OpenMessageAt();
extern s32 RequestBgmPack();
extern s32 GetMessageAnswer();
extern void UpdateMessage0();
extern s16 D_sc04_018_801E7708;
extern s16 D_sc04_018_801E770C;
extern s16 D_sc04_018_801E7710;
extern s16 D_sc04_018_801E7790;
extern s32 D_sc04_018_801E7704;
extern s16 D_sc04_018_801B9414[];
extern u8 D_sc04_018_801EC970;
extern u8 D_sc04_018_801B9410;
extern void func_sc04_018_801EA0E4();
extern void StageMenuDrawFadeQuad();
extern void StageMenuDraw();

extern u8 D_80115148[];
extern s32 SetMessageNumber();
extern u8 D_801117EC;
typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
extern E12s D_8010EDEE[];
extern E12b D_8010EDF2[];
extern s16 D_800A6586[];
extern u8 *D_sc04_018_801E76F4;
extern u8 *D_sc04_018_801E76FC;
extern s32 D_sc04_018_801B93D4[];
extern s32 D_sc04_018_801B93F0[];
extern u8 D_sc04_018_8018E2C8[];
extern s32 D_sc04_018_8018E388[];
extern s32 D_sc04_018_801E3D58[];
extern u8 D_sc04_018_801E77B8[];
extern s32 *D_sc04_018_801E7774[];
extern u8 D_sc04_018_801E8CEC;
extern u8 D_sc04_018_801ECAA8;
extern u8 D_sc04_018_801ECB18;
extern u8 D_sc04_018_801ECAEC;
extern u8 D_sc04_018_801ECAD4;
extern u8 D_sc04_018_801E9174;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
extern OtRef g_FrontOtOrg[];
typedef struct { u16 v; } U16R;
extern u8 D_80115138[];
extern u8 D_80115140[];
extern S8P D_80115158[];
extern u16 D_sc04_018_801B8DDA;
extern u16 D_sc04_018_801B8DEE;

extern s32 GetPadPressedDirWide();
extern s32 GetPadHeldDirWide();
extern s32 StageMenuConfirm();
extern void StageMenuFillList();
extern u16 D_80115122;
extern u16 D_80115120;
extern u8 D_8011514E;
extern u8 D_80115143;

typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 r1, g1, b1, p1; s16 x1, y1; u8 r2, g2, b2, p2; s16 x2, y2; u8 r3, g3, b3, p3; s16 x3, y3; } PolyG4;
typedef struct { s32 v; } S32R;


extern u8 D_sc04_018_8019133C;
extern u8 D_sc04_018_80191364;
extern u8 D_sc04_018_8019138C;
extern u8 D_sc04_018_801913B4;
extern u8 D_sc04_018_80191484;
extern u8 D_sc04_018_80191494;
extern u8 D_sc04_018_8019151C;
extern u8 D_sc04_018_8019152C;
extern u8 D_sc04_018_8019153C;
extern u8 D_sc04_018_8019154C;


extern s32 D_80115134;
extern Ot14 g_FrontOt[];
extern u8 D_sc04_018_801B8AA0;
extern u8 D_sc04_018_801B8AB4;
extern u8 D_sc04_018_801B9188;
extern u8 D_sc04_018_801B9408;
extern s16 D_sc04_018_801E7794;
extern u8 *DrawMessage0();
extern u8 *func_800D27DC();
extern u8 *DrawBalloonFrame();
extern u8 * StageMenuDrawPanel();
extern void SetDrawMode();
extern u8 D_sc04_018_801E77B0[];
extern s32 D_sc04_018_801B8F08;
typedef struct { s32 v; u8 pad[8]; } E12w;
extern E12w D_8010EDE8[];
typedef struct { s32 v; s32 pad; } E8w;
extern E8w D_8010F468[];

extern u8 D_sc04_018_801B6810;
extern u8 D_sc04_018_801B681C;


extern u8 D_sc04_018_801B68D4;
extern u8 D_sc04_018_801B68E0;

extern void SpawnActorArg();
extern u8 D_sc04_018_801E0500[][4];
extern WMtx g_WorkWsm;
extern SV8 D_sc04_018_801E055C;
extern s32 PosSVecDist();
extern s32 AllocActorSprite();
extern void StartSpriteAnim();
extern void AngleToVec2();
extern u8 D_800D387C;
extern u8 D_800D3888;

extern s32 D_sc04_018_801E79D8[];
extern E12s D_8010EDEC[];
extern E12b D_8010EDF1[];
extern s32 D_sc04_018_801E3D60[];
extern s32 D_sc04_018_801E3D74[];
extern s32 D_sc04_018_801E3EA4[];
extern void func_800D0FE0();
extern void func_800D0F0C();

extern s32 PickPairTalkScript();
extern u8 D_sc04_018_801912E0;
extern s32 * IndoorTalkerErrandTalkCheck();
extern u8 D_sc04_018_8019225C;
extern s32 * NpcLoopWalkTalkCheck();
extern u8 D_sc04_018_801E05CC;
extern u8 g_Daytime;

typedef struct { u8 r, g, b, cd; } CV;
typedef struct { u8 b[8]; } B8;
typedef struct { s16 m[3][3]; s32 t[3]; } FeMtx;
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
typedef union { s32 w; XY s; } UXY;
extern u8 D_sc04_018_80190CEC;
typedef struct { s32 w[4]; } W16;
extern u16 D_sc04_018_80190D24[];
extern u8 D_sc04_018_80190D44;
extern u32 D_sc04_018_801E6FE8;
extern u16 D_sc04_018_801E6FEC[];
extern void QueueImage();
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef void (*StepFn)(void);
extern u8 g_WorkPauseMenu;
void StageMenuFrame(void); extern StepFn g_SubscreenHook;
extern s32 g_Money;
extern s32 AllocSpriteInRange();
extern void SetShapeCircle();
extern void InitSpriteKind5();
extern s32 (*D_sc04_018_801E0498[])();
extern void DrawWindowLightQuads();
extern u8 D_sc04_018_801E04E0[];
extern void DrawWindowLightQuad();
extern u8 D_sc04_018_801E02F8;
extern u8 D_sc04_018_801E0370;
extern u8 D_sc04_018_801E0470;
extern u8 D_sc04_018_801DE748;

extern s32 * PostNpcTalk_A3();

extern OtRef g_WorldOtOrg[];
extern u8 *AllocPrim();
extern SV8 D_sc04_018_801E00B0[][4];
extern SV8 D_sc04_018_801E0130[][4];
extern SV8 D_sc04_018_801E01D0[];
extern void LoadWorldScreenMatrix();
extern void AddDrawModeAt();

extern s16 D_sc04_018_801B86BC[];
extern s16 D_sc04_018_801B86F0[];
extern s32 D_sc04_018_801B85BC[][8];
extern s32 D_sc04_018_801E7998[];

extern void SjisToGlyphs();
extern u8 *func_800D2650();
extern u8 *func_800D29F8();

extern s32 SVecPosDistSq();


extern void NextState();
extern void DoorRunTalkScript(DoorActor *o);

void CameraFacingPropTurn(StageActor *o) {
    u8 unused[8];
    ModelObj *m;
    s16 y;

    m = o->model;
    if (o->pos[1].h.i - (s16) D_80126B62 < 0x40) {
        o->hitState = 0x800;
    } else {
        o->hitState = 0x40;
    }
    y = D_sc04_018_801E6F50;
    if (m->rot.vy != y) {
        m->rot.vy = y;
        RotMatrixZYX((u8 *)o->model + 0x10, (u8 *)o->model + 0x34);
        m->flags |= 0x11;
    }
}

void WaterSplashFxMain(Effect *arg0) {
    D_sc04_018_80190CC4[arg0->state]();
}

void WaterSplashFxInit(Effect *a) {
    SV8 p;
    SV8 r;
    u8 unused[0x20];
    SV8 *rp;
    u8 *t;
    s16 i;
    ModelObj *o;
    Effect *m;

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
            m->vel[0].h.i = r.x;
            m->vel[1].h.i = r.y;
            m->vel[2].h.i = 0;
        }
    }
    o = func_800D222C(a, &D_sc04_018_80190CAC, 0xFD);
    if (o != 0) {
        a->model = o;
        o->unk04 |= 0x5D000100;
        SetSpriteNoLight(o);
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
    D_sc04_018_80190CCC[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc04_018_80190CB8, 0x18);
    if (temp_v0 != 0) {
        arg0->model = temp_v0;
        temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x5C000140);
        SetSpriteNoLight(temp_v0);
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

void DrawChunkedMesh(u8 *obj) {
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
                if (type != 4) g.z = m + 0x20;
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
                if (type == 7) g.z = m + 0x20;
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
                if (type == 3) g.z = zb + 0x20;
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

void AngledHitBoxMain(StageActor *arg0) {
    D_sc04_018_80190CE4[arg0->state]();
}

void AngledHitBoxInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->state = 1;
    arg0->hitState = 0x20;
    arg0->hitData = (s32) ((s32) &D_sc04_018_80190CD4 | 0x40000000);
    arg0->model->rot.vy = (u16) (u16)arg0->unkFC;
}

void AngledHitBoxIdle(void) {
}

void DawnLightMain(StageActor *arg0) {
    D_sc04_018_80190D1C[arg0->state]();
}

void DawnLightStart(StageActor *o) {
    typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
    s32 i;
    Fx24 *p;

    if (g_ClockHour == 7) {
        for (i = 0; i < 4; i++) {
            p = &((Fx24 *) &D_sc04_018_801E6F58)[i];
            AF(p, s16, 0x16) = i;
            DawnLightResetShaft((s32) p);
            if (i & 1) {
                p->done = 1;
            }
        }
        NextState((s32) o);
    }
}

void DawnLightUpdate(StageActor *arg0) {
    Fx24 *p;
    s32 i;
    s32 j;
    s32 n;
    s32 c;
    s16 a;
    u8 *w = (u8 *) &g_Work;
    u8 *g = &g_Status;

    if (g_ClockHour >= 9) {
        n = 0;
        for (j = 0; j < 4; j++) {
            if (((Fx24 *) &D_sc04_018_801E6F58)[j].done == 0) {
                n++;
            }
        }
        if (n == 0) {
            SetState(arg0, 0);
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        p = &((Fx24 *) &D_sc04_018_801E6F58)[i];
        if (p->done == 0) {
            a = p->ang;
            if (a > 0x400 && p->t18 != 0) {
                p->t18--;
            } else {
                p->ang = a + 0xB;
            }
            if (p->ang > 0x800) {
                p->ang = 0;
            }
            c = (rsin(p->ang) / 64) & 0xFF;
            c |= (c << 16) | (c << 8);
            p->c4 = c;
            c = (rsin(p->ang) / 256) & 0xFF;
            c |= (c << 16) | (c << 8);
            p->c8 = c;
            if (!(AF(w, u16, 0xA3AA) & 1)) {
                if (++p->e >= 0x40) {
                    p->e = 0;
                }
            }
            if (p->ang == 0) {
                p->done = 1;
            } else if (p->ang >= 0x556 && p->f20 == 0) {
                p->f20 = 1;
                if (g[0x39] < 9) {
                    DawnLightRestartFinished((s32) p);
                }
            }
            DawnLightDrawShaft(p);
        }
    }
}

void DawnLightRestartFinished(s32 arg0) {
    s32 *var_a0;
    s32 var_v1;

    var_v1 = 0;
    var_a0 = &D_sc04_018_801E6F58;
loop_1:
    var_v1 += 1;
    if (AF(var_a0, s32, 0x1C) != 0) {
        DawnLightResetShaft((s32) var_a0);
        return;
    }
    var_a0 = (s32 *)((u8 *)var_a0 + 0x24);
    if (var_v1 >= 4) {
        return;
    }
    goto loop_1;
}

void DawnLightResetShaft(s32 arg0) {
    s32 r;

    AF(arg0, s32 *, 0) = (s32 *)&D_sc04_018_80190CEC;
    AF(arg0, s32, 4) = 0;
    AF(arg0, s32, 8) = 0;
    AF(arg0, s16, 0xC) = 0;
    AF(arg0, s16, 0xE) = 0;
    AF(arg0, s16, 0x10) = 0;
    r = rand();
    AF(arg0, s16, 0x12) = AF(arg0, s16, 0x16) * 80 + (s16)((r & 7) * 5 - 160) + (rand() & 0xF);
    AF(arg0, s16, 0x14) = -((rand() & 0xF) * 2);
    AF(arg0, s32, 0x1C) = 0;
    AF(arg0, s32, 0x20) = 0;
    AF(arg0, s32, 0x18) = (AF(arg0, u16, 0x16) & 2) * 30;
}

void DawnLightDrawShaft(u8 *o) {
    Q q;
    Q *pq;
    XY *s;
    u16 dx, dy;
    s32 i;
    pq = &q;
    s = AF(o, XY *, 0);
    dx = AF(o, u16, 0x12);
    dy = AF(o, u16, 0x14);
    pq->v[0].z = 3;
    q.a = q.b = AF(o, s32, 4);
    q.c = AF(o, s32, 8);
    q.d = 0;
    q.e = 0x50000000;
    for (i = 0; i < 3; i++) {
        pq->v[0].x = s[0].x + dx;
        pq->v[0].y = s[0].y + dy;
        pq->v[1].x = s[1].x + dx;
        pq->v[1].y = s[1].y + dy;
        pq->v[2].x = s[2].x + dx;
        pq->v[2].y = s[2].y + dy;
        pq->v[3].x = s[3].x + dx;
        pq->v[3].y = s[3].y + dy;
        s += 4;
        DrawPrimG4Screen(pq);
    }
}

void RoomFrame(void) {
    UpdateClockTint();
    CycleClutColors();
    func_800D06E8();
}

void CycleClutColors(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        D_sc04_018_801E6FEC[i] = D_sc04_018_80190D24[((D_sc04_018_801E6FE8 >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_sc04_018_80190D44);
    D_sc04_018_801E6FE8 += 0x100;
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

s32 RoomTaskStartExitAction(SceneTask *arg0) {
    StartPlayerAction((s32) RoomExitActionMain, 0x01000000);
    D_801270C0 = 2;
    g_PlayerFlags |= 0x04000000;
    arg0->unk28 = 0xA;
    arg0->unk15 = (u8) (arg0->unk15 + 1);
    return 0;
}


extern s16 D_800B9A0A;
extern s32 func_800D1D94();
extern s32 CollidePath();

s32 RoomExitStep_1_1(SceneTask *o) {
    s32 t;
    s16 s;

    t = o->unk28 - 1;
    o->unk28 = t;
    if (t == -1) {
        func_800D1E28();
        s = D_800B9A0A;
        if (s != 0x1000 || (s16)func_800D1D94() != s) {
            PlaySoundId(0x1C, 0);
            ClearTimeChime();
            PlaySoundId(0x1D, 0);
            func_800D0C48(1);
        }
        o->unk15++;
    }
    return 0;
}

void MapChangeFadeStep(void) {
    func_800D1EBC();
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

s32 RoomExitStep_3_1(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        func_800D1E28();
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        if (!(GetVar(0xCE) & 0xFF) && (IsProgress200To599() == 0)) {
            func_800D0C48(1);
        }
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc04_018_80190D64[arg0->unk15]();
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc04_018_80190D6C[arg0->unk15]();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc04_018_80190D78[arg0->unk15]();
}

void RoomExitTask_3(SceneTask *arg0) {
    D_sc04_018_80190D84[arg0->unk15]();
}

void RoomStart(void) {
    D_80127050 = 1;
}

void RoomEntryActionMain(Player *arg0) {
    D_sc04_018_80191060[arg0->phase]();
}

void RoomEntryActionStep_0(Player *arg0) {
    arg0->phase = (u8) (arg0->phase + 1);
}

void RoomEntryActionEnd(Player *arg0) {
    HudShow();
    EndPlayerActionOf(arg0);
    ResumeHopAbility(arg0);
}

void RoomExitActionMain(Player *arg0) {
    D_sc04_018_80191068[arg0->phase]();
}

void RoomExitActionStep_0(Player *arg0) {
    arg0->phase = (u8) (arg0->phase + 1);
}

void RoomExitActionEnd(Player *arg0) {
    EndPlayerActionOf(arg0);
}

void RoomInitCamera(void) {
    u8 temp_s1;

    g_CameraProjTarget = 0x1F4;
    g_CameraProj = 0x1F4;
    g_CameraDistTarget = 0x4B0;
    temp_s1 = g_CameraVarA0;
    g_CameraAngleTarget = 0x238;
    D_8012696A = 0;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = 0;
    D_8012697A = 0;
    SetCameraUpdate((s32) RoomCameraUpdate, 0);
    g_CameraVarA0 = temp_s1;
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    RoomCameraUpdate((s32) &g_Camera);
}

void RoomCameraUpdate(Camera *arg0) {
    D_sc04_018_80191070[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    s32 pad[2];
    TurnCameraByPad(arg0, (u8 *)arg0 + 0xA0);
    EaseCameraAroundFocusYawCap(arg0);
}

void ResetCameraPadTurn(u8 *arg0) {
    AF(arg0, u8, 0xA0) = 0;
}

void TurnCameraByPad(Camera *o, u8 *a1) {
    s32 d;
    s32 s0;
    s32 s3;
    s32 b;
    s32 v;
    d = *a1;
    b = GetObjPadHeld(&g_Player);
    v = GetObjPadPressed(&g_Player);
    AF(o, s16, 0x9C) = 0x5B;
    s0 = 0;
    if (v & 3) {
        s0 = 0x555;
        s3 = v;
        o->unkA2 = 8;
    } else if (o->unkA2 == 0) {
        if (b & 3) {
            s0 = 0x555;
            s3 = b;
            AF(o, s16, 0x9C) = 0x2D;
        }
    } else {
        o->unkA2 = o->unkA2 - 1;
    }
    if (s0 != 0) {
        if (s3 & 1) {
            d = (d - 1) & 7;
        } else if (s3 & 2) {
            d = (d + 1) & 7;
        }
        if ((s16)AngleDist(o->angle.vy, D_sc04_018_8018D530[d]) < s0) {
            *a1 = d;
        }
    }
    o->angleTo.vy = D_sc04_018_8018D530[*a1];
}

void EaseCameraAroundFocusYawCap(Camera *o) {
    WMtx m;
    SV8 v;
    SV8 r;
    s16 lim;
    s16 d;
    lim = AF(o, s16, 0x9C);
    d = EaseAngleStep(o->angle.vy, o->angleTo.vy, 0x14);
    if (d > lim) d = lim;
    else if (d < -lim) d = -lim;
    o->angle.vy = (o->angle.vy + d) & 0xFFF;
    o->angle.vx = EaseAngle(o->angle.vx, o->angleTo.vx, 4);
    o->angle.vz = EaseAngle(o->angle.vz, o->angleTo.vz, 4);
    o->proj = (s16)EaseValue((s16)o->proj, (s16)o->projTo, 4);
    o->dist = (s16)EaseValue((s16)o->dist, (s16)o->distTo, 4);
    o->ofs.x = EaseValue(o->ofs.x, o->ofsTo.x, 0x10);
    o->ofs.y = EaseValue(o->ofs.y, o->ofsTo.y, 0x10);
    o->ofs.z = EaseValue(o->ofs.z, o->ofsTo.z, 0x10);
    AF(o, s32, 0x48) = o->ofs.x + g_CameraFocus[0];
    AF(o, s32, 0x4C) = o->ofs.y + D_80126942;
    o->base.vrz = o->ofs.z + D_80126944;
    RotMatrixZYX((u8 *)o + 0x18, &m);
    m.t[0] = o->ofs.x + g_CameraFocus[0];
    m.t[1] = o->ofs.y + D_80126942;
    m.t[2] = o->ofs.z + D_80126944;
    v.x = 0;
    v.y = 0;
    v.z = o->dist;
    LocalToWorld(&m, &v, &r);
    o->base.vpx = r.x;
    o->base.vpy = r.y;
    o->base.vpz = r.z;
}

s32 ErrandNpcEnterAtHome_22A(ErrandNpcActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc04_018_80191074);
}

void ErrandNpcStartErrand_22A(ErrandNpcActor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_sc04_018_80191074);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
}

void ErrandNpcErrand_22A(ErrandNpcActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(5) != 0) {
            StartPathWalk(o, &D_sc04_018_801B68D4, 0, 0x70);
            o->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(5);
        if (StepPathWalk(o) != 0) {
            StartPathWalk(o, &D_sc04_018_801B68E0, 1, 0x70);
            o->stateCount = 2;
            o->ext0->work108 = 0;
            o->ext0->step = 2;
        }
        break;
    case 2:
        if (StepPathWalk(o) != 0) {
            o->stateCount = 3;
        }
        break;
    case 3:
        if (RequestDoorOpen(5) != 0) {
            o->stateCount = 4;
            StartPathWalk(o, &D_sc04_018_801B68D4, 1, 0x70);
        }
        break;
    case 4:
        RequestDoorOpen(5);
        if (StepPathWalk(o) != 0) {
            ErrandNpcEnterAtHome_22A((s32) o);
        }
        break;
    }
}

void ErrandNpcMain_22A(ErrandNpcActor *arg0) {
    D_sc04_018_801912A8[arg0->state]();
}

s32 SceneWalkerEnterWait_22B(StageActor *arg0) {
    arg0->state = 2;
    arg0->stateCount = 0;
    return SetScript(arg0, (s32) &D_sc04_018_801B9B50);
}

extern u8 D_sc04_018_80191B44;
extern u8 D_sc04_018_80192040;
s32 *HourlyNpcDoorTalk_A6(StageActor *arg0);
s32 *HourlyNpcStrollTalk_A6(StageActor *arg0);

extern u8 D_sc04_018_801916C4;
extern u8 D_sc04_018_80191624;
extern u8 D_sc04_018_80191580;

extern u8 D_sc04_018_80191110;
extern u8 D_sc04_018_80191270;
extern u8 D_sc04_018_8019107C;
extern s32 *ErrandNpcTalk_22A();
extern u8 D_sc04_018_80191694;
extern u8 D_sc04_018_801915EC;
extern s32 D_sc04_018_801915D4[];
extern u8 D_sc04_018_80191744;
extern void StartEvent();
extern u8 D_sc04_018_80191AB8;
extern s32 *IndoorTalkerTalkCheck();
extern u8 D_sc04_018_80191CD8;
extern u8 D_sc04_018_80191D30;
extern u8 D_sc04_018_80191D88;
extern u8 D_sc04_018_80191E60;
extern u8 D_sc04_018_80191E88;

void SceneWalkerEnterExit_22B(arg0)
    StageActor *arg0;
{
    arg0->state = 3;
    arg0->stateCount = 0;
    SetScript((s32) arg0, (s32) &D_sc04_018_801B9AA8);
    arg0->timer = 0x10;
}

void SceneWalkerMain_22B(StageActor *arg0) {
    D_sc04_018_801912C8[arg0->state]();
}

void ErrandNpcDoorTalk_22A(ErrandNpcActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc04_018_801910A0);
}

void ErrandNpcErrandTalk_22A(ErrandNpcActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191288);
}

void ErrandNpcErrandTalkEnd_22A(ErrandNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        arg0->stateCount = 2;
        SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    }
}

void Pick22AScriptHook(void) {
    if (GetProgress() < 0x2BC) {
        AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_80191110;
    } else {
        AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_80191270;
    }
}

void Release22BHook(void) {
    StageActor *temp_v0;

    temp_v0 = FindActorByKind(0x22B);
    if (temp_v0 != 0) {
        temp_v0->stateCount = 1;
    }
    if (GetProgress() < 0x2BC) {
        SetProgress(0x2BC);
    }
}

void Spawn22BHook(void) {
    SpawnActor(0x22B, 0);
}

void ErrandNpcWaitHours_22A(ErrandNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(8, 0x14) != 0) {
        ErrandNpcEnterAtHome_22A((s32) arg0);
    }
}

void ErrandNpcAtHome_22A(ErrandNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(8, 0x14) == 0) {
        arg0->state = 1U;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_80191074);
    }
    if ((IsClockBetween(0xA, 0, 0xA, 0x1E) != 0) || (IsClockBetween(0xF, 0, 0xF, 0x1E) != 0)) {
        arg0->unk105 = (s8) arg0->state;
        ErrandNpcStartErrand_22A((s32) arg0);
    }
}

void ErrandNpcDoorTalkEnd_22A(ErrandNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc04_018_80191074);
    }
}

void ErrandNpcInit_22A(ErrandNpcActor *o) {
    if (GetProgress(o) < 0x2A8) {
        RejectSpawn(o);
        return;
    }
    if (VillagerAllocModel(o, &D_sc04_018_8019107C) != 0) {
        if (IsHourBetween(8, 0x14) != 0) {
            o->state = 2;
        } else {
            o->state = 1;
        }
        VillagerHideAt(o, &D_sc04_018_80191074);
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, ErrandNpcTalk_22A);
    }
}

void SceneWalkerStepOut_22B(StageActor *arg0, s32 arg1) {
    MoveObject(arg0, arg1);
    if (TickTimer(arg0) != 0) {
        SceneWalkerEnterWait_22B(arg0);
    }
}

void SceneWalkerWait_22B(StageActor *arg0) {
    if (arg0->stateCount == 1) {
        SceneWalkerEnterExit_22B();
    }
}

void SceneWalkerExit_22B(StageActor *o) {
    s32 v;

    switch (o->stateCount) {
    case 0:
        v = TurnStep(o->model->rot.vy, 0x800, 8);
        o->model->rot.vy += v;
        if (TickTimer(o) != 0) {
            o->stateCount++;
            o->model->rot.vy = 0x800;
            UpdateModelZYX(o);
            StopMotion(o);
            SetForwardVelocity(o, -0x40000);
            o->timer = 0x20;
        }
        break;
    case 1:
        MoveObject(o);
        if (TickTimer(o) != 0) {
            o->stateCount++;
            HideModel(o);
        }
        break;
    }
}

void SceneWalkerInit_22B(StageActor *arg0) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn((s32) arg0);
    }
    InitModel(arg0->model, (s32) &D_sc04_018_801C7A90);
    arg0->state = 1;
    arg0->stateCount = 0;
    arg0->def->unkC = 0x7FFF;
    PlaceObject((s32) arg0, (s32) &D_sc04_018_80191074);
    UpdateModelZYX((s32) arg0);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc04_018_801B9AA8);
    StopMotion((s32) arg0);
    SetForwardVelocity((s32) arg0, -0x40000);
    arg0->timer = 0x20;
}

s32 *ErrandNpcTalk_22A(StageActor *o) {
    Mover *p;
    u16 s;

    p = (u8 *)o->parent;
    s = p->state;
    switch (s) {
    case 2:
        if (PlayerInDoorFront(o) == 0) {
            return NULL;
        }
        if (DoorFrontOccupied(o->parent) != 0) {
            return NULL;
        }
        o->parent->state = 3;
        break;
    case 5:
        if (AF(p, u16, 0x34) != 2) {
            return NULL;
        }
        if (DistSqToPlayer(p) >= 0x4001) {
            return NULL;
        }
        o->parent->state = 6;
        break;
    default:
        return NULL;
    }
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

void IndoorTalkerTalkCall_1(void) {
    s32 r;

    r = GetProgress();
    if (r < 0x276) {
        if (GetFlag(0x10C) & 0xFF) {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_80191364;
        } else if (GetFlag(0x10D) & 0xFF) {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_80191484;
        } else {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_8019133C;
        }
    } else if (r < 0x280) {
        if (GetFlag(0x10C) & 0xFF) {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_8019138C;
        } else if (GetFlag(0x10D) & 0xFF) {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_80191494;
        } else {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_801913B4;
        }
    } else if (r < 0x294) {
        if (func_800D0F8C(0x63) || func_800D0F8C(0x64) || func_800D0F8C(0x65) || func_800D0F8C(0x66)) {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_8019152C;
        } else {
            AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_8019151C;
        }
    } else if (r < 0x2E4) {
        AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_8019153C;
    } else {
        AF(D_sc04_018_801E7AAC, void *, 4) = &D_sc04_018_8019154C;
    }
}

s32 IndoorTalkerEnterTalkable(IndoorTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc04_018_801912D8);
}

void IndoorTalkerMain(IndoorTalkerActor *arg0) {
    D_sc04_018_8019155C[arg0->state]();
}

void IndoorTalkerTalkStart(IndoorTalkerActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191304);
}

s32 IndoorTalkerTalkTest(void) {
    return D_sc04_018_801E79A0 == 1;
}

void IndoorTalkerTalkCall_2(void) {
    SetFlag(0x10C, 1);
    SetFlag(0x10D, 0);
}

void IndoorTalkerTalkCall_3(void) {
    SetFlag(0x10C, 0);
    SetFlag(0x10D, 1);
}

void IndoorTalkerTalkCall_4(void) {
    if (D_sc04_018_801E79A0 == 1) {
        AF(D_sc04_018_801E7AAC, void *, 4) = (u8 *) D_sc04_018_801E7AAC + 8;
    } else {
        AF(D_sc04_018_801E7AAC, void *, 4) = (u8 *) D_sc04_018_801E7AAC + 0x18;
    }
}

void ScriptHealHpBp(void) {
    FillHp();
    FillBp();
    PlaySoundId(0x45C, 0);
}

void SetProgress280(void) {
    SetProgress(0x280);
}

void IndoorTalkerWaitHours(IndoorTalkerActor *arg0) {
    s32 ok;

    ok = GetProgress() >= 0x2A8;
    if (ok == 0) {
        arg0->ext0->step = 2;
    }
    if (IsHourBetween(8, 0x14) != 0) {
        IndoorTalkerEnterTalkable((s32) arg0);
    }
}

void IndoorTalkerTalkable(IndoorTalkerActor *arg0) {
    s32 ok;

    ok = GetProgress() >= 0x2A8;
    if (ok == 0) {
        arg0->ext0->step = 2;
    }
    if (IsHourBetween(8, 0x14) == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_801912D8);
    }
}

void IndoorTalkerTalkEnd(IndoorTalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc04_018_801912D8);
    }
}

void IndoorTalkerInit(IndoorTalkerActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc04_018_801912E0) != 0) {
        if (IsHourBetween(8, 0x14) != 0) {
            arg0->state = 2;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_sc04_018_801912D8);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &IndoorTalkerErrandTalkCheck);
    }
}

s32 *IndoorTalkerErrandTalkCheck(StageActor *o) {
    ErrandNpcActor *p;
    s32 ok;

    if (o->parent->state != 2) {
        return NULL;
    }
    p = FindActorByKind(0x22A);
    if (p == 0) {
        ok = 1;
    } else {
        ok = 1;
        if (p->state == 5) {
            ok = p->stateCount == 2;
        }
    }
    if (!ok) {
        return NULL;
    }
    if (PlayerInDoorFront(o) == 0) {
        return NULL;
    }
    if (DoorFrontOccupied((s32) o->parent) != 0) {
        return NULL;
    }
    o->parent->state = 3;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 *PostNpcTalk_227(StageActor *o) {
    StageActor *p = o->parent;

    switch (p->state) {
    case 2:
        if (PlayerInDoorFront(o) != 0) {
            o->parent->state++;
            ResetScriptVM();
            return (s32 *) &CallActionHandler;
        }
        return NULL;
    case 5:
        if (p->stateCount != 1) {
            return NULL;
        }
        if (DistSqToPlayer(p) >= 0x4001) {
            return NULL;
        }
        o->parent->state++;
        ResetScriptVM();
        return (s32 *) &CallActionHandler;
    case 8:
        if (DistSqToPlayer(p) >= 0x4001) {
            return NULL;
        }
        o->parent->state++;
        ResetScriptVM();
        return (s32 *) &CallActionHandler;
    case 11:
        if (p->stateCount != 0) {
            return NULL;
        }
        if (DistSqToPlayer(p) >= 0x4001) {
            return NULL;
        }
        o->parent->state++;
        ResetScriptVM();
        return (s32 *) &CallActionHandler;
    }
    return NULL;
}

s32 PostNpcEnterGoToPost_227(PostNpcA158Actor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801E396C, 0, 0x60);
}

s32 PostNpcEnterAtPost_227(PostNpcA158Actor *arg0) {
    arg0->state = 8;
    PlaceObject(arg0, (s32) &D_sc04_018_80191578);
    ShowModel(arg0);
    SetNpcHitBox(arg0);
    return SetScript(arg0, (s32) &D_sc04_018_801B9950);
}

void PostNpcMain_227(PostNpcA158Actor *arg0) {
    D_sc04_018_801916E4[arg0->state]();
}

void PostNpcDoorTalk_227(PostNpcA158Actor *o) {
    s32 r;
    s32 v;

    o->state = 4;
    r = GetProgress();
    if (r < 0x280) {
        v = 0;
    } else if (r < 0x2B2) {
        if (!(GetFlag(0x107) & 0xFF)) {
            v = 1;
        } else if (func_800D0F8C(0x63)) {
            v = 3;
        } else if (func_800D0F8C(0x64)) {
            v = 3;
        } else if (func_800D0F8C(0x65)) {
            v = 3;
        } else if (func_800D0F8C(0x66)) {
            v = 3;
        } else {
            v = 2;
        }
    } else if (r < 0x2E4) {
        v = 4;
    } else {
        v = 5;
    }
    if (v == 1) {
        RunScript((s32) o, (s32) &D_sc04_018_80191694);
    } else {
        RunScript((s32) o, (s32) &D_sc04_018_801915EC);
    }
}

void PostNpcWalkTalk_227(PostNpcA158Actor *o) {
    s32 r;
    s32 v;

    o->state = 7;
    r = GetProgress();
    if (r < 0x280) {
        v = 0;
    } else if (r < 0x2B2) {
        if (!(GetFlag(0x107) & 0xFF)) {
            v = 1;
        } else if (func_800D0F8C(0x63)) {
            v = 3;
        } else if (func_800D0F8C(0x64)) {
            v = 3;
        } else if (func_800D0F8C(0x65)) {
            v = 3;
        } else if (func_800D0F8C(0x66)) {
            v = 3;
        } else {
            v = 2;
        }
    } else if (r < 0x2E4) {
        v = 4;
    } else {
        v = 5;
    }
    if (v == 1) {
        RunScript((s32) o, (s32) &D_sc04_018_801916C4);
    } else {
        RunScript((s32) o, (s32) &D_sc04_018_80191624);
    }
}

void PostNpcLeaveTalk_227(PostNpcA158Actor *o) {
    s32 r;
    s32 v;

    o->state = 0xD;
    r = GetProgress();
    if (r < 0x280) {
        v = 0;
    } else if (r < 0x2B2) {
        if (!(GetFlag(0x107) & 0xFF)) {
            v = 1;
        } else if (func_800D0F8C(0x63)) {
            v = 3;
        } else if (func_800D0F8C(0x64)) {
            v = 3;
        } else if (func_800D0F8C(0x65)) {
            v = 3;
        } else if (func_800D0F8C(0x66)) {
            v = 3;
        } else {
            v = 2;
        }
    } else if (r < 0x2E4) {
        v = 4;
    } else {
        v = 5;
    }
    if (v == 1) {
        RunScript((s32) o, (s32) &D_sc04_018_801916C4);
    } else {
        RunScript((s32) o, (s32) &D_sc04_018_80191624);
    }
}

void PostNpcPostTalk_227(PostNpcA158Actor *o) {
    s32 r;
    s32 v;

    o->state = 10;
    r = GetProgress();
    if (r < 0x280) {
        v = 0;
    } else if (r < 0x2B2) {
        if (!(GetFlag(0x107) & 0xFF)) {
            v = 1;
        } else if (func_800D0F8C(0x63)) {
            v = 3;
        } else if (func_800D0F8C(0x64)) {
            v = 3;
        } else if (func_800D0F8C(0x65)) {
            v = 3;
        } else if (func_800D0F8C(0x66)) {
            v = 3;
        } else {
            v = 2;
        }
    } else if (r < 0x2E4) {
        v = 4;
    } else {
        v = 5;
    }
    if (v == 1) {
        RunScript(o, &D_sc04_018_801916C4);
    } else {
        RunScript(o, &D_sc04_018_80191624);
    }
}

void PostNpcDoorTalkCall(void) {
    s32 k;
    s32 r;

    r = GetProgress();
    if (r < 0x280) {
        k = 0;
    } else if (r < 0x2B2) {
        if (!(GetFlag(0x107) & 0xFF)) {
            k = 1;
        } else if (func_800D0F8C(0x63)) {
            k = 3;
        } else if (func_800D0F8C(0x64)) {
            k = 3;
        } else if (func_800D0F8C(0x65)) {
            k = 3;
        } else if (func_800D0F8C(0x66)) {
            k = 3;
        } else {
            k = 2;
        }
    } else if (r < 0x2E4) {
        k = 4;
    } else {
        k = 5;
    }
    AF(D_sc04_018_801E7AAC, s32, 4) = D_sc04_018_801915D4[k];
}

void SetFlag107(void) {
    SetFlag(0x107, 1);
}

void PostNpcHidden_227(PostNpcA158Actor *arg0) {
    arg0->ext0->step = 2;
    if (IsClockBetween(0xB, 0, 0x17, 0) != 0) {
        PostNpcEnterGoToPost_227((s32) arg0);
    }
}

void PostNpcIndoors_227(PostNpcA158Actor *arg0) {
    arg0->ext0->step = 2;
    if (IsClockBetween(0xE, 0xF, 0x17, 0) == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_80191570);
    }
}

void PostNpcGoToPost_227(PostNpcA158Actor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if ((RequestDoorOpen(0x10, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801E3978, 0, 0x60);
            arg0->stateCount = 1U;
            return;
        }
        return;
    case 1:
        arg0->ext0->step = 2;
        if (StepPathWalk((s32) arg0) != 0) {
            PostNpcEnterAtPost_227((s32) arg0);
        }
        break;
    }
}

void PostNpcLeavePost_227(PostNpcA158Actor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801E396C, 1, 0x60);
            arg0->stateCount = 1U;
            return;
        }
        return;
    case 1:
        if ((RequestDoorOpen(0x10, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            arg0->state = 2;
            VillagerHideAt((s32) arg0, (s32) &D_sc04_018_80191570);
        }
        break;
    }
}

void PostNpcAtPost_227(PostNpcA158Actor *arg0) {
    if (IsClockBetween(0xB, 0, 0xE, 0xF) == 0) {
        arg0->state = 0xB;
        arg0->stateCount = 0;
        ShowModel((s32) arg0);
        SetScript((s32) arg0, (s32) &D_sc04_018_801B99A8);
        SetNpcHitBox((s32) arg0);
        StartPathWalk((s32) arg0, (s32) &D_sc04_018_801E3978, 1, 0x60);
    }
}

void PostNpcDoorTalkEnd_227(PostNpcA158Actor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc04_018_80191570);
    }
}

void PostNpcWalkTalkEnd_227(PostNpcA158Actor *arg0) {
    if (UpdateScript() != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        arg0->stateCount = 1;
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    }
}

void PostNpcLeaveTalkEnd_227(PostNpcA158Actor *arg0) {
    if (UpdateScript() != 0) {
        EndEvent(arg0);
        arg0->state = 0xB;
        arg0->stateCount = 0;
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    }
}

void PostNpcPostTalkEnd_227(PostNpcA158Actor *arg0) {
    if (UpdateScript() != 0) {
        EndEvent(arg0);
        arg0->state = 8;
        PlaceObject(arg0, (s32) &D_sc04_018_80191578);
        ShowModel(arg0);
        SetNpcHitBox(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801B9950);
    }
}

void PostNpcInit_227(PostNpcA158Actor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc04_018_80191580) != 0) {
        if (IsClockBetween(0xB, 0, 0xE, 0xF) != 0) {
            arg0->state = 8;
            PlaceObject(arg0, (s32) &D_sc04_018_80191578);
            ShowModel(arg0);
            SetNpcHitBox(arg0);
            SetScript(arg0, (s32) &D_sc04_018_801B9950);
        } else {
            if (IsClockBetween(0xE, 0xF, 0x17, 0) != 0) {
                arg0->state = 2;
            } else {
                arg0->state = 1;
            }
            VillagerHideAt(arg0, (s32) &D_sc04_018_80191570);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &PostNpcTalk_227);
    }
}

void EventFigureMain_243(StageActor *arg0) {
    D_sc04_018_80191814[arg0->state]();
}

void EventFigureWait_243(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (g_PlayerFlags & 0x08000000) {
            o->stateCount = 1;
            StartEvent(o, &D_sc04_018_80191744);
        }
        break;
    case 1:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            SetProgress(0x2B2);
            o->stateCount = 2;
            VillagerHideAt(o, &D_sc04_018_8019171C);
        }
        break;
    case 2:
        break;
    }
}

void EventFigureInit_243(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if ((u32) (GetProgress(arg0, arg1) - 0x2A8) >= 0xAU) {
        RejectSpawn(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
    }
    InitModel(arg0->model, (s32) &D_sc04_018_801C7A90);
    SetNpcHitBox(arg0);
    arg0->state = 1;
    arg0->stateCount = 0;
    arg0->def->unkC = 0x7FFF;
    PlaceObject(arg0, (s32) &D_sc04_018_8019171C);
    UpdateModelZYX(arg0);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9B50);
}

void TalkPointMain_1C6(TalkPointActor *arg0) {
    D_sc04_018_801918E4[arg0->state]();
}

s32 TalkPointAnswerIs1_1C6(void) {
    return D_sc04_018_801E79A0 == 1;
}

void RoomExit(void) {
    func_800D1724((s32) &D_sc04_018_80190F88);
}

void TalkPointIdle_1C6(void) {
}

void TalkPointRunTalk_1C6(TalkPointActor *arg0) {
    arg0->state = 3;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191874);
}

void TalkPointTalkEnd_1C6(TalkPointActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_sc04_018_8019181C);
    }
}

void TalkPointInit_1C6(TalkPointActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if ((u32) (GetProgress(arg0, arg1) - 0xC8) >= 0x1AEU) {
        RejectSpawn(arg0);
        return;
    }
    temp_v0 = AllocActorModel();
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
    }
    InitModel(arg0->model, 0);
    arg0->state = 1;
    VillagerHideAt(arg0, (s32) &D_sc04_018_8019181C);
    arg0->def->unkC = 0x7FFF;
    arg0->workD4 = SpawnTalkMarker(arg0, (s32) &TalkPointTalk_1C6);
}

u8 *TalkPointTalk_1C6(StageActor *arg0) {
    Player *p;
    s32 ok;

    if (arg0->parent->state != 1) {
        return 0;
    }
    p = &g_Player;
    if (!(g_PlayerFlags & 0x08000000) || SVecPosDistSq(&D_sc04_018_8019181C, (u8 *)p + 4) >= 0x6401
        || (s16)g_PlayerX >= 0x281) {
        ok = 0;
    } else {
        ok = (s16)D_80126B66 >= -0x380;
    }
    if (ok) {
        arg0->parent->state = 2;
        ResetScriptVM();
        return &CallActionHandler;
    }
    return 0;
}

s32 WalkerEnterWalkOut_29F(WalkerActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc04_018_801918F4);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9DF8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B65B8, 0, 0x60);
}

void WalkerStartLoop_29F(WalkerActor *arg0) {
    arg0->state = 3;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9DF8);
    SetNpcHitBox(arg0);
    StartPathWalk(arg0, (s32) &D_sc04_018_801B65C8, 0, 0x40);
    ReleaseDoor(arg0, 0xC, 1);
}

s32 WalkerEnterWalkIn_29F(WalkerActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9DF8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B65B8, 1, 0x60);
}

void WalkerMain_29F(WalkerActor *arg0) {
    D_sc04_018_801919C4[arg0->state]();
}

void WalkerTalkStart_29F(WalkerActor *arg0) {
    arg0->state = 5;
    RunScript((s32) arg0, (s32) &D_sc04_018_8019195C);
    arg0->stateCount = 0;
}

void WalkerTalkCall_2(WalkerActor *arg0) {
    arg0->workE4 = D_sc04_018_80191918[ProgressBucket_2(arg0)];
}

s32 ScriptOnceFlag110(StageActor *arg0, s32 arg1) {
    if (!(GetFlag(0x110, arg1) & 0xFF)) {
        SetFlag(0x110, 1);
        return 1;
    }
    return 0;
}

void WalkerHidden_29F(WalkerActor *arg0) {
    if (IsHourBetween(9, 0x11) != 0) {
        WalkerEnterWalkOut_29F(arg0);
    }
}

void WalkerWalkOut_29F(WalkerActor *arg0) {
    ClaimDoor(arg0, 0xC, 1);
    if ((RequestDoorOpen(0xC) != 0) && (StepPathWalk(arg0) != 0)) {
        WalkerStartLoop_29F(arg0);
    }
}

void WalkerLoop_29F(WalkerActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        if (IsHourBetween(9, 0x11) == 0) {
            WalkerEnterWalkIn_29F(arg0);
            return;
        }
        StartPathWalk(arg0, (s32) &D_sc04_018_801B65C8, 0, 0x40);
    }
}

void WalkerTalkEnd_29F(WalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        SetScript(arg0, (s32) &D_sc04_018_801B9DF8);
    }
}

void WalkerWalkIn_29F(WalkerActor *arg0) {
    ClaimDoor(arg0, 0xC, 1);
    if ((RequestDoorOpen(0xC) != 0) && (StepPathWalk(arg0) != 0)) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_sc04_018_801918F4);
        ReleaseDoor(arg0, 0xC, 1);
    }
}

void WalkerInit_29F(WalkerActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc04_018_80191904) != 0) {
        if (IsHourBetween(9, 0x11) != 0) {
            arg0->state = 3;
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_sc04_018_801B9DF8);
            SetNpcHitBox(arg0);
            StartPathWalk(arg0, (s32) &D_sc04_018_801B65C8, 0, 0x40);
        } else {
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_sc04_018_801918F4);
        }
        ReleaseDoor(arg0, 0xC, 1);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &WalkerTalk_29F);
    }
}

s32 *WalkerTalk_29F(StageActor *arg0) {
    if (arg0->parent->state != 3) {
        return NULL;
    }
    if (DistSqToPlayer(arg0->parent) >= 0x4001) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 NpcPairEnterWalkOut(NpcPairActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc04_018_801919E0);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B6614, 0, 0x60);
}

void NpcPairEnterStand(NpcPairActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc04_018_801919E8);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9B50);
    SetNpcHitBox(arg0);
}

s32 NpcPairEnterWalkBack(NpcPairActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 4;
    PlaceObject(arg0, (s32) &D_sc04_018_801919E8);
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x800);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B6620, 1, 0x40);
}

s32 NpcPairEnterHidden(NpcPairActor *arg0) {
    arg0->state = 5;
    VillagerHideAt(arg0, (s32) &D_sc04_018_801919E0);
}

extern u8 D_sc04_018_801919F0;
extern s32 *NpcPairDoorTalkCheck();
extern s32 * NpcPairTalkCheck();

void NpcPairInit(NpcPairActor *o) {
    s32 k, r, st, n;

    if (VillagerAllocModel(o, &D_sc04_018_801919F0) != 0) {
        VillagerHideAt(o, &D_sc04_018_801919E0);
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, NpcPairDoorTalkCheck);
        o->workD8 = SpawnTalkMarker(o, NpcPairTalkCheck);
        k = ProgressBucket_2();
        r = GetProgress();
        if (k == 2 && r < 0x276) {
            n = 10;
        } else if (IsHourBetween(10, 0x10) != 0) {
            st = 0;
            goto sw;
        } else {
            n = 0x10;
        }
        if (IsHourBetween(n, 0x16) != 0) {
            st = 1;
        } else {
            st = 2;
        }
    sw:
        switch (st) {
        case 0:
            o->state = 3;
            PlaceObject(o, &D_sc04_018_801919E8);
            ShowModel(o);
            SetScript(o, &D_sc04_018_801B9B50);
            SetNpcHitBox(o);
            break;
        case 1:
            o->state = 5;
            VillagerHideAt(o, &D_sc04_018_801919E0);
            break;
        case 2:
            o->state = 1;
            VillagerHideAt(o, &D_sc04_018_801919E0);
            break;
        }
    }
}

void NpcPairMain(NpcPairActor *arg0) {
    D_sc04_018_80191A80[arg0->state]();
}

void NpcPairFaceTalk(NpcPairActor *arg0) {
    arg0->state = 9;
    PlaceObject((s32) arg0, (s32) &D_sc04_018_801919E8);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc04_018_801B9B50);
    RunScript((s32) arg0, PickPairTalkScript((s32) arg0));
}

void NpcPairDoorTalk(NpcPairActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191A20);
}

void NpcPairDoorTalkCall_1(NpcPairActor *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = ProgressBucket_2();
    temp_v1 = GetProgress();
    if (temp_s1 == 2) {
        if (temp_v1 < 0x276) {
            AF(arg0, s32 *, 0xE4) = &D_sc04_018_801E2344;
            return;
        }
        AF(arg0, s32 *, 0xE4) = &D_sc04_018_801E22B4;
        return;
    }
    AF(arg0, s32 *, 0xE4) = (s32 *) D_sc04_018_80191A04[temp_s1];
}

s32 *NpcPairDoorTalkCheck(StageActor *arg0) {
    if (arg0->parent->state != 5) {
        return NULL;
    }
    if (PlayerInDoorFront() == 0) {
        return NULL;
    }
    if (DoorFrontOccupied((s32) arg0->parent) != 0) {
        return NULL;
    }
    arg0->parent->state = 6;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 *NpcPairTalkCheck(StageActor *o) {
    StageActor *p;
    u16 s;

    if (DistSqToPlayer(o->parent) >= 0x4001) {
        return NULL;
    }
    p = o->parent;
    s = p->state;
    switch (s) {
    case 3:
        p->state = 8;
        break;
    case 2:
        if (p->stateCount == 1) {
            D_sc04_018_801E7010 = s;
            D_sc04_018_801E7012 = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    case 4:
        if (p->stateCount == 0) {
            D_sc04_018_801E7010 = s;
            D_sc04_018_801E7012 = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    default:
        return NULL;
    }
    ResetScriptVM();
    return (s32 *)&CallActionHandler;
}

void NpcPairWaitMorning(NpcPairActor *o) {
    s32 k, r, st, n;

    o->ext0->step = 2;
    k = ProgressBucket_2();
    r = GetProgress();
    if (k == 2 && r < 0x276) {
        n = 10;
    } else if (IsHourBetween(10, 0x10) != 0) {
        st = 0;
        goto sw;
    } else {
        n = 0x10;
    }
    if (IsHourBetween(n, 0x16) != 0) {
        st = 1;
    } else {
        st = 2;
    }
sw:
    switch (st) {
    case 0:
        NpcPairEnterWalkOut((s32) o);
        break;
    case 1:
        NpcPairEnterHidden((s32) o);
        break;
    case 2:
        break;
    }
}

void NpcPairWalkOut(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(6, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B6620, 0, 0x40);
            arg0->stateCount = 1U;
        }
    } else {
        arg0->ext0->step = 2;
        if (StepPathWalk((s32) arg0) != 0) {
            NpcPairEnterStand((s32) arg0);
        }
    }
}

void NpcPairStand(NpcPairActor *o) {
    s32 k, r, st, n;

    k = ProgressBucket_2();
    r = GetProgress();
    if (k == 2 && r < 0x276) {
        n = 10;
    } else if (IsHourBetween(10, 0x10) != 0) {
        st = 0;
        goto sw;
    } else {
        n = 0x10;
    }
    if (IsHourBetween(n, 0x16) != 0) {
        st = 1;
    } else {
        st = 2;
    }
sw:
    switch (st) {
    case 0:
        break;
    case 1:
        NpcPairEnterWalkBack((s32) o);
        break;
    case 2:
        NpcPairEnterWalkBack((s32) o);
        break;
    }
}

void NpcPairFaceTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_sc04_018_801919E8);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801B9B50);
        SetNpcHitBox(arg0);
    }
}

void NpcPairWalkBack(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B6614, 1, 0x40);
            arg0->stateCount = 1U;
            arg0->timer = 0x20;
        }
    } else if ((RequestDoorOpen(6, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        NpcPairEnterHidden((s32) arg0);
    }
}

void NpcPairHiddenAtHome(NpcPairActor *o) {
    s32 s;
    s32 r;
    s32 v;

    o->ext0->step = 2;
    s = ProgressBucket_2();
    r = GetProgress();
    if (s == 2 && r < 0x276) {
        v = IsHourBetween(0xA, 0x16) != 0 ? 1 : 2;
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        v = 0;
    } else {
        v = IsHourBetween(0x10, 0x16) != 0 ? 1 : 2;
    }
    switch (v) {
    case 0:
    case 2:
        o->state = 1;
        VillagerHideAt((s32) o, (s32) &D_sc04_018_801919E0);
        break;
    case 1:
        break;
    }
}

void NpcPairDoorTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        VillagerHideAt(arg0, (s32) &D_sc04_018_801919E0);
    }
}

void NpcPairWalkTalk(NpcPairActor *arg0) {
    arg0->state = 0xB;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191A58);
}

void NpcPairWalkTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        AF(arg0, u16, 2) = (u16) D_sc04_018_801E7010;
        arg0->stateCount = (u16) D_sc04_018_801E7012;
        SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    }
}

s32 IndoorTalkerEnterTalkable_2A1(IndoorTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc04_018_80191AB0);
}

void IndoorTalkerMain_2A1(IndoorTalkerActor *arg0) {
    D_sc04_018_80191B20[arg0->state]();
}

void IndoorTalkerTalkStart_2A1(IndoorTalkerActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191AE8);
}

void IndoorTalkerTalkCall_5(IndoorTalkerActor *arg0) {
    arg0->workE4 = D_sc04_018_80191ACC[ProgressBucket_2(arg0)];
}

void IndoorTalkerWait_2A1(IndoorTalkerActor *arg0) {
    NpcPairActor *temp_v0;
    s32 var_v0;

    temp_v0 = FindActorByKind(0x2A0);
    if (temp_v0 == 0) {
        var_v0 = 0;
    } else {
        var_v0 = temp_v0->state == 3;
    }
    if (var_v0 != 0) {
        IndoorTalkerEnterTalkable_2A1(arg0);
    }
}

void IndoorTalkerTalkable_2A1(IndoorTalkerActor *arg0) {
    NpcPairActor *temp_v0;
    s32 var_v0;

    arg0->ext0->step = 2;
    temp_v0 = FindActorByKind(0x2A0);
    if (temp_v0 == 0) {
        var_v0 = 0;
    } else {
        var_v0 = temp_v0->state == 3;
    }
    if (var_v0 == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_80191AB0);
    }
}

void IndoorTalkerTalkEnd_2A1(IndoorTalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc04_018_80191AB0);
    }
}

void IndoorTalkerInit_2A1(IndoorTalkerActor *o) {
    NpcPairActor *p;
    s32 v;

    if (VillagerAllocModel(o, &D_sc04_018_80191AB8) != 0) {
        p = FindActorByKind(0x2A0);
        if (p == 0) {
            v = 0;
        } else {
            v = p->state == 3;
        }
        if (v != 0) {
            o->state = 2;
        } else {
            o->state = 1;
        }
        VillagerHideAt(o, &D_sc04_018_80191AB0);
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, IndoorTalkerTalkCheck);
    }
}

s32 *IndoorTalkerTalkCheck(StageActor *arg0) {
    if (arg0->parent->state != 2) {
        return NULL;
    }
    if (PlayerInDoorFront() == 0) {
        return NULL;
    }
    if (DoorFrontOccupied((s32) arg0->parent) != 0) {
        return NULL;
    }
    arg0->parent->state = 3;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

void PostNpcEnterGoToPost_A3(PostNpcActor *arg0) {
    arg0->state = 2;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    StartPathWalk(arg0, (s32) &D_sc04_018_801B662C, 0, 0x80);
    PostNpcSwapPart_A3();
}

s32 PostNpcEnterAtPost_A3(PostNpcActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc04_018_80191B3C);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801C0D40);
    SetNpcHitBox(arg0);
    PostNpcSwapPart_A3();
}

s32 PostNpcEnterLeavePost_A3(PostNpcActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B6638, 1, 0x80);
}

s32 PostNpcEnterHomeAfternoon_A3(PostNpcActor *arg0) {
    arg0->state = 7;
    VillagerHideAt(arg0, (s32) &D_sc04_018_80191B34);
}

void PostNpcEnterVisitDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 8;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    PostNpcRestorePart_A3();
    arg0->stateCount = 0;
}

s32 PostNpcEnterInDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 9;
    VillagerHideAt(arg0, (s32) &D_sc04_018_80191B34);
}

void PostNpcEnterReturnFromDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 0xA;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
}

void PostNpcReturnFromDoorD_A3(PostNpcActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(0xD) != 0) {
            o->stateCount = 1;
            StartPathWalk(o, &D_sc04_018_801B66C0, 1, 0x80);
        }
        break;
    case 1:
        RequestDoorOpen(0xD);
        if (StepPathWalk(o) != 0) {
            o->stateCount = 2;
            StartPathWalk(o, &D_sc04_018_801B6670, 1, 0x80);
        }
        break;
    case 2:
        if (StepPathWalk(o) != 0) {
            o->stateCount = 3;
            o->timer = 0x20;
        }
        break;
    case 3:
        if (RequestDoorOpen(3) != 0) {
            o->stateCount = 4;
            StartPathWalk(o, &D_sc04_018_801B662C, 1, 0x80);
        }
        break;
    case 4:
        RequestDoorOpen(3);
        if (StepPathWalk(o) != 0) {
            o->state = 1;
            VillagerHideAt(o, &D_sc04_018_80191B34);
        }
        break;
    }
}

void PostNpcMain_A3(PostNpcActor *arg0) {
    D_sc04_018_80191BDC[arg0->state]();
}

s32 PostNpcLoadParts_A3(void) {
    MapPartsTmd((s32) &D_sc04_018_801D7598);
    D_sc04_018_801E7018 = D_sc04_018_801D2200;
    return D_sc04_018_801D2200;
}

void PostNpcSwapPart_A3(void) {
    D_sc04_018_801D2200 = *(s32 *)&D_sc04_018_801D7598;
}

void PostNpcRestorePart_A3(void) {
    D_sc04_018_801D2200 = *(s32 *)&D_sc04_018_801E7018;
}

void PostNpcTalkStart_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 5;
    PlaceObject((s32) arg0, (s32) &D_sc04_018_80191B3C, arg2);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc04_018_801B9A50);
    RunScript((s32) arg0, (s32) &D_sc04_018_80191B74);
}

void PostNpcTalkCall(PostNpcActor *arg0) {
    arg0->workE4 = D_sc04_018_80191B58[ProgressBucket_2(arg0)];
}

void PostNpcHomeNight_A3(PostNpcActor *arg0) {
    if (IsHourBetween(9, 0x12) != 0) {
        PostNpcEnterGoToPost_A3(arg0);
    }
}

void PostNpcGoToPost_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B6638, 0, 0x80);
            arg0->stateCount = 1U;
        }
    } else if (StepPathWalk((s32) arg0) != 0) {
        PostNpcEnterAtPost_A3((s32) arg0);
    }
}

void PostNpcAtPost_A3(PostNpcActor *arg0) {
    if (IsHourBetween(9, 0xF) == 0) {
        PostNpcEnterLeavePost_A3(arg0);
    }
}

void PostNpcTalkEnd_A3(PostNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_sc04_018_80191B3C);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801C0D40);
        SetNpcHitBox(arg0);
        PostNpcSwapPart_A3();
    }
}

void PostNpcLeavePost_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B662C, 1, 0x80);
            arg0->stateCount = 1U;
        }
    } else if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        PostNpcEnterHomeAfternoon_A3((s32) arg0);
    }
}

void PostNpcHomeAfternoon_A3(PostNpcActor *arg0) {
    if (IsHourBetween(0xF, 0x11) == 0) {
        PostNpcEnterVisitDoorD_A3(arg0);
    }
}

void PostNpcVisitDoorD_A3(PostNpcActor *arg0) {
    switch (arg0->stateCount) {
    case 0:
        if (RequestDoorOpen(3) != 0) {
            arg0->stateCount = 1;
            StartPathWalk(arg0, &D_sc04_018_801B662C, 0, 0x80);
        }
        break;
    case 1:
        RequestDoorOpen(3);
        if (StepPathWalk(arg0) != 0) {
            arg0->stateCount = 2;
            StartPathWalk(arg0, &D_sc04_018_801B6670, 0, 0x80);
        }
        break;
    case 2:
        if (StepPathWalk(arg0) != 0) {
            arg0->stateCount = 3;
        }
        break;
    case 3:
        if (RequestDoorOpen(0xD) != 0) {
            arg0->stateCount = 4;
            StartPathWalk(arg0, &D_sc04_018_801B66C0, 0, 0x80);
        }
        break;
    case 4:
        RequestDoorOpen(0xD);
        if (StepPathWalk(arg0) != 0) {
            PostNpcEnterInDoorD_A3(arg0);
        }
        break;
    }
}

void PostNpcInDoorD_A3(PostNpcActor *arg0) {
    if (IsHourBetween(0x11, 0x12) == 0) {
        PostNpcEnterReturnFromDoorD_A3(arg0);
    }
}

void PostNpcInit_A3(PostNpcActor *o) {
    if (VillagerAllocModel(o, &D_sc04_018_80191B44) != 0) {
        PostNpcLoadParts_A3();
        if (IsHourBetween(9, 0xF) != 0) {
            o->state = 3;
            PlaceObject(o, &D_sc04_018_80191B3C);
            ShowModel(o);
            SetScript(o, &D_sc04_018_801C0D40);
            SetNpcHitBox(o);
            PostNpcSwapPart_A3();
        } else if (IsHourBetween(0xF, 0x11) != 0) {
            o->state = 7;
            VillagerHideAt(o, &D_sc04_018_80191B34);
        } else if (IsHourBetween(0x11, 0x12) != 0) {
            o->state = 9;
            VillagerHideAt(o, &D_sc04_018_80191B34);
        } else {
            o->state = 1;
            VillagerHideAt(o, &D_sc04_018_80191B34);
        }
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, PostNpcTalk_A3);
    }
}

s32 *PostNpcTalk_A3(StageActor *arg0) {
    if (arg0->parent->state != 3) {
        return NULL;
    }
    if (DistSqToPlayer(arg0->parent) >= 0x4001) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 NpcPairEnterWalkOut_A4(NpcPairActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc04_018_80191C08);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B66CC, 0, 0x40);
}

void NpcPairEnterStand_A4(NpcPairActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc04_018_80191C10);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9B50);
    SetNpcHitBox(arg0);
}

s32 PickPairTalkScript(NpcPairActor *o) {
    NpcPairActor *p;
    s32 f;

    if (o->kind == 0x2A0) {
        p = (u8 *) FindActorByKind(0x2A3);
        if (p == 0) {
            f = 0;
        } else {
            f = p->state == 3;
        }
    } else {
        p = (u8 *) FindActorByKind(0x2A0);
        if (p == 0) {
            f = 0;
        } else {
            f = p->state == 3;
        }
    }
    if (!f) {
        if (o->kind == 0x2A0) {
            return (s32) &D_sc04_018_80191E60;
        }
        return (s32) &D_sc04_018_80191E88;
    } else {
        s32 r = GetProgress();
        if (r < 0x2A8) {
            return (s32) &D_sc04_018_80191CD8;
        } else if (r < 0x2DA) {
            return (s32) &D_sc04_018_80191D30;
        }
        return (s32) &D_sc04_018_80191D88;
    }
}

s32 NpcPairEnterWalkBack_A4(NpcPairActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 4;
    PlaceObject(arg0, (s32) &D_sc04_018_80191C10);
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x800);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B66D8, 1, 0x40);
}

s32 NpcPairEnterHidden_A4(NpcPairActor *arg0) {
    arg0->state = 5;
    VillagerHideAt(arg0, (s32) &D_sc04_018_80191C08);
}

extern u8 D_sc04_018_80191C18;
extern s32 *NpcPairDoorTalkCheck_A4();
extern s32 * NpcPairTalkCheck_A4();

void NpcPairInit_A4(NpcPairActor *o) {
    s32 k, r, st, n, t;

    if (VillagerAllocModel(o, &D_sc04_018_80191C18) != 0) {
        k = ProgressBucket_2();
        r = GetProgress();
        if (k == 2 && r < 0x276) {
            n = 10;
        } else if (IsHourBetween(10, 0x10) != 0) {
            st = 0;
            goto sw;
        } else {
            n = 0x10;
        }
        if (IsHourBetween(n, 0x15) != 0) {
            st = 1;
        } else {
            st = 2;
        }
    sw:
        switch (st) {
        case 0:
            o->state = 3;
            PlaceObject(o, &D_sc04_018_80191C10);
            ShowModel(o);
            SetScript(o, &D_sc04_018_801B9B50);
            SetNpcHitBox(o);
            break;
        case 1:
            o->state = 5;
            VillagerHideAt(o, &D_sc04_018_80191C08);
            break;
        case 2:
            o->state = 1;
            VillagerHideAt(o, &D_sc04_018_80191C08);
            break;
        }
        o->def->unkC = 0x7FFF;
        t = SpawnTalkMarker(o, NpcPairDoorTalkCheck_A4);
        o->workD4 = t;
        PlaceObject(t, &D_sc04_018_80191C08);
        o->workD8 = SpawnTalkMarker(o, NpcPairTalkCheck_A4);
    }
}

void NpcPairMain_A4(NpcPairActor *arg0) {
    D_sc04_018_80191EE4[arg0->state]();
}

extern u8 D_sc04_018_80191CD8;
extern u8 D_sc04_018_80191D30;
extern u8 D_sc04_018_80191D88;
extern u8 D_sc04_018_80191E60;
extern u8 D_sc04_018_80191E88;

void NpcPairFaceTalk_A4(NpcPairActor *o) {
    NpcPairActor *p;
    void *a;
    s32 f;

    o->state = 9;
    PlaceObject(o, &D_sc04_018_80191C10);
    ShowModel(o);
    SetScript(o, &D_sc04_018_801B9B50);
    if (o->kind == 0x2A0) {
        p = (u8 *) FindActorByKind(0x2A3);
        if (p == 0) {
            f = 0;
        } else {
            f = p->state == 3;
        }
    } else {
        p = (u8 *) FindActorByKind(0x2A0);
        if (p == 0) {
            f = 0;
        } else {
            f = p->state == 3;
        }
    }
    if (!f) {
        if (o->kind == 0x2A0) {
            a = &D_sc04_018_80191E60;
        } else {
            a = &D_sc04_018_80191E88;
        }
    } else {
        s32 r = GetProgress();
        if (r < 0x2A8) {
            a = &D_sc04_018_80191CD8;
        } else if (r < 0x2DA) {
            a = &D_sc04_018_80191D30;
        } else {
            a = &D_sc04_018_80191D88;
        }
    }
    RunScript(o, a);
}

void NpcPairDoorTalk_A4(NpcPairActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191C48);
}

void NpcPairDoorTalkCall_2(NpcPairActor *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = ProgressBucket_2();
    temp_v1 = GetProgress();
    if (temp_s1 == 2) {
        if (temp_v1 < 0x276) {
            AF(arg0, s32 *, 0xE4) = &D_sc04_018_801E24BC;
            return;
        }
        AF(arg0, s32 *, 0xE4) = &D_sc04_018_801E2428;
        return;
    }
    AF(arg0, s32 *, 0xE4) = (s32 *) D_sc04_018_80191C2C[temp_s1];
}

s32 *NpcPairDoorTalkCheck_A4(StageActor *arg0) {
    if (arg0->parent->state != 5) {
        return NULL;
    }
    if (PlayerInDoorFront() == 0) {
        return NULL;
    }
    if (DoorFrontOccupied((s32) arg0->parent) != 0) {
        return NULL;
    }
    arg0->parent->state = 6;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 *NpcPairTalkCheck_A4(StageActor *o) {
    StageActor *p;
    u16 s;

    if (DistSqToPlayer(o->parent) >= 0x4001) {
        return NULL;
    }
    p = o->parent;
    s = p->state;
    switch (s) {
    case 3:
        p->state = 8;
        break;
    case 2:
        if (p->stateCount == 1) {
            D_sc04_018_801E7020 = s;
            D_sc04_018_801E7022 = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    case 4:
        if (p->stateCount == 0) {
            D_sc04_018_801E7020 = s;
            D_sc04_018_801E7022 = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    default:
        return NULL;
    }
    ResetScriptVM();
    return (s32 *)&CallActionHandler;
}

void NpcPairWaitMorning_A4(NpcPairActor *o) {
    s32 k, r, st, n;

    o->ext0->step = 2;
    k = ProgressBucket_2();
    r = GetProgress();
    if (k == 2 && r < 0x276) {
        n = 10;
    } else if (IsHourBetween(10, 0x10) != 0) {
        st = 0;
        goto sw;
    } else {
        n = 0x10;
    }
    if (IsHourBetween(n, 0x15) != 0) {
        st = 1;
    } else {
        st = 2;
    }
sw:
    switch (st) {
    case 0:
        NpcPairEnterWalkOut_A4((s32) o);
        break;
    case 1:
        NpcPairEnterHidden_A4((s32) o);
        break;
    case 2:
        break;
    }
}

void NpcPairWalkOut_A4(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B66D8, 0, 0x40);
            arg0->stateCount = 1U;
        }
    } else {
        arg0->ext0->step = 2;
        if (StepPathWalk((s32) arg0) != 0) {
            NpcPairEnterStand_A4((s32) arg0);
        }
    }
}

void NpcPairStand_A4(NpcPairActor *o) {
    s32 k, r, st, n;

    o->ext0->step = 2;
    k = ProgressBucket_2();
    r = GetProgress();
    if (k == 2 && r < 0x276) {
        n = 10;
    } else if (IsHourBetween(10, 0x10) != 0) {
        st = 0;
        goto sw;
    } else {
        n = 0x10;
    }
    if (IsHourBetween(n, 0x15) != 0) {
        st = 1;
    } else {
        st = 2;
    }
sw:
    switch (st) {
    case 0:
        break;
    case 1:
        NpcPairEnterWalkBack_A4(o);
        break;
    case 2:
        NpcPairEnterWalkBack_A4(o);
        break;
    }
}

void NpcPairFaceTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_sc04_018_80191C10);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801B9B50);
        SetNpcHitBox(arg0);
    }
}

void NpcPairWalkBack_A4(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B66CC, 1, 0x40);
            arg0->stateCount = 1U;
        }
    } else if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        NpcPairEnterHidden_A4((s32) arg0);
    }
}

void NpcPairHiddenAtHome_A4(NpcPairActor *o) {
    s32 k, r, st, n;

    o->ext0->step = 2;
    k = ProgressBucket_2();
    r = GetProgress();
    if (k == 2 && r < 0x276) {
        n = 10;
    } else if (IsHourBetween(10, 0x10) != 0) {
        st = 0;
        goto sw;
    } else {
        n = 0x10;
    }
    if (IsHourBetween(n, 0x15) != 0) {
        st = 1;
    } else {
        st = 2;
    }
sw:
    switch (st) {
    case 1:
        break;
    case 0:
    case 2:
        o->state = 1;
        VillagerHideAt(o, &D_sc04_018_80191C08);
        break;
    }
}

void NpcPairDoorTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        VillagerHideAt(arg0, (s32) &D_sc04_018_80191C08);
    }
}

void NpcPairWalkTalk_A4(NpcPairActor *arg0) {
    arg0->state = 0xB;
    RunScript((s32) arg0, (s32) &D_sc04_018_80191EB0);
}

void NpcPairWalkTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        AF(arg0, u16, 2) = (u16) D_sc04_018_801E7020;
        arg0->stateCount = (u16) D_sc04_018_801E7022;
        SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    }
}

s32 NpcDaytimeOutEnterWalkOut(NpcDaytimeOutActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc04_018_80191F14);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B6700, 0, 0x60);
}

void NpcDaytimeOutEnterStand(NpcDaytimeOutActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc04_018_80191F1C);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801C0D40);
    SetNpcHitBox(arg0);
}

s32 NpcDaytimeOutEnterWalkIn(NpcDaytimeOutActor *arg0) {
    arg0->state = 6;
    PlaceObject(arg0, (s32) &D_sc04_018_80191F1C);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B670C, 1, 0x60);
}

void NpcDaytimeOutMain(NpcDaytimeOutActor *arg0) {
    D_sc04_018_80192014[arg0->state]();
}

s32 NpcDaytimeOutMapPart(void) {
    MapPartsTmd((s32) &D_sc04_018_801D7E84);
    D_sc04_018_801E7028 = D_sc04_018_801D6C98;
    return D_sc04_018_801D6C98;
}

void NpcDaytimeOutSwapPart(void) {
    D_sc04_018_801D6C98 = *(s32 *)&D_sc04_018_801D7E84;
}

void NpcDaytimeOutTalk(NpcDaytimeOutActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 5;
    PlaceObject((s32) arg0, (s32) &D_sc04_018_80191F1C, arg2);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc04_018_801B9A50);
    RunScript((s32) arg0, (s32) &D_sc04_018_80191F94);
}

void NpcDaytimeOutTalkCall(NpcDaytimeOutActor *arg0) {
    arg0->workE4 = D_sc04_018_80191F38[ProgressBucket_2(arg0)];
}

s32 ScriptOnceFlag113(NpcDaytimeOutActor *arg0, s32 arg1) {
    if (!(GetFlag(0x113, arg1) & 0xFF)) {
        SetFlag(0x113, 1);
        return 1;
    }
    return 0;
}

void NpcDaytimeOutWaitMorning(NpcDaytimeOutActor *arg0) {
    if (IsHourBetween(7, 0xE) != 0) {
        NpcDaytimeOutEnterWalkOut(arg0);
    }
}

void NpcDaytimeOutWalkOut(NpcDaytimeOutActor *arg0) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            arg0->stateCount = 1U;
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B670C, 0, 0x60);
            arg0->ext0->step = 2;
        }
    } else if (StepPathWalk((s32) arg0) != 0) {
        NpcDaytimeOutEnterStand((s32) arg0);
    }
}

void NpcDaytimeOutStand(NpcDaytimeOutActor *arg0) {
    if (IsHourBetween(7, 0xE) == 0) {
        NpcDaytimeOutEnterWalkIn(arg0);
    }
}

void NpcDaytimeOutTalkEnd(NpcDaytimeOutActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_sc04_018_80191F1C);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801C0D40);
        SetNpcHitBox(arg0);
    }
}

void NpcDaytimeOutWalkIn(NpcDaytimeOutActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->stateCount = 1U;
            StartPathWalk((s32) arg0, (s32) &D_sc04_018_801B6700, 1, 0x60);
        }
    } else if ((RequestDoorOpen(2, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_80191F14);
    }
}

void NpcDaytimeOutInit(NpcDaytimeOutActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc04_018_80191F24) != 0) {
        NpcDaytimeOutMapPart();
        NpcDaytimeOutSwapPart();
        if (IsHourBetween(7, 0xE) != 0) {
            arg0->state = 3;
            PlaceObject(arg0, (s32) &D_sc04_018_80191F1C);
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_sc04_018_801C0D40);
            SetNpcHitBox(arg0);
        } else {
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_sc04_018_80191F14);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &NpcDaytimeOutTalkCheck);
    }
}

s32 *NpcDaytimeOutTalkCheck(StageActor *o) {
    s32 d;
    Mover *p;

    if (o->parent->state != 3) {
        return NULL;
    }
    d = DistSqToPlayer(o->parent);
    if (d >= 0x4001) {
        return NULL;
    }
    p = FindActorByKind(0x227);
    if (p != 0 && p->state == 8 && DistSqToPlayer(p) < d) {
        return NULL;
    }
    o->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 HourlyNpcEnterHomeMorning_A6(HourlyNpcActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc04_018_80192030);
}

s32 HourlyNpcEnterLeaveHouse_A6(HourlyNpcActor *arg0) {
    arg0->state = 5;
    PlaceObject(arg0, (s32) &D_sc04_018_80192030);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B6730, 0, 0x40);
}

s32 HourlyNpcEnterStroll_A6(HourlyNpcActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B673C, 0, 0x40);
}

s32 HourlyNpcEnterWalkHome_A6(HourlyNpcActor *arg0) {
    arg0->state = 7;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B6730, 1, 0x40);
}

s32 HourlyNpcEnterHomeAfternoon_A6(HourlyNpcActor *arg0) {
    arg0->state = 8;
    VillagerHideAt(arg0, (s32) &D_sc04_018_80192030);
}

void HourlyNpcInit_A6(HourlyNpcActor *o) {
    if (VillagerAllocModel(o, &D_sc04_018_80192040) != 0) {
        if (IsHourBetween(7, 10) != 0) {
            o->state = 2;
            VillagerHideAt(o, &D_sc04_018_80192030);
        } else if (IsHourBetween(10, 12) != 0) {
            o->state = 6;
            ShowModel(o);
            SetScript(o, &D_sc04_018_801B9AA8);
            SetNpcHitBox(o);
            StartPathWalk(o, &D_sc04_018_801B673C, 0, 0x40);
        } else if (IsHourBetween(12, 0x14) != 0) {
            o->state = 8;
            VillagerHideAt(o, &D_sc04_018_80192030);
        } else {
            o->state = 1;
            VillagerHideAt(o, &D_sc04_018_80192030);
        }
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, HourlyNpcDoorTalk_A6);
        o->workD8 = SpawnTalkMarker(o, HourlyNpcStrollTalk_A6);
    }
}

void HourlyNpcMain_A6(HourlyNpcActor *arg0) {
    D_sc04_018_8019211C[arg0->state]();
}

void HourlyNpcDoorTalkMorningStart_A6(HourlyNpcActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc04_018_80192070);
}

void HourlyNpcDoorTalkAfternoonStart_A6(HourlyNpcActor *arg0) {
    arg0->state = 0xA;
    RunScript((s32) arg0, (s32) &D_sc04_018_80192070);
}

void HourlyNpcStrollTalkStart_A6(HourlyNpcActor *arg0) {
    arg0->state = 0xC;
    RunScript((s32) arg0, (s32) &D_sc04_018_801920C4);
}

void HourlyNpcDoorTalkCall_A6(HourlyNpcActor *arg0) {
    arg0->workE4 = D_sc04_018_80192054[ProgressBucket_2(arg0)];
}

void HourlyNpcStrollTalkCall(HourlyNpcActor *arg0) {
    arg0->workE4 = D_sc04_018_801920A8[ProgressBucket_2(arg0)];
}

s32 *HourlyNpcDoorTalk_A6(StageActor *arg0) {
    u16 v;

    v = arg0->parent->state;
    if (v != 2 && v != 8) {
        return NULL;
    }
    if (PlayerInDoorFront(arg0) == 0) {
        return NULL;
    }
    if (DoorFrontOccupied((s32) arg0->parent) != 0) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 *HourlyNpcStrollTalk_A6(StageActor *arg0) {
    Mover *temp_a0;

    temp_a0 = arg0->parent;
    if (temp_a0->state == 6) {
        if (DistSqToPlayer((s32) temp_a0) < 0x2401) {
            arg0->parent->state = 0xBU;
            ResetScriptVM();
            return &CallActionHandler;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

void HourlyNpcHomeNight_A6(HourlyNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(7, 0x14) != 0) {
        HourlyNpcEnterHomeMorning_A6((s32) arg0);
    }
}

void HourlyNpcHomeMorning_A6(HourlyNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(7, 0xA) == 0) {
        HourlyNpcEnterLeaveHouse_A6((s32) arg0);
    }
}

void HourlyNpcDoorTalkMorningEnd_A6(HourlyNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc04_018_80192030);
    }
}

void HourlyNpcLeaveHouse_A6(HourlyNpcActor *arg0, s32 arg1, s32 arg2) {
    if ((RequestDoorOpen(2, arg1, arg2) != 0) && (StepPathWalk(arg0) != 0)) {
        HourlyNpcEnterStroll_A6(arg0);
    }
}

void HourlyNpcStroll_A6(HourlyNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (StepPathWalk((s32) arg0) != 0) {
        HourlyNpcEnterWalkHome_A6((s32) arg0);
    }
}

void HourlyNpcWalkHome_A6(HourlyNpcActor *arg0, s32 arg1, s32 arg2) {
    if ((RequestDoorOpen(2, arg1, arg2) != 0) && (StepPathWalk(arg0) != 0)) {
        HourlyNpcEnterHomeAfternoon_A6(arg0);
    }
}

void HourlyNpcHomeAfternoon_A6(HourlyNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(0xC, 0x14) == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_80192030);
    }
}

void HourlyNpcDoorTalkAfternoonEnd_A6(HourlyNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 8;
        VillagerHideAt(arg0, (s32) &D_sc04_018_80192030);
    }
}

void HourlyNpcStrollTalkEnd_A6(HourlyNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 6;
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc04_018_801B9AA8);
    }
}

s32 LoopNpcEnterWalkOut_A8(LoopNpcActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc04_018_80192150);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9C50);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B67C8, 0, 0x60);
}

s32 LoopNpcEnterLoop_A8(LoopNpcActor *arg0) {
    arg0->state = 3;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9C50);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B67DC, 0, 0x40);
}

s32 LoopNpcEnterWalkHome_A8(LoopNpcActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B9C50);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc04_018_801B67C8, 1, 0x60);
}

void LoopNpcMain_A8(LoopNpcActor *arg0) {
    D_sc04_018_80192230[arg0->state]();
}

void LoopNpcTalkStart_A8(LoopNpcActor *arg0) {
    arg0->state = 5;
    RunScript((s32) arg0, (s32) &D_sc04_018_801921B8);
}

void LoopNpcTalkCall(LoopNpcActor *arg0) {
    arg0->workE4 = D_sc04_018_80192174[ProgressBucket_2(arg0)];
}

s32 ScriptOnceFlag115(StageActor *arg0, s32 arg1) {
    if (!(GetFlag(0x115, arg1) & 0xFF)) {
        SetFlag(0x115, 1);
        return 1;
    }
    return 0;
}

void LoopNpcHome_A8(LoopNpcActor *arg0) {
    if (IsHourBetween(9, 0x11) != 0) {
        LoopNpcEnterWalkOut_A8(arg0);
    }
}

void LoopNpcWalkOut_A8(LoopNpcActor *arg0) {
    if (StepPathWalk() != 0) {
        LoopNpcEnterLoop_A8(arg0);
    }
}

void LoopNpcLoop_A8(LoopNpcActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        if (IsHourBetween(9, 0x11) == 0) {
            LoopNpcEnterWalkHome_A8(arg0);
            return;
        }
        StartPathWalk(arg0, (s32) &D_sc04_018_801B67DC, 0, 0x40);
    }
}

void LoopNpcTalkEnd_A8(LoopNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        SetScript(arg0, (s32) &D_sc04_018_801B9C50);
    }
}

void LoopNpcWalkHome_A8(LoopNpcActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_sc04_018_80192150);
    }
}

void LoopNpcInit_A8(LoopNpcActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc04_018_80192160) != 0) {
        if (IsHourBetween(9, 0x11) != 0) {
            arg0->state = 3;
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_sc04_018_801B9C50);
            SetNpcHitBox(arg0);
            StartPathWalk(arg0, (s32) &D_sc04_018_801B67DC, 0, 0x40);
        } else {
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_sc04_018_80192150);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &LoopNpcTalk_A8);
    }
}

s32 *LoopNpcTalk_A8(StageActor *arg0) {
    if (arg0->parent->state != 3) {
        return NULL;
    }
    if (DistSqToPlayer(arg0->parent) >= 0x4001) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 NpcLoopWalkEnterHidden(NpcLoopWalkActor *arg0) {
    arg0->state = 1;
    VillagerHideAt(arg0, (s32) &D_sc04_018_8019224C);
}

void NpcLoopWalkEnterLoopA(NpcLoopWalkActor *arg0) {
    arg0->state = 2;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
}

void NpcLoopWalkA(NpcLoopWalkActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(4) != 0) {
            StartPathWalk(o, &D_sc04_018_801B6810, 0, 0x40);
            o->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            StartPathWalk(o, &D_sc04_018_801B681C, 0, 0x40);
            o->stateCount = 2;
        }
        break;
    case 2:
        o->ext0->step = 2;
        if (StepPathWalk(o) != 0) {
            o->stateCount = 3;
        }
        break;
    case 3:
        if (RequestDoorOpen(4) != 0) {
            o->stateCount = 4;
            StartPathWalk(o, &D_sc04_018_801B6810, 1, 0x40);
        }
        break;
    case 4:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            o->state = 5;
            VillagerHideAt(o, &D_sc04_018_8019224C);
        }
        break;
    }
}

void NpcLoopWalkEnterLoopB(NpcLoopWalkActor *arg0) {
    arg0->state = 9;
    arg0->stateCount = 0;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc04_018_801B99A8);
    SetNpcHitBox(arg0);
}

void NpcLoopWalkB(NpcLoopWalkActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(4) != 0) {
            StartPathWalk(o, &D_sc04_018_801B6810, 0, 0x40);
            o->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            StartPathWalk(o, &D_sc04_018_801B681C, 1, 0x40);
            o->stateCount = 2;
        }
        break;
    case 2:
        o->ext0->step = 2;
        if (StepPathWalk(o) != 0) {
            o->stateCount = 3;
        }
        break;
    case 3:
        if (RequestDoorOpen(4) != 0) {
            o->stateCount = 4;
            StartPathWalk(o, &D_sc04_018_801B6810, 1, 0x40);
        }
        break;
    case 4:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            o->state = 0xC;
            VillagerHideAt(o, &D_sc04_018_8019224C);
        }
        break;
    }
}

void NpcLoopWalkMain(NpcLoopWalkActor *arg0) {
    D_sc04_018_80192414[arg0->state]();
}

void NpcLoopWalkDoorTalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_sc04_018_80192270[ProgressBucket_2(arg0)];
}

void NpcLoopWalkLoopATalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_sc04_018_80192270[ProgressBucket_2(arg0)];
}

void NpcLoopWalkLoopBTalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_sc04_018_80192270[ProgressBucket_2(arg0)];
}

s32 ScriptOnceFlag116(NpcLoopWalkActor *arg0, s32 arg1) {
    if (!(GetFlag(0x116, arg1) & 0xFF)) {
        SetFlag(0x116, 1);
        return 1;
    }
    return 0;
}

void NpcLoopWalkDayDoorTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 8;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc04_018_801922E4);
}

void NpcLoopWalkEveningDoorTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 0xE;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc04_018_8019232C);
}

void NpcLoopWalkLoopATalk(NpcLoopWalkActor *arg0) {
    arg0->state = 4;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc04_018_80192334);
}

void NpcLoopWalkLoopBTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 0xB;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc04_018_801923A4);
}

void NpcLoopWalkWaitAfternoon(NpcLoopWalkActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(7, 0x10) == 0) {
        NpcLoopWalkEnterLoopB((s32) arg0);
    }
}

void NpcLoopWalkDayDoorTalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 6;
        VillagerHideAt(arg0, (s32) &D_sc04_018_8019224C);
    }
}

void NpcLoopWalkWaitNight(NpcLoopWalkActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(0x10, 0x14) == 0) {
        NpcLoopWalkEnterHidden((s32) arg0);
    }
}

void NpcLoopWalkEveningDoorTalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 0xC;
        VillagerHideAt(arg0, (s32) &D_sc04_018_8019224C);
    }
}

void NpcLoopWalkWaitDawn(NpcLoopWalkActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(6, 0x14) != 0) {
        NpcLoopWalkEnterLoopA((s32) arg0);
    }
}

void NpcLoopWalkWaitPastSix(NpcLoopWalkActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(6, 7) == 0) {
        arg0->state = 6;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_8019224C);
    }
}

void NpcLoopWalkLoopATalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        SetScript(arg0, (s32) &D_sc04_018_801B99A8);
        arg0->stateCount = 2;
    }
}

void NpcLoopWalkLoopBTalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 9;
        SetScript(arg0, (s32) &D_sc04_018_801B99A8);
        arg0->stateCount = 2;
    }
}

void NpcLoopWalkInit(NpcLoopWalkActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc04_018_8019225C) != 0) {
        if (IsHourBetween(6, 7) != 0) {
            arg0->state = 5;
        } else if (IsHourBetween(7, 0x10) != 0) {
            arg0->state = 6;
        } else if (IsHourBetween(0x10, 0x14) != 0) {
            arg0->state = 0xC;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_sc04_018_8019224C);
        arg0->def->unkC = 0x7FFF;
        SpawnTalkMarker(arg0, (s32) &NpcLoopWalkTalkCheck);
    }
}

s32 *NpcLoopWalkTalkCheck(StageActor *arg0) {
    switch (arg0->parent->state) {
    case 6:
    case 12:
        if (PlayerInDoorFront(arg0) == 0) {
            DoorFrontOccupied(arg0->parent);
            return NULL;
        }
        break;
    case 2:
    case 9:
        if (arg0->parent->stateCount != 2) {
            return NULL;
        }
        if (DistSqToPlayer(arg0->parent) >= 0x4001) {
            return NULL;
        }
        break;
    default:
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 PickByProgressDaytime(void) {
    s32 r;

    r = GetProgress();
    if ((u32)(r - 900) < 110) {
        return 0x65;
    }
    if ((u32)(r - 100) < 30) {
        return 0x28;
    }
    if (g_Daytime == 1) {
        return 0xF;
    }
    return 0x10;
}

void OpenLinkedDoor(StageActor *arg0) {
    AF(arg0->ext0, s32, 0xB0) = 1;
}

void DoorTalkerIdle(StageActor *arg0) {
    AF(arg0->ext0, s32, 0xB0) = 2;
}

s32 VillagerAllocModel(StageActor *arg0, s32 arg1) {
    s16 temp_a1;
    ModelObj *temp_v0;
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 == 0) {
        var_s0 = (s32) &D_sc04_018_801B85A8;
    }
    arg0->ext1 = var_s0;
    if (AF(var_s0, s32, 0) != 0) {
        temp_v0 = AllocActorModel();
        arg0->model = temp_v0;
        if (temp_v0 == 0) {
            RejectSpawn(arg0);
            return 0;
        }
        InitModel(temp_v0, AF(var_s0, s32, 0));
        goto block_6;
    }
block_6:
    temp_a1 = AF(var_s0, s16, 0x12);
    if (temp_a1 != -1) {
        arg0->ext0 = FindActorByKindArg(0x61, (s32) temp_a1);
    }
    return 1;
}

void NpcSetDefScript(StageActor *arg0) {
    SetScript((s32) arg0, AF(arg0->ext1, s32, 4));
}

s32 NpcSetRecordScript(StageActor *arg0) {
    return SetScript(arg0, AF(arg0->ext1, s32, 8));
}

void WalkerTalkCall_1(StageActor *arg0) {
    SetScript((s32) arg0, AF(arg0->ext1, s32, 0xC));
}

s32 PlayerInDoorFront(u8 *arg0) {
    s32 o[2];
    FeSv v;
    void *p;

    p = AF(arg0, void *, 0x64);
    if (AF(AF(p, void *, 0xCC), u16, 2) != 2) {
        return 0;
    }
    v.x = g_PlayerX;
    v.y = D_80126B62;
    v.z = D_80126B66;
    WorldToActorLocal((s32) AF(p, void *, 0xCC), (s32) &v, (s32) o);
    return PointInRectXZ((s32) o, -0xC0, 0x40, -0x60, 0);
}

s32 PickGreeting(o)
    u8 *o;
{
    u8 *g;
    s32 k;
    s32 n, q, r, i;
    s32 h, dd;
    g = &g_Status;
    k = D_sc04_018_801B86BC[AF(AF(o, u8 *, 0xD0), s16, 0x10)];
    if (k == -1) {
        D_sc04_018_801E7998[0] = 0;
        return 0;
    }
    n = GetLastTalked();
    h = g_ClockHour;
    q = n / 24;
    r = n % 24;
    dd = g_Day;
    if (n == 0) {
        i = D_sc04_018_801B86F0[h] - 1;
    } else if (dd - q >= 5) {
        i = 7;
    } else if (dd == q && h - r >= 2) {
        i = 6;
    } else {
        i = AF(g, u8, 0x39);
        i = D_sc04_018_801B86F0[i] - 1;
    }
    D_sc04_018_801E7998[0] = 1;
    return D_sc04_018_801B85BC[i][k];
}

void WalkerTalkPickLine(StageActor *arg0) {
    arg0->workE0 = PickGreeting();
    StampLastTalked((s32) arg0);
}

void StampLastTalked(StageActor *arg0) {
    (*(s16 *)((u8 *)D_800BA2BA + (AF(arg0->ext1, s16, 0x10)) * 4)) = g_ClockHour + (g_Day * 0x18);
}

s16 GetLastTalked(u8 *arg0) {
    return ((s16 *)&D_800BA2BA)[AF(AF(arg0, void *, 0xD0), s16, 0x10) * 2];
}

void ResetKindMain(StageActor *arg0) {
    D_sc04_018_801B8720[arg0->state]();
}

void Unused4B68(void) {
}

void SetDoorByHour(u8 *arg0, s32 arg1, s32 arg2) {
    if ((s32) g_ClockHour >= arg1 && (s32) g_ClockHour < arg2) {
        AF(AF(arg0, void *, 0xCC), s32, 0xB0) = 1;
    } else {
        AF(AF(arg0, void *, 0xCC), s32, 0xB0) = 2;
    }
}

s32 IsHourBetween(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if ((s32) g_ClockHour >= arg0) {
        var_v0 = (s32) g_ClockHour < arg1;
    }
    return var_v0;
}

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MT20;
typedef struct { s16 x, y; s32 pad; } SXY8;
typedef struct { s32 a; s32 b; } P8;
typedef struct { u16 x, y, z, pad; } uV4;
typedef struct { s16 m[3][3]; s32 t[3]; } wMtx;
typedef struct { u8 pad[0x18]; wMtx wsm; } workHead;
typedef struct { u16 v[6]; } u12;
typedef struct { u16 a, b, c, pad; } Rec801AC2F0;
typedef struct { s16 x, y, z, a, b, c, d, e; s32 w; } Arg8C51C;
typedef struct { u8 b[4]; } B4;
typedef struct { s16 v; } S16R;
typedef struct { s16 x, y; u16 c; s16 pad; } Rec8;
typedef struct {
    s16 f0; u8 p2[0xC]; s16 fE; u8 p10[0x20];
    S16R f30[8];
    union { s16 h[8]; S16R r[8]; } f40;
} W80115118;
extern u8 D_sc04_018_801E9968;
extern s16 D_sc04_018_801E778C;
extern u8 *D_sc04_018_801E3D40[];
extern u8 D_sc04_018_801E3D38[];
extern W80115118 D_80115118;
extern s32 D_sc04_018_801B9268[];
extern void GiveItem();
extern s32 GetAverageLevel();
extern s16 D_sc04_018_801B9450[];
extern s32 *func_sc04_018_801EADC4();
extern u8 D_sc04_018_801E7714[];
extern u8 D_sc04_018_801E92B4;
extern u8 D_sc04_018_801E92E0;
extern u8 D_sc04_018_801E96A4;
extern u16 D_800B99D8[];
extern s32 D_sc04_018_801B9428[];
extern s32 D_sc04_018_801B943C[];
extern s32 D_sc04_018_801B9458[];
extern s16 g_ClockMinutes;
extern u8 D_sc04_018_801B9282;
extern u8 D_sc04_018_801B9284;
extern u8 D_sc04_018_801B928E;
extern u8 D_sc04_018_801B9290;
extern u8 D_sc04_018_801B929A;
extern u8 D_sc04_018_801B929C;
extern u8 D_sc04_018_801B92A6;
extern u8 D_sc04_018_801B92A8;
extern s32 ToBcd();
extern u8 D_8011514A;
extern u8 D_8011514C;
extern s16 D_8011515A[];
extern s16 D_8011515C;
extern s16 D_8011515E;
extern u8 D_sc04_018_801E58D0[];
extern u8 D_sc04_018_801E58F0[];
extern u8 D_sc04_018_801E5910[];
extern u8 D_sc04_018_801E56F0[];
extern u8 D_sc04_018_801E5934[];
extern u8 D_sc04_018_801E7034[][0x24];
extern u8 D_sc04_018_801E704F[][0x24];
extern u8 D_sc04_018_801E70B4[];
extern u8 D_sc04_018_801E7274[][0x24];
extern u8 D_sc04_018_801E728A[][0x24];
extern u8 D_sc04_018_801E728F[][0x24];
extern u8 D_sc04_018_801E74B4[][0x24];
extern u8 D_sc04_018_801E74B8[][0x24];
extern u8 D_sc04_018_801E74C0[][0x24];
extern u8 D_sc04_018_801B92CC[];
extern u8 *D_sc04_018_801B92AC[];
extern u8 D_sc04_018_801B92D4[];
extern u8 D_sc04_018_801B92DC[];
extern u8 *D_sc04_018_801B8F0C;
extern u8 *D_sc04_018_801B8F10[];
extern u8 *D_sc04_018_801B8F14[];
extern u8 *D_sc04_018_801B8F44;
extern u8 *D_sc04_018_801B8E84[];
extern s32 g_BgmPackPlaying;
extern s16 D_sc04_018_801E7798;
extern s16 D_sc04_018_801E779C;
extern s16 D_sc04_018_801E77A0;
extern s16 D_sc04_018_801E77A4;
extern s16 D_sc04_018_801E77A8;
extern s16 D_sc04_018_801E77AC;
extern s32 *D_sc04_018_801E7778;
extern u8 D_sc04_018_801E930C;
extern u8 D_sc04_018_801EC928;
extern s32 D_sc04_018_801B946C[];
extern u8 D_sc04_018_801B94A4[];
extern void ShowItemIcon();
extern s32 GetPadPressedDir();
extern s32 AddMoneyClamped(s32 arg0);

typedef union { s16 w; struct { u8 lo, hi; } b; } ClockDiff;

s32 IsClockBetween(s32 a0, s32 a1, s32 a2, s32 a3) {
    ClockDiff lo;
    ClockDiff hi;

    lo.b.hi = a0;
    lo.b.lo = a1;
    hi.b.hi = a2;
    hi.b.lo = a3;
    if (lo.w <= *(s16 *)&g_ClockMinute) {
        if (*(s16 *)&g_ClockMinute < hi.w) {
            return 1;
        }
    }
    return 0;
}

void CollideAhead(StageActor *o, s32 n) {
    SV8 a;
    SV8 b;
    SV8 c;

    a.x = (u16)o->pos[0].h.i;
    a.y = (u16)o->pos[1].h.i;
    a.z = (u16)o->pos[2].h.i;
    b.x = 0;
    b.y = 0;
    b.z = -n;
    FaceHelper(o, &b, &c);
    CollidePath(&a, &c, 0);
}

void SetNpcHitBox(StageActor *arg0) {
    arg0->hitData = (s32) ((s32) &D_sc04_018_801B8728 | 0x40000000);
    arg0->hitState = 0x800;
}

void NpcBodyBoxOff(u8 *arg0) {
    AF(arg0, s16, 0x5C) = 0;
}

void VillagerHideAt(StageActor *arg0, s32 arg1) {
    HideModel(arg0);
    arg0->animTimer = 0;
    arg0->hitState = 0;
    PlaceObject(arg0, arg1);
}

s32 GetProgressBand(void) {
    s32 r;

    r = GetProgress();
    if (r < 0x14) {
        return 0;
    }
    if (r < 0x46) {
        return 1;
    }
    if (r < 0x64) {
        return 2;
    }
    if (r < 0x82) {
        return 3;
    }
    return 4;
}

s32 ProgressBucket(void) {
    s32 r;

    r = GetProgress();
    if (r < 0xC8) {
        return 5;
    }
    if (r < 0x12C) {
        return 0;
    }
    if (r < 0x258) {
        return 1;
    }
    if (r < 0x2BC) {
        return 2;
    }
    if (r < 0x2E4) {
        return 3;
    }
    if (r < 0x384) {
        return 4;
    }
    return 6;
}

s32 ProgressBucket_2(void) {
    s32 r;

    r = GetProgress();
    if (r < 0xC8) {
        return 5;
    }
    if (r < 0x12C) {
        return 0;
    }
    if (r < 0x258) {
        return 1;
    }
    if (r < 0x2B2) {
        return 2;
    }
    if (r < 0x2E4) {
        return 3;
    }
    if (r < 0x384) {
        return 4;
    }
    return 6;
}

s32 GetLateProgressBand(void) {
    s32 r;

    r = GetProgress();
    if (r < 0x3B6) {
        return 0;
    }
    if (r < 0x3E8) {
        return 1;
    }
    if (r < 0x44C) {
        return 2;
    }
    if (r < 0x4B0) {
        return 3;
    }
    return 4;
}

void AdvanceProgress3A2To3AC(s32 arg0, s32 arg1) {
    if (GetProgress(arg0, arg1) == 0x3A2) {
        SetProgress(0x3AC);
    }
}

s32 StartPathWalk(StageActor *o, s16 *t, s32 mode, s32 b) {
    SV8 v;
    s32 n;
    s16 *q;
    AF(o, u8, 0x108) = mode;
    AF(o, s16 *, 0xE8) = t;
    AF(o, u8, 0x109) = b;
    n = t[0];
    if ((mode & 0xFF) == 0) {
        o->work106 = 2;
        o->pos[0].h.i = t[2];
        o->pos[2].h.i = t[3];
        v.x = t[4];
        v.z = t[5];
    } else {
        q = (s16 *)(n * 4 + (s32)t);
        o->work106 = n - 1;
        o->pos[0].h.i = q[0];
        o->pos[2].h.i = q[1];
        v.x = q[-2];
        v.z = q[-1];
    }
    o->model->rot.vy = HeadingToPoint((u8 *)o + 4, &v);
    return StopMotion(o);
}

s32 StepPathWalk(u8 *a) {
    SV8 t;
    s32 s;

    if (GetPlayerAction(a) != 0) {
        return 0;
    }
    if (AF(a, u8, 0x108) == 0) {
        if (*AF(a, s16 *, 0xE8) < AF(a, s16, 0x106)) {
            return 1;
        }
    } else if (AF(a, s16, 0x106) <= 0) {
        return 1;
    }
    t.x = AF(a, u16 *, 0xE8)[AF(a, s16, 0x106) * 2];
    t.z = AF(a, u16 *, 0xE8)[AF(a, s16, 0x106) * 2 + 1];
    s = AF(a, u8, 0x109);
    s <<= 12;
    if (IsPlayerAsleep() != 0) {
        AF(AF(a, u8 *, 0x20), s16, 0x12) = HeadingToPoint(a + 4, &t);
        s *= 8;
    } else {
        AF(AF(a, u8 *, 0x20), s16, 0x12) += TurnStep(AF(AF(a, u8 *, 0x20), s16, 0x12), HeadingToPoint(a + 4, &t), 4);
    }
    SetForwardVelocity(a, -s);
    MoveObject(a);
    AF(a, u16, 0xA) -= 0x10;
    SnapToGround(a);
    if (IsPlayerAsleep() != 0) {
        if (GroundDistSqTo(a, &t) <= 0x1000) {
            if (AF(a, u8, 0x108) == 0) {
                AF(a, s16, 0x106)++;
            } else {
                AF(a, s16, 0x106)--;
            }
        }
    } else {
        if (GroundDistSqTo(a, &t) <= 0x100) {
            if (AF(a, u8, 0x108) == 0) {
                AF(a, s16, 0x106)++;
            } else {
                AF(a, s16, 0x106)--;
            }
        }
    }
    return 0;
}

s32 DoorSwingMode(void) {
    if (PlayerActionBlocksInput() != 0) {
        return 0;
    }
    if (IsPlayerAsleep() != 0) {
        return 2;
    }
    return 1;
}

void VillageStaticPropMain(StageActor *arg0) {
    D_sc04_018_801B8740[arg0->state]();
}

void Unused51F0(void) {
}

void Unused51F8(void) {
}

void Unused5200(void) {
}

void Unused5208(void) {
}

void ResetKindIdle(void) {
}

void ResetKindInit(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ZeroFill((s32) &D_sc04_018_801E7A88, 0x14, arg2, arg3);
    D_sc04_018_801E799C = 0;
    RejectSpawn(arg0);
}

void VillageStaticPropIdle(void) {
}

void VillageStaticPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    ModelObj *temp_v0_2;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_018_801C03D8);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    temp_v0_2 = arg0->model;
    temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x40);
    PlaceObject(arg0, (s32) &D_sc04_018_801B8738);
    arg0->state = 1;
}

void DoorMain(DoorActor *a) {
    s16 v;
    s16 w;
    u32 k;

    v = a->work10A;
    if (v > 0) {
        a->work10A = v - 1;
    }
    w = a->work108;
    if (w != 0) {
        a->step = w;
        a->work108 = 0;
    }
    k = (u32)a->step;
    switch (k) {
    case 1:
        if ((a->state != 2 || a->stateCount == 0) && a->unkEA != k) {
            a->unkEA = k;
            if (a->unkE8 != 0) {
                DoorEnterSwingOpen(a);
                a->unkE8 = 1;
            } else {
                DoorEnterOpen(a);
                a->unkE8 = 1;
            }
        }
        break;
    case 2:
        if ((a->state != 2 || a->stateCount == 0) && a->unkEA != k) {
            a->unkEA = k;
            if (a->unkE8 != 0) {
                DoorEnterSwingShut(a);
                a->unkE8 = 1;
            } else {
                DoorEnterShut(a);
                a->unkE8 = 1;
            }
        }
        break;
    case 3:
        if (a->state != 2 || a->stateCount == 0) {
            DoorEnterOpen(a);
        }
        break;
    case 4:
        if (a->state != 2 || a->stateCount == 0) {
            DoorEnterShut(a);
        }
        break;
    }
    D_sc04_018_801B8A18[a->state](a);
}

void DoorInit(DoorActor *a, s32 arg1) {
    ModelObj *m;
    s16 k;
    s16 *p;

    a->model = m = AllocActorModel(a, arg1);
    if (m == 0) {
        RejectSpawn(a);
        return;
    }
    k = a->param;
    p = &D_sc04_018_801B8788[k];
    switch (k) {
    case 7:
    case 9:
    case 10:
    case 12:
        InitModelKind5(m, *(s32 *)((u8 *)D_sc04_018_801B8748 + *p * 8));
        m->unk04 |= 0x8040;
        break;
    default:
        InitModel(m, *(s32 *)((u8 *)D_sc04_018_801B8748 + *p * 8));
        break;
    }
    MapPartsTmd(*(s32 *)((u8 *)D_sc04_018_801B874C + *p * 8));
    SetModelCullBox(a->model, 0xC8, 0xB4);
    a->hitData = (u32)&D_sc04_018_801B8760 | 0x40000000;
    a->hitState = 0x800;
    a->model->pose = &D_sc04_018_801B877C;
    a->unkE8 = 0;
    AF(a, S12, 0xEC) = D_sc04_018_801B8770;
    a->work10A = 6;
    DoorEnterShut(a);
    a->message = DoorTalkCheck;
}

void DoorClosedTalk(DoorActor *o) {
    switch (o->stateCount) {
    case 0:
        break;
    case 1:
        DoorRunTalkScript(o);
        o->stateCount = 2;
        break;
    case 2:
        if (IsEventDone((s32) o) != 0) {
            EndEvent((s32) o);
            o->stateCount = 0;
        }
        break;
    }
}

void DoorSwingOpen(DoorActor *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;

    if (DoorSwingMode() == 2) {
        DoorEnterOpen(arg0);
    }
    temp_v0 = (u16)arg0->unk84 + 1;
    arg0->unk84 = temp_v0;
    if ((s16) temp_v0 == 8) {
        PlaySoundAtActor(arg0, 0x514, 0);
    }
    temp_v0_2 = (u16)arg0->work100 + (u16)arg0->work102;
    arg0->work100 = temp_v0_2;
    if ((s16) temp_v0_2 >= 0x50) {
        arg0->work100 = 0x50U;
    }
    temp_v0_3 = (u16)arg0->workFE + (u16)arg0->work100;
    arg0->workFE = temp_v0_3;
    if ((s16) temp_v0_3 >= 0x600) {
        DoorEnterOpen(arg0);
    }
    DoorApplySwing(arg0);
}

void DoorOpenIdle(DoorActor *arg0) {
    DoorApplySwing(arg0);
}

void DoorSwingShut(DoorActor *arg0) {
    u16 temp_v0;
    u16 temp_v0_2;

    if (DoorSwingMode() == 2) {
        DoorEnterShut(arg0);
    }
    if (arg0->stateCount == 0) {
        if (TickTimer(arg0) != 0) {
            arg0->stateCount = 1U;
            goto block_5;
        }
    } else {
block_5:
        temp_v0 = (u16)arg0->work100 + (u16)arg0->work102;
        arg0->work100 = temp_v0;
        if ((s16) temp_v0 >= 0x50) {
            arg0->work100 = 0x50U;
        }
        temp_v0_2 = (u16)arg0->workFE - (u16)arg0->work100;
        arg0->workFE = temp_v0_2;
        if ((temp_v0_2 << 0x10) <= 0) {
            PlaySoundAtActor(arg0, 0x515, 0);
            DoorEnterShut(arg0);
            return;
        }
        DoorApplySwing(arg0);
    }
}

void DoorEnterShut(DoorActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 2;
    arg0->stateCount = 0;
    arg0->workFE = 0;
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc04_018_801B874C + ((D_sc04_018_801B8788[arg0->param] * 8)) * 1));
    arg0->hitState = 0x800;
    arg0->step = 0;
    DoorApplySwing(arg0);
}

void DoorEnterOpen(DoorActor *arg0) {
    arg0->state = 4;
    arg0->stateCount = 0;
    arg0->workFE = 0x600;
    arg0->work100 = 0;
    arg0->work102 = 0;
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc04_018_801B8748 + ((D_sc04_018_801B8788[arg0->param] * 8)) * 1));
    arg0->unk84 = 0;
    arg0->hitState = 0;
    arg0->step = 0;
    DoorApplySwing(arg0);
}

void DoorEnterSwingOpen(DoorActor *arg0) {
    arg0->state = 3;
    arg0->stateCount = 0;
    arg0->workFE = 0;
    arg0->work100 = 0;
    arg0->work102 = 2;
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc04_018_801B8748 + ((D_sc04_018_801B8788[arg0->param] * 8)) * 1));
    arg0->unk84 = 0;
    arg0->hitState = 0x800;
    arg0->step = 0;
}

void DoorEnterSwingShut(DoorActor *arg0) {
    arg0->state = 1;
    arg0->timer = 8;
    arg0->workFE = 0x600;
    arg0->stateCount = 0;
    arg0->work100 = 0;
    arg0->work102 = 2;
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc04_018_801B8748 + ((D_sc04_018_801B8788[arg0->param] * 8)) * 1));
    arg0->hitState = 0x800;
    arg0->step = 0;
    DoorApplySwing(arg0);
}

void SetDoorRequest(s32 arg0, s32 arg1) {
    u8 *p;
    u8 *end;

    p = (u8 *)&g_Actors;
    end = p + 0x6480;
    for (; p != end; p += 0x10C) {
        if (*(u16 *)p == 0x61 && AF(p, s16, 0x70) == arg0) {
            AF(p, s32, 0xB0) = arg1;
            return;
        }
    }
}

void RequestDoorHoldOpen(s32 arg0) {
    DoorActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x61, (s32) (s16) arg0);
    if (temp_v0 != 0) {
        if (temp_v0->state == 2) {
            temp_v0->step = 1;
        }
        ExtendDoorHold(arg0, 0x3C);
    }
}

void RequestDoorShut(s16 arg0) {
    DoorActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x61, (s32) arg0);
    if ((temp_v0 != 0) && (temp_v0->state == 4)) {
        temp_v0->step = 2;
    }
}

void RequestDoorSwingOpen(s32 arg0) {
    DoorActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x61, (s16) arg0);
    if (temp_v0 != 0) {
        temp_v0->work108 = 1;
        ExtendDoorHold(arg0, 0x3C);
    }
}

void RequestDoorSwingShut(s16 arg0) {
    DoorActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x61, (s32) arg0);
    if (temp_v0 != 0) {
        temp_v0->work108 = 2;
    }
}

s32 RequestDoorOpen(s32 arg0) {
    DoorActor *t;

    t = FindActorByKindArg(0x61, (s16) arg0);
    if (t == 0) {
        return 1;
    }
    switch (t->state) {
    case 1:
    case 2:
        t->work108 = 1;
        return 0;
    case 3:
        t->work108 = 1;
        return 0;
    case 4:
        t->work108 = 1;
        return 1;
    }
}

void *DoorTalkCheck(StageActor *o) {
    if (D_800B9A08 == 0x3069) return 0;
    if (o->state != 2) return 0;
    if (o->stateCount != 0) return 0;
    if (o->work10A != 0) return 0;
    if (!IsPlayerAtDoor(o)) return 0;
    if (DoorFrontOccupiedTest(o)) return 0;
    o->stateCount = 1;
    ResetScriptVM();
    return &CallActionHandler;
}

s32 IsPlayerAtDoor(StageActor *arg0) {
    s32 o[2];
    FeSv v;

    v.x = g_PlayerX;
    v.y = D_80126B62;
    v.z = D_80126B66;
    WorldToActorLocal(arg0, (s32) &v, (s32) o);
    return PointInRectXZ((s32) o, -0x80, 0x80, -0x60, 0);
}

void DoorRunTalkScript(DoorActor *o) {
    u8 *s1;
    u8 *s0;
    s32 v;
    s1 = &g_Status;
    v = GetProgress();
    s0 = D_sc04_018_801B89D0[o->param];
    switch (o->param) {
    case 9:
        if (s1[0x42] == 0) s0 = &D_sc04_018_801B89A0;
        break;
    case 8:
        if (s1[0x42] == 3) s0 = &D_sc04_018_801B89A0;
        break;
    case 12:
        if ((u32)(v - 300) < 300 && (u8)GetFlag(0xFA) != 0) s0 = &D_sc04_018_801B89B8;
        break;
    case 14:
        if (s1[0x42] == 6) s0 = &D_sc04_018_801B89A0;
        if ((u32)(v - 100) < 500) s0 = &D_sc04_018_801B89B8;
        if (GetLateProgressBand() == 1) s0 = &D_sc04_018_801B89B8;
        break;
    case 13:
        if (s1[0x42] == 2) s0 = &D_sc04_018_801B89A0;
        if (GetProgressBand() == 3) s0 = &D_sc04_018_801B89B8;
        if (GetLateProgressBand() == 1) s0 = &D_sc04_018_801B89B8;
        break;
    }
    RunScript(o, s0);
}

s32 DoorApplySwing(DoorActor *arg0) {
    arg0->unkF4 = (s16) -(s16) (u16)arg0->workFE;
    arg0->model->pose = (s32) ((u8 *)arg0 + 0xEC);
    return DoorUpdateHitState(arg0);
}

s32 DoorUpdateHitState(DoorActor *o) {
    if (o->state == 4 && (s32)o->ext0 != 1) {
        o->hitState = 0;
    } else {
        o->hitState = 0x800;
    }
}

void ClaimDoor(StageActor *arg0, s32 arg1, s32 arg2) {
    DoorActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x61, (s32) (s16) arg1);
    if ((temp_v0 != 0) && ((s32)temp_v0->ext0 == 0)) {
        temp_v0->ext0 = arg2;
        temp_v0->ext1 = arg0;
    }
}

void ReleaseDoor(StageActor *arg0, s32 arg1, s32 arg2) {
    DoorActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x61, (s32) (s16) arg1);
    if ((temp_v0 != 0) && ((s32)temp_v0->ext0 == arg2) && ((s32)temp_v0->ext1 == arg0)) {
        temp_v0->ext0 = 0;
        temp_v0->ext1 = 0;
    }
}

void ExtendDoorHold(s32 arg0, s32 arg1) {
    DoorActor *temp_v0;

    temp_v0 = FindActorByKindArg(0x61, (s32) (s16) arg0);
    if ((temp_v0 != 0) && (temp_v0->work10A < arg1)) {
        temp_v0->work10A = (s16) arg1;
    }
}

void DoorColliderMain(StageActor *arg0) {
    D_sc04_018_801B8A3C[arg0->state]();
}

void DoorColliderInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    arg0->hitData = (s32) ((s32) &D_sc04_018_801B8A2C | 0x40000000);
    arg0->stateCount = 0;
    arg0->timer = 0;
    arg0->hitState = 0x800;
    arg0->state = (u16) (arg0->state + 1);
}

void DoorColliderFollowNearest(StageActor *o) {
    u8 *p;
    u8 *best;
    s32 min;
    s32 d;
    u8 *end;
    p = &g_Actors;
    min = 0x7FFF;
    end = p + 0x6480;
    for (; p != end; p += 0x10C) {
        if (AF(p, u16, 0) == 0x61) {
            d = DistSqToPlayer(p);
            if (d < min) {
                min = d;
                best = p;
            }
        }
    }
    if (min == 0x7FFF) {
        o->hitState = 0;
        return;
    }
    p = best;
    o->pos[0].w = AF(p, s32, 4);
    o->pos[1].w = AF(p, s32, 8);
    o->pos[2].w = AF(p, s32, 0xC);
    AF(o->model, SV8, 0x10) = AF(AF(p, u8 *, 0x20), SV8, 0x10);
    o->model->rot.vy -= AF(p, u16, 0xFE);
    o->hitState = 0x800;
}

s32 DoorFrontOccupied(StageActor *arg0) {
    u16 *temp_a0;

    temp_a0 = (u16 *)arg0->ext0;
    if (temp_a0 != NULL) {
        if (*temp_a0 == 0x61) {
            return DoorFrontOccupiedTest((s32) temp_a0);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

s32 DoorFrontOccupiedTest(StageActor *o) {
    SV8 xy;
    SV8 v;
    u8 *p;
    u8 *q;
    u8 *end;
    p = &g_Actors;
    end = p + 0x6480;
    for (; p != end; p += 0x10C) {
        if (AF(p, u16, 0) == 0) continue;
        if (AF(p, u16, 0) == 0x61) continue;
        if (IsDoorBlockerKind(p) == 0) continue;
        q = AF(p, u8 *, 0x20);
        if (q == 0) continue;
        if (AF(q, s32, 0x24) == 0) continue;
        if (AF(q, s32, 4) < 0) continue;
        v.x = AF(p, s16, 6);
        v.y = AF(p, s16, 0xA);
        v.z = AF(p, s16, 0xE);
        WorldToActorLocal(o, &v, &xy);
        if (PointInRectXZ(&xy, -0xA0, 0x80, -0xC0, 0x80)) return 1;
    }
    return 0;
}

s32 IsDoorBlockerKind(u16 *a) {
    
    u16 *p;
    for (p = (u16 *)&D_sc04_018_801B8A44; (s16)*p != -1; p++) {
        if (*a == (s16)*p) return 1;
    }
    return 0;
}

void ScriptFillPointArg(StageActor *arg0) {
    u16 sp10[3];

    FaceHelper(arg0, (s32) &D_sc04_018_801B87D8, (s32) sp10);
    AF(D_sc04_018_801E7AAC, s32, 4) = (s32) (sp10[0] | ((s16) sp10[2] << 0x10));
}

s16 GetStageMenuChoice(void) {
    return D_sc04_018_801E7030;
}

void OpenStageMenu(s32 arg0) {
    g_WorkPauseBlock = 1;
    g_WorkPauseMenu = 4;
    g_Subscreen.unk0 = 3;
    D_80115112 = 0;
    D_80115126 = arg0;
    g_SubscreenHook = StageMenuFrame;
}

void StageMenuFrame(void) {
    TickPlayTime();
    HudFrame();
    D_sc04_018_801B94B0[D_80115112]();
    StageModeNop();
    D_80115116 += 1;
}

void StageMenuStep_0(void) {
    func_800D24A0(3);
    D_8011511A = 0;
    StageMenuLoadPage();
    D_80115130 = 0;
    D_sc04_018_801E7700 = 0;
    D_80115112 += 1;
}

void StageMenuLoadPage(void) {
    s16 i;
    s16 j;
    s16 lim;
    s16 m;
    s16 n;
    s32 v;
    s16 found;
    u8 *p;
    s32 *rec;
    s32 t;
    s32 x;

    D_sc04_018_801E7030 = 0;
    D_80115118.f0 = 0;
    D_sc04_018_801E7794 = 0;
    v = GetProgress();
    D_80115134 = D_sc04_018_801B9268[D_80115126];
    if (D_80115126 != 3) {
        lim = 3;
    } else {
        lim = 4;
    }
    for (i = 0; i < 8; i++) {
        if (i < lim) {
            D_80115138[i] = *(u16 *)(D_80115134 + i * 32);
            D_80115118.f40.h[i] = *(u16 *)(D_80115134 + i * 32 + 2);
        } else {
            D_80115118.f40.r[i].v = 0;
            D_80115138[i] = 0;
        }
        D_80115118.f30[i].v = 0;
        D_80115140[i] = 0;
    }
    if (D_80115126 == 3) {
        if (GetFlag(0x11D) & 0xFF) {
            GiveItem(0x23);
            if ((GetFlag(0x1D) & 0xFF) && (GetFlag(0x1E) & 0xFF) && (GetFlag(0x1F) & 0xFF)
                && (GetFlag(0x20) & 0xFF) && (GetFlag(0x21) & 0xFF)
                && ((GetFlag(0x1B) & 0xFF) || (GetFlag(0x1C) & 0xFF))) {
                GiveItem(0x29);
            }
            if (GetAverageLevel() >= 0x1B) {
                GiveItem(0x2A);
            }
            i = 0;
            j = 0;
            for (; i < 0x2A; i++) {
                if (GetVar(i + 0x63) & 0x40) {
                    j++;
                }
            }
            if (j >= 0x2A) {
                GiveItem(0x2B);
            }
        }
        n = 0;
        for (i = 0; i < 7; i++) {
            D_sc04_018_801E77B0[i] = 0;
        }
        for (j = 0; j < 4; j++) {
            if (v < D_sc04_018_801B9450[j]) {
                break;
            }
        }
        m = j + 2;
        if (GetFlag(0x11D) & 0xFF) {
            m = 6;
        }
        for (i = 0; i < m; i++) {
            found = 0;
            p = D_sc04_018_801E3D40[i];
            j = 0;
            if (D_sc04_018_801E3D38[i] != 0) {
                do {
                    if (GetVar(*p++ + 0x62) & 0x80) {
                        found = 1;
                        break;
                    }
                    j++;
                } while (j < D_sc04_018_801E3D38[i]);
            }
            if (found) {
                D_sc04_018_801E77B0[n++] = i;
            }
        }
        found = 0;
        p = D_sc04_018_801E3D40[6];
        j = 0;
        if (D_sc04_018_801E3D38[6] != 0) {
            do {
                if (GetVar(*p++ + 0x62) & 0x80) {
                    found = 1;
                    break;
                }
                j++;
            } while (j < D_sc04_018_801E3D38[6]);
        }
        if (found) {
            D_sc04_018_801E77B0[n++] = 6;
        }
        D_80115118.f40.h[1] = n | 0x100;
    }
    for (i = 0; i < 6; i++) {
        D_sc04_018_801E7774[i] = 0;
    }
    if (D_80115126 == 4) {
        rec = func_sc04_018_801EADC4();
        if (rec != 0) {
            i = 0;
            do {
                t = rec[2];
                if ((u32)(t - 10) < 2) {
                    D_sc04_018_801E7774[t - 6] = rec;
                } else {
                    D_sc04_018_801E7774[i++] = rec;
                }
                rec += 4;
            } while (rec[-4] != 0);
        }
    }
    if (D_80115126 == 5) {
        rec = (s32 *)D_sc04_018_801E7714;
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                rec[2] = 9;
                if (v < 600) {
                    rec[1] = (s32)&D_sc04_018_801E92B4;
                } else {
                    rec[1] = (s32)&D_sc04_018_801E92E0;
                }
                D_sc04_018_801E7774[0] = rec;
                break;
            case 1:
                rec[2] = 0xB;
                if ((GetFlag(0x11A) & 0xFF) && g_Money >= 0x32U) {
                    rec[1] = (s32)&D_sc04_018_801E9968;
                } else {
                    SetFlag(0x11A, 0);
                    rec[1] = (s32)&D_sc04_018_801E96A4;
                }
                D_sc04_018_801E7774[1] = rec;
                break;
            case 2:
                rec[2] = 3;
                rec[1] = D_sc04_018_801B9428[D_800B99D8[0] % 5];
                D_sc04_018_801E7774[2] = rec;
                break;
            case 3:
                rec[2] = 0x19;
                for (j = 0; j < 4; j++) {
                    if (v < D_sc04_018_801B9450[j]) {
                        break;
                    }
                }
                x = D_sc04_018_801B9458[j];
                if (x != 0) {
                    rec[1] = x;
                    D_sc04_018_801E7774[3] = rec;
                }
                break;
            case 4:
                if (v < 0x3B6) {
                    rec[2] = 0xC;
                    rec[1] = D_sc04_018_801B943C[g_WorkStageTick[0] % 5];
                    D_sc04_018_801E7774[4] = rec;
                }
                break;
            }
            rec += 4;
        }
    }
    D_sc04_018_801E778C = 0;
    if (D_80115126 == 0) {
        if (g_Weekday == 4) {
            D_sc04_018_801E778C = 0x14;
        }
        if (v < 600) {
            D_sc04_018_801B9282 = D_sc04_018_801B928E = D_sc04_018_801B929A = D_sc04_018_801B92A6 = 6;
            D_sc04_018_801B9284 = D_sc04_018_801B9290 = D_sc04_018_801B929C = D_sc04_018_801B92A8 = 8;
        } else {
            D_sc04_018_801B9282 = D_sc04_018_801B928E = D_sc04_018_801B929A = D_sc04_018_801B92A6 = 7;
            D_sc04_018_801B9284 = D_sc04_018_801B9290 = D_sc04_018_801B929C = D_sc04_018_801B92A8 = 0x6D;
        }
    }
    if (D_80115126 == 1 && g_ClockMinutes >= 0x438) {
        D_sc04_018_801E778C = 3;
    }
    StageMenuFillList();
}

void StageMenuFillList(void) {
    u8 *a = D_sc04_018_801E58D0;
    u8 *bb = D_sc04_018_801E58F0;
    s16 i;
    s16 j;
    s16 m;
    s16 n;
    s16 f;
    s16 price;
    s16 disc;
    s32 r;
    s32 k;
    u8 id;
    u8 w;
    u8 *p;
    u8 *s;
    u8 *d;
    u8 *list;
    s32 *e;

    if (D_80115126 == 4) {
        p = D_sc04_018_801E5910;
    } else if (D_80115126 == 5) {
        p = D_sc04_018_801E5934;
    } else {
        p = D_sc04_018_801E56F0;
    }
    for (i = 0; i < 16; i++) {
        strcpy(D_sc04_018_801E7034[i], a);
        strcpy(D_sc04_018_801E7274[i], bb);
        strcpy(D_sc04_018_801E74B4[i], p);
    }
    switch (D_80115126) {
    case 0:
        if (GetFlag(0xFB) & 0xFF) {
            i = 1;
        } else {
            i = (u32)GetProgress() >= 600;
        }
        if (GetFlag(0x9B) & 0xFF) {
            i |= 2;
        }
        if ((u8)GetVar(0x5B) >= 3) {
            i |= 4;
        }
        n = D_sc04_018_801B92CC[i];
        D_8011515A[0] = n | 0x100;
        list = D_sc04_018_801B92AC[i];
        D_sc04_018_801E76F4 = list;
        break;
    case 1:
        n = 7;
        if ((u32)GetProgress() < 600) {
            n = 5;
        }
        list = D_sc04_018_801B92D4;
        D_8011515A[0] = n | 0x100;
        D_sc04_018_801E76F4 = list;
        break;
    case 5:
        list = D_sc04_018_801B92DC;
        D_sc04_018_801E76F4 = list;
        n = 7;
        break;
    default:
        n = 0;
        break;
    }
    for (i = 0; i < n; i++) {
        k = list[i];
        s = (u8 *)D_8010EDE8[k].v;
        d = D_sc04_018_801E7034[i];
        while (*s != 0) {
            *d++ = *s++;
            *d++ = *s++;
        }
        disc = D_sc04_018_801E778C;
        if (disc != 0) {
            if (D_80115126 == 0) {
                price = D_8010EDEC[k].v * (100 - disc) / 100;
            } else {
                price = D_8010EDEC[k].v - disc;
            }
        } else {
            price = D_8010EDEC[k].v;
        }
        r = ToBcd(price, 0);
        m = -0x1000;
        for (j = 3; j >= 0; j--) {
            if ((u16)r & m) {
                break;
            }
            m >>= 4;
        }
        d = D_sc04_018_801E704F[i];
        for (m = 0; m < j + 1; m++, r = (u16)r >> 4) {
            *d-- = (r & 0xF) + 0x4F;
            *d-- = 0x82;
        }
        d[0] = 0x46;
        d[-1] = 0x81;
    }
    w = D_sc04_018_801E77B0[D_8011514A];
    list = D_sc04_018_801E3D40[w];
    n = D_sc04_018_801E3D38[w];
    D_sc04_018_801E76FC = list;
    D_8011515E = n | 0x100;
    if (D_80115126 == 0 && func_800D0F8C(0xA) != 0) {
        strcpy(D_sc04_018_801E70B4, D_sc04_018_801B8F0C);
    }
    if (D_80115126 == 3) {
        for (i = 0; i < n; i++) {
            k = list[i];
            s = (u8 *)D_8010F468[k].v;
            d = D_sc04_018_801E7274[i];
            while (*s != 0) {
                *d++ = *s++;
                *d++ = *s++;
            }
            id = k;
            j = (u8)GetVar(id + 0x62);
            if (j & 0x80) {
                if (!(j & 0x40)) {
                    r = ToBcd(D_800A6586[id], 0);
                    m = -0x1000;
                    for (j = 3; j >= 0; j--) {
                        if ((u16)r & m) {
                            break;
                        }
                        m >>= 4;
                    }
                    d = D_sc04_018_801E728F[i];
                    for (m = 0; m < j + 1; m++, r = (u16)r >> 4) {
                        *d-- = (r & 0xF) + 0x4F;
                        *d-- = 0x82;
                    }
                    d[0] = 0x46;
                    d[-1] = 0x81;
                } else {
                    strcpy(D_sc04_018_801E728A[i], D_sc04_018_801B8F0C + 2);
                }
            } else {
                strcpy(D_sc04_018_801E7274[i], D_sc04_018_801B8F10[0]);
            }
        }
        if ((u16)D_8011511A != 1 && (u16)D_8011511A != 2) {
            for (i = 0, j = 0; i < 64; i++) {
                if (GetVar(i + 0x63) & 0x40) {
                    D_sc04_018_801E77B8[j++] = i;
                }
            }
            D_8011515C = j | 0x100;
            if (D_8011514C >= j) {
                if (j != 0) {
                    D_8011514C = j - 1;
                } else {
                    D_8011514C = 0;
                }
            }
        }
    }
    if (D_80115126 == 4) {
        for (i = 0; i < 6; i++) {
            s = D_sc04_018_801B8F14[i];
            d = D_sc04_018_801E74B8[i];
            d[0] = s[0];
            d[1] = s[1];
            d = D_sc04_018_801E74B8[i] + 4;
            e = D_sc04_018_801E7774[i];
            if (e != 0) {
                s = D_sc04_018_801B8E84[e[2]];
                while (*s != 0) {
                    *d++ = *s++;
                    *d++ = *s++;
                }
            } else {
                strcpy(D_sc04_018_801E74B8[i] + 0x16, D_sc04_018_801B8F14[i + 6]);
            }
        }
    }
    if (D_80115126 == 5) {
        for (i = 0; i < 6; i++) {
            d = D_sc04_018_801E74B4[i];
            if (i == 0) {
                s = D_sc04_018_801B8F44;
            } else {
                s = D_sc04_018_801B8F10[i];
                d += 8;
            }
            while (*s != 0) {
                *d++ = *s++;
                *d++ = *s++;
            }
            if (D_sc04_018_801E7774[i] != 0) {
                strcpy(D_sc04_018_801E74C0[i], D_sc04_018_801B8E84[D_sc04_018_801E7774[i][2]]);
            }
        }
    }
}

extern s32 StageMenuInput(void);
extern s32 StageMenuGetMessage(s16, s16);

static inline s32 get_p_801877B0(s32 k, s32 a) {
    if (D_sc04_018_801E7700 != 0) {
        return D_sc04_018_801E7700;
    }
    return StageMenuGetMessage(k, a);
}

void StageMenuStep_2(void) {
    u8 unused[8];
    s16 r;
    s32 p;
    s32 a;
    u8 k;
    s32 *q;
    u16 *w;

    D_801151D0 = D_801151C8[g_WorkFrame];
    r = StageMenuInput();
    StageMenuDraw();
    a = GetColumnEntry(D_8011511A);
    k = D_80115138[(u16)D_8011511A];
    p = get_p_801877B0(k, a);
    if (p != 0) {
        q = &D_80115130;
        if (p != *q) {
            *q = p;
            CloseMessage0();
            D_sc04_018_801E7704 = OpenMessageAt(p, &D_sc04_018_801B9410);
        }
    }
    UpdateMessage0();
    if (r < 0) {
        CloseMessage0();
        g_WorkPauseBlock = 0;
        if (D_sc04_018_801E7030 == 0) {
            PlaySoundId(0x474, 0);
        }
        w = &D_80115112;
        *w += 2;
    }
}

void StageMenuStep_3(void) {
    u8 unused[8];
    s16 v;
    s16 a;
    s16 b;
    u8 s;
    u16 *w;
    s32 n;

    D_801151D0 = D_801151C8[g_WorkFrame];
    if (D_80115126 == 4) {
        if (GetMessageAnswer(D_sc04_018_801E7704) == 0) {
            goto end;
        }
        if (D_80115148[0] == 0) {
            if (D_sc04_018_801E7700 == (s32)&D_sc04_018_801EC928) {
                D_sc04_018_801E7708 = 0x60;
                D_sc04_018_801E7710 = 0;
                D_sc04_018_801E770C = 0;
                D_sc04_018_801E7700 = 0;
                if (g_BgmPackPlaying == 0x16) {
                    D_sc04_018_801E7790 = 1;
                    RequestBgmPack(0x35);
                } else {
                    D_sc04_018_801E7790 = 0;
                }
                n = 6;
            } else {
                n = D_80115112 - 1;
            }
        } else {
            D_sc04_018_801E7700 = 0;
            ShowItemIcon(0x12);
            PlaySoundId(0x46F, 0);
            D_8011511A = 0;
            n = D_80115112 - 1;
        }
        D_80115112 = n;
        goto block;
    } else if (D_80115126 == 5) {
        if (D_sc04_018_801E7700 != 0) {
            D_sc04_018_801E77AC = GetMessageAnswer(D_sc04_018_801E7704);
            if (D_sc04_018_801E77AC != 0) {
                D_sc04_018_801E7700 = 0;
            }
            goto end;
        }
        if (!(GetPadPressedDir(0) & 0x50) && D_sc04_018_801E77AC <= 0) {
            goto end;
        }
        switch (D_sc04_018_801E7794) {
        case 0:
            D_sc04_018_801E7794 = -1;
            break;
        case 1:
            if (D_sc04_018_801E77AC < 0) {
                D_sc04_018_801E7700 = (s32)&D_sc04_018_801E930C;
            } else if (D_sc04_018_801E77AC == 1) {
                D_sc04_018_801E7030 = 1;
                CloseMessage0();
                w = &D_80115112;
                n = *w;
                g_WorkPauseBlock = 0;
                *w = n + 1;
            } else {
                D_sc04_018_801E7794 = -2;
            }
            break;
        case 2:
            D_sc04_018_801E77A8 = 0;
            D_sc04_018_801E7798 = 0;
        case 5:
        case 6:
            D_sc04_018_801E7794 = (D_sc04_018_801E7794 + 1) | 0x100;
            break;
        case 3:
            if (D_sc04_018_801E77AC == 1) {
                D_sc04_018_801E7794++;
                if (D_sc04_018_801E77A8 == 0) {
                    if ((s16)AddMoneyClamped(-10) != 0) {
                        PlaySoundId(0x472, 0);
                        D_sc04_018_801E7794 = 0x10C;
                        break;
                    }
                    PlaySoundId(0x5EE, 0);
                    D_sc04_018_801E7798 = 0;
                    D_sc04_018_801E77A8 = 0;
                    v = rand() % 9 + 3;
                    D_sc04_018_801E779C = v;
                    SetMessageNumber(v, 0);
                } else {
                    SetMessageNumber(D_sc04_018_801E779C, 0);
                    D_sc04_018_801E7794 = 0x106;
                    break;
                }
            }
            D_sc04_018_801E7794 = (D_sc04_018_801E7794 + 1) | 0x100;
            break;
        case 4:
        case 12:
        case 13:
            if (D_sc04_018_801E7798 != 0) {
                AddMoneyClamped(D_sc04_018_801E7798);
                PlaySoundId(0x5EE, 0);
            }
            D_sc04_018_801E7794 = -1;
            break;
        case 7:
            D_sc04_018_801E77A4 = D_sc04_018_801E77AC - 1;
            v = rand() % 13 + 1;
            D_sc04_018_801E77A0 = v;
            SetMessageNumber(v, 0);
            D_sc04_018_801E7794 = (D_sc04_018_801E7794 + 1) | 0x100;
            break;
        case 8:
        case 9:
            a = D_sc04_018_801E779C;
            b = D_sc04_018_801E77A0;
            if (a == b) {
                v = rand() % 13 + 1;
                D_sc04_018_801E77A0 = v;
                SetMessageNumber(v, 0);
                D_sc04_018_801E7794 = 0x109;
                break;
            }
            if ((D_sc04_018_801E77A4 == 0 && a < b) || (D_sc04_018_801E77A4 != 0 && b < a)) {
                if (D_sc04_018_801E7798 == 0) {
                    D_sc04_018_801E7798 = 10;
                }
                D_sc04_018_801E7798 <<= 1;
                SetMessageNumber(D_sc04_018_801E7798, 0);
                PlaySoundId(0x5EE, 0);
                if (D_sc04_018_801E7798 >= 0x2800) {
                    SetFlag(0x11A, 1);
                    D_sc04_018_801E7794 = 0x10D;
                    D_sc04_018_801E7778[1] = (s32)&D_sc04_018_801E9968;
                } else {
                    D_sc04_018_801E77A8++;
                    s = D_sc04_018_801B94A4[D_sc04_018_801E77A8];
                    D_sc04_018_801E779C = rand() % (9 - s * 2) + (s + 3);
                    SetMessageNumber(D_sc04_018_801E7798, 0);
                    D_sc04_018_801E7794 = 0x10A;
                }
            } else {
                D_sc04_018_801E7798 = 0;
                D_sc04_018_801E77A8 = 0;
                D_sc04_018_801E7794 = 0x10B;
                PlaySoundId(0xC62, 0);
            }
            break;
        case 10:
        case 11:
            D_sc04_018_801E7794 = 0x103;
            break;
        }
        if (D_sc04_018_801E7794 < 0) {
            ShowItemIcon(10);
            if (D_sc04_018_801E7794 == -1) {
                PlaySoundId(0x46F, 0);
            }
            w = &D_80115112;
            n = *w;
            D_sc04_018_801E7794 = 0;
            *w = n - 1;
        }
        if (D_sc04_018_801E7794 >= 0x100) {
            D_sc04_018_801E7794 &= 0xFF;
            D_sc04_018_801E7700 = D_sc04_018_801B946C[D_sc04_018_801E7794];
        }
    block:
        if (D_sc04_018_801E7700 != 0) {
            D_80115130 = D_sc04_018_801E7700;
            CloseMessage0();
            D_sc04_018_801E7704 = OpenMessageAt(D_sc04_018_801E7700, &D_sc04_018_801B9410);
        }
    } else {
        if (D_sc04_018_801E7700 != 0) {
            if (GetMessageAnswer(D_sc04_018_801E7704) != 0) {
                D_sc04_018_801E7700 = 0;
            }
        } else if (GetPadPressedDir(0) & 0x50) {
            if (D_80115138[(u16)D_8011511A] == 8) {
                StageMenuConfirm(0xF, (s16)GetColumnEntry(D_8011511A));
            }
            if (D_sc04_018_801E7030 != 0) {
                CloseMessage0();
                g_WorkPauseBlock = 0;
                PlaySoundId(0x474, 0);
                n = D_80115112 + 1;
            } else {
                PlaySoundId(0x46F, 0);
                n = D_80115112 - 1;
            }
            D_80115112 = n;
        }
    }
end:
    StageMenuDraw();
    UpdateMessage0();
}

void StageMenuStep_6(void) {
    u8 unused[8];
    s32 r;
    s32 n;
    s32 t;
    s16 c;
    Player *m;

    D_801151D0 = D_801151C8[g_WorkFrame];
    m = &g_Player;
    if (D_sc04_018_801E7708 != 0) {
        D_sc04_018_801E7708--;
        r = GetColumnEntry(D_8011511A);
        if ((s16)r != 3) {
            n = 8;
            t = 0x3E7;
        } else {
            n = 3;
            t = 0x18;
        }
        c = D_sc04_018_801E7708;
        if (c >= 0x3F) {
            if (D_sc04_018_801E770C != 0xFF) {
                D_sc04_018_801E770C += 0x10;
                if (D_sc04_018_801E770C >= 0x100) {
                    D_sc04_018_801E770C = 0xFF;
                }
            } else {
                D_sc04_018_801E7710 += 0x10;
                if (D_sc04_018_801E7710 >= 0x100) {
                    D_sc04_018_801E7710 = 0xFF;
                }
            }
        } else if (c < 0x20) {
            if (D_sc04_018_801E7710 != 0) {
                D_sc04_018_801E7710 -= 0x10;
                if (D_sc04_018_801E7710 < 0) {
                    D_sc04_018_801E7710 = 0;
                }
            } else {
                D_sc04_018_801E770C -= 0x10;
                if (D_sc04_018_801E770C < 0) {
                    D_sc04_018_801E770C = 0;
                }
            }
        } else if (c == 0x30) {
            AddHp(m, D_sc04_018_801B9414[(s16)r], 1);
            AddWakeGauge(m, 0x1000000, 1);
            if ((s16)r == 2) {
                CurePlayerPoison();
            }
            func_sc04_018_801EA0E4(n);
            AddBp(m, t);
        }
        StageMenuDrawFadeQuad();
        if (D_sc04_018_801E7708 == 0 && GetDeadline8Passed(n) != 0) {
            ExpireDeadline8();
            CloseMessage0();
            g_WorkPauseBlock = 0;
            D_80115112 = 4;
            return;
        }
    } else if (D_sc04_018_801E7700 == 0) {
        D_80115130 = D_sc04_018_801E7700 = (s32)&D_sc04_018_801EC970;
        CloseMessage0();
        D_sc04_018_801E7704 = OpenMessageAt(D_sc04_018_801E7700, &D_sc04_018_801B9410);
        if (D_sc04_018_801E7790 != 0) {
            RequestBgmPack(0x16);
        }
    } else if (GetMessageAnswer(D_sc04_018_801E7704) != 0) {
        D_sc04_018_801E7700 = 0;
        PlaySoundId(0x46F, 0);
        D_8011511A = 0;
        D_80115112 = 2;
    }
    StageMenuDraw();
    UpdateMessage0();
}

s32 StageMenuInput(void) {
    s32 pad;
    s32 rep;
    s16 *q;
    s32 r;
    s32 idx;
    s16 kind;
    s16 moved;
    u8 *a;
    u8 *b;
    u8 c;
    u8 e;
    s16 d;
    s32 m;

    moved = 0;
    pad = GetPadPressedDirWide(0);
    if ((u16)pad != 0) {
        D_sc04_018_801E7700 = 0;
    }
    rep = GetPadHeldDirWide(0);
    q = &D_8011511A;
    r = GetColumnEntry(*q);
    idx = (u16)*q;
    kind = D_80115138[idx];
    if (pad & 0x40) {
        d = StageMenuConfirm(kind, (s16)r);
        if (d != 0) {
            return d;
        }
        return 0;
    }
    if (pad & 0x10) {
        
        if (kind < 7) {
            return -1;
        }
        PlaySoundId(0x473, 0);
        if (kind != 13) {
            *q = 0;
        } else {
            *q = 1;
        }
        return 0;
    }
    a = (u8 *)&D_8011511A + 0x2E + idx * 2;
    b = (u8 *)&D_8011511A + 0x3E + idx * 2;
    if ((u16)rep != 0) {
        if ((u16)rep == D_80115120) {
            if (--D_80115122 == 0) {
                pad = rep & 0xF000;
                D_80115122 = 3;
            }
        } else {
            D_80115120 = rep;
            D_80115122 = 8;
        }
    } else {
        D_80115120 = 0;
        D_80115122 = 12;
    }
    if (pad & 0x1000) {
        a[0]--;
        moved = 1;
        if (a[0] >= 0x80) {
            if (kind < 10) {
                a[0] = b[0] - 1;
            } else {
                a[0] = 0;
                moved = 0;
            }
        }
    }
    if (pad & 0x4000) {
        c = a[0];
        a[0] = c + 1;
        moved = 1;
        if (a[0] >= b[0]) {
            if (kind < 10) {
                a[0] = 0;
            } else {
                a[0] = c;
                moved = 0;
            }
        }
    }
    if (kind == 7 || kind == 8) {
        if (pad & 0x8000) {
            a[1]--;
            moved = 1;
            if (a[1] >= 0x80) {
                a[1] = b[1] - 1;
            }
        }
        if (pad & 0x2000) {
            a[1]++;
            moved = 1;
            if (a[1] >= b[1]) {
                a[1] = 0;
            }
        }
    } else {
        e = a[0];
        m = (u16)D_8011511A;
        d = (s8)e - (s8)D_80115140[m];
        if (d >= 6) {
            D_80115140[m] = e - 5;
        } else if (d < 0) {
            D_80115140[m] = e;
        }
    }
    if (moved) {
        PlaySoundId(0x45A, 0);
        if (kind == 12) {
            D_8011514E = 0;
            D_80115143 = 0;
            StageMenuFillList();
        }
    }
    return 0;
}

void StageMenuDraw(void) {
    typedef struct { s32 w; } W1;
    u8 *q;
    u8 *p;
    s16 i;
    s16 n;
    s16 m;

    q = (u8 *)D_80115134;
    p = DrawMessage0(D_801151D0, &g_FrontOt[g_WorkFrame], 2);
    if (D_sc04_018_801E7794 == 3 || D_sc04_018_801E7794 == 7) {
        p = func_800D27DC(2, p, &D_sc04_018_801B8AB4, 1, 0);
    } else {
        p = func_800D27DC(2, p, &D_sc04_018_801B8AA0, 1, 0);
    }
    p = DrawBalloonFrame(p, g_FrontOtOrg[g_WorkFrame].ot + 2, &D_sc04_018_801B9408, 0);
    if (D_80115126 == 3) {
        if ((u16)D_8011511A == 3) {
            p = StageMenuDrawPanel(p, &D_sc04_018_801B9188, 3);
            n = 3;
        } else {
            n = 4;
        }
    } else {
        n = 3;
    }
    i = 0;
    if (n != 0) {
        m = n;
    top:
        if (((s16 *)D_80115158)[i] == 0) goto skip;
        p = StageMenuDrawPanel(p, q, i);
        do {
        skip:
            i++;
            q += 0x20;
        } while (0);
        if (i < m) goto top;
    }
    SetDrawMode(p, 0, 0, 0x15, 0);
    *(u32 *)p = 0x02000000;
    ((PTag *)p)->addr = ((PTag *)&g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot[2])->addr;
    ((PTag *)&g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot[2])->addr = (u32)p;
    p += 0x28;
    ((W1 *)&D_801151D0)->w = (s32)p;
}

u8 *StageMenuDrawPanel(u8 *p, u8 *t, s32 id0) {
    s16 id = id0;
    u8 buf[0x48];
    u32 col;
    s32 a;
    s16 f;
    s32 c;
    u8 d;
    s16 *xy;
    s16 i;
    s32 r;

    a = (u8)-((u16)D_8011511A != id);
    
    SjisToGlyphs(AF(t, s32, 0x14), buf);
    f = a;
    p = func_800D2650(p, buf, AF(t, s16, 0x10), AF(t, s16, 0x12), 1, (u8)a ? 0x585858 : 0x808080);
    
    p = (u8 *)StageMenuDrawCursor((Sprt *)p, AF(t, u16 *, 0x18), id, AF(t, u8 *, 8), f ? 0x585858 : 0x808080);
    i = 0; c = f; xy = AF(t, s16 *, 0x18);
    for (; ; xy += 2) {
        r = StageMenuGetItemText(AF(t, s32 *, 0x1C), AF(t, s16, 0), id, i++, &col);
        if (r == 0) break;
        if (r < 0) {
            SjisToGlyphs(r, buf);
            if (c) col -= 0x282828;
            p = func_800D2650(p, buf, xy[0], xy[1], 1, col);
        }
    }
    d = f;
    p = func_800D27DC(d != 0, p, AF(t, u8 *, 4), AF(t, s16, 0xC), 0);
    return func_800D29F8(d, p, AF(t, u8 *, 8), AF(t, s16, 0xE), 0);
}

s32 StageMenuGetItemText(s32 *tbl, s16 kind, s16 id, s16 idx, u32 *col) {
    s32 ret;
    s16 cnt;
    s16 j;
    s32 v;
    s32 a;
    u8 k;
    s32 ok;
    s32 t;

    *col = 0x808080;
    cnt = D_80115158[id].hi * (u8)D_80115158[id].lo;
    ret = 0;
    switch (kind) {
    case 10:
    case 11:
    case 13:
        j = idx + D_80115140[id];
        if (idx < 6 && j < cnt) {
            ret = tbl[j];
        }
        break;
    case 12:
        j = idx + D_80115140[id];
        if (idx < 6 && j < cnt) {
            ret = tbl[D_sc04_018_801E77B0[j]];
        }
        break;
    case 7:
    case 8:
        if (idx < 12) {
            k = GetVar(D_sc04_018_8018E2C8[idx]);
            if (k == 0) {
                return 1;
            }
            ret = D_8010EDE8[k].v;
        }
        break;
    case 14:
        j = idx + D_80115140[id];
        if (idx < 6 && j < cnt) {
            v = D_sc04_018_801E77B8[j];
            a = v + 0x63;
            if (v < 0 || !(GetVar(a) & 0x40)) {
                ret = D_sc04_018_801B8F08;
            } else {
                ret = D_8010F468[v + 1].v;
                if (GetVar(a) & 0x20) {
                    *col = 0x804040;
                }
            }
        }
        break;
    default:
        t = idx;
        if (kind == 5) {
            ok = t < 4;
        } else {
            ok = t < 3;
        }
        if (ok) {
            ret = tbl[idx];
        }
        break;
    }
    return ret;
}

s32 StageMenuGetMessage(s16 kind, s16 i) {
    s32 ret;
    u8 v;
    s32 n;
    s32 *p;

    ret = (s32)&D_801117EC;
    switch (kind) {
    case 10:
        if (D_80115126 != 5) {
            v = D_sc04_018_801E76F4[i];
            ret = D_sc04_018_8018E388[v];
        } else {
            ret = D_sc04_018_801B93D4[i];
        }
        break;
    case 7:
        v = GetVar(D_sc04_018_8018E2C8[i]) ;
        if (v == 0) {
            break;
        }
        if (D_8010EDEE[v].v != 0 && D_80115126 == D_8010EDF2[v].v) {
            ret = StageMenuPageText((i & 3) + 6);
            SetMessageNumber(D_8010EDEE[v].v, 0);
        } else {
            ret = StageMenuPageText(5);
        }
        break;
    case 8:
        if (D_80115148[0] != 0) {
            v = GetVar(D_sc04_018_8018E2C8[i]) ;
            if (v == 0) {
                break;
            }
            if (D_8010EDEE[v].v != 0 && D_80115126 == D_8010EDF2[v].v) {
                ret = StageMenuPageText((i & 3) + 6);
                SetMessageNumber(D_8010EDEE[v].v, 0);
            } else {
                ret = StageMenuPageText(5);
            }
        } else {
            v = GetVar(D_sc04_018_8018E2C8[i]) ;
            if (v != 0) {
                ret = D_sc04_018_8018E388[v];
            }
        }
        break;
    case 13:
        v = D_sc04_018_801E76FC[i];
        if (GetVar(v + 0x62) & 0x80) {
            ret = D_sc04_018_801E3D58[v];
        }
        break;
    case 14:
        v = D_sc04_018_801E77B8[i];
        if (v == 0xFF) {
            break;
        }
        v++;
        if ((GetVar(v + 0x62) & 0xF0) == 0xC0) {
            ret = StageMenuPageText((i & 1) | 6);
            SetMessageNumber((s16)(D_800A6586[v] * 9 / 10), 0);
        } else if ((GetVar(v + 0x62) & 0xF0) == 0xE0) {
            ret = (s32)&D_sc04_018_801E8CEC;
        }
        break;
    case 11:
        if (D_80115126 == 4) {
            if (D_80115148[0] == 0) {
                ret = (s32)&D_sc04_018_801ECAA8;
                if (D_sc04_018_801E7774[i] == 0) {
                    ret = D_sc04_018_801B93F0[i];
                }
            } else {
                p = D_sc04_018_801E7774[i];
                if (p != 0) {
                    ret = (s32)&D_sc04_018_801ECB18;
                    if (p[1] != 0) {
                        ret = (s32)&D_sc04_018_801ECAEC;
                    }
                } else {
                    ret = (s32)&D_sc04_018_801ECAD4;
                }
            }
        } else if (D_sc04_018_801E7774[i] != 0) {
            ret = (s32)&D_sc04_018_801E9174;
        }
        break;
    default:
        ret = StageMenuPageText(0);
        break;
    }
    return ret;
}

Sprt *StageMenuDrawCursor(Sprt *p, u16 *tbl, s16 id, u8 *obj, s32 col) {
    s32 kind;
    s16 k;
    u16 *uv;
    u16 cur;
    s16 i;

    kind = D_80115138[id];
    p->tag = 0x04000000;
    p->u = 0x30;
    p->v = 0x48;
    p->clut = 0x4056;
    p->code = col | 0x64000000;
    if (kind < 10) {
        k = GetColumnEntry(id) * 2;
    } else {
        k = (D_80115148[id * 2] - D_80115140[id]) * 2;
    }
    uv = (u16 *)(k * 2 + (s32)tbl);
    p->x = uv[0] - 8;
    p->y = uv[1];
    p->h = 8;
    p->w = 8;
    ((PTag *)p)->addr = ((PTag *)&g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot[2])->addr;
    ((PTag *)&g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot[2])->addr = (u32)p;
    p++;
    if (kind >= 10) {
        cur = D_8011511A;
        if (cur == id && (D_80115116 & 8)) {
            for (i = 0; i < 2; i++) {
                if (i == 0) {
                    if (D_80115140[cur] == 0) {
                        continue;
                    }
                    p->v = 0x30;
                    p->y = D_sc04_018_801B8DDA - 2;
                } else {
                    if (D_80115158[cur].lo - *(s8 *)&D_80115140[cur] < 7) {
                        continue;
                    }
                    p->v = 0x38;
                    p->y = D_sc04_018_801B8DEE + 1;
                }
                p->tag = 0x04000000;
                p->u = 0x78;
                p->code = 0x64808080;
                p->clut = 0x4056;
                p->x = *(s32 *)(obj + 8) + *(s32 *)(obj + 0xC) - 12;
                p->w = 8;
                p->h = 8;
                ((PTag *)p)->addr = ((PTag *)&g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot[2])->addr;
                ((PTag *)&g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot[2])->addr = (u32)p;
                p++;
            }
        }
    }
    return p;
}

extern s32 StageMenuSetPageText(s32 arg0);
extern void SetVar();
extern void func_800D128C();
extern u8 D_sc04_018_801E96C8;
extern s32 D_sc04_018_801E3E1C[];
extern u8 D_sc04_018_801E9664;
extern void SetMessageText();
extern s8 D_sc04_018_801B9420[];

s32 StageMenuConfirm(s32 a, s32 b) {
    u16 x;
    s16 kind;
    s16 id;
    s32 st;
    s32 i;
    s32 n;
    s32 k;
    s32 m;
    s32 c;
    s32 g;
    s32 e;
    s32 t;
    s16 tt;
    s16 j;
    s16 d;
    s16 v;
    s16 r;
    s32 *q;
    s32 *h;
    u16 *w;

    switch ((s16)a) {
    case 1:
    case 2:
    case 4:
    case 6:
        if ((s16)b == 2) {
            return -1;
        }
        PlaySoundId(0x46F, 0);
        D_8011511A = b + 1;
        break;
    case 3:
        if ((s16)b == 2) {
            return -1;
        }
        D_8011511A = 2;
        PlaySoundId(0x46F, 0);
        break;
    case 5:
        c = (s16)b;
        if (c == 1) {
            D_sc04_018_801E7030 = 1;
            PlaySoundId(0x474, 0);
            return -1;
        }
        if (c == 3) {
            return -1;
        }
        PlaySoundId(0x46F, 0);
        if (c != 0) {
            D_8011511A = b;
        } else {
            D_8011511A = 2;
        }
        break;
    case 12:
        D_8011511A = 3;
        *(s16 *)&D_8011514E = 0;
        PlaySoundId(0x46F, 0);
        break;
    case 13:
        i = D_sc04_018_801E76FC[(s16)b];
        n = i + 0x62;
        st = (u8)GetVar(n);
        if ((st & 0xF0) != 0x80) {
            PlaySoundId(0x472, 0);
            break;
        }
        if ((s16)AddMoneyClamped(-D_800A6586[i]) != 0) {
            StageMenuSetPageText(3);
            PlaySoundId(0x472, 0);
            break;
        }
        SetVar(n, st | 0x40);
        StageMenuFillList();
        d = (s8)D_80115140[12] - (s8)D_80115140[2];
        if (d >= 6) {
            D_80115140[2] = D_80115140[12] - 5;
        } else if (d < 0) {
            D_80115140[2] = D_80115140[12];
        }
        StageMenuSetPageText(1);
        PlaySoundId(0x5EE, 0);
        break;
    case 14:
        k = (s16)b;
        i = (s16)(D_sc04_018_801E77B8[k] + 1);
        n = i + 0x62;
        x = (u8)GetVar(n);
        if ((x & 0xF0) != 0xC0) {
            PlaySoundId(0x472, 0);
            break;
        }
        AddMoneyClamped(D_800A6586[i] * 9 / 10);
        SetVar(n, x & 0xBF);
        StageMenuFillList();
        D_sc04_018_801E77B8[k] = 0xFF;
        StageMenuSetPageText(4);
        PlaySoundId(0x5EE, 0);
        break;
    case 10:
        i = D_sc04_018_801E76F4[(s16)b];
        j = i;
        if (j < 0x6F) {
            if (j == 10 && func_800D0F8C(10) != 0) {
                PlaySoundId(0x472, 0);
                break;
            }
            r = func_800D0EC4();
            if (r == 0) {
                StageMenuSetPageText(2);
                PlaySoundId(0x45F, 0);
                break;
            }
            tt = D_sc04_018_801E778C;
            if (tt != 0) {
                if (D_80115126 == 0) {
                    v = D_8010EDEC[i].v * (100 - tt) / 100;
                } else {
                    v = D_8010EDEC[i].v - tt;
                }
            } else {
                v = D_8010EDEC[i].v;
            }
            if ((s16)AddMoneyClamped(-v) != 0) {
                StageMenuSetPageText(3);
                PlaySoundId(0x472, 3);
                break;
            }
            PlaySoundId(0x5EE, 0);
            x = i;
            func_800D0F0C(r, x);
            if (x == 10) {
                StageMenuFillList();
            }
        } else {
            if ((s16)AddMoneyClamped(-D_8010EDEC[j].v) != 0) {
                StageMenuSetPageText(3);
                PlaySoundId(0x472, 0);
                break;
            }
            func_800D128C(i, 0);
        }
        StageMenuSetPageText(1);
        break;
    case 7:
    use_item:
        g = (s16)b + 0x2F;
        x = (u8)GetVar(g);
        if (x == 0) {
            PlaySoundId(0x472, 0);
            break;
        }
        t = D_8010EDEE[x].v;
        if (t == 0 || D_80115126 != D_8010EDF2[x].v) {
            StageMenuSetPageText(5);
            PlaySoundId(0x472, 0);
            break;
        }
        AddMoneyClamped(t);
        func_800D0FE0(g);
        if (x == 10) {
            StageMenuFillList();
        }
        StageMenuSetPageText(4);
        PlaySoundId(0x5EE, 0);
        break;
    case 8:
        if (D_80115148[0] != 0) {
            goto use_item; /* backward into case 7, as the original branches (LuciDin's ruling, 27 Oct: accepted) */
        }
        m = (u8)GetVar((s16)b + 0x2F);
        if (m == 0) {
            PlaySoundId(0x472, 0);
            break;
        }
        x = D_8010EDEC[m].v;
        if ((s16)x >= 0) {
            D_sc04_018_801E7700 = (s32)&D_sc04_018_801E96C8;
            PlaySoundId(0x472, 0);
            break;
        }
        if (x & 0x4000) {
            t = D_sc04_018_801E3CEC[m];
        } else {
            t = D_sc04_018_801E3E1C[(D_8010EDF1[m].v - 0x14) >> 1];
        }
        D_sc04_018_801E7700 = (s32)&D_sc04_018_801E9664;
        SetMessageText(t, 0);
        w = &D_80115112;
        *w += 1;
        break;
    case 15:
        n = (s16)b + 0x2F;
        e = (u8)GetVar(n);
        x = D_8010EDEC[e].v;
        kind = D_8010EDF1[e].v;
        if (x & 0x4000) {
            id = kind;
            SetFlag(id, 1);
            func_800D0FE0(n);
            D_sc04_018_801E7030 = kind - 0x1C;
            if (id == 0x1F) {
                SetProgress(100);
                SetFlag(0xEB, 1);
                SetFlag(0x91, 1);
                SetVar(0xCE, 1);
            }
        } else {
            func_800D0F0C(n, kind);
        }
        break;
    case 11:
        if (D_80115126 == 4) {
            if (D_80115148[0] == 0) {
                m = (s16)b;
                if (D_sc04_018_801E7774[m] != 0) {
                    PlaySoundId(0x472, 0);
                    break;
                }
                if ((s16)AddMoneyClamped(D_sc04_018_801B9420[m]) != 0) {
                    StageMenuSetPageText(3);
                    PlaySoundId(0x472, 0);
                    break;
                }
                D_sc04_018_801E7700 = (s32)&D_sc04_018_801EC928;
                D_80115112++;
                SetMessageNumber((s16)(b + 1), 0);
                PlaySoundId(0x5EE, 0);
                break;
            }
            h = D_sc04_018_801E7774[(s16)b];
            if (h == 0 || h[1] == 0) {
                PlaySoundId(0x472, 0);
                break;
            }
            D_sc04_018_801E7700 = h[1];
            if (h[3] != 0) {
                ((void (*)())h[3])();
            }
            ShowItemIcon(D_sc04_018_801E7774[(s16)b][2]);
            PlaySoundId(0x45D, 0);
            D_80115112++;
            break;
        }
        q = D_sc04_018_801E7774[(s16)b];
        if (q != 0) {
            D_sc04_018_801E7700 = q[1];
            ShowItemIcon(D_sc04_018_801E7774[(s16)b][2]);
            D_sc04_018_801E7794 = 0;
            if (D_sc04_018_801E7700 == (s32)&D_sc04_018_801E92E0) {
                D_sc04_018_801E7794 = 1;
            }
            if (D_sc04_018_801E7700 == (s32)&D_sc04_018_801E96A4) {
                D_sc04_018_801E7794 = 2;
            }
            PlaySoundId(0x45D, 0);
            D_80115112++;
            break;
        }
        PlaySoundId(0x472, 0);
        break;
    }
    return 0;
}

s32 StageMenuPageText(s32 arg0) {
    return D_sc04_018_801B92E4[((D_80115126 * 0xA) + (s16) arg0)];
}

s32 StageMenuSetPageText(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_sc04_018_801B92E4[((D_80115126 * 0xA) + (s16) arg0)];
    D_sc04_018_801E7700 = temp_v0;
    return temp_v0;
}

s32 AddMoneyClamped(s32 arg0) {
    s32 v;
    s32 ret;

    v = g_Money + arg0;
    if (v > 99999) {
        v = 99999;
    }
    if (v >= 0) {
        g_Money = v;
        ret = 0;
    } else {
        ret = 1;
    }
    return ret;
}

void StageMenuDrawFadeQuad(void) {
    u8 *p;
    u8 *q;

    p = (u8 *)((S32R *)&D_801151D0)->v;
    ((PTag *)p)->len = 1;
    AF(p, u32, 4) = 0xE1000015;
    ((PTag *)p)->addr = ((PTag *)g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot)->addr;
    ((PTag *)g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot)->addr = (u32)p;
    p += 8;
    ((PolyG4 *)p)->tag = 0x08000000;
    ((PolyG4 *)p)->code = 0x3A;
    ((PolyG4 *)p)->x0 = ((PolyG4 *)p)->x2 = -0xA0;
    ((PolyG4 *)p)->x1 = ((PolyG4 *)p)->x3 = 0xA0;
    ((PolyG4 *)p)->r0 = ((PolyG4 *)p)->r1 = ((PolyG4 *)p)->g0 = ((PolyG4 *)p)->g1 = ((PolyG4 *)p)->b0 = ((PolyG4 *)p)->b1 = D_sc04_018_801E770C;
    ((PolyG4 *)p)->r2 = ((PolyG4 *)p)->r3 = ((PolyG4 *)p)->g2 = ((PolyG4 *)p)->g3 = ((PolyG4 *)p)->b2 = ((PolyG4 *)p)->b3 = D_sc04_018_801E7710;
    ((PolyG4 *)p)->y0 = ((PolyG4 *)p)->y1 = -0x78;
    ((PolyG4 *)p)->y2 = ((PolyG4 *)p)->y3 = 0x78;
    ((PTag *)p)->addr = ((PTag *)g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot)->addr;
    ((PTag *)g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot)->addr = (u32)p;
    p = q = p + 0x24;
    ((PTag *)q)->len = 1;
    AF(q, u32, 4) = 0xE1000240;
    ((PTag *)q)->addr = ((PTag *)g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot)->addr;
    ((PTag *)g_FrontOtOrg[((U16R *)&g_WorkFrame)->v].ot)->addr = (u32)q;
    p += 8;
    ((S32R *)&D_801151D0)->v = (s32)p;
}

void RoomManagerMakeLightSprites(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        D_sc04_018_801E77E8[i] = AllocSpriteInRange(0x3E, 0x7D);
        AF(D_sc04_018_801E7800 + i * 0x40, s32, 4) = 0;
        SetShapeCircle(D_sc04_018_801E7800 + i * 0x40, 0x30);
        InitSpriteKind5(D_sc04_018_801E77E8[i], D_sc04_018_801E7800 + i * 0x40);
        AF(D_sc04_018_801E77E8[i], s32, 4) |= 0xD0000040;
    }
}

s32 WindowLitLevel(s32 arg0, s32 arg1) {
    s32 v1 = D_sc04_018_801E7984;

    if (arg1 < arg0) {
        if (v1 < arg1) {
            v1 += 0x5A0;
        }
        arg1 += 0x5A0;
    }
    if (arg0 >= v1 || v1 >= arg1) {
        return -1;
    }
    arg0 = v1 - arg0;
    if (arg0 < 0x10) {
        return arg0 * 2;
    }
    arg0 = arg1 - v1;
    if (arg0 < 0x10) {
        return arg0 * 2;
    }
    return 0x1F;
}

void DrawWindowLight(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_sc04_018_801E0498[arg0]();
    if (temp_v0 != -1) {
        DrawWindowLightQuads(D_sc04_018_801E7980, temp_v0);
    }
}

void DrawWindowLightQuads(SV *arg0, s32 arg1) {
    CV4 c;
    s32 m;
    s32 t;
    s32 b;

    b = D_sc04_018_801E04E0[g_WorkStageTick[0] & 0xF];
    if (b == 0) {
        m = 0x60;
    } else {
        m = 0x50;
    }
    arg1++;
    t = (m * arg1) / 32;
    b = t / 2;
    c.r = t;
    c.g = t;
    c.b = b;
    c.cd = 0;
    while (arg0->pad != -1) {
        DrawWindowLightQuad(arg0, *(s32 *)&c);
        arg0++;
    }
}

void DrawWindowLightQuad(u8 *o, s32 col) {
    u8 unused[0x20];
    SV8 v[4];
    SV8 w[4];
    s32 sxy[8];
    SV8 idx;
    s32 p;
    s32 otz;
    s32 flag;
    u8 n;
    s32 k;
    s32 i;
    s32 j;
    u8 *prim;
    SV8 *t;
    SV8 *u;

    LoadWorldScreenMatrix();
    k = AF(o, u16, 6) & 0xFF;
    if ((AF(o, u16, 6) & 0xF00) == 0x200) {
        DrawWindowLightCircle(o, col);
        return;
    }
    n = k;
    t = D_sc04_018_801E00B0[k];
    for (j = 0; j < 4; j++, t++) {
        v[j].x = AF(o, s16, 0) + t->x;
        v[j].y = AF(o, s16, 2) + t->y;
        v[j].z = AF(o, s16, 4) + t->z;
    }
    if (RotNclip4(&v[0], &v[1], &v[2], &v[3], &sxy[0], &sxy[1], &sxy[2], &sxy[3], &p, &otz, &flag) <= 0) {
        return;
    }
    otz -= 0x10;
    if (otz < 0) {
        return;
    }
    if (otz >= 0x1000) {
        return;
    }
    u = D_sc04_018_801E0130[n];
    for (j = 0; j < 4; j++, u++) {
        w[j].x = AF(o, s16, 0) + u->x;
        w[j].y = AF(o, s16, 2) + u->y;
        w[j].z = AF(o, s16, 4) + u->z;
    }
    RotTransPers4(&w[0], &w[1], &w[2], &w[3], &sxy[4], &sxy[5], &sxy[6], &sxy[7], &p, &flag);
    prim = AllocPrim(0xA8);
    for (i = 0; i < 4; i++) {
        idx.x = D_sc04_018_801E01D0[i].x;
        idx.y = D_sc04_018_801E01D0[i].y;
        idx.z = D_sc04_018_801E01D0[i].z;
        idx.pad = D_sc04_018_801E01D0[i].pad;
        AF(prim, s32, 4) = idx.x < 4 ? col : 0;
        AF(prim, s32, 0xC) = idx.y < 4 ? col : 0;
        AF(prim, s32, 0x14) = idx.z < 4 ? col : 0;
        AF(prim, s32, 0x1C) = idx.pad < 4 ? col : 0;
        AF(prim, u8, 7) = 0x3A;
        AF(prim, s32, 0) = 0x08000000;
        AF(prim, s32, 8) = sxy[idx.x];
        AF(prim, s32, 0x10) = sxy[idx.y];
        AF(prim, s32, 0x18) = sxy[idx.z];
        AF(prim, s32, 0x20) = sxy[idx.pad];
        AddPrim(g_WorldOtOrg[g_WorkFrame].ot + otz, prim);
        prim += 0x24;
    }
    AF(prim, s32, 4) = col;
    AF(prim, u8, 7) = 0x2A;
    AF(prim, s32, 0) = 0x05000000;
    AF(prim, s32, 8) = sxy[0];
    AF(prim, s32, 0xC) = sxy[1];
    AF(prim, s32, 0x10) = sxy[2];
    AF(prim, s32, 0x14) = sxy[3];
    AddPrim(g_WorldOtOrg[g_WorkFrame].ot + otz, prim);
    AddDrawModeAt(otz, 1);
}

void DrawWindowLightCircle(s32 arg0, s32 arg1) {
    u32 temp_v1;
    void *temp_a2;

    temp_v1 = (u16) AF(arg0, u16, 6) >> 0xC;
    temp_a2 = D_sc04_018_801E77E8[temp_v1];
    AF(temp_a2, s32, 4) = (s32) (AF(temp_a2, s32, 4) & 0x7FFFFFFF);
    (*(s32 *)((u8 *)D_sc04_018_801E7800 + ((temp_v1 << 6)) * 1)) = arg1;
    AF(temp_a2, u16, 8) = (u16) AF(arg0, u16, 0);
    AF(temp_a2, u16, 0xA) = (u16) AF(arg0, u16, 2);
    AF(temp_a2, u16, 0xC) = (u16) AF(arg0, u16, 4);
    AF(temp_a2, s16, 0x12) = (s16) ((AF(arg0, u16, 6) & 0xF) << 0xA);
}

void RoomManagerMain(StageActor *arg0) {
    D_sc04_018_801E04F0[arg0->state]();
}

void DriftSpriteEmitterTick(StageActor *o) {
    s32 i;

    if (IsHourBetween(7, 0x13) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_sc04_018_801E0500[o->work100][i] == o->timer) {
            SpawnActorArg(0x140, AF(o, u8, 0xFC) | ((o->workFE << 8) & 0xFF00), o);
            break;
        }
    }
    if (TickTimer(o) != 0) {
        o->timer = 0x50;
        o->workFE = ((u16)o->workFE + (rand() & 0xF) - 7) & 0xFF;
        o->unkFC = ((u16)o->unkFC + (rand() & 0xF) - 7) & 0xFF;
        o->work100 = rand() % 7;
    }
}

void DriftSpriteEmitterMain(StageActor *arg0) {
    D_sc04_018_801E051C[arg0->state]();
}

void DriftSpriteMain(DriftSpriteActor *arg0) {
    D_sc04_018_801E0524[arg0->state]();
}

void SpinPropMain(StageActor *arg0) {
    D_sc04_018_801E0534[arg0->state]();
}

void RockingPropMain(StageActor *arg0) {
    D_sc04_018_801E0544[arg0->state]();
}

void EmptyMarkerMain(void) {
}

void RandomYawPropTurn(StageActor *o) {
    s32 v;

    switch (o->stateCount) {
    case 0:
        if (TickTimer(o) != 0) {
            o->timer = 0x40;
            o->stateCount++;
            v = rand() & 0x3FFF;
            v += 0x7800;
            o->workE0 = (rand() & 1) ? v : -v;
            o->workE4 = 0;
        }
        break;
    case 1:
        o->message += o->workE4 += o->workE0;
        o->model->rot.vy = AF(o, u16, 0xDE);
        if (TickTimer(o) != 0) {
            o->stateCount++;
            o->timer = (rand() & 0x3F) + 0x40;
        }
        break;
    case 2:
        o->message += o->workE4;
        o->model->rot.vy = AF(o, u16, 0xDE);
        if (TickTimer(o) != 0) {
            o->timer = 0x40;
            o->stateCount++;
            o->workE0 = -o->workE0;
        }
        break;
    case 3:
        o->message += o->workE4 += o->workE0;
        o->model->rot.vy = AF(o, u16, 0xDE);
        if (TickTimer(o) != 0) {
            o->stateCount = 0;
            o->timer = (rand() & 0xFF) + 0x40;
        }
        break;
    }
}

void RandomYawPropMain(StageActor *arg0) {
    D_sc04_018_801E0554[arg0->state]();
}

void RoomManagerPointSound(void) {
    Player *b = &g_Player;
    s32 sxy;
    s32 p;
    s32 flag;
    s32 x;
    s32 d;
    s32 a;
    s32 y;

    if (g_WorkStageTick[0] & 1) {
        return;
    }
    SetRotMatrix(&g_WorkWsm);
    SetTransMatrix(&g_WorkWsm);
    if (RotTransPers(&D_sc04_018_801E055C, &sxy, &p, &flag) <= 0 || flag < 0) {
        PlaySoundId(4, 0x7E6);
        return;
    }
    ((s16 *)&sxy)[0] += 0xA0;
    if (((s16 *)&sxy)[0] < 0) {
        ((s16 *)&sxy)[0] = 0;
    } else if (((s16 *)&sxy)[0] > 0x140) {
        ((s16 *)&sxy)[0] = 0x140;
    }
    x = ((s16 *)&sxy)[0] * 15 / 320;
    d = PosSVecDist((u8 *)b + 4, &D_sc04_018_801E055C);
    if (d >= 0x240) {
        d = 0x23F;
    }
    a = ((0x23F - d) * 0x7F / 0x240) & 0x7F;
    y = ((x << 8) & 0xF00) | 0x3000;
    PlaySoundId(0x7E6, y | a);
}

void Window2LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E01F0;
    WindowLitLevel(0x474, 0x4B0);
}

void Window3LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0228;
    WindowLitLevel(0x474, 0x4EC);
}

void Window4LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0260;
    WindowLitLevel(0x474, 0x4B0);
}

void Window5LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0288;
    WindowLitLevel(0x474, 0x4B0);
}

void Window6LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E02C0;
    WindowLitLevel(0x474, 0x528);
}

s32 WindowLitTime6(void) {
    s32 ret;

    D_sc04_018_801E7980 = &D_sc04_018_801E02F8;
    ret = WindowLitLevel(0x168, 0x1A4);
    if (ret == -1) {
        ret = WindowLitLevel(0x474, 0x4EC);
    }
    if ((u32) (GetProgress() - 0xC8) < 0xDCU) {
        return -1;
    }
    return ret;
}

void Window10LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0338;
    WindowLitLevel(0x474, 0x1A4);
}

s32 WindowLitTime8(s32 arg0) {
    D_sc04_018_801E7980 = (s32 *) &D_sc04_018_801E0370;
    if ((u32) (GetProgress(arg0) - 0x64) < 0x1F4U) {
        return -1;
    }
    return WindowLitLevel(0x96, 0xF0);
}

void Window11LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0390;
    WindowLitLevel(0x12C, 0x1A4);
}

void Window12LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E03E0;
    WindowLitLevel(0x474, 0x4B0);
}

void Window13LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0440;
    WindowLitLevel(0x474, 0x4B0);
}

s32 Window14LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0470;
    if ((u32) (GetProgress() - 0x64) < 0x1F4U) {
        return -1;
    }
    return WindowLitLevel(0x474, 0x78);
}

void Window16LitTime(void) {
    D_sc04_018_801E7980 = &D_sc04_018_801E0488;
    WindowLitLevel(0x564, 0x1A4);
}

s32 WindowNeverLit(void) {
    return -1;
}

void RoomManagerFrame(void) {
    s32 i;

    D_sc04_018_801E7984 = (g_ClockHour * 0x3C) + g_ClockMinute;
    for (i = 0; i < 6; i++) {
        AF(((void **)&D_sc04_018_801E77E8)[i], s32, 4) |= 0x80000000;
    }
    for (i = 2; i < 0x12; i++) {
        DrawWindowLight(i);
    }
    RoomManagerPointSound();
    if (D_sc04_018_801E799C != 0) {
        D_sc04_018_801E799C -= 1;
    }
}

void RoomManagerInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, 0);
    SpawnActor(0x13F, 0);
    SpawnActor(0x66, 0);
    SpawnActor(0x65, 0);
    SpawnActor(0x14C, 0);
    SpawnActor(0x335, 0);
    SpawnActor(0x3D9, 0);
    arg0->state = 1;
    arg0->animFlags = (u16) (arg0->animFlags | 0x1000);
    RoomManagerMakeLightSprites();
}

void DriftSpriteEmitterInit(StageActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 1;
    PlaceObject((s32) arg0, (s32) &D_sc04_018_801E04F8, arg2);
    arg0->workFE = 0;
    arg0->unkFC = 0x80;
}

void DriftSpriteInit(DriftSpriteActor *o) {
    s32 v;
    SpriteRec *w;
    SpriteRec *p;
    s32 t;

    w = (u8 *)AllocActorSprite();
    if (w == 0) {
        RejectSpawn(o);
        return;
    }
    o->ext0 = w;
    InitSpriteKind3(w, 0, 0, 0);
    w->unk20 = &D_800D387C;
    w->unk27 = 0x9C;
    w->unk18[0] = w->unk18[1] = 0x3000;
    w->unk04 |= 0x50000000;
    StartSpriteAnim(w, (u8 *)o + 0xD0, &D_800D3888);
    p = o->ext0;
    p->unk08[0] = o->pos[0].h.i;
    p->unk08[1] = o->pos[1].h.i;
    p->unk08[2] = o->pos[2].h.i;
    t = o->param;
    o->timer = 0x5A;
    o->state = 1;
    o->vel[0].w = 0;
    o->vel[1].w = 0xFFF80000;
    o->vel[2].w = 0;
    AngleToVec2(&v, (t & 0xFF00) >> 4, (t & 0xFF) << 6);
    o->accel[0] = (s16)v;
    o->accel[1] = 0;
    o->accel[2] = v >> 16;
    {
        u8 unused[8];
    }
}

void DriftSpriteMove(DriftSpriteActor *arg0, s32 arg1, s32 arg2) {
    SpriteRec *temp_s1;
    SpriteRec *temp_v1;

    temp_s1 = arg0->ext0;
    MoveObject((s32) arg0, arg1, arg2);
    temp_v1 = arg0->ext0;
    temp_v1->unk08[0] = (u16) (u16)arg0->pos[0].h.i;
    temp_v1->unk08[1] = (u16) (u16)arg0->pos[1].h.i;
    temp_v1->unk08[2] = (u16) (u16)arg0->pos[2].h.i;
    if (!(arg0->timer & 7)) {
        StepSpriteAnim((s32) temp_s1, (s32) ((u8 *)arg0 + 0xD0));
    }
    if (TickTimer((s32) arg0) != 0) {
        ZeroFill((s32) temp_s1, 0x38);
        FreeActor((s32) arg0);
    }
}

void SpinPropSpin(StageActor *arg0) {
    ModelObj *temp_v1;

    temp_v1 = arg0->model;
    temp_v1->rot.vz = (u16) ((u16)temp_v1->rot.vz + 8);
    UpdateModelRot();
}

void SpinPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_018_801B6418);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    PlaceObject(arg0, (s32) &D_sc04_018_801E052C);
    arg0->state = 1;
}

void RockingPropSway(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->model->rot.vx = (s16) ((u32) rsin(g_WorkStageTick[0] * 0x30, arg1, arg2, arg3) >> 5);
}

void RockingPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;
    ModelObj *temp_v0_2;

    if (((u32) (GetProgress(arg0, arg1) - 0x181) < 0x55U) || (temp_v0 = AllocActorModel(), arg0->model = temp_v0, (temp_v0 == 0))) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind5(temp_v0, (s32) &D_sc04_018_801B60B0);
    temp_v0_2 = arg0->model;
    temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x8000);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    PlaceObject(arg0, (s32) &D_sc04_018_801E053C);
    arg0->state = 1;
}

void RandomYawPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc04_018_801B65B0);
    PlaceObject(arg0, (s32) &D_sc04_018_801E054C);
    arg0->state = 1;
    arg0->stateCount = 0;
    arg0->message = 0;
    arg0->workE0 = 0;
    arg0->workE4 = 0;
}

void DoorSchedule0DEnterShut(DoorSchedule0DActor *arg0) {
    arg0->state = 2;
}

void DoorSchedule0DMain(DoorSchedule0DActor *arg0) {
    D_sc04_018_801E056C[arg0->state]();
}

s32 DoorSchedule0DClosed()
{
    if (GetProgressBand() == 3) {
        return 1;
    }
    if (GetLateProgressBand() == 1 || g_Weekday == 2) {
        return 1;
    }
    return IsHourBetween(0xC, 0x14) == 0;
}

void DoorSchedule0DHoldOpen(DoorSchedule0DActor *arg0, s32 arg1) {
    arg0->ext0->step = 1;
    if (DoorSchedule0DClosed((s32) arg0, arg1) == 1) {
        DoorSchedule0DEnterShut((s32) arg0);
    }
}

void DoorSchedule0DHoldShut(DoorSchedule0DActor *arg0) {
    arg0->ext0->step = 2;
    if (DoorSchedule0DClosed() == 0) {
        arg0->state = 1;
    }
}

void DoorSchedule0DInit(DoorSchedule0DActor *arg0) {
    s32 v;

    arg0->ext0 = FindActorByKindArg(0x61, 0xD);
    v = DoorSchedule0DClosed();
    if (v != 0) {
        v = 2;
    } else {
        v = 1;
    }
    arg0->state = v;
}

void DoorSchedule08EnterShut(DoorSchedule08Actor *arg0) {
    arg0->state = 2;
}

void DoorSchedule08Main(DoorSchedule08Actor *arg0) {
    D_sc04_018_801E0580[arg0->state]();
}

void DoorSchedule08HoldOpen(DoorSchedule08Actor *arg0) {
    s32 var_v0;

    arg0->ext0->step = 1;
    if (g_Weekday == 3) {
        var_v0 = 0;
    } else {
        var_v0 = IsHourBetween(7, 0x13) != 0;
    }
    if (var_v0 == 0) {
        DoorSchedule08EnterShut((s32) arg0);
    }
}

void DoorSchedule08HoldShut(DoorSchedule08Actor *arg0) {
    s32 var_v0;

    arg0->ext0->step = 2;
    if (g_Weekday == 3) {
        var_v0 = 0;
    } else {
        var_v0 = IsHourBetween(7, 0x13) != 0;
    }
    if (var_v0 != 0) {
        arg0->state = 1;
    }
}

void DoorSchedule08Init(DoorSchedule08Actor *arg0) {
    s32 v;

    AF(arg0, s32, 0xCC) = FindActorByKindArg(0x61, 8);
    if (g_Weekday == 3) {
        v = 0;
    } else {
        v = IsHourBetween(7, 0x13) != 0;
    }
    arg0->state = v ? 1 : 2;
}

void DoorSchedule0CEnterShut(DoorSchedule0CActor *arg0) {
    arg0->state = 2;
}

void DoorSchedule0CMain(DoorSchedule0CActor *arg0) {
    D_sc04_018_801E0594[arg0->state]();
}

s32 DoorSchedule0COpen()
{
    if ((u32)(GetProgress() - 0x12C) < 0x12CU && (u8)GetFlag(0xFA)) {
        return 0;
    }
    return IsHourBetween(0xA, 0x14) != 0;
}

void DoorSchedule0CHoldOpen(DoorSchedule0CActor *arg0, s32 arg1) {
    arg0->ext0->step = 1;
    if (DoorSchedule0COpen((s32) arg0, arg1) == 0) {
        DoorSchedule0CEnterShut((s32) arg0);
    }
}

void DoorSchedule0CHoldShut(DoorSchedule0CActor *arg0) {
    arg0->ext0->step = 2;
    if (DoorSchedule0COpen() != 0) {
        arg0->state = 1;
    }
}

void DoorSchedule0CInit(DoorSchedule0CActor *arg0) {
    s32 v;

    arg0->ext0 = FindActorByKindArg(0x61, 0xC);
    v = DoorSchedule0COpen();
    if (v != 0) {
        v = 1;
    } else {
        v = 2;
    }
    arg0->state = v;
}

void DoorSchedule09EnterShut(DoorSchedule09Actor *arg0) {
    arg0->state = 2;
}

void DoorSchedule09Main(DoorSchedule09Actor *arg0) {
    D_sc04_018_801E05A8[arg0->state]();
}

void DoorSchedule09HoldOpen(DoorSchedule09Actor *arg0) {
    s32 var_v0;

    AF(arg0->ext0, s32, 0xB0) = 1;
    if (g_Weekday == 0) {
        var_v0 = 0;
    } else {
        var_v0 = IsHourBetween(0xB, 0x10) != 0;
    }
    if (var_v0 == 0) {
        DoorSchedule09EnterShut((s32) arg0);
    }
}

void DoorSchedule09HoldShut(DoorSchedule09Actor *arg0) {
    s32 var_v0;

    AF(arg0->ext0, s32, 0xB0) = 2;
    if (g_Weekday == 0) {
        var_v0 = 0;
    } else {
        var_v0 = IsHourBetween(0xB, 0x10) != 0;
    }
    if (var_v0 != 0) {
        arg0->state = 1;
    }
}

void DoorSchedule09Init(DoorSchedule09Actor *arg0) {
    s32 v;

    AF(arg0, s32, 0xCC) = FindActorByKindArg(0x61, 9);
    if (g_Weekday == 0) {
        v = 0;
    } else {
        v = IsHourBetween(0xB, 0x10) != 0;
    }
    arg0->state = v ? 1 : 2;
}

s32 ScheduleSwitchTest(void) {
    s32 t;

    if (g_Weekday == 6) {
        if (IsHourBetween(0, 0xC) == 0) {
            return 0;
        }
    } else if (g_Weekday == 0) {
        if (IsHourBetween(0, 0xC) != 0) {
            return 0;
        }
    }
    t = GetProgress();
    if (t < 0xC8) {
        switch (GetProgressBand()) {
        case 0:
        case 1:
        case 2:
            return IsHourBetween(2, 0x12) == 0;
        case 3:
        case 4:
            return 0;
        }
    } else if (t < 0x258) {
        return 0;
    } else if (t < 0x384) {
        return IsHourBetween(2, 0x12) == 0;
    } else {
        if (IsHourBetween(2, 0x12) != 0) {
            return 0;
        }
        return GetLateProgressBand() != 1;
    }
}

void ScheduleSwitchMain(ScheduleSwitchActor *arg0) {
    D_sc04_018_801E05B4[arg0->state]();
}

void ScheduleSwitchUpdate(ScheduleSwitchActor *arg0) {
    if (ScheduleSwitchTest() != 0) {
        AF(arg0->ext0, s32, 0xB0) = 1;
        D_sc04_018_801E7A96 = 1;
        return;
    }
    AF(arg0->ext0, s32, 0xB0) = 2;
    D_sc04_018_801E7A96 = 0;
}

void ScheduleSwitchInit(ScheduleSwitchActor *arg0) {
    arg0->state = 1;
    arg0->ext0 = FindActorByKindArg(0x61, 0xE);
    if (ScheduleSwitchTest() != 0) {
        AF(arg0->ext0, s32, 0xB0) = 1;
        D_sc04_018_801E7A96 = 1;
        return;
    }
    AF(arg0->ext0, s32, 0xB0) = 2;
    D_sc04_018_801E7A96 = 0;
}

void DoorSchedule0AMain(DoorSchedule0AActor *arg0) {
    D_sc04_018_801E05BC[arg0->state]();
}

void DoorSchedule0AHoldOpen(DoorSchedule0AActor *arg0) {
    arg0->ext0->step = 1;
}

void DoorSchedule0AInit(DoorSchedule0AActor *arg0) {
    arg0->state = 1;
    arg0->ext0 = FindActorByKindArg(0x61, 0xA);
}

s32 CurePoisonTalkerEnterDay(CurePoisonTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc04_018_801E05C4);
}

s32 CurePoisonTalkerEnterEvening(CurePoisonTalkerActor *arg0) {
    arg0->state = 3;
    VillagerHideAt(arg0, (s32) &D_sc04_018_801E05C4);
}

void CurePoisonTalkerMain(CurePoisonTalkerActor *arg0) {
    D_sc04_018_801E0690[arg0->state]();
}

void CurePoisonTalkerTalkCall(CurePoisonTalkerActor *arg0, s32 arg1) {
    if (GetProgress(arg0, arg1) < 0xC8) {
        arg0->workE4 = D_sc04_018_801E05E0[GetProgressBand()];
        return;
    }
    arg0->workE4 = D_sc04_018_801E05F4[ProgressBucket_2()];
}

s32 IsPlayerPoisoned(void) {
    return GetPoisonWord() != 0;
}

void ScriptCurePoison(void) {
    CurePlayerPoison();
    PlaySoundId(0x464, 0);
}

void CurePoisonTalkerTalkStart(CurePoisonTalkerActor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc04_018_801E0648);
}

void CurePoisonTalkerNight(CurePoisonTalkerActor *arg0) {
    s32 v;

    arg0->ext0->step = 2;
    if (IsHourBetween(6, 0x12) != 0) {
        v = 1;
    } else {
        v = (IsHourBetween(0x12, 0x15) != 0) * 2;
    }
    if (v != 0) {
        CurePoisonTalkerEnterDay((s32) arg0);
    }
}

void CurePoisonTalkerDay(CurePoisonTalkerActor *arg0) {
    s32 v;

    arg0->ext0->step = 1;
    if (IsHourBetween(6, 0x12) != 0) {
        v = 1;
    } else {
        v = (IsHourBetween(0x12, 0x15) != 0) * 2;
    }
    if (v != 1) {
        CurePoisonTalkerEnterEvening((s32) arg0);
    }
}

void CurePoisonTalkerEvening(CurePoisonTalkerActor *arg0) {
    s32 var_v1;

    arg0->ext0->step = 2;
    if (IsHourBetween(6, 0x12) != 0) {
        var_v1 = 1;
    } else if (IsHourBetween(0x12, 0x15) != 0) {
        var_v1 = 2;
    } else {
        var_v1 = 0;
    }
    if (var_v1 != 2) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_801E05C4);
    }
}

void CurePoisonTalkerTalkEnd(CurePoisonTalkerActor *arg0) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0) != 0)) {
        EndEvent((s32) arg0);
        arg0->state = 3;
        VillagerHideAt((s32) arg0, (s32) &D_sc04_018_801E05C4);
    }
}

void CurePoisonTalkerInit(CurePoisonTalkerActor *arg0) {
    extern s32 *CurePoisonTalkerTalkCheck();
    s32 v;

    if (VillagerAllocModel(arg0, (s32) &D_sc04_018_801E05CC) != 0) {
        if (IsHourBetween(6, 0x12) != 0) {
            v = 1;
        } else {
            v = (IsHourBetween(0x12, 0x15) != 0) * 2;
        }
        switch (v) {
        case 0:
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_sc04_018_801E05C4);
            break;
        case 1:
            arg0->state = 2;
            VillagerHideAt(arg0, (s32) &D_sc04_018_801E05C4);
            break;
        case 2:
            arg0->state = 3;
            VillagerHideAt(arg0, (s32) &D_sc04_018_801E05C4);
            break;
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) CurePoisonTalkerTalkCheck);
    }
}

s32 *CurePoisonTalkerTalkCheck(CurePoisonTalkerActor *arg0) {
    if (arg0->parent->state == 3) {
    } else {
        return NULL;
    }
    if (PlayerInDoorFront(arg0) == 0) {
        return NULL;
    }
    arg0->parent->state = 4;
    ResetScriptVM();
    return &CallActionHandler;
}

s32 Npc1EnterTalkable(Npc1Actor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc04_018_801E06A8);
}

void Villager1Init(Npc1Actor *arg0) {
    extern s32 *Npc1TalkCheck();
    ModelObj *t;
    s32 r;

    t = AllocActorModel();
    arg0->model = t;
    if (t == 0) {
        RejectSpawn(arg0);
    }
    InitModel(arg0->model, 0);
    r = GetProgress();
    if (r < 0xC8) {
        if (GetProgressBand() == 3) {
            arg0->state = 2;
        } else if (IsHourBetween(0xA, 0x10) != 0) {
            arg0->state = 1;
        } else {
            arg0->state = 2;
        }
    } else if (r < 0x258) {
        RejectSpawn(arg0);
        return;
    } else if (r < 0x384) {
        if (r < 0x276) {
            RejectSpawn(arg0);
            return;
        }
        arg0->state = 1;
    } else {
        arg0->state = 1;
    }
    VillagerHideAt(arg0, &D_sc04_018_801E06A8);
    arg0->def->unkC = 0x7FFF;
    arg0->workD4 = SpawnTalkMarker(arg0, Npc1TalkCheck);
}

void Npc1Main(Npc1Actor *arg0) {
    D_sc04_018_801E077C[arg0->state]();
}

void Npc1TalkStart(Npc1Actor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc04_018_801E070C);
}

s32 ItemStandNoFreeSlot(void) {
    return func_800D0EC4() == 0;
}

s32 *Npc1TalkCheck(Npc1Actor *arg0) {
    if (arg0->parent->state != 2) {
        return NULL;
    }
    if (DistSqToPlayer(arg0->parent) >= 0x6401) {
        return NULL;
    }
    if ((s16) g_PlayerX >= 0x281) {
        return NULL;
    }
    if ((s16) D_80126B66 < -0x380) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

void Npc1Wait(Npc1Actor *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_v0 = GetProgress(arg0, arg1);
    if (temp_v0 < 0xC8) {
        var_v0 = GetProgressBand();
        var_v1 = 3;
        goto block_5;
    }
    if (temp_v0 >= 0x258) {
        if (temp_v0 >= 0x384) {
            var_v0 = GetLateProgressBand();
            var_v1 = 1;
block_5:
            if (var_v0 != var_v1) {
                goto block_6;
            }
            goto block_7;
        }
block_6:
        if (IsHourBetween(0xA, 0x10) == 0) {
block_7:
            Npc1EnterTalkable(arg0);
        }
    }
}

void Npc1Talkable(Npc1Actor *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_v0 = GetProgress(arg0, arg1);
    if (temp_v0 < 0xC8) {
        var_v0 = GetProgressBand();
        var_v1 = 3;
        goto block_5;
    }
    if (temp_v0 >= 0x258) {
        if (temp_v0 >= 0x384) {
            var_v0 = GetLateProgressBand();
            var_v1 = 1;
block_5:
            if (var_v0 != var_v1) {
                goto block_6;
            }
        } else {
block_6:
            if (IsHourBetween(0xA, 0x10) != 0) {
                goto block_7;
            }
        }
    } else {
block_7:
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_sc04_018_801E06A8);
    }
}

void Npc1TalkEnd(Npc1Actor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc04_018_801E06A8);
    }
}

void PlainTalkerMain(StageActor *arg0) {
    D_sc04_018_801E3AF4[arg0->state]();
}

void PlainTalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc04_018_801E39E0) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc04_018_8018D540);
        SpawnTalkMarker(arg0, (s32) &PlainTalkerMarker);
    }
}

void PlainTalkerIdle(void) {
}

void PlainTalkerStartEvent(StageActor *arg0) {
    RunScript((s32) arg0, D_sc04_018_801E3AD0[arg0->param]);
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

void ObjectMain_1CD(StageActor *arg0) {
    D_sc04_018_801E3BA4[arg0->state]();
}

void ObjectHold_1CD(StageActor *arg0, s32 arg1, s32 arg2) {
    PlaceObject(arg0, (s32) &D_sc04_018_801E3B9C, arg2);
}

void ObjectInit_1CD(StageActor *arg0) {
    s32 v;
    ModelObj *r;

    v = GetProgress(arg0);
    if (v < 0xC8) goto fail;
    if (v < 0x258) {
        if (!(u8)GetFlag(0x106)) goto fail;
    } else if (v >= 0x276) {
        goto fail;
    }
    r = AllocActorModel();
    arg0->model = r;
    if (r == 0) {
fail:
        RejectSpawn(arg0);
        return;
    }
    InitModel(r, &D_sc04_018_801DE748);
    PlaceObject(arg0, &D_sc04_018_801E3B9C);
    arg0->def->unkC = 0x7FFF;
    arg0->state = 1;
}

s32 GateLeafInTalkZone(void) {
    s32 r;

    if ((s16)g_PlayerX < 0x400) {
        r = 0;
    } else if ((s16)g_PlayerX >= 0x501) {
        r = 0;
    } else if ((s16)D_80126B66 < 0x580) {
        r = 0;
    } else if ((s16)D_80126B66 >= 0x601) {
        r = 0;
    } else {
        r = (s16)D_80126B62 >= -0x200;
    }
    return r;
}

s32 GateLeafSetOpenA(Mover *arg0) {
    arg0->state = 2;
    arg0->model->rot.vy = -0x600;
    return UpdateModelZYX(arg0);
}

s32 GateLeafSetOpenB(Mover *arg0) {
    arg0->state = 4;
    arg0->model->rot.vy = 0x600;
    return UpdateModelZYX(arg0);
}

void GateLeafInit(StageActor *o) {
    ModelObj *r;
    s32 s1;
    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, o->param == 0 ? &D_sc04_018_801DE040 : &D_sc04_018_801DE130);
    o->hitState = 0x800;
    o->hitData = (u32)D_sc04_018_801E3BBC[o->param] | 0x40000000;
    PlaceObject(o, D_sc04_018_801E3BAC[o->param]);
    o->def->unkC = 0x7FFF;
    s1 = GetProgress();
    if ((u8)GetFlag(0xF6) == 0 && s1 < 0xE6) {
        if (o->param == 0) {
            o->state = 1;
            o->stateCount = 0;
            SpawnTalkMarker(o, GateLeafTalkCheck);
        } else {
            o->state = 3;
            o->stateCount = 0;
            o->model->rot.vy = 0;
            o->timer = 0x30;
        }
    } else {
        if (o->param == 0) {
            o->state = 2;
            o->model->rot.vy = -0x600;
            UpdateModelZYX(o);
        } else {
            o->state = 4;
            o->model->rot.vy = 0x600;
            UpdateModelZYX(o);
        }
    }
}

void GateLeafMain(StageActor *arg0) {
    D_sc04_018_801E3CEC[arg0->state]();
}

s32 *GateLeafTalkCheck(StageActor *arg0) {
    if ((arg0->parent->state == 1) && (arg0->stateCount == 0)) {
        if (GateLeafInTalkZone() != 0) {
            arg0->parent->stateCount = 1;
            ResetScriptVM();
            return &CallActionHandler;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}

void GateLeafUnlock(StageActor *arg0) {
    StageActor *temp_v0;

    arg0->stateCount = (u16) (arg0->stateCount + 1);
    PlaySoundId(0x7A0, 0);
    SetFlag(0xF6, 1);
    func_800D0F4C(0x59);
    temp_v0 = FindActorByKindArg(0x1F2, 1);
    if (temp_v0 != 0) {
        temp_v0->stateCount = (u16) (temp_v0->stateCount + 1);
    }
}

s32 GateLeafChoseLumina(void) {
    return D_sc04_018_801E79A0 == 2;
}

void PlaySound7E0(void) {
    PlaySoundId(0x7E0, 0);
}

void GateLeafUnlockEvent(StageActor *o) {
    ModelObj *p;
    switch (o->stateCount) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            RunScript(o, &D_sc04_018_801E3C2C);
            o->stateCount = 2;
        } else {
            RunScript(o, &D_sc04_018_801E3C44);
            o->stateCount = 3;
        }
        break;
    case 2:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->state = 1;
            o->stateCount = 0;
        }
        break;
    case 3:
        IsEventDone(o);
        o->timer = 0;
        break;
    case 4:
        IsEventDone(o);
        p = o->model;
        p->rot.vy -= 0x20;
        o->timer++;
        if (o->timer >= 0x30) {
            o->stateCount = 5;
        }
        break;
    case 5:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            GateLeafSetOpenA(o);
        }
        break;
    }
}

void GateLeafSwingOpenB(StageActor *arg0, s32 arg1) {
    u16 temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = arg0->stateCount;
    if ((temp_v1 != 0) && (temp_v1 == 1)) {
        temp_v1_2 = arg0->model;
        temp_v1_2->rot.vy = (u16) ((u16)temp_v1_2->rot.vy + 0x20);
        if (TickTimer((s32) arg0, arg1) != 0) {
            GateLeafSetOpenB((s32) arg0);
        }
    }
}

void GateLeafOpenIdleA(void) {
}

void GateLeafOpenIdleB(void) {
}

void AppraiseNextItem(void) {
    s16 i;
    s32 id;
    u8 k;
    s16 v;
    s32 t;
    u16 b;

    AF(D_sc04_018_801E79D8, s16, 0) = 0;
    for (i = 0; i < 12; i++) {
        id = i + 0x2F;
        t = GetVar(id);
        k = t;
        if (k != 0) {
            v = D_8010EDEC[k].v;
            if (v < 0) {
                t = D_8010EDF1[k].v;
                b = (u8)t;
                if (v & 0x4000) {
                    AF(D_sc04_018_801E79D8, s32, 8) = D_sc04_018_801E3D60[k];
                    AF(D_sc04_018_801E79D8, s32, 0xC) = D_sc04_018_801E3D74[k];
                    SetFlag(b, 1);
                    func_800D0FE0(id);
                    AF(D_sc04_018_801E79D8, s16, 0) = 2;
                    return;
                } else {
                    AF(D_sc04_018_801E79D8, s32, 4) = D_sc04_018_801E3EA4[(t - 0x14) >> 1];
                    func_800D0F0C(id, b);
                    AF(D_sc04_018_801E79D8, s16, 0) = 1;
                    return;
                }
            }
        }
    }
}
