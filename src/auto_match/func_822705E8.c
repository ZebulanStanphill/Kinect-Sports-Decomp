/* Projects a world-space point to screen coordinates with the camera's view and projection
   matrices; returns 0 when the point is behind the camera (w <= 0). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vmrglw(__vector4 a, __vector4 b);

typedef struct Matrix_822705E8 {
    __vector4 r[4];
} Matrix_822705E8;

typedef struct Point_822705E8 {
    float x;
    float y;
} Point_822705E8;

typedef struct Screen_822705E8 {
    char pad0[0xc0];
    int width;   /* 0xc0 */
    int height;  /* 0xc4 */
} Screen_822705E8;

extern Screen_822705E8 lbl_8326B370;
extern const float lbl_821CA45C[];

void fn_822702F0(void *camera, Matrix_822705E8 *view, Matrix_822705E8 *projection);

static __forceinline __vector4 Transform(__vector4 v, Matrix_822705E8 m)
{
    __vector4 x, y, z, r;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    r = __vmaddfp(m.r[2], z, m.r[3]);
    r = __vmaddfp(y, m.r[1], r);
    r = __vmaddfp(x, m.r[0], r);
    return r;
}

static __forceinline Matrix_822705E8 Multiply(Matrix_822705E8 a, Matrix_822705E8 b)
{
    Matrix_822705E8 m;
    __vector4 t0, t1, t2, t3, c0, c1, c2, c3;
    __vector4 x, y, z, w;

    t0 = __vmrghw(b.r[0], b.r[2]);
    t1 = __vmrghw(b.r[1], b.r[3]);
    t2 = __vmrglw(b.r[0], b.r[2]);
    t3 = __vmrglw(b.r[1], b.r[3]);
    c0 = __vmrghw(t0, t1);
    c1 = __vmrglw(t0, t1);
    c2 = __vmrghw(t2, t3);
    c3 = __vmrglw(t2, t3);
    x = __vmsum4fp(a.r[0], c0);
    y = __vmsum4fp(a.r[0], c1);
    z = __vmsum4fp(a.r[0], c2);
    w = __vmsum4fp(a.r[0], c3);
    m.r[0] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    x = __vmsum4fp(a.r[1], c0);
    y = __vmsum4fp(a.r[1], c1);
    z = __vmsum4fp(a.r[1], c2);
    w = __vmsum4fp(a.r[1], c3);
    m.r[1] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    x = __vmsum4fp(a.r[2], c0);
    y = __vmsum4fp(a.r[2], c1);
    z = __vmsum4fp(a.r[2], c2);
    w = __vmsum4fp(a.r[2], c3);
    m.r[2] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    x = __vmsum4fp(a.r[3], c0);
    y = __vmsum4fp(a.r[3], c1);
    z = __vmsum4fp(a.r[3], c2);
    w = __vmsum4fp(a.r[3], c3);
    m.r[3] = __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
    return m;
}

int fn_822705E8(void *camera, Point_822705E8 *out, __vector4 position)
{
    Matrix_822705E8 view, projection;
    __vector4 p;
    Point_822705E8 s;
    float inv;

    fn_822702F0(camera, &view, &projection);
    p = Transform(position, Multiply(view, projection));
    if (p.vector4_f32[3] > 0.0f) {
        float x, y;
        inv = lbl_821CA45C[1] / p.vector4_f32[3];
        x = p.vector4_f32[0] * inv;
        y = p.vector4_f32[1] * inv;
        s.x = (x + lbl_821CA45C[1]) * (float)(lbl_8326B370.width / 2);
        s.y = (float)(lbl_8326B370.height / 2) - y * (float)(lbl_8326B370.height / 2);
        *out = s;
        return 1;
    }
    return 0;
}
