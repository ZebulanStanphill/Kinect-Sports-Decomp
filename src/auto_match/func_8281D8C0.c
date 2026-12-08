typedef struct Axis_8281D8C0 {
    float x;
    float y;
    float z;
} Axis_8281D8C0;

extern void fn_8280A668(float angle, float *sine, float *cosine);
extern void fn_82810B78(const Axis_8281D8C0 *axis, Axis_8281D8C0 *out);

void fn_8281D8C0(float out[3][3], const Axis_8281D8C0 *axis, float angle)
{
    float cosine;
    float sine;
    Axis_8281D8C0 unit;
    float scale;
    float xx, yy, zz, xy, xz, yz, sx, sy, sz;
    float x, y, z;

    fn_8280A668(angle, &sine, &cosine);
    scale = 1.0f - cosine;
    fn_82810B78(axis, &unit);

    y = unit.y;
    x = unit.x;
    z = unit.z;
    yy = y * y;
    xy = y * x;
    xz = z * x;
    yz = z * y;
    sz = z * sine;
    sx = x * sine;
    xx = x * x;
    zz = z * z;
    out[1][1] = yy * scale + cosine;
    xy *= scale;
    sy = y * sine;
    yz *= scale;
    xz *= scale;
    out[0][0] = xx * scale + cosine;
    out[2][2] = zz * scale + cosine;
    out[1][0] = xy - sz;
    out[1][2] = sx + yz;
    out[0][1] = sz + xy;
    out[0][2] = xz - sy;
    out[2][1] = yz - sx;
    out[2][0] = sy + xz;
}
