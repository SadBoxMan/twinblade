#include "common.h"
#include "gte.h"
#include "psyq.h"
#include "game.h"
#include "actor_kinds.h"
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

extern void UpdateClockTint();
extern void CycleClutColors();
extern void func_800D06E8();
extern s32 FadeStep();
extern void func_800D1EBC();
extern s32 D_80127050;
extern void HudShow();
extern void EndPlayerActionOf();
extern void ResumeHopAbility();
extern s32 func_800D0EC4();
extern s32 LoopWalkerInWindow();
extern s32 LoopWalkerEnterWalkOut();
extern s32 GetPoisonWord();
extern void CurePlayerPoison();
extern void PlaySoundId();
extern s32 IsPartnerA2State3();
extern s32 DoorPartnerNpcEnterTalkable();
extern s32 IsHourBetween();
extern s32 NpcPairEnterWalkBack();
extern s32 D_801D6014;
extern s32 D_801EEAF8;
extern s32 PostNpcEnterGoToPost_A3();
extern s32 PostNpcEnterLeavePost_A3();
extern void PostNpcEnterVisitDoorD_A3();
extern void PostNpcEnterReturnFromDoorD_A3();
extern s32 NpcDaytimeOutEnterWalkOut();
extern s32 NpcDaytimeOutEnterWalkIn();
extern s32 StepPathWalk();
extern s32 LoopNpcEnterLoop_A8();
extern s32 LoadStageCodeBlock();
extern void func_801EF734();
extern void func_801EF904();
extern void func_801EF46C();
extern void func_801EF58C();
extern void func_801EF624();
extern s32 IndoorTalkerEnterTalkable();
extern s32 GetProgress();
extern s32 Npc36SetLate();
extern s32 D_801EF2E0;
extern void SetProgress();
extern s32 DoorApplySwing();

extern u8 D_801913D4;
extern void VillagerHideAt();
extern u8 D_80191438;
extern s32 RunScript();
extern void UpdateModelRot();
extern u8 D_801C3B38;
extern void ReleaseDoor();
extern s32 LoopWalkerHideAtHome();
extern u8 D_801919AC;
extern u8 D_80191B3C;
extern u8 D_80191BC0;
extern u8 D_80191C28;
extern u8 D_80191CA4;
extern u8 D_80191CDC;
extern u8 D_80191D14;
extern u8 D_80191D6C;
extern u8 D_801DD064;
extern void MapPartsTmd();
extern u8 D_80191E38;
extern u8 D_80191E70;
extern u8 D_801922C8;
extern s32 D_801DAAAC;
extern u8 D_801DD950;
extern s32 D_801EEB08;
extern u8 D_80192434;
extern u8 D_8019246C;
extern u8 D_801924B8;
extern s32 FindActorByKindArg();
extern u8 D_801925AC;
extern u8 D_80192640;
extern u8 D_801926F8;
extern u8 D_80192740;
extern u8 D_80192748;
extern u8 D_801927B8;
extern u8 D_80192864;
extern u8 D_801C37E8;
extern u8 D_80192888;
extern u8 D_80192970;
extern u8 D_8019299C;
extern u8 D_801929E8;
extern u8 D_80192A18;
extern u8 D_80192AC8;
extern s32 UpdateModelZYX();
extern s32 PickGreeting();
extern void StampLastTalked();
extern u8 g_ClockHour;
extern s16 D_801EEB10;
extern s32 IsEventDone();
extern void EndEvent();

extern void (*D_80190F8C[])();
extern void (*D_80190F94[])();
extern void (*D_80190F9C[])();
extern u8 D_80190EF8;
extern void InitSpriteKind2();
extern void InitSpriteKind3();
extern void (*D_80190FBC[])();
extern void (*D_80190FC4[])();
extern u8 D_80190FDC;
extern u8 D_801BE2F0;
extern s32 SetupActor();
extern s32 GetFlag();
extern void FreeActor();
extern void SpawnShadow();
extern void StopWithGravity();
extern s32 MoveCollide();
extern void (*D_8019106C[])();
extern u8 D_8019105C;
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern void (*D_801910A4[])();
extern void func_800D1E28();
extern void ClearTimeChime();
extern s32 GetVar();
extern void func_800D0C48();
extern void (*D_801910EC[])();
extern void (*D_801910F4[])();
extern void (*D_80191100[])();
extern void (*D_8019110C[])();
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
extern void (*D_801914A8[])();
extern void (*D_801918FC[])();
extern void (*D_80191928[])();
extern void (*D_80191930[])();
extern void (*D_80191940[])();
extern void (*D_80191950[])();
extern void (*D_80191960[])();
extern void SpawnActor();
extern void RoomManagerMakeLightSprites();
extern void MoveObject();
extern void StepSpriteAnim();
extern s32 TickTimer();
extern void ZeroFill();
extern u8 D_80191938;
extern u8 D_801BECE0;
extern void SetModelCullBox();
extern s32 PlaceObject();
extern u8 D_80191948;
extern u8 D_801BE978;
extern void InitModelKind5();
extern u8 D_80191958;
extern u8 D_801BEE78;
extern void (*D_80191978[])();
extern s32 DoorSchedule0DClosed();
extern void DoorSchedule0DEnterShut();
extern void (*D_8019198C[])();
extern u8 g_Weekday;
extern void DoorSchedule08EnterShut();
extern void (*D_801919A0[])();
extern s32 DoorSchedule0COpen();
extern void DoorSchedule0CEnterShut();
extern void (*D_80191B0C[])();
extern u8 D_801B92FC;
extern s32 ShowModel();
extern void SetNpcHitBox();
extern s32 StartPathWalk();
extern u8 D_80191A0C;
extern u8 D_80191A74;
extern s32 GetProgressBand();
extern u8 D_801B92EC;
extern void ClaimDoor();
extern s32 RequestDoorOpen();
extern s32 LoopWalkerEnterLoop();
s32 LoopWalkerEnterHidden(LoopWalkerActor *arg0);
extern u8 D_801919BC;
extern s32 * LoopWalkerTalkCheck();
extern s32 VillagerAllocModel();
extern s32 SpawnTalkMarker();
extern void (*D_80191B30[])();
extern void DoorSchedule09EnterShut();
extern void (*D_80191C08[])();
extern void (*D_80191C20[])();
extern s8 D_801EF3D6;
extern s32 ScheduleSwitchTest();
extern void (*D_80191C90[])();
extern u8 D_80191C58;
extern u8 D_801E4340;
extern u8 D_801F1370;
extern u8 D_801B9348;
extern void (*D_80191D3C[])();
s32 NpcPairEnterHidden(NpcPairActor *arg0);
extern s32 NpcPairEnterWalkOut();
extern u8 D_80191CAC;
extern u8 D_801C3890;
extern u16 D_801EEAF0;
extern u16 D_801EEAF2;
extern u8 D_80191D74;
extern u8 D_801CAA80;
extern s32 PostNpcSwapPart_A3();
extern void (*D_80191E0C[])();
extern u8 D_801B9400;
extern u8 D_80191E40;
extern u8 D_801B940C;
extern void (*D_801922F0[])();
s32 NpcPairEnterHidden_A4(NpcPairActor *arg0);
extern s32 NpcPairEnterWalkOut_A4();
extern s32 NpcPairEnterWalkBack_A4();
extern u16 D_801EEB00;
extern u16 D_801EEB02;
extern void (*D_80192418[])();
extern u8 D_80192328;
extern u8 D_80192320;
extern u8 D_80192330;
extern s32 * NpcDaytimeOutTalkCheck();
s32 NpcDaytimeOutMapPart(void);
extern void NpcDaytimeOutSwapPart();
extern u8 D_801B9464;
extern u8 D_801B9470;
extern void (*D_80192510[])();
extern u8 CallActionHandler;
extern s32 DistSqToPlayer();
extern void ResetScriptVM();
s32 HourlyNpcEnterHomeMorning_A6(HourlyNpcActor *arg0);
extern s32 HourlyNpcEnterLeaveHouse_A6();
extern s32 HourlyNpcEnterStroll_A6();
extern s32 HourlyNpcEnterWalkHome_A6();
s32 HourlyNpcEnterHomeAfternoon_A6(HourlyNpcActor *arg0);
extern void (*D_80192544[])();
extern u8 D_8019254C;
extern u8 D_801B94FC;
extern u8 D_801C3990;
extern void (*D_80192624[])();
extern void (*D_80192828[])();
extern void NpcLoopWalkEnterLoopB();
s32 NpcLoopWalkEnterHidden(NpcLoopWalkActor *arg0);
extern void NpcLoopWalkEnterLoopA();
extern u8 D_801C36E8;
extern void (*D_801928D8[])();
extern void (*D_80192968[])();
extern s32 GetPlayerAction();
extern s32 IsClockTimeBetween();
extern void Npc30GoOut();
extern u8 D_801E6640;
s32 FollowerStart(FollowerActor *arg0);
extern void (*D_801929D4[])();
extern void (*D_80192A50[])();
s32 NpcACEnterAtDoor(NpcACActor *arg0);
extern void (*D_80192AE8[])();
extern void (*D_80192B10[])();
extern void func_801EF558();
extern u8 D_80192A64;
extern u8 D_801C3C90;
extern u8 D_801C3CE8;
extern u8 D_801CDAD8;
extern void (*D_801C063C[])();
extern s32 GateLeafInTalkZone();
extern void SetFlag();
extern void func_800D0F4C();
s32 GateLeafSetOpenB(Mover *arg0);
extern void (*D_801C0B00[])();
extern void (*D_801C0B20[])();
extern u8 D_801C0B18;
extern u8 D_801CA118;
extern s32 DoorSwingMode();
extern void DoorEnterOpen();
extern void PlaySoundAtActor();
extern void DoorEnterShut();
extern void (*D_801C0E1C[])();
extern u8 D_801C0E0C;
extern s32 DoorFrontOccupiedTest();
extern u16 D_80115112;
extern u16 D_80115116;
extern void (*D_801C1890[])();
extern void TickPlayTime();
extern void HudFrame();
extern void StageModeNop();
extern s16 D_8011511A;
extern s32 D_80115130;
extern s32 D_801EF1E0;
extern void func_800D24A0();
extern void StageMenuLoadPage();
extern s16 D_80115126;
extern s32 D_801C16C4[];
extern void (*D_801EB364[])();
extern void (*D_801EB378[])();
extern u8 D_801EB36C;
extern void InitSpriteKind1();
extern void FreeProp();
extern void (*D_801EB48C[])();
extern s32 D_801EB468[];

extern u8 D_8018D838;
extern u8 D_80190F74;
extern u8 D_80190F7C;
extern void SyncModelPos();
extern s32 D_801919D0[];
s32 LoopWalkerEnterWalkHome(LoopWalkerActor *arg0);
extern s32 D_80191C44[];
extern s32 D_80191CC8[];
extern u8 D_801B9354;
extern void NpcPairEnterStand();
extern s32 D_80191D90[];
extern u8 D_801B936C;
s32 PostNpcEnterAtPost_A3(PostNpcActor *arg0);
extern u8 D_801B9360;
s32 PostNpcEnterHomeAfternoon_A3(PostNpcActor *arg0);
extern s32 D_80191E5C[];
extern void NpcPairEnterStand_A4();
extern s32 D_80192344[];
extern u8 D_801B9434;
extern s32 D_80192458[];
extern s32 D_801924A4[];
extern s32 D_80192664[];
extern s32 D_80192678[];
extern s32 D_8019268C[];
extern s32 D_80192A04[];
extern u8 D_801EB390;
extern s32 * PlainTalkerMarker();

extern u8 D_801B9440;
extern u8 D_801B9510;

extern void (*D_801913C0[])();
extern void (*D_801913C8[])();
extern void (*D_801913D0[])();
extern u8 D_801C0B08;

extern void StartPlayerAction();
void RoomEntryActionMain(Player *arg0);
extern void StartFade();
extern s32 g_PlayerFlags;
extern s16 D_801270C0;
void RoomExitActionMain(Player *arg0);

extern u8 D_80190FB0;
extern s32 func_800D222C();
extern void SetSpriteNoLight();
extern void FreeEffect();
extern void TurnCameraByPad();
extern void EaseCameraAroundFocusYawCap();



extern s32 GetLateProgressBand();
s32 Npc1EnterTalkable(Npc1Actor *arg0);
extern u8 D_80193E78;
extern s32 D_80192570[];
extern void SetVar();

extern void HideModel();

extern s32 D_801EE950[];
extern u8 D_801EE968[];
extern u16 g_Day;
extern s32 D_800BA2BA[];
extern s16 D_801C0B68[];
extern u8 D_801C0B2C[];
extern u8 D_801C0B28[];

extern u8 D_801EE888;
extern void DawnLightResetShaft();

extern u16 g_WorkStageTick[];

extern u8 D_80191904;
extern u8 D_80191DA4;
extern u8 D_801C3790;
extern u8 D_80192398;
extern u8 D_8019286C;
s32 NpcSetRecordScript(StageActor *arg0);
extern void RequestTalkCheck();
extern s32 D_801EF2DC;
extern u8 D_801EF3C8;



extern u8 D_80191020;
extern u8 D_801BE398;
typedef struct { s16 x, y, z, pad; } SV8;
extern SV8 D_80191018;
extern s16 D_8019101C;
extern u8 D_80191010;
extern void SetLocalVelocityXZ();
extern s32 FindActorByKind();
extern s32 WalkerPushOffKindAD();
extern s32 TurnStep();
extern s32 HeadingToPoint();

typedef struct { s16 v[6]; } S12;
extern S12 D_801C0B50;
extern u8 D_801C0B40;
extern u8 D_801C0B5C;
extern s32 *DoorTalkCheck();

extern void (*D_801C0DF8[])();
extern void DoorEnterSwingOpen();
extern void DoorEnterSwingShut();

s32 Npc30EnterBand1(Npc30Actor *arg0);
s32 Npc30EnterBand3(Npc30Actor *arg0);
s32 Npc30EnterBand4(Npc30Actor *arg0);
s32 Npc30EnterBand2(Npc30Actor *arg0);
s32 Npc30EnterBand0(Npc30Actor *arg0);
extern u8 D_801B9608;
extern u8 D_801B9614;

extern s32 SpawnEffect();
extern void func_800D20C0();
extern void func_800D23D0();
extern u8 D_80190FA4;

extern s32 IsPlayerAsleep();
extern void SetForwardVelocity();
extern s32 SnapToGround();
extern s32 GroundDistSqTo();

extern s32 PlayerInDoorFront();
s32 DoorFrontOccupied(StageActor *arg0);

extern u8 D_801B93A4;
extern u8 D_801B93F4;
s32 PostNpcEnterInDoorD_A3(PostNpcActor *arg0);

typedef struct { s16 m[3][3]; s16 pad; s32 t[3]; } MtxDCM;
typedef struct { u32 x; u32 y; u32 z; u32 n; u32 *poly; } ChunkDCM;
typedef struct { s32 zbox; s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteDCM;
extern s32 ReadGeomScreen();
extern void GsGetLs();
extern void GsSetLsMatrix();
extern u8 *g_PrimNext;
extern u16 g_WorkFrame;
extern u32 g_WorldOtTable[2][0x1000];

extern s16 D_800B9A08;
extern s32 IsPlayerAtDoor();

void CameraFacingSpawnerMain(StageActor *arg0) {
    D_80190F8C[arg0->state]();
}

void CameraYawPropMain_11(Prop *arg0) {
    D_80190F94[arg0->state]();
}

void CameraFacingPropMain(StageActor *arg0) {
    D_80190F9C[arg0->state]();
}

typedef struct { s16 x, y; } XY;
typedef struct { XY p; s16 n; s16 pad; XY q; s32 pad2; s32 col; s32 z; s32 code; } L181E88;
typedef struct { s32 x, y, z; } V3;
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
typedef struct { s16 x, y, z, pad; } FeSv;
typedef struct { s16 x, y, z, w; s16 a, b, c, d; s32 e; } BF70S;
typedef struct { SV8 v[4]; s32 a, b, c, d, e, f; } Q;
typedef struct { s16 v; s16 pad[5]; } E12s;
typedef struct { u8 v; u8 pad[11]; } E12b;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } Sprt;
typedef struct { s8 lo; u8 hi; } S8P;
typedef struct { u16 v; } U16R;
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 r1, g1, b1, p1; s16 x1, y1; u8 r2, g2, b2, p2; s16 x2, y2; u8 r3, g3, b3, p3; s16 x3, y3; } PolyG4;
typedef struct { s32 v; } S32R;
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
typedef struct { u32 addr : 24; u32 len : 8; } PTAG;
typedef struct { s16 m[3][3]; s32 t[3]; } MAT3;
typedef struct { PTAG tag; u8 r0, g0, b0, code; s16 x0, y0, x1, y1, x2, y2, x3, y3; } PF4;
typedef struct { unsigned lo : 31; unsigned top : 1; } TB;
typedef struct { SV4 p[4]; s32 c[4]; s32 col; s32 code; u8 flag; } Q74;
typedef struct { s32 w[4]; } W16;
typedef struct { s32 v; u8 pad[8]; } E12w;
typedef struct { s32 v; s32 pad; } E8w;
typedef void (*StepFn)(void);
extern s32 SpawnProp();
extern u8 D_801EE680;
extern s32 SpawnFromDef();

