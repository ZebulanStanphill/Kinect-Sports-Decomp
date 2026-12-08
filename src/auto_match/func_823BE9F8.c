/* Constructor of a tracked body: identity orientation, zeroed vectors and counters. */
#include "xdk/vectorintrinsics.h"

typedef struct Tracker_823BE9F8 {
    const void *vtable; /* 0x000 */
    int id;             /* 0x004 */
    char pad8[0x8];
    __vector4 orientation; /* 0x010 */
    __vector4 rotation;    /* 0x020 */
    __vector4 values[18];  /* 0x030 */
    unsigned char valid; /* 0x170 */
    char pad171[0xf];
    __vector4 velocity; /* 0x180 */
    float time;         /* 0x190 */
    int frames;         /* 0x194 */
} Tracker_823BE9F8;

extern const void *lbl_821B5F1C[];

Tracker_823BE9F8 *fn_823BE9F8(Tracker_823BE9F8 *self, int id)
{
    __vector4 identity;
    __vector4 zero0;
    __vector4 zero1;
    __vector4 zero2;
    __vector4 zero3;
    __vector4 zero4;
    __vector4 zero5;
    __vector4 zero6;
    __vector4 zero7;
    __vector4 zero8;
    __vector4 zero9;
    __vector4 zero10;
    __vector4 zero11;
    __vector4 zero12;
    __vector4 zero13;
    __vector4 zero14;
    __vector4 zero15;

    zero0 = __VMXGetReg(77);
    zero1 = __VMXGetReg(77);
    zero2 = __VMXGetReg(77);
    zero3 = __VMXGetReg(77);
    zero4 = __VMXGetReg(77);
    zero5 = __VMXGetReg(77);
    zero6 = __VMXGetReg(77);
    zero7 = __VMXGetReg(77);
    zero8 = __VMXGetReg(77);
    zero9 = __VMXGetReg(77);
    zero10 = __VMXGetReg(77);
    zero11 = __VMXGetReg(77);
    zero12 = __VMXGetReg(77);
    zero13 = __VMXGetReg(77);
    zero14 = __VMXGetReg(77);
    zero15 = __VMXGetReg(77);
    identity = __VMXGetReg(72);
    self->vtable = lbl_821B5F1C;
    self->id = id;
    self->orientation = identity;
    self->rotation = __VMXGetReg(72);
    self->values[0] = zero0;
    self->values[1] = zero1;
    self->values[2] = zero2;
    self->values[3] = zero3;
    self->values[4] = zero4;
    self->values[5] = zero5;
    self->values[6] = zero6;
    self->values[7] = zero7;
    self->values[8] = zero8;
    self->values[9] = zero9;
    self->values[10] = zero10;
    self->values[11] = zero11;
    self->values[12] = zero12;
    self->values[13] = zero13;
    self->values[14] = zero14;
    self->values[15] = zero15;
    self->values[16] = __VMXGetReg(77);
    self->values[17] = zero0;
    self->values[18] = zero1;
    self->values[19] = zero2;
    self->valid = 0;
    self->velocity = __VMXGetReg(77);
    self->time = 0.0f;
    self->frames = 0;
    return self;
}
