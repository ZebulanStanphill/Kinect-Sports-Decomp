typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef __declspec(align(16)) struct Matrix_82530258 {
    __vector4 r[4];
} Matrix_82530258;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
double __fsel(double, double, double);

typedef struct State_82530258 {
    char pad0[0xf0];
    int active;         /* 0xf0 */
    int valid;          /* 0xf4 */
    float scale;        /* 0xf8 */
    float fc;           /* 0xfc */
    float f100;         /* 0x100 */
    float top;          /* 0x104 */
    float bottom;       /* 0x108 */
    char pad10c[8];
    float limited;      /* 0x114 */
} State_82530258;

extern State_82530258 *lbl_8327F844;
extern float lbl_831D4F28[];
extern const float lbl_821917A8[];

static __forceinline __vector4 Transform3(__vector4 v, Matrix_82530258 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

void fn_82530258(Matrix_82530258 m, __vector4 position)
{
    State_82530258 *s = lbl_8327F844;
    __vector4 p;
    float k;

    if (s->active != 0)
        return;
    s->active = 1;
    s->scale = lbl_831D4F28[4];
    s->fc = 0.0f;
    p = Transform3(position, m);
    s->top = p.vector4_f32[1] / p.vector4_f32[3] + lbl_831D4F28[5];
    k = lbl_821917A8[2];
    {
        float t = lbl_831D4F28[6] * k;
        p = Transform3(__vaddfp(position, VectorSet(0.0f, t + k, 0.0f, 0.0f)), m);
    }
    s->bottom = p.vector4_f32[1] / p.vector4_f32[3];
    {
        double d = __fsel(lbl_831D4F28[3] - s->scale, s->scale, lbl_831D4F28[3]);
        s->f100 = 0.0f;
        s->valid = 1;
        s->limited = (float)d;
    }
}