void CameraFacingSpawnerPlace(StageActor *o) {
    BF70S s;
    u16 *p;
    u8 *t;
    Prop *r;
    s16 i;
    u16 v;
    p = (u16 *)o->message;
    if (p != 0) {
        t = &D_801EE680;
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

extern u16 D_801EE880;
extern void *g_ActiveCamera;

void CameraFacingSpawnerTrackCamera(void) {
    FeSv v;
    u8 *p;

    p = g_ActiveCamera;
    v.x = AF(p, s32, 0x68) - AF(p, s32, 0x5C);
    v.y = AF(p, s32, 0x6C) - AF(p, s32, 0x60);
    v.z = AF(p, s32, 0x70) - AF(p, s32, 0x64);
    func_800D23D0((s32) &v);
    D_801EE880 = v.y;
}

void CameraYawPropInit_11(Prop *arg0) {
    SpriteRec *temp_s0;

    temp_s0 = arg0->model;
    if (arg0->unk2C.h.i == 0) {
        InitSpriteKind2(temp_s0, (s32) &D_80190EF8, 0x3C0, 0xA0);
    } else {
        InitSpriteKind3(temp_s0, (s32) &D_80190EF8, 0x3C0, 0xA0);
    }
    temp_s0->unk27 = 0xFC;
    temp_s0->unk18[1] = 0x3C00;
    temp_s0->unk18[0] = 0x3C00;
    temp_s0->unk04 = (s32) ((s32)temp_s0->unk04 | 0x01000000);
    temp_s0->unk34 = (MATRIX *) arg0->unk30.w;
    arg0->state = (u16) (arg0->state + 1);
}

void CameraYawPropTurn_11(Prop *arg0) {
    FeSv v;
    SpriteRec *p;

    p = arg0->model;
    v.x = -0x20;
    v.z = 0;
    v.y = D_801EE880;
    RotMatrixYXZ((s32) &v, p->unk34);
}

void CameraFacingPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModelKind5(temp_v0, (s32) &D_80190F74);
    SetScript(arg0, (s32) &D_8018D838);
    arg0->model = temp_v0;
    temp_v0->scale.vy = 0x3C00;
    temp_v0->scale.vx = 0x3C00;
    temp_v0->rot.vx = -0x20;
    temp_v0->rot.vy = -1;
    temp_v0->unk04 = (s32) ((s32)temp_v0->unk04 | 0x8040);
    temp_v0->flags = (u16) (temp_v0->flags | 0x10);
    SyncModelPos(arg0);
    AF(arg0, s32 *, 0x58) = &D_80190F7C;
    arg0->state = (u16) (arg0->state + 1);
}

extern u16 D_80126B62;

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
    y = D_801EE880;
    if (m->rot.vy != y) {
        m->rot.vy = y;
        RotMatrixZYX((u8 *)o->model + 0x10, (u8 *)o->model + 0x34);
        m->flags |= 0x11;
    }
}

void WaterSplashFxMain(Effect *arg0) {
    D_80190FBC[arg0->state]();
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
    o = func_800D222C(a, &D_80190FA4, 0xFD);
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
    D_80190FC4[arg0->state]();
}

void RippleFxInit(Effect *arg0) {
    s32 pad[12];
    ModelObj *temp_v0;

    temp_v0 = func_800D222C(arg0, (s32) &D_80190FB0, 0x18);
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

extern s32 PathHitsModel();
extern void RestorePrevPos();

s32 WalkerPushOffKindAD(Mover *o, u8 *e) {
    SV8 a;
    SV8 b;
    SV8 c;
    u8 *h;

    a.x = o->prev[0].h.i;
    a.y = o->prev[1].h.i;
    a.z = o->prev[2].h.i;
    b.x = o->pos[0].h.i;
    b.y = o->pos[1].h.i;
    b.z = o->pos[2].h.i;
    c = b;
    if (PathHitsModel(AF(e, s32, 0x20), AF(e, s32, 0x58), &a, &c) == 0) {
        return 0;
    }
    RestorePrevPos(o);
    if (AF(e, s32, 0x58) != 0) {
        h = AF(AF(e, u8 *, 0x78), u8 *, 8);
        if (o->pos[0].h.i < AF(e, s16, 6) + AF(h, s16, 6) && AF(e, s16, 6) + AF(h, s16, 4) < o->pos[0].h.i
            && o->pos[2].h.i < AF(e, s16, 0xE) + AF(h, s16, 0xE) && AF(e, s16, 0xE) + AF(h, s16, 0xC) < o->pos[2].h.i) {
            o->pos[2].h.i += 0x40;
        }
    }
    return 1;
}

extern u8 D_801BE3F0;
extern u8 D_801BE498;
extern u8 D_8019102C;

void WalkerHopAbout(StageActor *o) {
    s32 n;

    if (o->work100 > 0) {
        if (MoveCollide(o) & 0x6000) {
            o->vel[1].h.i = -4;
        }
        n = FindActorByKind(0xAD);
        if (n != 0) {
            WalkerPushOffKindAD(o, (u8 *)n);
        }
        if (o->pos[1].h.i < o->origin[1] - 0x30) {
            o->pos[2].h.i += 0x40;
        }
    }
    if (--o->timer == 0) {
        n = ((u16)o->work100 + 1) & 3;
        o->work100 = n;
        switch (n) {
        case 0:
            o->timer = 0x14;
            SetScript(o, &D_801BE3F0);
            break;
        case 1:
        case 2:
        case 3:
            o->timer = 0x1E;
            SetScript(o, &D_801BE498);
            if (GroundDistSqTo(o, &D_80191010) < 0x4000) {
                o->model->rot.vy += rand() & 0x1FF;
            } else {
                o->model->rot.vy = HeadingToPoint((u8 *)o + 4, &D_80191010);
            }
            UpdateModelZYX(o);
            SetLocalVelocityXZ(o, &D_8019102C);
            break;
        }
    }
}

void WalkerGoToPoint(StageActor *a) {
    s32 f;
    Npc36Actor *e;
    s32 dx;
    s32 dz;
    s32 n;

    SetLocalVelocityXZ(a, &D_80191020);
    f = MoveCollide(a);
    if (f & 0x6000) {
        a->vel[1].h.i = -4;
    }
    e = FindActorByKind(0xAD);
    if (e != 0 && WalkerPushOffKindAD(a, e) != 0) {
        f |= 0x8000;
    }
    if (f & 0x8000) {
        n = ((u16)a->work104 + 1) & 0x3F;
        a->work104 = n;
        if (n < 0x1F) {
            a->model->rot.vy += 0x200;
        } else {
            a->model->rot.vy -= 0x200;
        }
    } else {
        a->work104 = 0;
    }
    a->model->rot.vy += TurnStep(a->model->rot.vy, HeadingToPoint((u8 *)a + 4, &D_80191018), 4);
    dx = a->pos[0].h.i - D_80191018.x;
    dz = a->pos[2].h.i - D_8019101C;
    if (dx * dx + dz * dz < 0x400) {
        a->state = 3;
        SetScript(a, &D_801BE398);
        a->model->rot.vy = HeadingToPoint((u8 *)a + 4, &D_80191010);
    }
}

extern u8 D_801BE5E0;
extern u8 D_80191038;
extern void (*D_80191044[])();

void WalkerMain(StageActor *o) {
    if (o->unkFC != o->workFE) {
        o->workFE = o->unkFC;
        switch (o->unkFC) {
        case 0:
            o->timer = 1;
            o->state = 1;
            break;
        case 1:
            SetScript(o, &D_801BE2F0);
            o->state = 2;
            break;
        case 2:
            SetScript(o, &D_801BE5E0);
            o->model->rot.vy = 0xC00;
            UpdateModelZYX(o);
            SetLocalVelocityXZ(o, &D_80191038);
            o->state = 4;
            o->timer = 0x78;
            break;
        case 3:
            SetScript(o, &D_801BE2F0);
            o->state = 5;
            break;
        }
    }
    D_80191044[o->state](o);
}

void WalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_80190FDC) != 0) {
        arg0->reactive = 1;
        arg0->reactMask = -1;
        arg0->react = 0;
        arg0->reactOpts = 1;
        if ((GetProgress() < 0x14U) || (GetProgress() >= 0x46U) || ((GetFlag(0xE5) & 0xFF) && (GetProgress() != 0x3C))) {
            FreeActor(arg0);
            return;
        }
        SpawnShadow(arg0);
        arg0->state = 1;
        StopWithGravity(arg0);
        SetScript(arg0, (s32) &D_801BE2F0);
        arg0->timer = 1;
    }
}

void WalkerArrived(void) {
}

void WalkerRunOff(StageActor *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = MoveCollide(arg0);
    if (temp_v0 & 0x6000) {
        arg0->vel[1].h.i = -4;
    }
    if (temp_v0 & 0x8000) {
        arg0->pos[0].w = (s32) (arg0->pos[0].w + arg0->vel[0].w);
        arg0->pos[1].w = (s32) (arg0->pos[1].w + arg0->vel[1].w);
        arg0->pos[2].w = (s32) (arg0->pos[2].w + arg0->vel[2].w);
    }
    temp_v0_2 = arg0->timer - 1;
    arg0->timer = temp_v0_2;
    if (temp_v0_2 == 0) {
        FreeActor(arg0);
    }
}

void WalkerFollow(StageActor *a) {
    SV8 t;
    Npc36Actor *e;
    s32 f;

    e = (u8 *)FindActorByKind(0xAD);
    if (e == 0) {
        FreeActor(a);
        return;
    }
    SetLocalVelocityXZ(a, &D_80191020);
    f = MoveCollide(a);
    if (f & 0x6000) {
        a->vel[1].h.i = -6;
    }
    if (f & 0x8000) {
        a->pos[0].w += a->vel[0].w;
        a->pos[1].w += a->vel[1].w;
        a->pos[2].w += a->vel[2].w;
    }
    t.x = (u16)e->pos[0].h.i + 0x20;
    t.z = (u16)e->pos[2].h.i + 0x20;
    a->model->rot.vy += TurnStep(a->model->rot.vy, HeadingToPoint((u8 *)a + 4, &t), 4);
}

void AngledHitBoxMain(StageActor *arg0) {
    D_8019106C[arg0->state]();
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
    arg0->hitData = (s32) ((s32) &D_8019105C | 0x40000000);
    arg0->model->rot.vy = (u16) (u16)arg0->unkFC;
}

void AngledHitBoxIdle(void) {
}

void DawnLightMain(StageActor *arg0) {
    D_801910A4[arg0->state]();
}

extern void NextState();

void DawnLightStart(StageActor *o) {
    typedef struct { s32 a; s32 c4; s32 c8; s16 ang; s16 e; s32 pad10[2]; s32 t18; s32 done; s32 f20; } Fx24;
    s32 i;
    Fx24 *p;

    if (g_ClockHour == 7) {
        for (i = 0; i < 4; i++) {
            p = &((Fx24 *) &D_801EE888)[i];
            AF(p, s16, 0x16) = i;
            DawnLightResetShaft((s32) p);
            if (i & 1) {
                p->done = 1;
            }
        }
        NextState((s32) o);
    }
}

extern u8 g_Status;
extern u8 g_Work;
extern void SetState();
extern void DawnLightDrawShaft();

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
            if (((Fx24 *) &D_801EE888)[j].done == 0) {
                n++;
            }
        }
        if (n == 0) {
            SetState(arg0, 0);
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        p = &((Fx24 *) &D_801EE888)[i];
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
    var_a0 = &D_801EE888;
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

extern u8 D_80191074;

void DawnLightResetShaft(s32 arg0) {
    s32 r;

    AF(arg0, s32 *, 0) = (s32 *)&D_80191074;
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

extern void DrawPrimG4Screen();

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

typedef struct { s32 a; s32 b; s32 c; s8 d; s8 e; s8 f; } SndReq;
typedef struct { u32 *ot; s32 pad[4]; } OtE;
typedef struct { s32 w[0x95]; } B254;
typedef struct { s16 a; s16 b; s16 c[8]; s16 *p[8]; } S8A3FC;
typedef struct { s16 x, y, z; } SV6;
typedef struct { s16 x, y; s32 col; } Star8;
typedef struct { SV8 p[3]; CV4 c[3]; s32 code; } TriArg;
typedef struct { u8 *verts; u32 pad; u32 x; u32 y; u32 z; u32 *start; u32 *end; } CellC77;
typedef struct { s32 flag; s32 z; s32 sz0; s32 sz1; s32 sz2; s32 sz3; } GteC77;
extern u16 D_801910AC[];
extern u8 D_801910CC;
extern u32 D_801EE918;
extern u16 D_801EE91C[];
extern void QueueImage();

void CycleClutColors(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        D_801EE91C[i] = D_801910AC[((D_801EE918 >> 8) + i) & 0xF] | 0x8000;
    }
    QueueImage(&D_801910CC);
    D_801EE918 += 0x100;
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

s32 RoomExitStepVar(SceneTask *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk28 - 1;
    arg0->unk28 = temp_v0;
    if (temp_v0 == -1) {
        func_800D1E28();
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        if (!(GetVar(0xCE) & 0xFF)) {
            func_800D0C48(1);
        }
        arg0->unk15 = (u8) (arg0->unk15 + 1);
    }
    return 0;
}

void RoomEntryTask(SceneTask *arg0) {
    D_801910EC[arg0->unk15]();
}

void RoomExitTask_1(SceneTask *arg0) {
    D_801910F4[arg0->unk15]();
}

void RoomExitTask_2(SceneTask *arg0) {
    D_80191100[arg0->unk15]();
}

void RoomExitTask_3(SceneTask *arg0) {
    D_8019110C[arg0->unk15]();
}

void RoomStart(void) {
    D_80127050 = 1;
}

void RoomEntryActionMain(Player *arg0) {
    D_801913C0[arg0->phase]();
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
    D_801913C8[arg0->phase]();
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
    D_801913D0[arg0->mode]();
}

void RoomCameraMode_0(Camera *arg0) {
    s32 pad[2];
    TurnCameraByPad(arg0, (u8 *)arg0 + 0xA0);
    EaseCameraAroundFocusYawCap(arg0);
}

void ResetCameraPadTurn(u8 *arg0) {
    AF(arg0, u8, 0xA0) = 0;
}

extern s16 D_8018D828[];
extern s32 GetObjPadHeld();
extern s32 GetObjPadPressed();
extern s32 AngleDist();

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
        if ((s16)AngleDist(o->angle.vy, D_8018D828[d]) < s0) {
            *a1 = d;
        }
    }
    o->angleTo.vy = D_8018D828[*a1];
}

extern s16 g_CameraFocus[];
extern s16 D_80126942;
extern s16 D_80126944;
extern s16 EaseAngleStep();
extern s32 EaseAngle();
extern s32 EaseValue();
extern void LocalToWorld();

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

s32 Npc1EnterTalkable(Npc1Actor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_801913D4);
}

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
    VillagerHideAt(arg0, &D_801913D4);
    arg0->def->unkC = 0x7FFF;
    arg0->workD4 = SpawnTalkMarker(arg0, Npc1TalkCheck);
}

void Npc1Main(Npc1Actor *arg0) {
    D_801914A8[arg0->state]();
}

void Npc1TalkStart(Npc1Actor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_80191438);
}

s32 Npc1NoFreeSlot(void) {
    return func_800D0EC4() == 0;
}

extern u16 g_PlayerX;
extern u16 D_80126B66;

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
        VillagerHideAt(arg0, (s32) &D_801913D4);
    }
}

void Npc1TalkEnd(Npc1Actor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_801913D4);
    }
}

extern s32 AllocSpriteInRange();
extern void SetShapeCircle();
extern void InitSpriteKind5();

void RoomManagerMakeLightSprites(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        D_801EE950[i] = AllocSpriteInRange(0x3E, 0x7D);
        AF(D_801EE968 + i * 0x40, s32, 4) = 0;
        SetShapeCircle(D_801EE968 + i * 0x40, 0x30);
        InitSpriteKind5(D_801EE950[i], D_801EE968 + i * 0x40);
        AF(D_801EE950[i], s32, 4) |= 0xD0000040;
    }
}

extern s32 D_801EEAEC;

