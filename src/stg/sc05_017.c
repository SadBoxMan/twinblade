#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "actor_kinds.h"
extern s32 *GateLeafTalkCheck();
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

typedef struct { s16 x, y, z, pad; } SV8;
typedef struct { s16 v[6]; } S12;
extern void (*D_sc05_017_80190C58[])();
extern void (*D_sc05_017_80190C60[])();
extern void (*D_sc05_017_80190C68[])();
extern u8 D_sc05_017_80190BC4;
extern void InitSpriteKind2();
extern void InitSpriteKind3();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModelKind5();
extern u8 D_sc05_017_8018D504;
extern u8 D_sc05_017_80190C40;
extern u8 D_sc05_017_80190C48;
extern void SyncModelPos();
extern void (*D_sc05_017_80190C88[])();
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_sc05_017_80190C70;
extern void (*D_sc05_017_80190C90[])();
extern u8 D_sc05_017_80190C7C;
extern void (*D_sc05_017_80190CA8[])();
extern u8 D_sc05_017_80190C98;
extern void InitModel();
extern void (*D_sc05_017_80190CE0[])();
extern u8 D_sc05_017_801ECDB0;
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
extern void (*D_sc05_017_80190D28[])();
extern void (*D_sc05_017_80190D30[])();
extern void (*D_sc05_017_80190D3C[])();
extern void (*D_sc05_017_80190D48[])();
extern s32 D_80127050;
extern void (*D_sc05_017_80190FFC[])();
extern void HudShow();
extern void EndPlayerActionOf();
extern void ResumeHopAbility();
extern void (*D_sc05_017_80191004[])();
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
extern void (*D_sc05_017_8019100C[])();
extern void TurnCameraByPad();
extern void EaseCameraAroundFocusYawCap();
extern void (*D_sc05_017_80191158[])();
extern s32 RouteWalkerC12StartWalkOut();
extern u8 D_sc05_017_801B9DB4;
extern u8 D_sc05_017_80191160;
extern s32 PlaceObject();
extern s32 ShowModel();
extern void SetNpcHitBox();
extern s32 StartPathWalk();
extern u8 D_sc05_017_801B6354;
s32 RouteWalkerC12StartWalkHome(RouteWalkerC12Actor *arg0);
extern void (*D_sc05_017_801912B8[])();
extern s32 GetLateProgressBand();
extern s32 D_sc05_017_80191184[];
extern s32 GetFlag();
extern void SetFlag();
extern s32 StepPathWalk();
extern void ClaimDoor();
extern s32 RequestDoorOpen();
extern void RouteWalkerC12StartRoute();
extern s32 IsEventDone();
extern void EndEvent();
extern u8 D_sc05_017_801912E8;
extern void VillagerHideAt();
s32 IndoorTalkerEnterTalkable_2A1(IndoorTalkerActor *arg0);
extern void (*D_sc05_017_80191350[])();
extern u8 D_sc05_017_80191318;
extern s32 RunScript();
extern s32 D_sc05_017_80191304[];
extern s32 NpcPairEnterWalkOut();
extern u8 D_sc05_017_80191364;
extern u8 D_sc05_017_801B9A64;
extern u8 D_sc05_017_801B63B0;
extern u8 D_sc05_017_8019136C;
extern u8 D_sc05_017_801B9B0C;
extern void NpcPairEnterStand();
extern s32 NpcPairEnterWalkBack();
extern u8 D_sc05_017_801B63BC;
s32 NpcPairEnterHidden(NpcPairActor *arg0);
extern void (*D_sc05_017_801913FC[])();
extern u8 D_sc05_017_8019139C;
extern s32 D_sc05_017_80191388[];
extern u8 D_sc05_017_801913D4;
extern u16 D_sc05_017_801ECE68;
extern u16 D_sc05_017_801ECE6A;
extern s32 PostNpcEnterLeavePost_A3();
extern u8 D_sc05_017_801B9964;
extern u8 D_sc05_017_801B63D4;
extern u8 D_sc05_017_8019142C;
s32 PostNpcEnterHomeAfternoon_A3(PostNpcActor *arg0);
extern void PostNpcEnterReturnFromDoorD_A3();
extern void (*D_sc05_017_80191504[])();
extern u8 D_sc05_017_80191434;
extern u8 D_sc05_017_80191494;
extern u8 D_sc05_017_801B9A0C;
extern s32 D_sc05_017_80191450[];
s32 PostNpcEnterAtPost_A3(PostNpcActor *arg0);
extern s32 IsHourBetween();
extern u8 D_sc05_017_801B63C8;
extern void PostVisitorStartVisit();
extern u8 D_sc05_017_80191530;
extern u8 D_sc05_017_801B6468;
extern s32 NpcPairEnterWalkOut_A4();
extern u8 D_sc05_017_80191538;
extern void NpcPairEnterStand_A4();
extern s32 NpcPairEnterWalkBack_A4();
extern u8 D_sc05_017_801B6474;
s32 NpcPairEnterHidden_A4(NpcPairActor *arg0);
extern void (*D_sc05_017_8019187C[])();
extern u8 D_sc05_017_80191568;
extern s32 D_sc05_017_80191554[];
extern u8 D_sc05_017_80191840;
extern u16 D_sc05_017_801ECE78;
extern u16 D_sc05_017_801ECE7A;
extern s32 NpcDaytimeOutEnterWalkOut();
extern u8 D_sc05_017_801918AC;
extern u8 D_sc05_017_801B649C;
extern u8 D_sc05_017_801918B4;
extern u8 D_sc05_017_801C0CFC;
extern void NpcDaytimeOutEnterStand();
extern s32 NpcDaytimeOutEnterWalkIn();
extern u8 D_sc05_017_801B64A8;
extern void (*D_sc05_017_80191990[])();
extern u8 D_sc05_017_80191910;
extern u8 D_sc05_017_801919AC;
s32 DoorTalkerEnterHidden(DoorTalkerActor *arg0);
extern void (*D_sc05_017_80191AA4[])();
extern u8 D_sc05_017_80191A54;
extern s32 D_sc05_017_801919E4[];
extern s32 RouteWalkerStartWalkOut();
extern u8 D_sc05_017_801B9C0C;
extern u8 D_sc05_017_80191AB8;
extern u8 D_sc05_017_801B6564;
extern s32 RouteWalkerStartRoute();
extern u8 D_sc05_017_801B6578;
s32 RouteWalkerStartWalkHome(RouteWalkerActor *arg0);
extern void (*D_sc05_017_80191C18[])();
extern u8 D_sc05_017_80191B18;
extern s32 D_sc05_017_80191ADC[];
extern u8 D_sc05_017_80191C44;
s32 NpcLoopWalkEnterHidden(NpcLoopWalkActor *arg0);
extern void NpcLoopWalkEnterLoopA();
extern void NpcLoopWalkEnterLoopB();
extern void (*D_sc05_017_80191E84[])();
extern s32 D_sc05_017_80191C68[];
extern u8 D_sc05_017_80191CF4;
extern u8 D_sc05_017_80191D4C;
extern u8 D_sc05_017_80191D6C;
extern u8 D_sc05_017_80191E04;
extern void (*D_sc05_017_80191F98[])();
extern u8 D_sc05_017_80191F38;
extern u8 D_sc05_017_80191F70;
extern u8 D_sc05_017_80191EC0;
extern u8 D_sc05_017_80191FD0;
s32 ErrandNpcEnterAtHome_22A(ErrandNpcActor *arg0);
extern void (*D_sc05_017_80192140[])();
extern u8 D_sc05_017_801920BC;
extern u8 D_sc05_017_80192110;
extern u8 D_sc05_017_80192160;
s32 IndoorTalkerEnterTalkable(IndoorTalkerActor *arg0);
extern void (*D_sc05_017_801921D8[])();
extern u8 D_sc05_017_801921A0;
s32 NpcSetRecordScript(StageActor *arg0);
extern s32 PickGreeting();
extern void StampLastTalked();
extern u8 g_ClockHour;
extern u16 g_Day;
extern s32 D_800BA2BA[];
extern void (*D_sc05_017_801B86DC[])();
extern u8 D_sc05_017_801B86E4;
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
extern void (*D_sc05_017_801B86FC[])();
extern void ZeroFill();
extern s32 D_sc05_017_801ED7FC;
extern u8 D_sc05_017_801ED8E8;
extern void SetModelCullBox();
extern u8 D_sc05_017_801B86F4;
extern u8 D_sc05_017_801C0394;
extern void DoorEnterOpen();
extern void DoorEnterShut();
extern void (*D_sc05_017_801B89D4[])();
extern void DoorEnterSwingOpen();
extern void DoorEnterSwingShut();
extern void MapPartsTmd();
extern s16 D_sc05_017_801B8744[];
extern u8 D_sc05_017_801B8708[];
extern u8 D_sc05_017_801B8704[];
extern S12 D_sc05_017_801B872C;
extern u8 D_sc05_017_801B871C;
extern u8 D_sc05_017_801B8738;
extern void * DoorTalkCheck();
extern s32 DoorApplySwing();
extern s32 DoorSwingMode();
extern void PlaySoundAtActor();
extern s32 TickTimer();
extern s32 FindActorByKindArg();
extern void ReleaseDoor();
extern void (*D_sc05_017_801B89F8[])();
extern u8 D_sc05_017_801B89E8;
extern s32 DoorFrontOccupiedTest();
s32 DoorFrontOccupied(StageActor *arg0);
extern s16 D_sc05_017_801ECE90;
extern u16 D_80115112;
extern u16 D_80115116;
extern void (*D_sc05_017_801B946C[])();
extern void TickPlayTime();
extern void HudFrame();
extern void StageModeNop();
extern s16 D_8011511A;
extern s32 D_80115130;
extern s32 D_sc05_017_801ED560;
extern void func_800D24A0();
extern void StageMenuLoadPage();
extern s16 D_80115126;
extern s32 D_sc05_017_801B92A0[];
extern s32 D_sc05_017_801ED648[];
extern u8 D_sc05_017_801ED660[];
extern void (*D_sc05_017_801E67B0[])();
extern void (*D_sc05_017_801E67DC[])();
extern void (*D_sc05_017_801E67E4[])();
extern void (*D_sc05_017_801E67F4[])();
extern void (*D_sc05_017_801E6804[])();
extern void (*D_sc05_017_801E6814[])();
extern void SpawnActor();
extern void RoomManagerMakeLightSprites();
extern u8 D_sc05_017_801E67B8;
extern void FreeActor();
extern void StepSpriteAnim();
extern void UpdateModelRot();
extern u8 D_sc05_017_801E67EC;
extern u8 D_sc05_017_801B61B4;
extern u16 g_WorkStageTick[];
extern u8 D_sc05_017_801E67FC;
extern u8 D_sc05_017_801B5E4C;
extern u8 D_sc05_017_801E680C;
extern u8 D_sc05_017_801B634C;
extern void DoorSchedule0DEnterShut();
extern void (*D_sc05_017_801E682C[])();
extern s32 DoorSchedule0DClosed();
extern void DoorSchedule08EnterShut();
extern void (*D_sc05_017_801E6840[])();
extern u8 g_Weekday;
extern void DoorSchedule0CEnterShut();
extern void (*D_sc05_017_801E6854[])();
extern s32 DoorSchedule0COpen();
extern void DoorSchedule09EnterShut();
extern void (*D_sc05_017_801E6868[])();
extern void (*D_sc05_017_801E6874[])();
extern s8 D_sc05_017_801ED8F6;
extern s32 ScheduleSwitchTest();
extern void (*D_sc05_017_801E687C[])();
extern u8 D_sc05_017_801E6884;
s32 CurePoisonTalkerEnterDay(CurePoisonTalkerActor *arg0);
extern void (*D_sc05_017_801E6950[])();
extern s32 GetPoisonWord();
extern void CurePlayerPoison();
extern void PlaySoundId();
extern u8 D_sc05_017_801E6908;
extern u8 D_sc05_017_801E6968;
s32 Npc1EnterTalkable(Npc1Actor *arg0);
extern void (*D_sc05_017_801E6A3C[])();
extern u8 D_sc05_017_801E69CC;
extern s32 func_800D0EC4();
extern s32 GetProgressBand();
extern s32 UpdateModelZYX();
s32 GateLeafSetOpenB(Mover *arg0);
extern void (*D_sc05_017_801E9920[])();
extern u8 CallActionHandler;
extern void ResetScriptVM();
extern s32 GateLeafInTalkZone();
extern void func_800D0F4C();
extern s32 D_sc05_017_801ED800;
extern void (*D_sc05_017_801E9A58[])();
extern s32 SetupActor();
extern s32 SpawnTalkMarker();
extern u8 D_sc05_017_801E9944;
extern s32 * PlainTalkerMarker();
extern s32 D_sc05_017_801E9A34[];
extern void (*D_sc05_017_801E9B20[])();
extern void (*D_sc05_017_801E9B34[])();
extern u8 D_sc05_017_801E9B28;
extern void InitSpriteKind1();
extern void FreeProp();

void CameraFacingSpawnerMain(StageActor *arg0) {
    D_sc05_017_80190C58[arg0->state]();
}

void CameraYawPropMain_11(u8 *arg0) {
    D_sc05_017_80190C60[AF(arg0, u16, 2)]();
}

void CameraFacingPropMain(StageActor *arg0) {
    D_sc05_017_80190C68[arg0->state]();
}

extern s32 IndoorTalkerEnterTalkable();

extern void ClearTimeChime();
extern s32 GetVar();
extern void func_800D0C48();
extern u8 D_sc05_017_80191010;
extern u8 D_sc05_017_801B990C;
extern u8 D_sc05_017_801DC4EC;
extern u8 D_sc05_017_80191228;
extern u8 D_sc05_017_801B6714;
extern u8 D_sc05_017_801911C0;
extern u8 D_sc05_017_801B6364;
extern u8 D_sc05_017_801B6708;
extern void RouteWalkerC12HideAtSpot();
extern s32 IsClockBetween();
extern s32 FindActorByKind();
extern s32 D_sc05_017_801CE1C0;
extern s32 D_sc05_017_801D5210;
extern u8 D_sc05_017_801E6CDC;
extern u8 D_sc05_017_801918BC;
extern s32 D_sc05_017_801D2C58;
extern s32 D_sc05_017_801D5AFC;
extern s32 D_sc05_017_801ECE80;
extern s32 *NpcDaytimeOutTalkCheck();
extern s32 VillagerAllocModel();
extern void GiveItem();
extern void SetVar();
extern u8 D_sc05_017_80191B90;
extern u8 D_sc05_017_801B6790;
extern u8 D_sc05_017_80191AC8;
extern u8 D_sc05_017_801E4758;
extern s32 *RouteWalkerTalkCheck();
void NpcBodyBoxOff(StageActor *arg0);
extern u8 D_sc05_017_801B6778;
extern void RouteWalkerHideAtSpot();
extern u8 D_sc05_017_801B6800;
extern s32 PostWorkerStartWalkOut();
extern u8 D_sc05_017_801B680C;
extern void PostWorkerPlaceAtPost();
extern s32 UpdateScript();
extern u8 D_sc05_017_80191EC8;
extern void AddPlayerMoney();
extern u8 D_sc05_017_801B8564;

extern s32 D_sc05_017_801ECE70;

typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
extern void ErrandNpcStartErrand_22A();
extern s32 ProgressBucket_2();
extern s32 D_sc05_017_801E68A0[];
extern s32 D_sc05_017_801E68B4[];

extern void RequestDoorHoldOpen();
void ExtendDoorHold(s32 arg0, s32 arg1);

extern u8 D_sc05_017_801B640C;
extern u8 D_sc05_017_801B645C;
s32 PostNpcEnterInDoorD_A3(PostNpcActor *arg0);

extern void PropStreamSpawn();

extern s32 D_sc05_017_80191F24[];
extern void *D_sc05_017_801ED90C;
extern s32 D_sc05_017_80192090[];
extern s32 D_sc05_017_8019218C[];
extern u8 D_sc05_017_801E64B0;
extern s32 WindowLitLevel();
extern s32 *D_sc05_017_801ED7E0;
extern u8 D_sc05_017_801E64E8;
extern u8 D_sc05_017_801E6520;
extern u8 D_sc05_017_801E6548;
extern u8 D_sc05_017_801E6580;
extern u8 D_sc05_017_801E65F8;
extern u8 D_sc05_017_801E6650;
extern u8 D_sc05_017_801E66A0;
extern u8 D_sc05_017_801E6700;
extern u8 D_sc05_017_801E6748;

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
extern u32 g_WorldOtTable[2][0x1000];

extern u8 D_sc05_017_80191170;
extern u8 D_sc05_017_801E4130;
extern s32 *RouteWalkerC12TalkCheck();

extern u8 D_sc05_017_801B8794;

extern u8 g_ClockMinute;
extern s32 D_sc05_017_801ED7E4;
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
extern u16 D_sc05_017_801ECDA8;
extern void *g_ActiveCamera;
extern u16 g_PlayerX;
extern u16 D_80126B62;
extern u16 D_80126B66;
extern void WorldToActorLocal();
extern s32 PointInRectXZ();

extern s32 PlayerInDoorFront();

extern s16 D_sc05_017_801B8A00;

extern s32 StopMotion();
extern s16 D_800B9A08;

typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
extern u8 D_sc05_017_801ECBA8;
extern s32 SpawnFromDef();
extern u8 *SpawnProp();
extern void DrawPrimG4Screen();
extern s16 D_sc05_017_8018D4F4[];
extern s32 GetObjPadHeld();
extern s32 GetObjPadPressed();
extern s32 AngleDist();
extern s32 DistSqToPlayer();
extern s32 func_800D0F8C();
extern u8 D_sc05_017_801E9860;
extern u8 D_sc05_017_801E9878;

void CameraFacingSpawnerPlace(StageActor *o) {
    BF70S s;
    u16 *p;
    u8 *t;
    Prop *r;
    s16 i;
    u16 v;
    p = (u16 *)o->message;
    if (p != 0) {
        t = &D_sc05_017_801ECBA8;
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
    D_sc05_017_801ECDA8 = v.y;
}

void CameraYawPropInit_11(u8 *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = AF(arg0, s32, 0x20);
    if (AF(arg0, s16, 0x2E) == 0) {
        InitSpriteKind2(temp_s0, (s32) &D_sc05_017_80190BC4, 0x3C0, 0xA0);
    } else {
        InitSpriteKind3(temp_s0, (s32) &D_sc05_017_80190BC4, 0x3C0, 0xA0);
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
    v.y = D_sc05_017_801ECDA8;
    RotMatrixYXZ((s32) &v, AF(p, s32, 0x34));
}

void CameraFacingPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind5(temp_v0, (s32) &D_sc05_017_80190C40);
    SetScript(arg0, (s32) &D_sc05_017_8018D504);
    arg0->model = temp_v0;
    temp_v0->scale.vy = 0x3C00;
    temp_v0->scale.vx = 0x3C00;
    temp_v0->rot.vx = -0x20;
    temp_v0->rot.vy = -1;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x8040);
    temp_v0->flags = (u16) (temp_v0->flags | 0x10);
    SyncModelPos(arg0);
    AF(arg0, s32 *, 0x58) = &D_sc05_017_80190C48;
    arg0->state = (u16) (arg0->state + 1);
}

extern s16 g_CameraFocus[];
extern s16 D_80126942;
extern s16 D_80126944;
extern s16 EaseAngleStep();
extern s32 EaseAngle();
extern s32 EaseValue();
extern void LocalToWorld();

extern u8 D_sc05_017_801E4A08;
extern u8 D_sc05_017_801E4918;
extern u8 D_sc05_017_801E97E0[][8];
extern u8 D_sc05_017_801E97F0[][16];

extern u8 *D_sc05_017_801B898C[];
extern u8 D_sc05_017_801B895C;
extern u8 D_sc05_017_801B8974;

typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
typedef struct { u16 v; } U16R;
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
extern s16 D_sc05_017_801ED568;
extern s16 D_sc05_017_801ED56C;
extern s16 D_sc05_017_801ED570;
extern s16 D_sc05_017_801ED5F0;
extern s32 D_sc05_017_801ED564;
extern s16 D_sc05_017_801B93D0[];
extern u8 D_sc05_017_801F27F8;
extern u8 D_sc05_017_801B93CC;
extern void func_sc05_017_801EFF44();
extern void StageMenuDrawFadeQuad();
extern void StageMenuDraw();

extern u8 D_80115148[];
extern s32 SetMessageNumber();
extern u8 D_801117EC;
extern E12s D_8010EDEE[];
extern E12b D_8010EDF2[];
extern s16 D_800A6586[];
extern u8 *D_sc05_017_801ED554;
extern u8 *D_sc05_017_801ED55C;
extern s32 D_sc05_017_801B9390[];
extern s32 D_sc05_017_801B93AC[];
extern u8 D_sc05_017_8018E28C[];
extern s32 D_sc05_017_8018E34C[];
extern s32 D_sc05_017_801E9B94[];
extern u8 D_sc05_017_801ED618[];
extern s32 *D_sc05_017_801ED5D4[];
extern u8 D_sc05_017_801EEB7C;
extern u8 D_sc05_017_801F2930;
extern u8 D_sc05_017_801F29A0;
extern u8 D_sc05_017_801F2974;
extern u8 D_sc05_017_801F295C;
extern u8 D_sc05_017_801EEFFC;
extern OtRef g_FrontOtOrg[];
extern u8 D_80115138[];
extern u8 D_80115140[];
extern S8P D_80115158[];
extern u16 D_sc05_017_801B8D96;
extern u16 D_sc05_017_801B8DAA;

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

extern s32 D_sc05_017_801ECE88;
extern u8 D_sc05_017_801B8158;
extern u8 D_sc05_017_801B8180;
extern u8 D_sc05_017_801B6670;
extern u8 D_sc05_017_801B667C;


typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
extern s32 D_80115134;
extern Ot14 g_FrontOt[];
extern u8 D_sc05_017_801B8A5C;
extern u8 D_sc05_017_801B8A70;
extern u8 D_sc05_017_801B9144;
extern u8 D_sc05_017_801B93C4;
extern s16 D_sc05_017_801ED5F4;
extern u8 *DrawMessage0();
extern u8 *func_800D27DC();
extern u8 *DrawBalloonFrame();
extern u8 * StageMenuDrawPanel();
extern u8 D_sc05_017_801ED610[];
extern s32 D_sc05_017_801B8EC4;
extern E12w D_8010EDE8[];
extern E8w D_8010F468[];

extern u8 D_sc05_017_801B65AC;
extern u8 D_sc05_017_801B65B8;
extern s32 SpawnActorArg();
extern u8 D_sc05_017_801E67C0[][4];
extern WMtx g_WorkWsm;
extern SV8 D_sc05_017_801E681C;
extern s32 PosSVecDist();
extern s32 AllocActorSprite();
extern void StartSpriteAnim();
extern void AngleToVec2();
extern u8 D_800D387C;
extern u8 D_800D3888;

extern u8 D_sc05_017_80191248;
extern u8 D_sc05_017_8019143C;
extern s32 * PostNpcTalk_A3();
extern u8 D_sc05_017_80191BA8;

extern u8 D_sc05_017_80191374;
extern u8 D_sc05_017_80191540;

extern s32 D_sc05_017_801ED838[];
extern E12s D_8010EDEC[];
extern E12b D_8010EDF1[];
extern s32 D_sc05_017_801E9B9C[];
extern s32 D_sc05_017_801E9BB0[];
extern s32 D_sc05_017_801E9CE0[];
extern void func_800D0FE0();
extern void func_800D0F0C();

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
extern u8 D_sc05_017_80190CB0;
typedef struct { s32 w[4]; } W16;
extern u16 D_sc05_017_80190CE8[];
extern u8 D_sc05_017_80190D08;
extern u32 D_sc05_017_801ECE40;
extern u16 D_sc05_017_801ECE44[];
extern void QueueImage();
extern s32 PickPairTalkScript();
extern u8 D_sc05_017_80191C54;
extern s32 *NpcLoopWalkTalkCheck();
extern u8 D_sc05_017_80192168;
extern s32 *IndoorTalkerErrandTalkCheck();
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef void (*StepFn)(void);
extern u8 g_WorkPauseMenu;
void StageMenuFrame(void); extern StepFn g_SubscreenHook;
extern s32 g_Money;
extern s32 AllocSpriteInRange();
extern void SetShapeCircle();
extern void InitSpriteKind5();
extern s32 (*D_sc05_017_801E6758[])();
extern void DrawWindowLightQuads();
extern u8 D_sc05_017_801E67A0[];
extern void DrawWindowLightQuad();
extern u8 D_sc05_017_801E65B8;
extern u8 D_sc05_017_801E6630;
extern u8 D_sc05_017_801E6730;
extern u8 D_sc05_017_801E688C;
extern s16 D_sc05_017_801E9B00[];
extern void NextState();

extern OtRef g_WorldOtOrg[];
extern u8 *AllocPrim();
extern SV8 D_sc05_017_801E6370[][4];
extern SV8 D_sc05_017_801E63F0[][4];
extern SV8 D_sc05_017_801E6490[];
extern void LoadWorldScreenMatrix();
extern void AddDrawModeAt();

extern s16 D_sc05_017_801B8678[];
extern s16 D_sc05_017_801B86AC[];
extern s32 D_sc05_017_801B8578[][8];
extern s32 D_sc05_017_801ED7F8[];

extern void SjisToGlyphs();
extern u8 *func_800D2650();
extern u8 *func_800D29F8();

typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;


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
    y = D_sc05_017_801ECDA8;
    if (m->rot.vy != y) {
        m->rot.vy = y;
        RotMatrixZYX((u8 *)o->model + 0x10, (u8 *)o->model + 0x34);
        m->flags |= 0x11;
    }
}

void WaterSplashFxMain(Effect *arg0) {
    D_sc05_017_80190C88[arg0->state]();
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
    o = func_800D222C(a, &D_sc05_017_80190C70, 0xFD);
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
    D_sc05_017_80190C90[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_sc05_017_80190C7C, 0x18);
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
    D_sc05_017_80190CA8[arg0->state]();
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
    arg0->hitData = (s32) ((s32) &D_sc05_017_80190C98 | 0x40000000);
    arg0->model->rot.vy = (u16) (u16)arg0->unkFC;
}

void AngledHitBoxIdle(void) {
}

void DawnLightMain(StageActor *arg0) {
    D_sc05_017_80190CE0[arg0->state]();
}

void DawnLightStart(StageActor *o) {
    typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
    s32 i;
    Fx24 *p;

    if (g_ClockHour == 7) {
        for (i = 0; i < 4; i++) {
            p = &((Fx24 *) &D_sc05_017_801ECDB0)[i];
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
            if (((Fx24 *) &D_sc05_017_801ECDB0)[j].done == 0) {
                n++;
            }
        }
        if (n == 0) {
            SetState(arg0, 0);
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        p = &((Fx24 *) &D_sc05_017_801ECDB0)[i];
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
    var_a0 = &D_sc05_017_801ECDB0;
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

    AF(arg0, s32 *, 0) = (s32 *)&D_sc05_017_80190CB0;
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
        D_sc05_017_801ECE44[i] = D_sc05_017_80190CE8[((D_sc05_017_801ECE40 >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_sc05_017_80190D08);
    D_sc05_017_801ECE40 += 0x100;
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

s32 RoomExitStep(SceneTask *arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = GetProgress(arg0, arg1);
    temp_v1 = arg0->unk28 - 1;
    arg0->unk28 = temp_v1;
    if (temp_v1 == -1) {
        func_800D1E28();
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        if (!(GetVar(0xCE) & 0xFF) && ((u32) (temp_s1 - 0x384) >= 0x6EU) && ((u32) (temp_s1 - 0x460) >= 0x32U)) {
            func_800D0C48(1);
        }
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomEntryTask(SceneTask *arg0) {
    D_sc05_017_80190D28[arg0->unk15]();
}

void RoomExitTask_1(SceneTask *arg0) {
    D_sc05_017_80190D30[arg0->unk15]();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_sc05_017_80190D3C[arg0->unk15]();
}

void RoomExitTask_3(SceneTask *arg0) {
    D_sc05_017_80190D48[arg0->unk15]();
}

void RoomStart(void) {
    D_80127050 = 1;
}

void RoomEntryActionMain(Player *arg0) {
    D_sc05_017_80190FFC[arg0->phase]();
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
    D_sc05_017_80191004[arg0->phase]();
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
    D_sc05_017_8019100C[arg0->mode]();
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
        if ((s16)AngleDist(o->angle.vy, D_sc05_017_8018D4F4[d]) < s0) {
            *a1 = d;
        }
    }
    o->angleTo.vy = D_sc05_017_8018D4F4[*a1];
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

void StoryPropMain(StageActor *arg0) {
    D_sc05_017_80191158[arg0->state]();
}

void SetProgress3A2(void) {
    SetProgress(0x3A2);
}

extern u8 g_Daytime;

extern u8 D_sc05_017_80191028;
extern void StartEvent();

void EventArrival(StageActor *o) {
    switch (o->stateCount) {
    case 0:
        if (GetPlayerAction() == 0) {
            o->stateCount++;
            StartEvent(o, &D_sc05_017_80191028);
        }
        break;
    case 1:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->stateCount++;
        }
        break;
    case 2:
        FreeActor(o);
        break;
    }
}

void StoryPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    if (((u32) (GetProgress(arg0, arg1) - 0x384) >= 0x1EU) || (temp_v0 = AllocActorModel(), arg0->model = temp_v0, (temp_v0 == 0))) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc05_017_801DC4EC);
    arg0->def->unkC = 0x7FFF;
    arg0->state = 1;
    arg0->stateCount = 0;
    SetScript(arg0, (s32) &D_sc05_017_801B990C);
    PlaceObject(arg0, (s32) &D_sc05_017_80191010);
}

s32 PickByProgressDaytime(void) {
    s32 r;

    r = GetProgress();
    if ((u32)(r - 0x460) < 0x32) {
        return 0x89;
    }
    if ((u32)(r - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(r - 0x64) < 0x1E) {
        return 0x28;
    }
    if (g_Daytime == 1) {
        return 0xF;
    }
    return 0x10;
}

s32 RouteWalkerC12StartWalkOut(RouteWalkerC12Actor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc05_017_80191160);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9DB4);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6354, 0, 0x60);
}

void RouteWalkerC12StartRoute(RouteWalkerC12Actor *arg0) {
    arg0->state = 3;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9DB4);
    SetNpcHitBox(arg0);
    StartPathWalk(arg0, (s32) &D_sc05_017_801B6364, 0, 0x40);
    ReleaseDoor(arg0, 0xC, 1);
}

s32 RouteWalkerC12StartWalkHome(RouteWalkerC12Actor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9DB4);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6354, 1, 0x60);
}

void RouteWalkerC12StandSpot(RouteWalkerC12Actor *o) {
    s32 r;
    s32 t;

    switch (o->stateCount) {
    case 0:
        r = TurnStep(o->model->rot.vy, 0xC00, 0x10);
        o->model->rot.vy += r;
        if (IsClockBetween(0xA, 0xF, 0x12, 0) == 0) {
            RouteWalkerC12StartLeaveSpot(o);
        }
        break;
    case 1:
        RunScript(o, &D_sc05_017_80191248);
        o->stateCount++;
        break;
    case 2:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->state = 9;
            o->stateCount = 0;
            t = o->model->rot.vy;
            PlaceObject(o, &D_sc05_017_80191228);
            o->model->rot.vy = t;
            ShowModel(o);
            SetScript(o, &D_sc05_017_801E4130);
            SetNpcHitBox(o);
        }
        break;
    }
}

s32 RouteWalkerC12StartLeaveSpot(RouteWalkerC12Actor *arg0) {
    arg0->state = 0xA;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_sc05_017_80191228);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9DB4);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6714, 1, 0x60);
}

void RouteWalkerC12HideAtSpot(RouteWalkerC12Actor *arg0) {
    arg0->state = 0xB;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_sc05_017_80191228);
    HideModel(arg0);
    arg0->animTimer = 0;
    NpcBodyBoxOff(arg0);
}

void RouteWalkerC12Init(RouteWalkerC12Actor *arg0) {
    s32 temp_s0_2;
    s32 temp_s0;
    s32 var_v0;

    GetLateProgressBand(arg0);
    temp_s0 = GetProgress();
    if (GetLateProgressBand() == 1) {
        RejectSpawn(arg0);
        return;
    }
    if (VillagerAllocModel(arg0, (s32) &D_sc05_017_80191170) != 0) {
        if ((GetLateProgressBand() == 3) && (temp_s0 < 0x492)) {
            if (IsClockBetween(0xA, 0xF, 0x12, 0) != 0) {
                arg0->state = 9;
                arg0->stateCount = 0;
                temp_s0_2 = arg0->model->rot.vy;
                PlaceObject(arg0, (s32) &D_sc05_017_80191228);
                arg0->model->rot.vy = temp_s0_2;
                ShowModel(arg0);
                SetScript(arg0, (s32) &D_sc05_017_801E4130);
                SetNpcHitBox(arg0);
            } else {
                arg0->state = 0xB;
                arg0->stateCount = 0;
                PlaceObject(arg0, (s32) &D_sc05_017_80191228);
                HideModel(arg0);
                arg0->animTimer = 0;
                NpcBodyBoxOff(arg0);
            }
        } else {
            if (GetLateProgressBand() == 1) {
                var_v0 = 0;
            } else {
                var_v0 = IsHourBetween(9, 0x11) != 0;
            }
            if (var_v0 != 0) {
                arg0->state = 3;
                ShowModel(arg0);
                SetScript(arg0, (s32) &D_sc05_017_801B9DB4);
                SetNpcHitBox(arg0);
                StartPathWalk(arg0, (s32) &D_sc05_017_801B6364, 0, 0x40);
            } else {
                arg0->state = 1;
                VillagerHideAt(arg0, (s32) &D_sc05_017_80191160);
            }
            ReleaseDoor(arg0, 0xC, 1);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &RouteWalkerC12TalkCheck);
    }
}

void RouteWalkerC12Tick(RouteWalkerC12Actor *arg0) {
    D_sc05_017_801912B8[arg0->state]();
}

void RouteWalkerC12Talk(RouteWalkerC12Actor *arg0) {
    arg0->state = 5;
    RunScript((s32) arg0, (s32) &D_sc05_017_801911C0);
    arg0->stateCount = 0;
}

void RouteWalkerC12PickMessages(RouteWalkerC12Actor *arg0) {
    arg0->workE4 = D_sc05_017_80191184[GetLateProgressBand(arg0)];
}

