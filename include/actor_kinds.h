#ifndef ACTOR_KINDS_H
#define ACTOR_KINDS_H

#include "game.h"

/*
 * The actor families' own structs (r1084, LuciDin's 'A class per character', 7 Dec 2026). Every actor is a StageActor
 * (0x10C): +0x000..+0x0CB (actor_head.h) is the same for all of them, like a C# base class; the work area
 * +0x0CC..+0x10B is each family's own. A family (A-number: docs/actor_families.md) whose code uses the work area as
 * StageActor declares it needs no struct here. The type names and the fields' own names are LuciDin's (r1092's sitting,
 * 8 Dec 2026, docs/r1092_actor_names.csv; put in by r1093); a field still called unkXX was held there or is touched by no
 * code. Other fields keep StageActor's names. Made by tools/work_kinds.py, edited by hand since.
 */

/* A treasure chest's spawn record (the chest's +0xDC; docs/structs_3.md 5.3) */
typedef struct ChestRec {
    /* 0x00 */ s32 foundText;
    /* 0x04 */ s32 appraisedText;
    /* 0x08 */ u16 flags;
    /* 0x0A */ u16 chest;
    /* 0x0C */ u16 item;
} ChestRec;

/* A Bincho field rescue's spawn record (the rescue's +0xDC; docs/structs_3.md 5.3) */
typedef struct RescueRec {
    /* 0x00 */ u8 person;
    /* 0x01 */ u8 needsLoad;
    /* 0x02 */ u16 block;
    /* 0x04 */ s32 model;
    /* 0x08 */ s32 script;
    /* 0x0C */ s32 event;
} RescueRec;

/* A002: kind 0x1B, SC01_000, SC01_001, SC01_004, SC01_005, SC01_006, SC01_008 +134 more */
typedef struct ShadowActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ShadowActor;

/* A003: kind 0x1C, SC01_000, SC01_001, SC01_004, SC01_005, SC01_006, SC01_008 +134 more */
typedef struct SpriteFxActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SpriteFxActor;

/* A016: kind 0x205, SC01_000, SC01_001, SC01_004, SC01_005, SC01_006, SC01_008 +134 more */
typedef struct ParticleFxActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ParticleFxActor;

/* A019: kind 0x8E, SC02_011, SC02_016, SC02_017, SC02_026, SC02_027, SC02_031 +26 more */
typedef struct ChestActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ ChestRec *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ChestActor;

/* A021: kind 0x128, SC02_011, SC02_016, SC02_017, SC02_027, SC02_028, SC02_031 +21 more */
typedef struct RescueActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ void *workD8;
    /* 0x0DC */ RescueRec *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RescueActor;

/* A023: kind 0x12F, SC02_026, SC02_027, SC02_028, SC02_035, SC02_037, SC03_089 +14 more */
typedef struct BouncerActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BouncerActor;

/* A026: kind 0x35C, SC02_011, SC02_017, SC02_041, SC03_006, SC03_007, SC03_107 +9 more */
typedef struct BurnActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BurnActor;

/* A028: kind 0x1F8, SC02_011, SC02_031, SC03_002, SC03_006, SC03_024, SC03_028 +8 more */
typedef struct MinkuActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MinkuActor;

/* A031: kind 0x6B, SC02_005, SC03_014, SC03_015, SC03_028, SC03_105, SC04_011 +5 more */
typedef struct BossGaugeActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s16 *workD4;
    /* 0x0D8 */ s16 *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BossGaugeActor;

/* A032: kind 0x61, SC03_001, SC03_002, SC03_124, SC03_125, SC04_015, SC04_018 +4 more */
typedef struct DoorActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s16 hasMoved;
    /* 0x0EA */ s16 lastCommand;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s16 poseYaw;
    /* 0x0F6 */ s16 unkF6;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorActor;

/* A045: kind 0x1EA, SC03_107, SC03_111, SC03_112, SC03_113, SC03_117, SC03_118 +2 more */
typedef struct CureWormActor {
#include "actor_head.h"
    /* 0x0CC */ Vec3s *ext0;
    /* 0x0D0 */ Vec3s *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} CureWormActor;

/* A047: kind 0x1D5, SC02_027, SC02_028, SC03_099, SC03_100, SC03_101, SC03_102 +2 more */
typedef struct BurstEmitterActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 slot;
    /* 0x0DE */ s16 isCopy;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BurstEmitterActor;

/* A049: kind 0x25D, SC06_008, SC06_010, SC06_018, SC06_022, SC06_024, SC06_032 +1 more */
typedef struct PigcopterActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ ModelObj *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s32 message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PigcopterActor;

/* A052: kind 0x1E3, SC02_011, SC03_092, SC03_109, SC04_000, SC04_009, SC05_009 +1 more */
typedef struct MemoryBoxActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MemoryBoxActor;

/* A059: kind 0x27A, SC06_018, SC06_020, SC06_022, SC06_024, SC06_032, SC06_033 */
typedef struct BincholoidSoldierActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s16 weaponId;
    /* 0x0EE */ s16 guardId;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BincholoidSoldierActor;

/* A060: kind 0x263, SC06_008, SC06_018, SC06_022, SC06_024, SC06_032, SC06_033 */
typedef struct BigWalkerActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 unkE0;
    /* 0x0E2 */ s16 hitCooldown;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BigWalkerActor;

/* A061: kinds 0x18D, 0x2B4, 0x2B9, 0x2BB, SC03_014, SC03_015, SC03_024, SC03_118, SC03_119, SC06_000 */
typedef struct ElementalScrollActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ Prop *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 shrinkX;
    /* 0x0DE */ s16 shrinkY;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ElementalScrollActor;

/* A062: kind 0x282, SC06_018, SC06_020, SC06_022, SC06_024, SC06_032, SC06_033 */
typedef struct BincholoidSoldierShotActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s16 unkF0;
    /* 0x0F2 */ s16 unkF2;
    /* 0x0F4 */ u16 targetX;
    /* 0x0F6 */ u16 targetY;
    /* 0x0F8 */ u16 targetZ;
    /* 0x0FA */ s16 unkFA;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BincholoidSoldierShotActor;

