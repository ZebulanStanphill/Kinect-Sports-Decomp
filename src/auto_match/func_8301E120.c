extern void fn_8301DFE0(void *p);
extern void fn_83021E58(void *p);
extern char lbl_8217BB1C[];

typedef struct {
    void *vt;
    int x4;
    int x8;
    char c[4];
} Sub;

typedef struct {
    char pad[0xc0];
    Sub sub;
} S;

static void Sub_init(Sub *s)
{
    s->x4 = 0;
    s->vt = lbl_8217BB1C;
    s->x8 = 0;
    fn_83021E58(s->c);
}

S *fn_8301E120(S *p)
{
    fn_8301DFE0(p);
    Sub_init(&p->sub);
    return p;
}
