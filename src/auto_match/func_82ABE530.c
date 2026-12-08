typedef struct { unsigned int pad; unsigned int w; } Rec_82ABE530;
typedef struct { char pad[0x300]; void *tbl; } Ctx_82ABE530;
extern Rec_82ABE530 *fn_82636118();

void fn_82ABE530(Ctx_82ABE530 *c, unsigned int lo, unsigned int hi)
{
    Rec_82ABE530 *first = fn_82636118(c->tbl);
    unsigned int i, t;
    for (i = lo + 1; i <= hi; i++) {
        Rec_82ABE530 *r = fn_82636118(c->tbl, i);
        t = r->w >> 12 & 0xf;
        if (t != (first->w >> 12 & 0xf) && (t == 1 || t == 5))
            break;
    }
    if (i <= hi) {
        for (i = lo; i <= hi; i++) {
            Rec_82ABE530 *r = fn_82636118(c->tbl, i);
            if ((r->w & 0xf000) == 0x5000)
                r->w = r->w & 0xffff0bff | 0x1000;
        }
    }
}