s32 ScriptOnceFlag110(StageActor *arg0, s32 arg1) {
    if (!(GetFlag(0x110, arg1) & 0xFF)) {
        SetFlag(0x110, 1);
        return 1;
    }
    return 0;
}

s32 *RouteWalkerC12TalkCheck(StageActor *arg0) {
    switch (arg0->parent->state) {
    case 3:
        if (DistSqToPlayer(arg0->parent) >= 0x4001) {
            return NULL;
        }
        arg0->parent->state++;
        break;
    case 9:
        if (DistSqToPlayer(arg0->parent) >= 0x4001) {
            return NULL;
        }
        arg0->parent->stateCount++;
        break;
    default:
        return NULL;
    }
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

void RouteWalkerC12AtHome(RouteWalkerC12Actor *arg0) {
    s32 var_v0;

    if (GetLateProgressBand(arg0) == 1) {
        var_v0 = 0;
    } else {
        var_v0 = IsHourBetween(9, 0x11) != 0;
    }
    if (var_v0 != 0) {
        RouteWalkerC12StartWalkOut(arg0);
    }
}

void RouteWalkerC12WalkOut(RouteWalkerC12Actor *arg0) {
    ClaimDoor(arg0, 0xC, 1);
    if ((RequestDoorOpen(0xC) != 0) && (StepPathWalk(arg0) != 0)) {
        RouteWalkerC12StartRoute(arg0);
    }
}

void RouteWalkerC12Route(RouteWalkerC12Actor *arg0) {
    s32 var_v0;

    if (StepPathWalk(arg0) != 0) {
        if (GetLateProgressBand() == 1) {
            var_v0 = 0;
        } else {
            var_v0 = IsHourBetween(9, 0x11) != 0;
        }
        if (var_v0 == 0) {
            RouteWalkerC12StartWalkHome(arg0);
            return;
        }
        StartPathWalk(arg0, (s32) &D_sc05_017_801B6364, 0, 0x40);
    }
}

void RouteWalkerC12TalkEnd(RouteWalkerC12Actor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        SetScript(arg0, (s32) &D_sc05_017_801B9DB4);
    }
}

void RouteWalkerC12WalkHome(RouteWalkerC12Actor *arg0) {
    ClaimDoor(arg0, 0xC, 1);
    if ((RequestDoorOpen(0xC) != 0) && (StepPathWalk(arg0) != 0)) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191160);
        ReleaseDoor(arg0, 0xC, 1);
    }
}

void RouteWalkerC12WalkBackIn(RouteWalkerC12Actor *o) {
    switch (o->stateCount) {
    case 0:
        if (StepPathWalk() != 0) {
            o->stateCount++;
            StartPathWalk(o, &D_sc05_017_801B6354, 1, 0x70);
        }
        break;
    case 1:
        if (RequestDoorOpen(0xC) != 0 && StepPathWalk(o) != 0) {
            VillagerHideAt(o, &D_sc05_017_80191160);
            o->stateCount = 2;
        }
        break;
    case 2:
        break;
    }
}

void SetFlag110(void) {
    SetFlag(0x110, 1);
}

void RouteWalkerC12WalkToSpot(RouteWalkerC12Actor *arg0) {
    s32 temp_s0;
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6714, 0, 0x60);
            return;
        }
        return;
    case 1:
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->state = 9;
            arg0->stateCount = 0U;
            temp_s0 = arg0->model->rot.vy;
            PlaceObject((s32) arg0, (s32) &D_sc05_017_80191228);
            arg0->model->rot.vy = temp_s0;
            ShowModel((s32) arg0);
            SetScript((s32) arg0, (s32) &D_sc05_017_801E4130);
            SetNpcHitBox((s32) arg0);
        }
        break;
    }
}

void RouteWalkerC12LeaveSpot(RouteWalkerC12Actor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6708, 1, 0x60);
            return;
        }
        return;
    case 1:
        if (StepPathWalk((s32) arg0) != 0) {
            RouteWalkerC12HideAtSpot((s32) arg0);
        }
        break;
    }
}

void RouteWalkerC12HiddenAtSpot(RouteWalkerC12Actor *arg0) {
    if (IsClockBetween(0xA, 0xF, 0x12, 0) != 0) {
        arg0->state = 8;
        arg0->stateCount = 0;
        PlaceObject((s32) arg0, (s32) &D_sc05_017_80191160);
        ShowModel((s32) arg0);
        SetScript((s32) arg0, (s32) &D_sc05_017_801B9DB4);
        SetNpcHitBox((s32) arg0);
        StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6708, 0, 0x60);
    }
}

s32 IndoorTalkerEnterTalkable_2A1(IndoorTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc05_017_801912E8);
}

void IndoorTalkerMain_2A1(IndoorTalkerActor *arg0) {
    D_sc05_017_80191350[arg0->state]();
}

void IndoorTalkerTalkStart_2A1(IndoorTalkerActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191318);
}

void IndoorTalkerTalkCall_1(IndoorTalkerActor *arg0) {
    arg0->workE4 = D_sc05_017_80191304[GetLateProgressBand(arg0)];
}

void IndoorTalkerWait_2A1(IndoorTalkerActor *arg0) {
    NpcPairActor *temp_v0;
    s32 var_v0;

    temp_v0 = FindActorByKind(0x363);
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
    temp_v0 = FindActorByKind(0x363);
    if (temp_v0 == 0) {
        var_v0 = 0;
    } else {
        var_v0 = temp_v0->state == 3;
    }
    if (var_v0 == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc05_017_801912E8);
    }
}

void IndoorTalkerTalkEnd_2A1(IndoorTalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc05_017_801912E8);
    }
}

extern u8 D_sc05_017_801912F0;
extern s32 *IndoorTalkerTalkCheck(StageActor *arg0);
void IndoorTalkerInit_2A1(IndoorTalkerActor *o) {
    NpcPairActor *p;
    s32 c;

    if (GetLateProgressBand() >= 2) {
        RejectSpawn(o);
        return;
    }
    if (VillagerAllocModel((s32) o, (s32) &D_sc05_017_801912F0) == 0) {
        return;
    }
    p = FindActorByKind(0x363);
    if (p == 0) {
        c = 0;
    } else {
        c = p->state == 3;
    }
    if (c == 0) {
        o->state = 1;
    } else {
        o->state = 2;
    }
    VillagerHideAt((s32) o, (s32) &D_sc05_017_801912E8);
    o->def->unkC = 0x7FFF;
    o->workD4 = SpawnTalkMarker(o, (s32) &IndoorTalkerTalkCheck);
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

s32 NpcPairEnterWalkOut(NpcPairActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc05_017_80191364);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9A64);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B63B0, 0, 0x60);
}

void NpcPairEnterStand(NpcPairActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc05_017_8019136C);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9B0C);
    SetNpcHitBox(arg0);
}

s32 NpcPairEnterWalkBack(NpcPairActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 4;
    PlaceObject(arg0, (s32) &D_sc05_017_8019136C);
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x800);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9A64);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B63BC, 1, 0x40);
}

s32 NpcPairEnterHidden(NpcPairActor *arg0) {
    arg0->state = 5;
    VillagerHideAt(arg0, (s32) &D_sc05_017_80191364);
}

extern s32 *NpcPairDoorTalkCheck();
extern s32 * NpcPairTalkCheck();
void NpcPairInit(NpcPairActor *o) {
    s32 k;

    if (VillagerAllocModel(o, &D_sc05_017_80191374) != 0) {
        VillagerHideAt(o, &D_sc05_017_80191364);
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, NpcPairDoorTalkCheck);
        o->workD8 = SpawnTalkMarker(o, NpcPairTalkCheck);
        if (GetLateProgressBand() == 1) {
            if (IsHourBetween(0xA, 0x16) != 0) {
                k = 1;
            } else {
                k = 2;
            }
        } else if (IsHourBetween(0xA, 0x10) != 0) {
            k = 0;
        } else if (IsHourBetween(0x10, 0x16) != 0) {
            k = 1;
        } else {
            k = 2;
        }
        switch (k) {
        case 0:
            o->state = 3;
            PlaceObject(o, &D_sc05_017_8019136C);
            ShowModel(o);
            SetScript(o, &D_sc05_017_801B9B0C);
            SetNpcHitBox(o);
            break;
        case 1:
            o->state = 5;
            VillagerHideAt(o, &D_sc05_017_80191364);
            break;
        case 2:
            o->state = 1;
            VillagerHideAt(o, &D_sc05_017_80191364);
            break;
        }
    }
}

void NpcPairMain(NpcPairActor *arg0) {
    D_sc05_017_801913FC[arg0->state]();
}

void NpcPairFaceTalk(NpcPairActor *arg0) {
    arg0->state = 9;
    PlaceObject((s32) arg0, (s32) &D_sc05_017_8019136C);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc05_017_801B9B0C);
    RunScript((s32) arg0, PickPairTalkScript((s32) arg0));
}

void NpcPairDoorTalk(NpcPairActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc05_017_8019139C);
}

void NpcPairDoorTalkCall_1(NpcPairActor *arg0) {
    arg0->workE4 = D_sc05_017_80191388[GetLateProgressBand(arg0)];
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
            D_sc05_017_801ECE68 = s;
            D_sc05_017_801ECE6A = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    case 4:
        if (p->stateCount == 0) {
            D_sc05_017_801ECE68 = s;
            D_sc05_017_801ECE6A = AF(p, u16, 0x34);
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
    s32 k;

    o->ext0->step = 2;
    if (GetLateProgressBand() == 1) {
        if (IsHourBetween(0xA, 0x16) != 0) {
            k = 1;
        } else {
            k = 2;
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        k = 0;
    } else if (IsHourBetween(0x10, 0x16) != 0) {
        k = 1;
    } else {
        k = 2;
    }
    switch (k) {
    case 0:
        NpcPairEnterWalkOut((s32)o);
        break;
    case 1:
        NpcPairEnterHidden((s32)o);
        break;
    case 2:
        break;
    }
}

void NpcPairWalkOut(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(6, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B63BC, 0, 0x40);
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
    s32 k;

    if (GetLateProgressBand() == 1) {
        if (IsHourBetween(0xA, 0x16) != 0) {
            k = 1;
        } else {
            k = 2;
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        k = 0;
    } else if (IsHourBetween(0x10, 0x16) != 0) {
        k = 1;
    } else {
        k = 2;
    }
    switch (k) {
    case 0:
        break;
    case 1:
        NpcPairEnterWalkBack(o);
        break;
    case 2:
        NpcPairEnterWalkBack(o);
        break;
    }
}

void NpcPairFaceTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_sc05_017_8019136C);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc05_017_801B9B0C);
        SetNpcHitBox(arg0);
    }
}

void NpcPairWalkBack(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B63B0, 1, 0x40);
            arg0->stateCount = 1U;
            arg0->timer = 0x20;
        }
    } else if ((RequestDoorOpen(6, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        NpcPairEnterHidden((s32) arg0);
    }
}

void NpcPairHiddenAtHome(NpcPairActor *o) {
    s32 k;

    o->ext0->step = 2;
    if (GetLateProgressBand() == 1) {
        if (IsHourBetween(0xA, 0x16) != 0) {
            k = 1;
        } else {
            k = 2;
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        k = 0;
    } else if (IsHourBetween(0x10, 0x16) != 0) {
        k = 1;
    } else {
        k = 2;
    }
    switch (k) {
    case 0:
    case 2:
        o->state = 1;
        VillagerHideAt(o, &D_sc05_017_80191364);
        break;
    case 1:
        break;
    }
}

void NpcPairDoorTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191364);
    }
}

void NpcPairWalkTalk(NpcPairActor *arg0) {
    arg0->state = 0xB;
    RunScript((s32) arg0, (s32) &D_sc05_017_801913D4);
}

void NpcPairWalkTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        AF(arg0, u16, 2) = (u16) D_sc05_017_801ECE68;
        arg0->stateCount = (u16) D_sc05_017_801ECE6A;
        SetScript(arg0, (s32) &D_sc05_017_801B9A64);
    }
}

s32 PostNpcEnterGoToPost_A3(PostNpcActor *arg0) {
    arg0->state = 2;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    StartPathWalk(arg0, (s32) &D_sc05_017_801B63C8, 0, 0x80);
    D_sc05_017_801CE1C0 = D_sc05_017_801D5210;
    return D_sc05_017_801D5210;
}

s32 PostNpcEnterAtPost_A3(PostNpcActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc05_017_80191434);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801C0CFC);
    SetNpcHitBox(arg0);
    D_sc05_017_801CE1C0 = D_sc05_017_801D5210;
    return D_sc05_017_801D5210;
}

s32 PostNpcEnterLeavePost_A3(PostNpcActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B63D4, 1, 0x80);
}

s32 PostNpcEnterHomeAfternoon_A3(PostNpcActor *arg0) {
    arg0->state = 7;
    VillagerHideAt(arg0, (s32) &D_sc05_017_8019142C);
}

void PostVisitorStartVisit(PostNpcActor *arg0) {
    if (GetLateProgressBand(arg0) == 1) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_sc05_017_8019142C);
        return;
    }
    arg0->state = 8;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    D_sc05_017_801CE1C0 = D_sc05_017_801ECE70;
    AF(arg0, s16, 0x34) = 0;
}

s32 PostNpcEnterInDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 9;
    VillagerHideAt(arg0, (s32) &D_sc05_017_8019142C);
}

void PostNpcEnterReturnFromDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 0xA;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
}

void PostNpcReturnFromDoorD_A3(PostNpcActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(0xD) != 0) {
            o->stateCount = 1;
            StartPathWalk(o, &D_sc05_017_801B645C, 1, 0x80);
        }
        break;
    case 1:
        RequestDoorOpen(0xD);
        if (StepPathWalk(o) != 0) {
            o->stateCount = 2;
            StartPathWalk(o, &D_sc05_017_801B640C, 1, 0x80);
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
            StartPathWalk(o, &D_sc05_017_801B63C8, 1, 0x80);
        }
        break;
    case 4:
        RequestDoorOpen(3);
        if (StepPathWalk(o) != 0) {
            o->state = 1;
            VillagerHideAt(o, &D_sc05_017_8019142C);
        }
        break;
    }
}

void PostVisitorInit(PostNpcActor *o) {
    s32 v;

    if (VillagerAllocModel(o, &D_sc05_017_8019143C) != 0) {
        MapPartsTmd(&D_sc05_017_801D5210);
        D_sc05_017_801ECE70 = D_sc05_017_801CE1C0;
        if (IsHourBetween(9, 0xF) != 0) {
            o->state = 3;
            PlaceObject(o, &D_sc05_017_80191434);
            ShowModel(o);
            SetScript(o, &D_sc05_017_801C0CFC);
            SetNpcHitBox(o);
            D_sc05_017_801CE1C0 = D_sc05_017_801D5210;
        } else {
            v = IsHourBetween(0xF, 0x11);
            if (v != 0) {
                v = 7;
            } else {
                v = IsHourBetween(0x11, 0x12);
                if (v != 0) {
                    v = 9;
                } else {
                    v = 1;
                }
            }
            o->state = v;
            VillagerHideAt(o, &D_sc05_017_8019142C);
        }
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, PostNpcTalk_A3);
    }
}

void PostNpcMain_A3(PostNpcActor *arg0) {
    D_sc05_017_80191504[arg0->state]();
}

void PostNpcTalkStart_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 5;
    PlaceObject((s32) arg0, (s32) &D_sc05_017_80191434, arg2);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc05_017_801B9A0C);
    RunScript((s32) arg0, (s32) &D_sc05_017_80191494);
}

void PostNpcTalkCall(PostNpcActor *arg0) {
    arg0->workE4 = D_sc05_017_80191450[GetLateProgressBand(arg0)];
}

s32 PostNpcTalkTest(PostNpcActor *arg0) {
    return GetLateProgressBand(arg0) != 1;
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

void PostNpcHomeNight_A3(PostNpcActor *arg0) {
    s32 v;

    if (GetLateProgressBand(arg0) == 1) {
        v = IsHourBetween(9, 0xF);
    } else {
        v = IsHourBetween(9, 0x12);
    }
    if (v != 0) {
        PostNpcEnterGoToPost_A3(arg0);
    }
}

void PostNpcGoToPost_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B63D4, 0, 0x80);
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
        PlaceObject(arg0, (s32) &D_sc05_017_80191434);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc05_017_801C0CFC);
        SetNpcHitBox(arg0);
        D_sc05_017_801CE1C0 = D_sc05_017_801D5210;
    }
}

void PostNpcLeavePost_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B63C8, 1, 0x80);
            arg0->stateCount = 1U;
        }
    } else if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        PostNpcEnterHomeAfternoon_A3((s32) arg0);
    }
}

void PostNpcHomeAfternoon_A3(PostNpcActor *arg0) {
    if (IsHourBetween(0xF, 0x11) == 0) {
        PostVisitorStartVisit(arg0);
    }
}

void PostNpcVisitDoorD_A3(PostNpcActor *arg0) {
    switch (arg0->stateCount) {
    case 0:
        if (RequestDoorOpen(3) != 0) {
            arg0->stateCount = 1;
            StartPathWalk(arg0, &D_sc05_017_801B63C8, 0, 0x80);
        }
        break;
    case 1:
        RequestDoorOpen(3);
        if (StepPathWalk(arg0) != 0) {
            arg0->stateCount = 2;
            StartPathWalk(arg0, &D_sc05_017_801B640C, 0, 0x80);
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
            StartPathWalk(arg0, &D_sc05_017_801B645C, 0, 0x80);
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

s32 NpcPairEnterWalkOut_A4(NpcPairActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc05_017_80191530);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9A64);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6468, 0, 0x40);
}

