typedef struct Vec3_8280C828 {
    float x;
    float y;
    float z;
} Vec3_8280C828;

typedef struct Matrix_8280C828 {
    float m[4][4];
} Matrix_8280C828;

extern void fn_82810240(const Vec3_8280C828 *a, const Vec3_8280C828 *b, Vec3_8280C828 *out);
extern void fn_82810328(const Vec3_8280C828 *a, const Vec3_8280C828 *b, Vec3_8280C828 *out);
extern void fn_82810B78(const Vec3_8280C828 *v, Vec3_8280C828 *out);
extern void fn_828102A8(const Vec3_8280C828 *v, Vec3_8280C828 *out, float scale);

extern float fn_82810280(const Vec3_8280C828 *, const Vec3_8280C828 *);
extern float fn_82810308(const Vec3_8280C828 *);
extern int fn_8280A5E8(float);
extern float fn_82809CB0(float);
extern float fn_82809558(float);
extern void fn_828105C8(Vec3_8280C828 *, float, float, float);
extern const float lbl_8201DFF8;

void fn_8280C828(Matrix_8280C828 *out, const Vec3_8280C828 *eye, const Vec3_8280C828 *up,
                 const Vec3_8280C828 *target)
{
    Vec3_8280C828 forward;
    Vec3_8280C828 right;
    Vec3_8280C828 trueUp;

    Vec3_8280C828 projection;
    float dot, lengthSq;
    fn_82810328(target, eye, &forward);
    fn_82810B78(&forward, &forward);
    dot = fn_82810280(up, &forward);
    if (dot > lbl_8201DFF8 && dot < 0.00001f) {
        fn_82810240(up, &forward, &right);
        out->m[0][0] = right.x;
        out->m[1][0] = up->x;
        out->m[2][0] = forward.x;
        out->m[3][0] = eye->x;
        out->m[0][1] = right.y;
        out->m[1][1] = up->y;
        out->m[2][1] = forward.y;
        out->m[3][1] = eye->y;
        out->m[0][2] = right.z;
        out->m[1][2] = up->z;
        out->m[2][2] = forward.z;
        out->m[3][2] = eye->z;
        out->m[0][3] = 0.0f;
        out->m[1][3] = 0.0f;
        out->m[2][3] = 0.0f;
        out->m[3][3] = 1.0f;
        return;
    }
    fn_828102A8(&forward, &projection, dot);
    fn_82810328(up, &projection, &trueUp);
    lengthSq = fn_82810308(&trueUp);
    if (fn_8280A5E8(lengthSq)) {
        if (fn_82809CB0(forward.x) < 0.5f)
            fn_828105C8(&trueUp, 1.0f, 0.0f, 0.0f);
        else if (fn_82809CB0(forward.y) < 0.5f)
            fn_828105C8(&trueUp, 0.0f, 1.0f, 0.0f);
        else if (fn_82809CB0(forward.z) < 0.5f)
            fn_828105C8(&trueUp, 0.0f, 0.0f, 1.0f);
        dot = fn_82810280(&trueUp, &forward);
        fn_828102A8(&forward, &projection, dot);
        fn_82810328(&trueUp, &projection, &trueUp);
        lengthSq = fn_82810308(&trueUp);
    }
    fn_828102A8(&trueUp, &trueUp, 1.0f / fn_82809558(lengthSq));
    fn_82810240(&trueUp, &forward, &right);
    out->m[1][0] = trueUp.x;
    out->m[2][0] = forward.x;
    out->m[0][0] = right.x;
    out->m[3][0] = eye->x;
    out->m[0][1] = right.y;
    out->m[1][1] = trueUp.y;
    out->m[2][1] = forward.y;
    out->m[3][1] = eye->y;
    out->m[0][2] = right.z;
    out->m[1][2] = trueUp.z;
    out->m[2][2] = forward.z;
    out->m[3][2] = eye->z;
    out->m[0][3] = 0.0f;
    out->m[1][3] = 0.0f;
    out->m[2][3] = 0.0f;
    out->m[3][3] = 1.0f;
}
