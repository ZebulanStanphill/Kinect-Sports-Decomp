/* Quaternion from an axis and an angle: q.xyz = axis * sin(angle / 2), q.w = cos(angle / 2).
   fn_8280A668 is sincos(angle, &sin, &cos). */
typedef struct Quat_8280F970 {
    float x, y, z, w;
} Quat_8280F970;

typedef struct Vec3_8280F970 {
    float x, y, z;
} Vec3_8280F970;

extern void fn_8280A668(float angle, float *sinOut, float *cosOut);

void fn_8280F970(const Vec3_8280F970 *axis, float angle, Quat_8280F970 *q)
{
    float s;

    fn_8280A668(angle * 0.5f, &s, &q->w);
    q->x = axis->x * s;
    q->y = axis->y * s;
    q->z = axis->z * s;
}
