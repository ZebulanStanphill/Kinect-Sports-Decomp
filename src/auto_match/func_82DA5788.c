typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Axis_82DA5788 {
    char pad0[0x60];
    __vector4 origin; /* 0x60 */
    char pad70[0x50];
    float scale; /* 0xc0 */
    float padc4[2];
    float offset;        /* 0xcc */
    __vector4 direction; /* 0xd0 */
    __vector4 normal;    /* 0xe0 */
} Axis_82DA5788;

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 t0 = __vmulfp(__vpermwi(a, 135), __vpermwi(b, 99));
    __vector4 t1 = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vsubfp(t1, t0);
}

static __forceinline float GetReal(__vector4 v)
{
    float r;
    __stvewx(v, &r, 0);
    return r;
}

void fn_82DA5788(const Axis_82DA5788 *self, const __vector4 *point, const __vector4 *axis, float *distance,
                 float *weight)
{
    __vector4 cross = Cross(*axis, __vsubfp(*point, self->origin));

    *distance = GetReal(__vaddfp(__vmsum3fp(cross, self->normal), __vmsum3fp(self->direction, *axis)));
    *weight = self->scale * GetReal(__vmsum3fp(cross, cross)) + self->offset;
}
