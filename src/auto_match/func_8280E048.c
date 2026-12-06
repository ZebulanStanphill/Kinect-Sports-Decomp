typedef struct Vec3_8280E048 {
    float x, y, z;
} Vec3_8280E048;

typedef struct Quat_8280E048 {
    float x, y, z, w;
} Quat_8280E048;

/* Rotates `count` vectors by the quaternion q (q * v * conjugate(q)). */
void fn_8280E048(const Quat_8280E048 *q, const Vec3_8280E048 *in, Vec3_8280E048 *out, unsigned int count)
{
    unsigned int n = count;
    const Quat_8280E048 *rotation = q;
    unsigned int i;
    for (i = 0; i < n; i++) {
        float vy = in[i].y;
        float b = in[i].z * rotation->y + (in[i].x * rotation->w - in[i].y * rotation->z);
        float d = in[i].x * rotation->z + (in[i].y * rotation->w - in[i].z * rotation->x);
        float c;
        float a = in[i].y * rotation->x + (in[i].z * rotation->w - in[i].x * rotation->y);
        c = vy * rotation->y + (in[i].x * rotation->x + in[i].z * rotation->z);
        out[i].x = rotation->y * a + rotation->x * c + rotation->w * b - rotation->z * d;
        out[i].y = q->z * b + rotation->w * d + c * q->y - rotation->x * a;
        out[i].z = rotation->w * a + rotation->z * c + rotation->x * d - b * rotation->y;
    }
}
