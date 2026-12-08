// Local AABB of a collision primitive: type 0 an upright cylinder (centre at its base),
// type 1 a capsule from -axis to +axis around the centre, type 2 a sphere.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __VMXGetReg(int n);

typedef struct Primitive_8255C890 {
    unsigned short type;        /* 0x00 */
    char pad2[0x1e];
    __vector4 centre;           /* 0x20 */
    union {
        struct {
            float height;       /* 0x30 */
            float pad34;
            float radius;       /* 0x38 */
        } cylinder;
        struct {
            float axis[3];      /* 0x30 */
            float radius;       /* 0x3c */
        } capsule;
        struct {
            float pad30[7];
            float radius;       /* 0x4c */
        } sphere;
    } u;
} Primitive_8255C890;

__vector4 fn_8255AE78(__vector4 v, float radius);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

int fn_8255C890(const Primitive_8255C890 *self, __vector4 *min, __vector4 *max)
{
    __vector4 lo;
    __vector4 hi;

    unsigned short type;

    *max = __VMXGetReg(77);
    type = self->type;
    *min = __VMXGetReg(77);
    switch (type) {
    case 2: {
        __vector4 c = self->centre;
        __vector4 r = Replicate(&self->u.sphere.radius);
        lo = __vsubfp(c, r);
        hi = __vaddfp(c, r);
        *min = lo;
        *max = hi;
        break;
    }
    case 1: {
        __vector4 a = fn_8255AE78(VectorSet(-self->u.capsule.axis[0], -self->u.capsule.axis[1],
                                            -self->u.capsule.axis[2], 0.0f), self->u.capsule.radius);
        __vector4 b = fn_8255AE78(VectorSet(self->u.capsule.axis[0], self->u.capsule.axis[1],
                                            self->u.capsule.axis[2], 0.0f), self->u.capsule.radius);
        a = __vaddfp(a, self->centre);
        b = __vaddfp(b, self->centre);
        lo = __vminfp(a, b);
        hi = __vmaxfp(a, b);
        *min = lo;
        *max = hi;
        break;
    }
    case 0: {
        float x = self->centre.vector4_f32[0] - self->u.cylinder.radius;
        float y = self->centre.vector4_f32[1];
        float z = self->centre.vector4_f32[2] - self->u.cylinder.radius;
        max->vector4_f32[0] = self->u.cylinder.radius + self->centre.vector4_f32[0];
        max->vector4_f32[1] = self->u.cylinder.height + self->centre.vector4_f32[1];
        min->vector4_f32[1] = y;
        min->vector4_f32[0] = x;
        min->vector4_f32[2] = z;
        max->vector4_f32[2] = self->u.cylinder.radius + self->centre.vector4_f32[2];
    }
        break;
    default:
        return 0;
    }
    return 1;
}
