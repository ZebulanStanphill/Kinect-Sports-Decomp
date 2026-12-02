typedef struct Vec3_827EB978 {
    float x;
    float y;
    float z;
    float w;
} Vec3_827EB978;

extern void fn_828104E8(const Vec3_827EB978 *a, const Vec3_827EB978 *b, Vec3_827EB978 *out);
extern void fn_82810328(const Vec3_827EB978 *a, const Vec3_827EB978 *b, Vec3_827EB978 *out);
extern float fn_82809CB0(float x);

int fn_827EB978(const Vec3_827EB978 *boxMin, const Vec3_827EB978 *boxMax, const Vec3_827EB978 *obbCenter,
                const Vec3_827EB978 *e, const float *R)
{
    const float *RCopy = R;
    Vec3_827EB978 T;
    Vec3_827EB978 center;
    float a00, a10, a20;
    float a01, a11, a21;
    float a02, a12, a22;
    float ex, ey, ez;

    fn_828104E8(boxMin, boxMax, &center);
    fn_82810328(obbCenter, &center, &T);

    a00 = fn_82809CB0(RCopy[0]);
    a10 = fn_82809CB0(R[3]);
    a20 = fn_82809CB0(RCopy[6]);
    ex = boxMax->x - center.x;
    if (fn_82809CB0(T.x) > (e->y * a10 + e->z * a20 + e->x * a00) + ex) {
        return 0;
    }

    a01 = fn_82809CB0(RCopy[1]);
    a11 = fn_82809CB0(RCopy[4]);
    a21 = fn_82809CB0(RCopy[7]);
    ey = boxMax->y - center.y;
    if (fn_82809CB0(T.y) > (e->y * a11 + e->z * a21 + e->x * a01) + ey) {
        return 0;
    }

    a02 = fn_82809CB0(RCopy[2]);
    a12 = fn_82809CB0(R[5]);
    a22 = fn_82809CB0(RCopy[8]);
    {
        float t = boxMax->z - center.z;
        ez = t;
    }
    if (fn_82809CB0(T.z) > (e->y * a12 + e->z * a22 + e->x * a02) + ez) {
        return 0;
    }

    if (fn_82809CB0(RCopy[6] * T.z + R[3] * T.y + RCopy[0] * T.x) > (ey * a01 + ez * a02 + ex * a00) + e->x) {
        return 0;
    }

    if (fn_82809CB0(T.y * RCopy[4] + (RCopy[7] * T.z + RCopy[1] * T.x)) >
        (ey * a11 + ez * a12 + ex * a10) + e->y) {
        return 0;
    }

    {
        float p5 = RCopy[5] * T.y;
        if (fn_82809CB0(RCopy[8] * T.z + (RCopy[2] * T.x + p5)) > (ey * a21 + ez * a22 + ex * a20) + e->z) {
            return 0;
        }
    }

    if (fn_82809CB0(R[1] * T.z - T.y * RCopy[2]) > (e->z * a10 + e->y * a20) + (ez * a01 + a02 * ey)) {
        return 0;
    }

    if (fn_82809CB0(RCopy[4] * T.z - RCopy[5] * T.y) > (e->x * a20 + e->z * a00) + (ez * a11 + a12 * ey)) {
        return 0;
    }

    if (fn_82809CB0(RCopy[7] * T.z - RCopy[8] * T.y) > (e->x * a10 + e->y * a00) + (ez * a21 + a22 * ey)) {
        return 0;
    }

    if (fn_82809CB0(T.x * RCopy[2] - RCopy[0] * T.z) > (e->z * a11 + e->y * a21) + (ez * a00 + a02 * ex)) {
        return 0;
    }

    if (fn_82809CB0(RCopy[5] * T.x - R[3] * T.z) > (e->x * a21 + e->z * a01) + (ez * a10 + a12 * ex)) {
        return 0;
    }

    if (fn_82809CB0(RCopy[8] * T.x - RCopy[6] * T.z) > (e->x * a11 + e->y * a01) + (ez * a20 + a22 * ex)) {
        return 0;
    }

    if (fn_82809CB0(RCopy[0] * T.y - RCopy[1] * T.x) > (e->z * a12 + e->y * a22) + (ey * a00 + a01 * ex)) {
        return 0;
    }

    if (fn_82809CB0(R[3] * T.y - RCopy[4] * T.x) > (e->x * a22 + e->z * a02) + (ey * a10 + a11 * ex)) {
        return 0;
    }

    if (fn_82809CB0(RCopy[6] * T.y - RCopy[7] * T.x) > (e->x * a12 + e->y * a02) + (ey * a20 + a21 * ex)) {
        return 0;
    }

    return 1;
}
