/* Grows the bounds by the box [a - 5, b + 5] (or starts them with it when they are not valid
   yet) and rebuilds the eight corner points of the bounds (w = 0). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

typedef struct Bounds_825A2210 {
    char pad00[0x10];
    unsigned char valid;        /* 0x10 */
    char pad11[0x20 - 0x11];
    __vector4 min;              /* 0x20 */
    __vector4 max;              /* 0x30 */
    __vector4 corners[8];       /* 0x40 */
} Bounds_825A2210;

static __forceinline __vector4 Lower(__vector4 v)
{
    const __vector4 margin = {{-5.0f, -5.0f, -5.0f, 0.0f}};
    return __vaddfp(v, margin);
}

static __forceinline __vector4 Upper(__vector4 v)
{
    const __vector4 margin = {{5.0f, 5.0f, 5.0f, 0.0f}};
    return __vaddfp(v, margin);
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

void fn_825A2210(Bounds_825A2210 *self, const __vector4 *a, const __vector4 *b)
{
    __vector4 c0, c1, c2, c3, c4, c5, c6, c7;

    if (self->valid) {
        self->min = __vminfp(self->min, Lower(*a));
        self->max = __vmaxfp(self->max, Upper(*b));
    } else {
        self->min = Lower(*a);
        self->max = Upper(*b);
    }
    self->valid = 1;
    c2 = VectorSet(self->min.vector4_f32[0], self->max.vector4_f32[1], self->min.vector4_f32[2], 0.0f);
    c3 = VectorSet(self->max.vector4_f32[0], self->max.vector4_f32[1], self->min.vector4_f32[2], 0.0f);
    c7 = VectorSet(self->max.vector4_f32[0], self->max.vector4_f32[1], self->max.vector4_f32[2], 0.0f);
    c1 = VectorSet(self->max.vector4_f32[0], self->min.vector4_f32[1], self->min.vector4_f32[2], 0.0f);
    c6 = VectorSet(self->min.vector4_f32[0], self->max.vector4_f32[1], self->max.vector4_f32[2], 0.0f);
    c0 = VectorSet(self->min.vector4_f32[0], self->min.vector4_f32[1], self->min.vector4_f32[2], 0.0f);
    c4 = VectorSet(self->min.vector4_f32[0], self->min.vector4_f32[1], self->max.vector4_f32[2], 0.0f);
    c5 = VectorSet(self->max.vector4_f32[0], self->min.vector4_f32[1], self->max.vector4_f32[2], 0.0f);
    self->corners[0] = c0;
    self->corners[1] = c1;
    self->corners[2] = c2;
    self->corners[3] = c3;
    self->corners[4] = c4;
    self->corners[5] = c5;
    self->corners[6] = c6;
    self->corners[7] = c7;
}