s32 WindowLitLevel(s32 arg0, s32 arg1) {
    s32 v1 = D_801EEAEC;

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

extern s32 *D_801EEAE8;
extern s32 (*D_801918A4[])();
extern void DrawWindowLightQuads();

void DrawWindowLight(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_801918A4[arg0]();
    if (temp_v0 != -1) {
        DrawWindowLightQuads(D_801EEAE8, temp_v0);
    }
}

extern u8 D_801918EC[];
extern void DrawWindowLightQuad();

void DrawWindowLightQuads(SV *arg0, s32 arg1) {
    CV4 c;
    s32 m;
    s32 t;
    s32 b;

    b = D_801918EC[g_WorkStageTick[0] & 0xF];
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

extern OtRef g_WorldOtOrg[];
extern u8 *AllocPrim();
extern SV8 D_801914BC[][4];
extern SV8 D_8019153C[][4];
extern SV8 D_801915DC[];
extern void LoadWorldScreenMatrix();
extern void AddDrawModeAt();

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
    t = D_801914BC[k];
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
    u = D_8019153C[n];
    for (j = 0; j < 4; j++, u++) {
        w[j].x = AF(o, s16, 0) + u->x;
        w[j].y = AF(o, s16, 2) + u->y;
        w[j].z = AF(o, s16, 4) + u->z;
    }
    RotTransPers4(&w[0], &w[1], &w[2], &w[3], &sxy[4], &sxy[5], &sxy[6], &sxy[7], &p, &flag);
    prim = AllocPrim(0xA8);
    for (i = 0; i < 4; i++) {
        idx.x = D_801915DC[i].x;
        idx.y = D_801915DC[i].y;
        idx.z = D_801915DC[i].z;
        idx.pad = D_801915DC[i].pad;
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
    temp_a2 = D_801EE950[temp_v1];
    AF(temp_a2, s32, 4) = (s32) (AF(temp_a2, s32, 4) & 0x7FFFFFFF);
    (*(s32 *)((u8 *)D_801EE968 + ((temp_v1 << 6)) * 1)) = arg1;
    AF(temp_a2, u16, 8) = (u16) AF(arg0, u16, 0);
    AF(temp_a2, u16, 0xA) = (u16) AF(arg0, u16, 2);
    AF(temp_a2, u16, 0xC) = (u16) AF(arg0, u16, 4);
    AF(temp_a2, s16, 0x12) = (s16) ((AF(arg0, u16, 6) & 0xF) << 0xA);
}

void RoomManagerMain(StageActor *arg0) {
    D_801918FC[arg0->state]();
}

extern s32 SpawnActorArg();
extern u8 D_8019190C[][4];

void DriftSpriteEmitterTick(StageActor *o) {
    s32 i;

    if (IsHourBetween(7, 0x13) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_8019190C[o->work100][i] == o->timer) {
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
    D_80191928[arg0->state]();
}

void DriftSpriteMain(DriftSpriteActor *arg0) {
    D_80191930[arg0->state]();
}

void SpinPropMain(StageActor *arg0) {
    D_80191940[arg0->state]();
}

void RockingPropMain(StageActor *arg0) {
    D_80191950[arg0->state]();
}

void EmptyMarkerMain_143(void) {
}

void RandomYawPropTurn(StageActor *a) {
    s32 v;
    ModelObj *m;

    switch (a->stateCount) {
    case 0:
        if (TickTimer(a) != 0) {
            a->timer = 0x40;
            a->stateCount++;
            do {
                v = rand() & 0x3FFF;
                v += 0x7800;
                if (!(rand() & 1)) {
                    v = -v;
                }
            } while (0);
            a->workE0 = v;
            a->workE4 = 0;
        }
        break;
    case 1:
        m = a->model;
        a->workE4 += a->workE0;
        a->message += a->workE4;
        m->rot.vy = AF(a, u16, 0xDE);
        if (TickTimer(a) != 0) {
            a->stateCount++;
            a->timer = (rand() & 0x3F) + 0x40;
        }
        break;
    case 2:
        a->message += a->workE4;
        a->model->rot.vy = AF(a, u16, 0xDE);
        if (TickTimer(a) != 0) {
            a->timer = 0x40;
            a->stateCount++;
            a->workE0 = -a->workE0;
        }
        break;
    case 3:
        a->workE4 += a->workE0;
        a->message += a->workE4;
        a->model->rot.vy = AF(a, u16, 0xDE);
        if (TickTimer(a) != 0) {
            a->stateCount = 0;
            a->timer = (rand() & 0xFF) + 0x40;
        }
        break;
    }
}

void RandomYawPropMain(StageActor *arg0) {
    D_80191960[arg0->state]();
}

extern WMtx g_WorkWsm;
extern SV8 D_80191968;
extern s32 PosSVecDist();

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
    if (RotTransPers(&D_80191968, &sxy, &p, &flag) <= 0 || flag < 0) {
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
    d = PosSVecDist((u8 *)b + 4, &D_80191968);
    if (d >= 0x240) {
        d = 0x23F;
    }
    a = ((0x23F - d) * 0x7F / 0x240) & 0x7F;
    y = ((x << 8) & 0xF00) | 0x3000;
    PlaySoundId(0x7E6, y | a);
}

extern u8 D_801915FC;

void Window2LitTime(void) {
    D_801EEAE8 = &D_801915FC;
    WindowLitLevel(0x474, 0x4B0);
}

extern u8 D_80191634;

void Window3LitTime(void) {
    D_801EEAE8 = &D_80191634;
    WindowLitLevel(0x474, 0x4EC);
}

extern u8 D_8019166C;

void Window4LitTime(void) {
    D_801EEAE8 = &D_8019166C;
    WindowLitLevel(0x474, 0x4B0);
}

extern u8 D_80191694;

void Window5LitTime(void) {
    D_801EEAE8 = &D_80191694;
    WindowLitLevel(0x474, 0x4B0);
}

extern u8 D_801916CC;

void Window6LitTime(void) {
    D_801EEAE8 = &D_801916CC;
    WindowLitLevel(0x474, 0x528);
}

extern u8 D_80191704;

s32 WindowLitTime6(void) {
    s32 ret;

    D_801EEAE8 = &D_80191704;
    ret = WindowLitLevel(0x168, 0x1A4);
    if (ret == -1) {
        ret = WindowLitLevel(0x474, 0x4EC);
    }
    if ((u32) (GetProgress() - 0xC8) < 0xDCU) {
        return -1;
    }
    return ret;
}

extern u8 D_80191744;

void Window10LitTime(void) {
    D_801EEAE8 = &D_80191744;
    WindowLitLevel(0x474, 0x1A4);
}

extern u8 D_8019177C;

s32 WindowLitTime8(s32 arg0) {
    D_801EEAE8 = (s32 *) &D_8019177C;
    if ((u32) (GetProgress(arg0) - 0x64) < 0x1F4U) {
        return -1;
    }
    return WindowLitLevel(0x96, 0xF0);
}

extern u8 D_8019179C;

void Window11LitTime(void) {
    D_801EEAE8 = &D_8019179C;
    WindowLitLevel(0x12C, 0x1A4);
}

extern u8 D_801917EC;

void Window12LitTime(void) {
    D_801EEAE8 = &D_801917EC;
    WindowLitLevel(0x474, 0x4B0);
}

extern u8 D_8019184C;

void Window13LitTime(void) {
    D_801EEAE8 = &D_8019184C;
    WindowLitLevel(0x474, 0x4B0);
}

extern u8 D_8019187C;

s32 Window14LitTime(void) {
    D_801EEAE8 = &D_8019187C;
    if ((u32) (GetProgress() - 0x64) < 0x1F4U) {
        return -1;
    }
    return WindowLitLevel(0x474, 0x78);
}

extern u8 D_80191894;

void Window16LitTime(void) {
    D_801EEAE8 = &D_80191894;
    WindowLitLevel(0x564, 0x1A4);
}

s32 WindowNeverLit(void) {
    return -1;
}

extern u8 g_ClockMinute;

void RoomManagerFrame(void) {
    s32 i;

    D_801EEAEC = (g_ClockHour * 0x3C) + g_ClockMinute;
    for (i = 0; i < 6; i++) {
        AF(((void **)&D_801EE950)[i], s32, 4) |= 0x80000000;
    }
    for (i = 2; i < 0x12; i++) {
        DrawWindowLight(i);
    }
    RoomManagerPointSound();
    if (D_801EF2DC != 0) {
        D_801EF2DC -= 1;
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
    PlaceObject((s32) arg0, (s32) &D_80191904, arg2);
    arg0->workFE = 0;
    arg0->unkFC = 0x80;
}

extern s32 AllocActorSprite();
extern void StartSpriteAnim();
extern void AngleToVec2();
extern u8 D_800D387C;
extern u8 D_800D3888;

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
    InitModel(temp_v0, (s32) &D_801BECE0);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    PlaceObject(arg0, (s32) &D_80191938);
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
    InitModelKind5(temp_v0, (s32) &D_801BE978);
    temp_v0_2 = arg0->model;
    temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x8000);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    PlaceObject(arg0, (s32) &D_80191948);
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
    InitModel(temp_v0, (s32) &D_801BEE78);
    PlaceObject(arg0, (s32) &D_80191958);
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
    D_80191978[arg0->state]();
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
    D_8019198C[arg0->state]();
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
    D_801919A0[arg0->state]();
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

void LoopWalkerEnterState7(StageActor *arg0) {
    arg0->state = 7;
    arg0->stateCount = 0;
    SetScript((s32) arg0, (s32) &D_801C3B38);
}

void LoopWalkerHandler(LoopWalkerActor *arg0) {
    D_80191B0C[arg0->state]();
}

s32 LoopWalkerInWindow(void) {
    switch (GetProgressBand()) {
    case 0:
        return IsHourBetween(7, 0x13) != 0;
    case 3:
        return 0;
    default:
        return IsHourBetween(9, 0x11) != 0;
    }
}

s32 LoopWalkerEnterHidden(LoopWalkerActor *arg0) {
    arg0->state = 1;
    ReleaseDoor(arg0, 0xC, 1);
    return LoopWalkerHideAtHome(arg0);
}

s32 LoopWalkerEnterWalkOut(LoopWalkerActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_801919AC);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3B38);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B92EC, 0, 0x60);
}

s32 LoopWalkerEnterLoop(LoopWalkerActor *arg0) {
    arg0->state = 3;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3B38);
    SetNpcHitBox(arg0);
    ReleaseDoor(arg0, 0xC, 1);
    return StartPathWalk(arg0, (s32) &D_801B92FC, 0, 0x40);
}

s32 LoopWalkerResumeLoop(LoopWalkerActor *arg0) {
    arg0->state = 3;
    return SetScript(arg0, (s32) &D_801C3B38);
}

void LoopWalkerTalk(LoopWalkerActor *arg0) {
    arg0->state = 5;
    if (GetProgressBand((s32) arg0) != 1) {
        RunScript((s32) arg0, (s32) &D_80191A0C);
        arg0->stateCount = 0;
        return;
    }
    RunScript((s32) arg0, (s32) &D_80191A74);
    arg0->stateCount = 1;
}

s32 LoopWalkerEnterWalkHome(LoopWalkerActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3B38);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B92EC, 1, 0x60);
}

s32 LoopWalkerHideAtHome(LoopWalkerActor *arg0) {
    VillagerHideAt(arg0, (s32) &D_801919AC);
}

void LoopWalkerTalkCall(LoopWalkerActor *arg0) {
    arg0->workE4 = D_801919D0[GetProgressBand(arg0)];
}

s32 ScriptOnceFlag110(StageActor *arg0, s32 arg1) {
    if (!(GetFlag(0x110, arg1) & 0xFF)) {
        SetFlag(0x110, 1);
        return 1;
    }
    return 0;
}

void LoopWalkerHidden(LoopWalkerActor *arg0) {
    if (LoopWalkerInWindow() != 0) {
        LoopWalkerEnterWalkOut(arg0);
    }
}

void LoopWalkerWalkOut(LoopWalkerActor *arg0) {
    ClaimDoor(arg0, 0xC, 1);
    if ((RequestDoorOpen(0xC) != 0) && (StepPathWalk(arg0) != 0)) {
        LoopWalkerEnterLoop(arg0);
    }
}

void LoopWalkerLoop(LoopWalkerActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        if (LoopWalkerInWindow() == 0) {
            LoopWalkerEnterWalkHome(arg0);
            return;
        }
        StartPathWalk(arg0, (s32) &D_801B92FC, 0, 0x40);
    }
}

extern s32 UpdateScript();
extern u8 D_80191AC4;
extern u8 D_80191AEC;

void VillagerTalkChoice(LoopWalkerActor *arg0) {
    s32 v;

    switch (arg0->stateCount) {
    case 1:
        v = UpdateScript(arg0);
        if (v != 0) {
            if (v == 1) {
                RunScript(arg0, (s32) &D_80191AC4);
            } else {
                RunScript(arg0, (s32) &D_80191AEC);
            }
            arg0->stateCount++;
        }
        break;
    case 0:
    case 2:
        if (IsEventDone(arg0) != 0) {
            EndEvent(arg0);
            LoopWalkerResumeLoop(arg0);
        }
        break;
    }
}

void LoopWalkerWalkHome(LoopWalkerActor *arg0) {
    ClaimDoor(arg0, 0xC, 1);
    if ((RequestDoorOpen(0xC) != 0) && (StepPathWalk(arg0) != 0)) {
        LoopWalkerEnterHidden(arg0);
    }
}

void LoopWalkerSetup(LoopWalkerActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_801919BC) != 0) {
        if (LoopWalkerInWindow() != 0) {
            LoopWalkerEnterLoop(arg0);
        } else {
            LoopWalkerEnterHidden(arg0);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &LoopWalkerTalkCheck);
    }
}

s32 *LoopWalkerTalkCheck(StageActor *arg0) {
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

void DoorSchedule09EnterShut(DoorSchedule09Actor *arg0) {
    arg0->state = 2;
}

void DoorSchedule09Main(DoorSchedule09Actor *arg0) {
    D_80191B30[arg0->state]();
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

s32 CurePoisonTalkerEnterDay(CurePoisonTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_80191B3C);
}

s32 CurePoisonTalkerEnterEvening(CurePoisonTalkerActor *arg0) {
    arg0->state = 3;
    VillagerHideAt(arg0, (s32) &D_80191B3C);
}

void CurePoisonTalkerMain(CurePoisonTalkerActor *arg0) {
    D_80191C08[arg0->state]();
}

extern s32 ProgressBucket_2();
extern s32 D_80191B58[];
extern s32 D_80191B6C[];

void CurePoisonTalkerTalkCall(CurePoisonTalkerActor *arg0, s32 arg1) {
    if (GetProgress(arg0, arg1) < 0xC8) {
        arg0->workE4 = D_80191B58[GetProgressBand()];
        return;
    }
    arg0->workE4 = D_80191B6C[ProgressBucket_2()];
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
    RunScript((s32) arg0, (s32) &D_80191BC0);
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
        VillagerHideAt((s32) arg0, (s32) &D_80191B3C);
    }
}

void CurePoisonTalkerTalkEnd(CurePoisonTalkerActor *arg0) {
    if ((arg0->stateCount == 0) && (IsEventDone((s32) arg0) != 0)) {
        EndEvent((s32) arg0);
        arg0->state = 3;
        VillagerHideAt((s32) arg0, (s32) &D_80191B3C);
    }
}

extern u8 D_80191B44;

void CurePoisonTalkerInit(CurePoisonTalkerActor *arg0) {
    extern s32 *CurePoisonTalkerTalkCheck();
    s32 v;

    if (VillagerAllocModel(arg0, (s32) &D_80191B44) != 0) {
        if (IsHourBetween(6, 0x12) != 0) {
            v = 1;
        } else {
            v = (IsHourBetween(0x12, 0x15) != 0) * 2;
        }
        switch (v) {
        case 0:
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_80191B3C);
            break;
        case 1:
            arg0->state = 2;
            VillagerHideAt(arg0, (s32) &D_80191B3C);
            break;
        case 2:
            arg0->state = 3;
            VillagerHideAt(arg0, (s32) &D_80191B3C);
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
    D_80191C20[arg0->state]();
}

void ScheduleSwitchUpdate(ScheduleSwitchActor *arg0) {
    if (ScheduleSwitchTest() != 0) {
        AF(arg0->ext0, s32, 0xB0) = 1;
        D_801EF3D6 = 1;
        return;
    }
    AF(arg0->ext0, s32, 0xB0) = 2;
    D_801EF3D6 = 0;
}

void ScheduleSwitchInit(ScheduleSwitchActor *arg0) {
    arg0->state = 1;
    arg0->ext0 = FindActorByKindArg(0x61, 0xE);
    if (ScheduleSwitchTest() != 0) {
        AF(arg0->ext0, s32, 0xB0) = 1;
        D_801EF3D6 = 1;
        return;
    }
    AF(arg0->ext0, s32, 0xB0) = 2;
    D_801EF3D6 = 0;
}

s32 DoorPartnerNpcEnterTalkable(DoorPartnerNpcActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_80191C28);
}

void DoorPartnerNpcHandler(DoorPartnerNpcActor *arg0) {
    D_80191C90[arg0->state]();
}

s32 IsPartnerA2State3(void) {
    NpcPairActor *p = (u8 *)FindActorByKind(0xA2);
    if (p != 0) return p->state == 3;
    return 0;
}

void DoorPartnerNpcStartTalk(DoorPartnerNpcActor *arg0) {
    arg0->state = 4;
    arg0->stateCount = 0;
    arg0->timer = 0x3C;
}

void DoorPartnerNpcTalkCall(DoorPartnerNpcActor *arg0) {
    arg0->workE4 = D_80191C44[GetProgressBand(arg0)];
}

void DoorPartnerNpcWait(DoorPartnerNpcActor *arg0) {
    if (IsPartnerA2State3() != 0) {
        DoorPartnerNpcEnterTalkable(arg0);
    }
}

void DoorPartnerNpcTalkable(DoorPartnerNpcActor *arg0) {
    arg0->ext0->step = 2;
    if (IsPartnerA2State3() == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_80191C28);
    }
}

void VillagerLoadExtraScene(DoorPartnerNpcActor *arg0) {
    u16 temp_v1;

    temp_v1 = arg0->stateCount;
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (LoadStageCodeBlock(4) != 0) {
            arg0->stateCount = (u16) (arg0->stateCount + 1);
            MapPartsTmd((s32) &D_801F1370);
            arg0->model->parts = &D_801F1370;
            RunScript((s32) arg0, (s32) &D_80191C58);
            return;
        }
        return;
    case 1:
        if (IsEventDone((s32) arg0) != 0) {
            EndEvent((s32) arg0);
            arg0->model->parts = &D_801E4340;
            arg0->state = 2;
            VillagerHideAt((s32) arg0, (s32) &D_80191C28);
        }
        break;
    }
}

extern u8 D_80191C30;
extern s32 *DoorPartnerNpcTalkCheck();

void DoorPartnerNpcInit(DoorPartnerNpcActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_80191C30) != 0) {
        if (IsPartnerA2State3() != 0) {
            arg0->state = 2;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_80191C28);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &DoorPartnerNpcTalkCheck);
    }
}

s32 *DoorPartnerNpcTalkCheck(StageActor *arg0) {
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
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_80191CA4);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C37E8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B9348, 0, 0x60);
}

void NpcPairEnterStand(NpcPairActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_80191CAC);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3890);
    SetNpcHitBox(arg0);
}

s32 NpcPairEnterWalkBack(NpcPairActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 4;
    PlaceObject(arg0, (s32) &D_80191CAC);
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x800);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C37E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_801B9354, 1, 0x40);
}

s32 NpcPairEnterHidden(NpcPairActor *arg0) {
    arg0->state = 5;
    VillagerHideAt(arg0, (s32) &D_80191CA4);
}

extern u8 D_80191CB4;
extern s32 *NpcPairDoorTalkCheck();
extern s32 *NpcPairTalkCheck();

void NpcPairInit(NpcPairActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_80191CB4) != 0) {
        VillagerHideAt(arg0, (s32) &D_80191CA4);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &NpcPairDoorTalkCheck);
        arg0->workD8 = SpawnTalkMarker(arg0, (s32) &NpcPairTalkCheck);
        if (GetProgressBand() == 3) {
            if (IsHourBetween(0xA, 0x16) != 0) {
                arg0->state = 5;
            } else {
                arg0->state = 1;
            }
        } else if (IsHourBetween(0xA, 0x10) != 0) {
            arg0->state = 3;
            PlaceObject(arg0, (s32) &D_80191CAC);
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_801C3890);
            SetNpcHitBox(arg0);
            return;
        } else if (IsHourBetween(0x10, 0x16) != 0) {
            arg0->state = 5;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_80191CA4);
    }
}

void NpcPairMain(NpcPairActor *arg0) {
    D_80191D3C[arg0->state]();
}

