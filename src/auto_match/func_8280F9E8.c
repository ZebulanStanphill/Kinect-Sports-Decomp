typedef struct Vector3_8280F9E8 {
    float x;
    float y;
    float z;
} Vector3_8280F9E8;

typedef struct Matrix43_8280F9E8 {
    float m[4][3];
} Matrix43_8280F9E8;

extern void fn_8280A668(float angle, float *sine, float *cosine); /* sincosf */

/* Builds the 4x3 rotation matrix of the given angle about a unit axis. */
void fn_8280F9E8(const Vector3_8280F9E8 *axis, float angle, Matrix43_8280F9E8 *out)
{
    float s;
    float c;
    float tx, ty, tz;
    float xs, ys, zs;

    fn_8280A668(angle, &s, &c);
    tx = axis->x - axis->x * c;
    ys = axis->y * s;
    ty = axis->y - axis->y * c;
    zs = axis->z * s;
    xs = axis->x * s;
    tz = axis->z - axis->z * c;

    out->m[0][0] = axis->x * tx + c;
    out->m[1][0] = tx * axis->y - zs;
    out->m[2][0] = tx * axis->z + ys;
    out->m[3][0] = 0.0f;
    out->m[0][1] = axis->x * ty + zs;
    out->m[1][1] = ty * axis->y + c;
    out->m[2][1] = ty * axis->z - xs;
    out->m[3][1] = 0.0f;
    out->m[0][2] = axis->x * tz - ys;
    out->m[1][2] = tz * axis->y + xs;
    out->m[2][2] = tz * axis->z + c;
    out->m[3][2] = 0.0f;
}
