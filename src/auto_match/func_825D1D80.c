typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vcfsx(__vector4 v, int shift);

typedef struct Item_825D1D80 {
    char pad0[0x40];
    float min[4];           /* 0x40 */
    float max[4];           /* 0x50 */
    char pad60[8];
    unsigned int visible : 1; /* 0x68 */
    unsigned int other : 31;
    char pad6c[4];
} Item_825D1D80;

typedef struct Self_825D1D80 {
    char pad0[0x50];
    float min[4];           /* 0x50 */
    float max[4];           /* 0x60 */
    __vector4 center;       /* 0x70 */
    float radius;           /* 0x80 */
    float ranges[10];       /* 0x84 */
    int count;              /* 0xac */
    char padb0[0x20];
    int level;              /* 0xd0 */
    char padd4[0x28];
    Item_825D1D80 *items;   /* 0xfc */
} Self_825D1D80;

extern int fn_827EB678(void *frustum, const float *min, const float *max, unsigned char *flag);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_825D1D80(Self_825D1D80 *self, void *frustum, __vector4 position)
{
    __vector4 len;
    unsigned char flag;
    int i;

    len = Length3(__vsubfp(position, self->center));
    if (len.vector4_f32[0] - self->radius > self->ranges[self->level + 9])
        return;
    if (fn_827EB678(frustum, self->min, self->max, &flag) == 2) {
        for (i = 0; i < self->count; i++)
            self->items[i].visible = 1;
    } else {
        for (i = 0; i < self->count; i++) {
            unsigned char f2;
            Item_825D1D80 *items = self->items;
            items[i].visible = fn_827EB678(frustum, items[i].min, items[i].max, &f2) != 0;
        }
    }
}
