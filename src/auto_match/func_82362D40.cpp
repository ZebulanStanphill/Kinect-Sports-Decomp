namespace std {
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
}
#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

struct Element_823656A8 {
    unsigned char data[8];
};

inline bool operator<(const Element_823656A8 &a, const Element_823656A8 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_823656A8> Set;
typedef Set::_Mybase Tree;

extern "C" {
void fn_8265CA20(void *p);
void fn_824040A0(void *p);
void fn_822AAF60(void *target, void *callback);
void fn_82297DB0(void *p, int a, int b);
void fn_822315A0(void *rep);
void fn_823210A8(void *first, void *last);
void fn_825521F0(float a, float b, void *callback);
void fn_82359C18(void *p);
void fn_82457610(void *p);
void fn_82456B18(void *p);
void fn_82362CC8(void *p);
void fn_82529320(void *p, int a);
void fn_82456048(void *p);
void fn_82458DC8(void *p, float a);
void fn_824C5630(void *p);
void fn_82359BB0(void *p);
void fn_82362C30(void *p);
void fn_82358058(void *p);
extern char lbl_821B2B18[];
extern char lbl_821B2C44[];
extern float lbl_821CC160;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> Tree::iterator Tree::erase(const_iterator, const_iterator);

struct Callback_82362D40 {
    void *vtbl;
    int pad4[3];
    Callback_82362D40 *impl;
};

struct Impl_82362D40;
struct ImplVtbl_82362D40 {
    void *f0;
    void *f4;
    void *f8;
    void (*destroy)(Impl_82362D40 *self, bool dealloc);
};
struct Impl_82362D40 {
    ImplVtbl_82362D40 *vtbl;
};

struct Pair_82362D40 {
    void *a;
    void *b;
};

struct Shared_82362D40 {
    void *ptr;
    void *rep;
};

struct Vec_82362D40 {
    int alloc;
    void *first;
    void *last;
    void *end;
};

struct Elem44_82362D40 {
    char data[0x44];
};

struct Elem28_82362D40 {
    char data[0x28];
};

struct Sub548_82362D40 {
    char a[0x6c];
    char b[0x6c];
    char c[0x6ac - 0x620];
};

struct Sub6B0_82362D40 {
    int f0;
    Elem28_82362D40 arr[2];
    Shared_82362D40 sp;
};

struct Func_82362D40 {
    char space[0x10];
    Impl_82362D40 *impl;
};

struct Sub7F0_82362D40 {
    float f0;
    char pad4[0xc];
    char m10[0x30 - 0x10];
};

struct Sub820_82362D40 {
    char pad0[8];
    Vec_82362D40 v828;
    Vec_82362D40 v838;
};

struct Obj_82362D40 {
    void *vtbl;
    int pad4;
    Pair_82362D40 **pairs;
    char padC[0x178 - 0xc];
    Set set;
    Elem44_82362D40 arr188[2];
    char pad210[0x3ec - 0x210];
    Shared_82362D40 sp3EC;
    char pad3F4[4];
    char m3F8[0x408 - 0x3f8];
    Shared_82362D40 sp408[2];
    char pad418[0x4f0 - 0x418];
    char m4F0[0x538 - 0x4f0];
    char m538[0x548 - 0x538];
    Sub548_82362D40 m548;
    void *m6AC;
    Sub6B0_82362D40 m6B0;
    char pad70C[0x718 - 0x70c];
    char m718[0x798 - 0x718];
    char m798[0x7b8 - 0x798];
    Func_82362D40 fn7B8;
    char pad7CC[0x7d8 - 0x7cc];
    Shared_82362D40 sp7D8;
    Shared_82362D40 sp7E0;
    char pad7E8[8];
    Sub7F0_82362D40 m7F0;
    Sub820_82362D40 m820;
    char pad848[0x858 - 0x848];
    Vec_82362D40 v858;
    char pad868[4];
    Shared_82362D40 sp86C;
    char pad874[0xa74 - 0x874];
    char mA74[4];
};

extern "C" void fn_82362D40(Obj_82362D40 *self)
{
    float c;

    self->vtbl = lbl_821B2B18;
    if (*(void **)((char *)self + 0x84) != 0) {
        fn_824040A0(*(void **)((char *)self + 0x84));
    }
    {
        Callback_82362D40 cb;
        Pair_82362D40 *pair;
        void *b;
        cb.impl = &cb;
        cb.vtbl = lbl_821B2C44;
        pair = *self->pairs;
        b = pair->b;
        fn_822AAF60(pair->a, &cb);
        cb.impl = &cb;
        cb.vtbl = lbl_821B2C44;
        fn_822AAF60(b, &cb);
    }
    fn_82297DB0(self->mA74, 1, 0);
    if (self->sp86C.rep != 0) {
        fn_822315A0(self->sp86C.rep);
    }
    if (self->v858.first != 0) {
        fn_8265CA20(self->v858.first);
    }
    self->v858.first = 0;
    self->v858.last = 0;
    self->v858.end = 0;
    {
        Sub820_82362D40 *sub = &self->m820;
        if (sub->v838.first != 0) {
            fn_8265CA20(sub->v838.first);
        }
        sub->v838.first = 0;
        sub->v838.last = 0;
        sub->v838.end = 0;
        if (sub->v828.first != 0) {
            fn_823210A8(sub->v828.first, sub->v828.last);
            fn_8265CA20(sub->v828.first);
        }
        sub->v828.last = 0;
        sub->v828.end = 0;
        sub->v828.first = 0;
    }
    {
        Sub7F0_82362D40 *sub = &self->m7F0;
        Callback_82362D40 empty;
        empty.impl = 0;
        c = lbl_821CC160;
        fn_825521F0(c, sub->f0, &empty);
        fn_82359C18(sub->m10);
    }
    if (self->sp7E0.rep != 0) {
        fn_822315A0(self->sp7E0.rep);
    }
    if (self->sp7D8.rep != 0) {
        fn_822315A0(self->sp7D8.rep);
    }
    {
        Func_82362D40 *f = &self->fn7B8;
        if (f->impl != 0) {
            f->impl->vtbl->destroy(f->impl, f->impl != (Impl_82362D40 *)f->space);
            f->impl = 0;
        }
    }
    fn_82457610(self->m798);
    fn_82456B18(self->m718);
    {
        Sub6B0_82362D40 *sub = &self->m6B0;
        Elem28_82362D40 *p;
        int i;
        if (sub->sp.rep != 0) {
            fn_822315A0(sub->sp.rep);
        }
        p = &sub->arr[2];
        i = 1;
        do {
            --p;
            fn_82362CC8(p);
        } while (--i >= 0);
    }
    fn_82529320(self->m6AC, 0);
    {
        Sub548_82362D40 *sub = &self->m548;
        fn_82456048(sub->c);
        fn_82456048(sub->b);
        fn_82456048(sub->a);
    }
    fn_82458DC8(self->m538, c);
    fn_824C5630(self->m4F0);
    {
        Shared_82362D40 *p = &self->sp408[2];
        int i = 1;
        do {
            --p;
            if (p->rep != 0) {
                fn_822315A0(p->rep);
            }
        } while (--i >= 0);
    }
    fn_82359BB0(self->m3F8);
    if (self->sp3EC.rep != 0) {
        fn_822315A0(self->sp3EC.rep);
    }
    {
        Elem44_82362D40 *p = &self->arr188[2];
        int i = 1;
        do {
            --p;
            fn_82362C30(p);
        } while (--i >= 0);
    }
    self->set.~Set();
    fn_82358058(self);
}
