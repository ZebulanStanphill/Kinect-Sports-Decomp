typedef struct Vec3_82625AC0 {
    float x;
    float y;
    float z;
} Vec3_82625AC0;

typedef union FloatBits_82625AC0 {
    unsigned int u;
    float f;
} FloatBits_82625AC0;

extern unsigned int lbl_83265A28;

static __forceinline float Random01(void)
{
    FloatBits_82625AC0 bits;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    bits.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return bits.f - 1.0f;
}

static __forceinline float Lerp(float a, float b, float t)
{
    return (b - a) * t + a;
}

void fn_82625AC0(Vec3_82625AC0 *out, int onSurface, const Vec3_82625AC0 *size)
{
    Vec3_82625AC0 hi;
    Vec3_82625AC0 lo;
    float tx;
    float ty;
    float tz;

    lo.x = size->x * -0.5f;
    lo.y = size->y * -0.5f;
    lo.z = size->z * -0.5f;
    hi.x = size->x * 0.5f;
    hi.y = size->y * 0.5f;
    hi.z = size->z * 0.5f;
    tx = Random01();
    ty = Random01();
    tz = Random01();
    out->x = Lerp(lo.x, hi.x, tx);
    out->y = Lerp(lo.y, hi.y, ty);
    out->z = Lerp(lo.z, hi.z, tz);
    if (onSurface != 0) {
        switch ((int)(Random01() * 7.0f)) {
        case 0:
            out->x = lo.x;
            break;
        case 1:
            out->x = hi.x;
            break;
        case 2:
            out->y = hi.y;
            break;
        case 3:
            out->y = lo.y;
            break;
        case 4:
            out->z = lo.z;
            break;
        case 5:
        case 6:
            out->z = hi.z;
            break;
        }
    }
}
