typedef struct Inner_822BBB08 {
    char pad0[0xc4c];
    int fc4c;
} Inner_822BBB08;

typedef struct Holder_822BBB08 {
    Inner_822BBB08 *inner;
} Holder_822BBB08;

typedef struct Self_822BBB08 {
    char pad0[0x14];
    char *f14;
    char pad18[0x24 - 0x18];
    int f24;
    char pad28[0x110 - 0x28];
    void *f110;
    void *f114;
    void *f118;
    char pad11c[0x220 - 0x11c];
    void *f220;
    char pad224[0x238 - 0x224];
    Holder_822BBB08 *f238;
} Self_822BBB08;

typedef struct Rep_822BBB08 {
    void *vt;
    int uses;
    int weaks;
    int pad;
    char obj[0x270];
} Rep_822BBB08;

typedef struct Ptr_822BBB08 {
    void *ptr;
    Rep_822BBB08 *rep;
} Ptr_822BBB08;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82334110(void *obj, void *a, Self_822BBB08 *self, void *b);
extern void *fn_82365BD8(void *tmp, Ptr_822BBB08 *sp);
extern void fn_822C64E0(void *a, void *b);
extern void fn_822AF138(void *a, int b);
extern void fn_822C8C08(void *a, const char *s);
extern void fn_822B8700(void *a, int b);
extern void fn_822315A0(Rep_822BBB08 *rep);
extern char lbl_821A8D8C[];

void fn_822BBB08(Self_822BBB08 *self)
{
    void *a = self->f220;
    void *b = self->f114;
    void *mem;
    Rep_822BBB08 *rep;
    Ptr_822BBB08 sp;
    char tmp[8];
    void *x;
    const char *s;

    rep = (Rep_822BBB08 *)fn_8265C9E0(0x280);
    if (rep != 0) {
        rep->uses = 1;
        rep->weaks = 1;
        rep->vt = lbl_821A8D8C;
        if (rep->obj != 0) {
            fn_82334110(rep->obj, b, self, a);
        }
    } else {
        rep = 0;
    }
    sp.ptr = rep->obj;
    sp.rep = rep;
    x = self->f110;
    fn_822C64E0(x, fn_82365BD8(tmp, &sp));
    fn_822AF138(self->f110, 1);
    if (self->f24 != 0 && self->f238 != 0 &&
        (self->f238->inner->fc4c != 0 ? 3 : 0) < 4) {
        s = "msmd";
    } else {
        s = "idle";
    }
    fn_822C8C08(self->f114, s);
    fn_822B8700(self->f118, 0);
    *(float *)(self->f14 + 0x2b0) = 100.0f;
    if (rep != 0) {
        fn_822315A0(rep);
    }
}
