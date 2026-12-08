typedef struct VtA_823525D0 VtA_823525D0;
typedef struct A_823525D0 A_823525D0;
typedef struct VtB_823525D0 VtB_823525D0;
typedef struct B_823525D0 B_823525D0;
typedef struct Got_823525D0 Got_823525D0;
typedef struct Obj_823525D0 Obj_823525D0;
typedef struct Param_823525D0 Param_823525D0;

struct VtA_823525D0 {
    void *s0;
    void *s4;
    Got_823525D0 *(*Get)(A_823525D0 *self);
};
struct A_823525D0 {
    VtA_823525D0 *vt;
};
struct VtB_823525D0 {
    void *s[15];
    unsigned char (*f3c)(B_823525D0 *self);
};
struct B_823525D0 {
    VtB_823525D0 *vt;
};
struct Got_823525D0 {
    char pad0[0x48];
    char m48[0x144 - 0x48];
    B_823525D0 m144;
};
struct Obj_823525D0 {
    char pad0[8];
    void *m8;
    char pad1[0x2c];
    A_823525D0 *m38;
};
struct Param_823525D0 {
    char pad0[0x434];
    int m434;
};

typedef struct {
    void *p;
    void *c;
} Handle_823525D0;

typedef struct {
    Obj_823525D0 *p;
    void *c;
} Shared_823525D0;

extern void *lbl_83297810;
extern int lbl_831D1298[];

extern void *fn_82511928(void);
extern void fn_825138E0(Handle_823525D0 *h, void *src, int flag);
extern void fn_82522588(Shared_823525D0 *sp, Handle_823525D0 *h);
extern unsigned char fn_828ACCE8(void *p);
extern unsigned char fn_828AD740(void *p);
extern void fn_82350888(Param_823525D0 *p, int v);
extern int fn_82247000(A_823525D0 *a);
extern void fn_822471C8(A_823525D0 *a, int v);
extern void fn_828AAF70(void *p, int v);
extern void fn_828AB870(void *p, int v);
extern void fn_822315A0(void *c);

static __forceinline void *GetInst_823525D0(void)
{
    void *p = lbl_83297810;
    return p ? p : fn_82511928();
}

static __forceinline unsigned char IsBusy_823525D0(Obj_823525D0 *o)
{
    B_823525D0 *b;
    if (o->m38 == 0)
        return 0;
    b = &o->m38->vt->Get(o->m38)->m144;
    return b->vt->f3c(b);
}

static __forceinline unsigned char IsReady_823525D0(Obj_823525D0 *o)
{
    if (o->m38 == 0)
        return 0;
    return fn_82247000(o->m38) != 0;
}

void fn_823525D0(Param_823525D0 *param_1)
{
    Handle_823525D0 h;
    Shared_823525D0 sp;
    Obj_823525D0 *o;

    fn_825138E0(&h, GetInst_823525D0(), 1);
    fn_82522588(&sp, &h);
    o = sp.p;
    if (o == 0 || fn_828ACCE8(o->m8) == 0) {
        lbl_831D1298[14] = 1;
        fn_82350888(param_1, 0x10);
    }
    if (fn_828AD740(o->m8) != 0 && fn_828ACCE8(o->m8) != 0) {
        if (!IsBusy_823525D0(o)) {
            if (!IsReady_823525D0(o)) {
                fn_822471C8(o->m38, 1);
            } else if (param_1->m434 == 0) {
                A_823525D0 *a = o->m38;
                if (a != 0) {
                    fn_828AAF70(&a->vt->Get(a)->m144, 1);
                    fn_828AB870(a->vt->Get(a)->m48, 0);
                }
                param_1->m434 = 1;
            }
        }
    }
    if (sp.c != 0) {
        fn_822315A0(sp.c);
    }
    if (h.c != 0) {
        fn_822315A0(h.c);
    }
}
