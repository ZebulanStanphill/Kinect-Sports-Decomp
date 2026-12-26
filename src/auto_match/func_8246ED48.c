typedef struct Ref_8246ED48 {
    void *p;
    void *rep;
} Ref_8246ED48;

extern void fn_822315A0(void *rep);
extern void fn_82356F98(Ref_8246ED48 *r);
extern Ref_8246ED48 *fn_82365BD8(Ref_8246ED48 *out, Ref_8246ED48 *src);
extern void fn_823F2E20(Ref_8246ED48 *a, Ref_8246ED48 *b);
extern void fn_8246E850(char *self, Ref_8246ED48 *obj, const char *name, const char *name2, char *dst, int n);
extern void *fn_82471588(void *mem, char *owner, char **base, int *a, int *b, char **self);
extern void *fn_8265C9E0(unsigned int size);

void fn_8246ED48(char *self)
{
    void *rep;
    {
        char *s;
        int one1;
        int one2;
        char *base;
        void *mem;
        s = self;
        one1 = 1;
        one2 = 1;
        base = self + 0x400;
        mem = fn_8265C9E0(0x150);
        rep = mem ? fn_82471588(mem, self + 0x358, &base, &one2, &one1, &s) : 0;
    }
    {
        Ref_8246ED48 b;
        Ref_8246ED48 a;
        b.rep = rep;
        b.p = (void *)((unsigned int)rep + 0x10);
        fn_8246E850(self, fn_82365BD8(&a, &b), "tickerdivide", "secondtickerdivide", self + 0x378, 3);
        fn_82356F98(&a);
        fn_823F2E20(&b, &a);
        if (a.rep != 0)
            fn_822315A0(a.rep);
        if (b.rep != 0)
            fn_822315A0(b.rep);
    }
}
