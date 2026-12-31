#include "xdk/vectorintrinsics.h"
#include "pool_homes.c"

__vector4 __VMXGetReg(int n);

typedef struct Spot_82317BC0 {
    __vector4 position;
    int a;
    int b;
    int c;
    int d;
} Spot_82317BC0;

typedef struct World_82317BC0 {
    char pad0[0x1ec];
    int noCone; /* 0x1ec */
} World_82317BC0;

typedef struct Self_82317BC0 {
    char pad0[0xc];
    World_82317BC0 *world; /* 0xc */
    char pad10[0xc];
    void *list; /* 0x1c */
} Self_82317BC0;

extern unsigned int lbl_83265A28;

extern int fn_822C3FA8(World_82317BC0 *world, void *list, float radius, int filter, __vector4 pos);
extern unsigned int fn_82317AB0(Self_82317BC0 *self, Spot_82317BC0 *spots, unsigned int count,
                                unsigned int *indices, unsigned int capacity);

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline int RandomIndex(int count)
{
    return (int)(Random() * (float)count);
}

int fn_82317BC0(Self_82317BC0 *self, Spot_82317BC0 *spots, unsigned int count, Spot_82317BC0 *out)
{
    unsigned int visible[8];
    unsigned int cone[8];
    unsigned int both[8];
    unsigned int numVisible;
    unsigned int numCone;
    unsigned int numBoth;
    unsigned int i;
    unsigned int j;
    unsigned int *p;
    unsigned int k;
    int index;
    float r;

    if (count != 0) {
        numVisible = 0;
        for (i = 0; i < count; i++) {
            if (fn_822C3FA8(self->world, self->list, lbl_82191EA0[74], 0, spots[i].position) == 0) {
                visible[numVisible++] = i;
            }
        }
        if (self->world->noCone != 0) {
            i = 0;
            numCone = count;
            p = cone;
            while (i < count) {
                j = i++;
                *p++ = j;
            }
        } else {
            numCone = fn_82317AB0(self, spots, count, cone, 7);
        }
        numBoth = 0;
        for (i = 0; i < numCone; i++) {
            for (j = 0; j < numVisible; j++) {
                if (cone[i] == visible[j]) {
                    both[numBoth++] = cone[i];
                    break;
                }
            }
        }
        if (numBoth != 0) {
            index = both[RandomIndex(numBoth)];
        } else if (numVisible != 0) {
            index = visible[RandomIndex(numVisible)];
        } else if (numCone != 0) {
            index = cone[RandomIndex(numCone)];
        } else {
            index = RandomIndex(count);
        }
        *out = spots[index];
        return 1;
    }
    out->position = __VMXGetReg(77);
    out->a = 0;
    out->b = 0;
    out->c = -1;
    out->d = 0;
    return 0;
}