extern s32 PickPairTalkScript();

void NpcPairFaceTalk(NpcPairActor *arg0) {
    arg0->state = 9;
    PlaceObject((s32) arg0, (s32) &D_80191CAC);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_801C3890);
    RunScript((s32) arg0, PickPairTalkScript((s32) arg0));
}

void NpcPairDoorTalk(NpcPairActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_80191CDC);
}

void NpcPairDoorTalkCall(NpcPairActor *arg0) {
    arg0->workE4 = D_80191CC8[GetProgressBand(arg0)];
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
            D_801EEAF0 = s;
            D_801EEAF2 = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    case 4:
        if (p->stateCount == 0) {
            D_801EEAF0 = s;
            D_801EEAF2 = AF(p, u16, 0x34);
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

void NpcPairWaitMorning(NpcPairActor *arg0) {
    arg0->ext0->step = 2;
    if (GetProgressBand((s32) arg0) == 3) {
        if (IsHourBetween(0xA, 0x16) != 0) {
            NpcPairEnterHidden((s32) arg0);
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        NpcPairEnterWalkOut((s32) arg0);
    }
}

void NpcPairWalkOut(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(6, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_801B9354, 0, 0x40);
            arg0->stateCount = 1U;
        }
    } else {
        arg0->ext0->step = 2;
        if (StepPathWalk((s32) arg0) != 0) {
            NpcPairEnterStand((s32) arg0);
        }
    }
}

void NpcPairStand(NpcPairActor *arg0) {
    if (IsHourBetween(0xA, 0x10) == 0) {
        NpcPairEnterWalkBack(arg0);
    }
}

void NpcPairFaceTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_80191CAC);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_801C3890);
        SetNpcHitBox(arg0);
    }
}

void NpcPairWalkBack(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_801B9348, 1, 0x40);
            arg0->stateCount = 1U;
            arg0->timer = 0x20;
        }
    } else if ((RequestDoorOpen(6, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        NpcPairEnterHidden((s32) arg0);
    }
}

void NpcPairHiddenAtHome(NpcPairActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(GetProgressBand() == 3 ? 0xA : 0x10, 0x16) == 0) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_80191CA4);
    }
}

void NpcPairDoorTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        VillagerHideAt(arg0, (s32) &D_80191CA4);
    }
}

void NpcPairWalkTalk(NpcPairActor *arg0) {
    arg0->state = 0xB;
    RunScript((s32) arg0, (s32) &D_80191D14);
}

void NpcPairWalkTalkEnd(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        AF(arg0, u16, 2) = (u16) D_801EEAF0;
        arg0->stateCount = (u16) D_801EEAF2;
        SetScript(arg0, (s32) &D_801C37E8);
    }
}

s32 PostNpcEnterGoToPost_A3(PostNpcActor *arg0) {
    arg0->state = 2;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    StartPathWalk(arg0, (s32) &D_801B9360, 0, 0x80);
    return PostNpcSwapPart_A3();
}

s32 PostNpcEnterAtPost_A3(PostNpcActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_80191D74);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801CAA80);
    SetNpcHitBox(arg0);
    return PostNpcSwapPart_A3();
}

s32 PostNpcEnterLeavePost_A3(PostNpcActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_801B936C, 1, 0x80);
}

s32 PostNpcEnterHomeAfternoon_A3(PostNpcActor *arg0) {
    arg0->state = 7;
    VillagerHideAt(arg0, (s32) &D_80191D6C);
}

extern s32 PostNpcRestorePart_A3();

void PostNpcEnterVisitDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 8;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
    PostNpcRestorePart_A3();
    arg0->stateCount = 0;
}

s32 PostNpcEnterInDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 9;
    VillagerHideAt(arg0, (s32) &D_80191D6C);
}

void PostNpcEnterReturnFromDoorD_A3(PostNpcActor *arg0) {
    arg0->state = 0xA;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
}

void PostNpcReturnFromDoorD_A3(PostNpcActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(0xD) != 0) {
            o->stateCount = 1;
            StartPathWalk(o, &D_801B93F4, 1, 0x80);
        }
        break;
    case 1:
        RequestDoorOpen(0xD);
        if (StepPathWalk(o) != 0) {
            o->stateCount = 2;
            StartPathWalk(o, &D_801B93A4, 1, 0x80);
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
            StartPathWalk(o, &D_801B9360, 1, 0x80);
        }
        break;
    case 4:
        RequestDoorOpen(3);
        if (StepPathWalk(o) != 0) {
            o->state = 1;
            VillagerHideAt(o, &D_80191D6C);
        }
        break;
    }
}

void PostNpcMain_A3(PostNpcActor *arg0) {
    D_80191E0C[arg0->state]();
}

s32 PostNpcLoadParts_A3(void) {
    MapPartsTmd((s32) &D_801DD064);
    D_801EEAF8 = D_801D6014;
    return D_801D6014;
}

s32 PostNpcSwapPart_A3(arg0)
    s32 arg0;
{
    D_801D6014 = (*(s32 *)&D_801DD064);
    return (*(s32 *)&D_801DD064);
}

s32 PostNpcRestorePart_A3(s32 arg0) {
    D_801D6014 = D_801EEAF8;
    return D_801EEAF8;
}

void PostNpcTalkStart_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 5;
    PlaceObject((s32) arg0, (s32) &D_80191D74, arg2);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_801C3790);
    RunScript((s32) arg0, (s32) &D_80191DA4);
}

void PostNpcTalkCall_A3(PostNpcActor *arg0) {
    arg0->workE4 = D_80191D90[GetProgressBand(arg0)];
}

void PostNpcHomeNight_A3(PostNpcActor *arg0) {
    if (IsHourBetween(9, 0x12) != 0) {
        PostNpcEnterGoToPost_A3(arg0);
    }
}

void PostNpcGoToPost_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_801B936C, 0, 0x80);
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
        PlaceObject(arg0, (s32) &D_80191D74);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_801CAA80);
        SetNpcHitBox(arg0);
        PostNpcSwapPart_A3();
    }
}

void PostNpcLeavePost_A3(PostNpcActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_801B9360, 1, 0x80);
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
            StartPathWalk(arg0, &D_801B9360, 0, 0x80);
        }
        break;
    case 1:
        RequestDoorOpen(3);
        if (StepPathWalk(arg0) != 0) {
            arg0->stateCount = 2;
            StartPathWalk(arg0, &D_801B93A4, 0, 0x80);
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
            StartPathWalk(arg0, &D_801B93F4, 0, 0x80);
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

extern s32 * PostNpcTalk_A3();
extern u8 D_80191D7C;

void PostNpcInit_A3(PostNpcActor *o) {
    if (VillagerAllocModel(o, &D_80191D7C) != 0) {
        PostNpcLoadParts_A3();
        if (IsHourBetween(9, 0xF) != 0) {
            o->state = 3;
            PlaceObject(o, &D_80191D74);
            ShowModel(o);
            SetScript(o, &D_801CAA80);
            SetNpcHitBox(o);
            PostNpcSwapPart_A3();
        } else if (IsHourBetween(0xF, 0x11) != 0) {
            o->state = 7;
            VillagerHideAt(o, &D_80191D6C);
        } else if (IsHourBetween(0x11, 0x12) != 0) {
            o->state = 9;
            VillagerHideAt(o, &D_80191D6C);
        } else {
            o->state = 1;
            VillagerHideAt(o, &D_80191D6C);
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
    PlaceObject(arg0, (s32) &D_80191E38);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C37E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_801B9400, 0, 0x40);
}

void NpcPairEnterStand_A4(NpcPairActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_80191E40);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3890);
    SetNpcHitBox(arg0);
}

extern u8 D_80191F00;
extern u8 D_80191F40;
extern u8 D_80191F80;
extern u8 D_80191FC0;
extern u8 D_80192000;
extern u8 D_80192070;
extern u8 D_801920C8;
extern u8 D_80192120;
extern u8 D_80192190;
extern u8 D_801921E8;
extern u8 D_80192278;
extern u8 D_801922A0;

static inline s32 chk(s32 id) {
    StageActor *p = (u8 *)FindActorByKind(id);
    if (p == 0) return 0;
    return p->state == 3;
}

s32 PickPairTalkScript(NpcPairActor *a) {
    s32 ok;
    u8 *r;
    s32 n;

    if (a->kind == 0xA2) {
        ok = chk(0xA4);
    } else {
        ok = chk(0xA2);
    }
    if (!ok) {
        if (a->kind == 0xA2) {
            return (s32)&D_80192278;
        }
        return (s32)&D_801922A0;
    }
    r = &D_80191F00;
    switch (GetProgressBand()) {
    case 0:
        n = (u8)GetVar(0xD6);
        if (n != 0) {
            r = &D_80191F80;
            if (n & 1) {
                r = &D_80191F40;
            }
        }
        n++;
        if ((u8)n == 0) {
            n = 2;
        }
        SetVar(0xD6, (u8)n);
        break;
    case 1:
        n = (u8)GetVar(0xD7);
        switch (n % 3) {
        case 0:
            r = &D_80191FC0;
            break;
        case 1:
            r = &D_80192000;
            break;
        default:
            r = &D_80192070;
            break;
        }
        n++;
        SetVar(0xD7, (u8)n);
        break;
    case 2:
        n = (u8)GetVar(0xD9);
        r = &D_80192190;
        if (n & 1) {
            r = &D_801921E8;
        }
        n++;
        SetVar(0xD9, (u8)n);
        break;
    case 3:
        break;
    default:
        n = (u8)GetVar(0xD8);
        r = &D_801920C8;
        if (n & 1) {
            r = &D_80192120;
        }
        n++;
        SetVar(0xD8, (u8)n);
        break;
    }
    return (s32)r;
}

s32 NpcPairEnterWalkBack_A4(NpcPairActor *arg0) {
    ModelObj *temp_v1;

    arg0->state = 4;
    PlaceObject(arg0, (s32) &D_80191E40);
    temp_v1 = arg0->model;
    temp_v1->rot.vy = (u16) ((u16)temp_v1->rot.vy + 0x800);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C37E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_801B940C, 1, 0x40);
}

s32 NpcPairEnterHidden_A4(NpcPairActor *arg0) {
    arg0->state = 5;
    VillagerHideAt(arg0, (s32) &D_80191E38);
}

extern u8 D_80191E48;
extern s32 *NpcPairDoorTalkCheck_A4();
extern s32 *NpcPairTalkCheck_A4();

void NpcPairInit_A4(NpcPairActor *arg0) {
    Mover *t;

    if (VillagerAllocModel(arg0, (s32) &D_80191E48) != 0) {
        if (GetProgressBand() == 3) {
            if (IsHourBetween(0xA, 0x15) != 0) {
                arg0->state = 5;
            } else {
                arg0->state = 1;
            }
            VillagerHideAt(arg0, (s32) &D_80191E38);
        } else if (IsHourBetween(0xA, 0x10) != 0) {
            arg0->state = 3;
            PlaceObject(arg0, (s32) &D_80191E40);
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_801C3890);
            SetNpcHitBox(arg0);
        } else {
            if (IsHourBetween(0x10, 0x15) != 0) {
                arg0->state = 5;
            } else {
                arg0->state = 1;
            }
            VillagerHideAt(arg0, (s32) &D_80191E38);
        }
        arg0->def->unkC = 0x7FFF;
        t = SpawnTalkMarker(arg0, (s32) &NpcPairDoorTalkCheck_A4);
        arg0->workD4 = t;
        PlaceObject(t, (s32) &D_80191E38);
        arg0->workD8 = SpawnTalkMarker(arg0, (s32) &NpcPairTalkCheck_A4);
    }
}

void NpcPairMain_A4(NpcPairActor *arg0) {
    D_801922F0[arg0->state]();
}

void NpcPairFaceTalk_A4(NpcPairActor *arg0) {
    arg0->state = 9;
    PlaceObject((s32) arg0, (s32) &D_80191E40);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_801C3890);
    RunScript((s32) arg0, PickPairTalkScript((s32) arg0));
}

void NpcPairDoorTalk_A4(NpcPairActor *arg0) {
    arg0->state = 7;
    RunScript((s32) arg0, (s32) &D_80191E70);
}

void NpcPairDoorTalkCall_A4(NpcPairActor *arg0) {
    arg0->workE4 = D_80191E5C[GetProgressBand(arg0)];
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
            D_801EEB00 = s;
            D_801EEB02 = AF(p, u16, 0x34);
            AF(AF(o, u8 *, 0x64), u16, 2) = 0xA;
            break;
        }
        return NULL;
    case 4:
        if (p->stateCount == 0) {
            D_801EEB00 = s;
            D_801EEB02 = AF(p, u16, 0x34);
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

void NpcPairWaitMorning_A4(NpcPairActor *arg0) {
    arg0->ext0->step = 2;
    if (GetProgressBand((s32) arg0) == 3) {
        if (IsHourBetween(0xA, 0x15) != 0) {
            NpcPairEnterHidden_A4((s32) arg0);
        }
    } else if (IsHourBetween(0xA, 0x10) != 0) {
        NpcPairEnterWalkOut_A4((s32) arg0);
    }
}

void NpcPairWalkOut_A4(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
            StartPathWalk((s32) arg0, (s32) &D_801B940C, 0, 0x40);
            arg0->stateCount = 1U;
        }
    } else {
        arg0->ext0->step = 2;
        if (StepPathWalk((s32) arg0) != 0) {
            NpcPairEnterStand_A4((s32) arg0);
        }
    }
}

void NpcPairStand_A4(NpcPairActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(0xA, 0x10) == 0) {
        NpcPairEnterWalkBack_A4((s32) arg0);
    }
}

void NpcPairFaceTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        PlaceObject(arg0, (s32) &D_80191E40);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_801C3890);
        SetNpcHitBox(arg0);
    }
}

void NpcPairWalkBack_A4(NpcPairActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            StartPathWalk((s32) arg0, (s32) &D_801B9400, 1, 0x40);
            arg0->stateCount = 1U;
        }
    } else if ((RequestDoorOpen(3, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        NpcPairEnterHidden_A4((s32) arg0);
    }
}

void NpcPairHiddenAtHome_A4(NpcPairActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(GetProgressBand() == 3 ? 0xA : 0x10, 0x15) == 0) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_80191E38);
    }
}

void NpcPairDoorTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 5;
        VillagerHideAt(arg0, (s32) &D_80191E38);
    }
}

void NpcPairWalkTalk_A4(NpcPairActor *arg0) {
    arg0->state = 0xB;
    RunScript((s32) arg0, (s32) &D_801922C8);
}

void NpcPairWalkTalkEnd_A4(NpcPairActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        AF(arg0, u16, 2) = (u16) D_801EEB00;
        arg0->stateCount = (u16) D_801EEB02;
        SetScript(arg0, (s32) &D_801C37E8);
    }
}

s32 NpcDaytimeOutEnterWalkOut(NpcDaytimeOutActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_80192320);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_801B9434, 0, 0x60);
}

void NpcDaytimeOutEnterStand(NpcDaytimeOutActor *arg0) {
    arg0->state = 3;
    PlaceObject(arg0, (s32) &D_80192328);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801CAA80);
    SetNpcHitBox(arg0);
}

s32 NpcDaytimeOutEnterWalkIn(NpcDaytimeOutActor *arg0) {
    arg0->state = 6;
    PlaceObject(arg0, (s32) &D_80192328);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_801B9440, 1, 0x60);
}

void NpcDaytimeOutMain(NpcDaytimeOutActor *arg0) {
    D_80192418[arg0->state]();
}

s32 NpcDaytimeOutMapPart(void) {
    MapPartsTmd((s32) &D_801DD950);
    D_801EEB08 = D_801DAAAC;
    return D_801DAAAC;
}

void NpcDaytimeOutSwapPart(void) {
    D_801DAAAC = *(s32 *)&D_801DD950;
}

void NpcDaytimeOutTalk(NpcDaytimeOutActor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 5;
    PlaceObject((s32) arg0, (s32) &D_80192328, arg2);
    ShowModel((s32) arg0);
    SetScript((s32) arg0, (s32) &D_801C3790);
    RunScript((s32) arg0, (s32) &D_80192398);
}

void NpcDaytimeOutTalkCall(NpcDaytimeOutActor *arg0) {
    arg0->workE4 = D_80192344[GetProgressBand(arg0)];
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
            StartPathWalk((s32) arg0, (s32) &D_801B9440, 0, 0x60);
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
        PlaceObject(arg0, (s32) &D_80192328);
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_801CAA80);
        SetNpcHitBox(arg0);
    }
}

void NpcDaytimeOutWalkIn(NpcDaytimeOutActor *arg0, s32 arg1, s32 arg2) {
    if (arg0->stateCount == 0) {
        if (StepPathWalk((s32) arg0) != 0) {
            arg0->stateCount = 1U;
            StartPathWalk((s32) arg0, (s32) &D_801B9434, 1, 0x60);
        }
    } else if ((RequestDoorOpen(2, arg1, arg2) != 0) && (StepPathWalk((s32) arg0) != 0)) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_80192320);
    }
}

void NpcDaytimeOutInit(NpcDaytimeOutActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_80192330) != 0) {
        NpcDaytimeOutMapPart();
        NpcDaytimeOutSwapPart();
        if (IsHourBetween(7, 0xE) != 0) {
            arg0->state = 3;
            PlaceObject(arg0, (s32) &D_80192328);
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_801CAA80);
            SetNpcHitBox(arg0);
        } else {
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_80192320);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &NpcDaytimeOutTalkCheck);
    }
}

s32 *NpcDaytimeOutTalkCheck(StageActor *arg0) {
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

s32 HourlyNpcEnterHomeMorning_A6(HourlyNpcActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_80192434);
}

s32 HourlyNpcEnterLeaveHouse_A6(HourlyNpcActor *arg0) {
    arg0->state = 5;
    PlaceObject(arg0, (s32) &D_80192434);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C37E8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B9464, 0, 0x40);
}

s32 HourlyNpcEnterStroll_A6(HourlyNpcActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C37E8);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B9470, 0, 0x40);
}

