struct B_82720090 {
    unsigned a;
    unsigned b;
    unsigned char flags;
};

struct Heap_82720090 {
    char pad[0x288];
    int h;
};

struct Self_82720090 {
    char pad[0x78];
    Heap_82720090 *m78;
};

struct W_82720090 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual unsigned char Resolve(Heap_82720090 **heap, unsigned arg, void *out);
};

struct Cb_82720090 {
    virtual void v00();
    virtual void Visit(Self_82720090 *self, W_82720090 *w, B_82720090 *b);
};

struct Kind_82720090 {
    virtual void v00();
    virtual void v04();
    virtual int GetKind();
};

struct T_82720090 {
    int pad0[2];
    unsigned m8;
    int pad0c;
    Kind_82720090 kind;
    int pad14[(0x38 - 0x14) / 4];
    int m38;
};

struct Q_82720090 {
    char pad[0x34];
    char **items;
    unsigned n;
};

extern "C" {
void fn_826824B0(void *);
void fn_8267C498(void *);
unsigned fn_8267B890(int, int, int);
int *fn_82695370(char *, Self_82720090 *);
T_82720090 *fn_82696958(void *, Self_82720090 *);
W_82720090 *fn_82696AD0(char *, Self_82720090 *);
void fn_82696B20(B_82720090 *, void *, Self_82720090 *);
void fn_82696330(void *);
Q_82720090 *fn_826A2AB8(unsigned, Self_82720090 *);
void fn_826A2DA8(Q_82720090 *, int, T_82720090 *);
}

static __forceinline int *RetainCounted(int *p)
{
    if (p != 0)
        p[1] = p[1] + 1;
    return p;
}

static __forceinline T_82720090 *RetainNode(T_82720090 *p)
{
    if (p != 0)
        p->m8 = (p->m8 + 1) & 0x8fffffff;
    return p;
}

extern "C" int fn_82720090(Self_82720090 *self, W_82720090 *o, unsigned p3, Cb_82720090 *cb)
{
    unsigned char buf80[16];
    Heap_82720090 **addr;
    T_82720090 *t;
    if (o == 0)
        return 0;
    addr = &self->m78;
    buf80[0] = 0;
    if (o->Resolve(addr, (unsigned)*addr + 0x140, buf80) != 0 && (t = fn_82696958(buf80, self)) != 0 &&
        t->kind.GetKind() == 7) {
        t->m8 = (t->m8 + 1) & 0x8fffffff;
        if (t->m38 > 0) {
            unsigned m;
            Q_82720090 *q;
            unsigned i;
            unsigned n;
            m = fn_8267B890((*addr)->h, 0x48, 0);
            if (m != 0)
                q = fn_826A2AB8(m, self);
            else
                q = 0;
            fn_826A2DA8(q, (*addr)->h, t);
            n = q->n;
            for (i = 0; i < n; i++) {
                char *item = q->items[i];
                if (item != 0) {
                    W_82720090 *w = fn_82696AD0(item, self);
                    if (w != 0) {
                        T_82720090 *node = 0;
                        int *counted = 0;
                        unsigned char buf90[16];
                        if (*item == 7)
                            counted = RetainCounted(fn_82695370(item, self));
                        else
                            node = RetainNode(fn_82696958(item, self));
                        buf90[0] = 0;
                        if (w->Resolve(addr, p3, buf90) != 0) {
                            B_82720090 b;
                            unsigned ba;
                            fn_82696B20(&b, buf90, self);
                            ba = b.a;
                            if (b.a != 0) {
                                cb->Visit(self, w, &b);
                                ba = b.a;
                            }
                            if ((b.flags & 2) == 0 && ba != 0)
                                fn_826824B0((void *)ba);
                            b.a = 0;
                            if ((b.flags & 1) == 0 && b.b != 0)
                                fn_826824B0((void *)b.b);
                            b.b = 0;
                        }
                        fn_82696330(buf90);
                        if (counted != 0)
                            fn_8267C498(counted);
                        if (node != 0)
                            fn_826824B0(node);
                    }
                }
            }
            fn_826824B0(q);
        }
        fn_826824B0(t);
    }
    fn_82696330(buf80);
    return 1;
}
