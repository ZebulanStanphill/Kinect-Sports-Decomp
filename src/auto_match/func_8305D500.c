typedef struct Res {
    char pad[0x20];
    void *a;
    void *b;
} Res;
typedef struct Self Self;

typedef struct {
    void *f0;
    Res *(*resolve)(Self *);
} SelfVt;

struct Self {
    SelfVt *vt;
    Res *src;
    Res *cur;
};

static unsigned char Res_empty(Res *r)
{
    return r->a == 0 && r->b == 0;
}

void fn_8305D500(Self *s, Res *r)
{
    s->src = r;
    if (r != 0) {
        unsigned char e = Res_empty(r);
        s->cur = r;
        if (!e) {
            s->cur = s->vt->resolve(s);
        }
    }
}
