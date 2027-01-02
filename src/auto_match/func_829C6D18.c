#include "xdk/vectorintrinsics.h"

typedef struct Item_829C6D18 {
    __vector4 pos;      /* 0x00 */
    unsigned int flags; /* 0x10 */
    int pad14[3];       /* 0x14 */
} Item_829C6D18;        /* 0x20 */

typedef struct List_829C6D18 {
    float scaleVal;         /* 0x00 */
    unsigned int count;     /* 0x04 */
    int pad8[2];            /* 0x08 */
    Item_829C6D18 items[6]; /* 0x10 */
} List_829C6D18;            /* 0xd0 */

typedef struct Mgr_829C6D18 {
    int pad0[2];
    List_829C6D18 *list; /* 0x08 */
} Mgr_829C6D18;

typedef struct Global_829C6D18 {
    char pad0[0x40];
    int dirty; /* 0x40 */
    char pad44[0x148];
    float f18c; /* 0x18c */
    char pad190[0x60];
    Mgr_829C6D18 *mgr; /* 0x1f0 */
} Global_829C6D18;

typedef struct Slot_829C6D18 {
    char pad0[0x20];
    __vector4 v20; /* 0x20 */
    __vector4 v30; /* 0x30 */
    int pad40[2];  /* 0x40 */
    int flag48;    /* 0x48 */
    int pad4c;     /* 0x4c */
} Slot_829C6D18;   /* 0x50 */

extern Global_829C6D18 lbl_83214DB0;
extern void fn_829C69B0(Slot_829C6D18 *slots);
void *memset(void *dst, int val, unsigned int size);

static __forceinline int XMVector3Equal(__vector4 v1, __vector4 v2)
{
    unsigned int cr = 0;
    __vector4 a = __vpermwi(v1, 0x18);
    __vector4 b = __vpermwi(v2, 0x18);
    __vcmpeqfpR(a, b, &cr);
    return (cr & 0x80) != 0;
}

void fn_829C6D18(Slot_829C6D18 *slots)
{
    Mgr_829C6D18 *mgr = lbl_83214DB0.mgr;
    List_829C6D18 *list;
    __vector4 zero;
    unsigned int i, j;

    if (!mgr) {
        return;
    }
    list = mgr->list;
    if (!list) {
        return;
    }
    if (!lbl_83214DB0.dirty) {
        return;
    }

    fn_829C69B0(slots);
    memset(list, 0, sizeof(List_829C6D18));

    zero = __vspltisw(0);
    list->scaleVal = lbl_83214DB0.f18c * 0.001f;

    if (!XMVector3Equal(slots[0].v20, zero)) {
        list->items[0].pos.vector4_f32[0] = slots[0].v20.vector4_f32[0];
        list->items[0].pos.vector4_f32[2] = slots[0].v20.vector4_f32[2];
        if (slots[0].flag48 != 0) {
            list->items[0].flags |= 1u;
        }
        list->count = 1;

        for (i = 1; i < 20; i++) {
            __vector4 p = slots[i].v20;
            p.vector4_f32[1] = 0.0f;
            if (XMVector3Equal(p, zero) || XMVector3Equal(slots[0].v20, slots[i].v20)) {
                slots[i].v20 = zero;
            } else {
                float dx = p.vector4_f32[0] - list->items[0].pos.vector4_f32[0];
                float dz = p.vector4_f32[2] - list->items[0].pos.vector4_f32[2];
                if (dx * dx + dz * dz < 62500.0f) {
                    slots[i].v20 = zero;
                }
            }
        }

        for (i = 1; i < 6; i++) {
            __vector4 best = zero;
            unsigned int bestIdx = 0;
            best.vector4_f32[2] = 3.402823466e+38f;

            for (j = 1; j < 20; j++) {
                __vector4 p = slots[j].v20;
                p.vector4_f32[1] = 0.0f;
                if (XMVector3Equal(p, zero) || XMVector3Equal(slots[0].v20, slots[j].v20)) {
                    slots[j].v20 = zero;
                } else {
                    float dx = p.vector4_f32[0] - list->items[i - 1].pos.vector4_f32[0];
                    float dz = p.vector4_f32[2] - list->items[i - 1].pos.vector4_f32[2];
                    if (j > 1 && dx * dx + dz * dz < 62500.0f) {
                        slots[j].v20 = zero;
                    } else if (bestIdx == 0 || p.vector4_f32[2] < best.vector4_f32[2]) {
                        best = p;
                        bestIdx = j;
                    }
                }
            }

            if (best.vector4_f32[2] == 3.402823466e+38f) {
                break;
            }

            list->count++;
            list->items[i].pos = best;
            if (slots[bestIdx].flag48 != 0) {
                list->items[i].flags |= 1u;
            }
            slots[bestIdx].v20 = zero;
        }
    }

    for (i = 0; i < 6; i++) {
        list->items[i].pos.vector4_f32[0] *= 0.001f;
        list->items[i].pos.vector4_f32[2] *= 0.001f;
    }

    lbl_83214DB0.dirty = 0;
}
