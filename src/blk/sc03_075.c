#include "common.h"
#include "gte.h"
#include "psyq.h"
#define AF(p, T, off) (*(T *)((u8 *)(p) + (off)))

typedef struct { s16 field_0, field_2, field_4, field_6; } struct_8_4;
typedef struct { s16 field_0[6]; } struct_C_3;
typedef struct { s16 field_0[3][3]; s16 field_12; s32 field_14[3]; } struct_20_3;
typedef struct { u32 field_0; u32 field_4; u32 field_8; u32 field_C; u32 *field_10; } struct_14_2;
typedef struct { s32 field_0; s32 field_4; s32 field_8; s32 field_C; s32 field_10; s32 field_14; s32 field_18; } struct_1C;
typedef struct { s16 field_0, field_2; } struct_4_2;
typedef struct { struct_4_2 field_0; s16 field_4; s16 field_6; struct_4_2 field_8; s32 field_C; s32 field_10; s32 field_14; s32 field_18; } struct_1C_2;
typedef struct { s32 field_0, field_4, field_8; } struct_C_4;
typedef struct { s16 field_0, field_2, field_4, field_6; } struct_8_5;
typedef struct { u16 field_0[6]; } struct_C_5;
typedef struct { u16 field_0, field_2, field_4, field_6; } struct_8_6;
typedef struct { u8 field_0, field_1, field_2, field_3; } struct_4_3;
typedef struct { struct_8_6 field_0; struct_8_6 field_8; struct_4_3 field_10; struct_4_3 field_14; s32 field_18; } struct_1C_3;
typedef struct { s16 field_0[3][3]; s32 field_14[3]; } struct_20_4;
typedef struct { s16 field_0, field_2, field_4, field_6; } struct_8_7;
typedef struct { struct_8_7 field_0[4]; struct_4_3 field_20[4]; s32 field_30; } struct_34_2;
typedef struct { u16 field_0; s16 field_2; s16 field_4; s16 field_6; s32 field_8; s32 field_C; } struct_10;
typedef struct { s16 field_0, field_2, field_4, field_6; u8 field_8, field_9; s16 field_A; struct_10 field_C[16]; } struct_10C_2;
typedef struct { s32 field_0; s32 field_4; s32 field_8; s16 field_C; s16 field_E; s32 field_10[2]; s32 field_18; s32 field_1C; s32 field_20; } struct_24;
typedef struct { s32 field_0, field_4, field_8, field_C; } struct_10_2;
typedef struct { u32 *field_0; u8 field_4[0x10]; } struct_14_3;
typedef struct { u8 field_0[0x14]; } struct_14_4;
typedef struct { unsigned field_0_b0 : 24; unsigned field_3_b0 : 8; } struct_4_4;
typedef struct { struct_C_5 field_0[9]; } struct_6C;
typedef struct { s32 field_0, field_4, field_8, field_C; } struct_10_3;
typedef struct { s16 field_0, field_2, field_4, field_6; } struct_8_8;
typedef struct { s32 field_0, field_4, field_8, field_C; } struct_10_4;
typedef struct { s16 field_0[3][3]; s32 field_14[3]; } struct_20_5;
typedef struct { u8 field_0, field_1, field_2, field_3; } struct_4_5;
typedef struct { struct_8_8 field_0[4]; struct_4_5 field_20[4]; s32 field_30; } struct_34_3;
typedef struct { s32 field_0, field_4, field_8; } struct_C_6;
typedef struct { s16 field_0[3][3]; s32 field_14[3]; } struct_20_6;
typedef struct { s16 field_0, field_2, field_4, field_6; } struct_8_9;
typedef struct { s16 field_0, field_2, field_4, field_6; s16 field_8, field_A, field_C, field_E; s32 field_10; } struct_14_5;
typedef struct { struct_8_4 field_0[4]; s32 field_20, field_24, field_28, field_2C, field_30, field_34; } struct_38;
typedef struct { s16 field_0; s16 field_2[5]; } struct_C_7;
typedef struct { u8 field_0; u8 field_1[11]; } struct_C_8;
typedef struct { u32 field_0; u32 field_4; s16 field_8, field_A; u8 field_C, field_D; u16 field_E; s16 field_10, field_12; } struct_14_6;
typedef struct { s8 field_0; u8 field_1; } struct_2;
typedef struct { u16 field_0; } struct_2_2;
typedef struct { u32 field_0; u8 field_4, field_5, field_6, field_7; s16 field_8, field_A; u8 field_C, field_D, field_E, field_F; s16 field_10, field_12; u8 field_14, field_15, field_16, field_17; s16 field_18, field_1A; u8 field_1C, field_1D, field_1E, field_1F; s16 field_20, field_22; } struct_24_2;
typedef struct { s32 field_0; } struct_4_6;
typedef struct { u8 field_0, field_1, field_2, field_3; } struct_4_7;
typedef struct { u8 field_0[8]; } struct_8_10;
typedef struct { s16 field_0[3][3]; s32 field_14[3]; } struct_20_7;
typedef void (*type_2)();
typedef struct { u8 field_0[0x18]; struct_20_4 field_18; } struct_38_2;
typedef struct { s32 field_0[4]; } struct_10_5;
typedef struct { struct_10_5 field_0, field_10, field_20; } struct_30_2;
typedef struct { u8 field_0[0x34]; } struct_34_4;
typedef struct { u8 field_0[0x10]; struct_4_2 field_10[12]; } struct_40;
typedef struct { u32 field_0; u32 field_4; } struct_8_11;
typedef struct { u8 field_0[0x10]; struct_4_2 field_10[13]; } struct_44;
typedef union { s32 m0; struct_4_2 m1; } union_4_2;
typedef struct { s16 field_0, field_2, field_4, field_6, field_8; u16 field_A; s16 field_C, field_E; s32 field_10; } struct_14_7;
typedef struct { u32 field_0_b0 : 24; u32 field_3_b0 : 8; } struct_4_8;
typedef struct { s16 field_0[3][3]; s32 field_14[3]; } struct_20_8;
typedef struct { struct_4_8 field_0; u8 field_4, field_5, field_6, field_7; s16 field_8, field_A, field_C, field_E, field_10, field_12, field_14, field_16; } struct_18;
typedef struct { unsigned field_0_b0 : 31; unsigned field_3_b7 : 1; } struct_4_9;
typedef struct { struct_8_7 field_0[4]; s32 field_20[4]; s32 field_30; s32 field_34; u8 field_38; } struct_3C;
typedef struct { s32 field_0[4]; } struct_10_6;
typedef struct { s32 field_0; u8 field_4[8]; } struct_C_9;
typedef struct { s32 field_0; s32 field_4; } struct_8_12;
typedef void (*type_3)(void);
typedef struct { s32 field_0; s32 field_4; s32 field_8; s8 field_C; s8 field_D; s8 field_E; } struct_10_7;
typedef struct { u32 *field_0; s32 field_4[4]; } struct_14_8;
typedef struct { s32 field_0[0x95]; } struct_254;
typedef struct { s16 field_0; s16 field_2; s16 field_4[8]; s16 *field_14[8]; } struct_34_5;
typedef struct { s16 field_0, field_2, field_4; } struct_6;
typedef struct { s16 field_0, field_2; s32 field_4; } struct_8_13;
typedef struct { struct_8_4 field_0[3]; struct_4_3 field_18[3]; s32 field_24; } struct_28_2;
typedef struct { u8 *field_0; u32 field_4; u32 field_8; u32 field_C; u32 field_10; u32 *field_14; u32 *field_18; } struct_1C_4;
typedef struct { s32 field_0; s32 field_4; s32 field_8; s32 field_C; s32 field_10; s32 field_14; } struct_18_2;
typedef struct { s16 field_0[3][3]; s16 field_12; s32 field_14[3]; } struct_20_9;
typedef struct { s16 field_0, field_2; s32 field_4; } struct_8_14;
typedef struct { s32 field_0; s32 field_4; } struct_8_15;
typedef struct { u16 field_0, field_2, field_4, field_6; } struct_8_16;
typedef struct { s16 field_0[3][3]; s32 field_14[3]; } struct_20_10;
typedef struct { u8 field_0[0x18]; struct_20_10 field_18; } struct_38_3;
typedef struct { u16 field_0[6]; } struct_C_10;
typedef struct { u16 field_0, field_2, field_4, field_6; } struct_8_17;
typedef struct { s16 field_0, field_2, field_4, field_6, field_8, field_A, field_C, field_E; s32 field_10; } struct_14_9;
typedef struct { u8 field_0[4]; } struct_4_10;
typedef struct { s16 field_0; } struct_2_3;
typedef struct { s16 field_0, field_2; u16 field_4; s16 field_6; } struct_8_18;
typedef struct { u16 field_0; u16 field_2; u8 field_4[28]; } struct_20_11;
typedef struct { u8 field_0; } struct_1;
typedef struct { s8 field_0; u8 field_1; } struct_2_4;
typedef struct { u32 *field_0; u8 field_4[8]; u32 *field_C; u8 field_10[4]; } struct_14_10;
typedef struct { u16 field_0; } struct_2_5;
typedef struct { u32 field_0; u32 field_4; s16 field_8, field_A; u8 field_C, field_D; u16 field_E; s16 field_10, field_12; } struct_14_11;
typedef struct { s16 field_0, field_2; } struct_4_12;
typedef struct { char *field_0; s32 field_4; } struct_8_19;
typedef struct { u32 field_0, field_4, field_8, field_C; u32 *field_10; } struct_14_12;
typedef struct { s32 field_0[0x29]; } struct_A4;
extern u8 D_sc03_075_801F045C;
extern void StartFade();
extern void func_80175414();
extern s32 D_80126B10;

