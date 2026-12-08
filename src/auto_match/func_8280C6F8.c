typedef struct Vec3_8280C6F8 {
    float x, y, z;
} Vec3_8280C6F8;

extern const Vec3_8280C6F8 lbl_82196084;
extern const Vec3_8280C6F8 lbl_82196090;
extern const Vec3_8280C6F8 lbl_8219609C;

extern float fn_82810280(const Vec3_8280C6F8 *, const Vec3_8280C6F8 *);
extern float fn_82809CB0(float x);
extern void fn_82810240(const Vec3_8280C6F8 *, const Vec3_8280C6F8 *, Vec3_8280C6F8 *);
extern void fn_82810B78(const Vec3_8280C6F8 *, Vec3_8280C6F8 *);

void fn_8280C6F8(float out[4][4], const Vec3_8280C6F8 *direction)
{
    const Vec3_8280C6F8 *axis = &lbl_82196090;
    Vec3_8280C6F8 right;
    Vec3_8280C6F8 up;
    float rx, ry, rz, ux, uy, uz;

    if (fn_82809CB0(fn_82810280(direction, axis)) >= 0.9f) {
        axis = &lbl_82196084;
        if (fn_82809CB0(fn_82810280(direction, axis)) >= 0.9f) {
            axis = &lbl_8219609C;
        }
    }
    fn_82810240(direction, axis, &right);
    fn_82810B78(&right, &right);
    fn_82810240(&right, direction, &up);
    fn_82810B78(&up, &up);

    rz = -right.z;
    uz = -up.z;
    rx = right.x;
    ry = right.y;
    ux = up.x;
    uy = up.y;
    out[2][0] = rz;
    out[2][1] = uz;
    out[0][0] = rx;
    out[1][0] = ry;
    out[3][0] = 0.0f;
    out[0][1] = ux;
    out[1][1] = uy;
    out[3][1] = 0.0f;
    out[0][2] = direction->x;
    out[1][2] = direction->y;
    out[2][2] = -direction->z;
    out[3][2] = 0.0f;
    out[0][3] = 0.0f;
    out[1][3] = 0.0f;
    out[2][3] = 0.0f;
    out[3][3] = 1.0f;
}
