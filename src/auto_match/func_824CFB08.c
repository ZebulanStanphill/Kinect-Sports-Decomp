#include "xdk/vectorintrinsics.h"

typedef struct Item_824CFB08 Item_824CFB08;

typedef struct ItemVt_824CFB08 {
    void *slots[9];
    void (*Reset)(Item_824CFB08 *self); /* 0x24 */
} ItemVt_824CFB08;

struct Item_824CFB08 {
    ItemVt_824CFB08 *vt;
};

typedef struct Ring_824CFB08 {
    __vector4 head; /* 0x00 */
    __vector4 tail; /* 0x10 */
    char pad20[0x10];
} Ring_824CFB08;

typedef struct Limb_824CFB08 {
    int bones[5]; /* 0x000 */
    char pad14[0xc];
    __vector4 root;       /* 0x020 */
    __vector4 origin;     /* 0x030 */
    __vector4 points[23]; /* 0x040 */
    float weights[5];     /* 0x1b0 */
    float length;         /* 0x1c4 */
    int frames;           /* 0x1c8 */
    float speed;          /* 0x1cc */
    __vector4 low;        /* 0x1d0 */
    __vector4 high;       /* 0x1e0 */
    float time;           /* 0x1f0 */
    int countA;           /* 0x1f4 */
    float valueA;         /* 0x1f8 */
    int countB;           /* 0x1fc */
    float valueB;         /* 0x200 */
    int countC;           /* 0x204 */
    float valueC;         /* 0x208 */
    float minimum;        /* 0x20c */
    float maximum;        /* 0x210 */
    int state;            /* 0x214 */
    int previous;         /* 0x218 */
    float elapsed;        /* 0x21c */
    int hits;             /* 0x220 */
    int misses;           /* 0x224 */
    int streak;           /* 0x228 */
    float score;          /* 0x22c */
    float history[11];    /* 0x230 */
    float average;        /* 0x25c */
    float sums[6];        /* 0x260 */
    float pad278;
    float scale; /* 0x27c */
    float bias;  /* 0x280 */
    char pad284[0xc];
    char filter[0x20];  /* 0x290 */
    Ring_824CFB08 ring; /* 0x2b0 */
    float lag;          /* 0x2e0 */
    int start;          /* 0x2e4 */
    int end;            /* 0x2e8 */
    float rate;         /* 0x2ec */
    float delta;        /* 0x2f0 */
    char pad2F4[0xc];
    char samples[0x1900]; /* 0x300 */
    int sampleCount;      /* 0x1c00 */
    int sampleIndex;      /* 0x1c04 */
    char pad1C08[0x8];
} Limb_824CFB08;

typedef struct Obj_824CFB08 {
    char pad0[0xfc];
    Item_824CFB08 *result; /* 0x0fc */
    int count;             /* 0x100 */
    char pad104[0xc];
    __vector4 direction; /* 0x110 */
    __vector4 velocity;  /* 0x120 */
    __vector4 target;    /* 0x130 */
    __vector4 extra;     /* 0x140 */
    float scale[3];      /* 0x150 */
    int flags;           /* 0x15c */
    void *impl;          /* 0x160 */
    int state;           /* 0x164 */
    float blend;         /* 0x168 */
    int frames;          /* 0x16c */
    float timer;         /* 0x170 */
    char pad174[0xc];
    __vector4 center;       /* 0x180 */
    Limb_824CFB08 limbs[2]; /* 0x190 */
    char gestures[0x50];    /* 0x39b0 */
    int tail0;              /* 0x3a00 */
    int tail1;              /* 0x3a04 */
    int tail2;              /* 0x3a08 */
} Obj_824CFB08;

extern const __vector4 lbl_821962C0;
extern const __vector4 lbl_821962F0;

extern void *XMemSet(void *dest, int value, unsigned int count);