s32 func_sc03_075_801EF47C(u8 *arg0) {
    D_80126B10 = &D_sc03_075_801F045C;
    StartFade(0);
    func_80175414();
    AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    return 0;
}

typedef struct {
    u32 field_0;
    u8 field_4, field_5, field_6, field_7;
    s16 field_8, field_A;
    u8 field_C, field_D;
    u16 field_E;
    s16 field_10, field_12;
    u8 field_14, field_15;
    u16 field_16;
    s16 field_18, field_1A;
    u8 field_1C, field_1D;
    u16 field_1E;
    s16 field_20, field_22;
    u8 field_24, field_25;
    u16 field_26;
} struct_28;
typedef struct {
    s16 field_0; u8 field_2[0xC]; s16 field_E; u8 field_10[0x20];
    struct_2_3 field_30[8];
    union { s16 m0[8]; struct_2_3 m1[8]; } field_40;
} struct_50_2;
extern s32 FadeStep();

s32 func_sc03_075_801EF4D4(void) {
    return (FadeStep(0) & 0xFFFF) != 0;
}

extern void StartPlayerAction();
void func_sc03_075_801EF798(u8 *arg0);

s32 func_sc03_075_801EF4F8(u8 *arg0) {
    StartPlayerAction((s32) func_sc03_075_801EF798, 0x01000000);
    AF(arg0, s32, 0x28) = 0x10;
    AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    return 0;
}

