#include "common.h"
#include "abil.h"

extern void QueueImage();
extern u8 D_ovl1d_800CAF6C[];
extern AbilStep D_ovl1d_800CAF40[];
extern s32 func_80161104();
void Abil06_Start(u8 *a);

void Abil06_QueueImages(void) {
    QueueImage(D_ovl1d_800CAF6C);
}

void Abil06_Update(u8 *a) {
    AF(a, s32, 0x44) |= 8;
    D_ovl1d_800CAF40[AF(a, u8, 0x197)](a);
}

// step 0
void Abil06_WaitGrounded(u8 *a) {
    if (func_80161104() != 0) {
        Abil06_Start(a);
        AF(a, u8, 0x197)++;
    }
}

extern void func_801655E4();

// step 1
void Abil06_Start(u8 *arg0) {
    func_801655E4();
    AF(arg0, u8, 0x197) = (u8) (AF(arg0, u8, 0x197) + 1);
}

extern void func_8014BB24();
extern void func_801599A4();
extern void func_80159B3C();

// step 2
void Abil06_Heal(s32 arg0) {
    func_8014BB24(arg0, 0xA, 1);
    func_801599A4(arg0);
    func_80159B3C(arg0);
}

void Abil06_Cleanup(void) {
}
