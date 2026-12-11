#ifndef GAME_H
#define GAME_H

#include "psyq.h"

/*
 * Game structures established by the asset and decomp work (r12, 2026-10-13). Offsets are verified against the
 * code named in each comment; fields still unknown are padding. Nothing here changes code generation until a
 * function uses it. Sources: docs/animation_controller.md, docs/actor_parts_faces.md, docs/draw_code.md,
 * tools/pose_decode.py, tools/live_log.py, and the matched functions in src/.
 */

/* ---- PsyQ libgs coordinate system (as laid out in memory; 0x50 bytes) ---- */
typedef struct {
    /* 0x00 */ s16 m[3][3];         /* rotation, 4096 = 1.0 */
    /* 0x12 */ s16 pad;
    /* 0x14 */ s32 t[3];            /* translation */
} GameMatrix;                       /* same layout as PsyQ MATRIX, 0x20 bytes */

typedef struct GameCoord2 {
    /* 0x00 */ u32 flg;
    /* 0x04 */ GameMatrix coord;    /* local matrix */
    /* 0x24 */ GameMatrix workm;    /* world matrix (GsGetLw) */
    /* 0x44 */ void *param;
    /* 0x48 */ struct GameCoord2 *super;  /* parent */
    /* 0x4C */ struct GameCoord2 *sub;
} GameCoord2;                       /* same layout as PsyQ GsCOORDINATE2, 0x50 bytes */

/*
 * Model object: one drawn model instance (the live logger's object array, stride 0x84; InitNullModel family
 * initialises it, SetModelParent links it to a parent). The live logger reads +0x20 pose, +0x24 part table,
 * +0x34..+0x44 rotation and +0x48..+0x50 position: those are pose, parts and coord.coord.
 */
typedef struct {
    /* 0x00 */ u16 type;            /* 0 free, 1 a model (0x84 bytes), 2 a 0x38-byte object (InitNullModel / C448 / C558 set it) */
    /* 0x02 */ s16 kind;            /* 0, 1, 7 ... set by the init variant */
    /* 0x04 */ u32 unk04;           /* bit 31 cleared, set and toggled by stage ShowModel / 8A8 / 8C4 */
    /* 0x08 */ s16 pos[3];          /* the owner's position (integer part); coord's translation follows it */
    /* 0x0E */ u8 pad0E[2];
    /* 0x10 */ SVECTOR rot;         /* rotation, turned into coord's matrix (stage UpdateModelZYX and its kin) */
    /* 0x18 */ SVECTOR scale;       /* 0x1000 = 1.0; x and z eased together (stage EaseScaleNormal) */
    /* 0x20 */ void *pose;          /* current pose: per-part records (8- or 12-byte form) */
    /* 0x24 */ u32 *parts;          /* part table: one draw word per part; bit 24 hides it (PartHide/PartShow) */
    /* 0x28 */ u32 colour;
    /* 0x2C */ u16 flags;           /* bit 0: the position changed (stage SyncModelPos) */
    /* 0x2E */ u16 unk2E;
    /* 0x30 */ GameCoord2 coord;    /* +0x34 rotation, +0x48 position, +0x78 parent */
    /* 0x80 */ void *unk80;         /* a pointer kinds store here (130 writes; object_struct 3.6); what it points to is Unconfirmed */
} ModelObj;                         /* 0x84 bytes */

/* a 16.16 fixed-point value; the integer half is the high word */
typedef union {
    s32 w;
    struct { u16 frac; s16 i; } h;
} Fixed;

/*
 * AI- type names (r1090). PsyQ's packets seen as words, for the drawing code that fills several fields with one store: a colour
 * with the code byte (rgbc), a screen point as the GTE leaves it (xy0), a texture point with the clut or the page.
 */
typedef struct PolyF3W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 xy1;
    /* 0x10 */ u32 xy2;
} PolyF3W;

typedef struct PolyF4W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 xy1;
    /* 0x10 */ u32 xy2;
    /* 0x14 */ u32 xy3;
} PolyF4W;

typedef struct PolyFT3W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 uv0clut;
    /* 0x10 */ u32 xy1;
    /* 0x14 */ u32 uv1tpage;
    /* 0x18 */ u32 xy2;
    /* 0x1C */ u16 uv2, pad2;
} PolyFT3W;

typedef struct PolyFT4W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 uv0clut;
    /* 0x10 */ u32 xy1;
    /* 0x14 */ u32 uv1tpage;
    /* 0x18 */ u32 xy2;
    /* 0x1C */ u16 uv2, pad2;
    /* 0x20 */ u32 xy3;
    /* 0x24 */ u16 uv3, pad3;
} PolyFT4W;

typedef struct PolyG3W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u32 xy1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u32 xy2;
} PolyG3W;

typedef struct PolyG4W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u32 xy1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u32 xy2;
    /* 0x1C */ u32 rgb3;
    /* 0x20 */ u32 xy3;
} PolyG4W;

typedef struct PolyGT3W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 uv0clut;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u32 xy1;
    /* 0x18 */ u32 uv1tpage;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u32 xy2;
    /* 0x24 */ u16 uv2, pad2;
} PolyGT3W;

typedef struct PolyGT4W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgbc;
    /* 0x08 */ u32 xy0;
    /* 0x0C */ u32 uv0clut;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u32 xy1;
    /* 0x18 */ u32 uv1tpage;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u32 xy2;
    /* 0x24 */ u16 uv2, pad2;
    /* 0x28 */ u32 rgb3;
    /* 0x2C */ u32 xy3;
    /* 0x30 */ u16 uv3, pad3;
} PolyGT4W;

/* a texture-page word, then a flat quad: one packet, as long as a POLY_G3 (DrawRoomMeshM) */
typedef struct TpageF4W {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 tpage;
    /* 0x08 */ u32 rgbc;
    /* 0x0C */ u32 xy0;
    /* 0x10 */ u32 xy1;
    /* 0x14 */ u32 xy2;
    /* 0x18 */ u32 xy3;
} TpageF4W;

/*
 * AI- type names (r1090). A place in the primitive buffer (g_PrimNext) that a drawing loop fills with packets of several
 * kinds: the same address as bytes or as each of PsyQ's packets, `pk.ft4->x0`, then `pk.ft4++` past it.
 */
typedef union PrimPtr {
    u8 *b;
    POLY_F3 *f3;
    POLY_F4 *f4;
    POLY_FT3 *ft3;
    POLY_FT4 *ft4;
    POLY_G3 *g3;
    POLY_G4 *g4;
    POLY_GT3 *gt3;
    POLY_GT4 *gt4;
    PolyF3W *f3w;
    PolyF4W *f4w;
    PolyFT3W *ft3w;
    PolyFT4W *ft4w;
    PolyG3W *g3w;
    PolyG4W *g4w;
    PolyGT3W *gt3w;
    PolyGT4W *gt4w;
    TpageF4W *tpagef4w;
} PrimPtr;

/* A screen point as the GTE stores it: one word, or x and y */
typedef union ScreenXY {
    s32 w;
    struct { s16 x, y; } s;
} ScreenXY;

/* Two packets asked for together: a drawing mode (SetDrawMode), then a shape */
typedef struct DrModeG4 {
    /* 0x00 */ DR_MODE mode;
    /* 0x0C */ POLY_G4 poly;
} DrModeG4;                         /* 0x30 */

typedef struct DrModeF3 {
    /* 0x00 */ DR_MODE mode;
    /* 0x0C */ POLY_F3 poly;
} DrModeF3;                         /* 0x20 */

/* One packet that sets the texture page (the E1 word), then draws a sprite or a line */
typedef struct TpageSprt {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 tpage;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 u0, v0;
    /* 0x12 */ u16 clut;
    /* 0x14 */ s16 w, h;
} TpageSprt;                        /* 0x18 */

typedef struct TpageLineG2 {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 tpage;
    /* 0x08 */ u8 r0, g0, b0, code;
    /* 0x0C */ s16 x0, y0;
    /* 0x10 */ u8 r1, g1, b1, p1;
    /* 0x14 */ s16 x1, y1;
} TpageLineG2;                      /* 0x18 */

