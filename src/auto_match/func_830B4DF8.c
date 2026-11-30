#include "xdk/vectorintrinsics.h"

typedef struct Row_830B4DF8 {
    __vector4 v[3];
} Row_830B4DF8;

static __forceinline void Combine(Row_830B4DF8 *out, const Row_830B4DF8 *in)
{
    {
        __vector4 *slot0 = &out->v[0];
        *slot0 = __vaddfp(*slot0, in->v[0]);
    }
    {
        __vector4 *slot1 = &out->v[1];
        *slot1 = __vaddfp(*slot1, in->v[1]);
    }
    {
        __vector4 *slot2 = &out->v[2];
        *slot2 = __vaddfp(*slot2, in->v[2]);
    }
}

void fn_830B4DF8(Row_830B4DF8 *out, const Row_830B4DF8 *in)
{
    Combine(&out[0], &in[0]);
    Combine(&out[1], &in[1]);
    Combine(&out[2], &in[2]);
    Combine(&out[3], &in[3]);
}
