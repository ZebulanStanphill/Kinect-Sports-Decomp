typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Probe_8261F100 {
    __vector4 origin; /* 0x00 */
    __vector4 target; /* 0x10 */
    char pad20[0x68 - 0x20];
    int enabled; /* 0x68 */
    char pad6c[0x90 - 0x6c];
    void *world; /* 0x90 */
} Probe_8261F100;

extern const float ltcg_pool_0_0f;

extern int fn_8261EAE8(Probe_8261F100 *self, const __vector4 *start, float radius, int mode, __vector4 *hit,
                       int *blocked, int option, __vector4 direction);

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

static __forceinline __vector4 Set(const float *x, const float *y, const float *z, const float *w)
{
    __vector4 vx = __lvlx(x, 0);
    __vector4 vy = __lvlx(y, 0);
    __vector4 vz = __lvlx(z, 0);
    __vector4 vw = __lvlx(w, 0);

    vz = __vrlimi(vz, vw, 4, 3);
    vx = __vrlimi(vx, vy, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

int fn_8261F100(Probe_8261F100 *self, const __vector4 *position, float height, float *out)
{
    __vector4 start;
    __vector4 hit;
    __vector4 above;
    int blocked;
    int result;
    float radius;
    float y;

    if (self->world == 0 || self->enabled == 0) {
        return 0;
    }
    start = *position;
    blocked = 0;
    start.vector4_f32[1] += height;
    radius = 0.1f;
    if (fn_8261EAE8(self, &start, radius, 0, &hit, &blocked, 0, *position) != 0) {
        if (blocked == 0) {
        found:
            y = hit.vector4_f32[1];
            result = 1;
            goto done;
        }
        above = hit;
        if (fn_8261EAE8(self, &self->target, radius, 0, &hit, 0, 0, above) != 0) {
            start = above;
            start.vector4_f32[1] += 0.5f;
            blocked = 0;
            above = start;
            start.vector4_f32[1] += height;
            if (fn_8261EAE8(self, &start, radius, 0, &hit, &blocked, 1, above) != 0 &&
                (blocked == 0 || fn_8261EAE8(self, &start, 0.0f, 0, 0, 0, 0, above) == 0)) {
                start = hit;
                start.vector4_f32[1] += 2.5f;
                if (fn_8261EAE8(self, &self->target, radius, 0, &start, 0, 0, start) == 0) {
                    goto found;
                }
                start = Length3(__vsubfp(start, self->target));
                if (start.vector4_f32[0] < 2.0f) {
                    goto found;
                }
            }
        }
    }
    y = position->vector4_f32[1] - height;
    start = Set(&position->vector4_f32[0], &y, &position->vector4_f32[2], &ltcg_pool_0_0f);
    result = fn_8261EAE8(self, &start, radius, 1, &hit, 0, 0, *position);
    if (result != 0) {
        y = hit.vector4_f32[1];
    } else if (fn_8261EAE8(self, &self->origin, radius, 0, 0, &blocked, 0, *position) == 0 || blocked != 0) {
        y = position->vector4_f32[1] - height;
    } else {
        y = position->vector4_f32[1];
    }
done:
    *out = y;
    return result;
}