/*
 * AI- type names (r1090), offset field names. The room's map geometry (docs/draw_code.md 6.1): the engine keeps one RoomMesh
 * (0x801EF3F8 in the village; DrawRoomMesh runs the renderer of its block's letter with it), and stages keep more for meshes
 * of their own (DrawStageMesh, DrawRippleMesh ...). The vertices are SVECTORs, the polygon records words.
 */
typedef struct MeshBlock {
    /* 0x00 */ s32 unk00;           /* the block's letter in the first byte */
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;           /* how many chunks */
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ u8 *unk10;           /* the vertices */
    /* 0x14 */ void *unk14;         /* the chunk list */
} MeshBlock;

typedef struct RoomMesh {
    /* 0x00 */ s32 unk00;           /* nonzero: not drawn */
    /* 0x04 */ s32 unk04;
    /* 0x08 */ MeshBlock *unk08;    /* the block */
    /* 0x0C */ void *unk0C;         /* its chunks (a 'B' block: the cells) */
    /* 0x10 */ GameCoord2 coord;
    /* 0x60 */ s32 unk60;           /* the depth value + 500 */
    /* 0x64 */ s32 unk64;           /* the depth value: how far the mesh is drawn */
    /* 0x68 */ s32 state;           /* the block's letter - 'B' */
} RoomMesh;                         /* 0x6C */

/* AI- type name (r1090). One ray of the ray fan effect (RayFanDrawRay; 16 of them) */
typedef struct RayFanRay {
    /* 0x00 */ u16 unk00;           /* its length, 0 = unused */
    /* 0x02 */ s16 unk02;           /* its angle */
    /* 0x04 */ s16 unk04;           /* how wide it is */
    /* 0x06 */ u8 unk06[3];         /* the colour at the middle */
    /* 0x09 */ u8 unk09;            /* 1 widening, 2 closing */
    /* 0x0A */ u8 unk0A[3];         /* the colour at the rim */
    /* 0x0D */ u8 unk0D;            /* the width it stops at */
} RayFanRay;                        /* 0x0E */

/*
 * AI- type names (r1096), offset field names unless the C had a name already. Records that stage code keeps in arrays of its
 * own, each shared by two or more functions.
 */

/* One of the four shafts of morning light (DawnLightResetShaft and DawnLightDrawShaft, SC03_006's HourOverlayReset and Draw) */
typedef struct LightShaft {
    /* 0x00 */ void *unk00;         /* the points it is drawn from */
    /* 0x04 */ s32 unk04;           /* its colour at the top */
    /* 0x08 */ s32 unk08;           /* its colour further down */
    /* 0x0C */ s16 ang;             /* 0 to 0x800: brightens, then fades */
    /* 0x0E */ s16 unk0E;           /* where its texture scrolls to */
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;           /* screen x */
    /* 0x14 */ s16 unk14;           /* screen y */
    /* 0x16 */ s16 unk16;           /* which of the four */
    /* 0x18 */ s32 unk18;           /* frames it stays at its brightest */
    /* 0x1C */ s32 done;
    /* 0x20 */ s32 unk20;           /* 1: it has started the next one */
} LightShaft;                       /* 0x24 */

/* One of the 64 streaks of SC04_000 / SC04_011's flash (FlashStreakLaunch, FlashStreakMove, FlashStreaksStep) */
typedef struct FlashStreak {
    /* 0x00 */ s16 unk00;           /* 0 waiting, 1 flying */
    /* 0x02 */ s16 unk02;           /* a countdown */
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s32 unk08;           /* its colour */
    /* 0x0C */ s16 unk0C[4];        /* its rotation */
    /* 0x14 */ s16 unk14[4];        /* its scale */
    /* 0x1C */ s32 unk1C[4];        /* its speed */
    /* 0x2C */ s32 unk2C[4];        /* added to the speed */
    /* 0x3C */ s16 unk3C[4];        /* its place */
} FlashStreak;                      /* 0x44 */

/* One piece of a blade trail: SC07_002's pool of 192 (TrailInit, TrailInitPiece, TrailAddPoint, TrailFree) */
typedef struct TrailPiece {
    /* 0x00 */ u16 unk00;           /* low byte 0 free, 1 the head, 2 a piece; high byte the blend mode */
    /* 0x02 */ u16 unk02;           /* frames left */
    /* 0x04 */ u16 unk04[4];        /* its corners; [3] of the first: depth bias, 0x1000 = a line */
    /* 0x0C */ u16 unk0C[4];
    /* 0x14 */ u16 unk14[4];
    /* 0x1C */ u16 unk1C[4];
    /* 0x24 */ u16 unk24[3];        /* its colour, 8.8 */
    /* 0x2A */ u16 unk2A[3];        /* taken off the colour each frame */
    /* 0x30 */ struct TrailPiece *unk30;
    /* 0x34 */ struct TrailPiece *unk34;
} TrailPiece;                       /* 0x38 */

/* The picture of one of SC03_105's particles (ParticleDraw, ParticleStepAnim, ParticleSpawnRandomProp) */
typedef struct ParticleSprite {
    /* 0x00 */ u32 unk00;           /* flags, as a sprite's attr */
    /* 0x04 */ s16 unk04[4];        /* its rotation */
    /* 0x0C */ s16 unk0C[4];        /* its scale */
    /* 0x14 */ SVECTOR unk14;       /* its place */
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ struct StageActor *unk20;  /* the actor it goes with */
    /* 0x24 */ void *unk24;         /* the picture it shows */
} ParticleSprite;                   /* 0x28 */

/* SC03_105's own particle pool, 96 of them (ParticlePoolStep_1 .. 7; D_sc03_105_8018E8BC runs them) */
typedef struct Particle {
    /* 0x00 */ u16 unk00;           /* its kind, 0 free */
    /* 0x02 */ u16 unk02;           /* its step */
    /* 0x04 */ Fixed unk04[3];
    /* 0x10 */ s32 unk10[3];        /* added to unk04 (ParticleMove) */
    /* 0x1C */ s32 unk1C;           /* a countdown */
    /* 0x20 */ ParticleSprite unk20;
    /* 0x48 */ void *unk48;         /* its animation: the frames, the frame, the frames left of it */
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s32 unk50;           /* per kind: a pointer or two halves */
    /* 0x54 */ s32 unk54;           /* per kind */
    /* 0x58 */ s32 unk58;
} Particle;                         /* 0x5C */

/* One of SC04_015's eight fire icons (FireFightIconStep, FireFightIconDrawNumber, FireFightResetIcons) */
typedef struct FireIcon {
    /* 0x00 */ s16 unk00;           /* its step */
    /* 0x02 */ s16 unk02;           /* a countdown or an angle */
    /* 0x04 */ struct Sprite *unk04;
    /* 0x08 */ void *unk08;         /* its sprite's animation: the frames, the frame, the frames left of it */
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;           /* its place, and the sway added to it */
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;           /* which of the eight */
    /* 0x1A */ s16 unk1A;
} FireIcon;                         /* 0x1C */

/* The round shadow under Musashi (AllocShadow, InitShadow, ShadowStep, UpdateShadowMatrix) */
typedef struct PlayerShadow {
    /* 0x00 */ u8 unk00;            /* its kind */
    /* 0x01 */ u8 unk01;            /* its step */
    /* 0x02 */ u8 pad02[2];
    /* 0x04 */ struct Player *unk04;
    /* 0x08 */ struct Sprite *unk08;
    /* 0x0C */ MATRIX unk0C;
} PlayerShadow;                     /* 0x2C */

/* One of the HUD's four slide-in slots (UpdateHudSlots runs HudSlotSlideIn, HudSlotHold, HudSlotSlideOut; DrawHudSlot) */
typedef struct HudSlot {
    /* 0x00 */ u8 unk00;            /* its number + 1, 0 unused */
    /* 0x01 */ u8 unk01;            /* its step */
    /* 0x02 */ u8 unk02;            /* a countdown */
    /* 0x03 */ u8 unk03;            /* what it shows */
    /* 0x04 */ u16 unk04;           /* x */
    /* 0x06 */ u16 unk06;           /* y */
    /* 0x08 */ u16 unk08[12];       /* its characters, 0xFFFF at the end */
} HudSlot;                          /* 0x20 */