extern void StartMapChangeFade();
extern void PlaySoundId();
extern void ClearTimeChime();
extern s32 GetVar();
extern void SoundCmd1();

s32 func_sc03_075_801EF544(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = AF(arg0, s32, 0x28) - 1;
    AF(arg0, s32, 0x28) = temp_v0;
    if (temp_v0 == -1) {
        StartMapChangeFade();
        PlaySoundId(0x1C, 0);
        ClearTimeChime();
        if (!(GetVar(0xCE) & 0xFF)) {
            PlaySoundId(0x1D, 0);
            SoundCmd1(1);
        }
        AF(arg0, u8, 0x15) = (u8) (AF(arg0, u8, 0x15) + 1);
    }
    return 0;
}

extern void StepMapChangeFade();

void func_sc03_075_801EF5D4(void) {
    StepMapChangeFade();
}

extern void (*D_sc03_075_801F0400[])();

void func_sc03_075_801EF5F4(u8 *arg0) {
    D_sc03_075_801F0400[AF(arg0, u8, 0x15)]();
}

extern void (*D_sc03_075_801F0408[])();

void func_sc03_075_801EF630(u8 *arg0) {
    D_sc03_075_801F0408[AF(arg0, u8, 0x15)]();
}

extern void (*D_sc03_075_801F048C[])();
void func_sc03_075_801EF66C(u8 *arg0);

void func_sc03_075_801EF66C(u8 *arg0) {
    D_sc03_075_801F048C[AF(arg0, u8, 0x214)]();
}

extern void NextPhase();
extern void func_80175414();