/* A066: kinds 0x124, 0x23D, SC02_011, SC02_017, SC02_041, SC03_006, SC04_002, SC04_004 */
typedef struct HerbPlantActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 watchCount;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HerbPlantActor;

/* A068: kind 0x2A8, SC06_018, SC06_020, SC06_022, SC06_024, SC06_032, SC06_033 */
typedef struct StreakQuadActor {
#include "actor_head.h"
    /* 0x0CC */ u16 unkCC;
    /* 0x0CE */ u16 unkCE;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ s16 unkD2;
    /* 0x0D4 */ u16 unkD4;
    /* 0x0D6 */ u16 unkD6;
    /* 0x0D8 */ u16 unkD8;
    /* 0x0DA */ s16 unkDA;
    /* 0x0DC */ s16 unkDC;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s16 unkE4;
    /* 0x0E6 */ s16 unkE6;
    /* 0x0E8 */ s16 unkE8;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ u8 unkEC;
    /* 0x0ED */ u8 unkED;
    /* 0x0EE */ u8 unkEE;
    /* 0x0EF */ u8 unkEF;
    /* 0x0F0 */ u8 unkF0;
    /* 0x0F1 */ u8 unkF1;
    /* 0x0F2 */ u8 unkF2;
    /* 0x0F3 */ u8 unkF3;
    /* 0x0F4 */ u8 unkF4;
    /* 0x0F5 */ u8 unkF5;
    /* 0x0F6 */ u8 unkF6;
    /* 0x0F7 */ u8 unkF7;
    /* 0x0F8 */ u8 unkF8;
    /* 0x0F9 */ u8 unkF9;
    /* 0x0FA */ u8 unkFA;
    /* 0x0FB */ u8 unkFB;
    /* 0x0FC */ s32 unkFC;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} StreakQuadActor;

/* A075: kind 0x186, SC03_107, SC03_112, SC03_115, SC05_001, SC05_007 */
typedef struct ToadStoolActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s32 message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ToadStoolActor;

/* A076: kind 0x1A2, SC03_093, SC03_094, SC03_095, SC03_096, SC03_097 */
typedef struct LoneMistActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ Sprite *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 appearRadius;
    /* 0x0DE */ s16 brightness;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LoneMistActor;

/* A077: kind 0x97, SC03_001, SC03_124, SC04_018, SC04_019, SC05_017 */
typedef struct DoorSchedule0DActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorSchedule0DActor;

/* A078: kind 0x140, SC03_001, SC03_124, SC04_018, SC04_019, SC05_017 */
typedef struct DriftSpriteActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DriftSpriteActor;

/* A080: kind 0x99, SC03_001, SC03_124, SC04_018, SC04_019, SC05_017 */
typedef struct DoorSchedule08Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorSchedule08Actor;

/* A081: kind 0x9C, SC03_001, SC03_124, SC04_018, SC04_019, SC05_017 */
typedef struct DoorSchedule09Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorSchedule09Actor;

/* A082: kind 0x9A, SC03_001, SC03_124, SC04_018, SC04_019, SC05_017 */
typedef struct DoorSchedule0CActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorSchedule0CActor;

/* A083: kind 0xA7, SC03_001, SC03_124, SC04_018, SC04_019, SC05_017 */
typedef struct DoorSchedule0AActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorSchedule0AActor;

/* A084: kind 0x1DC, SC02_041, SC04_002, SC04_005, SC04_007 */
typedef struct CopycatActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} CopycatActor;

/* A085: kinds 0xA2, 0xA4, 0x2A0, 0x2A3, 0x363, 0x365, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct NpcPairActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} NpcPairActor;

/* A086: kind 0x183, SC03_108, SC03_110, SC03_112, SC05_001 */
typedef struct BinchoEaterActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BinchoEaterActor;

/* A087: kind 0x16C, SC02_028, SC03_097, SC03_101, SC03_104 */
typedef struct FourFlagTargetActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FourFlagTargetActor;

/* A088: kinds 0xA9, 0x2A7, 0x369, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct FarmerMcRiceActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FarmerMcRiceActor;

/* A089: kind 0x177, SC03_089, SC03_090, SC03_091, SC03_104 */
typedef struct LampBatActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LampBatActor;

/* A090: kinds 0xA5, 0x2A4, 0x366, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct FarmerLacterActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FarmerLacterActor;

/* A091: kind 0x239, SC04_002, SC04_003, SC04_004, SC04_005 */
typedef struct IceCubeActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} IceCubeActor;

/* A092: kind 0xA0, SC03_002, SC03_125, SC04_020, SC05_018 */
typedef struct MachoActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ u8 *workE4;
    /* 0x0E8 */ s16 *workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ u8 pathMode;
    /* 0x109 */ u8 pathSpeed;
    /* 0x10A */ s16 work10A;
} MachoActor;

/* A093: kind 0x178, SC03_089, SC03_090, SC03_091, SC03_104 */
typedef struct DroppedLoadActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DroppedLoadActor;

/* A096: kind 0x1EB, SC02_041, SC04_002, SC04_005, SC04_007 */
typedef struct SwingTrailActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 prevOuterX;
    /* 0x0DE */ s16 prevOuterY;
    /* 0x0E0 */ s16 prevOuterZ;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s16 prevInnerX;
    /* 0x0E6 */ s16 prevInnerY;
    /* 0x0E8 */ s16 prevInnerZ;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s16 midOuterX;
    /* 0x0EE */ s16 midOuterY;
    /* 0x0F0 */ s16 midOuterZ;
    /* 0x0F2 */ s16 unkF2;
    /* 0x0F4 */ s16 midInnerX;
    /* 0x0F6 */ s16 midInnerY;
    /* 0x0F8 */ s16 midInnerZ;
    /* 0x0FA */ s16 unkFA;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SwingTrailActor;

