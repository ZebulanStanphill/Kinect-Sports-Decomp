typedef struct Ref_822EA610 {
    char *ptr;
    void *ctl;
} Ref_822EA610;

typedef struct Vec_822EA610 {
    Ref_822EA610 *begin;
    Ref_822EA610 *end;
} Vec_822EA610;

extern void fn_82365BD8(Ref_822EA610 *dst, Ref_822EA610 *src);
extern void *fn_822C7578(void *a, void *b);
extern void fn_82230218(void *a, void *b, int c, int d);
extern void fn_822315A0(void *ctl);

static __forceinline int notEqual_822EA610(Ref_822EA610 *a, Ref_822EA610 *b)
{
    if (a != b)
        return 1;
    return 0;
}

void fn_822EA610(Vec_822EA610 *outer, Vec_822EA610 *inner)
{
    Ref_822EA610 *it;
    Ref_822EA610 *end;

    for (it = outer->begin, end = outer->end; notEqual_822EA610(it, end); it++) {
        Ref_822EA610 a;
        Ref_822EA610 *jt;
        Ref_822EA610 *jend;
        fn_82365BD8(&a, it);
        for (jt = inner->begin, jend = inner->end; notEqual_822EA610(jt, jend); jt++) {
            Ref_822EA610 b;
            fn_82365BD8(&b, jt);
            {
                void *r;
                char *key;
                r = fn_822C7578(a.ptr + 0x40, key = b.ptr + 4);
                fn_82230218(r, key, 0, -1);
            }
            if (b.ctl != 0)
                fn_822315A0(b.ctl);
        }
        if (a.ctl != 0)
            fn_822315A0(a.ctl);
    }
}