void func_sc03_075_801EF6A8(s32 arg0) {
    NextPhase(arg0);
    func_80175414();
}

extern u8 D_sc03_075_801EF46C;
extern s32 WalkToPoint();

void func_sc03_075_801EF6D0(u8 *o) {
    struct_8_10 v;

    v = *(struct_8_10 *)&D_sc03_075_801EF46C;
    if (WalkToPoint(o, &v) != 0) {
        NextPhase(o);
    }
}

extern u8 D_sc03_075_801F045C;
extern s32 TestPadAll();
extern void RequestMapChange();

void func_sc03_075_801EF738(s32 arg0) {
    if ((TestPadAll(0, 0, 0x80) << 0x10) != 0) {
        RequestMapChange((s32) &D_sc03_075_801F045C);
        NextPhase(arg0);
    }
}

void func_sc03_075_801EF790(void) {
}

extern void (*D_sc03_075_801F049C[])();
void func_sc03_075_801EF798(u8 *arg0);

void func_sc03_075_801EF798(u8 *arg0) {
    D_sc03_075_801F049C[AF(arg0, u8, 0x214)]();
}

typedef struct {
    s16 field_0; u8 field_2[0xC]; s16 field_E; u8 field_10[0xC];
    u8 field_1C[0x24]; s16 field_40[3];
} struct_46;

void func_sc03_075_801EF7D4(s32 arg0) {
    NextPhase(arg0);
}

extern u8 D_sc03_075_801EF474;

void func_sc03_075_801EF7F4(u8 *o) {
    struct_8_10 v;

    v = *(struct_8_10 *)&D_sc03_075_801EF474;
    if (WalkToPoint(o, &v) != 0) {
        NextPhase(o);
    }
}

void func_sc03_075_801EF85C(void) {
}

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
extern s16 D_801274E8;
extern s16 D_801274EA;
extern s16 D_801274EC;
extern void SetCameraUpdate();
void func_sc03_075_801EF928(s32 arg0);
extern void SnapCamera();

void func_sc03_075_801EF864(void) {
    g_CameraProjTarget = 0x190;
    g_CameraProj = 0x190;
    g_CameraDistTarget = 0x82;
    g_CameraAngleTarget = 0xFB1;
    D_8012696A = 0x7C7;
    D_8012696C = 0;
    g_CameraOfsTarget = 0;
    D_80126978 = -0x36;
    D_8012697A = 0;
    SetCameraUpdate((s32) func_sc03_075_801EF928, 0);
    func_sc03_075_801EF928((s32) &g_Camera);
    SnapCamera((s32) &g_Camera);
    D_801274EA = -0x82;
    D_801274E8 = 0;
    D_801274EC = -0x1B0;
}

extern void (*D_sc03_075_801F04A8[])();

void func_sc03_075_801EF928(s32 arg0) {
    D_sc03_075_801F04A8[AF(arg0, u8, 4)]();
}

extern s16 D_801274E8;
extern void func_sc03_075_801EF98C();

void func_sc03_075_801EF964(s32 arg0) {
    func_sc03_075_801EF98C(arg0, (s32) &D_801274E8);
}

extern u8 g_Player;
extern u16 D_sc03_075_801F04B0[];
extern s16 D_sc03_075_801F04AC[];
extern s32 GetObjPadPressed();
extern s32 EaseValue();
extern s32 EaseAngle();
extern void LocalToWorld();