void fn_824CFB08(Obj_824CFB08 *self)
{
    Limb_824CFB08 *limb;
    __vector4 zero;
    int i;

    if (self->result != 0) {
        self->result->vt->Reset(self->result);
    }
    self->direction = lbl_821962F0;
    self->blend = 0.0f;
    self->timer = 0.0f;
    self->tail0 = 0;
    self->tail1 = 0;
    zero = __VMXGetReg(77);
    self->velocity = zero;
    self->frames = 0;
    self->target = __VMXGetReg(77);
    self->center = lbl_821962C0;
    self->limbs[0].bones[0] = 15;
    self->limbs[0].bones[1] = 14;
    self->limbs[0].bones[2] = 13;
    self->limbs[0].bones[3] = 21;
    self->limbs[0].bones[4] = 22;
    self->limbs[1].bones[0] = 10;
    self->limbs[1].bones[1] = 9;
    self->limbs[1].bones[2] = 8;
    self->limbs[1].bones[3] = 17;
    self->limbs[1].bones[4] = 18;
    for (i = 0; i < 2; i++) {
        limb = &self->limbs[i];
        limb->root = __VMXGetReg(77);
        limb->origin = __VMXGetReg(77);
        limb->points[0] = __VMXGetReg(77);
        limb->points[1] = __VMXGetReg(77);
        limb->points[2] = __VMXGetReg(77);
        limb->points[3] = __VMXGetReg(77);
        limb->points[4] = __VMXGetReg(77);
        limb->points[5] = __VMXGetReg(77);
        limb->points[6] = __VMXGetReg(77);
        limb->points[7] = __VMXGetReg(77);
        limb->points[8] = __VMXGetReg(77);
        limb->points[9] = __VMXGetReg(77);
        limb->points[10] = __VMXGetReg(77);
        limb->points[11] = __VMXGetReg(77);
        limb->points[12] = __VMXGetReg(77);
        limb->points[13] = __VMXGetReg(77);
        limb->points[14] = __VMXGetReg(77);
        limb->points[15] = __VMXGetReg(77);
        limb->points[16] = __VMXGetReg(77);
        limb->points[17] = __VMXGetReg(77);
        limb->points[18] = __VMXGetReg(77);
        limb->points[19] = __VMXGetReg(77);
        limb->points[20] = __VMXGetReg(77);
        limb->points[21] = __VMXGetReg(77);
        limb->points[22] = __VMXGetReg(77);
        limb->weights[0] = 0.0f;
        limb->weights[1] = 0.0f;
        limb->weights[2] = 0.0f;
        limb->weights[3] = 0.0f;
        limb->weights[4] = 0.0f;
        limb->length = 0.0f;
        limb->frames = 0;
        limb->speed = 0.0f;
        limb->time = 0.0f;
        limb->low = lbl_821962C0;
        limb->high = lbl_821962C0;
        limb->countA = 0;
        limb->valueA = 0.0f;
        limb->countB = 0;
        limb->valueB = 0.0f;
        limb->countC = 0;
        limb->valueC = 0.0f;
        limb->minimum = 0.0f;
        limb->state = 0;
        limb->previous = 0;
        limb->elapsed = 0.0f;
        limb->maximum = 0.0f;
        limb->hits = 0;
        limb->misses = 0;
        limb->streak = 0;
        limb->score = 0.0f;
        limb->history[0] = 0.0f;
        limb->history[1] = 0.0f;
        limb->history[2] = 0.0f;
        limb->history[3] = 0.0f;
        limb->history[4] = 0.0f;
        limb->history[5] = 0.0f;
        limb->history[6] = 0.0f;
        limb->history[7] = 0.0f;
        limb->history[8] = 0.0f;
        limb->history[9] = 0.0f;
        limb->history[10] = 0.0f;
        XMemSet(limb->filter, 0, sizeof(limb->filter));
        XMemSet(&limb->ring, 0, sizeof(limb->ring));
        limb->ring.head = self->direction;
        limb->ring.tail = self->direction;
        limb->average = 0.0f;
        limb->sums[0] = 0.0f;
        limb->sums[1] = 0.0f;
        limb->sums[2] = 0.0f;
        limb->sums[3] = 0.0f;
        limb->sums[4] = 0.0f;
        limb->sums[5] = 0.0f;
        limb->scale = 0.0f;
        limb->bias = 0.0f;
        limb->lag = 0.0f;
        limb->start = 0;
        limb->end = 0;
        limb->rate = 0.0f;
        limb->delta = 0.0f;
        XMemSet(limb->samples, 0, sizeof(limb->samples));
        limb->sampleCount = 0;
        limb->sampleIndex = 0;
    }
    XMemSet(self->gestures, 0, sizeof(self->gestures));
}
