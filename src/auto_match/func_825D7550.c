#include "xdk/vectorintrinsics.h"

extern void *XMemCpy(void *dst, const void *src, unsigned int size);

typedef struct Entry_825D7550 {
    float v1[3]; /* 0x00 */
    float v2[3]; /* 0x0c */
    float v3[3]; /* 0x18 */
    float v4[3]; /* 0x24 */
    float v5[3]; /* 0x30 */
    float v6[3]; /* 0x3c */
    float idx;   /* 0x48 */
    float f4c;   /* 0x4c */
    float f50;   /* 0x50 */
    float f54;   /* 0x54 */
} Entry_825D7550;

typedef struct Item_825D7550 {
    char pad[0x13c];
    float duration; /* 0x13c */
} Item_825D7550;

typedef struct State_825D7550 {
    char pad0[0x4c];
    float maxTime; /* 0x4c */
    char pad50[0xbc];
    float scale; /* 0x10c */
    char pad110[0x2c];
    Entry_825D7550 *entries;  /* 0x13c */
    unsigned int count;       /* 0x140 */
    unsigned int cap;         /* 0x144 */
    Item_825D7550 *items[10]; /* 0x148 */
    unsigned int itemCount;   /* 0x170 */
    char pad174[0x4c];
    unsigned char disabled; /* 0x1c0 */
} State_825D7550;

static __forceinline void StoreFloat3(float *dst, __vector4 v)
{
    __stvewx(__vspltw(v, 0), dst, 0);
    __stvewx(__vspltw(v, 1), dst, 4);
    __stvewx(__vspltw(v, 2), dst, 8);
}

int fn_825D7550(State_825D7550 *self, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5,
                __vector4 v6, float f1, float f2, float f3, Item_825D7550 *item, float f4)
{
    float baseTime;
    unsigned int idx;
    float t;
    float endTime;
    Entry_825D7550 *entries;

    if (self->disabled) {
        return 0;
    }

    baseTime = self->scale * f2;
    if (self->count >= self->cap || !self->entries) {
        return 0;
    }

    for (idx = 0; idx < self->itemCount; idx++) {
        if (self->items[idx] == item) {
            break;
        }
    }

    if (idx == self->itemCount) {
        if (self->itemCount >= 10) {
            return 0;
        }
        self->items[self->itemCount] = item;
        self->itemCount++;
    }

    entries = self->entries;
    StoreFloat3(entries[self->count].v1, v1);
    StoreFloat3(entries[self->count].v2, v2);
    StoreFloat3(entries[self->count].v3, v3);
    StoreFloat3(entries[self->count].v4, v4);
    StoreFloat3(entries[self->count].v5, v5);
    StoreFloat3(entries[self->count].v6, v6);
    entries[self->count].idx = (float)idx;
    entries[self->count].f4c = f1;
    entries[self->count].f50 = baseTime;
    entries[self->count].f54 = 0.0f;
    self->count++;

    for (t = 1.0f; t < f4 && self->count < self->cap; t += 1.0f) {
        XMemCpy(&entries[self->count], &entries[self->count - 1], 0x50);
        entries[self->count].f50 = t * f3 + baseTime;
        entries[self->count].f54 = t;
        self->count++;
    }

    endTime = entries[self->count - 1].f50 + item->duration;
    if (self->maxTime < endTime) {
        self->maxTime = endTime;
    }

    return 1;
}
