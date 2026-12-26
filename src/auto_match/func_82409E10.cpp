#include "xdk/vectorintrinsics.h"

struct Context_82409E10 {
    int m0;
    int active;

    void SetActive(int value)
    {
        active = value;
    }
};

struct Body_82409E10 {
    char pad0[0x80];
    __vector4 position;
    char pad90[0x5b0 - 0x90];
    Context_82409E10 *context;
};

struct Pair_82409E10 {
    virtual void Slot0();
    virtual Body_82409E10 *GetFirst();
    virtual Body_82409E10 *GetSecond();
};

struct State_82409E10 {
    char pad0[0x1d0];
    int dirty;
};

struct Obj_82409E10 {
    char pad0[0x14];
    Pair_82409E10 *pair;
    char pad18[0x54 - 0x18];
    State_82409E10 **state;
};

extern "C" void fn_8240A638(Obj_82409E10 *self);
extern "C" void fn_822BFBD0(Body_82409E10 *body);
extern "C" void fn_82409F90(Obj_82409E10 *self, int arg);
extern "C" void fn_82321D30(__vector4 *out, Context_82409E10 *context, Body_82409E10 *body, __vector4 v);

static __forceinline void Activate_82409E10(Body_82409E10 *body)
{
    Context_82409E10 *context = body->context;
    __vector4 tmp;

    context->SetActive(1);
    fn_82321D30(&tmp, context, body, body->position);
    body->position = tmp;
}

extern "C" void fn_82409E10(Obj_82409E10 *self)
{
    fn_8240A638(self);
    fn_822BFBD0(self->pair->GetFirst());
    fn_822BFBD0(self->pair->GetSecond());
    Activate_82409E10(self->pair->GetFirst());
    Activate_82409E10(self->pair->GetSecond());
    (*self->state)->dirty = 1;
    fn_82409F90(self, 0);
}
