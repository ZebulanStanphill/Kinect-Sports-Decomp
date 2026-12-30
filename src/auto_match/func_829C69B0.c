#include "xdk/vectorintrinsics.h"

typedef struct Item_829C69B0 {
    __vector4 pos;      /* 0x00 */
    unsigned int flags; /* 0x10 */
    int pad[3];         /* 0x14 */
} Item_829C69B0;        /* 0x20 */

typedef struct List_829C69B0 {
    int pad0;               /* 0x00 */
    unsigned int count;     /* 0x04 */
    int pad8[2];            /* 0x08 */
    Item_829C69B0 items[1]; /* 0x10 */
} List_829C69B0;

typedef struct Mgr_829C69B0 {
    int pad0[2];
    List_829C69B0 *list; /* 0x08 */
} Mgr_829C69B0;

typedef struct Global_829C69B0 {
    char pad[0x1f0];
    Mgr_829C69B0 *mgr; /* 0x1f0 */
} Global_829C69B0;

extern Global_829C69B0 lbl_83214DB0;

typedef struct Slot_829C69B0 {
    char pad0[0x20];
    __vector4 v20; /* 0x20 */
    __vector4 v30; /* 0x30 */
    char pad40[0x10];
} Slot_829C69B0; /* 0x50 */

static __forceinline int XMVector3Equal(__vector4 v1, __vector4 v2)
{
    unsigned int cr = 0;
    __vector4 a = __vpermwi(v1, 0x18);
    __vector4 b = __vpermwi(v2, 0x18);
    __vcmpeqfpR(a, b, &cr);
    return (cr & 0x80) != 0;
}

void fn_829C69B0(Slot_829C69B0 *slots)
{
    __vector4 zero = __vspltisw(0);
    __vector4 target = zero;
    float bestDist = 3.402823466e+38f;
    Mgr_829C69B0 *mgr = lbl_83214DB0.mgr;
    List_829C69B0 *list;
    unsigned int i, j;

    if (!mgr) {
        return;
    }
    list = mgr->list;
    if (!list) {
        return;
    }

    for (i = 0; i < list->count; i++) {
        if ((list->items[i].flags & 0xC0000000u) != 0 && (list->items[i].flags & 0x40000000u) != 0) {
            target = list->items[i].pos;
            target.vector4_f32[0] *= 1000.0f;
            target.vector4_f32[2] *= 1000.0f;
        }
    }

    for (i = 0; i < 20; i++) {
        int removed = 0;
        if (XMVector3Equal(slots[i].v20, zero)) {
            continue;
        }
        for (j = 0; j < list->count; j++) {
            if ((list->items[j].flags & 0x80000000u) != 0) {
                float dx = list->items[j].pos.vector4_f32[0] * 1000.0f - slots[i].v20.vector4_f32[0];
                float dz = list->items[j].pos.vector4_f32[2] * 1000.0f - slots[i].v20.vector4_f32[2];
                if (dx * dx + dz * dz < 62500.0f) {
                    slots[i].v20 = zero;
                    slots[i].v30 = zero;
                    removed = 1;
                    break;
                }
            }
        }
        if (removed) {
            continue;
        }
        if (!XMVector3Equal(target, zero)) {
            float dx = target.vector4_f32[0] - slots[i].v20.vector4_f32[0];
            float dz = target.vector4_f32[2] - slots[i].v20.vector4_f32[2];
            float dist = dx * dx + dz * dz;
            if (dist < bestDist) {
                bestDist = dist;
                if (i != 0) {
                    slots[0] = slots[i];
                }
            }
        }
    }

    if (XMVector3Equal(slots[0].v20, zero)) {
        for (i = 1; i < 20; i++) {
            if (!XMVector3Equal(slots[i].v30, zero)) {
                if (XMVector3Equal(slots[0].v30, zero) ||
                    slots[i].v20.vector4_f32[2] < slots[0].v20.vector4_f32[2]) {
                    slots[0] = slots[i];
                }
            }
        }
    }
}
