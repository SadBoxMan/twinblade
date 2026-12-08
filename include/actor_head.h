/* StageActor +0x000..+0x0CB: the fields every actor has (included inside the structs of game.h and actor_kinds.h) */
    /* 0x000 */ u16 kind;           /* index into the room's kind table D_8011DB08 (room record +0x60, 0x3DC handlers);
                                       0 = free slot (InitSpawnedActor, UpdateActors, FindFreeActorAfter) */
    /* 0x002 */ u16 state;          /* the kind's state: its handler indexes its own table with it; 0 = set-up, run
                                       inside the spawn call; SetState sets it, NextState steps it */
    /* 0x004 */ Fixed pos[3];       /* 16.16 */
    /* 0x010 */ Fixed vel[3];       /* added to pos by MoveObject (0x8012AD80); 16.16 like pos, many kinds read the
                                       integer halves (.h.i) as s16 (r1058: Fixed on LuciDin's yes, was s32) */
    /* 0x01C */ s32 timer;          /* a countdown: TickTimer (0x8012BEE8), TickTimerReload, SetMoverTimer */
    /* 0x020 */ ModelObj *model;    /* the drawn model; UpdateActors writes pos + ofs into it each frame */
    /* 0x024 */ s32 work24[4];      /* per kind: no engine use; nonzero on kinds 0x2F, 0x24, 0x16, 0x76, 0x15 (r286) */
    /* 0x034 */ u16 stateCount;     /* restarted by SetState / NextState, stepped only by IncCounter (r286: not a
                                       frame clock) */
    /* 0x036 */ u16 id;             /* serial from g_NextActorId (D_801270C4) at spawn, never 0; linked actors keep a
                                       copy and free themselves when it changes */
    /* 0x038 */ Fixed prev[3];      /* = pos, set by UpdateActors right before the kind's handler runs */
    /* 0x044 */ s32 accel[3];       /* added to vel by MoveObject; 0xC000 / 0x18000 in accel[1] is gravity
                                       (object_struct conflict 2: the display word at +0x44 is Musashi's) */
    /* 0x050 */ s16 ofs[3];         /* added to pos for the model each frame */
    /* 0x056 */ u8 pad056[2];       /* no access; 0 in every live actor (r286) */
    /* 0x058 */ u32 hitData;        /* hit box address with a flag nibble on top (0x60000000 at set-up) */
    /* 0x05C */ u16 hitState;       /* bit 0 a hit is waiting (UpdateActors' first pass starts the reaction from it;
                                       pickups: touched), bit 14 immune, bit 15 hittable (SetHittable / 68) */
    /* 0x05E */ u16 hitCode;        /* low byte = the hit's type, index of the reaction step table D_80190D5C;
                                       0xB forces a BP drop, 0xC adds rumble, 0x1D records hitPos (r286: no serial) */
    /* 0x060 */ s16 hitDamage;      /* damage of the waiting hit */
    /* 0x062 */ s16 hitAngle;       /* the hit's direction; the model turns to it + 0x800 */
    /* 0x064 */ struct StageActor *parent;  /* the spawner (SpawnActor*), else NULL; SpawnHeadMarkerOnPlayer stores Musashi */
    /* 0x068 */ struct SpawnDef *def;  /* the spawn row (NULL with a parent); may dangle: SpawnActor builds the def on
                                       its stack (r286: 4 511 live actors hold a scratchpad address) */
    /* 0x06C */ struct StageActor *link;   /* next actor of a chain: SetActorChainScale scales every linked actor */
    /* 0x070 */ s16 param;          /* def.unk8, the per-instance argument of the kind (variant, size, message) */
    /* 0x072 */ u16 animFlags;      /* 0x4000 wrapped, 0x2000 marker passed, 0x0400 / 0x0200 direction, 0x1000 keep
                                       running when D_801270C0 != 1, 0x8000 came from a spawn row; def.flags & 0xF7FF */
    /* 0x074 */ u8 unk74;           /* picks CarryPlayerExact (nonzero) or CarryPlayerClipped (CarryPlayer) */
    /* 0x075 */ u8 targetClass;     /* written by kinds, read by Musashi's targeting (his +0x16E); the classes'
                                       meaning is Unconfirmed */
    /* 0x076 */ s16 hp;             /* hit points: init->hp, x1.5 when D_80078EAE is 0; <= 0 starts defeat step 0xC */
    /* 0x078 */ struct ActorInit *init;  /* the kind's record; D_80190D1C until set-up */
    /* 0x07C */ s16 hitPos[3];      /* where it was when hit (hit code 0x1D, TakeDamage) */
    /* 0x082 */ u16 hitFlags;       /* bit 0: the hit finished it (TakeDamage) */
    /* 0x084 */ s16 unk84;          /* per kind: a counter (sc01_077) */
    /* 0x086 */ u16 unk86;          /* per kind: flag bits 1 and 2 (sc01_077) */
    /* 0x088 */ s16 origin[3];      /* where it was spawned */
    /* 0x08E */ u8 pad08E[2];       /* no access; 0 in every live actor (r286) */
    /* 0x090 */ struct AnimEntry *script;   /* current animation script (AnimTick, SetScript) */
    /* 0x094 */ s32 index;          /* current entry */
    /* 0x098 */ s16 animTimer;      /* frames left on the current pose */
    /* 0x09A */ s16 retIndex;       /* return entry of a called script (-3) */
    /* 0x09C */ struct AnimEntry *retScript;
    /* 0x0A0 */ u8 unkA0[4];        /* no code use found; nonzero only on kind 0x5B (r286) */
    /* 0x0A4 */ s32 unkA4;          /* per kind (sc02_000 / sc02_003) */
    /* 0x0A8 */ u16 unkA8;          /* per kind (sc02_000 / sc02_003) */
    /* 0x0AA */ s16 shrinkTimer;    /* a countdown: TickShrinkTimer steps it and scales the model (and the link chain)
                                       to 0x700/0x1000 while it runs; SegmentHitsPlayer ignores the actor's attacks
                                       while nonzero; at 0 a hit code 0x1E is cleared */
    /* 0x0AC */ s16 heightAdd;      /* added to a linked object's height (TimedGlide) */
    /* 0x0AE */ u16 hitMask;        /* bit 0: left out of the area hit; kinds write -1 / 0 */
    /* 0x0B0 */ s32 step;           /* the reaction step running (SetReactionStep, table D_8018D9DC) */
    /* 0x0B4 */ u32 reactMask;      /* which reaction steps apply: 1, 4, 8, 0x80, 0x100 ... 0x40000 (r286: a mask) */
    /* 0x0B8 */ u8 pad0B8[4];       /* no actor access; 0 in every live actor (r286) */
    /* 0x0BC */ s32 *params;        /* key / value pairs (FindParam; key 0xD continues at a pointer): hooks,
                                       scripts, sounds, the drop */
    /* 0x0C0 */ u8 reactive;        /* nonzero: takes part in hits and reactions (UpdateActors' hit pass) */
    /* 0x0C1 */ u8 react;           /* reaction state; with reactive, RunReaction runs instead of the kind;
                                       0x11 stops AnimTick; EndReaction clears it */
    /* 0x0C2 */ u8 reactMode;       /* 0: the recoil ends with the script, 1: with the timer */
    /* 0x0C3 */ u8 reactBits;       /* bit 0 set / tested by kinds and the reaction code */
    /* 0x0C4 */ u32 reactOpts;      /* bit 1: no damage, hooks only; bit 2: a param script 8 / 0xB / 0x20 plays */
    /* 0x0C8 */ u8 hitFx[2];        /* nonzero: a hit calls func_8002A520 / func_8002A790 (EXE; TakeDamage) */
    /* 0x0CA */ u8 pad0CA[2];       /* no access; 0 in every live actor (r286) */
