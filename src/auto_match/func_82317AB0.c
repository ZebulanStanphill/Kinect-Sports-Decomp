#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 Normalize(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

typedef struct Origin_82317AB0 {
    char pad[0x80];
    __vector4 position;
} Origin_82317AB0;

typedef struct Owner_82317AB0 {
    char pad[0xc];
    Origin_82317AB0 *origin;
    char pad10[0x650 - 0x10];
    __vector4 direction;
} Owner_82317AB0;

typedef struct Entry_82317AB0 {
    __vector4 position;
    char pad10[16];
} Entry_82317AB0;

extern __vector4 lbl_8329EA20;
extern float fn_8255A260(__vector4, __vector4);

unsigned fn_82317AB0(Owner_82317AB0 *self, Entry_82317AB0 *entries, unsigned count, unsigned *indices,
                     unsigned capacity)
{
    __vector4 origin = self->origin->position;
    unsigned n = 0;
    unsigned i;
    for (i = 0; i < count; ++i) {
        __vector4 delta = __vsubfp(entries[i].position, origin);
        __vector4 dir = Normalize(__vsel(delta, __VMXGetReg(77), lbl_8329EA20));
        if (fn_8255A260(dir, self->direction) < 0.40142572f) {
            indices[n++] = i;
            if (n >= capacity)
                break;
        }
    }
    return n;
}
