typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Context_82409E10 {
    int m0;     /* 0x0 */
    int active; /* 0x4 */
} Context_82409E10;

typedef struct Body_82409E10 {
    char pad0[0x80];
    __vector4 position;         /* 0x80 */
    char pad90[0x5b0 - 0x90];
    Context_82409E10 *context;  /* 0x5b0 */
} Body_82409E10;

typedef struct Pair_82409E10 Pair_82409E10;

typedef struct PairVtbl_82409E10 {
    void *slot0;
    Body_82409E10 *(*GetFirst)(Pair_82409E10 *self);
    Body_82409E10 *(*GetSecond)(Pair_82409E10 *self);
} PairVtbl_82409E10;

struct Pair_82409E10 {
    const PairVtbl_82409E10 *vt;
};

typedef struct State_82409E10 {
    char pad0[0x1d0];
    int dirty; /* 0x1d0 */
} State_82409E10;

typedef struct Obj_82409E10 {
    char pad0[0x14];
    Pair_82409E10 *pair;     /* 0x14 */
    char pad18[0x54 - 0x18];
    State_82409E10 **state;  /* 0x54 */
} Obj_82409E10;

extern void fn_8240A638(Obj_82409E10 *self);
extern void fn_822BFBD0(Body_82409E10 *body);
extern void fn_82409F90(Obj_82409E10 *self, int arg);
__vector4 *fn_82321D30(__vector4 *out, Context_82409E10 *context, Body_82409E10 *body, __vector4 v);

static __forceinline void Activate_82409E10(Body_82409E10 *body)
{
    Context_82409E10 *context = body->context;
    __vector4 tmp;

    context->active = 1;
    fn_82321D30(&tmp, context, body, body->position);
    body->position = tmp;
}

void fn_82409E10(Obj_82409E10 *self)
{
    Body_82409E10 *body;

    fn_8240A638(self);
    fn_822BFBD0(self->pair->vt->GetFirst(self->pair));
    fn_822BFBD0(self->pair->vt->GetSecond(self->pair));
    body = self->pair->vt->GetFirst(self->pair);
    Activate_82409E10(body);
    body = self->pair->vt->GetSecond(self->pair);
    Activate_82409E10(body);
    (*self->state)->dirty = 1;
    fn_82409F90(self, 0);
}