s32 HourlyNpcEnterWalkHome_A6(HourlyNpcActor *arg0) {
    arg0->state = 7;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C37E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
    return StartPathWalk(arg0, (s32) &D_801B9464, 1, 0x40);
}

s32 HourlyNpcEnterHomeAfternoon_A6(HourlyNpcActor *arg0) {
    arg0->state = 8;
    VillagerHideAt(arg0, (s32) &D_80192434);
}

extern u8 D_80192444;
extern s32 *HourlyNpcDoorTalk_A6();
extern s32 *HourlyNpcStrollTalk_A6();

void HourlyNpcInit_A6(HourlyNpcActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_80192444) != 0) {
        if (GetProgressBand() == 3) {
            if (IsHourBetween(7, 0x14) != 0) {
                arg0->state = 2;
                VillagerHideAt(arg0, (s32) &D_80192434);
            } else {
                arg0->state = 1;
                VillagerHideAt(arg0, (s32) &D_80192434);
            }
        } else if (IsHourBetween(7, 0xA) != 0) {
            arg0->state = 2;
            VillagerHideAt(arg0, (s32) &D_80192434);
        } else if (IsHourBetween(0xA, 0xC) != 0) {
            arg0->state = 6;
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_801C37E8);
            SetNpcHitBox(arg0);
            StartPathWalk(arg0, (s32) &D_801B9470, 0, 0x40);
        } else if (IsHourBetween(0xC, 0x14) != 0) {
            arg0->state = 8;
            VillagerHideAt(arg0, (s32) &D_80192434);
        } else {
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_80192434);
        }
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &HourlyNpcDoorTalk_A6);
        arg0->workD8 = SpawnTalkMarker(arg0, (s32) &HourlyNpcStrollTalk_A6);
    }
}

void HourlyNpcMain_A6(HourlyNpcActor *arg0) {
    D_80192510[arg0->state]();
}

void HourlyNpcDoorTalkMorningStart_A6(HourlyNpcActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_8019246C);
}

void HourlyNpcDoorTalkAfternoonStart_A6(HourlyNpcActor *arg0) {
    arg0->state = 0xA;
    RunScript((s32) arg0, (s32) &D_8019246C);
}

void HourlyNpcStrollTalkStart_A6(HourlyNpcActor *arg0) {
    arg0->state = 0xC;
    RunScript((s32) arg0, (s32) &D_801924B8);
}

void HourlyNpcDoorTalkCall_A6(HourlyNpcActor *arg0) {
    arg0->workE4 = D_80192458[GetProgressBand(arg0)];
}

void HourlyNpcStrollTalkCall_A6(HourlyNpcActor *arg0) {
    arg0->workE4 = D_801924A4[GetProgressBand(arg0)];
}

s32 *HourlyNpcDoorTalk_A6(StageActor *arg0);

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
    if (GetProgressBand((s32) arg0) == 3) {
        if (IsHourBetween(7, 0x14) == 0) {
            arg0->state = 1;
            VillagerHideAt((s32) arg0, (s32) &D_80192434);
        }
    } else if (IsHourBetween(7, 0xA) == 0) {
        HourlyNpcEnterLeaveHouse_A6((s32) arg0);
    }
}

void HourlyNpcDoorTalkMorningEnd_A6(HourlyNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_80192434);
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
        VillagerHideAt((s32) arg0, (s32) &D_80192434);
    }
}

void HourlyNpcDoorTalkAfternoonEnd_A6(HourlyNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 8;
        VillagerHideAt(arg0, (s32) &D_80192434);
    }
}

void HourlyNpcStrollTalkEnd_A6(HourlyNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 6;
        ShowModel(arg0);
        SetScript(arg0, (s32) &D_801C37E8);
    }
}

void DoorSchedule0AMain(DoorSchedule0AActor *arg0) {
    D_80192544[arg0->state]();
}

void DoorSchedule0AHoldOpen(DoorSchedule0AActor *arg0) {
    arg0->ext0->step = 1;
}

void DoorSchedule0AInit(DoorSchedule0AActor *arg0) {
    arg0->state = 1;
    arg0->ext0 = FindActorByKindArg(0x61, 0xA);
}

s32 LoopNpcEnterWalkOut_A8(LoopNpcActor *arg0) {
    arg0->state = 2;
    PlaceObject(arg0, (s32) &D_8019254C);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3990);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B94FC, 0, 0x60);
}

s32 LoopNpcEnterLoop_A8(LoopNpcActor *arg0) {
    arg0->state = 3;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3990);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B9510, 0, 0x40);
}

s32 LoopNpcEnterWalkHome_A8(LoopNpcActor *arg0) {
    arg0->state = 6;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C3990);
    SetNpcHitBox(arg0);
    return StartPathWalk(arg0, (s32) &D_801B94FC, 1, 0x60);
}

void LoopNpcMain_A8(LoopNpcActor *arg0) {
    D_80192624[arg0->state]();
}

void LoopNpcTalkStart_A8(LoopNpcActor *arg0) {
    arg0->state = 5;
    RunScript((s32) arg0, (s32) &D_801925AC);
}

void PickTalkScriptVarDA(LoopNpcActor *arg0) {
    AF(arg0, s32 *, 0xE4) = (s32 *) D_80192570[GetProgressBand(arg0)];
    if ((GetVar(0xDA) & 0xFF) && (GetProgressBand() == 1)) {
        AF(arg0, s32 *, 0xE4) = &D_80193E78;
    }
    SetVar(0xDA, 1);
}

s32 ScriptOnceFlag115(StageActor *arg0, s32 arg1) {
    if (!(GetFlag(0x115, arg1) & 0xFF)) {
        SetFlag(0x115, 1);
        return 1;
    }
    return 0;
}

void LoopNpcHome_A8(LoopNpcActor *arg0) {
    s32 v;

    switch (GetProgressBand()) {
    case 0:
        v = IsHourBetween(7, 0x13) != 0;
        break;
    case 3:
        v = 0;
        break;
    default:
        v = IsHourBetween(9, 0x11) != 0;
        break;
    }
    if (v != 0) {
        LoopNpcEnterWalkOut_A8(arg0);
    }
}

void LoopNpcWalkOut_A8(LoopNpcActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        LoopNpcEnterLoop_A8(arg0);
    }
}

void LoopNpcLoop_A8(LoopNpcActor *arg0) {
    s32 v;

    if (StepPathWalk(arg0) != 0) {
        switch (GetProgressBand()) {
        case 0:
            v = IsHourBetween(7, 0x13) != 0;
            break;
        case 3:
            v = 0;
            break;
        default:
            v = IsHourBetween(9, 0x11) != 0;
            break;
        }
        if (v == 0) {
            LoopNpcEnterWalkHome_A8(arg0);
        } else {
            StartPathWalk(arg0, (s32) &D_801B9510, 0, 0x40);
        }
    }
}

void LoopNpcTalkEnd_A8(LoopNpcActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 3;
        SetScript(arg0, (s32) &D_801C3990);
    }
}

void LoopNpcWalkHome_A8(LoopNpcActor *arg0) {
    if (StepPathWalk(arg0) != 0) {
        arg0->state = 1;
        VillagerHideAt(arg0, (s32) &D_8019254C);
    }
}

extern u8 D_8019255C;
extern s32 *LoopNpcTalk_A8();

void LoopNpcInit_A8(LoopNpcActor *arg0) {
    s32 v;

    if (VillagerAllocModel(arg0, (s32) &D_8019255C) != 0) {
        switch (GetProgressBand()) {
        case 0:
            v = IsHourBetween(7, 0x13) != 0;
            break;
        case 3:
            v = 0;
            break;
        default:
            v = IsHourBetween(9, 0x11) != 0;
            break;
        }
        if (v != 0) {
            arg0->state = 3;
            ShowModel(arg0);
            SetScript(arg0, (s32) &D_801C3990);
            SetNpcHitBox(arg0);
            StartPathWalk(arg0, (s32) &D_801B9510, 0, 0x40);
        } else {
            arg0->state = 1;
            VillagerHideAt(arg0, (s32) &D_8019254C);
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
    VillagerHideAt(arg0, (s32) &D_80192640);
}

void NpcLoopWalkEnterLoopA(NpcLoopWalkActor *arg0) {
    arg0->state = 2;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
    arg0->stateCount = 0;
}

extern u8 D_801B9544;
extern u8 D_801B9550;

void NpcLoopWalkA(NpcLoopWalkActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(4) != 0) {
            StartPathWalk(o, &D_801B9544, 0, 0x40);
            o->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            StartPathWalk(o, &D_801B9550, 0, 0x40);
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
            StartPathWalk(o, &D_801B9544, 1, 0x40);
        }
        break;
    case 4:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            o->state = 5;
            VillagerHideAt(o, &D_80192640);
        }
        break;
    }
}

void NpcLoopWalkEnterLoopB(NpcLoopWalkActor *arg0) {
    arg0->state = 9;
    arg0->stateCount = 0;
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
}

void NpcLoopWalkB(NpcLoopWalkActor *o) {
    switch (o->stateCount) {
    case 0:
        if (RequestDoorOpen(4) != 0) {
            StartPathWalk(o, &D_801B9544, 0, 0x40);
            o->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            StartPathWalk(o, &D_801B9550, 1, 0x40);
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
            StartPathWalk(o, &D_801B9544, 1, 0x40);
        }
        break;
    case 4:
        RequestDoorOpen(4);
        if (StepPathWalk(o) != 0) {
            o->state = 0xC;
            VillagerHideAt(o, &D_80192640);
        }
        break;
    }
}

void NpcLoopWalkMain(NpcLoopWalkActor *arg0) {
    D_80192828[arg0->state]();
}

void NpcLoopWalkDoorTalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_80192664[GetProgressBand(arg0)];
}

void NpcLoopWalkLoopATalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_80192678[GetProgressBand(arg0)];
}

void NpcLoopWalkLoopBTalkCall(NpcLoopWalkActor *arg0) {
    arg0->workE4 = D_8019268C[GetProgressBand(arg0)];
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
    RunScript((s32) arg0, (s32) &D_801926F8);
}

void NpcLoopWalkEveningDoorTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 0xE;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_80192740);
}

void NpcLoopWalkLoopATalk(NpcLoopWalkActor *arg0) {
    arg0->state = 4;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_80192748);
}

void NpcLoopWalkLoopBTalk(NpcLoopWalkActor *arg0) {
    arg0->state = 0xB;
    arg0->stateCount = 0;
    RunScript((s32) arg0, (s32) &D_801927B8);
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
        VillagerHideAt(arg0, (s32) &D_80192640);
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
        VillagerHideAt(arg0, (s32) &D_80192640);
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
        VillagerHideAt((s32) arg0, (s32) &D_80192640);
    }
}

void NpcLoopWalkLoopATalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        SetScript(arg0, (s32) &D_801C36E8);
        arg0->stateCount = 2;
    }
}

void NpcLoopWalkLoopBTalkEnd(NpcLoopWalkActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 9;
        SetScript(arg0, (s32) &D_801C36E8);
        arg0->stateCount = 2;
    }
}

extern u8 D_80192650;
extern s32 * NpcLoopWalkTalkCheck();

void NpcLoopWalkInit(NpcLoopWalkActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_80192650) != 0) {
        if (IsHourBetween(6, 7) != 0) {
            arg0->state = 5;
        } else if (IsHourBetween(7, 0x10) != 0) {
            arg0->state = 6;
        } else if (IsHourBetween(0x10, 0x14) != 0) {
            arg0->state = 0xC;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_80192640);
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

s32 Npc30TalkCheck(StageActor *a) {
    switch (a->parent->state) {
    case 2:
        if (PlayerInDoorFront(a) == 0) {
            break;
        }
        if (IsHourBetween(8, 0x14) == 0) {
            return 0;
        }
        if (DoorFrontOccupied(a->parent) != 0) {
            return 0;
        }
        a->parent->state = 3;
        goto found;
    case 7:
        if (PlayerInDoorFront(a) == 0) {
            break;
        }
        if (IsHourBetween(8, 0x14) == 0) {
            return 0;
        }
        if (DoorFrontOccupied(a->parent) != 0) {
            return 0;
        }
        a->parent->state = 8;
        goto found;
    case 12:
        a->parent->state = 0xD;
        goto found;
    case 18:
        if (PlayerInDoorFront(a) == 0) {
            break;
        }
        if (IsHourBetween(8, 0x14) == 0) {
            return 0;
        }
        if (DoorFrontOccupied(a->parent) != 0) {
            return 0;
        }
        a->parent->state = 0x13;
        goto found;
    case 23:
        if (PlayerInDoorFront(a) == 0) {
            break;
        }
        if (IsHourBetween(8, 0x14) == 0) {
            return 0;
        }
        if (DoorFrontOccupied(a->parent) != 0) {
            return 0;
        }
        a->parent->state = 0x18;
        goto found;
    case 27:
        if (a->parent->stateCount != 2) {
            return 0;
        }
        if (DistSqToPlayer(a->parent) > 0x4000) {
            break;
        }
        a->parent->state = 0x1C;
        goto found;
    }
    return 0;
found:
    ResetScriptVM();
    return (s32)&CallActionHandler;
}

s32 Npc30EnterBand0(Npc30Actor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_80192864);
}

s32 Npc30EnterBand1(Npc30Actor *arg0) {
    arg0->state = 7;
    VillagerHideAt(arg0, (s32) &D_80192864);
}

s32 Npc30EnterBand3(Npc30Actor *arg0) {
    arg0->state = 0x12;
    VillagerHideAt(arg0, (s32) &D_80192864);
}

s32 Npc30EnterBand4(Npc30Actor *arg0) {
    arg0->state = 0x17;
    VillagerHideAt(arg0, (s32) &D_80192864);
}

s32 Npc30EnterBand2(Npc30Actor *arg0) {
    arg0->state = 0x1F;
    VillagerHideAt(arg0, (s32) &D_80192864);
}

void Npc30GoOut(Npc30Actor *arg0) {
    arg0->state = 0x1B;
    arg0->stateCount = 0;
    PlaceObject(arg0, (s32) &D_80192864);
    ShowModel(arg0);
    SetScript(arg0, (s32) &D_801C36E8);
    SetNpcHitBox(arg0);
}

void Npc30Walk(Npc30Actor *a) {
    switch (a->stateCount) {
    case 0:
        if (RequestDoorOpen(5) != 0) {
            StartPathWalk(a, &D_801B9608, 0, 0x70);
            a->stateCount = 1;
        }
        break;
    case 1:
        RequestDoorOpen(5);
        if (StepPathWalk(a) != 0) {
            StartPathWalk(a, &D_801B9614, 1, 0x70);
            a->stateCount = 2;
            a->ext0->work108 = 0;
            a->ext0->step = 2;
        }
        break;
    case 2:
        if (StepPathWalk(a) != 0) {
            a->stateCount = 3;
        }
        break;
    case 3:
        if (RequestDoorOpen(5) != 0) {
            a->stateCount = 4;
            StartPathWalk(a, &D_801B9608, 1, 0x70);
        }
        break;
    case 4:
        RequestDoorOpen(5);
        if (StepPathWalk(a) != 0) {
            switch (a->unk105) {
            case 7:
                Npc30EnterBand1((s32)a);
                break;
            case 18:
                Npc30EnterBand3((s32)a);
                break;
            case 23:
                Npc30EnterBand4((s32)a);
                break;
            case 31:
                Npc30EnterBand2((s32)a);
                break;
            case 2:
            default:
                Npc30EnterBand0((s32)a);
                break;
            }
        }
        break;
    }
}

extern u8 D_80192874;

void Villager30Init(Npc30Actor *o) {
    s32 r;
    Mover *t;

    if (VillagerAllocModel((s32) o, (s32) &D_80192874) == 0) {
        return;
    }
    r = GetProgress();
    if (r < 0x14) {
        o->state = 2;
        VillagerHideAt((s32) o, (s32) &D_80192864);
    } else if (r < 0x1E) {
        o->state = 7;
        VillagerHideAt((s32) o, (s32) &D_80192864);
    } else if (r < 0x64) {
        o->state = 0x1F;
        VillagerHideAt((s32) o, (s32) &D_80192864);
    } else if (r < 0x6E) {
        o->state = 0xC;
        o->stateCount = 0;
        PlaceObject((s32) o, (s32) &D_8019286C);
        ShowModel((s32) o);
        NpcSetRecordScript((s32) o);
        RequestTalkCheck();
        SpawnActor(0x157, (s32) o);
    } else if (r < 0x82) {
        o->state = 0x12;
        VillagerHideAt((s32) o, (s32) &D_80192864);
    } else {
        o->state = 0x17;
        VillagerHideAt((s32) o, (s32) &D_80192864);
    }
    o->def->unkC = 0x7FFF;
    t = SpawnTalkMarker((s32) o, (s32) Npc30TalkCheck);
    o->workD4 = t;
    PlaceObject(t, (s32) &D_80192864);
}

void Npc30Handler(Npc30Actor *arg0) {
    D_801928D8[arg0->state]();
}

s32 FollowerStart(FollowerActor *arg0) {
    s32 temp_v0;

    arg0->state = 1;
    temp_v0 = SetScript(arg0, (s32) &D_801C37E8);
    arg0->stateCount = 0;
    return temp_v0;
}

void FollowerMain(FollowerActor *arg0) {
    D_80192968[arg0->state]();
}

void Npc30TalkBlock(Npc30Actor *arg0) {
    if (LoadStageCodeBlock(1) != 0) {
        func_801EF734(arg0);
    }
}

void Npc30TalkBlockBand1(Npc30Actor *arg0) {
    if (LoadStageCodeBlock(1) != 0) {
        func_801EF904(arg0);
    }
}

void Npc30TalkBlockFollower(Npc30Actor *arg0) {
    if (LoadStageCodeBlock(1) != 0) {
        func_801EF46C(arg0);
    }
}

void ExtraVillagerClock1(Npc30Actor *arg0) {
    if (GetPlayerAction(arg0) == 0) {
        arg0->ext0->step = 2;
    }
    if ((IsClockTimeBetween(0xA, 0, 0xA, 0x1E) != 0) || (IsClockTimeBetween(0xF, 0, 0xF, 0x1E) != 0)) {
        arg0->unk105 = (s8) arg0->state;
        Npc30GoOut(arg0);
    }
}

