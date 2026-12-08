typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rot);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

extern const float lbl_82192730[7];
extern const float lbl_821CA45C[2];
extern unsigned int lbl_83297B40;
extern __vector4 lbl_83297B30;
extern __vector4 lbl_83297B20;
extern __vector4 lbl_83297B10;

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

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

static __forceinline __vector4 Normalize3(__vector4 v)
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
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

float fn_824B6A10(__vector4 direction, float minLength)
{
    __vector4 flat;
    __vector4 length;
    __vector4 dir;
    __vector4 dotLeft;
    __vector4 dotForward;
    __vector4 dotRight;
    __vector4 t;

    flat = direction;
    flat.vector4_f32[1] = 0.0f;
    length = Length3(flat);
    dir = Normalize3(flat);
    if ((lbl_83297B40 & 1) == 0) {
        lbl_83297B40 |= 1;
        lbl_83297B30 = VectorSet(0.0f, 0.0f, lbl_82192730[1], 0.0f);
    }
    if ((lbl_83297B40 & 2) == 0) {
        lbl_83297B40 |= 2;
        t = VectorSet(lbl_821CA45C[1], 0.0f, lbl_82192730[1], 0.0f);
        lbl_83297B20 = Normalize3(t);
    }
    if ((lbl_83297B40 & 4) == 0) {
        lbl_83297B40 |= 4;
        t = VectorSet(lbl_82192730[1], 0.0f, lbl_82192730[1], 0.0f);
        lbl_83297B10 = Normalize3(t);
    }
    dotLeft = __vmsum3fp(dir, lbl_83297B20);
    dotForward = __vmsum3fp(dir, lbl_83297B30);
    dotRight = __vmsum3fp(dir, lbl_83297B10);
    if (length.vector4_f32[0] < minLength)
        return 0.0f;
    if (dotLeft.vector4_f32[0] > dotForward.vector4_f32[0])
        return lbl_82192730[1];
    if (dotRight.vector4_f32[0] > dotForward.vector4_f32[0])
        return lbl_821CA45C[1];
    return 0.0f;
}
