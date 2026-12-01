#include "xdk/vectorintrinsics.h"

typedef struct State_8242F318 {
    int state;   /* 0x00 */
    int unk04;   /* 0x04 */
    int unk08;   /* 0x08 */
    int unk0C;   /* 0x0C */
    float unk10; /* 0x10 */
    float unk14; /* 0x14 */
    float unk18; /* 0x18 */
    char pad1C[0x4];
    __vector4 vec20;     /* 0x20 */
    float unk30;         /* 0x30 */
    unsigned char unk34; /* 0x34 */
    char pad35[0x3];
    int unk38; /* 0x38 */
    char pad3C[0x4];
    __vector4 vec40;     /* 0x40 */
    __vector4 vec50;     /* 0x50 */
    int unk60;           /* 0x60 */
    unsigned char unk64; /* 0x64 */
    char pad65[0x3];
    int unk68;   /* 0x68 */
    float unk6C; /* 0x6C */
    int unk70;   /* 0x70 */
    int unk74;   /* 0x74 */
    int unk78;   /* 0x78 */
    int unk7C;   /* 0x7C */
    int unk80;   /* 0x80 */
    float unk84; /* 0x84 */
    float unk88; /* 0x88 */
    float unk8C; /* 0x8C */
    float unk90; /* 0x90 */
    int unk94;   /* 0x94 */
    int unk98;   /* 0x98 */
    int unk9C;   /* 0x9C */
    char padA0[0x4];
    int unkA4; /* 0xA4 */
    char padA8[0x8];
    __vector4 vecB0;     /* 0xB0 */
    __vector4 vecC0;     /* 0xC0 */
    unsigned char unkD0; /* 0xD0 */
    char padD1[0x3];
    float unkD4; /* 0xD4 */
    int unkD8;   /* 0xD8 */
    int unkDC;   /* 0xDC */
    int unkE0;   /* 0xE0 */
    char padE4[0xC];
    __vector4 vecF0;  /* 0xF0 */
    __vector4 vec100; /* 0x100 */
    __vector4 vec110; /* 0x110 */
    __vector4 vec120; /* 0x120 */
    __vector4 vec130; /* 0x130 */
} State_8242F318;

void fn_8242F318(State_8242F318 *self)
{
    __vector4 zero0;
    __vector4 zero1;
    __vector4 zero2;
    __vector4 zero3;
    __vector4 zero4;
    __vector4 zero5;
    __vector4 zero6;
    __vector4 zero7;
    __vector4 zero8;

    zero0 = __VMXGetReg(77);
    zero1 = __VMXGetReg(77);
    zero2 = __VMXGetReg(77);
    zero3 = __VMXGetReg(77);
    zero4 = __VMXGetReg(77);
    zero5 = __VMXGetReg(77);
    zero6 = __VMXGetReg(77);
    zero7 = __VMXGetReg(77);
    zero8 = __VMXGetReg(77);
    self->state = 2;
    self->unk04 = 0;
    self->unk08 = 1;
    self->unk0C = 1;
    self->unk10 = 0.0f;
    self->unk14 = 0.0f;
    self->unk18 = 1.0f;
    self->vec20 = zero0;
    self->unk30 = 0.0f;
    self->unk34 = 0;
    self->unk38 = 0;
    self->vec40 = zero1;
    self->vec50 = zero2;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    self->unk6C = 0.0f;
    self->unk70 = 0;
    self->unk74 = -1;
    self->unk78 = -1;
    self->unk84 = 0.0f;
    self->unk88 = 1.0f;
    self->unk8C = 0.0f;
    self->unk90 = 1.0f;
    self->unk94 = 0;
    self->unk98 = 0;
    self->unk9C = 1;
    self->unkA4 = 0;
    self->vecB0 = zero3;
    self->vecC0 = zero4;
    self->unkD0 = 0;
    self->unkD4 = 0.0f;
    self->unkD8 = 0;
    self->unkDC = 0;
    self->unkE0 = 0;
    self->vecF0 = zero5;
    self->vec100 = zero6;
    self->vec110 = zero7;
    self->vec120 = zero8;
    self->vec130 = __VMXGetReg(77);
    self->unk7C = 0;
    self->unk80 = 0;
}
