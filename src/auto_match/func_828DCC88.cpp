#include <vector>

struct Element_828DCA60 {
    int data[13];
};

template <> void std::vector<Element_828DCA60>::_Reserve(unsigned int);

struct ReserveAccess_828DCC88 : std::vector<Element_828DCA60> {
    using std::vector<Element_828DCA60>::_Reserve;
};

struct Short_828DCC88 {
    unsigned short s;

    Short_828DCC88 &operator=(const Short_828DCC88 &o)
    {
        s = o.s;
        return *this;
    }
};

struct Inner_828DCC88 {
    Short_828DCC88 v[21];
};

struct Elem_828DCC88 {
    void *vtable;
    int a;
    Inner_828DCC88 inner;
};

typedef struct {
    Elem_828DCC88 *first, *last, *end;
} Vec_828DCC88;

extern "C" char lbl_82024D24[];

static __forceinline unsigned char Inside(Vec_828DCC88 *v, const Elem_828DCC88 *x)
{
    return x < v->last && v->first <= x;
}

static __forceinline void Construct(Elem_828DCC88 *p, const Elem_828DCC88 *x)
{
    if (p != 0) {
        p->vtable = lbl_82024D24;
        p->a = x->a;
        p->inner = x->inner;
    }
}

extern "C" void fn_828DCC88(Vec_828DCC88 *v, const Elem_828DCC88 *x)
{
    if (Inside(v, x)) {
        int idx = x - v->first;
        if (v->last == v->end) {
            ((ReserveAccess_828DCC88 *)v)->_Reserve(1);
        }
        const Elem_828DCC88 *element = &v->first[idx];
        Construct(v->last, element);
    } else {
        if (v->last == v->end) {
            ((ReserveAccess_828DCC88 *)v)->_Reserve(1);
        }
        Construct(v->last, x);
    }
    v->last = v->last + 1;
}
