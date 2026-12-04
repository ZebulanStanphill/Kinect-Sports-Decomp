#include "xdk/vectorintrinsics.h"

typedef struct Item_823DCB88 {
    unsigned char pad0[0x24];
    unsigned int id;
} Item_823DCB88;

typedef struct Zone_823DCB88 {
    unsigned char pad0[8];
    unsigned short id;
    unsigned char padA[0x50 - 0xa];
} Zone_823DCB88;

typedef struct ZoneList_823DCB88 {
    int pad0;
    Zone_823DCB88 *first;
    Zone_823DCB88 *last;
} ZoneList_823DCB88;

typedef struct Field_823DCB88 {
    unsigned char pad0[0x20];
    ZoneList_823DCB88 *zones;
} Field_823DCB88;

extern const float lbl_8218E8E8;

extern Item_823DCB88 *fn_822B40A0(Field_823DCB88 *self, __vector4 position, unsigned int id);
extern void fn_8255C890(Zone_823DCB88 *zone, __vector4 *low, __vector4 *high);

static const float zero = 0.0f;

static __forceinline Zone_823DCB88 *FindZone(ZoneList_823DCB88 *list, unsigned int id)
{
    Zone_823DCB88 *zone;
    unsigned int key = id;

    for (zone = list->first; zone < list->last; zone++) {
        if (zone->id == (unsigned short)key)
            return zone;
    }
    return 0;
}

static __forceinline Zone_823DCB88 *ZoneAt(Field_823DCB88 *self, __vector4 position, unsigned int id)
{
    Item_823DCB88 *item = fn_822B40A0(self, position, id);

    if (item != 0)
        return FindZone(self->zones, item->id);
    return 0;
}

static __forceinline __vector4 VectorSet(const float *x, const float *y, const float *z, const float *w)
{
    __vector4 vx = __lvlx(x, 0);
    __vector4 vy = __lvlx(y, 0);
    __vector4 vz = __lvlx(z, 0);
    __vector4 vw = __lvlx(w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

int fn_823DCB88(Field_823DCB88 *self, __vector4 position, unsigned int id, __vector4 *low, __vector4 *high)
{
    Zone_823DCB88 *zone = ZoneAt(self, position, id);
    __vector4 margin;
    __vector4 a;
    __vector4 b;

    if (zone != 0) {
        fn_8255C890(zone, &a, &b);
        margin = VectorSet(&lbl_8218E8E8, &zero, &lbl_8218E8E8, &zero);
        *low = __vaddfp(a, margin);
        *high = __vsubfp(b, margin);
        return 1;
    }
    return 0;
}
