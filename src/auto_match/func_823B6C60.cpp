/* fn_823B6C60: find_if over a list with a copied std::function-like predicate.
   Locals: it @0x50, f1 @0x60 (space+impl), f2 @0x80, element copy @0xa0. */

extern "C" {
void fn_823BABB0(void *dst, const void *src);
void fn_823B9060(void *v);
void fn_8265CA20(void *p);
__declspec(noreturn) void fn_82F63108(void);
void fn_82250928(void *it);
void fn_82359C18(void *f);
extern void *(*lbl_821B5CB8[])(void *, void *);
}

struct Vec_823B6C60 {
    void *first;
    void *last;
    void *end;
    Vec_823B6C60(const Vec_823B6C60 &o) { fn_823BABB0(this, &o); }
    ~Vec_823B6C60() { fn_823B9060(this); fn_8265CA20(first); first = 0; }
};

struct T3_823B6C60 {
    int c;
    Vec_823B6C60 v;
    T3_823B6C60(const T3_823B6C60 &o) : c(o.c), v(o.v) {}
};

struct T2_823B6C60 {
    int b;
    T3_823B6C60 t;
    T2_823B6C60(const T2_823B6C60 &o) : b(o.b), t(o.t) {}
};

struct T1_823B6C60 {
    int a;
    T2_823B6C60 t;
    T1_823B6C60(const T1_823B6C60 &o) : a(o.a), t(o.t) {}
};

class Impl_823B6C60 {
public:
    virtual void *Copy(void *dst);
    virtual bool Call(T1_823B6C60 &arg);
};

struct Func_823B6C60 {
    void *space[4];
    Impl_823B6C60 *impl;
};

struct Node_823B6C60 {
    Node_823B6C60 *next;
    Node_823B6C60 *prev;
    int pad;
    T1_823B6C60 val;
};

struct Owner_823B6C60 {
    char pad[0x60];
    Node_823B6C60 *head;
};

extern "C" int fn_823B6C60(Owner_823B6C60 *self, int arg)
{
    Node_823B6C60 *it;
    Func_823B6C60 f1;
    Func_823B6C60 f2;
    Node_823B6C60 *end = self->head;

    f1.space[1] = (void *)arg;
    f1.impl = (Impl_823B6C60 *)&f1;
    f1.space[0] = (void *)lbl_821B5CB8;
    it = end->next;
    f2.impl = (Impl_823B6C60 *)lbl_821B5CB8[0](&f1, f2.space);
    for (; it != end; fn_82250928(&it)) {
        bool r;
        {
            T1_823B6C60 e(it->val);
            if (f2.impl == 0)
                fn_82F63108();
            r = f2.impl->Call(e);
        }
        if (r)
            break;
    }
    fn_82359C18(&f2);
    fn_82359C18(&f1);
    if (it == self->head)
        return -1;
    return it->val.a;
}
