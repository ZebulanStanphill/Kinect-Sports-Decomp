typedef struct Iface_826735B0 Iface_826735B0;

typedef struct IfaceVt_826735B0 {
    char pad0[0x8c];
    void (*f8c)(Iface_826735B0 *, float, int);
    char pad90[0xb8 - 0x90];
    int (*fb8)(Iface_826735B0 *);
    void (*fbc)(Iface_826735B0 *, void *);
} IfaceVt_826735B0;

struct Iface_826735B0 {
    IfaceVt_826735B0 *vt;
};

typedef struct Obj_826735B0 {
    int f0;
    int f4;
    int f8;
    int fc;
    Iface_826735B0 *f10;
    char pad14[0xa8 - 0x14];
    int fa8;
    char padac[0xe8 - 0xac];
    int fe8;
    char padec[0x140 - 0xec];
    char cs[0x1c];
} Obj_826735B0;

typedef struct SP_826735B0 {
    void *p;
    void *rc;
} SP_826735B0;

typedef struct Elem_826735B0 {
    int (*fn)(int, float);
    int arg;
} Elem_826735B0;

typedef struct Vec_826735B0 {
    Elem_826735B0 *b;
    Elem_826735B0 *e;
    Elem_826735B0 *c;
} Vec_826735B0;

typedef struct IntVec_826735B0 {
    int *b;
    int *e;
    int *c;
} IntVec_826735B0;

extern void fn_822315A0(void *);
extern void fn_82517978(SP_826735B0 *, int, int, int);
extern void fn_8257A9F0(IntVec_826735B0 *, int *);
extern void *fn_8265C9E0(int);
extern void fn_8265CA20(void *);
extern void fn_82670C10(Vec_826735B0 *);
extern int fn_82671278(void *, SP_826735B0 *, float);
extern void fn_82671C38(Obj_826735B0 *, int);
extern void fn_826732C8(Vec_826735B0 *, void *);
extern unsigned int fn_82A1BB18(void);
extern void fn_82BFE128(int, int);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int *lbl_831E7B40;
extern unsigned int lbl_831E7B44;

void fn_826735B0(Obj_826735B0 *self, float f)
{
    unsigned int flag;
    SP_826735B0 sp;

    flag = 0;
    sp.p = 0;
    if (fn_82A1BB18() == lbl_831E7B44) {
        if (self->fa8 == 0) {
            int saved = self->f10->vt->fb8(self->f10);
            self->f10->vt->fbc(self->f10, self);
            self->f10->vt->f8c(self->f10, f, 2);
            self->f10->vt->fbc(self->f10, (void *)saved);
        }
    } else if (self->fe8 == 0) {
        int r;
        void *p;
        void *cs;

        p = fn_8265C9E0(0x18);
        if (p != 0) {
            sp.p = 0;
            sp.rc = 0;
            flag = 1;
            fn_82517978(&sp, self->f4, self->f8, 1);
            r = fn_82671278(p, &sp, f);
        } else {
            r = 0;
        }
        if (flag & 1) {
            if (sp.rc != 0) {
                fn_822315A0(sp.rc);
            }
        }
        fn_82BFE128(*lbl_831E7B40, r);
        cs = self->cs;
        if (cs != 0) {
            RtlEnterCriticalSection(cs);
        }
        {
            Vec_826735B0 vec;
            IntVec_826735B0 out;
            Elem_826735B0 *it;
            int *q;

            fn_826732C8(&vec, (char *)self + 0x24);
            out.b = 0;
            out.e = 0;
            out.c = 0;
            for (it = vec.b; self->fe8 == 0 && it != vec.e; it++) {
                if (it->fn(it->arg, f) == 1) {
                    fn_8257A9F0(&out, &it->arg);
                }
            }
            for (q = out.b; q != out.e; q++) {
                fn_82671C38(self, *q);
            }
            if (out.b != 0) {
                fn_8265CA20(out.b);
            }
            fn_82670C10(&vec);
        }
        if (cs != 0) {
            RtlLeaveCriticalSection(cs);
        }
    }
}