/* The HUD as it slides in and out (HudShownMain, HudSlideIn, HudBuildStep, HudHidingMain, HudSlideOut) */
typedef struct HudState {
    /* 0x00 */ u8 unk00;            /* shown, hiding ... */
    /* 0x01 */ u8 unk01;            /* its step */
    /* 0x02 */ u8 pad02[3];
    /* 0x05 */ u8 unk05;            /* how far it moves this frame */
    /* 0x06 */ u8 unk06;            /* how far out it is */
    /* 0x07 */ u8 pad07;
    /* 0x08 */ u8 unk08;
    /* 0x09 */ u8 unk09;
    /* 0x0A */ u8 pad0A[2];
    /* 0x0C */ s16 unk0C[6];        /* the offsets of its pieces */
} HudState;                         /* 0x18 known */

/* A column of something poured in SC02_021 (DrawPourColumn, PourColumnRing, PourColumnSplash) */
typedef struct PourColumn {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s16 unk10[4];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} PourColumn;                       /* 0x24 */

/* A mesh's place and rotation (InitMeshCoord and the stage meshes that turn) */
typedef struct MeshCoord {
    /* 0x00 */ GameCoord2 coord;
    /* 0x50 */ s16 unk50[4];        /* its rotation */
} MeshCoord;                        /* 0x58 */

/*
 * AI- type name (r1099). The game state at 0x80078E78 (g_Status, 0x98 bytes): the live copy of what a save keeps
 * (docs/structs_2.md 5, docs/structs_3.md). A field has the name its own global has (g_Money, g_Clock, g_Hp ...); the
 * others offset names. The words from +0x18 count in 16.16, most code reads their integer half.
 */
typedef struct GameStatus {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 playTime;        /* bytes: frames, seconds, minutes, hours */
    /* 0x08 */ s32 progress;
    /* 0x0C */ s32 rescueCount;
    /* 0x10 */ s32 crestCount;
    /* 0x14 */ s32 money;
    /* 0x18 */ Fixed clock;         /* the time of day in minutes */
    /* 0x1C */ Fixed poison;
    /* 0x20 */ Fixed unk20;
    /* 0x24 */ Fixed unk24;
    /* 0x28 */ Fixed unk28;
    /* 0x2C */ Fixed unk2C;
    /* 0x30 */ Fixed unk30;
    /* 0x34 */ u16 day;
    /* 0x36 */ u8 daytime;          /* 1 from 7:00 to 19:00 */
    /* 0x37 */ u8 dayPeriod;        /* 0 to 4, from the clock */
    /* 0x38 */ u8 clockMinute;
    /* 0x39 */ u8 clockHour;
    /* 0x3A */ u16 maxHp;
    /* 0x3C */ u16 hp;
    /* 0x3E */ u16 maxBp;
    /* 0x40 */ u16 bp;
    /* 0x42 */ u8 weekday;
    /* 0x43 */ u8 unk43;
    /* 0x44 */ u8 unk44;
    /* 0x45 */ u8 unk45;
    /* 0x46 */ u8 unk46;
    /* 0x47 */ u8 chargeGauge;
    /* 0x48 */ u8 luminaSelection;
    /* 0x49 */ u8 unk49;            /* the ability held */
    /* 0x4A */ u8 unk4A[6];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ Fixed unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ Fixed unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C[4][2];     /* the four levels, each with its experience (g_Stat0Level .. g_Stat3Exp) */
    /* 0x8C */ s32 unk8C[3];        /* the odometer (g_OdometerRemainder, g_Odometer, g_OdometerLastGain) */
} GameStatus;                       /* 0x98 */

/*
 * AI- type names (r1099), offset field names unless the C had a name already. Small records that stage code reaches through a
 * local pointer, each shared by two or more functions.
 */

/* A model's collision box: the ranges on each axis (StageActor / Mover hitData, the address under its flag bits). Moved here from
   engine_8012F5F4.c, its field names kept */
typedef struct HitBox {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 x0;
    /* 0x06 */ s16 x1;
    /* 0x08 */ s16 y0;
    /* 0x0A */ s16 y1;
    /* 0x0C */ s16 z0;
    /* 0x0E */ s16 z1;
} HitBox;                           /* 0x10 */

/* A colour of a drawn shape: a word, or its bytes */
typedef union ShapeColor {
    s32 w;
    struct { u8 r, g, b, pad; } c;
} ShapeColor;

/* The round shape of a sprite of kind 5 or 6: two colours and the twelve points SetShapeCircle works out */
typedef struct CircleShape {
    /* 0x00 */ ShapeColor unk00;
    /* 0x04 */ ShapeColor unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s16 unk10[12][2];
} CircleShape;                      /* 0x40 */

/* The sparks of a weak point's burst: eight arms of sixteen (WeakPointBurstFxInit, WeakPointBurstFxStep_1, WeakPointBurstFxDraw) */
typedef struct BurstSpark {
    /* 0x00 */ s16 unk00;           /* its step */
    /* 0x02 */ s16 unk02;           /* a countdown */
    /* 0x04 */ s16 unk04;           /* its size */
    /* 0x06 */ s16 unk06;           /* added to the size */
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s32 unk0C;           /* its speed */
    /* 0x10 */ s32 unk10;           /* added to the speed */
    /* 0x14 */ Fixed unk14;         /* how far out it is */
    /* 0x18 */ s32 unk18;           /* its brightness */
} BurstSpark;                       /* 0x1C */

typedef struct BurstArm {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;           /* its angle */
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ Fixed unk0C;
    /* 0x10 */ BurstSpark unk10[16];
} BurstArm;                         /* 0x1D0 */

/* What an emitter's sprites do (AmbientEmitterSprite, ScreenEmitterSprite, EmittedSprite: Init and Step_1) */
typedef struct EmitterMotion {
    /* 0x00 */ s32 unk00[4];        /* the speed */
    /* 0x10 */ s32 unk10[4];        /* how far it is off, at random */
    /* 0x20 */ s32 unk20[4];        /* added to the speed */
    /* 0x30 */ s32 unk30[4];        /* how far that is off */
} EmitterMotion;                    /* 0x40 */

typedef struct EmitterRec {
    /* 0x00 */ s32 unk00;           /* the animation */
    /* 0x04 */ u16 unk04;           /* frames it lasts */
    /* 0x06 */ u16 unk06;           /* the longest wait before it starts */
    /* 0x08 */ EmitterMotion *unk08;
} EmitterRec;                       /* 0x0C */

/* What a breakable thing is made of: its spawn row's record (BreakObjInit, BreakObjOnHit, BreakObjRunRecordCb, BreakDebrisInit) */
typedef struct BreakObjRec {
    /* 0x00 */ s32 unk00;           /* its model whole */
    /* 0x04 */ s32 unk04;           /* its model broken */
    /* 0x08 */ s32 *unk08;          /* the models of its pieces */
    /* 0x0C */ void *unk0C;         /* run every frame with the actor */
} BreakObjRec;                      /* 0x10 */

/* The head of a model part's mesh (MorphFigurePhases, MorphFigureAfterglow: they pick a point of it) */
typedef struct PartMesh {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;           /* 1: unk0C is an address, else an offset */
    /* 0x08 */ s32 unk08;
    /* 0x0C */ void *unk0C;         /* its points */
    /* 0x10 */ u32 unk10;           /* how many */
} PartMesh;

/* A flat four-cornered shape as DrawPrimF4Mtx and DrawPrimF4Screen take it (a shard keeps its own at +0xDC) */
typedef struct PrimF4Arg {
    /* 0x00 */ SVECTOR unk00[4];    /* the corners */
    /* 0x20 */ u8 unk20[4];         /* the colour */
    /* 0x24 */ s32 unk24;           /* flags, as a sprite's attr */
} PrimF4Arg;                        /* 0x28 */

