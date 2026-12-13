void *memset(void *dst, int c, unsigned int n);

typedef struct Impl1 Impl1;
typedef struct Func1 {
    int space[4];
    Impl1 *impl;
} Func1;
typedef struct Impl1Vt {
    Impl1 *(*copy)(Impl1 *self, void *where);
    void (*call)(Func1 *ret, Impl1 *self, void *arg);
    void *slot2;
    void (*deleteThis)(Impl1 *self, int notLocal);
} Impl1Vt;
struct Impl1 {
    Impl1Vt *vt;
};

typedef struct Impl2 Impl2;
typedef struct Func2 {
    int space[4];
    Impl2 *impl;
} Func2;
typedef struct Impl2Vt {
    Impl2 *(*copy)(Impl2 *self, void *where);
    void (*call)(Impl2 *self, void *arg);
    void *slot2;
    void (*deleteThis)(Impl2 *self, int notLocal);
} Impl2Vt;
struct Impl2 {
    Impl2Vt *vt;
};

typedef struct Sub_828C19A8 {
    char pad[0x7c];
    int state;
} Sub_828C19A8;

typedef struct Obj2_828C19A8 {
    char pad[0x58];
    Func2 func;                 /* 0x58..0x6c */
    int pad6c;
    Sub_828C19A8 *sub;          /* 0x70 */
} Obj2_828C19A8;

typedef struct SharedPtr_828C19A8 {
    Obj2_828C19A8 *p;
    void *ctrl;
} SharedPtr_828C19A8;

typedef struct Node1_828C19A8 {
    struct Node1_828C19A8 *next;
    struct Node1_828C19A8 *prev;
    SharedPtr_828C19A8 val;
} Node1_828C19A8;

typedef struct List1_828C19A8 {
    Node1_828C19A8 *head;
    unsigned int size;
} List1_828C19A8;

typedef struct Obj3Vt_828C19A8 {
    void (*dtor)(void *self, int flags);
} Obj3Vt_828C19A8;

typedef struct Obj3_828C19A8 {
    Obj3Vt_828C19A8 *vt;
    char pad4[0x28];
    unsigned int code;          /* 0x2c */
    char pad30[0x1c];
    unsigned char flag;         /* 0x4c */
} Obj3_828C19A8;

typedef struct Node3_828C19A8 {
    struct Node3_828C19A8 *next;
    struct Node3_828C19A8 *prev;
    Obj3_828C19A8 *value;
} Node3_828C19A8;

typedef struct List3_828C19A8 {
    Node3_828C19A8 *head;
    unsigned int size;
} List3_828C19A8;

typedef struct Node4_828C19A8 {
    struct Node4_828C19A8 *next;
    struct Node4_828C19A8 *prev;
    int pad[4];
    unsigned __int64 time;                   /* 0x18 */
} Node4_828C19A8;

typedef struct List4_828C19A8 {
    int alloc;
    Node4_828C19A8 *head;
    unsigned int size;
} List4_828C19A8;

typedef struct Self_828C19A8 {
    int pad0;
    List1_828C19A8 list1;       /* 0x04 */
    int padc;
    Func1 func;                 /* 0x10 */
    int pad24;
    void *notify;               /* 0x28 */
    List3_828C19A8 list3;       /* 0x2c */
    int pad34;
    List4_828C19A8 list4;       /* 0x38 */
} Self_828C19A8;

typedef struct Alloc_828C19A8 Alloc_828C19A8;
typedef struct AllocVt_828C19A8 {
    void *s0, *s1, *s2;
    unsigned __int64 (*getTime)(Alloc_828C19A8 *self);
    void *s4, *s5, *s6, *s7, *s8, *s9;
    void (*free)(Alloc_828C19A8 *self, void *p);
} AllocVt_828C19A8;
struct Alloc_828C19A8 {
    AllocVt_828C19A8 *vt;
};

typedef struct Data_828C19A8 {
    unsigned __int64 id;
    int v[19];
} Data_828C19A8;

/* Written only by this function and never address-taken (LTCG knows: "ltcg_noescape"). */
extern unsigned char lbl_83159FDC;
extern int XNotifyGetNext(void *h, unsigned int filter, unsigned int *id, unsigned int *param);
extern void fn_822315A0(void *ctrl);
extern Alloc_828C19A8 *fn_825089A0(void);
extern void fn_8288B4F8(Node4_828C19A8 **it);
extern Node4_828C19A8 **fn_828C06A0(Node4_828C19A8 **ret, List4_828C19A8 *l, Node4_828C19A8 *where);
extern void fn_828C1430(SharedPtr_828C19A8 *ret, char *tag, unsigned int *param, Data_828C19A8 *d, Func1 *f);
extern void fn_828C1658(List1_828C19A8 *l, Node1_828C19A8 *where, SharedPtr_828C19A8 *v);
extern int fn_82A1E740(unsigned int *code, unsigned int *out, int n);
extern unsigned int fn_82CE0D80(unsigned int user, Data_828C19A8 *d);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline void func1Call(Func1 *ret, Func1 *f, void *arg)
{
    if (f->impl == 0)
        fn_82F63108();
    f->impl->vt->call(ret, f->impl, arg);
}