void func_sc03_075_801EF98C(u8 *o, s16 *p) {
    MATRIX m;
    SVECTOR v;
    SVECTOR r;

    if (GetObjPadPressed(&g_Player) & 3) {
        o[5] = (o[5] + 1) & 1;
        AF(o, s32, 0xC) = D_sc03_075_801F04AC[o[5]];
        AF(o, u16, 0x2E) = D_sc03_075_801F04B0[o[5]];
    }
    AF(o, s32, 8) = (s16) EaseValue(AF(o, s16, 8), AF(o, s16, 0xC), 10);
    AF(o, s32, 0x10) = (s16) EaseValue(AF(o, s16, 0x10), AF(o, s16, 0x14), 10);
    AF(o, s16, 0x18) = EaseAngle(AF(o, s16, 0x18), AF(o, s16, 0x20), 10);
    AF(o, s16, 0x1A) = EaseAngle(AF(o, s16, 0x1A), AF(o, s16, 0x22), 10);
    AF(o, s16, 0x1C) = EaseAngle(AF(o, s16, 0x1C), AF(o, s16, 0x24), 10);
    AF(o, s16, 0x28) = EaseValue(AF(o, s16, 0x28), AF(o, s16, 0x2E), 10);
    AF(o, s16, 0x2A) = EaseValue(AF(o, s16, 0x2A), AF(o, s16, 0x30), 10);
    AF(o, s16, 0x2C) = EaseValue(AF(o, s16, 0x2C), AF(o, s16, 0x32), 10);
    AF(o, s32, 0x48) = AF(o, s16, 0x28) + p[0];
    AF(o, s32, 0x4C) = AF(o, s16, 0x2A) + p[1];
    AF(o, s32, 0x50) = AF(o, s16, 0x2C) + p[2];
    RotMatrixZYX((SVECTOR *) (o + 0x18), &m);
    m.t[0] = AF(o, s16, 0x28) + p[0];
    m.t[1] = AF(o, s16, 0x2A) + p[1];
    m.t[2] = AF(o, s16, 0x2C) + p[2];
    v.vx = 0;
    v.vy = 0;
    v.vz = AF(o, s32, 0x10);
    LocalToWorld(&m, &v, &r);
    AF(o, s32, 0x3C) = r.vx;
    AF(o, s32, 0x40) = r.vy;
    AF(o, s32, 0x44) = r.vz;
}

extern void (*D_sc03_075_801F0620[])();

void func_sc03_075_801EFB84(u8 *arg0) {
    D_sc03_075_801F0620[AF(arg0, u16, 2)]();
}

extern u8 D_80078EBA;
extern u8 D_sc03_075_801F0900;
extern u8 D_sc03_075_801F0940;
extern s32 D_sc03_075_801F6CA4;
extern void *D_801EF3EC;

void func_sc03_075_801EFBC0(void) {
    D_sc03_075_801F6CA4 = 0;
    if (D_80078EBA == 4) {
        AF(D_801EF3EC, void *, 4) = &D_sc03_075_801F0940;
    } else {
        AF(D_801EF3EC, void *, 4) = &D_sc03_075_801F0900;
    }
}

extern s32 D_sc03_075_801F6CA4;

s32 func_sc03_075_801EFC0C(s32 arg0, s32 arg1) {
    D_sc03_075_801F6CA4 = 1;
    return 1;
}

s32 func_sc03_075_801EFC20(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    return D_sc03_075_801F6CA4;
}

extern s32 GetFlag();
extern s32 GetProgress();
extern void SetFlag();

s32 func_sc03_075_801EFC30(void) {
    if (GetFlag(0xF5) & 0xFF) {
        return 0;
    }
    if ((u32) (GetProgress() - 200) < 400) {
        SetFlag(0xF5, 1);
        SetFlag(0x10F, 1);
        return 1;
    }
    return 0;
}

extern s32 GetFlag();
extern void SetFlag();

s32 func_sc03_075_801EFC94(void) {
    if (!(GetFlag(0x10F) & 0xFF)) {
        SetFlag(0x10F, 1);
        return 1;
    }
    return 0;
}

extern s32 D_sc03_075_801F0594[];
extern s32 D_sc03_075_801F05A8[];
extern s32 D_sc03_075_801F05C4[];
extern s32 GetProgress();
extern s32 GetProgressBand();
extern s32 func_80187890();
extern s32 GetLateProgressBand();
extern void func_80187960();

void func_sc03_075_801EFCD0(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = GetProgress();
    if (temp_v0 < 0xC8) {
        AF(arg0, s32, 0xE4) = D_sc03_075_801F0594[GetProgressBand()];
        return;
    }
    if (temp_v0 < 0x384) {
        AF(arg0, s32, 0xE4) = D_sc03_075_801F05A8[func_80187890()];
        return;
    }
    AF(arg0, s32, 0xE4) = D_sc03_075_801F05C4[GetLateProgressBand()];
    func_80187960();
}

extern s32 UpdateScript();
extern void func_80188F20();
extern void RunScript();
extern void MapChangeAction();
extern u8 D_sc03_075_801F05D8;
extern u8 D_sc03_075_801F05F0;
extern u8 D_sc03_075_801F0574;

