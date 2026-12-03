typedef struct Counted_82711FA8 {
    int a;
    int refs;
} Counted_82711FA8;

typedef struct Ref_82711FA8 {
    Counted_82711FA8 *p;
} Ref_82711FA8;

extern void fn_8269CEE0(Ref_82711FA8 *out, void *src);
extern void fn_8267C498(Counted_82711FA8 *o);

Ref_82711FA8 *fn_82711FA8(Ref_82711FA8 *out, char *self)
{
    Ref_82711FA8 t;
    Counted_82711FA8 *p;
    fn_8269CEE0(&t, self + 0xad8);
    p = t.p;
    if (p)
        p->refs++;
    out->p = p;
    if (p)
        fn_8267C498(p);
    return out;
}