void NpcPairEnterStand_A4(NpcPairActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc05_017_80191538);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9B0C);
    SetNpcHitBox(arg0);
}

extern u8 D_sc05_017_801917F0;
extern u8 D_sc05_017_80191818;
extern s32 D_sc05_017_80191868[];
s32 PickPairTalkScript(NpcPairActor *o) {
    NpcPairActor *p;
    s32 c;

    if (o->kind == 0x363) {
        p = FindActorByKind(0x365);
        if (p == 0) {
            c = 0;
        } else {
            c = p->state == 3;
        }
    } else {
        p = FindActorByKind(0x363);
        if (p == 0) {
            c = 0;
        } else {
            c = p->state == 3;
        }
    }
    if (c == 0) {
        if (o->kind == 0x363) {
            return (s32) &D_sc05_017_801917F0;
        }
        return (s32) &D_sc05_017_80191818;
    }
    return D_sc05_017_80191868[GetLateProgressBand()];
}

s32 NpcPairEnterWalkBack_A4(NpcPairActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 4;
    PlaceObject(arg0, (s32) &D_sc05_017_80191538);
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x800);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9A64);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6474, 1, 0x40);
}

s32 NpcPairEnterHidden_A4(NpcPairActor *arg0) {
    arg0->state = 5;
    VillagerHideAt(arg0, (s32) &D_sc05_017_80191530);
}

extern s32 *NpcPairDoorTalkCheck_A4();
extern s32 * NpcPairTalkCheck_A4();
void NpcPairInit_A4(NpcPairActor *o) {
    s32 k;

    if (VillagerAllocModel(o, &D_sc05_017_80191540) != 0) {
        if (GetLateProgressBand() == 1) {
            if (IsHourBetween(0xA, 0x15) != 0) {
                k = 1;
            } else {
                k = 2;
            }
        } else if (IsHourBetween(0xA, 0x10) != 0) {
            k = 0;
        } else if (IsHourBetween(0x10, 0x15) != 0) {
            k = 1;
        } else {
            k = 2;
        }
        switch (k) {
        case 0:
            o->state = 3;
            PlaceObject(o, &D_sc05_017_80191538);
            ShowModel(o);
            SetScript(o, &D_sc05_017_801B9B0C);
            SetNpcHitBox(o);
            break;
        case 1:
            o->state = 5;
            VillagerHideAt(o, &D_sc05_017_80191530);
            break;
        case 2:
            o->state = 1;
            VillagerHideAt(o, &D_sc05_017_80191530);
            break;
        }
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, NpcPairDoorTalkCheck_A4);
        PlaceObject(o->workD4, &D_sc05_017_80191530);
        o->workD8 = SpawnTalkMarker(o, NpcPairTalkCheck_A4);
    }
}

void NpcPairMain_A4(NpcPairActor *arg0) {
    D_sc05_017_8019187C[arg0->state]();
}

static inline s32 isState3_80180DE0(s32 id) {
    StageActor *v = FindActorByKind(id);
    if (v == 0) {
        return 0;
    }
    return v->state == 3;
}

void NpcPairFaceTalk_A4(NpcPairActor *o) {
    s32 t;
    s32 a1;

    o->state = 9;
    PlaceObject((s32) o, (s32) &D_sc05_017_80191538);
    ShowModel((s32) o);
    SetScript(o, (s32) &D_sc05_017_801B9B0C);
    if (o->kind == 0x363) {
        t = isState3_80180DE0(0x365);
    } else {
        t = isState3_80180DE0(0x363);
    }
    if (!t) {
        a1 = (s32) &D_sc05_017_80191818;
        if (o->kind == 0x363) {
            a1 = (s32) &D_sc05_017_801917F0;
        }
    } else {
        a1 = D_sc05_017_80191868[GetLateProgressBand()];
    }
    RunScript((s32) o, a1);
}

void NpcPairDoorTalk_A4(NpcPairActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191568);
}

void NpcPairDoorTalkCall_2(NpcPairActor *arg0) {
    arg0->workE4 = D_sc05_017_80191554[GetLateProgressBand(arg0)];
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
            D_sc05_017_801ECE78 = s;
            D_sc05_017_801ECE7A = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    case 4:
        if (p->stateCount == 0) {
            D_sc05_017_801ECE78 = s;
            D_sc05_017_801ECE7A = AF(p, u16, 0x34);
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
    s32 k;

    o->ext0->step = 2;
    if (GetLateProgressBand() == 1) {
        if (IsHourBetween(0xA, 0x15) != 0) {
            k = 1;
        } else {
            k = 2;
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        k = 0;
    } else if (IsHourBetween(0x10, 0x15) != 0) {
        k = 1;
    } else {
        k = 2;
    }
    switch (k) {
    case 0:
        NpcPairEnterWalkOut_A4((s32)o);
        break;
    case 1:
        NpcPairEnterHidden_A4((s32)o);
        break;
    case 2:
        break;
    }
}

void NpcPairWalkOut_A4(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6474, 0, 0x40);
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
    s32 k;

    o->ext0->step = 2;
    if (GetLateProgressBand() == 1) {
        if (IsHourBetween(0xA, 0x15) != 0) {
            k = 1;
        } else {
            k = 2;
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        k = 0;
    } else if (IsHourBetween(0x10, 0x15) != 0) {
        k = 1;
    } else {
        k = 2;
    }
    switch (k) {
    case 0:
        break;
    case 1:
        NpcPairEnterWalkBack_A4((s32)o);
        break;
    case 2:
        NpcPairEnterWalkBack_A4((s32)o);
        break;
    }
}

void NpcPairFaceTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_sc05_017_80191538);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc05_017_801B9B0C);
        SetNpcHitBox(arg0);
    }
}

void NpcPairWalkBack_A4(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6468, 1, 0x40);
            arg0->stateCount = 1U;
        }
    } else if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        NpcPairEnterHidden_A4((s32) arg0);
    }
}

void NpcPairHiddenAtHome_A4(NpcPairActor *o) {
    s32 k;

    o->ext0->step = 2;
    if (GetLateProgressBand() == 1) {
        if (IsHourBetween(0xA, 0x15) != 0) {
            k = 1;
        } else {
            k = 2;
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        k = 0;
    } else if (IsHourBetween(0x10, 0x15) != 0) {
        k = 1;
    } else {
        k = 2;
    }
    switch (k) {
    case 0:
    case 2:
        o->state = 1;
        VillagerHideAt(o, &D_sc05_017_80191530);
        break;
    case 1:
        break;
    }
}

void NpcPairDoorTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191530);
    }
}

void NpcPairWalkTalk_A4(NpcPairActor *arg0) {
    arg0->state = 0xB;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191840);
}

void NpcPairWalkTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        AF(arg0, u16, 2) = (u16) D_sc05_017_801ECE78;
        arg0->stateCount = (u16) D_sc05_017_801ECE7A;
        SetScript(arg0, (s32) &D_sc05_017_801B9A64);
    }
}

s32 NpcDaytimeOutEnterWalkOut(NpcDaytimeOutActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc05_017_801918AC);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B649C, 0, 0x60);
}

void NpcDaytimeOutEnterStand(NpcDaytimeOutActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_sc05_017_801918B4);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801C0CFC);
    SetNpcHitBox(arg0);
}

s32 NpcDaytimeOutEnterWalkIn(NpcDaytimeOutActor *arg0) {
    arg0->state = 6;
    PlaceObject(arg0, (s32) &D_sc05_017_801918B4);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B64A8, 1, 0x60);
}

void NpcDaytimeOutMain(NpcDaytimeOutActor *arg0) {
    D_sc05_017_80191990[arg0->state]();
}

void NpcDaytimeOutTalk(NpcDaytimeOutActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 5;
    PlaceObject((s32) arg0, (s32) &D_sc05_017_801918B4, arg2);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_sc05_017_801B9A0C);
    RunScript((s32) arg0, (s32) &D_sc05_017_80191910);
}

void NpcDaytimeOutTalkCall(NpcDaytimeOutActor *arg0) {
    AF(arg0, s32 *, 0xE4) = &D_sc05_017_801E6CDC;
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
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B64A8, 0, 0x60);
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
        PlaceObject(arg0, (s32) &D_sc05_017_801918B4);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc05_017_801C0CFC);
        SetNpcHitBox(arg0);
    }
}

void NpcDaytimeOutWalkIn(NpcDaytimeOutActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->stateCount = 1U;
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B649C, 1, 0x60);
        }
    } else if ((RequestDoorOpen(2, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc05_017_801918AC);
    }
}

void NpcDaytimeOutInit(NpcDaytimeOutActor *arg0) {
    if (GetLateProgressBand(arg0) != 0) {
        RejectSpawn(arg0);
        return;
    }
    if (VillagerAllocModel(arg0, (s32) &D_sc05_017_801918BC) != 0) {
        MapPartsTmd((s32) &D_sc05_017_801D5AFC);
        D_sc05_017_801ECE80 = D_sc05_017_801D2C58;
        D_sc05_017_801D2C58 = D_sc05_017_801D5AFC;
        if (IsHourBetween(7, 0xE) != 0) {
            arg0->state = 3;
            PlaceObject(arg0, (s32) &D_sc05_017_801918B4);
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_sc05_017_801C0CFC);
            SetNpcHitBox(arg0);
        } else {
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_sc05_017_801918AC);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &NpcDaytimeOutTalkCheck);
    }
}

s32 *NpcDaytimeOutTalkCheck(StageActor *arg0) {
    s32 d;
    Mover *t;

    if (arg0->parent->state != 3) {
        return NULL;
    }
    d = DistSqToPlayer(arg0->parent);
    if (d >= 0x4001) {
        return NULL;
    }
    t = FindActorByKind(0x372);
    if (t != 0 && t->state == 8 && DistSqToPlayer(t) < d) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 DoorTalkerEnterHidden(DoorTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc05_017_801919AC);
}

void DoorTalkerMain(DoorTalkerActor *arg0) {
    D_sc05_017_80191AA4[arg0->state]();
}

void DoorTalkerTalk(DoorTalkerActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191A54);
}

void DoorTalkerTalkCall_2(DoorTalkerActor *arg0) {
    arg0->workE4 = D_sc05_017_801919E4[GetLateProgressBand(arg0)];
}

s32 DoorTalkerTalkTest(void) {
    if (GetLateProgressBand() == 4) {
        if (!(GetFlag(0x124) & 0xFF)) {
            return 1;
        }
    }
    return 0;
}

void GiveItem28SetFlag124(void) {
    GiveItem(0x28);
    SetVar(0x8A, (GetVar(0x8A) & 0xFF) | 0x40);
    SetFlag(0x124, 1);
}

void DoorTalkerTalkCall_1(void) {
    if (GetLateProgressBand() > 0) {
        AF(D_sc05_017_801ED90C, s32, 4) = 0x10;
    } else {
        AF(D_sc05_017_801ED90C, s32, 4) = 0x11;
    }
}

void DoorTalkerWait(DoorTalkerActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(7, 0x14) != 0) {
        DoorTalkerEnterHidden((s32) arg0);
    }
}

void DoorTalkerIdle(StageActor *arg0) {
    AF(arg0->ext0, s32, 0xB0) = 2;
}

void DoorTalkerTalkEnd(DoorTalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc05_017_801919AC);
    }
}

extern u8 D_sc05_017_801919BC;
extern u8 D_sc05_017_801919D0;
extern s32 *DoorTalkerTalkCheck();
void DoorTalkerInit(DoorTalkerActor *arg0) {
    s32 v;
    s32 r;

    v = GetLateProgressBand(arg0);
    if (v == 0) {
        r = VillagerAllocModel(arg0, (s32) &D_sc05_017_801919BC);
    } else if (v == 1) {
        RejectSpawn(arg0);
        return;
    } else {
        r = VillagerAllocModel(arg0, (s32) &D_sc05_017_801919D0);
    }
    if (r != 0) {
        if (IsHourBetween(7, 0x14) != 0) {
            arg0->state = 2;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_sc05_017_801919AC);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &DoorTalkerTalkCheck);
    }
}

s32 *DoorTalkerTalkCheck(StageActor *arg0) {
    if (arg0->parent->state != 2) {
        return NULL;
    }
    if (PlayerInDoorFront() == 0) {
        return NULL;
    }
    if (DoorFrontOccupied((s32) arg0->parent) != 0) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 RouteWalkerStartWalkOut(RouteWalkerActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_sc05_017_80191AB8);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9C0C);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6564, 0, 0x60);
}

s32 RouteWalkerStartRoute(RouteWalkerActor *arg0) {
    arg0->state = 3;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9C0C);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6578, 0, 0x40);
}

s32 RouteWalkerStartWalkHome(RouteWalkerActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9C0C);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6564, 1, 0x60);
}

s32 RouteWalkerStartLeaveSpot(RouteWalkerActor *arg0) {
    arg0->state = 9;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_sc05_017_80191B90);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9C0C);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6790, 1, 0x60);
}

void RouteWalkerHideAtSpot(RouteWalkerActor *arg0) {
    arg0->state = 0xA;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_sc05_017_80191B90);
    HideModel(arg0);
    arg0->animTimer = 0;
    NpcBodyBoxOff(arg0);
}

void RouteWalkerInit(RouteWalkerActor *arg0) {
    s32 temp_s1;

    GetLateProgressBand(arg0);
    temp_s1 = GetProgress();
    if (GetLateProgressBand() == 1) {
        RejectSpawn(arg0);
        return;
    }
    if (VillagerAllocModel(arg0, (s32) &D_sc05_017_80191AC8) != 0) {
        if (GetLateProgressBand() == 3) {
            if (temp_s1 < 0x492) {
                if (IsClockBetween(0xA, 0xF, 0x12, 0) != 0) {
                    arg0->state = 8;
                    arg0->stateCount = 0;
                    PlaceObject(arg0, (s32) &D_sc05_017_80191B90);
                    ShowModel(arg0);
                    SetScript(arg0, (s32) &D_sc05_017_801E4758);
                    SetNpcHitBox(arg0);
                } else {
                    arg0->state = 0xA;
                    arg0->stateCount = 0;
                    PlaceObject(arg0, (s32) &D_sc05_017_80191B90);
                    HideModel(arg0);
                    arg0->animTimer = 0;
                    NpcBodyBoxOff(arg0);
                }
            } else {
                goto block_9;
            }
        } else {
block_9:
            if (IsHourBetween(9, 0x11) != 0) {
                arg0->state = 3;
                ShowModel(arg0);
                SetScript(arg0, (s32) &D_sc05_017_801B9C0C);
                SetNpcHitBox(arg0);
                StartPathWalk(arg0, (s32) &D_sc05_017_801B6578, 0, 0x40);
            } else {
                arg0->state = 1;
                VillagerHideAt(arg0, (s32) &D_sc05_017_80191AB8);
            }
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &RouteWalkerTalkCheck);
    }
}

void RouteWalkerTick(RouteWalkerActor *arg0) {
    D_sc05_017_80191C18[arg0->state]();
}

void RouteWalkerTalk(RouteWalkerActor *arg0) {
    arg0->state = 5;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191B18);
}

void RouteWalkerTalkCall(RouteWalkerActor *arg0) {
    arg0->workE4 = D_sc05_017_80191ADC[GetLateProgressBand(arg0)];
}

s32 ScriptOnceFlag115(StageActor *arg0, s32 arg1) {
    if (!(GetFlag(0x115, arg1) & 0xFF)) {
        SetFlag(0x115, 1);
        return 1;
    }
    return 0;
}

s32 *RouteWalkerTalkCheck(StageActor *o) {
    switch (o->parent->state) {
    case 3:
        if (DistSqToPlayer(o->parent) >= 0x4001) {
            return NULL;
        }
        o->parent->state++;
        break;
    case 8:
        if (DistSqToPlayer(o->parent) >= 0x4001) {
            return NULL;
        }
        o->parent->stateCount++;
        break;
    default:
        return NULL;
    }
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

void RouteWalkerAtHome(RouteWalkerActor *arg0) {
    if (IsHourBetween(9, 0x11) != 0) {
        RouteWalkerStartWalkOut(arg0);
    }
}

void RouteWalkerWalkOut(RouteWalkerActor *arg0) {
    if (StepPathWalk() != 0) {
        RouteWalkerStartRoute(arg0);
    }
}

void RouteWalkerRoute(RouteWalkerActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        if (IsHourBetween(9, 0x11) == 0) {
            RouteWalkerStartWalkHome(arg0);
            return;
        }
        StartPathWalk(arg0, (s32) &D_sc05_017_801B6578, 0, 0x40);
    }
}

void RouteWalkerTalkEnd(RouteWalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        SetScript(arg0, (s32) &D_sc05_017_801B9C0C);
    }
}

void RouteWalkerWalkHome(RouteWalkerActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191AB8);
    }
}

void SetFlag115(void) {
    SetFlag(0x115, 1);
}

void RouteWalkerStandSpot(RouteWalkerActor *o) {
    s32 r;

    switch (o->stateCount) {
    case 0:
        r = TurnStep(o->model->rot.vy, 0xC00, 0x10);
        o->model->rot.vy += r;
        if (IsClockBetween(0xA, 0xF, 0x12, 0) == 0) {
            RouteWalkerStartLeaveSpot(o);
        }
        break;
    case 1:
        RunScript(o, &D_sc05_017_80191BA8);
        o->stateCount++;
        break;
    case 2:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->state = 8;
            o->stateCount = 0;
            PlaceObject(o, &D_sc05_017_80191B90);
            ShowModel(o);
            SetScript(o, &D_sc05_017_801E4758);
            SetNpcHitBox(o);
        }
        break;
    }
}

