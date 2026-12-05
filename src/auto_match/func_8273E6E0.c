typedef struct Cnt_8273E6E0 {
    int a;
    int b;
    int rc;
} Cnt_8273E6E0;

typedef struct Ref_8273E6E0 {
    Cnt_8273E6E0 *p;
} Ref_8273E6E0;

typedef struct Sub_8273E6E0 {
    int x;
    Ref_8273E6E0 y;
} Sub_8273E6E0;

typedef struct Src_8273E6E0 {
    Ref_8273E6E0 *a;
    Sub_8273E6E0 *b;
} Src_8273E6E0;

typedef struct Obj_8273E6E0 {
    void *vt;
    Ref_8273E6E0 y;
} Obj_8273E6E0;

typedef struct Dst_8273E6E0 {
    Cnt_8273E6E0 *a;
    Obj_8273E6E0 b;
} Dst_8273E6E0;

extern char lbl_820121E0[];

void fn_8273E6E0(Dst_8273E6E0 *d, Src_8273E6E0 *s)
{
    Sub_8273E6E0 *sb;
    Ref_8273E6E0 *r, *ty;
    Obj_8273E6E0 *o;
    Cnt_8273E6E0 *c;
    d->a = s->a->p;
    d->a->rc = d->a->rc + 1;
    o = &d->b;
    sb = s->b;
    r = sb ? &sb->y : 0;
    ty = &o->y;
    c = r->p;
    if (c != 0)
        c->rc = (c->rc + 1) & 0x8fffffff;
    ty->p = r->p;
    o->vt = lbl_820121E0;
}
