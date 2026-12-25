extern "C" {
void fn_822315A0(void *);
void fn_82517978(void *, void *, void *, bool);
void fn_8257A9F0(void *, const int *);
void *fn_8265C9E0(unsigned int);
void fn_8265CA20(void *);
void fn_82670C10(void *);
void *fn_82671278(void *, const void *, float);
void fn_82671C38(void *, int);
void fn_826732C8(void *, const void *);
unsigned int fn_82A1BB18(void);
void fn_82BFE128(void *, void *);
void RtlEnterCriticalSection(void *);
void RtlLeaveCriticalSection(void *);
extern void **lbl_831E7B40;
extern unsigned int lbl_831E7B44;
}

struct SharedPtr_826735B0 {
    void *ptr;
    void *rep;

    __forceinline SharedPtr_826735B0(void *p, void *r) : ptr(0), rep(0)
    {
        fn_82517978(this, p, r, true);
    }

    __forceinline ~SharedPtr_826735B0()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

class View_826735B0
{
  public:
    virtual void pad00();
    virtual void pad04();
    virtual void pad08();
    virtual void pad0C();
    virtual void pad10();
    virtual void pad14();
    virtual void pad18();
    virtual void pad1C();
    virtual void pad20();
    virtual void pad24();
    virtual void pad28();
    virtual void pad2C();
    virtual void pad30();
    virtual void pad34();
    virtual void pad38();
    virtual void pad3C();
    virtual void pad40();
    virtual void pad44();
    virtual void pad48();
    virtual void pad4C();
    virtual void pad50();
    virtual void pad54();
    virtual void pad58();
    virtual void pad5C();
    virtual void pad60();
    virtual void pad64();
    virtual void pad68();
    virtual void pad6C();
    virtual void pad70();
    virtual void pad74();
    virtual void pad78();
    virtual void pad7C();
    virtual void pad80();
    virtual void pad84();
    virtual void pad88();
    virtual void vf8C(float, int);
    virtual void pad90();
    virtual void pad94();
    virtual void pad98();
    virtual void pad9C();
    virtual void padA0();
    virtual void padA4();
    virtual void padA8();
    virtual void padAC();
    virtual void padB0();
    virtual void padB4();
    virtual void *vfB8();
    virtual void vfBC(void *);
};

struct Elem_826735B0 {
    int (*fn)(int, float);
    int arg;
};

struct Vec_826735B0 {
    Elem_826735B0 *b;
    Elem_826735B0 *e;
    Elem_826735B0 *c;

    __forceinline Vec_826735B0(const void *src)
    {
        fn_826732C8(this, src);
    }

    __forceinline ~Vec_826735B0()
    {
        fn_82670C10(this);
    }
};

struct IntVec_826735B0 {
    int *b;
    int *e;
    int *c;

    __forceinline IntVec_826735B0() : b(0), e(0), c(0)
    {
    }

    __forceinline ~IntVec_826735B0()
    {
        if (b != 0) {
            fn_8265CA20(b);
        }
    }
};

struct Lock_826735B0 {
    void *cs;

    __forceinline Lock_826735B0(void *c) : cs(c)
    {
        if (cs != 0) {
            RtlEnterCriticalSection(cs);
        }
    }

    __forceinline ~Lock_826735B0()
    {
        if (cs != 0) {
            RtlLeaveCriticalSection(cs);
        }
    }
};

struct Obj_826735B0 {
    int f0;
    void *f4;
    void *f8;
    int fc;
    View_826735B0 *view;
    char pad14[0x24 - 0x14];
    char list[0xa8 - 0x24];
    int fa8;
    char padac[0xe8 - 0xac];
    int fe8;
    char padec[0x140 - 0xec];
    char cs[0x1c];
};

extern "C" void fn_826735B0(Obj_826735B0 *self, float f)
{
    if (fn_82A1BB18() == lbl_831E7B44) {
        if (self->fa8 == 0) {
            void *saved = self->view->vfB8();
            self->view->vfBC(self);
            self->view->vf8C(f, 2);
            self->view->vfBC(saved);
        }
    } else if (self->fe8 == 0) {
        void *p = fn_8265C9E0(0x18);
        void *r = p != 0 ? fn_82671278(p, &SharedPtr_826735B0(self->f4, self->f8), f) : 0;
        fn_82BFE128(*lbl_831E7B40, r);
        Lock_826735B0 lock(self->cs);
        Vec_826735B0 vec(self->list);
        IntVec_826735B0 out;
        for (Elem_826735B0 *it = vec.b; self->fe8 == 0 && it != vec.e; it++) {
            if (it->fn(it->arg, f) == 1) {
                fn_8257A9F0(&out, &it->arg);
            }
        }
        for (int *q = out.b; q != out.e; q++) {
            fn_82671C38(self, *q);
        }
    }
}
