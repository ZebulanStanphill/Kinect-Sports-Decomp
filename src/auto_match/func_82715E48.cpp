typedef struct Counted_82715E48 {
    int a;
    int refs;
} Counted_82715E48;

typedef struct Ref_82715E48 {
    Counted_82715E48 *p;
} Ref_82715E48;

extern "C" void fn_8269CEE0(Ref_82715E48 *out, void *src);
extern "C" void fn_8267C498(Counted_82715E48 *o);

extern "C" Ref_82715E48 *fn_82715E48(Ref_82715E48 *out, char *self)
{
    Ref_82715E48 t;
    Counted_82715E48 *p;
    fn_8269CEE0(&t, self);
    p = t.p;
    if (p)
        p->refs++;
    out->p = p;
    if (p)
        fn_8267C498(p);
    return out;
}
