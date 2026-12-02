typedef struct Vec3_827EBE60 {
    float x;
    float y;
    float z;
    float w;
} Vec3_827EBE60;

extern void fn_828104E8(const Vec3_827EBE60 *a, const Vec3_827EBE60 *b, Vec3_827EBE60 *out);
extern void fn_82810328(const Vec3_827EBE60 *a, const Vec3_827EBE60 *b, Vec3_827EBE60 *out);
extern void fn_82810240(const Vec3_827EBE60 *a, const Vec3_827EBE60 *b, Vec3_827EBE60 *out);
extern float fn_82810280(const Vec3_827EBE60 *a, const Vec3_827EBE60 *b);
extern float fn_82809CB0(float x);

int fn_827EBE60(const Vec3_827EBE60 *v0, const Vec3_827EBE60 *v1, const Vec3_827EBE60 *v2,
                const Vec3_827EBE60 *boxMin, const Vec3_827EBE60 *boxMax)
{
    Vec3_827EBE60 tv0;
    Vec3_827EBE60 e1;
    Vec3_827EBE60 e0;
    Vec3_827EBE60 normal;
    Vec3_827EBE60 e2;
    Vec3_827EBE60 center;
    float ex;
    float ey;
    float ez;
    float r;
    float p;

    fn_828104E8(boxMin, boxMax, &center);
    ex = center.x - boxMin->x;
    ey = center.y - boxMin->y;
    ez = center.z - boxMin->z;

    fn_82810328(v0, &center, &tv0);
    fn_82810328(v1, v0, &e0);
    fn_82810328(v2, v0, &e1);
    fn_82810240(&e0, &e1, &normal);

    r = fn_82809CB0(normal.z) * ez;
    r += fn_82809CB0(normal.y) * ey;
    r += fn_82809CB0(normal.x) * ex;
    if (fn_82809CB0(fn_82810280(&normal, &tv0)) > r) {
        return 0;
    }

    if (tv0.x > ex) {
        if (e0.x + tv0.x > ex && e1.x + tv0.x > ex) {
            return 0;
        }
    } else if (tv0.x < -ex && e0.x + tv0.x < -ex && e1.x + tv0.x < -ex) {
        return 0;
    }

    if (tv0.y > ey) {
        if (e0.y + tv0.y > ey && e1.y + tv0.y > ey) {
            return 0;
        }
    } else if (tv0.y < -ey && e0.y + tv0.y < -ey && e1.y + tv0.y < -ey) {
        return 0;
    }

    if (tv0.z > ez) {
        if (e0.z + tv0.z > ez && e1.z + tv0.z > ez) {
            return 0;
        }
    } else if (tv0.z < -ez && e0.z + tv0.z < -ez && e1.z + tv0.z < -ez) {
        return 0;
    }

    p = tv0.z * e0.y - e0.z * tv0.y;
    r = fn_82809CB0(e0.z) * ey + fn_82809CB0(e0.y) * ez;
    if ((p > r && p + normal.x > r) || (p < -r && p + normal.x < -r)) {
        return 0;
    }

    p = tv0.z * e1.y - e1.z * tv0.y;
    r = fn_82809CB0(e1.z) * ey + fn_82809CB0(e1.y) * ez;
    if ((p > r && p - normal.x > r) || (p < -r && p - normal.x < -r)) {
        return 0;
    }

    fn_82810328(&e1, &e0, &e2);

    p = e2.y * tv0.z - e2.z * tv0.y;
    r = fn_82809CB0(e2.y) * ez + fn_82809CB0(e2.z) * ey;
    if ((p > r && p - normal.x > r) || (p < -r && p - normal.x < -r)) {
        return 0;
    }

    p = e0.z * tv0.x - tv0.z * e0.x;
    r = fn_82809CB0(e0.z) * ex + fn_82809CB0(e0.x) * ez;
    if ((p > r && p + normal.y > r) || (p < -r && p + normal.y < -r)) {
        return 0;
    }

    p = e1.z * tv0.x - tv0.z * e1.x;
    r = fn_82809CB0(e1.z) * ex + fn_82809CB0(e1.x) * ez;
    if ((p > r && p - normal.y > r) || (p < -r && p - normal.y < -r)) {
        return 0;
    }

    p = e2.z * tv0.x - e2.x * tv0.z;
    r = fn_82809CB0(e2.x) * ez + fn_82809CB0(e2.z) * ex;
    if ((p > r && p - normal.y > r) || (p < -r && p - normal.y < -r)) {
        return 0;
    }

    p = tv0.y * e0.x - e0.y * tv0.x;
    r = fn_82809CB0(e0.y) * ex + fn_82809CB0(e0.x) * ey;
    if ((p > r && p + normal.z > r) || (p < -r && p + normal.z < -r)) {
        return 0;
    }

    p = tv0.y * e1.x - e1.y * tv0.x;
    r = fn_82809CB0(e1.y) * ex + fn_82809CB0(e1.x) * ey;
    if ((p > r && p - normal.z > r) || (p < -r && p - normal.z < -r)) {
        return 0;
    }

    p = e2.x * tv0.y - e2.y * tv0.x;
    r = fn_82809CB0(e2.x) * ey + fn_82809CB0(e2.y) * ex;
    if ((p > r && p - normal.z > r) || (p < -r && p - normal.z < -r)) {
        return 0;
    }

    return 1;
}