void func_sc03_075_801EFD70(u8 *o) {
    switch (AF(o, u16, 0x34)) {
    case 0:
        switch (UpdateScript(o)) {
        case 1:
            AF(o, u16, 0x34) = 2;
            func_80188F20(0);
            break;
        case 2:
            RunScript(o, &D_sc03_075_801F05D8);
            AF(o, u16, 0x34) = 0;
            break;
        case 3:
            RunScript(o, &D_sc03_075_801F05F0);
            AF(o, u16, 0x34) = 3;
            break;
        }
        break;
    case 1:
        break;
    case 2:
        RunScript(o, &D_sc03_075_801F0574);
        AF(o, u16, 0x34) = 0;
        break;
    case 3:
        if (UpdateScript(o) != 0) {
            MapChangeAction(D_80126B10);
            AF(o, u16, 0x34) = 1;
        }
        break;
    }
}

extern u8 D_801C3890;
extern u8 D_sc03_075_801F04B4;
extern u8 D_sc03_075_801F050C;
extern u8 D_sc03_075_801F66FC;
extern s32 GetProgress();
extern s32 AllocActorModel();
extern void RejectSpawn();
extern void InitModel();
extern void PlaceObject();
extern void SetScript();
extern void StartEvent();

void func_sc03_075_801EFEA4(u8 *arg0) {
    s32 temp_v0;

    if (((u32) (GetProgress() - 0x122) < 0xAU) || (temp_v0 = AllocActorModel(), AF(arg0, s32, 0x20) = temp_v0, (temp_v0 == 0))) {
        RejectSpawn((s32) arg0);
        return;
    }
    InitModel(temp_v0, (s32) &D_sc03_075_801F66FC);
    AF(AF(arg0, void *, 0x68), s16, 0xC) = 0x7FFF;
    PlaceObject((s32) arg0, (s32) &D_sc03_075_801F04B4);
    AF(arg0, s16, 2) = 1;
    AF(arg0, s16, 0x34) = 0;
    SetScript((s32) arg0, (s32) &D_801C3890);
    StartEvent((s32) arg0, (s32) &D_sc03_075_801F050C);
}

extern s32 D_sc03_075_801F0658[];
extern s32 D_sc03_075_801F064C[];
extern s32 D_sc03_075_801F0664[];
extern s32 TurnStepToPlayer();
extern s32 TurnStep();
extern s32 UpdateScript();
extern void EndEvent();

void func_sc03_075_801EFF54(u8 *o) {
    s32 d;

    switch (AF(o, s16, 0xFC)) {
    case 0:
        d = TurnStepToPlayer(o, 0x10);
        AF(AF(o, u8 *, 0x20), u16, 0x12) = (AF(AF(o, u8 *, 0x20), u16, 0x12) + d) & 0xFFF;
        if (AF(o, s32, 0x90) != D_sc03_075_801F0658[AF(o, s16, 0x70)]) {
            SetScript(o, D_sc03_075_801F0658[AF(o, s16, 0x70)]);
        }
        break;
    case 1:
        d = TurnStepToPlayer(o, 0x10);
        AF(AF(o, u8 *, 0x20), u16, 0x12) = (AF(AF(o, u8 *, 0x20), u16, 0x12) + d) & 0xFFF;
        if (AF(o, s32, 0x90) != D_sc03_075_801F064C[AF(o, s16, 0x70)]) {
            SetScript(o, D_sc03_075_801F064C[AF(o, s16, 0x70)]);
        }
        break;
    case 2:
        d = TurnStep(AF(AF(o, u8 *, 0x20), s16, 0x12), 0x600, 8);
        AF(AF(o, u8 *, 0x20), u16, 0x12) = (AF(AF(o, u8 *, 0x20), u16, 0x12) + d) & 0xFFF;
        if (AF(o, s32, 0x90) != D_sc03_075_801F064C[AF(o, s16, 0x70)]) {
            SetScript(o, D_sc03_075_801F064C[AF(o, s16, 0x70)]);
        }
        break;
    case 3:
        if (AF(o, s32, 0x90) != D_sc03_075_801F0664[AF(o, s16, 0x70)]) {
            SetScript(o, D_sc03_075_801F0664[AF(o, s16, 0x70)]);
        }
        break;
    }
    if (AF(o, s16, 0x70) == 0 && UpdateScript(o) != 0) {
        EndEvent(o);
        AF(o, s16, 0x70) = 2;
    }
}

