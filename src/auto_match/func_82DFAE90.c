typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Rotation_82DFAE90 {
    __vector4 col[3];
} Rotation_82DFAE90;

typedef struct Body_82DFAE90 {
    char pad0[0xe0];
    char motion[0x10];              /* 0xe0 */
    Rotation_82DFAE90 rotation;     /* 0xf0 */
    char pad120[0x90];
    __vector4 axis;                 /* 0x1b0 */
} Body_82DFAE90;

typedef struct Frame_82DFAE90 {
    char pad0[0x30];
    __vector4 perp;                 /* 0x30 */
    __vector4 dir;                  /* 0x40 */
} Frame_82DFAE90;

typedef struct Input_82DFAE90 {
    char pad0[0x18];
    Body_82DFAE90 *body;            /* 0x18 */
    Frame_82DFAE90 *frame;          /* 0x1c */
} Input_82DFAE90;

typedef struct Output_82DFAE90 {
    __vector4 a;
    __vector4 b;
} Output_82DFAE90;

typedef struct Self_82DFAE90 Self_82DFAE90;
typedef struct SelfVtbl_82DFAE90 {
    void *slot[4];
    float (*getCos)(Self_82DFAE90 *self, float x);      /* 0x10 */
    float (*getSin)(Self_82DFAE90 *self, float x);      /* 0x14 */
} SelfVtbl_82DFAE90;

struct Self_82DFAE90 {
    SelfVtbl_82DFAE90 *vt;
    char pad4[0x1c];
    __vector4 offset;               /* 0x20 */
};

float fn_82D93128(void *motion);

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Rotate(const Rotation_82DFAE90 *r, const __vector4 *v)
{
    __vector4 x = __vspltw(*v, 0);
    __vector4 y = __vspltw(*v, 1);
    __vector4 z = __vspltw(*v, 2);
    __vector4 t = __vmulfp(r->col[0], x);
    t = __vmaddfp(r->col[1], y, t);
    return __vmaddfp(r->col[2], z, t);
}

static __forceinline void AddMul4(__vector4 *v, const float *s, const __vector4 *a)
{
    *v = __vmaddfp(*a, Replicate(s), *v);
}

static __forceinline void SetZero4(__vector4 *v)
{
    *v = __vxor(*v, *v);
}

void fn_82DFAE90(Self_82DFAE90 *self, void *unused, const Input_82DFAE90 *in, Output_82DFAE90 *out)
{
    Body_82DFAE90 *body = in->body;
    __vector4 dir = Rotate(&body->rotation, &in->frame->dir);
    __vector4 perp = Rotate(&body->rotation, &in->frame->perp);
    float d;
    float c;
    float s;
    float k;

    __stvewx(__vmsum3fp(body->axis, dir), &d, 0);
    c = self->vt->getCos(self, d);
    s = self->vt->getSin(self, d);
    out->a = __vmaddfp(perp, Replicate(&s), __vmulfp(dir, Replicate(&c)));
    k = fn_82D93128(body->motion);
    AddMul4(&out->a, &k, &self->offset);
    SetZero4(&out->b);
}
