typedef struct Quat_8280E7D0 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
    float w; /* 0xc */
} Quat_8280E7D0;

typedef struct Matrix43_8280E7D0 {
    float m[4][3]; /* 0x00 */
} Matrix43_8280E7D0;

void fn_8280E7D0(const Quat_8280E7D0 *q, Matrix43_8280E7D0 *out)
{
    float z2 = q->z * 2.0f;
    float y2 = q->y * 2.0f;
    float x2 = q->x * 2.0f;
    float zz;
    float xx = q->x * x2;
    float wx = q->w * x2;
    float wy = q->w * y2;
    float yy = q->y * y2;
    float wz = q->w * z2;
    float xy = q->x * y2;
    float yz = q->y * z2;
    float xz = q->x * z2;

    zz = q->z * z2;

    out->m[3][0] = 0.0f;
    out->m[3][1] = 0.0f;
    out->m[3][2] = 0.0f;
    out->m[1][0] = xy - wz;
    out->m[2][2] = 1.0f - (yy + xx);
    out->m[0][1] = xy + wz;
    out->m[2][1] = yz - wx;
    out->m[1][2] = yz + wx;
    out->m[2][0] = xz + wy;
    out->m[0][0] = 1.0f - (zz + yy);
    out->m[0][2] = xz - wy;
    out->m[1][1] = 1.0f - (zz + xx);
}