void ExtraVillagerClock2(Npc30Actor *arg0, s32 arg1) {
    arg0->ext0->step = 2;
    if ((GetFlag(0xDF, arg1) & 0xFF) && ((IsClockTimeBetween(0xA, 0, 0xA, 0x1E) != 0) || (IsClockTimeBetween(0xF, 0, 0xF, 0x1E) != 0))) {
        arg0->unk105 = (s8) arg0->state;
        Npc30GoOut((s32) arg0);
    }
}

void Npc30WaitBand1(Npc30Actor *arg0) {
    arg0->ext0->step = 2;
    if ((IsClockTimeBetween(0xA, 0, 0xA, 0x1E) != 0) || (IsClockTimeBetween(0xF, 0, 0xF, 0x1E) != 0)) {
        arg0->unk105 = (s8) arg0->state;
        Npc30GoOut((s32) arg0);
    }
}

void Npc30EnterFollower(Npc30Actor *arg0, s32 arg1, s32 arg2) {
    arg0->state = 0xC;
    arg0->stateCount = 0;
    PlaceObject((s32) arg0, (s32) &D_8019286C, arg2);
    ShowModel((s32) arg0);
    NpcSetRecordScript((s32) arg0);
    RequestTalkCheck();
    SpawnActor(0x157, (s32) arg0);
}

void Npc30FollowerIdle(void) {
}

void Npc30WaitBand3(Npc30Actor *arg0) {
    arg0->ext0->step = 2;
}

void Npc30TalkBlockBand3(Npc30Actor *arg0) {
    if (LoadStageCodeBlock(1) != 0) {
        func_801EF58C(arg0);
    }
}

void Npc30WaitBand4(Npc30Actor *arg0) {
    arg0->ext0->step = 2;
    if ((IsClockTimeBetween(0xA, 0, 0xA, 0x1E) != 0) || (IsClockTimeBetween(0xF, 0, 0xF, 0x1E) != 0)) {
        arg0->unk105 = (s8) arg0->state;
        Npc30GoOut((s32) arg0);
    }
}

void Npc30TalkBlockBand4(Npc30Actor *arg0) {
    if (LoadStageCodeBlock(1) != 0) {
        func_801EF624(arg0);
    }
}

void Npc30WalkTalkStart(Npc30Actor *arg0) {
    arg0->state = 0x1D;
    RunScript((s32) arg0, (s32) &D_80192888);
}

void Npc30WalkTalkEnd(Npc30Actor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 0x1B;
        arg0->stateCount = 2;
        SetScript(arg0, (s32) &D_801C36E8);
    }
}

void FollowerInit(FollowerActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_801E6640);
    FollowerStart(arg0);
}

void FollowerUpdate(FollowerActor *o) {
    StageActor *p;

    if ((u8 *)o->ext0 == 0) {
        o->ext0 = FindActorByKind(0xAA);
        return;
    }
    p = o->ext0;
    switch (o->unkFC) {
    case 0:
        break;
    case 1:
        SetScript(o, (s32) &D_801C37E8);
        break;
    case 2:
        SetScript(o, (s32) &D_801C3890);
        break;
    case 3:
        FreeActor(o);
        return;
    }
    o->unkFC = 0;
    if (o->stateCount == 0) {
        o->pos[0].h.i = p->pos[0].h.i - 0x40;
        o->pos[1].h.i = p->pos[1].h.i;
        o->pos[2].h.i = p->pos[2].h.i + 0x40;
        o->model->rot.vy = p->model->rot.vy;
    }
}

s32 IndoorTalkerEnterTalkable(IndoorTalkerActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_80192970);
}

void IndoorTalkerMain(IndoorTalkerActor *arg0) {
    D_801929D4[arg0->state]();
}

void IndoorTalkerTalkStart(IndoorTalkerActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_8019299C);
}

extern u8 D_80195268;
extern u8 D_80195114;
extern u8 D_8019515C;
extern u8 D_801951A8;
extern u8 D_801953B4;
extern u8 D_80195214;

void PickTalkScriptVarDB(IndoorTalkerActor *o) {
    switch (GetProgressBand()) {
    case 0:
        AF(o, void *, 0xE4) = &D_80195268;
        break;
    case 1:
        if ((GetVar(0xDB) & 0xFF) == 0) {
            AF(o, void *, 0xE4) = &D_80195114;
            SetVar(0xDB, 1);
        } else {
            AF(o, void *, 0xE4) = &D_8019515C;
        }
        break;
    case 2:
        AF(o, void *, 0xE4) = &D_801951A8;
        break;
    case 3:
        AF(o, void *, 0xE4) = &D_801953B4;
        break;
    case 4:
        if ((u32)GetProgress() < 0x87) {
            AF(o, void *, 0xE4) = &D_801953B4;
        } else {
            AF(o, void *, 0xE4) = &D_80195214;
        }
        break;
    }
}

void IndoorTalkerWaitHours(IndoorTalkerActor *arg0) {
    if (IsHourBetween(8, 0x14) != 0) {
        IndoorTalkerEnterTalkable(arg0);
    }
}

void IndoorTalkerTalkable(IndoorTalkerActor *arg0) {
    if (IsHourBetween(8, 0x14) == 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_80192970);
    }
}

void IndoorTalkerTalkEnd(IndoorTalkerActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_80192970);
    }
}

extern u8 D_80192978;
extern s32 * IndoorTalkerTalkCheck();

void IndoorTalkerInit(IndoorTalkerActor *arg0) {
    if (VillagerAllocModel(arg0, (s32) &D_80192978) != 0) {
        if (IsHourBetween(8, 0x14) != 0) {
            arg0->state = 2;
        } else {
            arg0->state = 1;
        }
        VillagerHideAt(arg0, (s32) &D_80192970);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, (s32) &IndoorTalkerTalkCheck);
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

s32 NpcACEnterAtDoor(NpcACActor *arg0) {
    arg0->state = 2;
    VillagerHideAt(arg0, (s32) &D_801929E8);
}

void NpcACMain(NpcACActor *arg0) {
    D_80192A50[arg0->state]();
}

void NpcACStartDoorTalk(NpcACActor *arg0) {
    arg0->state = 4;
    RunScript((s32) arg0, (s32) &D_80192A18);
}

void NpcACDoorTalkCall(NpcACActor *arg0) {
    arg0->workE4 = D_80192A04[GetProgressBand(arg0)];
}

void NpcACWaitHoursEnd(NpcACActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(0xB, 0x17) == 0) {
        NpcACEnterAtDoor((s32) arg0);
    }
}

void NpcACAtDoor(NpcACActor *arg0) {
    arg0->ext0->step = 2;
    if (IsHourBetween(0xB, 0x17) != 0) {
        arg0->state = 1;
        VillagerHideAt((s32) arg0, (s32) &D_801929E8);
    }
}

void NpcACDoorTalkEnd(NpcACActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 2;
        VillagerHideAt(arg0, (s32) &D_801929E8);
    }
}

extern u8 D_801929F0;
u8 *NpcACDoorTalk(StageActor *arg0);

void NpcACInit(NpcACActor *arg0) {
    if (VillagerAllocModel((s32) arg0, (s32) &D_801929F0) != 0) {
        if (IsHourBetween(0xB, 0x17) != 0) {
            arg0->state = 1;
        } else {
            arg0->state = 2;
        }
        VillagerHideAt((s32) arg0, (s32) &D_801929E8);
        arg0->def->unkC = 0x7FFF;
        arg0->workD4 = SpawnTalkMarker(arg0, NpcACDoorTalk);
    }
}

u8 *NpcACDoorTalk(StageActor *arg0) {
    if (arg0->parent->state != 2) {
        return 0;
    }
    if (PlayerInDoorFront() != 0) {
        arg0->parent->state = 3;
        ResetScriptVM();
        return &CallActionHandler;
    }
    return 0;
}

s32 Npc36SetLate(Npc36Actor *arg0) {
    arg0->state = 4;
    PlaceObject(arg0, (s32) &D_80192A64);
    SetNpcHitBox(arg0);
    return SetScript(arg0, (s32) &D_801C3C90);
}

void Npc36Main(Npc36Actor *arg0) {
    D_80192AE8[arg0->state]();
}

void TimedPropMain(StageActor *arg0) {
    D_80192B10[arg0->state]();
}

void Npc36TalkStart(Npc36Actor *arg0) {
    arg0->state = 3;
    RunScript((s32) arg0, (s32) &D_80192AC8);
}

void Npc36LateTalk(Npc36Actor *arg0) {
    arg0->state = 5;
    if (LoadStageCodeBlock(2) != 0) {
        func_801EF558((s32) arg0);
    }
}

void Npc36WaitProgress(Npc36Actor *arg0, s32 arg1) {
    if (GetProgress(arg0, arg1) >= 0x1EU) {
        Npc36SetLate(arg0);
    }
}

void Npc36TalkEnd(Npc36Actor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
        PlaceObject(arg0, (s32) &D_80192A64);
        SetNpcHitBox(arg0);
        SetScript(arg0, (s32) &D_801C3C90);
    }
}

void Npc36WaitTalk(void) {
}

void Npc36EmptyState7(void) {
}

void Npc36EmptyState8(void) {
}

void Npc36EmptyState9(void) {
}

extern u8 D_80192A6C;
extern u8 D_801EB318;
extern s32 * Npc36TalkCb();

void Villager36Init(Npc36Actor *arg0) {
    s32 r;

    if (VillagerAllocModel(arg0, &D_80192A6C) == 0) {
        return;
    }
    r = GetProgress();
    if (r < 0x1E) {
        arg0->state = 1;
    } else if (r < 0x46) {
        arg0->state = 4;
    } else {
        RejectSpawn(arg0);
        return;
    }
    PlaceObject(arg0, &D_80192A64);
    SetNpcHitBox(arg0);
    SetScript(arg0, (s32) &D_801C3C90);
    MapPartsTmd(&D_801EB318);
    arg0->def->unkC = 0x7FFF;
    arg0->workD4 = SpawnTalkMarker(arg0, Npc36TalkCb);
}

void TimedPropBlinkFree(StageActor *arg0) {
    s32 c;

    AF(arg0->model, B8, 0x10) = AF(arg0->parent->model, B8, 0x10);
    c = arg0->timer + 1;
    arg0->timer = c;
    if (c >= 0x5A) {
        FreeActor(arg0);
        return;
    }
    if (c >= 0x3C) {
        arg0->model->unk04 ^= 0x80000000;
    }
}

