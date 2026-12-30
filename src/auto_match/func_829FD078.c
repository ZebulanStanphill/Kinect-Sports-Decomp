#include "xdk/vectorintrinsics.h"

extern void *XMemSet(void *dst, int val, unsigned int size);

typedef struct CallbackVtbl_829FD078 {
    void *pad[17];
    void (*f44)(void *self);
} CallbackVtbl_829FD078;

typedef struct Callback_829FD078 {
    CallbackVtbl_829FD078 *vtbl;
} Callback_829FD078;

extern Callback_829FD078 *lbl_83218C34;

typedef struct Slot_829FD078 {
    __vector4 v0; /* 0x00 */
    __vector4 v1; /* 0x10 */
    float f20;    /* 0x20 */
    float f24;    /* 0x24 */
    float f28;    /* 0x28 */
    int i2c;      /* 0x2c */
    int i30;      /* 0x30 */
    int i34;      /* 0x34 */
    int i38;      /* 0x38 */
    int i3c;      /* 0x3c */
    int i40;      /* 0x40 */
    int i44;      /* 0x44 */
    char pad[0x4b08];
} Slot_829FD078; /* sizeof = 0x4b50 */

typedef struct Node_829FD078 {
    short s0;          /* 0x00 */
    short s2;          /* 0x02 */
    short s4;          /* 0x04 */
    short s6;          /* 0x06 */
    short s8;          /* 0x08 */
    short sa;          /* 0x0a */
    unsigned char c0;  /* 0x0c */
    unsigned char c1;  /* 0x0d */
    unsigned char id;  /* 0x0e */
    unsigned char pad; /* 0x0f */
} Node_829FD078;       /* sizeof = 0x10 */

typedef struct State_829FD078 {
    int magic; /* 0x00000 */
    char pad04[0x0c];
    Slot_829FD078 slots[6];      /* 0x00010 .. 0x1c3f0 */
    unsigned char bufA[0x12c00]; /* 0x1c3f0 .. 0x2eff0 */
    unsigned char bufB[0x2580];  /* 0x2eff0 .. 0x31570 */
    char pad31570[0x400];
    int f31970;        /* 0x31970 */
    int f31974;        /* 0x31974 */
    int f31978;        /* 0x31978 */
    int f3197c;        /* 0x3197c */
    int f31980;        /* 0x31980 */
    int f31984;        /* 0x31984 */
    short depth[4800]; /* 0x31988 .. 0x33f08 */
    char pad33f08[0x08];
    __vector4 f33f10;    /* 0x33f10 */
    int f33f20;          /* 0x33f20 */
    int f33f24;          /* 0x33f24 */
    int f33f28;          /* 0x33f28 */
    int f33f2c;          /* 0x33f2c */
    __vector4 arr0[200]; /* 0x33f30 .. 0x34bb0 */
    __vector4 arr1[200]; /* 0x34bb0 .. 0x35830 */
    __vector4 arr2[200]; /* 0x35830 .. 0x364b0 */
    __vector4 arr3[200]; /* 0x364b0 .. 0x37130 */
    int arr4[200];       /* 0x37130 .. 0x37450 */
    int arr5[200];       /* 0x37450 .. 0x37770 */
    short arr6[200];     /* 0x37770 .. 0x37900 */
    int arr7[200];       /* 0x37900 .. 0x37c20 */
    short arr8[200];     /* 0x37c20 .. 0x37db0 */
    char pad37db0[0x320];
    Node_829FD078 nodes[4960]; /* 0x380d0 .. 0x4b6d0 */
    Node_829FD078 *nodePtr;    /* 0x4b6d0 */
    char pad4b6d4[0x12c0];
    unsigned char bufC[0x2580]; /* 0x4c994 */
} State_829FD078;

extern const float lbl_82005C8C;

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 ReplicatePtr(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline void ResetSlot(Slot_829FD078 *slot, __vector4 zero)
{
    slot->v0 = zero;
    slot->v1 = zero;
    slot->f20 = 0.0f;
    slot->f24 = 0.0f;
    slot->f28 = 0.0f;
    slot->i2c = 0;
    slot->i30 = 0;
    slot->i38 = 0;
    slot->i3c = 0;
    slot->i40 = 0;
    slot->i34 = 0;
    slot->i44 = 1;
}

void fn_829FD078(State_829FD078 *s)
{
    int i;
    __vector4 zero = __vspltisw(0);
    __vector4 vMax;
    __vector4 vMin;

    s->f31974 = 0;
    s->f31978 = 0;
    s->f33f20 = 0;
    s->f31980 = 0;
    s->f33f24 = 0;
    s->f31984 = 0;
    s->f33f10 = zero;
    s->f33f28 = 0;
    s->magic = 0x1234;

    vMax = Replicate(3.402823466e+38f);
    vMin = ReplicatePtr(&lbl_82005C8C);

    for (i = 0; i < 200; i++) {
        s->arr1[i] = vMax;
        s->arr2[i] = vMin;
        s->arr3[i] = zero;
        s->arr0[i] = zero;
        s->arr4[i] = 0;
        s->arr6[i] = 0;
        s->arr5[i] = 0;
        s->arr8[i] = 0;
        s->arr7[i] = 0;
    }

    for (i = 0; i < 6; i++) {
        ResetSlot(&s->slots[i], zero);
    }

    XMemSet(s->bufA, 0, 0x12c00);
    XMemSet(s->bufB, 0, 0x2580);

    s->nodePtr = &s->nodes[80];
    for (i = 0; i < 4960; i++) {
        s->nodes[i].s0 = 0x7fff;
        s->nodes[i].s2 = 0;
        s->nodes[i].s4 = 0x7fff;
        s->nodes[i].s6 = 0;
        s->nodes[i].sa = 0x7fff;
        s->nodes[i].s8 = 0;
        s->nodes[i].c0 = 0;
        s->nodes[i].c1 = 0;
        s->nodes[i].id = (unsigned char)i;
    }

    XMemSet(s->bufA, 0, 0x12c00);
    XMemSet(s->bufC, 0, 0x2580);

    for (i = 0; i < 4800; i++) {
        s->depth[i] = 0x7fff;
    }

    s->f31970 = 1;
    if (lbl_83218C34 != 0) {
        lbl_83218C34->vtbl->f44(lbl_83218C34);
    }
}
