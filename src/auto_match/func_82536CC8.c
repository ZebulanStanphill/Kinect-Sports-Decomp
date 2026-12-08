extern void *fn_8265C9E0(unsigned int size);
extern void fn_8239DD40(void *p, int n);
extern void *fn_82864988(void *buf, const char *s);
extern void fn_82292828(void *p, void *v);
extern void fn_82864898(void *buf);
extern void *lbl_83297840;

typedef struct Str_82536CC8 {
    unsigned char d[48];
} Str_82536CC8;

typedef struct Temps_82536CC8 {
    Str_82536CC8 a;
    Str_82536CC8 b;
} Temps_82536CC8;

static __forceinline void *Create_82536CC8(void)
{
    Temps_82536CC8 t;
    unsigned int *p = (unsigned int *)fn_8265C9E0(0x10);
    if (p != 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        fn_8239DD40(p, 10);
        fn_82292828(p, fn_82864988(&t.a, "THE_LOST_AND_THE_DAMMED"));
        fn_82864898(&t.a);
        fn_82292828(p, fn_82864988(&t.b, "ONE_SHOT_EVENTS"));
        fn_82864898(&t.b);
        return p;
    }
    return 0;
}

void *fn_82536CC8(void)
{
    if (lbl_83297840 == 0) {
        lbl_83297840 = Create_82536CC8();
    }
    return lbl_83297840;
}
