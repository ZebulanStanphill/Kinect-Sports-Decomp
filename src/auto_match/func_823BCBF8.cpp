#include "xdk/vectorintrinsics.h"

extern "C" void *fn_8265C9E0(unsigned int size); // operator new

struct Node_823BCBF8;

typedef void (*Destroy_823BCBF8)(Node_823BCBF8 *self, int flags);

extern "C" {
extern char lbl_821B5EC4[];
extern Destroy_823BCBF8 lbl_82196C88[];
extern Destroy_823BCBF8 lbl_821B5EDC[];
}

struct Node_823BCBF8 {
    Destroy_823BCBF8 *vt;
    int refs;

    __forceinline Node_823BCBF8()
    {
        refs = 0;
    }

    static void *operator new(unsigned int n)
    {
        return fn_8265C9E0(n);
    }
};

struct Pair_823BCBF8 {
    int lo;
    int hi;

    __forceinline Pair_823BCBF8(int l, int h) : lo(l), hi(h)
    {
    }
};

struct Range_823BCBF8 : Node_823BCBF8 {
    Pair_823BCBF8 a;
    Pair_823BCBF8 b;
    struct {
        int lo;
        int hi;
    } c;

    __forceinline Range_823BCBF8(int lo, int hi) : a(lo, hi), b(lo, hi)
    {
        vt = lbl_82196C88;
        c.lo = lo;
        c.hi = hi;
    }
};

struct Controller_823BCBF8 : Node_823BCBF8 {
    __forceinline Controller_823BCBF8()
    {
        vt = lbl_821B5EDC;
    }
};

struct Owner_823BCBF8 {
    char *vt;
    int flags;
    char pad08[0x8];
    __vector4 value;           /* 0x10 */
    Node_823BCBF8 *range;      /* 0x20 */
    Node_823BCBF8 *controller; /* 0x24 */
};

static __forceinline void Reset(Node_823BCBF8 **slot, Node_823BCBF8 *node)
{
    if (node != *slot) {
        if (*slot != 0) {
            (*slot)->vt[0](*slot, 1);
        }
        *slot = node;
    }
}

extern "C" Owner_823BCBF8 *fn_823BCBF8(Owner_823BCBF8 *self, __vector4 value, int lo, int hi)
{
    self->flags = 0;
    self->vt = lbl_821B5EC4;
    self->value = value;
    self->range = 0;
    self->controller = 0;
    Reset(&self->range, new Range_823BCBF8(lo, hi));
    Reset(&self->controller, new Controller_823BCBF8());
    return self;
}
