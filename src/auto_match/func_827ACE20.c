typedef struct Ref_827ACE20 {
    int value;
    int pad4;
    int count;
} Ref_827ACE20;

typedef struct Obj_827ACE20 {
    void *vtable;
    int refs;
    int f8;
    int fC;
    int f10;
} Obj_827ACE20;

typedef struct Ctx_827ACE20 {
    int f0;
    unsigned char *f4;
    unsigned int f8;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
} Ctx_827ACE20;

extern void *fn_8267B890(int heap, int size, int flags);
extern void fn_8267C4F0(void *p);
extern void fn_826944C8(Ref_827ACE20 *r);
extern unsigned char fn_82695468(Ctx_827ACE20 *p, int id);
extern void fn_826954C0(Ctx_827ACE20 *p, const char *name, int a, int b);
extern int fn_826957D0(Ctx_827ACE20 *p, int a);
extern void fn_826959C8(unsigned char *q);
extern void fn_82696D38(Ref_827ACE20 **out, int a, int b, int c, int d);
extern int fn_826A7398(int a);
extern void fn_827000D8(int a, unsigned int b, Obj_827ACE20 *c, int d, int e);
extern char lbl_82015E14[];
extern int lbl_831E7E64;

static __forceinline void SetBool(unsigned char *value, unsigned char b)
{
    fn_826959C8(value);
    value[0] = 2;
    value[4] = b;
}

void fn_827ACE20(Ctx_827ACE20 *p)
{
    unsigned int x;
    Obj_827ACE20 *mem;
    Obj_827ACE20 *obj;
    Ref_827ACE20 *ref;
    Ref_827ACE20 *r;
    int v;
    int a;
    int h;

    if (fn_82695468(p, 0x1f) == 0) {
        fn_826954C0(p, "StyleSheet", 0, 0);
        return;
    }
    x = p->f8 ? p->f8 - 0x10 : 0;
    if (x == 0)
        return;
    if (p->f1C == 0) {
        SetBool(p->f4, 0);
        return;
    }
    v = p->f18;
    a = fn_826957D0(p, 0);
    fn_82696D38(&ref, a, v, -1, 0);
    mem = (Obj_827ACE20 *)fn_8267B890(lbl_831E7E64, 0x14, 0);
    if (mem != 0) {
        mem->refs = 1;
        mem->f8 = 0;
        mem->fC = 0;
        mem->f10 = 0;
        mem->vtable = lbl_82015E14;
        obj = mem;
    } else {
        obj = 0;
    }
    h = ref->value;
    fn_827000D8(fn_826A7398(p->f18), x, obj, h, 0);
    SetBool(p->f4, 1);
    if (obj != 0)
        fn_8267C4F0(obj);
    r = ref;
    if (--r->count == 0)
        fn_826944C8(r);
}
