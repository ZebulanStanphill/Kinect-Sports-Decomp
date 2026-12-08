typedef struct Obj_82397BA8 Obj_82397BA8;

typedef struct Vec_82397BA8 {
    Obj_82397BA8 **first;
    Obj_82397BA8 **last;
    Obj_82397BA8 **end;
} Vec_82397BA8;

typedef struct Self_82397BA8 {
    char pad0[0x1a4];
    Vec_82397BA8 vA;   /* 0x1a4 */
    char pad1[0x1b4 - 0x1b0];
    Vec_82397BA8 vB;   /* 0x1b4 */
    char pad2[0x1c4 - 0x1c0];
    Vec_82397BA8 vC;   /* 0x1c4 */
    char pad3[0x1e4 - 0x1d0];
    Obj_82397BA8 *x1e4; /* 0x1e4 */
} Self_82397BA8;

extern void fn_8239A928(Self_82397BA8 *self);
extern void fn_82398DA0(Self_82397BA8 *self, Obj_82397BA8 *o);
extern void fn_823ADF20(Obj_82397BA8 *o);
extern void fn_8265CA20(void *p);
extern void *memmove(void *dst, const void *src, unsigned int n);

static __forceinline int ItNe_82397BA8(Obj_82397BA8 **a, Obj_82397BA8 **b)
{
    if (a != b)
        return 1;
    return 0;
}

static __forceinline void VecClear_82397BA8(Vec_82397BA8 *v)
{
    Obj_82397BA8 **f = v->first;
    Obj_82397BA8 **l = v->last;
    if (f != l) {
        int n = v->last - l;
        memmove(f, l, n * sizeof(Obj_82397BA8 *));
        v->last = f + n;
    }
}

static __forceinline void VecDelete_82397BA8(Self_82397BA8 *self, Vec_82397BA8 *v)
{
    Obj_82397BA8 **p;
    Obj_82397BA8 **e = v->last;
    for (p = v->first; ItNe_82397BA8(p, e); p++) {
        Obj_82397BA8 *o = *p;
        fn_82398DA0(self, o);
        if (o != 0) {
            fn_823ADF20(o);
            fn_8265CA20(o);
        }
    }
    VecClear_82397BA8(v);
}

void fn_82397BA8(Self_82397BA8 *self)
{
    Obj_82397BA8 *o;

    fn_8239A928(self);
    fn_82398DA0(self, self->x1e4);
    o = self->x1e4;
    if (o != 0) {
        fn_823ADF20(o);
        fn_8265CA20(o);
    }
    self->x1e4 = 0;

    VecDelete_82397BA8(self, &self->vB);
    VecDelete_82397BA8(self, &self->vA);
    VecDelete_82397BA8(self, &self->vC);
}