/* A097: kinds 0xAB, 0x225, 0x2A1, 0x362, 0x37E, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct IndoorTalkerActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} IndoorTalkerActor;

/* A098: kind 0x9D, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct FatherWhiteCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FatherWhiteCh2Actor;

/* A101: kind 0x129, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct WellCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WellCh2Actor;

/* A102: kind 0x1B0, SC03_089, SC03_090, SC03_091, SC03_104 */
typedef struct DebrisQuadActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 corner0X;
    /* 0x0DE */ s16 corner0Y;
    /* 0x0E0 */ s16 corner0Z;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s16 corner1X;
    /* 0x0E6 */ s16 corner1Y;
    /* 0x0E8 */ s16 corner1Z;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s16 corner2X;
    /* 0x0EE */ s16 corner2Y;
    /* 0x0F0 */ s16 corner2Z;
    /* 0x0F2 */ s16 unkF2;
    /* 0x0F4 */ s16 corner3X;
    /* 0x0F6 */ s16 corner3Y;
    /* 0x0F8 */ s16 corner3Z;
    /* 0x0FA */ s16 unkFA;
    /* 0x0FC */ u8 colorR;
    /* 0x0FD */ u8 colorG;
    /* 0x0FE */ u8 colorB;
    /* 0x0FF */ u8 unkFF;
    /* 0x100 */ s32 drawFlags;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DebrisQuadActor;

/* A107: kind 0x9F, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct DoorSchedule0EActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorSchedule0EActor;

/* A109: kind 0x1D4, SC03_002, SC03_125, SC04_020, SC05_018 */
typedef struct GuardLumpwoodActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} GuardLumpwoodActor;

/* A112: kinds 0x78, 0x8C, SC02_011, SC03_006, SC03_007, SC03_029 */
typedef struct RainbowCyclerActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 unkDC;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ u8 unkFC;
    /* 0x0FD */ u8 colorIndex0;
    /* 0x0FE */ u8 colorIndex1;
    /* 0x0FF */ u8 colorIndex2;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RainbowCyclerActor;

/* A121: kind 0x318, SC06_018, SC06_032, SC06_033 */
typedef struct LivingGateActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ u8 *workD4;
    /* 0x0D8 */ u8 *workD8;
    /* 0x0DC */ WorkPair message;
    /* 0x0E0 */ WorkPair workE0;
    /* 0x0E4 */ s16 beamTail;
    /* 0x0E6 */ s16 beamHead;
    /* 0x0E8 */ s16 backColorR;
    /* 0x0EA */ s16 backColorG;
    /* 0x0EC */ s16 backColorB;
    /* 0x0EE */ s16 backColorPart;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LivingGateActor;

/* A122: kind 0x2F, SC01_077, SC02_000, SC02_003 */
typedef struct SoldierGroundActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 unkDC;
    /* 0x0DE */ u16 unkDE;
    /* 0x0E0 */ s16 roamClock;
    /* 0x0E2 */ s16 roamHeading;
    /* 0x0E4 */ s16 noticeDelay;
    /* 0x0E6 */ s16 unkE6;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ u8 throwCount;
    /* 0x103 */ u8 unk103;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SoldierGroundActor;

/* A123: kind 0x1F9, SC04_003, SC04_005, SC04_007 */
typedef struct RewardLightActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RewardLightActor;

/* A124: kind 0x1FC, SC04_002, SC04_003, SC04_004 */
typedef struct PenguinActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PenguinActor;

/* A125: kind 0x6C, SC02_011, SC03_006, SC03_029 */
typedef struct MagicianTeleportActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 attackSprite;
    /* 0x0DE */ u16 tumbleSpeed;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s16 puffDelay;
    /* 0x0E6 */ s16 unkE6;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MagicianTeleportActor;

/* A126: kinds 0xA6, 0x2A5, SC03_001, SC04_018, SC04_019 */
typedef struct MrsLacterActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MrsLacterActor;

/* A127: kinds 0xA3, 0x2A2, 0x364, SC03_001, SC04_018, SC04_019, SC05_017 */
typedef struct FarmerGrangeActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FarmerGrangeActor;

/* A128: kinds 0x22A, 0x37D, SC04_018, SC04_019, SC05_017 */
typedef struct MayorGovernCh4Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ u8 unk104;
    /* 0x105 */ u8 unk105;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MayorGovernCh4Actor;

/* A130: kinds 0xA8, 0x2A6, SC03_001, SC04_018, SC04_019 */
typedef struct MintCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MintCh2Actor;

/* A137: kinds 0x1C6, 0x283, SC03_124, SC04_018, SC04_019 */
typedef struct WellCh3Actor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WellCh3Actor;

/* A138: kind 0x27D, SC03_024, SC05_006, SC05_009 */
typedef struct PileChipActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ WorkPair workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PileChipActor;

/* A142: kind 0x23E, SC02_041, SC04_002, SC04_004 */
typedef struct HerbPlantShotActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HerbPlantShotActor;

/* A150: kind 0x265, SC03_014, SC03_015 */
typedef struct KojiroActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 leapPhase;
    /* 0x0DE */ s16 leapBaseY;
    /* 0x0E0 */ s16 lastPlayerX;
    /* 0x0E2 */ s16 lastPlayerZ;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} KojiroActor;

/* A151: kind 0x29, SC02_000, SC02_003 */
typedef struct BoulderActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 stepTimer;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s16 spinSpeed;
    /* 0x0E2 */ s16 spinAccel;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s16 rumbleTimer;
    /* 0x0FA */ s16 rumbleOn;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BoulderActor;

/* A153: kind 0x1FB, SC05_003, SC05_005 */
typedef struct AntActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 startPitch;
    /* 0x0DE */ u16 startYaw;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ WorkPair workE8;
    /* 0x0EC */ s16 surfaceNormalZ;
    /* 0x0EE */ s16 unkEE;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} AntActor;

/* A155: kind 0x2F4, SC06_022, SC06_024 */
typedef struct TwinTurretBaseActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TwinTurretBaseActor;

/* A156: kind 0x1ED, SC01_005, SC01_006 */
typedef struct ModelViewerActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ ModelObj *ext1;
    /* 0x0D4 */ ModelObj *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s16 unkF8;
    /* 0x0FA */ u16 baseLift;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ModelViewerActor;

