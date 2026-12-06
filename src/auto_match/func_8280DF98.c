typedef struct Vec3_8280DF98 {
    float x, y, z;
} Vec3_8280DF98;

typedef struct Quat_8280DF98 {
    float x, y, z, w;
} Quat_8280DF98;

/* Rotates the vector in by the quaternion q (q * v * conjugate(q)). */
/* Rotates the vector in by the quaternion q (q * v * conjugate(q)). */
void fn_8280DF98(const Quat_8280DF98 *q, const Vec3_8280DF98 *in, Vec3_8280DF98 *out)
{
    float z = q->z;
    float w = q->w;
    float vy = in->y;
    float b = in->z * q->y + (in->x * q->w - in->y * z);
    float a = in->y * q->x + (in->z * w - in->x * q->y);
    float d = (in->y * q->w - in->z * q->x) + in->x * q->z;
    float c = q->x * in->x + (q->z * in->z + vy * q->y);

    out->x = q->w * b + (a * q->y + q->x * c) - q->z * d;
    out->y = q->z * b + d * q->w + q->y * c - q->x * a;
    out->z = q->z * c + a * q->w + q->x * d - b * q->y;
}