static __forceinline void func1Tidy(Func1 *f)
{
    if (f->impl != 0) {
        f->impl->vt->deleteThis(f->impl, !(f->impl == (Impl1 *)f->space));
        f->impl = 0;
    }
}

static __forceinline void func2Copy(Func2 *d, Func2 *s)
{
    if (s->impl == 0) {
        d->impl = 0;
    } else if (s->impl == (Impl2 *)s->space) {
        d->impl = s->impl->vt->copy(s->impl, d->space);
    } else {
        d->impl = s->impl->vt->copy(s->impl, 0);
    }
}

static __forceinline void func2Call(Func2 *f, void *arg)
{
    if (f->impl == 0)
        fn_82F63108();
    f->impl->vt->call(f->impl, arg);
}

static __forceinline void func2Tidy(Func2 *f)
{
    if (f->impl != 0) {
        f->impl->vt->deleteThis(f->impl, !(f->impl == (Impl2 *)f->space));
        f->impl = 0;
    }
}

static __forceinline unsigned char stateIsActive(int s)
{
    switch (s) {
    case 1:
    case 2:
    case 3:
        return 0;
    case 4:
    case 5:
        return 1;
    }
    return 0;
}

static __forceinline int subIsActive(Sub_828C19A8 *s)
{
    return stateIsActive(s->state);
}

/* The int result is converted back to a bool here: the original keeps both conversions. */
static __forceinline unsigned char objIsActive(Obj2_828C19A8 *o)
{
    if (subIsActive(o->sub))
        return 1;
    return 0;
}

static __forceinline void spDestroy(SharedPtr_828C19A8 *p)
{
    if (p->ctrl != 0)
        fn_822315A0(p->ctrl);
}

static __forceinline Node1_828C19A8 *list1Erase(List1_828C19A8 *l, Node1_828C19A8 *n)
{
    Node1_828C19A8 *next = n->next;
    if (n != l->head) {
        Alloc_828C19A8 *a;
        n->prev->next = n->next;
        n->next->prev = n->prev;
        spDestroy(&n->val);
        a = fn_825089A0();
        a->vt->free(a, n);
        l->size--;
    }
    return next;
}

static __forceinline Node3_828C19A8 *list3Erase(List3_828C19A8 *l, Node3_828C19A8 *n)
{
    Node3_828C19A8 *next = n->next;
    if (n != l->head) {
        Alloc_828C19A8 *a;
        n->prev->next = next;
        n->next->prev = n->prev;
        a = fn_825089A0();
        a->vt->free(a, n);
        l->size--;
    }
    return next;
}

void fn_828C19A8(Self_828C19A8 *self)
{
    lbl_83159FDC = 0;
    if (self->notify != 0) {
        unsigned int param = 0xffffffff;
        char tag; /* empty tag object, passed by reference */
        unsigned int id;
        while (XNotifyGetNext(self->notify, 0x2000002, &id, &param) != 0) {
            if (param < 4) {
                Data_828C19A8 d;
                d.id = 0;
                memset(d.v, 0, sizeof(d.v));
                if (fn_82CE0D80(param, &d) == 0 && self->func.impl != 0) {
                    Func1 result;
                    func1Call(&result, &self->func, &d);
                    if (result.impl != 0) {
                        SharedPtr_828C19A8 sp;
                        fn_828C1430(&sp, &tag, &param, &d, &result);
                        fn_828C1658(&self->list1, self->list1.head, &sp);
                        if (sp.ctrl != 0)
                            fn_822315A0(sp.ctrl);
                    }
                    func1Tidy(&result);
                }
            }
        }
    }
    {
        List1_828C19A8 *l = &self->list1;
        Node1_828C19A8 *n = l->head->next;
        while (n != l->head) {
            Obj2_828C19A8 *o = n->val.p;
            if (objIsActive(o)) {
                Func2 f;
                func2Copy(&f, &o->func);
                func2Call(&f, &n->val);
                n = list1Erase(l, n);
                func2Tidy(&f);
            } else {
                n = n->next;
            }
        }
    }
    {
        List3_828C19A8 *l = &self->list3;
        Node3_828C19A8 *n = l->head->next;
        while (n != l->head) {
            Obj3_828C19A8 *o = n->value;
            if (o->flag == 1 && o->code != 0x3e5) {
                unsigned int out;
                o->flag = 0;
                out = 0;
                fn_82A1E740(&o->code, &out, 1);
                if (out == 0x3e4)
                    o->flag = 1;
            }
            if (o->flag == 0) {
                n->value = 0;
                n = list3Erase(l, n);
                o->vt->dtor(o, 1);
            } else {
                n = n->next;
            }
        }
    }
    if (self->list4.size != 0) {
        Alloc_828C19A8 *a = fn_825089A0();
        unsigned __int64 now = a->vt->getTime(a);
        Node4_828C19A8 *it = self->list4.head->next;
        while (it != self->list4.head) {
            if (now - it->time >= 5000) {
                Node4_828C19A8 *ret;
                it = *fn_828C06A0(&ret, &self->list4, it);
            } else {
                fn_8288B4F8(&it);
            }
        }
    }
}
