typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 b, __vector4 c);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 result;

    result.vector4_f32[3] = value;
    result.vector4_f32[2] = value;
    result.vector4_f32[1] = value;
    result.vector4_f32[0] = value;
    return result;
}

__vector4 fn_82573460(float t, __vector4 p0, __vector4 p1, __vector4 p2, __vector4 p3)
{
    float t2 = t * t;
    float t3 = t2 * t;
    __vector4 result;

    result = __vmulfp(Replicate((t2 * 2.0f - t3 - t) * 0.5f), p0);
    result = __vmaddfp(Replicate((t3 * 3.0f - t2 * 5.0f + 2.0f) * 0.5f), p1, result);
    result = __vmaddfp(Replicate((t2 * 4.0f - t3 * 3.0f + t) * 0.5f), p2, result);
    result = __vmaddfp(Replicate((t3 - t2) * 0.5f), p3, result);
    return result;
}
