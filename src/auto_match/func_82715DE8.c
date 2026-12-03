typedef struct Counted_82715DE8 {
    int a;
    int refs;
} Counted_82715DE8;

typedef struct Ref_82715DE8 {
    Counted_82715DE8 *p;
} Ref_82715DE8;

extern void fn_8269CEE0(Ref_82715DE8 *out, void *src);
extern void fn_8267C498(Counted_82715DE8 *o);

Ref_82715DE8 *fn_82715DE8(Ref_82715DE8 *out, char *self)
{
    Ref_82715DE8 t;
    Counted_82715DE8 *p;
    fn_8269CEE0(&t, self + 0x8);
    p = t.p;
    if (p)
        p->refs++;
    out->p = p;
    if (p)
        fn_8267C498(p);
    return out;
}