/* One piece of a sprite's picture (RopeInit and RopeUpdate make theirs; QuadOverlayDrawOne, ParticleDraw) */
typedef struct SpriteFrame {
    /* 0x00 */ u8 unk00;            /* 0xFF: the end */
    /* 0x01 */ u8 unk01;            /* its CLUT row */
    /* 0x02 */ u8 unk02;            /* its width */
    /* 0x03 */ u8 unk03;            /* its height */
    /* 0x04 */ s16 unk04;           /* where in VRAM */
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;           /* where it goes */
    /* 0x0A */ s16 unk0A;
} SpriteFrame;                      /* 0x0C */

/* A camera spot: its spawn row's record (PoleCameraStart, PoleCameraMode_0) */
typedef struct CameraSpot {
    /* 0x00 */ s32 unk00;           /* Camera.projTo */
    /* 0x04 */ s32 unk04;           /* Camera.distTo */
    /* 0x08 */ SVECTOR unk08;       /* Camera.angleTo */
    /* 0x10 */ s16 unk10[4];        /* Camera.ofsTo */
    /* 0x18 */ s16 unk18[3];        /* the focus stays under these */
    /* 0x1E */ u16 unk1E;           /* which of the three count */
    /* 0x20 */ s16 unk20[3];        /* the focus stays over these */
    /* 0x26 */ u16 unk26;
} CameraSpot;                       /* 0x28 */

/* One of SC02_031's ten shooting streaks (StreakFxStart, StreakFxReset, StreakFxStep) */
typedef struct ShootingStreak {
    /* 0x00 */ s16 unk00;           /* its head */
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;           /* its tail */
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s32 unk08;           /* countdowns */
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} ShootingStreak;                   /* 0x18 */

/* One of SC05_018's sixteen flashes (FlashQuadsInit, FlashQuadsStep, FlashQuadDraw2) */
typedef struct FlashQuad {
    /* 0x00 */ s16 unk00;           /* its step */
    /* 0x02 */ s16 unk02;           /* frames in the step */
    /* 0x04 */ s16 unk04;           /* where on the screen */
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;           /* which of the sixteen */
    /* 0x0A */ s16 unk0A;           /* its size */
    /* 0x0C */ s16 unk0C;           /* the size it grows to */
    /* 0x0E */ s16 unk0E;           /* 1: drawn */
} FlashQuad;                        /* 0x10 */

/* One of SC04_015's thirty-two flames (FireSpawnFlames, FireFightDrawFlames) */
typedef struct FireFlame {
    /* 0x00 */ s16 unk00;           /* its step, 0 free */
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04[4];        /* its place */
    /* 0x0C */ struct Sprite *unk0C;
    /* 0x10 */ struct StageActor *unk10;  /* the fire it belongs to */
    /* 0x14 */ u8 unk14[8];         /* its sprite's animation */
} FireFlame;                        /* 0x1C */

/* One of the six rings of SC03_117's crest (Crest4RingsInit, Crest4RingsStep, Crest4RingDraw) */
typedef struct CrestRing {
    /* 0x00 */ s16 unk00;           /* its place */
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;           /* 0: not started */
    /* 0x08 */ SVECTOR unk08;
    /* 0x10 */ u8 unk10[4];         /* its colours */
    /* 0x14 */ u8 unk14[4];
    /* 0x18 */ u16 unk18;           /* its sizes */
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ s32 unk1C;
} CrestRing;                        /* 0x20 */

/* One streak of SC06_000's two pools (StreakRingInit, StreakRingReset, StreakPoolAdd, StreakPoolStep, StreakLineDraw ...) */
typedef struct StreakPiece {
    /* 0x00 */ s16 unk00;           /* its rotation */
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08[4];        /* its two ends */
    /* 0x10 */ s16 unk10[4];
    /* 0x18 */ ShapeColor unk18;    /* its colour */
    /* 0x1C */ s32 unk1C;           /* countdowns */
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
} StreakPiece;                      /* 0x2C */

/* One of SC07_010's sixteen ring pieces (RingBurstInit, RingBurstStep; the C's own field names) */
typedef struct RingBurstPiece {
    /* 0x00 */ s16 st;
    /* 0x02 */ s16 tm;
    /* 0x04 */ s16 x4;
    /* 0x06 */ s16 ang;
    /* 0x08 */ s32 x8;
    /* 0x0C */ s16 sx;
    /* 0x0E */ s16 sy;
    /* 0x10 */ s16 sz;
    /* 0x12 */ s16 x12;
    /* 0x14 */ s32 col;
    /* 0x18 */ s32 x18;
} RingBurstPiece;                   /* 0x1C */

/* A spawn definition: what InitSpawnedActor makes an actor from (stage data, or built on the stack by SpawnActor) */
typedef struct SpawnDef {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 z;
    /* 0x06 */ s16 kind;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u16 flags;           /* bit 15: an actor from it is out (cleared when that actor is freed in range) */
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ s32 unk10;
} SpawnDef; /* size 0x14 */

/*
 * An actor's set-up record (stage data; actor +0x78). SetupActor (0x8012C354) copies hp, hit state, model and hit box
 * from it; until set-up the actor points at the default record D_80190D1C (village address). r380, from engine.c's
 * local typedef and docs/actor_families.md section 3 / docs/object_struct.md section 3.6.
 */
typedef struct ActorInit {
    /* 0x00 */ s16 hp;              /* hit points (x1.5 when D_80078EAE is 0: SetupActor) */
    /* 0x02 */ u16 hitState;        /* copied to the actor's hitState (+0x5C) */
    /* 0x04 */ void *model;         /* the model's data (none: no model) */
    /* 0x08 */ u32 hitData;         /* the hit box, copied to actor +0x58 */
    /* 0x0C */ s16 unk0C[3];        /* added to its place while Musashi carries or holds it (CarryStep, HoldGrabbedAtHands) */
    /* 0x12 */ u8 pad12[0x1C];
    /* 0x2E */ s16 unk2E;           /* read by the EXE's func_8002A04C at defeat; what it counts is Unconfirmed */
    /* 0x30 */ s16 damageScale;     /* 0x1000 = damage as dealt (TakeDamageAndRecoil) */
} ActorInit;                        /* 0x32 known */

/* r1084: a 4-byte work-area slot that one actor family uses both as a word and as two halves */
typedef union {
    s32 w;
    struct { s16 lo; s16 hi; } h;
} WorkPair;

/*
 * Stage actor: one pool slot of the stage engine (g_ActorSlots, 97 slots of 0x10C at 0x80120194; slot 0 is never
 * handed out, g_Actors = slot 1 at 0x801202A0). Fields from docs/actor_families.md section 3 (r389, code evidence),
 * docs/object_struct.md sections 3.1-3.3 (r273) with r286's RAM-dump corrections (docs/cloud_factcheck.md). Every
 * named field has a code use; unkXX / padNN keep their offset where nothing is known. Engine addresses are code
 * addresses (the same in every stage image); data addresses are the village's (SC03_001). r380, 7 Nov 2026.
 * +0x00..+0x23 is the header Musashi (Player) and the effects share; from +0x24 on the three differ.
 */
