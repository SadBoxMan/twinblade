#include "common.h"
#include "abil.h"

extern s32 D_ovl1e_800CAF34;
extern void QueueImage();
void Abil18_QueueImages(void) {
    QueueImage(&D_ovl1e_800CAF34);
}

extern AbilStep D_ovl1e_800CAF08[];
void Abil18_Start(u8 *a);

void Abil18_Update(u8 *a) {
    AF(a, s32, 0x44) |= 8;
    D_ovl1e_800CAF08[AF(a, u8, 0x197)](a);
}

// step 0
void Abil18_Begin(u8 *a) {
    Abil18_Start(a);
    AF(a, u8, 0x197)++;
}

extern void func_801655E4();
extern s32 func_80165910();

// step 1
void Abil18_Start(u8 *arg0) {
    if (func_80165910() == 0) {
        func_801655E4(arg0);
    }
    AF(arg0, u8, 0x197) = (u8) (AF(arg0, u8, 0x197) + 1);
}

// step 2
void Abil18_Idle(void) {
}

void Abil18_Cleanup(void) {
}
