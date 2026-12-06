#include "common.h"
#include "abil.h"

extern void QueueImage();
extern u8 D_ovl1a_800CB294[];
extern AbilStep D_ovl1a_800CB260[];
extern AbilStep D_ovl1a_800CB26C[];
void Hop_Start(u8 *a);

void Hop_QueueImages(void) {
    QueueImage(D_ovl1a_800CB294);
}

void Hop_Update(u8 *a) {
    AF(a, s32, 0x44) |= 8;
    D_ovl1a_800CB260[AF(a, u8, 0x197)](a);
}

// step 0
void Hop_Begin(u8 *a) {
    Hop_Start(a);
    AF(a, u8, 0x197)++;
}

extern void func_80154A74();
extern void Hop_StartJump();
extern void func_8012A2F4();
extern void func_80146CA0();
extern void func_801474EC();
extern void Hop_Jump();
extern void func_801599A4();
extern void func_801655E4();
extern s32 func_80165910();
extern void func_8016629C();
extern s32 Hop_Enter();
extern void StartRumbleScript();
extern void func_8012A304();
extern void func_80147324();
extern void func_801477E8();
extern void func_801483E8();
extern void func_8014C010();
extern void func_80154274();
extern s32 D_80062BD0;
extern s32 D_ovl1a_800CB1F4;

// step 1
void Hop_Start(u8 *arg0) {
    func_801599A4();
    Hop_Enter(arg0);
    if (func_80165910(arg0) == 0) {
        func_801655E4(arg0);
    }
    func_8016629C(arg0);
    AF(arg0, u8, 0x197) = (u8) (AF(arg0, u8, 0x197) + 1);
}

// step 2
void Hop_Idle(void) {
}

extern void func_80147078();
extern void Hop_PlayerUpdate();

void Hop_Cleanup(s32 arg0) {
    func_80154A74(arg0, 0x11);
}

void Hop_EnterJump(s32 arg0) {
    func_80147078(arg0, 0x1F);
    Hop_StartJump(arg0);
}

s32 Hop_Enter(s32 arg0) {
    func_80147078(arg0, 0x1F);
    Hop_PlayerUpdate(arg0);
    return;
}

void Hop_PlayerUpdate(u8 *a) {
    D_ovl1a_800CB26C[AF(a, u16, 2)](a);
}

void Hop_PlayerStartJump(void) {
    Hop_StartJump();
}

void Hop_StartJump(s32 arg0) {
    func_801474EC();
    Hop_Jump(arg0);
    func_80146CA0(arg0);
}

extern s32 D_80078EC8;
extern u8 D_ovl1a_800CB234;
extern s32 func_80148800();
extern void func_80165A20();
extern void func_80159B3C();
extern s32 func_80148AFC();
extern void func_80146DE8();
extern void func_80147A84();
extern void func_801473EC();
extern void func_80148038();
extern void func_80147460();
extern s32 func_8016151C();
extern void func_801615C4();

void Hop_Air(s32 arg0) {
    s32 var_a3;

    if ((func_80148800(arg0) & 0x20) || (D_80078EC8 == 0)) {
        func_80165A20(arg0);
        func_801599A4(arg0);
        func_80159B3C(arg0);
        return;
    }
    if (AF(arg0, u16, 0xB8) & 0x8000) {
        func_80154274(arg0, (s32) &D_ovl1a_800CB234);
    }
    if (func_80148AFC(arg0) & 0xFF) {
        func_80146DE8(arg0, 0, 0, -0x80000);
    } else {
        func_80146DE8(arg0, 0, 0, 0);
    }
    func_80147A84(arg0);
    func_801473EC(arg0);
    func_80148038(arg0, 0x30000);
    func_80147460(arg0);
    if (func_8016151C(arg0) != 0) {
        AF(arg0, u16, 0xA) = (u16) (AF(arg0, u16, 0xA) + 8);
        func_801615C4(arg0, 0);
        Hop_Jump(arg0);
    }
}

void Hop_Exit(s32 arg0) {
    func_8012A2F4();
    func_80154A74(arg0, 0x11);
}

void Hop_Jump(u8 *arg0) {
    func_8012A304(AF(arg0, s16, 0xA), 0x80);
    func_801477E8(arg0, 0xFFE80000);
    func_80154274(arg0, &D_ovl1a_800CB1F4);
    func_80147324(0x47A);
    func_8014C010(arg0, 2);
    func_801483E8(arg0);
    StartRumbleScript(&D_80062BD0);
}
