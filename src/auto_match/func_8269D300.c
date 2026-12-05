typedef struct Ref_8269D300 {
    int f00;
    int refs;
} Ref_8269D300;

extern void fn_8269CEE0(Ref_8269D300 **out, void *src);
extern void fn_8267C498(Ref_8269D300 *p);

int fn_8269D300(char *self, Ref_8269D300 *q)
{
    Ref_8269D300 *tmp;
    Ref_8269D300 *p;
    int r;

    fn_8269CEE0(&tmp, self + 0xad8);
    p = tmp;
    if (p != 0) {
        p->refs++;
        fn_8267C498(p);
    }
    r = p == q;
    if (p != 0) {
        fn_8267C498(p);
    }
    return r;
}
