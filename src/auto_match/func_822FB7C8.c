typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);

typedef struct Body_822FB7C8 {
    char pad0[0x10];
    __vector4 pos;      /* 0x10 */
    char pad20[0x20];
    float limit;        /* 0x40 */
    char pad44[0x4];
    float maxLength;    /* 0x48 */
} Body_822FB7C8;

typedef struct Self_822FB7C8 {
    char pad0[0x24];
    Body_822FB7C8 *body;
    char pad28[0x78 - 0x28];
    int active;
} Self_822FB7C8;

extern __vector4 fn_825613E0(__vector4 v, float lo, float hi);
extern void fn_822C6938(Body_822FB7C8 *body, __vector4 v);

void fn_822FB7C8(Self_822FB7C8 *self, __vector4 *in)
{
    Body_822FB7C8 *body;
    float limit;

    if (self->active != 0) {
        body = self->body;
        limit = body->limit;
        body->pos = fn_825613E0(__vmulfp(in[0], __vspltw(__lvlx(&body->limit, 0), 0)), -limit, limit);
        fn_822C6938(body, __vmulfp(__vspltw(__lvlx(&body->maxLength, 0), 0), in[1]));
    }
}
