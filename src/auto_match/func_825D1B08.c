#include "xdk/vectorintrinsics.h"

typedef struct {
    int counts[8];
    int distant;
} View;

typedef struct {
    char pad[48];
    __vector4 center;
    char rest[32];
    int level[2];
    unsigned int active : 1;
    unsigned int limited : 1;
    int minimum : 8;
    unsigned int unused : 22;
} Item;

typedef struct {
    View views[2];
    char pad48[8];
    __vector4 low, high, center;
    float radius;
    char pad84[40];
    int count;
    float thresholds[8];
    int levels;
    char padd4[40];
    Item *items;
} Group;

extern void *XMemSet(void *, int, unsigned int);

static __forceinline __vector4 distance3(__vector4 a, __vector4 b)
{
    __vector4 d = __vsubfp(a, b);
    __vector4 sq = __vmsum3fp(d, d);
    __vector4 inv = __vrsqrtefp(sq);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 correction = __vnmsubfp(__vmulfp(sq, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vsel(__vmulfp(sq, inv), sq, __vcmpeqfp(sq, __vspltisw(0)));
}

void fn_825D1B08(Group *group, int view, __vector4 position)
{
    int i, j;
    __vector4 distance = distance3(position, group->center);
    if (group->levels < 2) {
        group->views[view].distant = 1;
        return;
    }
    if (distance.x - group->radius > group->thresholds[group->levels - 2]) {
        if (!group->views[view].distant) {
            for (i = 0; i < group->count; i++)
                group->items[i].level[view] = group->levels - 1;
            XMemSet(group->views[view].counts, 0, sizeof(group->views[view].counts));
            group->views[view].counts[group->levels - 1] = group->count;
            group->views[view].distant = 1;
        }
        return;
    }
    group->views[view].distant = 0;
    {
        int count;
        position.y -= (group->high.y - group->low.y) * 0.5f;
        count = group->count;
        for (i = 0; i < count; i++) {
            Item *item = &group->items[i];
            int level = group->levels - 1;
            if (item->active) {
                distance = distance3(position, item->center);
                for (j = 0; j < group->levels; j++) {
                    if (group->thresholds[j] > distance.x)
                        break;
                    level = j;
                }
                if (item->limited && level < item->minimum)
                    level = item->minimum;
            }
            if (group->items[i].level[view] != level) {
                group->views[view].counts[group->items[i].level[view]]--;
                group->items[i].level[view] = level;
                group->views[view].counts[level]++;
            }
        }
    }
}