void TimedPropInit(StageActor *arg0, s32 arg1) {
    ModelObj *temp_v0;

    temp_v0 = AllocActorModel(arg0, arg1);
    arg0->model = temp_v0;
    if (temp_v0 == 0) {
        RejectSpawn(arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_801CDAD8);
    SetScript(arg0, (s32) &D_801C3CE8);
    arg0->state = 1;
}

s32 *Npc36TalkCb(StageActor *arg0) {
    StageActor *p = arg0->parent;

    if (p->state != 1 && p->state != 4) {
        return NULL;
    }
    if (DistSqToPlayer(p) >= 0x4001) {
        return NULL;
    }
    arg0->parent->state++;
    ResetScriptVM();
    return (s32 *) &CallActionHandler;
}

extern u8 g_Daytime;

s32 PickByProgressDaytime(s32 a) {
    if ((u32)(a - 0x384) < 0x6E) return 0x65;
    if ((u32)(a - 0x64) < 0x1E) return 0x28;
    if (g_Daytime == 1) return 0xF;
    return 0x10;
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

extern s32 *GateLeafTalkCheck();
extern u8 D_801C04F4;
extern u8 D_801C0404;
extern u8 D_801C04FC[][8];
extern u8 D_801C050C[][16];

void GateLeafInit(StageActor *o) {
    ModelObj *r;
    s32 s1;
    r = AllocActorModel();
    o->model = r;
    if (r == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(r, o->param == 0 ? &D_801C0404 : &D_801C04F4);
    o->hitState = 0x800;
    o->hitData = (u32)D_801C050C[o->param] | 0x40000000;
    PlaceObject(o, D_801C04FC[o->param]);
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
    D_801C063C[arg0->state]();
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
    return D_801EF2E0 == 2;
}

void PlaySound7E0(void) {
    PlaySoundId(0x7E0, 0);
}

extern s32 func_800D0F8C();
extern u8 D_801C057C;
extern u8 D_801C0594;

void GateLeafUnlockEvent(Mover *o) {
    ModelObj *p;
    switch (AF(o, u16, 0x34)) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            RunScript(o, &D_801C057C);
            AF(o, s16, 0x34) = 2;
        } else {
            RunScript(o, &D_801C0594);
            AF(o, s16, 0x34) = 3;
        }
        break;
    case 2:
        if (IsEventDone(o) != 0) {
            EndEvent(o);
            o->state = 1;
            AF(o, s16, 0x34) = 0;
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
            AF(o, s16, 0x34) = 5;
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

void GateLeafSwingOpenB(Mover *arg0, s32 arg1) {
    u16 temp_v1;
    ModelObj *temp_v1_2;

    temp_v1 = AF(arg0, u16, 0x34);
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

void OpenLinkedDoor(StageActor *arg0) {
    AF(arg0->ext0, s32, 0xB0) = 1;
}

void ShutLinkedDoor(StageActor *arg0) {
    AF(arg0->ext0, s32, 0xB0) = 2;
}

extern u8 D_801C0988;

s32 VillagerAllocModel(StageActor *arg0, s32 arg1) {
    s16 temp_a1;
    ModelObj *temp_v0;
    s32 var_s0;

    var_s0 = arg1;
    if (var_s0 == 0) {
        var_s0 = (s32) &D_801C0988;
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

void NpcSetTalkScript(StageActor *arg0) {
    SetScript((s32) arg0, AF(arg0->ext1, s32, 0xC));
}

extern void WorldToActorLocal();
extern s32 PointInRectXZ();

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

extern s16 D_801C0A9C[];
extern s16 D_801C0AD0[];
extern s32 D_801C099C[][8];
extern s32 D_801EF2D8[];
extern s32 GetLastTalked();

s32 PickGreeting(o)
    u8 *o;
{
    u8 *g;
    s32 k;
    s32 n, q, r, i;
    s32 h, d;
    g = &g_Status;
    k = D_801C0A9C[AF(AF(o, u8 *, 0xD0), s16, 0x10)];
    if (k == -1) {
        D_801EF2D8[0] = 0;
        return 0;
    }
    n = GetLastTalked();
    h = g_ClockHour;
    q = n / 24;
    r = n % 24;
    d = g_Day;
    if (n == 0) {
        i = D_801C0AD0[h] - 1;
    } else if (d - q >= 5) {
        i = 7;
    } else if (d == q && h - r >= 2) {
        i = 6;
    } else {
        i = AF(g, u8, 0x39);
        i = D_801C0AD0[i] - 1;
    }
    D_801EF2D8[0] = 1;
    return D_801C099C[i][k];
}

void ScriptPickGreeting(StageActor *arg0) {
    arg0->workE0 = PickGreeting();
    StampLastTalked((s32) arg0);
}

void StampLastTalked(StageActor *arg0) {
    (*(s16 *)((u8 *)D_800BA2BA + (AF(arg0->ext1, s16, 0x10)) * 4)) = g_ClockHour + (g_Day * 0x18);
}

s32 GetLastTalked(u8 *arg0) {
    return ((s16 *)&D_800BA2BA)[AF(AF(arg0, void *, 0xD0), s16, 0x10) * 2];
}

void ResetKindMain(StageActor *arg0) {
    D_801C0B00[arg0->state]();
}

void EmptyKindMain_9E(void) {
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

typedef union { s16 w; struct { u8 lo, hi; } b; } ClockDiff;

s32 IsClockTimeBetween(s32 a0, s32 a1, s32 a2, s32 a3) {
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

extern s32 CollidePath();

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
    arg0->hitData = (s32) ((s32) &D_801C0B08 | 0x40000000);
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

s32 ProgressBucket_1(void) {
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

extern s32 StopMotion();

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

extern s32 PlayerActionBlocksInput();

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
    D_801C0B20[arg0->state]();
}

void Unused7CB0(void) {
}

void Unused7CB8(void) {
}

void Unused7CC0(void) {
}

void Unused7CC8(void) {
}

void ResetKindIdle(void) {
}

void ResetKindInit(StageActor *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ZeroFill((s32) &D_801EF3C8, 0x14, arg2, arg3);
    D_801EF2DC = 0;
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
    InitModel(temp_v0, (s32) &D_801CA118);
    SetModelCullBox(arg0->model, 0x7FFF, 0x7FFF);
    temp_v0_2 = arg0->model;
    temp_v0_2->unk04 = (s32) ((s32)temp_v0_2->unk04 | 0x40);
    PlaceObject(arg0, (s32) &D_801C0B18);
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
    D_801C0DF8[a->state](a);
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
    p = &D_801C0B68[k];
    switch (k) {
    case 7:
    case 9:
    case 10:
    case 12:
        InitModelKind5(m, *(s32 *)((u8 *)D_801C0B28 + *p * 8));
        m->unk04 |= 0x8040;
        break;
    default:
        InitModel(m, *(s32 *)((u8 *)D_801C0B28 + *p * 8));
        break;
    }
    MapPartsTmd(*(s32 *)((u8 *)D_801C0B2C + *p * 8));
    SetModelCullBox(a->model, 0xC8, 0xB4);
    a->hitData = (u32)&D_801C0B40 | 0x40000000;
    a->hitState = 0x800;
    a->model->pose = &D_801C0B5C;
    a->unkE8 = 0;
    AF(a, S12, 0xEC) = D_801C0B50;
    a->work10A = 6;
    DoorEnterShut(a);
    a->message = DoorTalkCheck;
}

extern void DoorRunTalkScript();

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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_801C0B2C + ((D_801C0B68[arg0->param] * 8)) * 1));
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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_801C0B28 + ((D_801C0B68[arg0->param] * 8)) * 1));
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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_801C0B28 + ((D_801C0B68[arg0->param] * 8)) * 1));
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
    arg0->model->parts = (s32) (*(s32 *)((u8 *)D_801C0B28 + ((D_801C0B68[arg0->param] * 8)) * 1));
    arg0->hitState = 0x800;
    arg0->step = 0;
    DoorApplySwing(arg0);
}

extern u16 g_Actors;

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

void ExtendDoorHold(s32 arg0, s32 arg1);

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

s32 *DoorTalkCheck(StageActor *arg0) {
    if (D_800B9A08 == 0x3069) {
        return NULL;
    }
    if ((arg0->state == 2) && (arg0->stateCount == 0) && (arg0->work10A == 0)) {} else { return NULL; }
    if ((IsPlayerAtDoor(arg0) != 0) && (DoorFrontOccupiedTest(arg0) == 0)) {
        arg0->stateCount = 1;
        ResetScriptVM();
        return &CallActionHandler;
    }
    return NULL;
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

extern u8 *D_801C0DB0[];
extern u8 D_801C0D80;
extern u8 D_801C0D98;

void DoorRunTalkScript(DoorActor *o) {
    u8 *s1;
    u8 *s0;
    s32 v;
    s1 = &g_Status;
    v = GetProgress();
    s0 = D_801C0DB0[o->param];
    switch (o->param) {
    case 9:
        if (s1[0x42] == 0) s0 = &D_801C0D80;
        break;
    case 8:
        if (s1[0x42] == 3) s0 = &D_801C0D80;
        break;
    case 12:
        if ((u32)(v - 300) < 300 && (u8)GetFlag(0xFA) != 0) s0 = &D_801C0D98;
        break;
    case 14:
        if (s1[0x42] == 6) s0 = &D_801C0D80;
        if ((u32)(v - 100) < 500) s0 = &D_801C0D98;
        if (GetLateProgressBand() == 1) s0 = &D_801C0D98;
        break;
    case 13:
        if (s1[0x42] == 2) s0 = &D_801C0D80;
        if (GetProgressBand() == 3) s0 = &D_801C0D98;
        if (GetLateProgressBand() == 1) s0 = &D_801C0D98;
        break;
    }
    RunScript(o, s0);
}

extern s32 DoorUpdateHitState();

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
    D_801C0E1C[arg0->state]();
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
    arg0->hitData = (s32) ((s32) &D_801C0E0C | 0x40000000);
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

extern s16 D_801C0E24;

s32 IsDoorBlockerKind(u16 *a) {
    
    u16 *p;
    for (p = (u16 *)&D_801C0E24; (s16)*p != -1; p++) {
        if (*a == (s16)*p) return 1;
    }
    return 0;
}

extern u8 D_801C0BB8;
extern void *D_801EF3EC;

void ScriptFillPointArg(StageActor *arg0) {
    u16 sp10[3];

    FaceHelper(arg0, (s32) &D_801C0BB8, (s32) sp10);
    AF(D_801EF3EC, s32, 4) = (s32) (sp10[0] | ((s16) sp10[2] << 0x10));
}

s16 GetStageMenuChoice(void) {
    return D_801EEB10;
}

extern s8 g_WorkPauseBlock;
extern u8 g_WorkPauseMenu;
void StageMenuFrame(void); extern StepFn g_SubscreenHook;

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
    D_801C1890[D_80115112]();
    StageModeNop();
    D_80115116 += 1;
}

void StageMenuStep_0(void) {
    func_800D24A0(3);
    D_8011511A = 0;
    StageMenuLoadPage();
    D_80115130 = 0;
    D_801EF1E0 = 0;
    D_80115112 += 1;
}

extern s32 *D_801EF254[];
extern u8 D_80115138[];
extern u8 D_80115140[];
extern void StageMenuFillList();
extern s32 D_80115134;
extern s16 D_801EF274;
extern u8 D_801EF290[];
extern s32 g_Money;
extern u8 D_801F1374;
extern s16 D_801EF26C;
extern u8 *D_801EB574[];
extern u8 D_801EB56C[];
extern W80115118 D_80115118;
extern s32 D_801C1648[];
extern void GiveItem();
extern s32 GetAverageLevel();
extern s16 D_801C1830[];
extern s32 *func_801F2690();
extern u8 D_801EF1F4[];
extern u8 D_801F0CC0;
extern u8 D_801F0CEC;
extern u8 D_801F10B0;
extern u16 D_800B99D8[];
extern s32 D_801C1808[];
extern s32 D_801C181C[];
extern s32 D_801C1838[];
extern s16 g_ClockMinutes;
extern u8 D_801C1662;
extern u8 D_801C1664;
extern u8 D_801C166E;
extern u8 D_801C1670;
extern u8 D_801C167A;
extern u8 D_801C167C;
extern u8 D_801C1686;
extern u8 D_801C1688;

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

    D_801EEB10 = 0;
    D_80115118.f0 = 0;
    D_801EF274 = 0;
    v = GetProgress();
    D_80115134 = D_801C1648[D_80115126];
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
            D_801EF290[i] = 0;
        }
        for (j = 0; j < 4; j++) {
            if (v < D_801C1830[j]) {
                break;
            }
        }
        m = j + 2;
        if (GetFlag(0x11D) & 0xFF) {
            m = 6;
        }
        for (i = 0; i < m; i++) {
            found = 0;
            p = D_801EB574[i];
            j = 0;
            if (D_801EB56C[i] != 0) {
                do {
                    if (GetVar(*p++ + 0x62) & 0x80) {
                        found = 1;
                        break;
                    }
                    j++;
                } while (j < D_801EB56C[i]);
            }
            if (found) {
                D_801EF290[n++] = i;
            }
        }
        found = 0;
        p = D_801EB574[6];
        j = 0;
        if (D_801EB56C[6] != 0) {
            do {
                if (GetVar(*p++ + 0x62) & 0x80) {
                    found = 1;
                    break;
                }
                j++;
            } while (j < D_801EB56C[6]);
        }
        if (found) {
            D_801EF290[n++] = 6;
        }
        D_80115118.f40.h[1] = n | 0x100;
    }
    for (i = 0; i < 6; i++) {
        D_801EF254[i] = 0;
    }
    if (D_80115126 == 4) {
        rec = func_801F2690();
        if (rec != 0) {
            i = 0;
            do {
                t = rec[2];
                if ((u32)(t - 10) < 2) {
                    D_801EF254[t - 6] = rec;
                } else {
                    D_801EF254[i++] = rec;
                }
                rec += 4;
            } while (rec[-4] != 0);
        }
    }
    if (D_80115126 == 5) {
        rec = (s32 *)D_801EF1F4;
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                rec[2] = 9;
                if (v < 600) {
                    rec[1] = (s32)&D_801F0CC0;
                } else {
                    rec[1] = (s32)&D_801F0CEC;
                }
                D_801EF254[0] = rec;
                break;
            case 1:
                rec[2] = 0xB;
                if ((GetFlag(0x11A) & 0xFF) && g_Money >= 0x32U) {
                    rec[1] = (s32)&D_801F1374;
                } else {
                    SetFlag(0x11A, 0);
                    rec[1] = (s32)&D_801F10B0;
                }
                D_801EF254[1] = rec;
                break;
            case 2:
                rec[2] = 3;
                rec[1] = D_801C1808[D_800B99D8[0] % 5];
                D_801EF254[2] = rec;
                break;
            case 3:
                rec[2] = 0x19;
                for (j = 0; j < 4; j++) {
                    if (v < D_801C1830[j]) {
                        break;
                    }
                }
                x = D_801C1838[j];
                if (x != 0) {
                    rec[1] = x;
                    D_801EF254[3] = rec;
                }
                break;
            case 4:
                if (v < 0x3B6) {
                    rec[2] = 0xC;
                    rec[1] = D_801C181C[g_WorkStageTick[0] % 5];
                    D_801EF254[4] = rec;
                }
                break;
            }
            rec += 4;
        }
    }
    D_801EF26C = 0;
    if (D_80115126 == 0) {
        if (g_Weekday == 4) {
            D_801EF26C = 0x14;
        }
        if (v < 600) {
            D_801C1662 = D_801C166E = D_801C167A = D_801C1686 = 6;
            D_801C1664 = D_801C1670 = D_801C167C = D_801C1688 = 8;
        } else {
            D_801C1662 = D_801C166E = D_801C167A = D_801C1686 = 7;
            D_801C1664 = D_801C1670 = D_801C167C = D_801C1688 = 0x6D;
        }
    }
    if (D_80115126 == 1 && g_ClockMinutes >= 0x438) {
        D_801EF26C = 3;
    }
    StageMenuFillList();
}

extern s16 D_800A6586[];
extern u8 *D_801EF1D4;
extern u8 *D_801EF1DC;
extern u8 D_801EF298[];
extern E12w D_8010EDE8[];
extern E8w D_8010F468[];
extern E12s D_8010EDEC[];
extern s32 ToBcd();
extern u8 D_8011514A;
extern u8 D_8011514C;
extern s16 D_8011515A[];
extern s16 D_8011515C;
extern s16 D_8011515E;
extern u8 D_801ED214[];
extern u8 D_801ED234[];
extern u8 D_801ED254[];
extern u8 D_801ED034[];
extern u8 D_801ED278[];
extern u8 D_801EEB14[][0x24];
extern u8 D_801EEB2F[][0x24];
extern u8 D_801EEB94[];
extern u8 D_801EED54[][0x24];
extern u8 D_801EED6A[][0x24];
extern u8 D_801EED6F[][0x24];
extern u8 D_801EEF94[][0x24];
extern u8 D_801EEF98[][0x24];
extern u8 D_801EEFA0[][0x24];
extern u8 D_801C16AC[];
extern u8 *D_801C168C[];
extern u8 D_801C16B4[];
extern u8 D_801C16BC[];
extern u8 *D_801C12EC;
extern u8 *D_801C12F0[];
extern u8 *D_801C12F4[];
extern u8 *D_801C1324;
extern u8 *D_801C1264[];

void StageMenuFillList(void) {
    u8 *a = D_801ED214;
    u8 *bb = D_801ED234;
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
        p = D_801ED254;
    } else if (D_80115126 == 5) {
        p = D_801ED278;
    } else {
        p = D_801ED034;
    }
    for (i = 0; i < 16; i++) {
        strcpy(D_801EEB14[i], a);
        strcpy(D_801EED54[i], bb);
        strcpy(D_801EEF94[i], p);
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
        n = D_801C16AC[i];
        D_8011515A[0] = n | 0x100;
        list = D_801C168C[i];
        D_801EF1D4 = list;
        break;
    case 1:
        n = 7;
        if ((u32)GetProgress() < 600) {
            n = 5;
        }
        list = D_801C16B4;
        D_8011515A[0] = n | 0x100;
        D_801EF1D4 = list;
        break;
    case 5:
        list = D_801C16BC;
        D_801EF1D4 = list;
        n = 7;
        break;
    default:
        n = 0;
        break;
    }
    for (i = 0; i < n; i++) {
        k = list[i];
        s = (u8 *)D_8010EDE8[k].v;
        d = D_801EEB14[i];
        while (*s != 0) {
            *d++ = *s++;
            *d++ = *s++;
        }
        disc = D_801EF26C;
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
        d = D_801EEB2F[i];
        for (m = 0; m < j + 1; m++, r = (u16)r >> 4) {
            *d-- = (r & 0xF) + 0x4F;
            *d-- = 0x82;
        }
        d[0] = 0x46;
        d[-1] = 0x81;
    }
    w = D_801EF290[D_8011514A];
    list = D_801EB574[w];
    n = D_801EB56C[w];
    D_801EF1DC = list;
    D_8011515E = n | 0x100;
    if (D_80115126 == 0 && func_800D0F8C(0xA) != 0) {
        strcpy(D_801EEB94, D_801C12EC);
    }
    if (D_80115126 == 3) {
        for (i = 0; i < n; i++) {
            k = list[i];
            s = (u8 *)D_8010F468[k].v;
            d = D_801EED54[i];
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
                    d = D_801EED6F[i];
                    for (m = 0; m < j + 1; m++, r = (u16)r >> 4) {
                        *d-- = (r & 0xF) + 0x4F;
                        *d-- = 0x82;
                    }
                    d[0] = 0x46;
                    d[-1] = 0x81;
                } else {
                    strcpy(D_801EED6A[i], D_801C12EC + 2);
                }
            } else {
                strcpy(D_801EED54[i], D_801C12F0[0]);
            }
        }
        if ((u16)D_8011511A != 1 && (u16)D_8011511A != 2) {
            for (i = 0, j = 0; i < 64; i++) {
                if (GetVar(i + 0x63) & 0x40) {
                    D_801EF298[j++] = i;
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
            s = D_801C12F4[i];
            d = D_801EEF98[i];
            d[0] = s[0];
            d[1] = s[1];
            d = D_801EEF98[i] + 4;
            e = D_801EF254[i];
            if (e != 0) {
                s = D_801C1264[e[2]];
                while (*s != 0) {
                    *d++ = *s++;
                    *d++ = *s++;
                }
            } else {
                strcpy(D_801EEF98[i] + 0x16, D_801C12F4[i + 6]);
            }
        }
    }
    if (D_80115126 == 5) {
        for (i = 0; i < 6; i++) {
            d = D_801EEF94[i];
            if (i == 0) {
                s = D_801C1324;
            } else {
                s = D_801C12F0[i];
                d += 8;
            }
            while (*s != 0) {
                *d++ = *s++;
                *d++ = *s++;
            }
            if (D_801EF254[i] != 0) {
                strcpy(D_801EEFA0[i], D_801C1264[D_801EF254[i][2]]);
            }
        }
    }
}

extern s32 D_801151C8[];
extern s32 D_801151D0;
extern s32 GetColumnEntry();
extern void CloseMessage0();
extern s32 OpenMessageAt();
extern void UpdateMessage0();
extern s32 D_801EF1E4;
extern u8 D_801C17F0;
extern void StageMenuDraw();

void StageMenuStep_2(void) {
    u8 unused[8];
    s16 r;
    s32 p;
    s32 t;
    s32 a;
    u8 k;
    s32 *q;
    u16 *w;

    D_801151D0 = D_801151C8[g_WorkFrame];
    r = StageMenuInput();
    StageMenuDraw();
    a = GetColumnEntry(D_8011511A);
    k = D_80115138[(u16)D_8011511A];
    t = D_801EF1E0;
    if (t != 0) {
        p = t;
    } else {
        p = StageMenuGetMessage(k, (s16)a);
    }
    if (p != 0) {
        q = &D_80115130;
        if (p != *q) {
            *q = p;
            CloseMessage0();
            D_801EF1E4 = OpenMessageAt(p, &D_801C17F0);
        }
    }
    UpdateMessage0();
    if (r < 0) {
        CloseMessage0();
        g_WorkPauseBlock = 0;
        if (D_801EEB10 == 0) {
            PlaySoundId(0x474, 0);
        }
        w = &D_80115112;
        *w += 2;
    }
}

