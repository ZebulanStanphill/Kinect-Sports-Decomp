/* Overlap test between an oriented box (centre, half extents, orientation) and a
 * scaled, oriented shape: quick centre-in-box test, then the three box faces
 * nearest to the shape are tested as parallelograms. */
typedef struct Vec3_827ED650 {
    float x, y, z;
} Vec3_827ED650;

typedef struct Mat3_827ED650 {
    float m[3][3];
} Mat3_827ED650;

typedef struct Mat4_827ED650 {
    float m[4][4];
} Mat4_827ED650;

typedef struct Xform_827ED650 {
    float m[3][4];
} Xform_827ED650;

extern void fn_82810328(const void *a, const void *b, void *out);
extern void fn_8281CAE8(const void *xf, const void *in, void *out);
extern float fn_82809CB0(float value);
extern int fn_8280A5E8(float value);
extern void fn_8280FC78(const void *xf, Mat4_827ED650 *out);
extern void fn_827EF590(const float *q, void *out);
extern void fn_8281CFC8(const Mat3_827ED650 *scale, const void *rot, Xform_827ED650 *out);
extern void fn_8280CB70(const Mat4_827ED650 *a, const Mat4_827ED650 *b, Mat4_827ED650 *out);
extern void fn_8280AF20(const Mat4_827ED650 *m, const Vec3_827ED650 *in, Vec3_827ED650 *out, int count);
extern void fn_82810530(const void *in, void *out);
extern void fn_82810240(const void *a, const void *b, void *out);
extern void fn_82810B78(const void *in, void *out);
extern float fn_82810280(const void *a, const void *b);
extern void fn_82810558(const void *a, const void *b, float scale, void *out);
extern int fn_827ECDC0(const void *point, const void *e1, const void *e2, const void *normal);
extern int fn_827EC650(const void *a, const void *b);

int fn_827ED650(const float *centre, const float *extents, const void *orient, const float *origin,
                const float *scale, const void *rot)
{
    Vec3_827ED650 d;
    Vec3_827ED650 local;
    Mat4_827ED650 boxM;
    Vec3_827ED650 s;
    Mat3_827ED650 diag;
    Xform_827ED650 shapeXf;
    Mat4_827ED650 shapeM;
    Mat4_827ED650 m;
    Vec3_827ED650 corners[7];
    Vec3_827ED650 pts[7];
    Vec3_827ED650 n;
    Vec3_827ED650 e1;
    Vec3_827ED650 e2;
    Vec3_827ED650 e3;
    Vec3_827ED650 c;
    Vec3_827ED650 p;
    float ex, ey, ez;
    float t;

    fn_82810328(origin, centre, &d);
    fn_8281CAE8(orient, &d, &local);
    if (fn_82809CB0(local.x) <= extents[0] && fn_82809CB0(local.y) <= extents[1] &&
        fn_82809CB0(local.z) <= extents[2]) {
        return 1;
    }
    /* The original tests the first component three times. */
    if (fn_8280A5E8(scale[0]) != 0 || fn_8280A5E8(scale[0]) != 0 || fn_8280A5E8(scale[0]) != 0) {
        return 0;
    }
    fn_8280FC78(orient, &boxM);
    boxM.m[3][0] = centre[0] - origin[0];
    boxM.m[3][1] = centre[1] - origin[1];
    boxM.m[3][2] = centre[2] - origin[2];
    fn_827EF590(scale, &s);
    diag.m[0][0] = s.x;
    diag.m[1][0] = diag.m[2][0] = diag.m[0][1] = diag.m[2][1] = diag.m[0][2] = diag.m[1][2] = 0.0f;
    diag.m[1][1] = s.y;
    diag.m[2][2] = s.z;
    fn_8281CFC8(&diag, rot, &shapeXf);
    fn_8280FC78(&shapeXf, &shapeM);
    fn_8280CB70(&shapeM, &boxM, &m);
    ex = local.x >= 0.0f ? extents[0] : -extents[0];
    ey = local.y >= 0.0f ? extents[1] : -extents[1];
    ez = local.z >= 0.0f ? extents[2] : -extents[2];
    corners[0].x = ex;
    corners[0].y = ey;
    corners[0].z = ez;
    corners[1].x = ex;
    corners[1].y = -ey;
    corners[1].z = ez;
    corners[2].x = ex;
    corners[2].y = ey;
    corners[2].z = -ez;
    corners[3].x = ex;
    corners[3].y = -ey;
    corners[3].z = -ez;
    corners[4].x = -ex;
    corners[4].y = ey;
    corners[4].z = ez;
    corners[5].x = -ex;
    corners[5].y = -ey;
    corners[5].z = ez;
    corners[6].x = -ex;
    corners[6].y = ey;
    corners[6].z = -ez;
    fn_8280AF20(&m, corners, pts, 7);
    fn_82810530(&pts[0], &n);
    fn_82810328(&pts[1], &pts[0], &e1);
    fn_82810328(&pts[2], &pts[0], &e2);
    fn_82810240(&e1, &e2, &c);
    fn_82810B78(&c, &c);
    if (fn_82809CB0(fn_82810280(&n, &c)) <= 1.0f) {
        t = fn_82810280(&n, &c);
        fn_82810558(&c, &n, -t, &p);
        if (fn_827ECDC0(&p, &e1, &e2, &c) != 0 || fn_827EC650(&pts[0], &pts[1]) != 0 ||
            fn_827EC650(&pts[0], &pts[2]) != 0 || fn_827EC650(&pts[3], &pts[1]) != 0 ||
            fn_827EC650(&pts[3], &pts[2]) != 0) {
            return 1;
        }
    }
    fn_82810328(&pts[4], &pts[0], &e3);
    fn_82810240(&e1, &e3, &c);
    fn_82810B78(&c, &c);
    if (fn_82809CB0(fn_82810280(&n, &c)) <= 1.0f) {
        t = fn_82810280(&n, &c);
        fn_82810558(&c, &n, -t, &p);
        if (fn_827ECDC0(&p, &e1, &e3, &c) != 0 || fn_827EC650(&pts[5], &pts[1]) != 0 ||
            fn_827EC650(&pts[5], &pts[4]) != 0 || fn_827EC650(&pts[0], &pts[4]) != 0) {
            return 1;
        }
    }
    fn_82810240(&e2, &e3, &c);
    fn_82810B78(&c, &c);
    if (fn_82809CB0(fn_82810280(&n, &c)) <= 1.0f) {
        t = fn_82810280(&n, &c);
        fn_82810558(&c, &n, -t, &p);
        if (fn_827ECDC0(&p, &e2, &e3, &c) != 0 || fn_827EC650(&pts[6], &pts[4]) != 0 ||
            fn_827EC650(&pts[6], &pts[2]) != 0) {
            return 1;
        }
    }
    return 0;
}