/* A157: kind 0x2E4, SC06_018, SC06_032 */
typedef struct FlatskiStatueActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ u16 aimX;
    /* 0x0E2 */ s16 aimY;
    /* 0x0E4 */ u16 aimZ;
    /* 0x0E6 */ s16 unkE6;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FlatskiStatueActor;

/* A158: kind 0x227, SC04_018, SC04_019 */
typedef struct WidCh4Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WidCh4Actor;

/* A159: kind 0x187, SC03_093, SC03_094 */
typedef struct CrushBlockActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 waitTimer;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} CrushBlockActor;

/* A160: kind 0x6D, SC03_006, SC03_029 */
typedef struct ManeaterActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 skinSet;
    /* 0x0DE */ s16 hitDone;
    /* 0x0E0 */ s16 turnDir;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s16 chasing;
    /* 0x0E6 */ s16 unkE6;
    /* 0x0E8 */ s16 offGround;
    /* 0x0EA */ s16 moveResult;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ManeaterActor;

/* A161: kind 0x6F, SC02_017, SC03_006 */
typedef struct SleepieActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s32 message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SleepieActor;

/* A162: kind 0x30E, SC06_018, SC06_032 */
typedef struct FlatskiStatueBeamActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ WorkPair workE0;
    /* 0x0E4 */ WorkPair workE4;
    /* 0x0E8 */ s16 beamTail;
    /* 0x0EA */ s16 beamHead;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FlatskiStatueBeamActor;

/* A163: kind 0x14, SC01_077, SC01_080 */
typedef struct HitBlockActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 homeX;
    /* 0x0DE */ u16 homeZ;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ WorkPair workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HitBlockActor;

/* A164: kind 0x6E, SC03_006, SC05_003 */
typedef struct HopperChargeActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 moveHeading;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HopperChargeActor;

/* A166: kind 0x2F9, SC06_022, SC06_024 */
typedef struct TurretChainActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ WorkPair workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TurretChainActor;

/* A167: kind 0x236, SC04_000, SC04_006 */
typedef struct MapperActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 moveHeading;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MapperActor;

/* A168: kind 0x19E, SC03_090, SC03_091 */
typedef struct HoverChaserActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s16 unkE4;
    /* 0x0E6 */ u16 unkE6;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HoverChaserActor;

/* A169: kind 0x29F, SC04_018, SC04_019 */
typedef struct TimCh4Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TimCh4Actor;

/* A172: kind 0x73, SC03_010, SC03_013 */
typedef struct ScheduledLiftActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 unkE0;
    /* 0x0E2 */ u16 legBaseY;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ScheduledLiftActor;

/* A174: kind 0x1D6, SC03_118, SC03_119 */
typedef struct WaterCrestWellActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WaterCrestWellActor;

/* A176: kind 0x206, SC03_014, SC03_015 */
typedef struct WaterCrestIslandActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WaterCrestIslandActor;

/* A178: kind 0x199, SC02_039, SC03_108 */
typedef struct RotorHangerActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ WorkPair message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ u8 wasStoodOn;
    /* 0x103 */ u8 unk103;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RotorHangerActor;

/* A179: kind 0x31D, SC03_014, SC03_015 */
typedef struct ArenaDirectorActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ArenaDirectorActor;

/* A185: kind 0x168, SC01_005, SC01_006 */
typedef struct RoomEventDirectorActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 turnStep;
    /* 0x0DE */ s16 turnFrame;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RoomEventDirectorActor;

/* A189: kind 0x2E, SC02_000, SC02_003 */
typedef struct PedestalActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PedestalActor;

/* A191: kinds 0x144, 0x2DC, SC03_028, SC05_010 */
typedef struct WhiteOutTransActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ u8 whiteLevel;
    /* 0x0FD */ u8 unkFD;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WhiteOutTransActor;

/* A193: kind 0x241, SC03_014, SC03_015 */
typedef struct GiantSlugActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} GiantSlugActor;

/* A194: kinds 0xC7, 0x1EF, SC03_010, SC03_013 */
typedef struct ValveTimerActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ Sprite *message;
    /* 0x0E0 */ Sprite *workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ValveTimerActor;

/* A195: kind 0x311, SC06_022, SC06_024 */
typedef struct SmokingDebrisActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 floorY;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s16 smokeTimer;
    /* 0x0E6 */ s16 smokeInterval;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SmokingDebrisActor;

/* A198: kinds 0xAC, 0x17C, SC03_001, SC03_124 */
typedef struct WidCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WidCh2Actor;

/* A210: kind 0x15E, SC02_027, SC02_028 */
typedef struct AdvancingWallActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} AdvancingWallActor;

/* A213: kind 0x249, SC03_118, SC03_119 */
typedef struct ItemSceneActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ItemSceneActor;

/* A235: kind 0x41, SC02_000, SC02_003 */
typedef struct ReleaseChunkActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 lifeTimer;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ReleaseChunkActor;

/* A236: kinds 0x69, 0x93, SC02_005, SC03_028 */
typedef struct BossShadowActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BossShadowActor;

/* A237: kind 0x3E, SC02_000, SC02_003 */
typedef struct BurstPieceActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 lifeTimer;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BurstPieceActor;