typedef struct StageActor {
#include "actor_head.h"
    /* 0x0CC.. per kind (object_struct 3.3): the engine fixes only message and unkFC, at spawn. A family that uses these
       bytes its own way has its own struct: actor_kinds.h (r1084) */
    /* 0x0CC */ void *ext0;         /* a second object: the engine kinds keep a 0x38 shadow / sprite object here */
    /* 0x0D0 */ void *ext1;         /* engine sprite kinds: their sprite-animation player (StepSpriteAnim) */
    /* 0x0D4 */ s32 workD4;
    /* 0x0D8 */ s32 workD8;
    /* 0x0DC */ void *message;      /* def.unk10 at spawn (the message); talk marker 0x83: a callback */
    /* 0x0E0 */ s32 workE0;
    /* 0x0E4 */ s32 workE4;
    /* 0x0E8 */ s32 workE8;         /* a path (s16 pairs) in SC03_001's path follower */
    /* 0x0EC */ s32 workEC;
    /* 0x0F0 */ s32 workF0;
    /* 0x0F4 */ s32 workF4;
    /* 0x0F8 */ s32 workF8;
    /* 0x0FC */ s16 unkFC;          /* def.unkE at spawn; engine kinds: height above the parent, the parent's id */
    /* 0x0FE */ s16 workFE;         /* commonly the parent's id kept at attach time */
    /* 0x100 */ s16 work100;        /* pickups: param & 0x100, "placed" */
    /* 0x102 */ s16 work102;        /* pickups: bounce count */
    /* 0x104 */ s16 work104;
    /* 0x106 */ s16 work106;        /* SC03_001's path follower: the path index */
    /* 0x108 */ s16 work108;
    /* 0x10A */ s16 work10A;        /* often another actor's id */
} StageActor;                       /* 0x10C bytes */

/*
 * The subscreen state at 0x80115110 (g_Subscreen, 0xC0): the menu-like scenes of the stage engine (SubscreenFrame, the
 * mode steps of D_8018E8C0). r380 moved the identical local typedefs of engine_8012F5F4.c and engine_8013C98C.c here and
 * renamed the C typedef StageMode -> Subscreen (r286 via r379); field additions from docs/structs_2.md section 6.
 */
typedef struct Subscreen {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 mode;            /* D_8018E8C0's step */
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 frames;          /* frames in the mode */
    /* 0x08 */ u16 fade;            /* 0 to 0x40 in steps of 0x10 */
    /* 0x0A */ u16 cursor;          /* the selected entry (passed to GetColumnEntry; structs_2 6, M) */
    /* 0x0C */ s16 padHeld;         /* pad 0: GetPadHeldDirWide */
    /* 0x0E */ s16 padPressed;      /* GetPadPressedDirWide */
    /* 0x10 */ s32 unk10;           /* +0x12 is a countdown in some steps (structs_2 6: set to 3 / 8 / 12) */
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 screen;          /* which screen of the scene (compared with 0..4; structs_2 6, M) */
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A[2];
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s32 message;         /* the message shown (PauseMenuBrowse) */
    /* 0x24 */ s32 unk24[6];        /* +0x24: a list of 0x20-byte entries in sc01_004 (L) */
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s32 unk40[2];
    /* 0x48 */ s16 unk48[8];
    /* 0x58 */ s32 unk58[5];        /* D_8018E8AC >> 6 (RequestSubscreenClose); also read as D_80115168 */
    /* 0x6C */ s32 unk6C[3];
    /* 0x78 */ s32 unk78[5];        /* also read as D_80115188 */
    /* 0x8C */ s32 unk8C[11];
    /* 0xB8 */ s32 unkB8[2];        /* D_801151C8 */
} Subscreen;                        /* 0xC0 */
extern Subscreen g_Subscreen;

typedef struct {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 z;
} Vec3s;

/*
 * A camera (0xA4): the main one at 0x80126948, three alternates from 0x80126E60 (g_CameraIndex 1-3 picks one), three
 * saved from 0x80114EE8, one kept across a map change at 0x801201F8, and the blend at 0x80126DB8 that eases toward the
 * picked one; D_801151D4 points to the one in use. The pairs from +0x08 are (current, target): SnapCamera snaps current
 * to target. r380 moved engine.c's typedef here with docs/structs_2.md section 2's names (dist .. pathStep are M: read
 * from how the values are eased and their defaults; the per-stage behaviours that use them are not traced).
 */
typedef struct Camera {
    /* 0x00 */ void (*update)(struct Camera *c);  /* the behaviour, called each frame with the camera */
    /* 0x04 */ u8 mode;             /* the behaviour's step */
    /* 0x05 */ u8 pad05[3];
    /* 0x08 */ s32 proj;            /* passed to GsSetProjection every frame (0x12C at boot) */
    /* 0x0C */ s32 projTo;
    /* 0x10 */ s32 dist;            /* the distance from the followed point (M) */
    /* 0x14 */ s32 distTo;
    /* 0x18 */ SVECTOR angle;       /* the view angles, vx the pitch (0x238 by default; M) */
    /* 0x20 */ SVECTOR angleTo;
    /* 0x28 */ Vec3s ofs;           /* an offset of the followed point (M) */
    /* 0x2E */ Vec3s ofsTo;
    /* 0x34 */ void *path;          /* a camera script handed to func_80175014 with the step at +0x38 (M) */
    /* 0x38 */ u16 pathStep;        /* its step; bit 15 = finished (M) */
    /* 0x3A */ u8 pad3A[2];
    /* 0x3C */ GsRVIEW2 base;       /* the view before the offsets */
    /* 0x5C */ GsRVIEW2 rview;      /* base + offset, given to GsSetRefView2L */
    /* 0x7C */ s32 offset[7];       /* added to base: vpx, vpy, vpz, vrx, vry, vrz, rz */
    /* 0x98 */ u8 pad98[4];
    /* 0x9C */ s32 unk9C;           /* cleared by the set-up */
    /* 0xA0 */ s16 unkA0;           /* cleared by the set-up; behaviours and the loader write it as a byte (the mode) */
    /* 0xA2 */ s16 unkA2;
} Camera;                           /* 0xA4 */

/*
 * The two effect pools (docs/structs_2.md section 3, r273; r286 checked the owner). They share the object header with
 * StageActor and Player. Defined for the C still to come: nothing in src/ uses them yet (r380).
 */
typedef struct Effect {
    /* 0x00 */ u16 kind;            /* effect kind, 0 free (SpawnEffect, func_80146AFC) */
    /* 0x02 */ u16 state;           /* the handler's step */
    /* 0x04 */ Fixed pos[3];
    /* 0x10 */ Fixed vel[3];        /* also read as six s16 by some kinds (r1058: Fixed, was s32) */
    /* 0x1C */ s32 timer;           /* the countdown */
    /* 0x20 */ ModelObj *model;
    /* 0x24 */ s16 unk24[2];        /* per kind */
    /* 0x28 */ s16 unk28;           /* per kind */
    /* 0x2A */ u16 unk2A;           /* per kind */
    /* 0x2C */ s32 arg0;            /* SpawnEffect's d: a variant */
    /* 0x30 */ u32 arg1;            /* SpawnEffect's e: an angle and a shift in some kinds */
    /* 0x34 */ void *owner;         /* the spawning actor, Musashi or an Effect68 (r286: 202 of 1 535 live effects) */
    /* 0x38 */ MATRIX mtx;          /* a matrix (some kinds keep a pointer here instead; M) */
} Effect;                           /* 0x58; 30 at 0x8011D030 */

typedef struct Effect68 {
    /* 0x00 */ u16 kind;
    /* 0x02 */ u16 state;
    /* 0x04 */ Fixed pos[3];
    /* 0x10 */ Fixed vel[3];
    /* 0x1C */ s32 timer;
    /* 0x20 */ ModelObj *model;
    /* 0x24 */ u8 pad24[4];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x20];
    /* 0x4C */ void *owner;         /* the spawn's second argument (func_80146750) */
    /* 0x50 */ s32 arg0;            /* the spawn's f */
    /* 0x54 */ s32 arg1;            /* the spawn's g */
    /* 0x58 */ void *unk58;         /* a pointer in some kinds, s16 at +0x5A / +0x5C in func_80163EC8 */
    /* 0x5C */ s16 unk5C[2];
    /* 0x60 */ s16 scale[3];        /* a vector handed to the model (L) */
    /* 0x66 */ u16 unk66;           /* += 0x40 (an angle; L) */
} Effect68;                         /* 0x68; 20 at 0x8011F9D0 (include/abil.h's AObj68) */

