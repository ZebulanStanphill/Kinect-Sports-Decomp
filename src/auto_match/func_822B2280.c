typedef struct ImplVt_822B2280 {
    void *slot0;
    unsigned int (*Invoke)(void *self); /* 0x04 */
} ImplVt_822B2280;

typedef struct Impl_822B2280 {
    const ImplVt_822B2280 *vt;
} Impl_822B2280;

typedef struct Func_822B2280 {
    void *space[4];
    Impl_822B2280 *impl; /* 0x10 */
} Func_822B2280;

typedef struct Sub30_822B2280 Sub30_822B2280;

typedef struct Sub30Vt_822B2280 {
    char pad00[0x3c];
    unsigned int (*GetState)(Sub30_822B2280 *self); /* 0x3c */
} Sub30Vt_822B2280;

struct Sub30_822B2280 {
    const Sub30Vt_822B2280 *vt;
};

typedef struct Self_822B2280 {
    char pad00[0x10];
    void *f10;            /* 0x10 */
    int pad14;            /* 0x14 */
    Func_822B2280 getter; /* 0x18 (impl at 0x28) */
    int pad2c;            /* 0x2c */
    Sub30_822B2280 f30;   /* 0x30 */
    char pad34[0x84 - 0x34];
    unsigned char f84[0x12c - 0x84]; /* 0x84 */
    unsigned int *begin;             /* 0x12c */
    unsigned int *end;               /* 0x130 */
    char pad134[0x08];
    unsigned char f13c; /* 0x13c */
    char pad13d[3];
    unsigned int f140; /* 0x140 */
} Self_822B2280;

typedef struct BoundPayload_822B2280 {
    unsigned int value;
    Self_822B2280 *self;
} BoundPayload_822B2280;

typedef struct BoundFunc_822B2280 {
    void *vt;
    BoundPayload_822B2280 payload;
    int pad0c;
    void *impl;
} BoundFunc_822B2280;

extern void *lbl_821AC94C[];
extern void *lbl_821AC964[];

extern unsigned char fn_822B1D80(Self_822B2280 *self, void *cb, int flag);
extern void fn_822B2618(void *sub, unsigned int val, int idx);
extern unsigned int fn_822B26F8(void *sub, int idx, int flag);
extern void *fn_822C5B18(void *dst, void *src);
extern void fn_82359C18(void *fn);
extern unsigned char fn_8288B760(void *obj);
extern void fn_828AB870(Sub30_822B2280 *sub, unsigned int val);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline unsigned int CallFunc(Func_822B2280 *fn)
{
    if (fn->impl == 0) {
        fn_82F63108();
    }
    return fn->impl->vt->Invoke(fn->impl);
}

static __forceinline unsigned int GetValue(Self_822B2280 *self)
{
    return self->getter.impl != 0 ? CallFunc(&self->getter) : 0;
}

typedef struct Iter_822B2280 {
    unsigned int *p;
} Iter_822B2280;

static __forceinline Iter_822B2280 FindIter(Iter_822B2280 first, Iter_822B2280 last, unsigned int val)
{
    for (; first.p != last.p; ++first.p) {
        if (*first.p == val) {
            break;
        }
    }
    return first;
}

unsigned int fn_822B2280(Self_822B2280 *self, unsigned int target)
{
    Sub30_822B2280 *sub30 = &self->f30;
    unsigned int cur = sub30->vt->GetState(sub30);
    unsigned int val;
    unsigned char has1;
    unsigned char matched;
    void *sub84;

    if (fn_8288B760(self->f10) != 0) {
        BoundFunc_822B2280 fn2;
        BoundFunc_822B2280 fn1;
        Func_822B2280 tmp;
        BoundPayload_822B2280 p;

        p.value = cur;
        p.self = self;
        fn1.vt = lbl_821AC94C;
        fn1.payload = p;
        fn1.impl = &fn1;
        if (fn_822B1D80(self, fn_822C5B18(&tmp, &fn1), 1) != 0) {
            fn_828AB870(sub30, target);
        }

        p.value = target;
        p.self = self;
        fn2.vt = lbl_821AC964;
        fn2.payload = p;
        fn2.impl = &fn2;
        if (fn_822B1D80(self, fn_822C5B18(&tmp, &fn2), 0) != 0) {
            cur = target;
        } else {
            cur = GetValue(self);
        }

        fn_82359C18(&fn2);
        fn_82359C18(&fn1);
    }

    {
        Iter_822B2280 b, e1, e2;

        val = GetValue(self);
        b.p = self->begin;
        e1.p = self->end;
        e2.p = self->end;
        if (FindIter(b, e1, val).p != e2.p) {
            return target;
        }
    }

    if (self->f13c != 0) {
        if (sub30->vt->GetState(sub30) != self->f140) {
            self->f13c = 0;
        } else {
            return GetValue(self);
        }
    }

    sub84 = self->f84;
    fn_822B26F8(sub84, 0, 0);
    has1 = fn_822B26F8(sub84, 1, 0) != 0;
    fn_822B26F8(sub84, 2, 0);

    matched = (unsigned char)(has1 && GetValue(self) == cur ? 1 : 0);
    if (self->getter.impl != 0) {
        CallFunc(&self->getter);
    }

    fn_822B2618(sub84, cur, 0);
    fn_822B2618(sub84, matched, 1);
    fn_822B2618(sub84, 1, 2);
    return cur;
}