/* A248: kind 0x2E0, SC07_006 */
typedef struct DarkLuminaTransformActor {
#include "actor_head.h"
    /* 0x0CC */ Prop *ext0;
    /* 0x0D0 */ Prop *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DarkLuminaTransformActor;

/* A249: kind 0x1FD, SC04_011 */
typedef struct FrostDragonActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 aimTimer;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ u16 swimTargetX;
    /* 0x0E6 */ u16 swimTargetY;
    /* 0x0E8 */ u16 swimTargetZ;
    /* 0x0EA */ s16 swimTimeout;
    /* 0x0EC */ s16 swimDeltaX;
    /* 0x0EE */ s16 swimDeltaY;
    /* 0x0F0 */ s16 swimDeltaZ;
    /* 0x0F2 */ s16 unkF2;
    /* 0x0F4 */ s16 waypoint;
    /* 0x0F6 */ s16 lives;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FrostDragonActor;

/* A250: kind 0x14B, SC03_105 */
typedef struct RelicKeeperFlierActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s16 diveSpanX;
    /* 0x0EA */ s16 diveSpanY;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RelicKeeperFlierActor;

/* A251: kind 0x82, SC03_028 */
typedef struct SkullpionActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 spinSpeed;
    /* 0x0DE */ s16 spinTurned;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s16 colorPhase;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SkullpionActor;

/* A253: kind 0x3D, SC02_005 */
typedef struct SteamKnightActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 stompsLeft;
    /* 0x0DE */ s16 flashTimer;
    /* 0x0E0 */ s16 target;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s16 spinTimer;
    /* 0x0E6 */ s16 perchTimer;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightActor;

/* A254: kind 0x290, SC06_029 */
typedef struct TowerOfDeathActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TowerOfDeathActor;

/* A255: kind 0x1AB, SC01_009 */
typedef struct CastleNpcActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s16 blinkTimer;
    /* 0x0FA */ s16 faceYaw;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} CastleNpcActor;

/* A256: kind 0x360, SC03_007 */
typedef struct MotherMinkuActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s16 hitInWatch;
    /* 0x0F6 */ s16 getUpHp;
    /* 0x0F8 */ s16 returnState;
    /* 0x0FA */ s16 hitCooldown;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MotherMinkuActor;

/* A257: kind 0x1D, SC01_084 */
typedef struct SoldierRampActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 rampPos;
    /* 0x0DE */ s16 rampRadius;
    /* 0x0E0 */ s16 shotCount;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SoldierRampActor;

/* A258: kind 0x2F8, SC06_030 */
typedef struct BenActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 easeBaseX;
    /* 0x0DE */ s16 easeSpanX;
    /* 0x0E0 */ s16 easeBaseY;
    /* 0x0E2 */ s16 easeSpanY;
    /* 0x0E4 */ s16 easeBaseZ;
    /* 0x0E6 */ s16 easeSpanZ;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BenActor;

/* A259: kind 0x2CE, SC06_024 */
typedef struct BigMechActor {
#include "actor_head.h"
    /* 0x0CC */ s16 backColorR;
    /* 0x0CE */ s16 backColorG;
    /* 0x0D0 */ s16 backColorB;
    /* 0x0D2 */ s16 backColorPart;
    /* 0x0D4 */ Sprite *workD4;
    /* 0x0D8 */ Sprite *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BigMechActor;

/* A260: kind 0x337, SC04_016 */
typedef struct PrisonCastActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s16 unkE8;
    /* 0x0EA */ s16 walkSpeed;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ StageActor *workF4;
    /* 0x0F8 */ void *workF8;         /* an actor at set-up, then a queued script (CutsceneCastApplyCues) */
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PrisonCastActor;

/* A262: kind 0x80, SC02_011 */
typedef struct RootrickActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s32 message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RootrickActor;

/* A263: kind 0x2CD, SC06_025 */
typedef struct TopoActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 leapIndex;
    /* 0x0DE */ s16 leapPad;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TopoActor;

/* A269: kind 0x176, SC03_105 */
typedef struct RelicKeeperBodyActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RelicKeeperBodyActor;

/* A272: kind 0x294, SC06_029 */
typedef struct TowerOfDeathSegmentActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TowerOfDeathSegmentActor;

/* A274: kind 0x110, SC02_011 */
typedef struct EarthScrollActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 shrinkX;
    /* 0x0DE */ s16 shrinkY;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} EarthScrollActor;

/* A275: kind 0x16, SC01_084 */
typedef struct TowerBellActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TowerBellActor;

/* A278: kind 0x25A, SC06_000 */
typedef struct SurfaceLevelActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 shakeTimer;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SurfaceLevelActor;

/* A279: kind 0x49, SC02_005 */
typedef struct SteamKnightPartActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightPartActor;

/* A280: kind 0x8B, SC03_007 */
typedef struct MagicianChargerActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 attackSprite;
    /* 0x0DE */ u16 tumbleSpeed;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s16 puffDelay;
    /* 0x0E6 */ s16 unkE6;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MagicianChargerActor;

/* A281: kind 0x2EF, SC06_029 */
typedef struct TowerOfDeathFaceBeamActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s16 boxMinX;
    /* 0x0EE */ s16 boxMaxX;
    /* 0x0F0 */ s16 boxMinY;
    /* 0x0F2 */ s16 boxMaxY;
    /* 0x0F4 */ s16 boxMinZ;
    /* 0x0F6 */ s16 boxMaxZ;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TowerOfDeathFaceBeamActor;

/* A283: kind 0x2B6, SC04_011 */
typedef struct FrostDragonBeamActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ Sprite *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FrostDragonBeamActor;

/* A286: kind 0x361, SC05_017 */
typedef struct TimCh5Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TimCh5Actor;

/* A288: kind 0x1DF, SC03_117 */
typedef struct FireCrestActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ u16 glowCount;
    /* 0x0E2 */ s16 riseDone;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FireCrestActor;

/* A289: kind 0x375, SC01_001 */
typedef struct ArrivalActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 unkDC;
    /* 0x0DE */ u16 dustTimer;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ArrivalActor;

/* A290: kind 0x372, SC05_017 */
typedef struct WidCh5Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WidCh5Actor;

/* A292: kind 0x37F, SC07_001 */
typedef struct DarkLuminaChargerActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DarkLuminaChargerActor;

/* A294: kind 0x368, SC05_017 */
typedef struct MintCh5Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MintCh5Actor;

/* A295: kind 0x2DB, SC05_010 */
typedef struct QueenAntCoreActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 colorPhase;
    /* 0x0DE */ s16 glowPhase;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} QueenAntCoreActor;

/* A298: kind 0x1F5, SC03_103 */
typedef struct RippleMeshActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 wavePhase;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RippleMeshActor;

