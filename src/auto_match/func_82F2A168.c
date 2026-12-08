typedef struct {
    unsigned a, b;
} Ent_82F2A168;

typedef struct {
    char p0[0x608];
    int f608;
    unsigned f60c;
    unsigned f610;
    char p614[0x4e70 - 0x614];
    unsigned f4e70;
    unsigned f4e74;
    unsigned *f4e78;
    unsigned *f4e7c;
    unsigned *f4e80;
    char p4e84[0x4e98 - 0x4e84];
    int f4e98;
    Ent_82F2A168 *f4e9c;
} Ctx_82F2A168;

extern void fn_82F02410(void *, unsigned, unsigned);
extern void fn_82F2A028(Ctx_82F2A168 *);

void fn_82F2A168(Ctx_82F2A168 *c, void *w, unsigned a, int b)
{
    unsigned ab = b >= 0 ? b : -b;
    unsigned v;
    Ent_82F2A168 *e;
    unsigned sel;
    unsigned sgn;
    if (a <= c->f4e70) {
        v = c->f4e78[a];
        if (ab <= v)
            goto tail;
        if (ab > v * 2)
            goto esc;
        ab = ab - v;
        e = &c->f4e9c[c->f4e98];
        fn_82F02410(w, e->a, e->b);
        sel = 1;
    } else {
        if (ab > c->f4e74 || (v = c->f4e7c[ab], a > v * 2))
            goto esc;
        a = a - v - 1;
        e = &c->f4e9c[c->f4e98];
        fn_82F02410(w, e->a, e->b);
        sel = 2;
    }
    fn_82F02410(w, 1, sel);
tail:
    {
        unsigned *u = (unsigned *)c->f4e9c;
        unsigned k = (c->f4e80[a] + ab) * 2 - 2;
        fn_82F02410(w, u[k], u[k + 1]);
    }
    fn_82F02410(w, b <= 0, 1);
    return;
esc:
    e = &c->f4e9c[c->f4e98];
    fn_82F02410(w, e->a, e->b);
    fn_82F02410(w, 0, 2);
    fn_82F02410(w, 0, 1);
    if (c->f608 != 0) {
        fn_82F2A028(c);
        c->f608 = 0;
    }
    fn_82F02410(w, a, c->f610);
    if (b < 0)
        fn_82F02410(w, 1, 1);
    else
        fn_82F02410(w, 0, 1);
    fn_82F02410(w, ab, c->f60c);
}
