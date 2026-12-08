typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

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

typedef struct {
    int index;
    __vector4 point;
} Closest_822C0880;

typedef struct {
    char pad[0x14];
    void *path;
} Track_822C0880;

typedef struct {
    Track_822C0880 *track;
} TrackRef_822C0880;

typedef struct {
    char pad[0x80];
    __vector4 position;
    char pad90[0x520];
    TrackRef_822C0880 *track;
} Owner_822C0880;

extern const float lbl_82193638[];
extern void fn_822B2EA8(Closest_822C0880 *out, void *path, __vector4 position);

static __forceinline __vector4 Length3(__vector4 v)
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
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_822C0880(Owner_822C0880 *self)
{
    __vector4 position = self->position;
    Closest_822C0880 closest;
    __vector4 l;

    fn_822B2EA8(&closest, self->track->track->path, position);
    l = Length3(__vsubfp(closest.point, position));
    if (l.vector4_f32[0] > lbl_82193638[7]) {
        return 1;
    }
    return 0;
}