/* A301: kind 0x17A, SC03_124 */
typedef struct MayorGovernCh3Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MayorGovernCh3Actor;

/* A302: kind 0x389, SC06_006 */
typedef struct CastPartActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ WorkPair message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} CastPartActor;

/* A308: kind 0x336, SC03_114 */
typedef struct ThroneRoomCastActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ StageActor *workEC;
    /* 0x0F0 */ StageActor *workF0;
    /* 0x0F4 */ StageActor *workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ThroneRoomCastActor;

/* A309: kinds 0x2E8, 0x371, SC04_020, SC05_018 */
typedef struct ForesCh4Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ForesCh4Actor;

/* A312: kind 0x42, SC02_005 */
typedef struct SteamKnightArmActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 retractFromX;
    /* 0x0DE */ s16 retractFromY;
    /* 0x0E0 */ s16 retractFromZ;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightArmActor;

/* A314: kind 0x9B, SC03_001 */
typedef struct TimCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TimCh2Actor;

/* A315: kind 0x3D3, SC06_029 */
typedef struct OutroSwirlActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} OutroSwirlActor;

/* A317: kind 0x17B, SC03_124 */
typedef struct HoteloActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HoteloActor;

/* A319: kind 0x308, SC03_024 */
typedef struct StandInActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ void *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} StandInActor;

/* A321: kind 0x89, SC03_007 */
typedef struct HopperChaseActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 moveHeading;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HopperChaseActor;

/* A325: kind 0x1A5, SC03_124 */
typedef struct TowstActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TowstActor;

/* A326: kind 0x2FB, SC03_024 */
typedef struct GingerelleActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} GingerelleActor;

/* A327: kind 0x8, SC01_077 */
typedef struct ButterflyActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ u8 waypoint;
    /* 0x101 */ u8 unk101;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ButterflyActor;

/* A329: kind 0x96, SC03_002 */
typedef struct ForesCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ u8 unk104;
    /* 0x105 */ u8 unk105;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ForesCh2Actor;

/* A332: kind 0x33C, SC06_033 */
typedef struct BreakableActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ ModelObj *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BreakableActor;

/* A333: kind 0x4A, SC07_002 */
typedef struct BinchoFieldPieceActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ ModelObj *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s16 scrollA;
    /* 0x0E6 */ s16 scrollB;
    /* 0x0E8 */ u16 bobPhase;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BinchoFieldPieceActor;

/* A334: kind 0x200, SC04_011 */
typedef struct FrostDragonSegmentActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FrostDragonSegmentActor;

/* A336: kind 0x9, SC01_080 */
typedef struct SpiralTowerLiftActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ u8 floorSink;
    /* 0x0FD */ u8 unkFD;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SpiralTowerLiftActor;

/* A338: kind 0xAE, SC03_028 */
typedef struct BucketActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ StageActor *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BucketActor;

/* A339: kind 0x60, SC02_005 */
typedef struct SteamKnightDebrisActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightDebrisActor;

/* A341: kind 0x72, SC01_080 */
typedef struct LiftFxActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 sparkIndex;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LiftFxActor;

/* A346: kind 0xAF, SC02_017 */
typedef struct TwinpeakTreeActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ u8 *workE4;
    /* 0x0E8 */ s16 poseFrames;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s16 poseStop;
    /* 0x0F2 */ s16 unkF2;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TwinpeakTreeActor;

/* A347: kind 0x204, SC05_008 */
typedef struct RideCartActor {
#include "actor_head.h"
    /* 0x0CC */ s16 backColorR;
    /* 0x0CE */ s16 backColorG;
    /* 0x0D0 */ s16 backColorB;
    /* 0x0D2 */ s16 backColorPart;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 lastStickY;
    /* 0x0E2 */ s16 lastStickX;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RideCartActor;

/* A348: kind 0xBF, SC03_012 */
typedef struct QuakeSceneActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 unkE0;
    /* 0x0E2 */ u16 tipSpeed;
    /* 0x0E4 */ u16 dustTimer;
    /* 0x0E6 */ u16 shakeTimer;
    /* 0x0E8 */ u16 shakeTime;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} QuakeSceneActor;

/* A349: kind 0x4B, SC07_002 */
typedef struct BinchoPedestalActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s16 unkF4;
    /* 0x0F6 */ u8 whiteLevel;
    /* 0x0F7 */ u8 unkF7;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BinchoPedestalActor;

/* A350: kind 0x33D, SC02_031 */
typedef struct WindCrestSteamwoodActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WindCrestSteamwoodActor;

/* A351: kind 0x4E, SC02_005 */
typedef struct SteamKnightCoreActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightCoreActor;

/* A352: kind 0x385, SC05_011 */
typedef struct OverlookCastActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} OverlookCastActor;

/* A353: kind 0x346, SC06_024 */
typedef struct RisingLiftActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RisingLiftActor;

/* A354: kind 0x16D, SC01_009 */
typedef struct RibsonActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s16 unkF8;
    /* 0x0FA */ s16 sceneCommand;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RibsonActor;

/* A355: kind 0x1A6, SC03_092 */
typedef struct MannickActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MannickActor;

/* A358: kind 0x328, SC07_000 */
typedef struct DarkLuminaChaserActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DarkLuminaChaserActor;

/* A359: kind 0x2F0, SC06_022 */
typedef struct BreakableCrateActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BreakableCrateActor;

/* A360: kind 0xAA, SC03_001 */
typedef struct MayorGovernCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ u8 unk104;
    /* 0x105 */ u8 returnState;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MayorGovernCh2Actor;

/* A361: kind 0x19B, SC03_112 */
typedef struct MachinePartActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ WorkPair message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ u8 wasStoodOn;
    /* 0x103 */ u8 unk103;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MachinePartActor;

/* A364: kind 0x272, SC04_011 */
typedef struct ArenaRuinActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ArenaRuinActor;

/* A365: kind 0x147, SC03_006 */
typedef struct WaterCrestSomnolentActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WaterCrestSomnolentActor;