void RouteWalkerWalkToSpot(RouteWalkerActor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6790, 0, 0x60);
            return;
        }
        return;
    case 1:
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->state = 8;
            arg0->stateCount = 0U;
            PlaceObject((s32) arg0, (s32) &D_sc05_017_80191B90);
            ShowModel((s32) arg0);
            SetScript((s32) arg0, (s32) &D_sc05_017_801E4758);
            SetNpcHitBox((s32) arg0);
        }
        break;
    }
}

void RouteWalkerLeaveSpot(RouteWalkerActor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6778, 1, 0x60);
            return;
        }
        return;
    case 1:
        if (StepPathWalk((s32) arg0) != 0) {
            RouteWalkerHideAtSpot((s32) arg0);
        }
        break;
    }
}

void RouteWalkerHiddenAtSpot(RouteWalkerActor *arg0) {
    if (IsClockBetween(0xA, 0xF, 0x12, 0) != 0) {
        arg0->state = 7;
        arg0->stateCount = 0;
        PlaceObject((s32) arg0, (s32) &D_sc05_017_80191AB8);
        ShowModel((s32) arg0);
        SetScript((s32) arg0, (s32) &D_sc05_017_801B9C0C);
        SetNpcHitBox((s32) arg0);
        StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6778, 0, 0x60);
    }
}

s32 NpcLoopWalkEnterHidden(NpcLoopWalkActor *arg0) {
    arg0->state = 1;
    VillagerHideAt(arg0, (s32) &D_sc05_017_80191C44);
}

void NpcLoopWalkEnterLoopA(NpcLoopWalkActor *arg0) {
    arg0->state = 2;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
}

void NpcLoopWalkA(NpcLoopWalkActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(4) != 0) {
            StartPathWalk(o, &D_sc05_017_801B65AC, 0, 0x40);
            o->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            StartPathWalk(o, &D_sc05_017_801B65B8, 0, 0x40);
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
            StartPathWalk(o, &D_sc05_017_801B65AC, 1, 0x40);
        }
        break;
    case 4:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            o->state = 5;
            VillagerHideAt(o, &D_sc05_017_80191C44);
        }
        break;
    }
}

void NpcLoopWalkEnterLoopB(NpcLoopWalkActor *arg0) {
    arg0->state = 9;
    arg0->stateCount = 0;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
}

void NpcLoopWalkB(NpcLoopWalkActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(4) != 0) {
            StartPathWalk(o, &D_sc05_017_801B65AC, 0, 0x40);
            o->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            StartPathWalk(o, &D_sc05_017_801B65B8, 1, 0x40);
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
            StartPathWalk(o, &D_sc05_017_801B65AC, 1, 0x40);
        }
        break;
    case 4:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            o->state = 0xC;
            VillagerHideAt(o, &D_sc05_017_80191C44);
        }
        break;
    }
}

void NpcLoopWalkMain(NpcLoopWalkActor *arg0) {
    D_sc05_017_80191E84[arg0->state]();
}

void NpcLoopWalkDoorTalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_sc05_017_80191C68[GetLateProgressBand(arg0)];
}

void NpcLoopWalkLoopATalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_sc05_017_80191C68[GetLateProgressBand(arg0)];
}

void NpcLoopWalkLoopBTalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_sc05_017_80191C68[GetLateProgressBand(arg0)];
}

s32 ScriptOnceFlag116(NpcLoopWalkActor *arg0, s32 arg1) {
    if (!(GetFlag(0x116, arg1) & 0xFF)) {
        SetFlag(0x116, 1);
        return 1;
    }
    return 0;
}

s32 IsLateProgressBand1_1(NpcLoopWalkActor *arg0) {
    return GetLateProgressBand(arg0) == 1;
}

void NpcLoopWalkDayDoorTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 8;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191CF4);
}

void NpcLoopWalkEveningDoorTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 0xE;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191D4C);
}

void NpcLoopWalkLoopATalk(NpcLoopWalkActor *arg0) {
    arg0->state = 4;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191D6C);
}

void NpcLoopWalkLoopBTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 0xB;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191E04);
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
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191C44);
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
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191C44);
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
        VillagerHideAt((s32) arg0, (s32) &D_sc05_017_80191C44);
    }
}

void NpcLoopWalkLoopATalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        SetScript(arg0, (s32) &D_sc05_017_801B9964);
        arg0->stateCount = 2;
    }
}

void NpcLoopWalkLoopBTalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 9;
        SetScript(arg0, (s32) &D_sc05_017_801B9964);
        arg0->stateCount = 2;
    }
}

void NpcLoopWalkInit(NpcLoopWalkActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc05_017_80191C54) != 0) {
        if (IsHourBetween(6, 7) != 0) {
            arg0->state = 5;
        } else if (IsHourBetween(7, 0x10) != 0) {
            arg0->state = 6;
        } else if (IsHourBetween(0x10, 0x14) != 0) {
            arg0->state = 0xC;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191C44);
        arg0->def->unkC = 0x7FFF;
        SpawnTalkMarker(arg0, (s32) &NpcLoopWalkTalkCheck);
    }
}

s32 *NpcLoopWalkTalkCheck(StageActor *o) {
    s32 r;

    switch (o->parent->state) {
    case 6:
    case 0xC:
        r = PlayerInDoorFront(o);
        break;
    case 2:
    case 9:
        if (o->parent->stateCount != 2) {
            return NULL;
        }
        r = DistSqToPlayer(o->parent) < 0x4001;
        break;
    default:
        return NULL;
    }
    if (r == 0) {
        return NULL;
    }
    o->parent->state += 1;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

s32 *PostWorkerTalkCheck(StageActor *o) {
    StageActor *p = o->parent;

    switch (p->state) {
    case 2:
        if (PlayerInDoorFront(o) == 0) {
            return NULL;
        }
        if (DoorFrontOccupied((s32) o->parent) != 0) {
            return NULL;
        }
        goto next;
    case 5:
        if (p->stateCount != 1) {
            break;
        }
        goto check;
    case 0xB:
        if (p->stateCount != 0) {
            return NULL;
        }
    case 8:
    check:
        if (DistSqToPlayer() >= 0x4001) {
            return NULL;
        }
    next:
        o->parent->state++;
        ResetScriptVM();
        return (s32 *) &CallActionHandler;
    }
    return NULL;
}

s32 PostWorkerStartWalkOut(PostWorkerActor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_sc05_017_801B6800, 0, 0x60);
}

void PostWorkerPlaceAtPost(PostWorkerActor *arg0) {
    arg0->state = 8;
    PlaceObject(arg0, (s32) &D_sc05_017_80191EC8);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B990C);
    SetNpcHitBox(arg0);
}

void PostWorkerTick(PostWorkerActor *arg0) {
    D_sc05_017_80191F98[arg0->state]();
}

void PostWorkerDoorTalk(PostWorkerActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191F38);
}

void PostWorkerWalkOutTalk(PostWorkerActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191F70);
}

void PostWorkerWalkHomeTalk(PostWorkerActor *arg0) {
    arg0->state = 0xD;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191F70);
}

void PostWorkerPostTalk(PostWorkerActor *arg0) {
    arg0->state = 0xA;
    RunScript((s32) arg0, (s32) &D_sc05_017_80191F70);
}

void PostWorkerDoorTalkCall(PostWorkerActor *arg0) {
    AF(D_sc05_017_801ED90C, s32, 4) = D_sc05_017_80191F24[GetLateProgressBand(arg0)];
}

void PostWorkerAtHome(PostWorkerActor *arg0) {
    arg0->ext0->step = 2;
    if (IsClockBetween(0xB, 0, 0x17, 0) != 0) {
        PostWorkerStartWalkOut((s32) arg0);
    }
}

void PostWorkerIndoors(PostWorkerActor *arg0) {
    arg0->ext0->step = 2;
    if (IsClockBetween(0xE, 0xF, 0x17, 0) == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc05_017_80191EC0);
    }
}

void PostWorkerWalkOut(PostWorkerActor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if ((RequestDoorOpen(0x10, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B680C, 0, 0x60);
            arg0->stateCount = 1U;
            return;
        }
        return;
    case 1:
        arg0->ext0->step = 2;
        if (StepPathWalk((s32) arg0) != 0) {
            PostWorkerPlaceAtPost((s32) arg0);
        }
        break;
    }
}

void PostWorkerWalkHome(PostWorkerActor *arg0, s32 arg1, s32 arg2) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B6800, 1, 0x60);
            arg0->stateCount = 1U;
            return;
        }
        return;
    case 1:
        if ((RequestDoorOpen(0x10, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            arg0->state = 2;
            VillagerHideAt((s32) arg0, (s32) &D_sc05_017_80191EC0);
        }
        break;
    }
}

void PostWorkerAtPost(PostWorkerActor *arg0) {
    if (IsClockBetween(0xB, 0, 0xE, 0xF) == 0) {
        arg0->state = 0xB;
        arg0->stateCount = 0;
        ShowModel((s32) arg0);
        SetScript((s32) arg0, (s32) &D_sc05_017_801B9964);
        SetNpcHitBox((s32) arg0);
        StartPathWalk((s32) arg0, (s32) &D_sc05_017_801B680C, 1, 0x60);
    }
}

void PostWorkerDoorTalkEnd(PostWorkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191EC0);
    }
}

void PostWorkerWalkOutTalkEnd(PostWorkerActor *arg0) {
    if (UpdateScript() != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        arg0->stateCount = 1;
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc05_017_801B9964);
    }
}

void PostWorkerWalkHomeTalkEnd(PostWorkerActor *arg0) {
    if (UpdateScript() != 0) {
        EndEvent(arg0);
        arg0->state = 0xB;
        arg0->stateCount = 0;
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc05_017_801B9964);
    }
}

void PostWorkerPostTalkEnd(PostWorkerActor *arg0) {
    if (UpdateScript() != 0) {
        EndEvent(arg0);
        arg0->state = 8;
        PlaceObject(arg0, (s32) &D_sc05_017_80191EC8);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_sc05_017_801B990C);
        SetNpcHitBox(arg0);
    }
}

extern u8 D_sc05_017_80191ED0;
void PostWorkerInit(PostWorkerActor *o) {
    if (VillagerAllocModel(o, &D_sc05_017_80191ED0) == 0) {
        return;
    }
    if (IsClockBetween(0xB, 0, 0xE, 0xF) != 0) {
        o->state = 8;
        PlaceObject((s32) o, (s32) &D_sc05_017_80191EC8);
        ShowModel((s32) o);
        SetScript(o, (s32) &D_sc05_017_801B990C);
        SetNpcHitBox((s32) o);
    } else {
        if (IsClockBetween(0xE, 0xF, 0x17, 0) != 0) {
            o->state = 2;
        } else {
            o->state = 1;
        }
        VillagerHideAt((s32) o, (s32) &D_sc05_017_80191EC0);
    }
    o->def->unkC = 0x7FFF;
    o->workD4 = SpawnTalkMarker(o, PostWorkerTalkCheck);
}

s32 ErrandNpcEnterAtHome_22A(ErrandNpcActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc05_017_80191FD0);
}

void ErrandNpcStartErrand_22A(ErrandNpcActor *arg0) {
    arg0->state = 5;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_sc05_017_80191FD0);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_sc05_017_801B9964);
    SetNpcHitBox(arg0);
}

void ErrandNpcErrand_22A(ErrandNpcActor *o) {
    if (GetLateProgressBand(o) == 1) {
        switch (o->stateCount) {
        case 0:
            if (RequestDoorOpen(5) != 0) {
                StartPathWalk(o, &D_sc05_017_801B6670, 0, 0x70);
                o->stateCount = 1;
            }
            break;
        case 1:
            RequestDoorOpen(5);
            if (StepPathWalk(o) != 0) {
                D_sc05_017_801ECE88 = 0;
                StartPathWalk(o, &D_sc05_017_801B8158, 0, 0x70);
            o->stateCount = 2;
            o->ext0->work108 = 0;
            o->ext0->step = 2;
            }
            break;
        case 2:
            switch (D_sc05_017_801ECE88) {
            case 0:
                if (StepPathWalk(o) != 0) {
                    D_sc05_017_801ECE88++;
                    StartPathWalk(o, &D_sc05_017_801B8180, 0, 0x70);
                }
                break;
            case 1:
                if (StepPathWalk(o) != 0) {
                    if (IsHourBetween(8, 0x14) != 0) {
                        StartPathWalk(o, &D_sc05_017_801B8180, 0, 0x70);
                    } else {
                        StartPathWalk(o, &D_sc05_017_801B8158, 1, 0x70);
                        D_sc05_017_801ECE88++;
                    }
                }
                break;
            case 2:
                if (StepPathWalk(o) != 0) {
                    o->stateCount = 3;
                    D_sc05_017_801ECE88 = 0;
                }
                break;
            }
            break;
        case 3:
            if (RequestDoorOpen(5) != 0) {
                o->stateCount = 4;
                StartPathWalk(o, &D_sc05_017_801B6670, 1, 0x70);
            }
            break;
        case 4:
            RequestDoorOpen(5);
            if (StepPathWalk(o) != 0) {
                ErrandNpcEnterAtHome_22A((s32)o);
            }
            break;
        }
    } else {
        switch (o->stateCount) {
        case 0:
            if (RequestDoorOpen(5) != 0) {
                StartPathWalk(o, &D_sc05_017_801B6670, 0, 0x70);
                o->stateCount = 1;
            }
            break;
        case 1:
            RequestDoorOpen(5);
            if (StepPathWalk(o) != 0) {
                StartPathWalk(o, &D_sc05_017_801B667C, 1, 0x70);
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
                StartPathWalk(o, &D_sc05_017_801B6670, 1, 0x70);
            }
            break;
        case 4:
            RequestDoorOpen(5);
            if (StepPathWalk(o) != 0) {
                ErrandNpcEnterAtHome_22A((s32)o);
            }
            break;
        }
    }
}

void ErrandNpcMain_22A(ErrandNpcActor *arg0) {
    D_sc05_017_80192140[arg0->state]();
}

void ErrandNpcDoorTalk_22A(ErrandNpcActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc05_017_801920BC);
}

void ErrandNpcErrandTalk_22A(ErrandNpcActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_sc05_017_80192110);
}

void ErrandNpcErrandTalkEnd_22A(ErrandNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        D_sc05_017_801ED7FC = 0x1E;
        arg0->state = 5;
        arg0->stateCount = 2;
        SetScript(arg0, (s32) &D_sc05_017_801B9964);
    }
}

s32 SetFlag12D(void) {
    SetFlag(0x12D, 1);
    return D_sc05_017_801ED800 == 1;
}

void AddMoney3C(void) {
    AddPlayerMoney(0x3C);
}

void ErrandNpcDoorTalkCall(ErrandNpcActor *arg0) {
    AF(D_sc05_017_801ED90C, s32, 4) = D_sc05_017_80192090[GetLateProgressBand(arg0)];
}

extern u8 D_sc05_017_8019200C;
extern u8 D_sc05_017_80192048;
extern u8 D_sc05_017_801920A4;
void PickSceneByProgress(void) {
    s32 v;

    v = GetProgress();
    if (v == 0x3AC) {
        AF(D_sc05_017_801ED90C, void *, 4) = &D_sc05_017_8019200C;
    } else if ((u32)(v - 0x3E8) < 0x64 && !(GetFlag(0x12D) & 0xFF)) {
        AF(D_sc05_017_801ED90C, void *, 4) = &D_sc05_017_80192048;
    } else {
        AF(D_sc05_017_801ED90C, void *, 4) = &D_sc05_017_801920A4;
    }
}

s32 IsLateProgressBand1_2(ErrandNpcActor *arg0) {
    return GetLateProgressBand(arg0) == 1;
}

void ErrandNpcWaitHours_22A(ErrandNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(8, 0x14) != 0) {
        ErrandNpcEnterAtHome_22A((s32) arg0);
    }
}

void ErrandNpcAtHome_22A(ErrandNpcActor *o) {
    o->ext0->step = 2;
    if (IsHourBetween(8, 0x14) == 0) {
        o->state = 1;
        VillagerHideAt((s32) o, (s32) &D_sc05_017_80191FD0);
        return;
    }
    if (GetLateProgressBand() == 1) {
        ErrandNpcStartErrand_22A(o);
        return;
    }
    if (IsClockBetween(0xA, 0, 0xA, 0x1E) != 0 || IsClockBetween(0xF, 0, 0xF, 0x1E) != 0) {
        o->unk105 = o->state;
        ErrandNpcStartErrand_22A(o);
    }
}

void ErrandNpcDoorTalkEnd_22A(ErrandNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc05_017_80191FD0);
    }
}

extern u8 D_sc05_017_80191FD8;
extern s32 *ErrandNpcTalk_22A(StageActor *o);
void ErrandNpcInit_22A(ErrandNpcActor *o) {
    if (VillagerAllocModel(o, &D_sc05_017_80191FD8) != 0) {
        D_sc05_017_801ECE88 = 0;
        if (IsHourBetween(8, 0x14) != 0) {
            o->state = 2;
        } else {
            o->state = 1;
        }
        VillagerHideAt(o, &D_sc05_017_80191FD0);
        o->def->unkC = 0x7FFF;
        o->workD4 = SpawnTalkMarker(o, ErrandNpcTalk_22A);
    }
}

