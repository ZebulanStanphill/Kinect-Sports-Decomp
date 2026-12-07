typedef struct Vector3_8280FAD0 {
    float x;
    float y;
    float z;
} Vector3_8280FAD0;

typedef struct Matrix_8280FAD0 {
    float m[4][4];
} Matrix_8280FAD0;

extern void fn_8280A668(float angle, float *sine, float *cosine); /* sincosf */

/* Builds the rotation matrix of the given angle about a unit axis. */
void fn_8280FAD0(const Vector3_8280FAD0 *axis, float angle, Matrix_8280FAD0 *out)
{
    float s;
    float c;
    float tx, ty, tz;
    float xs, ys, zs;

    fn_8280A668(angle, &s, &c);
    ty = axis->y - axis->y * c;
    tx = axis->x - axis->x * c;
    zs = axis->z * s;
    ys = axis->y * s;
    xs = axis->x * s;
    tz = axis->z - axis->z * c;

    out->m[0][0] = axis->x * tx + c;
    out->m[1][0] = tx * axis->y - zs;
    out->m[2][0] = axis->z * tx + ys;
    out->m[3][0] = 0.0f;
    out->m[0][1] = axis->x * ty + zs;
    out->m[1][1] = ty * axis->y + c;
    out->m[2][1] = axis->z * ty - xs;
    out->m[3][1] = 0.0f;
    out->m[0][2] = axis->x * tz - ys;
    out->m[1][2] = tz * axis->y + xs;
    out->m[2][2] = axis->z * tz + c;
    out->m[3][2] = 0.0f;
    out->m[0][3] = 0.0f;
    out->m[1][3] = 0.0f;
    out->m[2][3] = 0.0f;
    out->m[3][3] = 1.0f;
}
