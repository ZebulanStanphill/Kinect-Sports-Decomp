/* Spherical interpolation from quaternion a to b by t, taking the shorter arc; close rotations
   fall back to a linear blend. */
typedef struct Quaternion_8280E180 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float w; /* 0xc */
} Quaternion_8280E180;

extern float lbl_8201E038;
extern float fn_828095F8(float x); /* acosf */
extern float fn_82809950(float x); /* sinf */
extern float fn_8280A550(float x); /* 1 / sqrt(x) */

void fn_8280E180(const Quaternion_8280E180 *a, const Quaternion_8280E180 *b, Quaternion_8280E180 *out,
                 float t)
{
    float cosOmega;
    float scaleFrom;
    float scaleTo;
    float omega;
    float invSinOmega;

    cosOmega = b->z * a->z + (b->y * a->y + b->x * a->x) + b->w * a->w;
    scaleFrom = 1.0f - t;
    if (cosOmega < 0.0f) {
        cosOmega = -cosOmega;
        scaleTo = -t;
    } else {
        scaleTo = t;
    }
    if (cosOmega < lbl_8201E038) {
        omega = fn_828095F8(cosOmega);
        invSinOmega = fn_8280A550(1.0f - cosOmega * cosOmega);
        scaleFrom = fn_82809950(omega * scaleFrom) * invSinOmega;
        scaleTo = fn_82809950(omega * scaleTo) * invSinOmega;
    }
    out->x = a->x * scaleFrom + b->x * scaleTo;
    out->y = b->y * scaleTo + a->y * scaleFrom;
    out->z = b->z * scaleTo + a->z * scaleFrom;
    out->w = b->w * scaleTo + a->w * scaleFrom;
}