s32 *ErrandNpcTalk_22A(StageActor *o) {
    StageActor *p = o->parent;

    switch (p->state) {
    case 2:
        if (PlayerInDoorFront(o) == 0) {
            return NULL;
        }
        if (DoorFrontOccupied((s32) o->parent) != 0) {
            return NULL;
        }
        o->parent->state = 3;
        break;
    case 5:
        if (D_sc05_017_801ED7FC != 0) {
            return NULL;
        }
        if (p->stateCount != 2) {
            return NULL;
        }
        if (DistSqToPlayer() >= 0x4001) {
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

s32 IndoorTalkerEnterTalkable(IndoorTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_sc05_017_80192160);
}

void IndoorTalkerMain(IndoorTalkerActor *arg0) {
    D_sc05_017_801921D8[arg0->state]();
}

void IndoorTalkerTalkStart(IndoorTalkerActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc05_017_801921A0);
}

void IndoorTalkerTalkCall_2(IndoorTalkerActor *arg0) {
    AF(D_sc05_017_801ED90C, s32, 4) = D_sc05_017_8019218C[GetLateProgressBand(arg0)];
}

void IndoorTalkerWaitHours(IndoorTalkerActor *arg0) {
    if (IsHourBetween(8, 0x14) != 0) {
        IndoorTalkerEnterTalkable(arg0);
    }
}

void IndoorTalkerTalkable(IndoorTalkerActor *arg0) {
    if (IsHourBetween(8, 0x14) == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_sc05_017_80192160);
    }
}

void IndoorTalkerTalkEnd(IndoorTalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc05_017_80192160);
    }
}

void IndoorTalkerInit(IndoorTalkerActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_sc05_017_80192168) != 0) {
        if (IsHourBetween(8, 0x14) != 0) {
            arg0->state = 2;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_sc05_017_80192160);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &IndoorTalkerErrandTalkCheck);
    }
}

s32 *IndoorTalkerErrandTalkCheck(StageActor *arg0) {
    ErrandNpcActor *t;
    s32 ok;

    if (arg0->parent->state != 2) {
        return NULL;
    }
    t = FindActorByKind(0x37D);
    if (t == 0) {
        ok = 1;
    } else {
        ok = 1;
        if (t->state == 5) {
            ok = t->stateCount == 2;
        }
    }
    if (ok == 0) {
        return NULL;
    }
    if (PlayerInDoorFront(arg0) == 0) {
        return NULL;
    }
    if (DoorFrontOccupied((s32) arg0->parent) != 0) {
        return NULL;
    }
    arg0->parent->state = 3;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

void OpenLinkedDoor(StageActor *arg0) {
    AF(arg0->ext0, s32, 0xB0) = 1;
}

void ShutLinkedDoor(StageActor *arg0) {
    AF(arg0->ext0, s32, 0xB0) = 2;
}

s32 VillagerAllocModel(StageActor *arg0, s32 arg1) {
    s16 temp_a1;
    ModelObj *temp_v0;
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 == 0) {
        var_s0 = (s32) &D_sc05_017_801B8564;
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

void RouteWalkerC12TalkCall(StageActor *arg0) {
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
    k = D_sc05_017_801B8678[AF(AF(o, u8 *, 0xD0), s16, 0x10)];
    if (k == -1) {
        D_sc05_017_801ED7F8[0] = 0;
        return 0;
    }
    n = GetLastTalked();
    h = g_ClockHour;
    q = n / 24;
    r = n % 24;
    dd = g_Day;
    if (n == 0) {
        i = D_sc05_017_801B86AC[h] - 1;
    } else if (dd - q >= 5) {
        i = 7;
    } else if (dd == q && h - r >= 2) {
        i = 6;
    } else {
        i = AF(g, u8, 0x39);
        i = D_sc05_017_801B86AC[i] - 1;
    }
    D_sc05_017_801ED7F8[0] = 1;
    return D_sc05_017_801B8578[i][k];
}

void RouteWalkerC12TalkPickLine(StageActor *arg0) {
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
    D_sc05_017_801B86DC[arg0->state]();
}

void Unused4868(void) {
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
extern u8 D_sc05_017_801EF7F0;
extern s16 D_sc05_017_801ED5EC;
extern u8 *D_sc05_017_801E9B7C[];
extern u8 D_sc05_017_801E9B74[];
extern W80115118 D_80115118;
extern s32 D_sc05_017_801B9224[];
extern s32 GetAverageLevel();
extern s16 D_sc05_017_801B940C[];
extern s32 *func_sc05_017_801F0C4C();
extern u8 D_sc05_017_801ED574[];
extern u8 D_sc05_017_801EF13C;
extern u8 D_sc05_017_801EF168;
extern u8 D_sc05_017_801EF52C;
extern u16 D_800B99D8[];
extern s32 D_sc05_017_801B93E4[];
extern s32 D_sc05_017_801B93F8[];
extern s32 D_sc05_017_801B9414[];
extern s16 g_ClockMinutes;
extern u8 D_sc05_017_801B923E;
extern u8 D_sc05_017_801B9240;
extern u8 D_sc05_017_801B924A;
extern u8 D_sc05_017_801B924C;
extern u8 D_sc05_017_801B9256;
extern u8 D_sc05_017_801B9258;
extern u8 D_sc05_017_801B9262;
extern u8 D_sc05_017_801B9264;
extern s32 ToBcd();
extern u8 D_8011514A;
extern u8 D_8011514C;
extern s16 D_8011515A[];
extern s16 D_8011515C;
extern s16 D_8011515E;
extern u8 D_sc05_017_801EB724[];
extern u8 D_sc05_017_801EB744[];
extern u8 D_sc05_017_801EB764[];
extern u8 D_sc05_017_801EB544[];
extern u8 D_sc05_017_801EB788[];
extern u8 D_sc05_017_801ECE94[][0x24];
extern u8 D_sc05_017_801ECEAF[][0x24];
extern u8 D_sc05_017_801ECF14[];
extern u8 D_sc05_017_801ED0D4[][0x24];
extern u8 D_sc05_017_801ED0EA[][0x24];
extern u8 D_sc05_017_801ED0EF[][0x24];
extern u8 D_sc05_017_801ED314[][0x24];
extern u8 D_sc05_017_801ED318[][0x24];
extern u8 D_sc05_017_801ED320[][0x24];
extern u8 D_sc05_017_801B9288[];
extern u8 *D_sc05_017_801B9268[];
extern u8 D_sc05_017_801B9290[];
extern u8 D_sc05_017_801B9298[];
extern u8 *D_sc05_017_801B8EC8;
extern u8 *D_sc05_017_801B8ECC[];
extern u8 *D_sc05_017_801B8ED0[];
extern u8 *D_sc05_017_801B8F00;
extern u8 *D_sc05_017_801B8E40[];
extern s32 g_BgmPackPlaying;
extern s16 D_sc05_017_801ED5F8;
extern s16 D_sc05_017_801ED5FC;
extern s16 D_sc05_017_801ED600;
extern s16 D_sc05_017_801ED604;
extern s16 D_sc05_017_801ED608;
extern s16 D_sc05_017_801ED60C;
extern s32 *D_sc05_017_801ED5D8;
extern u8 D_sc05_017_801EF194;
extern u8 D_sc05_017_801F27B0;
extern s32 D_sc05_017_801B9428[];
extern u8 D_sc05_017_801B9460[];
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
    arg0->hitData = (s32) ((s32) &D_sc05_017_801B86E4 | 0x40000000);
    arg0->hitState = 0x800;
}

void NpcBodyBoxOff(StageActor *arg0) {
    arg0->hitState = 0;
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
    D_sc05_017_801B86FC[arg0->state]();
}

void Unused4EF0(void) {
}

void Unused4EF8(void) {
}

void Unused4F00(void) {
}

void Unused4F08(void) {
}

void ResetKindIdle(void) {
}

void ResetKindInit(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ZeroFill((s32) &D_sc05_017_801ED8E8, 0x14, arg2, arg3);
    D_sc05_017_801ED7FC = 0;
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
    InitModel(temp_v0, (s32) &D_sc05_017_801C0394);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    temp_v0_2 = arg0->model;
    temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x40);
    PlaceObject(arg0, (s32) &D_sc05_017_801B86F4);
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
    D_sc05_017_801B89D4[a->state](a);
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
    p = &D_sc05_017_801B8744[k];
    switch (k) {
    case 7:
    case 9:
    case 10:
    case 12:
        InitModelKind5(m, *(s32 *)((u8 *)D_sc05_017_801B8704 + *p * 8));
        m->unk04 |= 0x8040;
        break;
    default:
        InitModel(m, *(s32 *)((u8 *)D_sc05_017_801B8704 + *p * 8));
        break;
    }
    MapPartsTmd(*(s32 *)((u8 *)D_sc05_017_801B8708 + *p * 8));
    SetModelCullBox(a->model, 0xC8, 0xB4);
    a->hitData = (u32)&D_sc05_017_801B871C | 0x40000000;
    a->hitState = 0x800;
    a->model->pose = &D_sc05_017_801B8738;
    a->unkE8 = 0;
    AF(a, S12, 0xEC) = D_sc05_017_801B872C;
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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc05_017_801B8708 + ((D_sc05_017_801B8744[arg0->param] * 8)) * 1));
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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc05_017_801B8704 + ((D_sc05_017_801B8744[arg0->param] * 8)) * 1));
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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc05_017_801B8704 + ((D_sc05_017_801B8744[arg0->param] * 8)) * 1));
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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_sc05_017_801B8704 + ((D_sc05_017_801B8744[arg0->param] * 8)) * 1));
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
    s0 = D_sc05_017_801B898C[o->param];
    switch (o->param) {
    case 9:
        if (s1[0x42] == 0) s0 = &D_sc05_017_801B895C;
        break;
    case 8:
        if (s1[0x42] == 3) s0 = &D_sc05_017_801B895C;
        break;
    case 12:
        if ((u32)(v - 300) < 300 && (u8)GetFlag(0xFA) != 0) s0 = &D_sc05_017_801B8974;
        break;
    case 14:
        if (s1[0x42] == 6) s0 = &D_sc05_017_801B895C;
        if ((u32)(v - 100) < 500) s0 = &D_sc05_017_801B8974;
        if (GetLateProgressBand() == 1) s0 = &D_sc05_017_801B8974;
        break;
    case 13:
        if (s1[0x42] == 2) s0 = &D_sc05_017_801B895C;
        if (GetProgressBand() == 3) s0 = &D_sc05_017_801B8974;
        if (GetLateProgressBand() == 1) s0 = &D_sc05_017_801B8974;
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
    D_sc05_017_801B89F8[arg0->state]();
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
    arg0->hitData = (s32) ((s32) &D_sc05_017_801B89E8 | 0x40000000);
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
    for (p = (u16 *)&D_sc05_017_801B8A00; (s16)*p != -1; p++) {
        if (*a == (s16)*p) return 1;
    }
    return 0;
}

void ScriptFillPointArg(StageActor *arg0) {
    u16 sp10[3];

    FaceHelper(arg0, (s32) &D_sc05_017_801B8794, (s32) sp10);
    AF(D_sc05_017_801ED90C, s32, 4) = (s32) (sp10[0] | ((s16) sp10[2] << 0x10));
}

s16 GetStageMenuChoice(void) {
    return D_sc05_017_801ECE90;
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
    D_sc05_017_801B946C[D_80115112]();
    StageModeNop();
    D_80115116 += 1;
}

void StageMenuStep_0(void) {
    func_800D24A0(3);
    D_8011511A = 0;
    StageMenuLoadPage();
    D_80115130 = 0;
    D_sc05_017_801ED560 = 0;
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

    D_sc05_017_801ECE90 = 0;
    D_80115118.f0 = 0;
    D_sc05_017_801ED5F4 = 0;
    v = GetProgress();
    D_80115134 = D_sc05_017_801B9224[D_80115126];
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
            D_sc05_017_801ED610[i] = 0;
        }
        for (j = 0; j < 4; j++) {
            if (v < D_sc05_017_801B940C[j]) {
                break;
            }
        }
        m = j + 2;
        if (GetFlag(0x11D) & 0xFF) {
            m = 6;
        }
        for (i = 0; i < m; i++) {
            found = 0;
            p = D_sc05_017_801E9B7C[i];
            j = 0;
            if (D_sc05_017_801E9B74[i] != 0) {
                do {
                    if (GetVar(*p++ + 0x62) & 0x80) {
                        found = 1;
                        break;
                    }
                    j++;
                } while (j < D_sc05_017_801E9B74[i]);
            }
            if (found) {
                D_sc05_017_801ED610[n++] = i;
            }
        }
        found = 0;
        p = D_sc05_017_801E9B7C[6];
        j = 0;
        if (D_sc05_017_801E9B74[6] != 0) {
            do {
                if (GetVar(*p++ + 0x62) & 0x80) {
                    found = 1;
                    break;
                }
                j++;
            } while (j < D_sc05_017_801E9B74[6]);
        }
        if (found) {
            D_sc05_017_801ED610[n++] = 6;
        }
        D_80115118.f40.h[1] = n | 0x100;
    }
    for (i = 0; i < 6; i++) {
        D_sc05_017_801ED5D4[i] = 0;
    }
    if (D_80115126 == 4) {
        rec = func_sc05_017_801F0C4C();
        if (rec != 0) {
            i = 0;
            do {
                t = rec[2];
                if ((u32)(t - 10) < 2) {
                    D_sc05_017_801ED5D4[t - 6] = rec;
                } else {
                    D_sc05_017_801ED5D4[i++] = rec;
                }
                rec += 4;
            } while (rec[-4] != 0);
        }
    }
    if (D_80115126 == 5) {
        rec = (s32 *)D_sc05_017_801ED574;
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                rec[2] = 9;
                if (v < 600) {
                    rec[1] = (s32)&D_sc05_017_801EF13C;
                } else {
                    rec[1] = (s32)&D_sc05_017_801EF168;
                }
                D_sc05_017_801ED5D4[0] = rec;
                break;
            case 1:
                rec[2] = 0xB;
                if ((GetFlag(0x11A) & 0xFF) && g_Money >= 0x32U) {
                    rec[1] = (s32)&D_sc05_017_801EF7F0;
                } else {
                    SetFlag(0x11A, 0);
                    rec[1] = (s32)&D_sc05_017_801EF52C;
                }
                D_sc05_017_801ED5D4[1] = rec;
                break;
            case 2:
                rec[2] = 3;
                rec[1] = D_sc05_017_801B93E4[D_800B99D8[0] % 5];
                D_sc05_017_801ED5D4[2] = rec;
                break;
            case 3:
                rec[2] = 0x19;
                for (j = 0; j < 4; j++) {
                    if (v < D_sc05_017_801B940C[j]) {
                        break;
                    }
                }
                x = D_sc05_017_801B9414[j];
                if (x != 0) {
                    rec[1] = x;
                    D_sc05_017_801ED5D4[3] = rec;
                }
                break;
            case 4:
                if (v < 0x3B6) {
                    rec[2] = 0xC;
                    rec[1] = D_sc05_017_801B93F8[g_WorkStageTick[0] % 5];
                    D_sc05_017_801ED5D4[4] = rec;
                }
                break;
            }
            rec += 4;
        }
    }
    D_sc05_017_801ED5EC = 0;
    if (D_80115126 == 0) {
        if (g_Weekday == 4) {
            D_sc05_017_801ED5EC = 0x14;
        }
        if (v < 600) {
            D_sc05_017_801B923E = D_sc05_017_801B924A = D_sc05_017_801B9256 = D_sc05_017_801B9262 = 6;
            D_sc05_017_801B9240 = D_sc05_017_801B924C = D_sc05_017_801B9258 = D_sc05_017_801B9264 = 8;
        } else {
            D_sc05_017_801B923E = D_sc05_017_801B924A = D_sc05_017_801B9256 = D_sc05_017_801B9262 = 7;
            D_sc05_017_801B9240 = D_sc05_017_801B924C = D_sc05_017_801B9258 = D_sc05_017_801B9264 = 0x6D;
        }
    }
    if (D_80115126 == 1 && g_ClockMinutes >= 0x438) {
        D_sc05_017_801ED5EC = 3;
    }
    StageMenuFillList();
}