typedef struct { u8 field_0[0xFC]; s16 field_FC; } struct_FE;
extern u8 D_sc03_075_801F0628;
extern u8 D_sc03_075_801F070C;
extern struct_FE *D_sc03_075_801F6CA8;
extern struct_FE *D_sc03_075_801F6CAC;
extern s32 D_sc03_075_801F0640[];
extern s32 SpawnActorArg();
extern void ShowModel();

void func_sc03_075_801F00F8(u8 *o) {
    s32 t;

    if ((u32) (GetProgress() - 290) >= 10) {
        RejectSpawn(o);
        return;
    }
    if (AF(o, s16, 0x70) == 0) {
        D_sc03_075_801F6CAC = (struct_FE *)SpawnActorArg(0x1C1, 1, 0);
        D_sc03_075_801F6CA8 = (struct_FE *)SpawnActorArg(0x1C1, 2, 0);
    }
    t = AllocActorModel();
    AF(o, s32, 0x20) = t;
    if (t == 0) {
        RejectSpawn(o);
        return;
    }
    InitModel(t, D_sc03_075_801F0640[AF(o, s16, 0x70)]);
    AF(AF(o, u8 *, 0x68), s16, 0xC) = 0x7FFF;
    PlaceObject(o, &D_sc03_075_801F0628 + AF(o, s16, 0x70) * 8);
    AF(o, s16, 2) = 1;
    PlaceObject(o, &D_sc03_075_801F0628 + AF(o, s16, 0x70) * 8);
    ShowModel(o);
    if (AF(o, s32, 0x90) != D_sc03_075_801F0658[AF(o, s16, 0x70)]) {
        SetScript(o, D_sc03_075_801F0658[AF(o, s16, 0x70)]);
    }
    if (AF(o, s16, 0x70) != 0) {
        StartEvent(o, &D_sc03_075_801F070C);
    }
}

extern void (*D_sc03_075_801F081C[])();

void func_sc03_075_801F0250(u8 *arg0) {
    D_sc03_075_801F081C[AF(arg0, u16, 2)]();
}

extern struct_FE *D_sc03_075_801F6CA8;
extern struct_FE *D_sc03_075_801F6CAC;

void func_sc03_075_801F028C(struct_FE *o) {
    o->field_FC = 1;
    D_sc03_075_801F6CA8->field_FC = 0;
    D_sc03_075_801F6CAC->field_FC = 0;
}

void func_sc03_075_801F02B0(struct_FE *o) {
    o->field_FC = 0;
    D_sc03_075_801F6CA8->field_FC = 1;
    D_sc03_075_801F6CAC->field_FC = 0;
}

void func_sc03_075_801F02D4(struct_FE *o) {
    o->field_FC = 0;
    D_sc03_075_801F6CA8->field_FC = 2;
    D_sc03_075_801F6CAC->field_FC = 0;
}

void func_sc03_075_801F02F8(struct_FE *o) {
    o->field_FC = 0;
    D_sc03_075_801F6CA8->field_FC = 0;
    D_sc03_075_801F6CAC->field_FC = 1;
}

void func_sc03_075_801F031C(struct_FE *o) {
    o->field_FC = 0;
    D_sc03_075_801F6CA8->field_FC = 0;
    D_sc03_075_801F6CAC->field_FC = 0;
}

void func_sc03_075_801F033C(struct_FE *o) {
    o->field_FC = 1;
    D_sc03_075_801F6CA8->field_FC = 3;
    D_sc03_075_801F6CAC->field_FC = 3;
}


extern s32 D_80126B10;
extern void SetProgress();
extern void MapChangeAction();
extern void SetFlag();

void func_sc03_075_801F0364(void) {
    SetProgress(0x12C);
    MapChangeAction(D_80126B10);
    SetFlag(0x10F, 1);
}

void func_sc03_075_801F03A0(void) {
    SetFlag(0xF5, 1);
    SetFlag(0xFB, 1);
}

s32 func_sc03_075_801F03D0(s32 a) {
    if ((u32) (a - 900) < 110) {
        return 101;
    } else if ((u32) (a - 100) < 30) {
        return 40;
    } else {
        return 14;
    }
}
