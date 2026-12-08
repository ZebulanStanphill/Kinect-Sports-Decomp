typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern void *fn_8265C9E0(unsigned int size);
extern char lbl_821B5EBC[];
extern char lbl_821B5EF4[];
extern char lbl_821C7FB8[];

typedef struct Vt_823BD1D0 { void (*del)(void *, int); } Vt_823BD1D0;

typedef struct Sub_823BD1D0 {
    void *vt;
    int value;
    int pad[2];
    __vector4 a;
    __vector4 b;
} Sub_823BD1D0;

typedef struct Obj_823BD1D0 {
    Vt_823BD1D0 *vt;
    int pad[3];
    Sub_823BD1D0 sub;
} Obj_823BD1D0;

static __forceinline void Sub_Copy(Sub_823BD1D0 *d, Sub_823BD1D0 *s)
{
    d->vt = lbl_821C7FB8;
    d->value = s->value;
    d->vt = lbl_821B5EBC;
    d->a = s->a;
    d->b = s->b;
}
static __forceinline Obj_823BD1D0 *Obj_Ctor(Obj_823BD1D0 *o, Sub_823BD1D0 *s)
{
    o->vt = (Vt_823BD1D0 *)lbl_821B5EF4;
    Sub_Copy(&o->sub, s);
    return o;
}
Obj_823BD1D0 **fn_823BD1D0(Obj_823BD1D0 **out, Sub_823BD1D0 *src)
{
    Obj_823BD1D0 *n;
    Obj_823BD1D0 *old;

    n = (Obj_823BD1D0 *)fn_8265C9E0(0x40);
    if (n != 0) {
        Obj_Ctor(n, src);
    } else {
        n = 0;
    }
    old = *out;
    *out = n;
    if (old != 0) {
        old->vt->del(old, 1);
    }
    return out;
}
