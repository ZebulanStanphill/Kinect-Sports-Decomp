typedef struct Inner_825BD360 {
    char pad0[0x14];
    unsigned int f14;
    char pad18[0x24 - 0x18];
    unsigned int f24;
} Inner_825BD360;

typedef struct Ref_825BD360 {
    struct Obj_825BD360 *p;
    void *cnt;
} Ref_825BD360;

typedef struct Vec_825BD360 {
    void **b;
    void **e;
    void **c;
} Vec_825BD360;

typedef union Tmp_825BD360 {
    Vec_825BD360 v;
    Ref_825BD360 sp;
} Tmp_825BD360;

typedef struct Obj_825BD360 {
    char pad0[0x8c];
    Inner_825BD360 *inner;
    char pad90[0x1e4 - 0x90];
    void **arr;
    char pad1e8[0x21c - 0x1e8];
    Ref_825BD360 *begin;
    Ref_825BD360 *end;
    char pad224[0x230 - 0x224];
    int count;
    char cs[0x1c];
} Obj_825BD360;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_822315A0(void *p);
extern void fn_82365BD8(Ref_825BD360 *dst, Ref_825BD360 *src);
extern void fn_8251FA58(void *v);
extern void fn_8257A9F0(Vec_825BD360 *v, void **elem);
extern void fn_8265CA20(void *p);

void fn_825BD360(Obj_825BD360 *self)
{
    Tmp_825BD360 t;
    void **b;
    void **e;
    void **q;
    Ref_825BD360 *it;
    Ref_825BD360 *last;
    unsigned int i;

    t.v.c = 0;
    t.v.b = 0;
    t.v.e = 0;
    b = 0;
    e = 0;
    RtlEnterCriticalSection(self->cs);
    self->count++;
    if (self->arr != 0) {
        for (i = 0; i < self->inner->f24 + self->inner->f14; i++) {
            if (self->arr[i] != 0) {
                fn_8257A9F0(&t.v, &self->arr[i]);
            }
        }
        e = t.v.e;
        b = t.v.b;
    }
    RtlLeaveCriticalSection(self->cs);
    for (q = b; q != e; q++) {
        fn_8251FA58(*q);
    }
    it = self->begin;
    last = self->end;
    while (it != last) {
        fn_82365BD8(&t.sp, it);
        fn_825BD360(t.sp.p);
        it++;
        if (t.sp.cnt != 0) {
            fn_822315A0(t.sp.cnt);
        }
    }
    if (b != 0) {
        fn_8265CA20(b);
    }
}
