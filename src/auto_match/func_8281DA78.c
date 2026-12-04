typedef struct Quat_8281DA78 {
    float x, y, z, w;
} Quat_8281DA78;

void fn_8281DA78(float *m, const Quat_8281DA78 *q)
{
    float s = 2.0f / (q->x * q->x + q->y * q->y + q->z * q->z + q->w * q->w);
    float xs = q->x * s;
    float ys = q->y * s;
    float zs = q->z * s;
    float xx = q->x * xs;
    float yy = q->y * ys;
    float zz = q->z * zs;
    float wx = q->w * xs;
    float wy = q->w * ys;
    float wz = q->w * zs;
    float xy = q->x * ys;
    float xz = q->x * zs;
    float yz = q->y * zs;

    m[6] = xz + wy;
    m[3] = xy - wz;
    m[1] = xy + wz;
    m[7] = yz - wx;
    m[2] = xz - wy;
    m[0] = 1.0f - (zz + yy);
    m[4] = 1.0f - (zz + xx);
    m[5] = yz + wx;
    m[8] = 1.0f - (yy + xx);
}