/*
 * A prop: one entry of the stage's prop pool (g_Props, 128 x 0x38 at 0x8011DB30; UpdateProps runs g_PropHandlers[kind](e)
 * for each live one, the room record's +0x64 table; SpawnProp 0x8012913C). Lighter than an actor: no hits, and the
 * engine itself reads only kind, pos, vel and model (docs/actor_families.md 2.7); the handlers run their own steps on
 * +0x02 and count down +0x1C, the header every other object has. r1058 moved engine.c's local typedef here; +0x02 /
 * +0x1C take the shared header's names, +0x24.. work names (r1092's sitting; unk24 was held).
 * work2C / work30 / work34 are words that handlers also read as two halves: Fixed is used as the word / halves view only.
 */
typedef struct Prop {
    /* 0x00 */ u16 kind;
    /* 0x02 */ u16 state;           /* the handler's step (r1058: 540 accesses by the prop handlers) */
    /* 0x04 */ Fixed pos[3];
    /* 0x10 */ Fixed vel[3];
    /* 0x1C */ s32 timer;           /* a countdown (436 accesses) */
    /* 0x20 */ struct Sprite *model;  /* its sprite (SpawnProp; r1087). Only SC05_008's ride particles of variants 2 and 3
                                       keep a ModelObj here (FreeProp reads the type word) */
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s16 work28;
    /* 0x2A */ u16 work2A;
    /* 0x2C */ Fixed work2C;        /* per kind: a word (s32 176), a pointer, or halves */
    /* 0x30 */ Fixed work30;        /* per kind */
    /* 0x34 */ Fixed work34;        /* per kind */
} Prop;                             /* 0x38 */

/*
 * A sprite record (names approved in r1092's sitting, 8 Dec 2026): one slot of the sprite pool (256 x 0x38 at
 * Work +0x65A8 = 0x800B5BD8, drawn by DrawAllSprites; AllocSpriteInRange 0x8001D074 hands out a slot, ResetSprite
 * 0x8001CF48 writes +0x00 = 2). Layout and roles from docs/structs_3.md 2 (r553 / r537); unk16 was held. Actor +0xCC /
 * +0xD0 hold one for the sprite kinds (StageActor.ext0 / ext1 stay void *: other kinds keep another actor there).
 */
typedef struct Sprite {
    /* 0x00 */ u16 type;            /* 2 = a sprite, 0 = free */
    /* 0x02 */ u16 kind;            /* the drawer, g_SpriteDrawFuncs[kind] (0-10; 0xB never drawn) */
    /* 0x04 */ u32 attr;            /* flag word: bit 31 hidden, 30 semi-transparent, 28-29 blend, 27 rotate */
    /* 0x08 */ s16 pos[3];          /* world or screen position (by kind) */
    /* 0x0E */ s16 depth;           /* tube depth (kind 5) */
    /* 0x10 */ s16 rot[3];          /* rotation */
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 scale[3];        /* 0x1000 = 1.0 */
    /* 0x1E */ u16 ring;            /* ring / inner-disc ratio and flags (shapes) */
    /* 0x20 */ void *data;          /* frame list / shape / tile list / glyph string / prim list */
    /* 0x24 */ u8 color[3];         /* colour, 0x80 each = neutral */
    /* 0x27 */ u8 clutRow;          /* CLUT row */
    /* 0x28 */ u16 texX;            /* the picture's VRAM x (StartSpriteAnim rewrites it per frame) */
    /* 0x2A */ u16 texY;            /* VRAM y */
    /* 0x2C */ u16 otBias;          /* OT entry or depth bias (by kind) */
    /* 0x2E */ s16 ofs[3];          /* screen / world offsets */
    /* 0x34 */ MATRIX *follow;      /* a matrix to follow (SetSpriteMatrixLinked) */
} Sprite;                           /* 0x38 */

/*
 * The room-task block (names approved in r1092's sitting, 8 Dec 2026) at g_EntryPoint (0x800AE6A8): the field
 * overlay runs its task function with it (ovl36 `t.fn[..](&g_EntryPoint)`) to enter and leave a room; each entry
 * record's +0x04 leave / +0x08 arrive task is such a function, a step machine on +0x15 (docs/collision.md 2.4 / 6.2,
 * docs/mode_overlays.md). Names already in matched C are kept (engine_80144B9C.c's StageReq: entry, flags, entryIdx,
 * entries, x / y / z / dir; ovl36's FieldTask: fn, step); unk10 and unk18 were held. g_EntryPoint itself keeps its
 * declarations in the files that use it (several local views).
 */
typedef struct RoomTask {
    /* 0x00 */ s32 queued;          /* the queued request (mode_overlays) */
    /* 0x04 */ void *entry;         /* the "return" record (normally &D_80078E50) */
    /* 0x08 */ s32 flags;           /* the active request; zero on a fresh load */
    /* 0x0C */ s32 (*fn)(struct RoomTask *t);  /* the task function */
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 step;             /* the task's step */
    /* 0x15 */ u8 subStep;          /* the task function's own sub-step (1,569 accesses by the stage tasks) */
    /* 0x16 */ u8 entryIdx;         /* 0xFF: D_80078E50 */
    /* 0x17 */ u8 reentry;          /* the re-entry flag (mode_overlays) */
    /* 0x18 */ u8 unk18;            /* set to 1 by StartExit */
    /* 0x19 */ u8 pad19[3];
    /* 0x1C */ s32 *entries;
    /* 0x20 */ u16 x;               /* where Musashi is placed (StartExit) */
    /* 0x22 */ u16 y;
    /* 0x24 */ u16 z;
    /* 0x26 */ u16 dir;
    /* 0x28 */ s32 timer;           /* a countdown the stage tasks set and step (666 accesses) */
} RoomTask;                         /* 0x2C known */

/* Animation script entry: value >= 0 shows `pose` for `value` frames; value < 0 is a command
   (-1 end/return, -2 stop, -3 call `pose` as a script, -4 jump, -5 replay previous, -50 marker). */
typedef struct AnimEntry {
    /* 0x00 */ void *pose;
    /* 0x04 */ s16 value;
    /* 0x06 */ s16 extra;
} AnimEntry;

/* Pose records, one per part. 12-byte form (CalcPartMatrices): translation and three 12-bit angles. */
typedef struct {
    /* 0x00 */ s16 t[3];
    /* 0x06 */ u16 a[3];
} PoseRec12;

/* 8-byte form: angles packed in nibbles of b0 plus b1/b2/a0, translation as signed bytes:
   a0 = rec.a0 & 0xFFF, a1 = (b0 & 0xF) << 8 | b1, a2 = (b0 & 0xF0) << 4 | b2. */
typedef struct {
    /* 0x00 */ u8 b0;
    /* 0x01 */ u8 b1;
    /* 0x02 */ u8 b2;
    /* 0x03 */ s8 t[3];
    /* 0x06 */ u16 a0;
} PoseRec8;

/* The movement routines' view of an object (MoveObject, MoveCollideOfs, TickTimer ...): every one of them is called with
   pool actors, so these are StageActor's fields at the same offsets (object_struct conflict 13; r380 keeps the view
   because those routines read hitData as a pointer) */
typedef struct {
    /* 0x00 */ u16 kind;
    /* 0x02 */ u16 state;
    /* 0x04 */ Fixed pos[3];
    /* 0x10 */ Fixed vel[3];
    /* 0x1C */ s32 timer;           /* a countdown (TickTimer) */
    /* 0x20 */ ModelObj *model;
    /* 0x24 */ u8 pad24[0x14];
    /* 0x38 */ Fixed prev[3];       /* the position before this frame's move (MoveCollideOfs) */
    /* 0x44 */ s32 accel[3];
    /* 0x50 */ s16 ofs[3];          /* added to the position given to the model (SyncModelPos) */
    /* 0x56 */ u8 pad56[2];
    /* 0x58 */ void *hitData;       /* the model's collision data (PathHitsModel) */
    /* 0x5C */ u16 hitState;        /* StageActor.hitState */
} Mover;

/*
 * Musashi's object at 0x80126B58 (g_Player): the shared header (+0x00..+0x23), then his own fields. Layout from
 * docs/object_struct.md section 3.4 (r273) with r286's corrections (docs/cloud_factcheck.md) and docs/musashi_state.md;
 * r380, 7 Nov 2026. His +0x00 is a state (docs/musashi_state.md's numbered table), not a kind. Fields named here have
 * a code use; unkXX keep their offset; padNN had no access in the census. +0x24C..+0x257 is 0 in every dump (r286).
 */