void StageMenuFillList(void) {
    u8 *a = D_sc05_017_801EB724;
    u8 *bb = D_sc05_017_801EB744;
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
        p = D_sc05_017_801EB764;
    } else if (D_80115126 == 5) {
        p = D_sc05_017_801EB788;
    } else {
        p = D_sc05_017_801EB544;
    }
    for (i = 0; i < 16; i++) {
        strcpy(D_sc05_017_801ECE94[i], a);
        strcpy(D_sc05_017_801ED0D4[i], bb);
        strcpy(D_sc05_017_801ED314[i], p);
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
        n = D_sc05_017_801B9288[i];
        D_8011515A[0] = n | 0x100;
        list = D_sc05_017_801B9268[i];
        D_sc05_017_801ED554 = list;
        break;
    case 1:
        n = 7;
        if ((u32)GetProgress() < 600) {
            n = 5;
        }
        list = D_sc05_017_801B9290;
        D_8011515A[0] = n | 0x100;
        D_sc05_017_801ED554 = list;
        break;
    case 5:
        list = D_sc05_017_801B9298;
        D_sc05_017_801ED554 = list;
        n = 7;
        break;
    default:
        n = 0;
        break;
    }
    for (i = 0; i < n; i++) {
        k = list[i];
        s = (u8 *)D_8010EDE8[k].v;
        d = D_sc05_017_801ECE94[i];
        while (*s != 0) {
            *d++ = *s++;
            *d++ = *s++;
        }
        disc = D_sc05_017_801ED5EC;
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
        d = D_sc05_017_801ECEAF[i];
        for (m = 0; m < j + 1; m++, r = (u16)r >> 4) {
            *d-- = (r & 0xF) + 0x4F;
            *d-- = 0x82;
        }
        d[0] = 0x46;
        d[-1] = 0x81;
    }
    w = D_sc05_017_801ED610[D_8011514A];
    list = D_sc05_017_801E9B7C[w];
    n = D_sc05_017_801E9B74[w];
    D_sc05_017_801ED55C = list;
    D_8011515E = n | 0x100;
    if (D_80115126 == 0 && func_800D0F8C(0xA) != 0) {
        strcpy(D_sc05_017_801ECF14, D_sc05_017_801B8EC8);
    }
    if (D_80115126 == 3) {
        for (i = 0; i < n; i++) {
            k = list[i];
            s = (u8 *)D_8010F468[k].v;
            d = D_sc05_017_801ED0D4[i];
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
                    d = D_sc05_017_801ED0EF[i];
                    for (m = 0; m < j + 1; m++, r = (u16)r >> 4) {
                        *d-- = (r & 0xF) + 0x4F;
                        *d-- = 0x82;
                    }
                    d[0] = 0x46;
                    d[-1] = 0x81;
                } else {
                    strcpy(D_sc05_017_801ED0EA[i], D_sc05_017_801B8EC8 + 2);
                }
            } else {
                strcpy(D_sc05_017_801ED0D4[i], D_sc05_017_801B8ECC[0]);
            }
        }
        if ((u16)D_8011511A != 1 && (u16)D_8011511A != 2) {
            for (i = 0, j = 0; i < 64; i++) {
                if (GetVar(i + 0x63) & 0x40) {
                    D_sc05_017_801ED618[j++] = i;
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
            s = D_sc05_017_801B8ED0[i];
            d = D_sc05_017_801ED318[i];
            d[0] = s[0];
            d[1] = s[1];
            d = D_sc05_017_801ED318[i] + 4;
            e = D_sc05_017_801ED5D4[i];
            if (e != 0) {
                s = D_sc05_017_801B8E40[e[2]];
                while (*s != 0) {
                    *d++ = *s++;
                    *d++ = *s++;
                }
            } else {
                strcpy(D_sc05_017_801ED318[i] + 0x16, D_sc05_017_801B8ED0[i + 6]);
            }
        }
    }
    if (D_80115126 == 5) {
        for (i = 0; i < 6; i++) {
            d = D_sc05_017_801ED314[i];
            if (i == 0) {
                s = D_sc05_017_801B8F00;
            } else {
                s = D_sc05_017_801B8ECC[i];
                d += 8;
            }
            while (*s != 0) {
                *d++ = *s++;
                *d++ = *s++;
            }
            if (D_sc05_017_801ED5D4[i] != 0) {
                strcpy(D_sc05_017_801ED320[i], D_sc05_017_801B8E40[D_sc05_017_801ED5D4[i][2]]);
            }
        }
    }
}

extern s32 StageMenuInput(void);
extern s32 StageMenuGetMessage(s16, s16);

static inline s32 get_p_801874B0(s32 k, s32 a) {
    if (D_sc05_017_801ED560 != 0) {
        return D_sc05_017_801ED560;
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
    p = get_p_801874B0(k, a);
    if (p != 0) {
        q = &D_80115130;
        if (p != *q) {
            *q = p;
            CloseMessage0();
            D_sc05_017_801ED564 = OpenMessageAt(p, &D_sc05_017_801B93CC);
        }
    }
    UpdateMessage0();
    if (r < 0) {
        CloseMessage0();
        g_WorkPauseBlock = 0;
        if (D_sc05_017_801ECE90 == 0) {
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
        if (GetMessageAnswer(D_sc05_017_801ED564) == 0) {
            goto end;
        }
        if (D_80115148[0] == 0) {
            if (D_sc05_017_801ED560 == (s32)&D_sc05_017_801F27B0) {
                D_sc05_017_801ED568 = 0x60;
                D_sc05_017_801ED570 = 0;
                D_sc05_017_801ED56C = 0;
                D_sc05_017_801ED560 = 0;
                if (g_BgmPackPlaying == 0x16) {
                    D_sc05_017_801ED5F0 = 1;
                    RequestBgmPack(0x35);
                } else {
                    D_sc05_017_801ED5F0 = 0;
                }
                n = 6;
            } else {
                n = D_80115112 - 1;
            }
        } else {
            D_sc05_017_801ED560 = 0;
            ShowItemIcon(0x12);
            PlaySoundId(0x46F, 0);
            D_8011511A = 0;
            n = D_80115112 - 1;
        }
        D_80115112 = n;
        goto block;
    } else if (D_80115126 == 5) {
        if (D_sc05_017_801ED560 != 0) {
            D_sc05_017_801ED60C = GetMessageAnswer(D_sc05_017_801ED564);
            if (D_sc05_017_801ED60C != 0) {
                D_sc05_017_801ED560 = 0;
            }
            goto end;
        }
        if (!(GetPadPressedDir(0) & 0x50) && D_sc05_017_801ED60C <= 0) {
            goto end;
        }
        switch (D_sc05_017_801ED5F4) {
        case 0:
            D_sc05_017_801ED5F4 = -1;
            break;
        case 1:
            if (D_sc05_017_801ED60C < 0) {
                D_sc05_017_801ED560 = (s32)&D_sc05_017_801EF194;
            } else if (D_sc05_017_801ED60C == 1) {
                D_sc05_017_801ECE90 = 1;
                CloseMessage0();
                w = &D_80115112;
                n = *w;
                g_WorkPauseBlock = 0;
                *w = n + 1;
            } else {
                D_sc05_017_801ED5F4 = -2;
            }
            break;
        case 2:
            D_sc05_017_801ED608 = 0;
            D_sc05_017_801ED5F8 = 0;
        case 5:
        case 6:
            D_sc05_017_801ED5F4 = (D_sc05_017_801ED5F4 + 1) | 0x100;
            break;
        case 3:
            if (D_sc05_017_801ED60C == 1) {
                D_sc05_017_801ED5F4++;
                if (D_sc05_017_801ED608 == 0) {
                    if ((s16)AddMoneyClamped(-10) != 0) {
                        PlaySoundId(0x472, 0);
                        D_sc05_017_801ED5F4 = 0x10C;
                        break;
                    }
                    PlaySoundId(0x5EE, 0);
                    D_sc05_017_801ED5F8 = 0;
                    D_sc05_017_801ED608 = 0;
                    v = rand() % 9 + 3;
                    D_sc05_017_801ED5FC = v;
                    SetMessageNumber(v, 0);
                } else {
                    SetMessageNumber(D_sc05_017_801ED5FC, 0);
                    D_sc05_017_801ED5F4 = 0x106;
                    break;
                }
            }
            D_sc05_017_801ED5F4 = (D_sc05_017_801ED5F4 + 1) | 0x100;
            break;
        case 4:
        case 12:
        case 13:
            if (D_sc05_017_801ED5F8 != 0) {
                AddMoneyClamped(D_sc05_017_801ED5F8);
                PlaySoundId(0x5EE, 0);
            }
            D_sc05_017_801ED5F4 = -1;
            break;
        case 7:
            D_sc05_017_801ED604 = D_sc05_017_801ED60C - 1;
            v = rand() % 13 + 1;
            D_sc05_017_801ED600 = v;
            SetMessageNumber(v, 0);
            D_sc05_017_801ED5F4 = (D_sc05_017_801ED5F4 + 1) | 0x100;
            break;
        case 8:
        case 9:
            a = D_sc05_017_801ED5FC;
            b = D_sc05_017_801ED600;
            if (a == b) {
                v = rand() % 13 + 1;
                D_sc05_017_801ED600 = v;
                SetMessageNumber(v, 0);
                D_sc05_017_801ED5F4 = 0x109;
                break;
            }
            if ((D_sc05_017_801ED604 == 0 && a < b) || (D_sc05_017_801ED604 != 0 && b < a)) {
                if (D_sc05_017_801ED5F8 == 0) {
                    D_sc05_017_801ED5F8 = 10;
                }
                D_sc05_017_801ED5F8 <<= 1;
                SetMessageNumber(D_sc05_017_801ED5F8, 0);
                PlaySoundId(0x5EE, 0);
                if (D_sc05_017_801ED5F8 >= 0x2800) {
                    SetFlag(0x11A, 1);
                    D_sc05_017_801ED5F4 = 0x10D;
                    D_sc05_017_801ED5D8[1] = (s32)&D_sc05_017_801EF7F0;
                } else {
                    D_sc05_017_801ED608++;
                    s = D_sc05_017_801B9460[D_sc05_017_801ED608];
                    D_sc05_017_801ED5FC = rand() % (9 - s * 2) + (s + 3);
                    SetMessageNumber(D_sc05_017_801ED5F8, 0);
                    D_sc05_017_801ED5F4 = 0x10A;
                }
            } else {
                D_sc05_017_801ED5F8 = 0;
                D_sc05_017_801ED608 = 0;
                D_sc05_017_801ED5F4 = 0x10B;
                PlaySoundId(0xC62, 0);
            }
            break;
        case 10:
        case 11:
            D_sc05_017_801ED5F4 = 0x103;
            break;
        }
        if (D_sc05_017_801ED5F4 < 0) {
            ShowItemIcon(10);
            if (D_sc05_017_801ED5F4 == -1) {
                PlaySoundId(0x46F, 0);
            }
            w = &D_80115112;
            n = *w;
            D_sc05_017_801ED5F4 = 0;
            *w = n - 1;
        }
        if (D_sc05_017_801ED5F4 >= 0x100) {
            D_sc05_017_801ED5F4 &= 0xFF;
            D_sc05_017_801ED560 = D_sc05_017_801B9428[D_sc05_017_801ED5F4];
        }
    block:
        if (D_sc05_017_801ED560 != 0) {
            D_80115130 = D_sc05_017_801ED560;
            CloseMessage0();
            D_sc05_017_801ED564 = OpenMessageAt(D_sc05_017_801ED560, &D_sc05_017_801B93CC);
        }
    } else {
        if (D_sc05_017_801ED560 != 0) {
            if (GetMessageAnswer(D_sc05_017_801ED564) != 0) {
                D_sc05_017_801ED560 = 0;
            }
        } else if (GetPadPressedDir(0) & 0x50) {
            if (D_80115138[(u16)D_8011511A] == 8) {
                StageMenuConfirm(0xF, (s16)GetColumnEntry(D_8011511A));
            }
            if (D_sc05_017_801ECE90 != 0) {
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
    if (D_sc05_017_801ED568 != 0) {
        D_sc05_017_801ED568--;
        r = GetColumnEntry(D_8011511A);
        if ((s16)r != 3) {
            n = 8;
            t = 0x3E7;
        } else {
            n = 3;
            t = 0x18;
        }
        c = D_sc05_017_801ED568;
        if (c >= 0x3F) {
            if (D_sc05_017_801ED56C != 0xFF) {
                D_sc05_017_801ED56C += 0x10;
                if (D_sc05_017_801ED56C >= 0x100) {
                    D_sc05_017_801ED56C = 0xFF;
                }
            } else {
                D_sc05_017_801ED570 += 0x10;
                if (D_sc05_017_801ED570 >= 0x100) {
                    D_sc05_017_801ED570 = 0xFF;
                }
            }
        } else if (c < 0x20) {
            if (D_sc05_017_801ED570 != 0) {
                D_sc05_017_801ED570 -= 0x10;
                if (D_sc05_017_801ED570 < 0) {
                    D_sc05_017_801ED570 = 0;
                }
            } else {
                D_sc05_017_801ED56C -= 0x10;
                if (D_sc05_017_801ED56C < 0) {
                    D_sc05_017_801ED56C = 0;
                }
            }
        } else if (c == 0x30) {
            AddHp(m, D_sc05_017_801B93D0[(s16)r], 1);
            AddWakeGauge(m, 0x1000000, 1);
            if ((s16)r == 2) {
                CurePlayerPoison();
            }
            func_sc05_017_801EFF44(n);
            AddBp(m, t);
        }
        StageMenuDrawFadeQuad();
        if (D_sc05_017_801ED568 == 0 && GetDeadline8Passed(n) != 0) {
            ExpireDeadline8();
            CloseMessage0();
            g_WorkPauseBlock = 0;
            D_80115112 = 4;
            return;
        }
    } else if (D_sc05_017_801ED560 == 0) {
        D_80115130 = D_sc05_017_801ED560 = (s32)&D_sc05_017_801F27F8;
        CloseMessage0();
        D_sc05_017_801ED564 = OpenMessageAt(D_sc05_017_801ED560, &D_sc05_017_801B93CC);
        if (D_sc05_017_801ED5F0 != 0) {
            RequestBgmPack(0x16);
        }
    } else if (GetMessageAnswer(D_sc05_017_801ED564) != 0) {
        D_sc05_017_801ED560 = 0;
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
        D_sc05_017_801ED560 = 0;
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
    if (D_sc05_017_801ED5F4 == 3 || D_sc05_017_801ED5F4 == 7) {
        p = func_800D27DC(2, p, &D_sc05_017_801B8A70, 1, 0);
    } else {
        p = func_800D27DC(2, p, &D_sc05_017_801B8A5C, 1, 0);
    }
    p = DrawBalloonFrame(p, g_FrontOtOrg[g_WorkFrame].ot + 2, &D_sc05_017_801B93C4, 0);
    if (D_80115126 == 3) {
        if ((u16)D_8011511A == 3) {
            p = StageMenuDrawPanel(p, &D_sc05_017_801B9144, 3);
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
            ret = tbl[D_sc05_017_801ED610[j]];
        }
        break;
    case 7:
    case 8:
        if (idx < 12) {
            k = GetVar(D_sc05_017_8018E28C[idx]);
            if (k == 0) {
                return 1;
            }
            ret = D_8010EDE8[k].v;
        }
        break;
    case 14:
        j = idx + D_80115140[id];
        if (idx < 6 && j < cnt) {
            v = D_sc05_017_801ED618[j];
            a = v + 0x63;
            if (v < 0 || !(GetVar(a) & 0x40)) {
                ret = D_sc05_017_801B8EC4;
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
            v = D_sc05_017_801ED554[i];
            ret = D_sc05_017_8018E34C[v];
        } else {
            ret = D_sc05_017_801B9390[i];
        }
        break;
    case 7:
        v = GetVar(D_sc05_017_8018E28C[i]) ;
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
            v = GetVar(D_sc05_017_8018E28C[i]) ;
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
            v = GetVar(D_sc05_017_8018E28C[i]) ;
            if (v != 0) {
                ret = D_sc05_017_8018E34C[v];
            }
        }
        break;
    case 13:
        v = D_sc05_017_801ED55C[i];
        if (GetVar(v + 0x62) & 0x80) {
            ret = D_sc05_017_801E9B94[v];
        }
        break;
    case 14:
        v = D_sc05_017_801ED618[i];
        if (v == 0xFF) {
            break;
        }
        v++;
        if ((GetVar(v + 0x62) & 0xF0) == 0xC0) {
            ret = StageMenuPageText((i & 1) | 6);
            SetMessageNumber((s16)(D_800A6586[v] * 9 / 10), 0);
        } else if ((GetVar(v + 0x62) & 0xF0) == 0xE0) {
            ret = (s32)&D_sc05_017_801EEB7C;
        }
        break;
    case 11:
        if (D_80115126 == 4) {
            if (D_80115148[0] == 0) {
                ret = (s32)&D_sc05_017_801F2930;
                if (D_sc05_017_801ED5D4[i] == 0) {
                    ret = D_sc05_017_801B93AC[i];
                }
            } else {
                p = D_sc05_017_801ED5D4[i];
                if (p != 0) {
                    ret = (s32)&D_sc05_017_801F29A0;
                    if (p[1] != 0) {
                        ret = (s32)&D_sc05_017_801F2974;
                    }
                } else {
                    ret = (s32)&D_sc05_017_801F295C;
                }
            }
        } else if (D_sc05_017_801ED5D4[i] != 0) {
            ret = (s32)&D_sc05_017_801EEFFC;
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
                    p->y = D_sc05_017_801B8D96 - 2;
                } else {
                    if (D_80115158[cur].lo - *(s8 *)&D_80115140[cur] < 7) {
                        continue;
                    }
                    p->v = 0x38;
                    p->y = D_sc05_017_801B8DAA + 1;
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
extern void func_800D128C();
extern u8 D_sc05_017_801EF550;
extern s32 D_sc05_017_801E9C58[];
extern u8 D_sc05_017_801EF4EC;
extern void SetMessageText();
extern s8 D_sc05_017_801B93DC[];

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
            D_sc05_017_801ECE90 = 1;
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
        i = D_sc05_017_801ED55C[(s16)b];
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
        i = (s16)(D_sc05_017_801ED618[k] + 1);
        n = i + 0x62;
        x = (u8)GetVar(n);
        if ((x & 0xF0) != 0xC0) {
            PlaySoundId(0x472, 0);
            break;
        }
        AddMoneyClamped(D_800A6586[i] * 9 / 10);
        SetVar(n, x & 0xBF);
        StageMenuFillList();
        D_sc05_017_801ED618[k] = 0xFF;
        StageMenuSetPageText(4);
        PlaySoundId(0x5EE, 0);
        break;
    case 10:
        i = D_sc05_017_801ED554[(s16)b];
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
            tt = D_sc05_017_801ED5EC;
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
            D_sc05_017_801ED560 = (s32)&D_sc05_017_801EF550;
            PlaySoundId(0x472, 0);
            break;
        }
        if (x & 0x4000) {
            t = (((s32 *)&D_sc05_017_801E9B28))[m];
        } else {
            t = D_sc05_017_801E9C58[(D_8010EDF1[m].v - 0x14) >> 1];
        }
        D_sc05_017_801ED560 = (s32)&D_sc05_017_801EF4EC;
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
            D_sc05_017_801ECE90 = kind - 0x1C;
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
                if (D_sc05_017_801ED5D4[m] != 0) {
                    PlaySoundId(0x472, 0);
                    break;
                }
                if ((s16)AddMoneyClamped(D_sc05_017_801B93DC[m]) != 0) {
                    StageMenuSetPageText(3);
                    PlaySoundId(0x472, 0);
                    break;
                }
                D_sc05_017_801ED560 = (s32)&D_sc05_017_801F27B0;
                D_80115112++;
                SetMessageNumber((s16)(b + 1), 0);
                PlaySoundId(0x5EE, 0);
                break;
            }
            h = D_sc05_017_801ED5D4[(s16)b];
            if (h == 0 || h[1] == 0) {
                PlaySoundId(0x472, 0);
                break;
            }
            D_sc05_017_801ED560 = h[1];
            if (h[3] != 0) {
                ((void (*)())h[3])();
            }
            ShowItemIcon(D_sc05_017_801ED5D4[(s16)b][2]);
            PlaySoundId(0x45D, 0);
            D_80115112++;
            break;
        }
        q = D_sc05_017_801ED5D4[(s16)b];
        if (q != 0) {
            D_sc05_017_801ED560 = q[1];
            ShowItemIcon(D_sc05_017_801ED5D4[(s16)b][2]);
            D_sc05_017_801ED5F4 = 0;
            if (D_sc05_017_801ED560 == (s32)&D_sc05_017_801EF168) {
                D_sc05_017_801ED5F4 = 1;
            }
            if (D_sc05_017_801ED560 == (s32)&D_sc05_017_801EF52C) {
                D_sc05_017_801ED5F4 = 2;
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
    return D_sc05_017_801B92A0[((D_80115126 * 0xA) + (s16) arg0)];
}

s32 StageMenuSetPageText(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_sc05_017_801B92A0[((D_80115126 * 0xA) + (s16) arg0)];
    D_sc05_017_801ED560 = temp_v0;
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
    ((PolyG4 *)p)->r0 = ((PolyG4 *)p)->r1 = ((PolyG4 *)p)->g0 = ((PolyG4 *)p)->g1 = ((PolyG4 *)p)->b0 = ((PolyG4 *)p)->b1 = D_sc05_017_801ED56C;
    ((PolyG4 *)p)->r2 = ((PolyG4 *)p)->r3 = ((PolyG4 *)p)->g2 = ((PolyG4 *)p)->g3 = ((PolyG4 *)p)->b2 = ((PolyG4 *)p)->b3 = D_sc05_017_801ED570;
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
        D_sc05_017_801ED648[i] = AllocSpriteInRange(0x3E, 0x7D);
        AF(D_sc05_017_801ED660 + i * 0x40, s32, 4) = 0;
        SetShapeCircle(D_sc05_017_801ED660 + i * 0x40, 0x30);
        InitSpriteKind5(D_sc05_017_801ED648[i], D_sc05_017_801ED660 + i * 0x40);
        AF(D_sc05_017_801ED648[i], s32, 4) |= 0xD0000040;
    }
}

s32 WindowLitLevel(s32 arg0, s32 arg1) {
    s32 v1 = D_sc05_017_801ED7E4;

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

    temp_v0 = D_sc05_017_801E6758[arg0]();
    if (temp_v0 != -1) {
        DrawWindowLightQuads(D_sc05_017_801ED7E0, temp_v0);
    }
}

void DrawWindowLightQuads(SV *arg0, s32 arg1) {
    CV4 c;
    s32 m;
    s32 t;
    s32 b;

    b = D_sc05_017_801E67A0[g_WorkStageTick[0] & 0xF];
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
    t = D_sc05_017_801E6370[k];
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
    u = D_sc05_017_801E63F0[n];
    for (j = 0; j < 4; j++, u++) {
        w[j].x = AF(o, s16, 0) + u->x;
        w[j].y = AF(o, s16, 2) + u->y;
        w[j].z = AF(o, s16, 4) + u->z;
    }
    RotTransPers4(&w[0], &w[1], &w[2], &w[3], &sxy[4], &sxy[5], &sxy[6], &sxy[7], &p, &flag);
    prim = AllocPrim(0xA8);
    for (i = 0; i < 4; i++) {
        idx.x = D_sc05_017_801E6490[i].x;
        idx.y = D_sc05_017_801E6490[i].y;
        idx.z = D_sc05_017_801E6490[i].z;
        idx.pad = D_sc05_017_801E6490[i].pad;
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
    temp_a2 = D_sc05_017_801ED648[temp_v1];
    AF(temp_a2, s32, 4) = (s32) (AF(temp_a2, s32, 4) & 0x7FFFFFFF);
    (*(s32 *)((u8 *)D_sc05_017_801ED660 + ((temp_v1 << 6)) * 1)) = arg1;
    AF(temp_a2, u16, 8) = (u16) AF(arg0, u16, 0);
    AF(temp_a2, u16, 0xA) = (u16) AF(arg0, u16, 2);
    AF(temp_a2, u16, 0xC) = (u16) AF(arg0, u16, 4);
    AF(temp_a2, s16, 0x12) = (s16) ((AF(arg0, u16, 6) & 0xF) << 0xA);
}

void RoomManagerMain(StageActor *arg0) {
    D_sc05_017_801E67B0[arg0->state]();
}

void DriftSpriteEmitterTick(StageActor *o) {
    s32 i;

    if (IsHourBetween(7, 0x13) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_sc05_017_801E67C0[o->work100][i] == o->timer) {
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
    D_sc05_017_801E67DC[arg0->state]();
}

void DriftSpriteMain(DriftSpriteActor *arg0) {
    D_sc05_017_801E67E4[arg0->state]();
}

void SpinPropMain(StageActor *arg0) {
    D_sc05_017_801E67F4[arg0->state]();
}

void RockingPropMain(StageActor *arg0) {
    D_sc05_017_801E6804[arg0->state]();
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
    D_sc05_017_801E6814[arg0->state]();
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
    if (RotTransPers(&D_sc05_017_801E681C, &sxy, &p, &flag) <= 0 || flag < 0) {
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
    d = PosSVecDist((u8 *)b + 4, &D_sc05_017_801E681C);
    if (d >= 0x240) {
        d = 0x23F;
    }
    a = ((0x23F - d) * 0x7F / 0x240) & 0x7F;
    y = ((x << 8) & 0xF00) | 0x3000;
    PlaySoundId(0x7E6, y | a);
}

void Window2LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E64B0;
    WindowLitLevel(0x474, 0x4B0);
}

void Window3LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E64E8;
    WindowLitLevel(0x474, 0x4EC);
}

void Window4LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E6520;
    WindowLitLevel(0x474, 0x4B0);
}

void Window5LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E6548;
    WindowLitLevel(0x474, 0x4B0);
}

void Window6LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E6580;
    WindowLitLevel(0x474, 0x528);
}

s32 WindowLitTime6(void) {
    s32 ret;

    D_sc05_017_801ED7E0 = &D_sc05_017_801E65B8;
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
    D_sc05_017_801ED7E0 = &D_sc05_017_801E65F8;
    WindowLitLevel(0x474, 0x1A4);
}

s32 WindowLitTime8(s32 arg0) {
    D_sc05_017_801ED7E0 = (s32 *) &D_sc05_017_801E6630;
    if ((u32) (GetProgress(arg0) - 0x64) < 0x1F4U) {
        return -1;
    }
    return WindowLitLevel(0x96, 0xF0);
}

void Window11LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E6650;
    WindowLitLevel(0x12C, 0x1A4);
}

void Window12LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E66A0;
    WindowLitLevel(0x474, 0x4B0);
}

void Window13LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E6700;
    WindowLitLevel(0x474, 0x4B0);
}

s32 Window14LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E6730;
    if ((u32) (GetProgress() - 0x64) < 0x1F4U) {
        return -1;
    }
    return WindowLitLevel(0x474, 0x78);
}