/* A368: kind 0x17E, SC03_124 */
typedef struct FatherWhiteCh3Actor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FatherWhiteCh3Actor;

/* A369: kind 0xCD, SC03_011 */
typedef struct BurstSceneActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s16 burstDone;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BurstSceneActor;

/* A377: kind 0xB5, SC02_017 */
typedef struct PivotPlatformActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 turnSpeed;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PivotPlatformActor;

/* A378: kind 0x2F7, SC05_010 */
typedef struct WindCrestMinesActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WindCrestMinesActor;

/* A383: kind 0x56, SC02_005 */
typedef struct SteamKnightSummonRingActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightSummonRingActor;

/* A384: kind 0x237, SC06_010 */
typedef struct TubeRingControllerActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TubeRingControllerActor;

/* A385: kind 0xF4, SC02_016 */
typedef struct LightningBugActor {
#include "actor_head.h"
    /* 0x0CC */ Prop *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 topY;
    /* 0x0DE */ s16 bottomY;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LightningBugActor;

/* A386: kind 0x90, SC03_007 */
typedef struct BeePlantChaseActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 watchCount;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BeePlantChaseActor;

/* A387: kind 0x298, SC01_077 */
typedef struct RollingLogActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RollingLogActor;

/* A388: kind 0xEF, SC03_029 */
typedef struct LenoTwinpeakActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ u8 unk108;
    /* 0x109 */ u8 thrownTimer;
    /* 0x10A */ s16 work10A;
} LenoTwinpeakActor;

/* A389: kind 0x246, SC04_000 */
typedef struct EyeDoorActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ Prop *ext1;
    /* 0x0D4 */ Prop *workD4;
    /* 0x0D8 */ Prop *workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} EyeDoorActor;

/* A390: kind 0x27C, SC05_010 */
typedef struct QueenAntBodyHitBoxActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 unkDC;
    /* 0x0DE */ s16 glowPhase;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} QueenAntBodyHitBoxActor;

/* A391: kind 0x23A, SC03_117 */
typedef struct FireCrestRiseFxActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FireCrestRiseFxActor;

/* A392: kind 0x130, SC07_002 */
typedef struct BinchoDiamondActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ u16 orbitYaw;
    /* 0x0E6 */ u16 orbitTilt;
    /* 0x0E8 */ u16 orbitSpeed;
    /* 0x0EA */ s16 unkEA;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BinchoDiamondActor;

/* A398: kind 0xA1, SC03_001 */
typedef struct MrLandsCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MrLandsCh2Actor;

/* A402: kind 0x37C, SC05_018 */
typedef struct MrLandsCh5Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MrLandsCh5Actor;

/* A404: kind 0x15, SC01_084 */
typedef struct HangingTargetActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 bobPhase;
    /* 0x0DE */ u16 homeY;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HangingTargetActor;

/* A406: kind 0x367, SC05_017 */
typedef struct DoorTalkerActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DoorTalkerActor;

/* A408: kind 0x23B, SC04_015 */
typedef struct FirePointActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FirePointActor;

/* A409: kind 0x269, SC06_000 */
typedef struct DrainHubActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DrainHubActor;

/* A412: kind 0x22C, SC04_015 */
typedef struct MrsGovernCh4Actor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MrsGovernCh4Actor;

/* A413: kinds 0xB2, 0xB6, SC03_028 */
typedef struct ArenaFeederActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 unkDC;
    /* 0x0DE */ s16 wakeMinute;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ArenaFeederActor;

/* A414: kinds 0xB9, 0xBB, SC03_028 */
typedef struct ArenaFeederCActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 unkDC;
    /* 0x0DE */ s16 wakeMinute;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ArenaFeederCActor;

/* A415: kind 0xC, SC01_077 */
typedef struct BeePlantAmbushActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 watchCount;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BeePlantAmbushActor;

/* A419: kind 0x141, SC02_031 */
typedef struct EarthCrestActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} EarthCrestActor;

/* A432: kind 0x26, SC01_084 */
typedef struct SphereBatRampActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 rampPos;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s16 hitDone;
    /* 0x0E2 */ s16 bobPhase;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SphereBatRampActor;

/* A433: kind 0x21E, SC03_105 */
typedef struct RelicKeeperDefeatFlashActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RelicKeeperDefeatFlashActor;

/* A434: kind 0x350, SC06_033 */
typedef struct EnemyLiftActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} EnemyLiftActor;

/* A440: kinds 0x22F, 0x231, 0x232, SC04_015 */
typedef struct PathTalkerActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PathTalkerActor;

/* A445: kind 0xE2, SC03_030 */
typedef struct DropHazardActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DropHazardActor;

/* A453: kind 0x26A, SC06_000 */
typedef struct HubArmActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} HubArmActor;

/* A454: kind 0x24D, SC03_013 */
typedef struct FakeFilletActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FakeFilletActor;

/* A468: kind 0x75, SC02_005 */
typedef struct DefeatFlashActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ u8 whiteLevel;
    /* 0x0FD */ u8 unkFD;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} DefeatFlashActor;

/* A472: kind 0x18E, SC03_111 */
typedef struct MisteriaActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MisteriaActor;

/* A480: kind 0x2D5, SC06_024 */
typedef struct MechShellActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MechShellActor;

/* A488: kind 0xBD, SC03_011 */
typedef struct Valve9BurstActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 propTimer;
    /* 0x0E2 */ u16 shakeTimer;
    /* 0x0E4 */ s16 shakeTime;
    /* 0x0E6 */ s16 unkE6;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} Valve9BurstActor;

/* A490: kind 0x148, SC03_002 */
typedef struct JonRoadActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} JonRoadActor;

/* A494: kind 0x284, SC03_011 */
typedef struct ForesSteamwoodCh5Actor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ForesSteamwoodCh5Actor;

/* A500: kind 0x5E, SC02_005 */
typedef struct ChandelierActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ ModelObj *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ChandelierActor;

/* A506: kind 0x2CF, SC06_014 */
typedef struct PressActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PressActor;

