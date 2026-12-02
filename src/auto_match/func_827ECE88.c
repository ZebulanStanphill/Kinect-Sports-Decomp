typedef struct Vec3_827ECE88 {
    float x;
    float y;
    float z;
} Vec3_827ECE88;

extern void fn_82810208(const Vec3_827ECE88 *a, const Vec3_827ECE88 *b, Vec3_827ECE88 *out);
extern void fn_82810240(const Vec3_827ECE88 *a, const Vec3_827ECE88 *b, Vec3_827ECE88 *out);
extern float fn_82810280(const Vec3_827ECE88 *a, const Vec3_827ECE88 *b);
extern void fn_828102A8(const Vec3_827ECE88 *a, Vec3_827ECE88 *out, float scale);
extern float fn_828102D0(const Vec3_827ECE88 *a, const Vec3_827ECE88 *b);
extern float fn_82810308(const Vec3_827ECE88 *a);
extern void fn_82810328(const Vec3_827ECE88 *a, const Vec3_827ECE88 *b, Vec3_827ECE88 *out);
extern void fn_82810360(const Vec3_827ECE88 *src, Vec3_827ECE88 *dst);
extern void fn_82810558(const Vec3_827ECE88 *a, const Vec3_827ECE88 *b, float scale, Vec3_827ECE88 *out);
extern void fn_82810590(const Vec3_827ECE88 *a, const Vec3_827ECE88 *b, float scale, Vec3_827ECE88 *out);
extern float fn_8280A5D8(float value);
extern int fn_827ECAB8(const Vec3_827ECE88 *first, const Vec3_827ECE88 *second, const Vec3_827ECE88 *third,
                       const Vec3_827ECE88 *normal);

int fn_827ECE88(const Vec3_827ECE88 *center, float radius, const Vec3_827ECE88 *v0, const Vec3_827ECE88 *v1,
                const Vec3_827ECE88 *v2, Vec3_827ECE88 *out)
{
    Vec3_827ECE88 d;
    Vec3_827ECE88 e0;
    Vec3_827ECE88 e1;
    Vec3_827ECE88 tmp80;
    Vec3_827ECE88 tmp90;
    Vec3_827ECE88 normal;
    Vec3_827ECE88 e2;
    int checkV1 = 1;
    int checkV2 = 1;
    float rSq;
    float distToPlane;
    float normalLenSq;
    float dot0;
    float lenSq0;
    float dot1;
    float lenSq1;
    float dot2;
    float lenSq2;

    fn_82810328(v1, v0, &e0);
    fn_82810328(v2, v0, &e1);
    fn_82810328(center, v0, &d);
    fn_82810240(&e0, &e1, &normal);
    distToPlane = fn_82810280(&normal, &d);
    rSq = radius * radius;
    normalLenSq = fn_82810308(&normal);
    if (normalLenSq < 1e-5f || distToPlane * distToPlane > normalLenSq * rSq) {
        return 0;
    }
    if (fn_82810308(&d) <= rSq) {
        fn_82810360(v0, out);
        return 1;
    }
    dot0 = fn_82810280(&d, &e0);
    lenSq0 = fn_82810308(&e0);
    if (dot0 >= lenSq0) {
        checkV1 = 0;
        if (fn_828102D0(&e0, &d) <= rSq) {
            fn_82810360(v1, out);
            return 1;
        }
    } else if (dot0 > 0.0f) {
        fn_828102A8(&d, &tmp90, lenSq0);
        fn_82810590(&e0, &tmp90, dot0, &tmp80);
        if (fn_82810308(&tmp80) <= lenSq0 * lenSq0 * rSq) {
            fn_82810558(&e0, v0, fn_8280A5D8(lenSq0) * dot0, out);
            return 1;
        }
    }
    dot1 = fn_82810280(&d, &e1);
    lenSq1 = fn_82810308(&e1);
    if (dot1 >= lenSq1) {
        checkV2 = 0;
        if (fn_828102D0(&e1, &d) <= rSq) {
            fn_82810360(v2, out);
            return 1;
        }
    } else if (dot1 > 0.0f) {
        fn_828102A8(&d, &tmp90, lenSq1);
        fn_82810590(&e1, &tmp90, dot1, &tmp80);
        if (fn_82810308(&tmp80) <= lenSq1 * lenSq1 * rSq) {
            fn_82810558(&e1, v0, fn_8280A5D8(lenSq1) * dot1, out);
            return 1;
        }
    }
    fn_82810328(&e1, &e0, &e2);
    lenSq2 = fn_82810308(&e2);
    dot2 = (dot1 - dot0) + lenSq0 - fn_82810280(&e0, &e1);
    if (dot2 >= lenSq2) {
        if (checkV2 && fn_828102D0(&e1, &d) <= rSq) {
            fn_82810360(v2, out);
            return 1;
        }
    } else if (dot2 < 0.0f) {
        if (checkV1 && fn_828102D0(&e0, &d) <= rSq) {
            fn_82810360(v1, out);
            return 1;
        }
    } else {
        fn_82810328(&d, &e0, &tmp90);
        fn_828102A8(&tmp90, &tmp90, lenSq2);
        fn_82810590(&e2, &tmp90, dot2, &tmp80);
        if (fn_82810308(&tmp80) <= lenSq2 * lenSq2 * rSq) {
            fn_82810558(&e2, v1, fn_8280A5D8(lenSq2) * dot2, out);
            return 1;
        }
    }
    fn_82810558(&normal, &d, -(distToPlane / normalLenSq), &tmp80);
    if (!fn_827ECAB8(&tmp80, &e0, &e1, &normal)) {
        return 0;
    }
    fn_82810208(&tmp80, v0, out);
    return 1;
}
