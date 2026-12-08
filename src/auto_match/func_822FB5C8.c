typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 a, int index);
__vector4 __vmulfp(__vector4 a, __vector4 b);

typedef struct Body_822FB5C8 {
    char pad0[0x10];
    __vector4 velocity;            /* 0x10 */
    char pad20[0x20];
    float maxSpeed;                /* 0x40 */
    int pad44;
    float scale;                   /* 0x48 */
} Body_822FB5C8;

typedef struct Self_822FB5C8 {
    char pad0[0x24];
    Body_822FB5C8 *body;           /* 0x24 */
} Self_822FB5C8;

typedef struct Input_822FB5C8 {
    __vector4 direction;           /* 0x00 */
    __vector4 force;               /* 0x10 */
} Input_822FB5C8;

extern __vector4 fn_825613E0(__vector4 v, float lo, float hi);
extern void fn_822C6938(Body_822FB5C8 *body, __vector4 v);

void fn_822FB5C8(Self_822FB5C8 *self, Input_822FB5C8 *in)
{
    Body_822FB5C8 *body = self->body;
    float limit = body->maxSpeed;
    body->velocity = fn_825613E0(__vmulfp(in->direction, __vspltw(__lvlx(&body->maxSpeed, 0), 0)), -limit, limit);
    fn_822C6938(body, __vmulfp(__vspltw(__lvlx(&body->scale, 0), 0), in->force));
}
