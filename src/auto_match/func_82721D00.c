typedef struct Ref_82721D00 {
    int pad0;
    int pad4;
    int rc;
} Ref_82721D00;

typedef struct Slot_82721D00 {
    unsigned char tag;
    unsigned char pad1[3];
    union {
        unsigned char b;
        Ref_82721D00 *r;
    } a;
    union {
        double d;
        int i;
    } v;
} Slot_82721D00;

typedef struct Stack_82721D00 {
    Slot_82721D00 *top;
    int pad4;
    Slot_82721D00 *last;
} Stack_82721D00;

typedef struct Global_82721D00 {
    unsigned char pad[0x2a4];
    unsigned char mode;
} Global_82721D00;

typedef struct Ctx_82721D00 {
    int pad0;
    int pad4;
    Stack_82721D00 stack;
    unsigned char pad14[0x78 - 0x14];
    Global_82721D00 *g;
} Ctx_82721D00;

typedef struct Entry_82721D00 {
    unsigned char pad[0x14];
    float x;
    float y;
    unsigned char pad2[0x24 - 0x1c];
} Entry_82721D00;

typedef struct Base_82721D00 {
    unsigned char pad[0x944];
    Entry_82721D00 ent[4];
} Base_82721D00;

struct Obj_82721D00;
typedef struct ObjVt_82721D00 {
    void *slots[16];
    int (*Get)(struct Obj_82721D00 *self);
} ObjVt_82721D00;

typedef struct Obj_82721D00 {
    ObjVt_82721D00 *vt;
} Obj_82721D00;

typedef struct Holder_82721D00 {
    Obj_82721D00 *p;
    void *q;
    unsigned char flags;
} Holder_82721D00;

extern void fn_826824B0(void *p);
extern void fn_826826A8(Stack_82721D00 *s);
extern void fn_82696B20(Holder_82721D00 *h, int arg, Ctx_82721D00 *L);
extern Base_82721D00 *fn_826A7398(Ctx_82721D00 *L);
extern double fn_82F68918(double x);
extern double lbl_82005720;
extern double lbl_82005730;

static __forceinline Slot_82721D00 *push_82721D00(Stack_82721D00 *s)
{
    s->top++;
    if (s->top >= s->last)
        fn_826826A8(s);
    return s->top;
}

int fn_82721D00(Ctx_82721D00 *L, unsigned int idx, int type, int arg,
                Ref_82721D00 **ref, unsigned int count, int ival, unsigned char flag)
{
    Holder_82721D00 h;
    Slot_82721D00 *s;
    Entry_82721D00 *e;
    Base_82721D00 *base;
    Ref_82721D00 *o;
    unsigned char done;
    int n;
    float x;
    float y;
    double k;
    double m;
    double d;

    done = L->g->mode != 1;
    if (L->g->mode == 1 && count != 0 && (type == 100 || type == 101)) {
        fn_82696B20(&h, arg, L);
        if (h.p == 0)
            goto fail;
        if (h.p->vt->Get(h.p) <= 0) {
            if (count > 1) {
                if ((h.flags & 2) == 0 && h.p != 0)
                    fn_826824B0(h.p);
fail:
                h.p = 0;
                if ((h.flags & 1) == 0 && h.q != 0)
                    fn_826824B0(h.q);
                return -1;
            }
            done = 1;
        }
        if ((h.flags & 2) == 0 && h.p != 0)
            fn_826824B0(h.p);
        h.p = 0;
        if ((h.flags & 1) == 0 && h.q != 0)
            fn_826824B0(h.q);
        h.q = 0;
    }

    n = 0;
    if (L->g->mode == 1 && !done) {
        if (type == 100 && flag) {
            s = push_82721D00(&L->stack);
            if (s != 0) {
                s->a.b = flag;
                s->tag = 2;
            }
            n = 1;
        }
        base = fn_826A7398(L);
        if (idx >= 4)
            e = 0;
        else
            e = &base->ent[idx];
        y = e->y;
        x = e->x;
        k = lbl_82005730;
        d = fn_82F68918(y + k);
        m = lbl_82005720;
        d = d * m;
        s = push_82721D00(&L->stack);
        if (s != 0) {
            s->v.d = d;
            s->tag = 3;
        }
        d = fn_82F68918(x + k) * m;
        s = push_82721D00(&L->stack);
        if (s != 0) {
            s->v.d = d;
            s->tag = 3;
        }
        s = push_82721D00(&L->stack);
        if (s != 0) {
            s->v.i = idx;
            s->tag = 4;
        }
        n += 3;
    }

    if (type != 102) {
        if (ref != 0 && (type == 103 || !done)) {
            s = push_82721D00(&L->stack);
            if (s != 0) {
                s->tag = 5;
                o = *ref;
                s->a.r = o;
                o->rc++;
            }
            n++;
        } else if (n > 0) {
            s = push_82721D00(&L->stack);
            if (s != 0)
                s->tag = 1;
            n++;
        }
    }

    switch (type) {
    case 103:
        s = push_82721D00(&L->stack);
        if (s != 0) {
            s->v.i = ival;
            s->tag = 4;
        }
        n++;
        break;
    case 100:
    case 101:
        if (count != 0 && !done) {
            d = (double)count;
            s = push_82721D00(&L->stack);
            if (s != 0) {
                s->v.d = d;
                s->tag = 3;
            }
            n++;
        } else if (n > 0) {
            s = push_82721D00(&L->stack);
            if (s != 0)
                s->tag = 1;
            n++;
        }
        break;
    }
    return n;
}