extern s32 RequestBgmPack();
extern s32 GetMessageAnswer();
extern s16 D_801EF1E8;
extern s16 D_801EF1EC;
extern s16 D_801EF1F0;
extern s16 D_801EF270;
extern u8 D_80115148[];
extern s32 SetMessageNumber();
extern s32 StageMenuConfirm();
extern s32 g_BgmPackPlaying;
extern s16 D_801EF278;
extern s16 D_801EF27C;
extern s16 D_801EF280;
extern s16 D_801EF284;
extern s16 D_801EF288;
extern s16 D_801EF28C;
extern s32 *D_801EF258;
extern u8 D_801F0D18;
extern u8 D_801F4334;
extern s32 D_801C184C[];
extern u8 D_801C1884[];
extern void ShowItemIcon();
extern s32 GetPadPressedDir();
extern s32 AddMoneyClamped();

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
        if (GetMessageAnswer(D_801EF1E4) == 0) {
            goto end;
        }
        if (D_80115148[0] == 0) {
            if (D_801EF1E0 == (s32)&D_801F4334) {
                D_801EF1E8 = 0x60;
                D_801EF1F0 = 0;
                D_801EF1EC = 0;
                D_801EF1E0 = 0;
                if (g_BgmPackPlaying == 0x16) {
                    D_801EF270 = 1;
                    RequestBgmPack(0x35);
                } else {
                    D_801EF270 = 0;
                }
                n = 6;
            } else {
                n = D_80115112 - 1;
            }
        } else {
            D_801EF1E0 = 0;
            ShowItemIcon(0x12);
            PlaySoundId(0x46F, 0);
            D_8011511A = 0;
            n = D_80115112 - 1;
        }
        D_80115112 = n;
        goto block;
    } else if (D_80115126 == 5) {
        if (D_801EF1E0 != 0) {
            D_801EF28C = GetMessageAnswer(D_801EF1E4);
            if (D_801EF28C != 0) {
                D_801EF1E0 = 0;
            }
            goto end;
        }
        if (!(GetPadPressedDir(0) & 0x50) && D_801EF28C <= 0) {
            goto end;
        }
        switch (D_801EF274) {
        case 0:
            D_801EF274 = -1;
            break;
        case 1:
            if (D_801EF28C < 0) {
                D_801EF1E0 = (s32)&D_801F0D18;
            } else if (D_801EF28C == 1) {
                D_801EEB10 = 1;
                CloseMessage0();
                w = &D_80115112;
                n = *w;
                g_WorkPauseBlock = 0;
                *w = n + 1;
            } else {
                D_801EF274 = -2;
            }
            break;
        case 2:
            D_801EF288 = 0;
            D_801EF278 = 0;
        case 5:
        case 6:
            D_801EF274 = (D_801EF274 + 1) | 0x100;
            break;
        case 3:
            if (D_801EF28C == 1) {
                D_801EF274++;
                if (D_801EF288 == 0) {
                    if ((s16)AddMoneyClamped(-10) != 0) {
                        PlaySoundId(0x472, 0);
                        D_801EF274 = 0x10C;
                        break;
                    }
                    PlaySoundId(0x5EE, 0);
                    D_801EF278 = 0;
                    D_801EF288 = 0;
                    v = rand() % 9 + 3;
                    D_801EF27C = v;
                    SetMessageNumber(v, 0);
                } else {
                    SetMessageNumber(D_801EF27C, 0);
                    D_801EF274 = 0x106;
                    break;
                }
            }
            D_801EF274 = (D_801EF274 + 1) | 0x100;
            break;
        case 4:
        case 12:
        case 13:
            if (D_801EF278 != 0) {
                AddMoneyClamped(D_801EF278);
                PlaySoundId(0x5EE, 0);
            }
            D_801EF274 = -1;
            break;
        case 7:
            D_801EF284 = D_801EF28C - 1;
            v = rand() % 13 + 1;
            D_801EF280 = v;
            SetMessageNumber(v, 0);
            D_801EF274 = (D_801EF274 + 1) | 0x100;
            break;
        case 8:
        case 9:
            a = D_801EF27C;
            b = D_801EF280;
            if (a == b) {
                v = rand() % 13 + 1;
                D_801EF280 = v;
                SetMessageNumber(v, 0);
                D_801EF274 = 0x109;
                break;
            }
            if ((D_801EF284 == 0 && a < b) || (D_801EF284 != 0 && b < a)) {
                if (D_801EF278 == 0) {
                    D_801EF278 = 10;
                }
                D_801EF278 <<= 1;
                SetMessageNumber(D_801EF278, 0);
                PlaySoundId(0x5EE, 0);
                if (D_801EF278 >= 0x2800) {
                    SetFlag(0x11A, 1);
                    D_801EF274 = 0x10D;
                    D_801EF258[1] = (s32)&D_801F1374;
                } else {
                    D_801EF288++;
                    s = D_801C1884[D_801EF288];
                    D_801EF27C = rand() % (9 - s * 2) + (s + 3);
                    SetMessageNumber(D_801EF278, 0);
                    D_801EF274 = 0x10A;
                }
            } else {
                D_801EF278 = 0;
                D_801EF288 = 0;
                D_801EF274 = 0x10B;
                PlaySoundId(0xC62, 0);
            }
            break;
        case 10:
        case 11:
            D_801EF274 = 0x103;
            break;
        }
        if (D_801EF274 < 0) {
            ShowItemIcon(10);
            if (D_801EF274 == -1) {
                PlaySoundId(0x46F, 0);
            }
            w = &D_80115112;
            n = *w;
            D_801EF274 = 0;
            *w = n - 1;
        }
        if (D_801EF274 >= 0x100) {
            D_801EF274 &= 0xFF;
            D_801EF1E0 = D_801C184C[D_801EF274];
        }
    block:
        if (D_801EF1E0 != 0) {
            D_80115130 = D_801EF1E0;
            CloseMessage0();
            D_801EF1E4 = OpenMessageAt(D_801EF1E0, &D_801C17F0);
        }
    } else {
        if (D_801EF1E0 != 0) {
            if (GetMessageAnswer(D_801EF1E4) != 0) {
                D_801EF1E0 = 0;
            }
        } else if (GetPadPressedDir(0) & 0x50) {
            if (D_80115138[(u16)D_8011511A] == 8) {
                StageMenuConfirm(0xF, (s16)GetColumnEntry(D_8011511A));
            }
            if (D_801EEB10 != 0) {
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

extern void AddHp();
extern void AddWakeGauge();
extern void AddBp();
extern s32 GetDeadline8Passed();
extern void ExpireDeadline8();
extern s16 D_801C17F4[];
extern u8 D_801F437C;
extern void func_801F1A24();
extern void StageMenuDrawFadeQuad();

void StageMenuStep_6(void) {
    u8 unused[8];
    s32 r;
    s32 n;
    s32 t;
    s16 c;
    Player *m;

    D_801151D0 = D_801151C8[g_WorkFrame];
    m = &g_Player;
    if (D_801EF1E8 != 0) {
        D_801EF1E8--;
        r = GetColumnEntry(D_8011511A);
        if ((s16)r != 3) {
            n = 8;
            t = 0x3E7;
        } else {
            n = 3;
            t = 0x18;
        }
        c = D_801EF1E8;
        if (c >= 0x3F) {
            if (D_801EF1EC != 0xFF) {
                D_801EF1EC += 0x10;
                if (D_801EF1EC >= 0x100) {
                    D_801EF1EC = 0xFF;
                }
            } else {
                D_801EF1F0 += 0x10;
                if (D_801EF1F0 >= 0x100) {
                    D_801EF1F0 = 0xFF;
                }
            }
        } else if (c < 0x20) {
            if (D_801EF1F0 != 0) {
                D_801EF1F0 -= 0x10;
                if (D_801EF1F0 < 0) {
                    D_801EF1F0 = 0;
                }
            } else {
                D_801EF1EC -= 0x10;
                if (D_801EF1EC < 0) {
                    D_801EF1EC = 0;
                }
            }
        } else if (c == 0x30) {
            AddHp(m, D_801C17F4[(s16)r], 1);
            AddWakeGauge(m, 0x1000000, 1);
            if ((s16)r == 2) {
                CurePlayerPoison();
            }
            func_801F1A24(n);
            AddBp(m, t);
        }
        StageMenuDrawFadeQuad();
        if (D_801EF1E8 == 0 && GetDeadline8Passed(n) != 0) {
            ExpireDeadline8();
            CloseMessage0();
            g_WorkPauseBlock = 0;
            D_80115112 = 4;
            return;
        }
    } else if (D_801EF1E0 == 0) {
        D_80115130 = D_801EF1E0 = (s32)&D_801F437C;
        CloseMessage0();
        D_801EF1E4 = OpenMessageAt(D_801EF1E0, &D_801C17F0);
        if (D_801EF270 != 0) {
            RequestBgmPack(0x16);
        }
    } else if (GetMessageAnswer(D_801EF1E4) != 0) {
        D_801EF1E0 = 0;
        PlaySoundId(0x46F, 0);
        D_8011511A = 0;
        D_80115112 = 2;
    }
    StageMenuDraw();
    UpdateMessage0();
}

extern s32 GetPadPressedDirWide();
extern s32 GetPadHeldDirWide();
extern u16 D_80115122;
extern u16 D_80115120;
extern u8 D_8011514E;
extern u8 D_80115143;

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
        D_801EF1E0 = 0;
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

extern OtRef g_FrontOtOrg[];
extern S8P D_80115158[];
extern Ot14 g_FrontOt[];
extern u8 D_801C0E80;
extern u8 D_801C0E94;
extern u8 D_801C1568;
extern u8 D_801C17E8;
extern u8 *DrawMessage0();
extern u8 *func_800D27DC();
extern u8 *DrawBalloonFrame();
extern u8 * StageMenuDrawPanel();

void StageMenuDraw(void) {
    typedef struct { s32 w; } W1;
    u8 *q;
    u8 *p;
    s16 i;
    s16 n;
    s16 m;

    q = (u8 *)D_80115134;
    p = DrawMessage0(D_801151D0, &g_FrontOt[g_WorkFrame], 2);
    if (D_801EF274 == 3 || D_801EF274 == 7) {
        p = func_800D27DC(2, p, &D_801C0E94, 1, 0);
    } else {
        p = func_800D27DC(2, p, &D_801C0E80, 1, 0);
    }
    p = DrawBalloonFrame(p, g_FrontOtOrg[g_WorkFrame].ot + 2, &D_801C17E8, 0);
    if (D_80115126 == 3) {
        if ((u16)D_8011511A == 3) {
            p = StageMenuDrawPanel(p, &D_801C1568, 3);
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

typedef struct { u16 a; u16 b; u8 pad[28]; } R8017D4A4;
typedef struct { u8 v; } U8R;
typedef struct { s8 lo; u8 hi; } S8PE804;
typedef struct { u32 *ot; u8 pad4[8]; u32 *otLast; u8 pad10[4]; } OtE804;
typedef struct { u16 v; } U16RE804;
typedef struct { u32 tag; u32 code; s16 x, y; u8 u, v; u16 clut; s16 w, h; } SprtE804;
typedef struct { s16 a, b; } S16x2;
typedef struct { char *name; s32 x; } NameEnt;
extern void SjisToGlyphs();
extern u8 *func_800D2650();
extern u8 *func_800D29F8();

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

extern u8 D_8018E5C0[];
extern s32 D_801C12E8;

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
            ret = tbl[D_801EF290[j]];
        }
        break;
    case 7:
    case 8:
        if (idx < 12) {
            k = GetVar(D_8018E5C0[idx]);
            if (k == 0) {
                return 1;
            }
            ret = D_8010EDE8[k].v;
        }
        break;
    case 14:
        j = idx + D_80115140[id];
        if (idx < 6 && j < cnt) {
            v = D_801EF298[j];
            a = v + 0x63;
            if (v < 0 || !(GetVar(a) & 0x40)) {
                ret = D_801C12E8;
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

extern u8 D_801117EC;
extern E12s D_8010EDEE[];
extern E12b D_8010EDF2[];
extern s32 D_801C17B4[];
extern s32 D_801C17D0[];
extern s32 D_8018E680[];
extern s32 D_801EB58C[];
extern u8 D_801F0700;
extern u8 D_801F44B4;
extern u8 D_801F4524;
extern u8 D_801F44F8;
extern u8 D_801F44E0;
extern u8 D_801F0B80;

s32 StageMenuGetMessage(s16 kind, s16 i) {
    s32 ret;
    u8 v;
    s32 n;
    s32 *p;

    ret = (s32)&D_801117EC;
    switch (kind) {
    case 10:
        if (D_80115126 != 5) {
            v = D_801EF1D4[i];
            ret = D_8018E680[v];
        } else {
            ret = D_801C17B4[i];
        }
        break;
    case 7:
        v = GetVar(D_8018E5C0[i]) ;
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
            v = GetVar(D_8018E5C0[i]) ;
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
            v = GetVar(D_8018E5C0[i]) ;
            if (v != 0) {
                ret = D_8018E680[v];
            }
        }
        break;
    case 13:
        v = D_801EF1DC[i];
        if (GetVar(v + 0x62) & 0x80) {
            ret = D_801EB58C[v];
        }
        break;
    case 14:
        v = D_801EF298[i];
        if (v == 0xFF) {
            break;
        }
        v++;
        if ((GetVar(v + 0x62) & 0xF0) == 0xC0) {
            ret = StageMenuPageText((i & 1) | 6);
            SetMessageNumber((s16)(D_800A6586[v] * 9 / 10), 0);
        } else if ((GetVar(v + 0x62) & 0xF0) == 0xE0) {
            ret = (s32)&D_801F0700;
        }
        break;
    case 11:
        if (D_80115126 == 4) {
            if (D_80115148[0] == 0) {
                ret = (s32)&D_801F44B4;
                if (D_801EF254[i] == 0) {
                    ret = D_801C17D0[i];
                }
            } else {
                p = D_801EF254[i];
                if (p != 0) {
                    ret = (s32)&D_801F4524;
                    if (p[1] != 0) {
                        ret = (s32)&D_801F44F8;
                    }
                } else {
                    ret = (s32)&D_801F44E0;
                }
            }
        } else if (D_801EF254[i] != 0) {
            ret = (s32)&D_801F0B80;
        }
        break;
    default:
        ret = StageMenuPageText(0);
        break;
    }
    return ret;
}

extern u16 D_801C11BA;
extern u16 D_801C11CE;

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
                    p->y = D_801C11BA - 2;
                } else {
                    if (D_80115158[cur].lo - *(s8 *)&D_80115140[cur] < 7) {
                        continue;
                    }
                    p->v = 0x38;
                    p->y = D_801C11CE + 1;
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

extern void func_800D0F0C();
extern E12b D_8010EDF1[];
extern void func_800D0FE0();
extern s32 StageMenuSetPageText(s32 arg0);
extern void func_800D128C();
extern u8 D_801F10F4;
extern s32 D_801EB520[];
extern s32 D_801EB650[];
extern u8 D_801F1090;
extern void SetMessageText();
extern s8 D_801C1800[];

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
            D_801EEB10 = 1;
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
        i = D_801EF1DC[(s16)b];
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
        i = (s16)(D_801EF298[k] + 1);
        n = i + 0x62;
        x = (u8)GetVar(n);
        if ((x & 0xF0) != 0xC0) {
            PlaySoundId(0x472, 0);
            break;
        }
        AddMoneyClamped(D_800A6586[i] * 9 / 10);
        SetVar(n, x & 0xBF);
        StageMenuFillList();
        D_801EF298[k] = 0xFF;
        StageMenuSetPageText(4);
        PlaySoundId(0x5EE, 0);
        break;
    case 10:
        i = D_801EF1D4[(s16)b];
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
            tt = D_801EF26C;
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
            D_801EF1E0 = (s32)&D_801F10F4;
            PlaySoundId(0x472, 0);
            break;
        }
        if (x & 0x4000) {
            t = D_801EB520[m];
        } else {
            t = D_801EB650[(D_8010EDF1[m].v - 0x14) >> 1];
        }
        D_801EF1E0 = (s32)&D_801F1090;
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
            D_801EEB10 = kind - 0x1C;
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
                if (D_801EF254[m] != 0) {
                    PlaySoundId(0x472, 0);
                    break;
                }
                if ((s16)AddMoneyClamped(D_801C1800[m]) != 0) {
                    StageMenuSetPageText(3);
                    PlaySoundId(0x472, 0);
                    break;
                }
                D_801EF1E0 = (s32)&D_801F4334;
                D_80115112++;
                SetMessageNumber((s16)(b + 1), 0);
                PlaySoundId(0x5EE, 0);
                break;
            }
            h = D_801EF254[(s16)b];
            if (h == 0 || h[1] == 0) {
                PlaySoundId(0x472, 0);
                break;
            }
            D_801EF1E0 = h[1];
            if (h[3] != 0) {
                ((void (*)())h[3])();
            }
            ShowItemIcon(D_801EF254[(s16)b][2]);
            PlaySoundId(0x45D, 0);
            D_80115112++;
            break;
        }
        q = D_801EF254[(s16)b];
        if (q != 0) {
            D_801EF1E0 = q[1];
            ShowItemIcon(D_801EF254[(s16)b][2]);
            D_801EF274 = 0;
            if (D_801EF1E0 == (s32)&D_801F0CEC) {
                D_801EF274 = 1;
            }
            if (D_801EF1E0 == (s32)&D_801F10B0) {
                D_801EF274 = 2;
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
    return D_801C16C4[((D_80115126 * 0xA) + (s16) arg0)];
}

s32 StageMenuSetPageText(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_801C16C4[((D_80115126 * 0xA) + (s16) arg0)];
    D_801EF1E0 = temp_v0;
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
    ((PolyG4 *)p)->r0 = ((PolyG4 *)p)->r1 = ((PolyG4 *)p)->g0 = ((PolyG4 *)p)->g1 = ((PolyG4 *)p)->b0 = ((PolyG4 *)p)->b1 = D_801EF1EC;
    ((PolyG4 *)p)->r2 = ((PolyG4 *)p)->r3 = ((PolyG4 *)p)->g2 = ((PolyG4 *)p)->g3 = ((PolyG4 *)p)->b2 = ((PolyG4 *)p)->b3 = D_801EF1F0;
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

void PropStreamMain(StageActor *arg0) {
    D_801EB364[arg0->state]();
}

extern s16 D_801EB344[];

void PropStreamSpawn(s32 arg0, s32 arg1) {
    u16 val;
    s16 r;
    s32 s;
    Prop *o;

    val = D_801EB344[AF(arg0, s16, 0xFC)];
    if (D_801EB344[AF(arg0, s16, 0xFC)] == 0) {
        AF(arg0, s16, 0xFC) = 0;
        val = D_801EB344[0];
    }
    AF(arg0, s16, 0xFC)++;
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
    D_801EB378[arg0->state]();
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

void PropStreamTick(StageActor *arg0) {
    StageActor *b = arg0;

    if (TickTimer(arg0) != 0) {
        arg0->timer = arg0->workFE;
        PropStreamSpawn(b, 0x110);
    }
}

void StreamSpriteInit(Prop *arg0) {
    SpriteRec *temp_s0;
    u16 temp_v1;

    temp_s0 = (s32)arg0->model;
    InitSpriteKind1(temp_s0, (s32) &D_801EB36C, 0x280, 0x100);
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

void PlainTalkerMain(StageActor *arg0) {
    D_801EB48C[arg0->state]();
}

void PlainTalkerInit(StageActor *arg0) {
    if (SetupActor(arg0, (s32) &D_801EB390) != 0) {
        arg0->reactive = 1;
        arg0->state = 1;
        SetScript(arg0, (s32) &D_8018D838);
        SpawnTalkMarker(arg0, (s32) &PlainTalkerMarker);
    }
}

void PlainTalkerIdle(void) {
}

void PlainTalkerStartEvent(StageActor *arg0) {
    RunScript((s32) arg0, D_801EB468[arg0->param]);
    arg0->state = 3;
}

void PlainTalkerWaitEvent(StageActor *arg0) {
    if (IsEventDone(arg0) != 0) {
        EndEvent(arg0);
        arg0->state = 1;
    }
}

typedef struct { u32 wx, wy, wz, count; u32 *faces; } Rec;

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

extern void func_800D0F0C();
extern s32 D_801EF318[];
extern E12b D_8010EDF1[];
extern s32 D_801EB594[];
extern s32 D_801EB5A8[];
extern s32 D_801EB6D8[];
extern void func_800D0FE0();

void AppraiseNextItem(void) {
    s16 i;
    s32 id;
    u8 k;
    s16 v;
    s32 t;
    u16 b;

    AF(D_801EF318, s16, 0) = 0;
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
                    AF(D_801EF318, s32, 8) = D_801EB594[k];
                    AF(D_801EF318, s32, 0xC) = D_801EB5A8[k];
                    SetFlag(b, 1);
                    func_800D0FE0(id);
                    AF(D_801EF318, s16, 0) = 2;
                    return;
                } else {
                    AF(D_801EF318, s32, 4) = D_801EB6D8[(t - 0x14) >> 1];
                    func_800D0F0C(id, b);
                    AF(D_801EF318, s16, 0) = 1;
                    return;
                }
            }
        }
    }
}