/* A511: kind 0x32E, SC06_008 */
typedef struct PropTrailActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 trailWait0;
    /* 0x0DE */ s16 trailWait1;
    /* 0x0E0 */ s16 trailWait2;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} PropTrailActor;

/* A516: kind 0xAD, SC03_001 */
typedef struct JonStocksActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} JonStocksActor;

/* A521: kind 0x1E5, SC03_013 */
typedef struct ValveHandleActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ValveHandleActor;

/* A537: kind 0xB, SC01_080 */
typedef struct TwinGlowActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ Sprite *workF4;
    /* 0x0F8 */ Sprite *workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TwinGlowActor;

/* A538: kind 0x76, SC03_007 */
typedef struct LenoWoodsActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 homeX;
    /* 0x0DE */ s16 homeZ;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ u8 route;
    /* 0x0FF */ u8 unkFF;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LenoWoodsActor;

/* A541: kind 0x333, SC03_116 */
typedef struct RuinsDoorActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 backColorR;
    /* 0x0E2 */ s16 backColorG;
    /* 0x0E4 */ s16 backColorB;
    /* 0x0E6 */ s16 backColorPart;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RuinsDoorActor;

/* A542: kind 0x2D3, SC04_010 */
typedef struct OrbSwitchActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} OrbSwitchActor;

/* A546: kind 0x100, SC02_017 */
typedef struct TwinpeakTreeStumpActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TwinpeakTreeStumpActor;

/* A552: kind 0x86, SC03_023 */
typedef struct LenoGraveyardActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 homeX;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ u8 unkFE;
    /* 0x0FF */ u8 tauntToggle;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LenoGraveyardActor;

/* A558: kind 0x101, SC02_017 */
typedef struct TwinpeakTreeBranchSummitActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ s16 poseFrames;
    /* 0x0D2 */ s16 unkD2;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s16 poseStop;
    /* 0x0DA */ s16 unkDA;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TwinpeakTreeBranchSummitActor;

/* A566: kind 0x11E, SC02_017 */
typedef struct JonTwinpeakActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} JonTwinpeakActor;

/* A567: kind 0x94, SC03_029 */
typedef struct LilyPadActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s16 swayRadius;
    /* 0x0E2 */ s16 unkE2;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LilyPadActor;

/* A569: kind 0x353, SC06_029 */
typedef struct ClosingDirectorActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ClosingDirectorActor;

/* A579: kind 0x1D7, SC03_117 */
typedef struct FireCrestGlowActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ Sprite *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FireCrestGlowActor;

/* A600: kind 0x1B7, SC03_089 */
typedef struct EnemyPlateActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} EnemyPlateActor;

/* A630: kind 0x64, SC02_005 */
typedef struct ChandelierShardFastActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 spinX;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ChandelierShardFastActor;

/* A632: kind 0x68, SC02_005 */
typedef struct SteamKnightTrackBoxActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 trackZ;
    /* 0x0DE */ s16 trackX;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightTrackBoxActor;

/* A634: kind 0x1B3, SC05_001 */
typedef struct LiftFrameActor {
#include "actor_head.h"
    /* 0x0CC */ ModelObj *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} LiftFrameActor;

/* A636: kind 0x1B1, SC02_037 */
typedef struct WeightSwitchActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} WeightSwitchActor;

/* A648: kind 0x1C8, SC03_124 */
typedef struct MineGateActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MineGateActor;

/* A651: kind 0x32C, SC06_029 */
typedef struct TowerOfDeathCoreActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 backColorR;
    /* 0x0DE */ s16 backColorG;
    /* 0x0E0 */ s16 backColorB;
    /* 0x0E2 */ s16 backColorPart;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TowerOfDeathCoreActor;

/* A659: kind 0x33E, SC06_027 */
typedef struct BinchoElevatorActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ StageActor *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} BinchoElevatorActor;

/* A665: kind 0x157, SC03_001 */
typedef struct MrsGovernCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} MrsGovernCh2Actor;

/* A670: kind 0x106, SC03_011 */
typedef struct ForesSteamwoodCh2Actor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ StageActor *workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ForesSteamwoodCh2Actor;

/* A677: kind 0x53, SC02_005 */
typedef struct SteamKnightArmTetherActor {
#include "actor_head.h"
    /* 0x0CC */ StageActor *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} SteamKnightArmTetherActor;

/* A685: kind 0x63, SC02_005 */
typedef struct ChandelierShardSlowActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 spinZ;
    /* 0x0DE */ s16 unkDE;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ChandelierShardSlowActor;

/* A686: kind 0x10B, SC03_030 */
typedef struct RodTipSpriteActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} RodTipSpriteActor;

/* A693: kind 0xF, SC01_077 */
typedef struct ScrapeBlockActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ s16 lastX;
    /* 0x0DE */ s16 lastZ;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} ScrapeBlockActor;

/* A709: kind 0x201, SC03_103 */
typedef struct TexAnimatorActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ u16 copyTimer;
    /* 0x0DE */ s16 copyIndex;
    /* 0x0E0 */ u16 uploadTimer;
    /* 0x0E2 */ s16 uploadIndex;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TexAnimatorActor;

/* A727: kind 0x15B, SC03_029 */
typedef struct TwinpeakTreeBranchFootActor {
#include "actor_head.h"
    /* 0x0CC */ void *ext0;
    /* 0x0D0 */ s16 poseFrames;
    /* 0x0D2 */ s16 unkD2;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s16 poseStop;
    /* 0x0DA */ s16 unkDA;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} TwinpeakTreeBranchFootActor;

/* A804: kind 0x278, SC04_011 */
typedef struct FrostDragonSegmentShadowActor {
#include "actor_head.h"
    /* 0x0CC */ Sprite *ext0;
    /* 0x0D0 */ void *ext1;
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;
    /* 0x0FE */ s16 workFE;
    /* 0x100 */ s16 work100;
    /* 0x102 */ s16 work102;
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;
} FrostDragonSegmentShadowActor;

#endif
