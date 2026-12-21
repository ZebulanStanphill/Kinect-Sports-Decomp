// Constructor: the base (fn_82233428) and two vtables, a member at 0x30, a child object at
// 0xa8 whose own member at 0x68 holds a newly allocated handler, then three shared values
// handed to the member and the child.
typedef struct Sp_824043E0 {
    unsigned px;
    unsigned rep;
} Sp_824043E0;

typedef struct Child_824043E0 {
    void *vt; /* 0x00 */
    char pad4[0x44];
    int f48; /* 0x48 */
    char pad4c[0x14];
    int f60; /* 0x60 */
    char pad64[4];
    char handler[8]; /* 0x68 */
} Child_824043E0;

typedef struct Obj_824043E0 {
    void *vt;
    char pad4[0x28 - 4];
    void *vt28; /* 0x28 */
    char pad2c[4];
    char member[0x78];    /* 0x30 */
    Child_824043E0 child; /* 0xa8 */
} Obj_824043E0;

extern "C" void fn_82233428(void *);
extern "C" void fn_823ECB88(void *);
extern "C" void fn_828E3508(void *);
extern "C" void *fn_8265C9E0(int);
extern "C" void fn_8223A7A8(void *, void *);
extern "C" Sp_824043E0 *fn_823A9560(Sp_824043E0 *, Sp_824043E0 *, int *);
extern "C" void fn_823F0970(void *, Sp_824043E0 *);
extern "C" Sp_824043E0 *fn_82236E18(Sp_824043E0 *, char *, char *);
extern "C" void fn_823F09D0(void *, Sp_824043E0 *);
extern "C" Sp_824043E0 *fn_823297C8(Sp_824043E0 *);
extern "C" unsigned char fn_828E2688(void *);
extern "C" void fn_823F2E20(void *, Sp_824043E0 *);
extern "C" void fn_822315A0(unsigned);
extern "C" char lbl_821980B4[], lbl_821968A4[], lbl_821980BC[], lbl_82198494[], lbl_821921E0[];

namespace v2
{
extern "C" char lbl_821980BC[];
}

extern "C" Obj_824043E0 *fn_824043E0(Obj_824043E0 *p)
{
    void *a;
    Child_824043E0 *b;
    void *c;
    int *mem;
    int *obj;
    int cnt;
    Sp_824043E0 pair, t60, t68, t70, *x;
    unsigned s0, s1;

    fn_82233428(p);
    p->vt = lbl_821980B4;
    a = p->member;
    p->vt28 = lbl_821968A4;
    fn_823ECB88(a);
    b = &p->child;
    fn_828E3508(b);
    b->f48 = 0;
    {
        // Through a pointer: the original keeps this store ahead of the vtable store.
        int *pv = &b->f60;
        *pv = 0;
    }
    b->vt = lbl_821980BC;
    mem = (int *)fn_8265C9E0(8);
    if (mem != 0) {
        mem[1] = 0;
        mem[0] = (int)lbl_82198494;
        obj = mem;
    } else {
        obj = 0;
    }
    c = b->handler;
    fn_8223A7A8(c, obj);
    pair.px = 0;
    cnt = 2;
    b->vt = v2::lbl_821980BC;
    x = fn_823A9560(&t60, &pair, &cnt);
    s0 = x->px;
    s1 = x->rep;
    x->px = 0;
    x->rep = 0;
    pair.px = s0;
    pair.rep = s1;
    fn_823F0970(a, &pair);
    if (t60.rep != 0)
        fn_822315A0(t60.rep);
    x = fn_82236E18(&t68, lbl_821921E0, lbl_821921E0 + 4);
    s0 = x->px;
    s1 = x->rep;
    x->px = 0;
    x->rep = 0;
    pair.px = s0;
    pair.rep = s1;
    fn_823F09D0(a, &pair);
    if (t68.rep != 0)
        fn_822315A0(t68.rep);
    x = fn_823297C8(&t70);
    s0 = x->px;
    s1 = x->rep;
    x->px = 0;
    x->rep = 0;
    pair.px = s0;
    pair.rep = s1;
    if (fn_828E2688(b) == 0) {
        fn_823F2E20(c, &pair);
        s1 = pair.rep;
    }
    if (s1 != 0)
        fn_822315A0(s1);
    if (t70.rep != 0)
        fn_822315A0(t70.rep);
    return p;
}
