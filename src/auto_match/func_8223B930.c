extern void fn_82240DB8(void *p, int a);
extern unsigned int lbl_82197534;

typedef struct {
    unsigned char b;
    int v5c;
    int v60;
    int v64;
} Sub;

typedef struct {
    int a8;
    int ac;
} Sub2;

typedef struct {
    void *vt;
    int pad4;
    Sub2 s2;
    char pad[0x58 - 0x10];
    Sub s;
} Obj;

static void Sub_init(Sub *s)
{
    s->b = 0;
    s->v5c = 0;
    s->v60 = -1;
    s->v64 = 0x20;
}

static void Sub2_init(Sub2 *s)
{
    s->a8 = 4;
    s->ac = 0;
}

Obj *fn_8223B930(Obj *p)
{
    fn_82240DB8(p, 1);
    Sub_init(&p->s);
    Sub2_init(&p->s2);
    *(void **)p = &lbl_82197534;
    return p;
}