typedef struct Player {
    /* 0x000 */ u16 state;          /* his state: 0 standing, 1 moving, 2 jump, 3 fall ... (docs/musashi_state.md) */
    /* 0x002 */ u16 sub;            /* the step inside the state */
    /* 0x004 */ Fixed pos[3];
    /* 0x010 */ Fixed vel[3];       /* added to pos each move (bit 31 of status set while moving) */
    /* 0x01C */ s32 timer;          /* a countdown (func_80146E90 / func_80146E98) */
    /* 0x020 */ ModelObj *model;
    /* 0x024 */ s32 push[3];        /* a second velocity, set clamped per axis (func_80146DE8) */
    /* 0x030 */ u8 pad030[4];
    /* 0x034 */ s32 fallSpeed;      /* added to pos.y; func_801477E8 clamps it to +-0x1F0000 (others pass it) */
    /* 0x038 */ void *hitData;      /* his model's collision data (PathHitsModel); can carry flag bits (r286) */
    /* 0x03C */ u16 hitState;       /* bit 0: a hit noted this frame (HitPlayer); bit 15 is set by func_8014900C each
                                       update, so it is not a hit flag (r286) */
    /* 0x03E */ u16 hitCode;        /* the hit's code: bit 15, 0x4002, 0x800 set by attackers */
    /* 0x040 */ s16 hitDamage;      /* the damage of the hit (ActorSegmentDamagesPlayer) */
    /* 0x042 */ s16 hitAngle;       /* the facing of what hit him (ActorSegmentHitsPlayer) */
    /* 0x044 */ u32 status;         /* status and display flags: 0x30000000 all parts shown, 0x20000000, 0x10000000,
                                       0x400 / 0x20000 / 0x4 weapon rules (UpdateWeaponParts), 0xC0 face distance;
                                       0x1 guarding, 0x2 attacking, 0x4 Lumina thrown, 0x10 absorb phase (r286) */
    /* 0x048 */ s32 lastStatus;     /* status saved at the end of the frame (FinishPlayerFrame); UpdatePlayerPoints tests the 0x200 rise (r1072) */
    /* 0x04C */ u8 updateMode;       /* 0 the normal update, 1 UpdatePlayerNoVertical (RunPlayerUpdateMode; r1072) */
    /* 0x04D */ u8 updatePhase;     /* index of D_8018FB9C: 1 runs his state update, 2 stops it (BeginScene, EndScene;
                                       r286: was sceneMark) */
    /* 0x04E */ u8 state4E;         /* small state byte: RunStateHandler4E calls table[state4E - 1]; ovl36 tests it */
    /* 0x04F */ u8 handler4F;       /* index of the handler table D_8018F8A8 (func_80158880) */
    /* 0x050 */ s32 travel[3];      /* += vel each frame, cleared together (func_8015AE2C, M) */
    /* 0x05C */ s32 gliding;        /* 1 while the Sky Scroll glide holds (technique 6, Cross held, falling; r1072) */
    /* 0x060 */ s16 scaleA[3];      /* set to 0x1000 together (a scale, M) */
    /* 0x066 */ s16 unk66;
    /* 0x068 */ s16 scaleB[3];      /* 0x1000 at stage set-up (M) */
    /* 0x06E */ u8 pad06E[2];
    /* 0x070 */ s16 scaleC[3];      /* 0x1000 at stage set-up (M) */
    /* 0x076 */ u8 pad076[2];
    /* 0x078 */ s16 platformPos[3];  /* the point traced on the platform under him (KeepPlatformStill; r1072) */
    /* 0x07E */ u16 flags7E;        /* bit 2: SetPlayerFlag7E2 / ClearPlayerFlag7E2 (r1072) */
    /* 0x080 */ u8 pad080[8];
    /* 0x088 */ s16 respawn[3];     /* the position he is put back to (M) */
    /* 0x08E */ u8 pad08E[2];
    /* 0x090 */ SVECTOR respawnPrev;  /* the previous respawn point (M) */
    /* 0x098 */ SVECTOR lastPos;    /* his position at the end of the update (UpdatePlayer; r1072) */
    /* 0x0A0 */ s16 returnPoint[3];  /* the safe spot EaseToReturnPoint eases him back to (r1072) */
    /* 0x0A6 */ u8 pad0A6[2];
    /* 0x0A8 */ u8 blink;           /* invulnerability blink: 0x20 after a hit, odd frames hidden (M) */
    /* 0x0A9 */ u8 padType;          /* GetPadTypeAlt: 0x41 digital, 0x53 / 0x73 analog (ReadObjPad; r1072) */
    /* 0x0AA */ u16 padHeld;        /* held buttons, game order (R1 0x0008, Triangle 0x0010, Cross 0x0040, Square
                                       0x0080); r286 from func_80148648 */
    /* 0x0AC */ u16 padPressed;     /* pressed buttons, same order */
    /* 0x0AE */ u8 stick[2];         /* stick x, y (pad bytes 4, 5); 0x8080 centred (r1072) */
    /* 0x0B0 */ s32 *animTable;     /* his animations by number */
    /* 0x0B4 */ s32 anim;           /* the animation playing */
    /* 0x0B8 */ u16 animStatus;     /* 0x8000: the animation has ended (M) */
    /* 0x0BA */ s16 animTimer;
    /* 0x0BC */ u8 animIndex;
    /* 0x0BD */ u8 animStart;
    /* 0x0BE */ u8 abilWork0;        /* work bytes of the button-ability template, cleared with abilStep (r1072) */
    /* 0x0BF */ u8 abilWork1;
    /* 0x0C0 */ u8 pad0C0[8];
    /* 0x0C8 */ u32 face;           /* face word (FaceSet); bit 0x40000000 = copy from the face rect table */
    /* 0x0CC */ s32 *faceTable;     /* face scripts by number (StartFace) */
    /* 0x0D0 */ s32 *faceScript;    /* the face script playing */
    /* 0x0D4 */ u16 faceTimer;
    /* 0x0D6 */ u16 faceTimer2;
    /* 0x0D8 */ u8 faceIndex;
    /* 0x0D9 */ u8 faceStart;
    /* 0x0DA */ u8 clankSePlayed;    /* PlayClankSeOnce (r1072) */
    /* 0x0DB */ u8 pad0DB;
    /* 0x0DC */ u8 motionBlend;      /* the blend frames a motion starts with (r1072) */
    /* 0x0DD */ u8 lastHit;         /* the low byte of the last hit code (M) */
    /* 0x0DE */ u8 prevState;       /* his state (+0x00) when the current step began (M) */
    /* 0x0DF */ u8 unkDF;
    /* 0x0E0 */ SVECTOR hitP0;      /* the hit's two points */
    /* 0x0E8 */ SVECTOR hitP1;
    /* 0x0F0 */ u16 takenCode;      /* hitCode when the hit is taken (M) */
    /* 0x0F2 */ s16 takenDamage;    /* hitDamage when the hit is taken (M) */
    /* 0x0F4 */ s16 takenAngle;     /* hitAngle when the hit is taken (M) */
    /* 0x0F6 */ s16 mightyStrikeScale; /* body part 25 scale: 0x19EB in Mighty Strike, else 0x1000 (r1072) */
    /* 0x0F8 */ u8 pad0F8[8];
    /* 0x100 */ s16 tiltRot[3];      /* the model tilt angles (SmoothTiltUpVector, BuildTiltedMatrix; r1072) */
    /* 0x106 */ u8 pad106[2];
    /* 0x108 */ s16 tiltRotTarget[3]; /* the angles tiltRot eases toward (r1072) */
    /* 0x10E */ u8 pad10E[2];
    /* 0x110 */ u8 pad110[8];
    /* 0x118 */ s16 tiltUp[3];       /* the smoothed up vector (r1072) */
    /* 0x11E */ u8 pad11E[2];
    /* 0x120 */ SVECTOR tiltNormal; /* the ground / wall normal it eases toward (r1072) */
    /* 0x128 */ s16 tiltAdd[3];      /* added to the normal while tiltAddOn is set (r1072) */
    /* 0x12E */ s16 tiltAddOn;
    /* 0x130 */ s16 rotOverride[3];  /* drawn pitch / yaw / roll replacing the model's (BuildTiltedMatrix; r1072) */
    /* 0x136 */ u16 rotOverrideMask; /* 1 pitch, 2 yaw, 4 roll (r1072) */
    /* 0x138 */ s16 posOfs[4];      /* an offset added to his position (M) */
    /* 0x140 */ SVECTOR groundPush; /* SetGroundPush; .pad (+0x146) set, cleared each frame (r1072) */
    /* 0x148 */ u8 pad148[0xC];
    /* 0x154 */ s16 focus[3];       /* the point the camera follows */
    /* 0x15A */ s16 focusHold;      /* nonzero: the camera focus is not refreshed this frame (r1072) */
    /* 0x15C */ s16 point[3];       /* another point of his (objects turn to it, HeadingToTarget) */
    /* 0x162 */ s16 pointUnset;     /* nonzero: that point is not set (DistSqToTarget) */
    /* 0x164 */ SVECTOR lastModelRot; /* the model rotation copied each frame (UpdatePlayerPoints; r1072) */
    /* 0x16C */ u16 surface;        /* the surface code under him (0x15 climbable wall; r1072) */
    /* 0x16E */ u16 targetClass;    /* the targeted actor's class (its +0x75; M) */
    /* 0x170 */ struct StageActor *pushBlock;  /* the block he pushes (kind 9; r1072) */
    /* 0x174 */ struct StageActor *platform;  /* the actor he stands on (r1072) */
    /* 0x178 */ struct StageActor *carried;  /* a carried object (r286, docs/musashi_state.md; M) */
    /* 0x17C */ struct StageActor *pole;  /* the pole he holds (kind 0xB; r1072) */
    /* 0x180 */ struct StageActor *target;  /* an actor whose model's facing is read (M) */
    /* 0x184 */ s32 absorbResult;   /* Assimilation: the ability won (low byte), bit 31 failed (r1072) */
    /* 0x188 */ s16 absorbCount;    /* Assimilation's absorb counter (r286: was a "squash target") */
    /* 0x18A */ s16 absorbTimer;    /* the Fusion throw's stuck time, ends the absorb at 0x80 (r1072) */
    /* 0x18C */ struct StageActor *grabbed;  /* the grabbed actor (kind 0x10; r1072) */
    /* 0x190 */ s32 unk190;
    /* 0x194 */ u16 targetId;       /* an actor's id (M) */
    /* 0x196 */ u8 loadedAbility;    /* the ability whose package is loaded (r1072) */
    /* 0x197 */ u8 abilStep;        /* the step of the button-ability template (include/abil.h; M) */
    /* 0x198 */ s32 message;        /* the message window handle (OpenMessage; r1072) */
    /* 0x19C */ u8 pad19C[4];
    /* 0x1A0 */ u8 newAbility;       /* the ability to load and hold next (r1072) */
    /* 0x1A1 */ u8 pad1A1[3];
    /* 0x1A4 */ struct StageActor *exitActor;  /* TakeActorExit reads its exit record (r1072) */
    /* 0x1A8 */ u8 toggles[4];      /* +0x1A8 / +0x1AB toggled with ^= 1, +0x1AA a step (L) */
    /* 0x1AC */ s32 sleepTimer;     /* the forced-sleep timer (StartSleepHit 0x3C0000; r1072) */
    /* 0x1B0 */ s32 mirrorTimer;    /* updates of mirrored controls left (r549, r1072) */
    /* 0x1B4 */ s32 mirrorMotion;   /* the motion played while mirrored (r1072) */
    /* 0x1B8 */ s16 stunScale[2];    /* Stun's part scales: parts 22 and 8 (r755, r1072) */
    /* 0x1BC */ u8 poleRegrabTimer;
    /* 0x1BD */ u8 barRegrabTimer;
    /* 0x1BE */ u8 wallClimbCooldown;
    /* 0x1BF */ u8 areaKeep;
    /* 0x1C0 */ u8 attackHit;        /* an attack point hit this swing (r1072) */
    /* 0x1C1 */ u8 pad1C1;
    /* 0x1C2 */ u8 actionSignal;     /* SetPlayerByte1C2 -> the action scripts' WaitSignal (r1072) */
    /* 0x1C3 */ u8 unk1C3;           /* set while attacking, cleared when weakened starts (held, r1072) */
    /* 0x1C4 */ u8 crestArmed;
    /* 0x1C5 */ u8 talkRequest;
    /* 0x1C6 */ u8 flightMode;
    /* 0x1C7 */ u8 unk1C7;           /* SetObjByte1C7 / GetPlayerByte1C7 (held, r1072) */
    /* 0x1C8 */ s16 techniqueTimer; /* the selected scroll technique runs while nonzero (r1072) */
    /* 0x1CA */ s16 unk1CA[4];       /* only cleared (CancelTechnique; held, r1072) */
    /* 0x1D2 */ u8 pad1D2[2];
    /* 0x1D4 */ s32 unk1D4[2];
    /* 0x1DC */ s32 doubleTap;      /* buttons pressed twice within the window (r1072) */
    /* 0x1E0 */ s32 doubleTapLast;
    /* 0x1E4 */ s16 doubleTapTimer;
    /* 0x1E6 */ s16 doubleTapWindow;
    /* 0x1E8 */ void **unk1E8;      /* a handler table */
    /* 0x1EC */ u8 pad1EC[4];
    /* 0x1F0 */ void **hitHandlers;  /* the hit-kind handler table (RunHitHandler; r1072) */
    /* 0x1F4 */ s32 events;         /* the PlayerEvent bits, cleared each update (r1072) */
    /* 0x1F8 */ u32 action;         /* the action handler: & 0x80FFFFFF the function; flags 0x01 / 0x02 / 0x04 / 0x08 /
                                       0x10000000 (r286) */
    /* 0x1FC */ s32 *actionScript;  /* its script (func_8016EFC8) */
    /* 0x200 */ s32 actionTimer;    /* a countdown, true at 0 */
    /* 0x204 */ s32 action204;      /* cleared with the handler (M) */
    /* 0x208 */ s32 action208;
    /* 0x20C */ s16 action20C;
    /* 0x20E */ s16 action20E;
    /* 0x210 */ s16 action210[2];
    /* 0x214 */ u8 phase;           /* the action's phase: NextPhase, SetPhase; handlers dispatch on it */
    /* 0x215 */ u8 phaseSub1;       /* BumpSub1 */
    /* 0x216 */ u8 phaseSub2;       /* BumpSub2 */
    /* 0x217 */ u8 phaseEnd;        /* 1 / 2 (M) */
    /* 0x218 */ u8 action218;       /* the third argument of func_8016ED8C (M) */
    /* 0x219 */ u8 pad219[3];
    /* 0x21C */ s32 crestEvent;     /* the record the crest object passed (r286: was nextAction; M) */
    /* 0x220 */ u8 hideSys;          /* the three hide bytes ApplyPlayerHidden ORs (r1072) */
    /* 0x221 */ u8 hideScene;
    /* 0x222 */ u8 hideHit;
    /* 0x223 */ u8 airActionLock;    /* r549 (r1072) */
    /* 0x224 */ u8 pad224[0x10];
    /* 0x234 */ s32 abilPos[3];     /* a second position, += vel (M) */
    /* 0x240 */ s32 airJumps;       /* double jumps used this jump (r1072) */
    /* 0x244 */ u16 savedPos[3];    /* his position saved, later copied to respawn (M) */
    /* 0x24A */ s16 unk24A;
    /* 0x24C */ u8 pad24C[0xC];     /* 0 in every dump (r286); 0x80126DB0 is a separate record */
} Player;                           /* 0x258 */
extern Player g_Player;       /* Musashi */

#endif
