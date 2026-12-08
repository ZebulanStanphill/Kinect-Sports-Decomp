typedef struct Handler_826F4A18 Handler_826F4A18;
typedef struct Desc_826F4A18 Desc_826F4A18;

typedef struct HandlerVt_826F4A18 {
    void *slot0;
    void *(*create)(Handler_826F4A18 *self, Desc_826F4A18 *desc);
} HandlerVt_826F4A18;

struct Handler_826F4A18 {
    HandlerVt_826F4A18 *vt;
    int pad4;
    int pad8;
    unsigned char busy;
};

struct Desc_826F4A18 {
    int flag;          /* 0x00 */
    int a;             /* 0x04 */
    int b;             /* 0x08 */
    int c;             /* 0x0c */
    unsigned int value;/* 0x10 */
    int d;             /* 0x14 */
    int e20;           /* 0x18 */
    int ec;            /* 0x1c */
    int e24;           /* 0x20 */
    int e2c;           /* 0x24 */
    int e1c;           /* 0x28 */
    unsigned char bf;  /* 0x2c */
};

typedef struct Sub8_826F4A18 {
    int pad[4];
    int handler;       /* 0x10 */
} Sub8_826F4A18;

typedef struct Obj10_826F4A18 {
    int pad0;
    int pad4;
    Sub8_826F4A18 *sub;  /* 0x08 */
    int xc;              /* 0x0c */
    int pad10;
    int pad14;
    int x18;             /* 0x18 */
    int pad1c;
    int x20;             /* 0x20 */
    int x24;             /* 0x24 */
    int pad28;
    int x2c;             /* 0x2c */
    int pad30[5];
    unsigned char x44;   /* 0x44 */
} Obj10_826F4A18;

typedef struct Obj20_826F4A18 {
    int pad[7];
    int x1c;
} Obj20_826F4A18;

typedef struct RelVt_826F4A18 {
    void *slot0;
    void *slot1;
    void (*release)(void *self, int arg);
} RelVt_826F4A18;

typedef struct Rel_826F4A18 {
    RelVt_826F4A18 *vt;
} Rel_826F4A18;

typedef struct Pair_826F4A18 {
    Rel_826F4A18 *p;
    int arg;
} Pair_826F4A18;

typedef struct Res_826F4A18 {
    int status;
    void *p;
} Res_826F4A18;

typedef struct Main_826F4A18 {
    int pad0[4];
    Obj10_826F4A18 *obj;   /* 0x10 */
    int pad14[3];
    Obj20_826F4A18 *o20;   /* 0x20 */
    char pad24[0x2b8 - 0x24];
    unsigned int flags;    /* 0x2b8 */
    char pad2bc[0x2e8 - 0x2bc];
    int x2e8;              /* 0x2e8 */
} Main_826F4A18;

extern void *fn_8267B890(int a, int b, int c);
extern void fn_8267C498(void *p);
extern void fn_82687270(void *p);
extern void fn_826DDC60(Obj20_826F4A18 *o, int *v, void *p);
extern void *fn_826E4D70(void *a, void *b, int c);
extern void fn_826F3E98(Pair_826F4A18 *out, unsigned int v);
extern void fn_826F47F0(Res_826F4A18 *out, Main_826F4A18 *m, int *v, Pair_826F4A18 *p);

static __forceinline void Desc_init(Desc_826F4A18 *d)
{
    d->d = 0;
    d->e20 = 0;
    d->ec = 0;
    d->e24 = 0;
    d->e2c = 0;
    d->e1c = 0;
    d->flag = 0;
    d->value = 0;
    d->b = 0;
    d->a = 0;
    d->c = 1;
    d->bf = 0;
}

static __forceinline void Desc_fill(Desc_826F4A18 *d, Obj10_826F4A18 *o)
{
    d->d = 0;
    d->ec = o->xc;
    d->e20 = o->x20;
    d->e24 = o->x24;
    d->e2c = o->x2c;
    d->bf = (o->x44 != 0 || o->x18 != 0);
}

void fn_826F4A18(Main_826F4A18 *param_1, int *param_2, unsigned int param_3)
{
    Obj10_826F4A18 *obj = param_1->obj;
    int tmp;

    if ((param_1->flags & 0x80) == 0 && obj->sub->handler != 0 &&
        ((Handler_826F4A18 *)obj->sub->handler)->busy == 0) {
        Desc_826F4A18 desc;
        void *created = 0;
        void *made = 0;
        void *m;
        int h;

        Desc_init(&desc);
        desc.e1c = param_1->o20->x1c;
        Desc_fill(&desc, obj);
        if (param_3 != 0) {
            desc.value = param_3;
            desc.flag = 1;
        }
        h = obj->sub->handler;
        if (h != 0) {
            created = ((Handler_826F4A18 *)h)->vt->create((Handler_826F4A18 *)h, &desc);
        }
        m = fn_8267B890(desc.e1c, 0x1c, 0);
        if (m != 0) {
            made = fn_826E4D70(m, created, 1);
        }
        if (param_1->x2e8 == 0) {
            tmp = *param_2;
            fn_826DDC60(param_1->o20, &tmp, made);
        }
        if (made != 0) {
            fn_82687270(made);
        }
        if (created != 0) {
            fn_8267C498(created);
        }
    } else {
        Pair_826F4A18 pair;
        Res_826F4A18 res;

        fn_826F3E98(&pair, param_3);
        tmp = *param_2;
        fn_826F47F0(&res, param_1, &tmp, &pair);
        if (res.status == 0 && res.p != 0) {
            fn_82687270(res.p);
        }
        if (pair.p != 0) {
            pair.p->vt->release(pair.p, pair.arg);
        }
    }
}