void Window16LitTime(void) {
    D_sc05_017_801ED7E0 = &D_sc05_017_801E6748;
    WindowLitLevel(0x564, 0x1A4);
}

s32 WindowNeverLit(void) {
    return -1;
}

void RoomManagerFrame(void) {
    s32 i;

    D_sc05_017_801ED7E4 = (g_ClockHour * 0x3C) + g_ClockMinute;
    for (i = 0; i < 6; i++) {
        AF(((void **)&D_sc05_017_801ED648)[i], s32, 4) |= 0x80000000;
    }
    for (i = 2; i < 0x12; i++) {
        DrawWindowLight(i);
    }
    RoomManagerPointSound();
    if (D_sc05_017_801ED7FC != 0) {
        D_sc05_017_801ED7FC -= 1;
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
    PlaceObject((s32) arg0, (s32) &D_sc05_017_801E67B8, arg2);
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
    InitModel(temp_v0, (s32) &D_sc05_017_801B61B4);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    PlaceObject(arg0, (s32) &D_sc05_017_801E67EC);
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
    InitModelKind5(temp_v0, (s32) &D_sc05_017_801B5E4C);
    temp_v0_2 = arg0->model;
    temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x8000);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    PlaceObject(arg0, (s32) &D_sc05_017_801E67FC);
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
    InitModel(temp_v0, (s32) &D_sc05_017_801B634C);
    PlaceObject(arg0, (s32) &D_sc05_017_801E680C);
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
    D_sc05_017_801E682C[arg0->state]();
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
    D_sc05_017_801E6840[arg0->state]();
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
    D_sc05_017_801E6854[arg0->state]();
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
    D_sc05_017_801E6868[arg0->state]();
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
    D_sc05_017_801E6874[arg0->state]();
}

void ScheduleSwitchUpdate(ScheduleSwitchActor *arg0) {
    if (ScheduleSwitchTest() != 0) {
        AF(arg0->ext0, s32, 0xB0) = 1;
        D_sc05_017_801ED8F6 = 1;
        return;
    }
    AF(arg0->ext0, s32, 0xB0) = 2;
    D_sc05_017_801ED8F6 = 0;
}

void ScheduleSwitchInit(ScheduleSwitchActor *arg0) {
    arg0->state = 1;
    arg0->ext0 = FindActorByKindArg(0x61, 0xE);
    if (ScheduleSwitchTest() != 0) {
        AF(arg0->ext0, s32, 0xB0) = 1;
        D_sc05_017_801ED8F6 = 1;
        return;
    }
    AF(arg0->ext0, s32, 0xB0) = 2;
    D_sc05_017_801ED8F6 = 0;
}

void DoorSchedule0AMain(DoorSchedule0AActor *arg0) {
    D_sc05_017_801E687C[arg0->state]();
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
    VillagerHideAt(arg0, (s32) &D_sc05_017_801E6884);
}

s32 CurePoisonTalkerEnterEvening(CurePoisonTalkerActor *arg0) {
    arg0->state = 3;
    VillagerHideAt(arg0, (s32) &D_sc05_017_801E6884);
}

void CurePoisonTalkerMain(CurePoisonTalkerActor *arg0) {
    D_sc05_017_801E6950[arg0->state]();
}

void CurePoisonTalkerTalkCall(CurePoisonTalkerActor *arg0, s32 arg1) {
    if (GetProgress(arg0, arg1) < 0xC8) {
        arg0->workE4 = D_sc05_017_801E68A0[GetProgressBand()];
        return;
    }
    arg0->workE4 = D_sc05_017_801E68B4[ProgressBucket_2()];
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
    RunScript((s32) arg0, (s32) &D_sc05_017_801E6908);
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
        VillagerHideAt((s32) arg0, (s32) &D_sc05_017_801E6884);
    }
}

void CurePoisonTalkerTalkEnd(CurePoisonTalkerActor *arg0) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0) != 0)) {
        EndEvent((s32) arg0);
        arg0->state = 3;
        VillagerHideAt((s32) arg0, (s32) &D_sc05_017_801E6884);
    }
}

void CurePoisonTalkerInit(CurePoisonTalkerActor *arg0) {
    extern s32 *CurePoisonTalkerTalkCheck();
    s32 v;

    if (VillagerAllocModel(arg0, (s32) &D_sc05_017_801E688C) != 0) {
        if (IsHourBetween(6, 0x12) != 0) {
            v = 1;
        } else {
            v = (IsHourBetween(0x12, 0x15) != 0) * 2;
        }
        switch (v) {
        case 0:
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_sc05_017_801E6884);
            break;
        case 1:
            arg0->state = 2;
            VillagerHideAt(arg0, (s32) &D_sc05_017_801E6884);
            break;
        case 2:
            arg0->state = 3;
            VillagerHideAt(arg0, (s32) &D_sc05_017_801E6884);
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
    VillagerHideAt(arg0, (s32) &D_sc05_017_801E6968);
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
    VillagerHideAt(arg0, &D_sc05_017_801E6968);
    arg0->def->unkC = 0x7FFF;
    arg0->workD4 = SpawnTalkMarker(arg0, Npc1TalkCheck);
}

void Npc1Main(Npc1Actor *arg0) {
    D_sc05_017_801E6A3C[arg0->state]();
}

void Npc1TalkStart(Npc1Actor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_sc05_017_801E69CC);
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
        VillagerHideAt(arg0, (s32) &D_sc05_017_801E6968);
    }
}

void Npc1TalkEnd(Npc1Actor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_sc05_017_801E6968);
    }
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
    InitModel(r, o->param == 0 ? &D_sc05_017_801E4918 : &D_sc05_017_801E4A08);
    o->hitState = 0x800;
    o->hitData = (u32)D_sc05_017_801E97F0[o->param] | 0x40000000;
    PlaceObject(o, D_sc05_017_801E97E0[o->param]);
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
    D_sc05_017_801E9920[arg0->state]();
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
    return D_sc05_017_801ED800 == 2;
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
            RunScript(o, &D_sc05_017_801E9860);
            o->stateCount = 2;
        } else {
            RunScript(o, &D_sc05_017_801E9878);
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

void PlainTalkerMain(StageActor *arg0) {
    D_sc05_017_801E9A58[arg0->state]();
}

void PlainTalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_sc05_017_801E9944) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_sc05_017_8018D504);
        SpawnTalkMarker(arg0, (s32) &PlainTalkerMarker);
    }
}

void PlainTalkerIdle(void) {
}

void PlainTalkerStartEvent(StageActor *arg0) {
    RunScript((s32) arg0, D_sc05_017_801E9A34[arg0->param]);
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

void PropStreamMain(StageActor *arg0) {
    D_sc05_017_801E9B20[arg0->state]();
}

void PropStreamSpawn(StageActor *arg0, s32 arg1) {
    u16 val;
    s16 r;
    s32 s;
    Prop *o;

    val = D_sc05_017_801E9B00[arg0->unkFC];
    if (D_sc05_017_801E9B00[arg0->unkFC] == 0) {
        arg0->unkFC = 0;
        val = D_sc05_017_801E9B00[0];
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
    D_sc05_017_801E9B34[arg0->state]();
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
    InitSpriteKind1(temp_s0, (s32) &D_sc05_017_801E9B28, 0x280, 0x100);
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

void ProgressSpawn21(StageActor *arg0) {
    s32 r;
    s32 flag;
    u16 t;

    r = GetProgress();
    flag = 0;
    switch (arg0->param) {
    case 0:
        if ((u32)(r - 100) < 30) {
            flag = 1;
        }
        break;
    case 1:
        if ((u32)(r - 950) < 50) {
            flag = 1;
        }
        break;
    }
    if (flag != 0) {
        SpawnActorArg(0x21, 1 - arg0->state, arg0);
        FreeActor(arg0);
        return;
    }
    t = arg0->state;
    if (t == 0) {
        arg0->state = t + 1;
    }
}

void AppraiseNextItem(void) {
    s16 i;
    s32 id;
    u8 k;
    s16 v;
    s32 t;
    u16 b;

    AF(D_sc05_017_801ED838, s16, 0) = 0;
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
                    AF(D_sc05_017_801ED838, s32, 8) = D_sc05_017_801E9B9C[k];
                    AF(D_sc05_017_801ED838, s32, 0xC) = D_sc05_017_801E9BB0[k];
                    SetFlag(b, 1);
                    func_800D0FE0(id);
                    AF(D_sc05_017_801ED838, s16, 0) = 2;
                    return;
                } else {
                    AF(D_sc05_017_801ED838, s32, 4) = D_sc05_017_801E9CE0[(t - 0x14) >> 1];
                    func_800D0F0C(id, b);
                    AF(D_sc05_017_801ED838, s16, 0) = 1;
                    return;
                }
            }
        }
    }
}
