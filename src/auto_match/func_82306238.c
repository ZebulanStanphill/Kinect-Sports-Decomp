typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];
extern const float ltcg_pool_0_0f;

typedef union FloatBits_82306238 {
    unsigned int bits;
    float value;
} FloatBits_82306238;

__vector4 fn_82306238(__vector4 low, __vector4 high)
{
    float z0 = low.vector4_f32[2];
    float x0 = low.vector4_f32[0];
    float dz = high.vector4_f32[2] - z0;
    float dx = high.vector4_f32[0] - x0;
    FloatBits_82306238 a;
    FloatBits_82306238 b;
    unsigned int seed1 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    unsigned int seed2 = seed1 * 0x19660d + 0x3c6ef35f;
    float z;
    float x;
    __vector4 vz;
    __vector4 vx;
    __vector4 zero;
    lbl_83265A28 = seed2;
    a.bits = (seed1 & 0x7fffff) | 0x3f800000;
    b.bits = (seed2 & 0x7fffff) | 0x3f800000;
    z = (a.value - lbl_821CA45C[1]) * dz + z0;
    vz = __lvlx(&z, 0);
    zero = __lvlx(&ltcg_pool_0_0f, 0);
    x = (b.value - lbl_821CA45C[1]) * dx + x0;
    vx = __lvlx(&x, 0);

    vz = __vrlimi(vz, zero, 4, 3);
    vx = __vrlimi(vx, zero, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}
