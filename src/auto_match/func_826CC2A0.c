typedef struct Counted_826CC2A0 {
    int a;
    int refs;
} Counted_826CC2A0;

typedef struct Ref_826CC2A0 {
    Counted_826CC2A0 *p;
} Ref_826CC2A0;

extern void fn_8269CEE0(Ref_826CC2A0 *out, void *src);
extern void fn_8267C498(Counted_826CC2A0 *o);

Ref_826CC2A0 *fn_826CC2A0(Ref_826CC2A0 *out, char *self)
{
    Ref_826CC2A0 t;
    Counted_826CC2A0 *p;
    fn_8269CEE0(&t, self + 0x30);
    p = t.p;
    if (p)
        p->refs++;
    out->p = p;
    if (p)
        fn_8267C498(p);
    return out;
}
