typedef struct Node_82932D80 Node_82932D80;

typedef struct NodeVtbl_82932D80 {
    void *slot0;
    Node_82932D80 *(*Clone)(Node_82932D80 *self);
} NodeVtbl_82932D80;

struct Node_82932D80 {
    NodeVtbl_82932D80 *vt;
};

typedef struct Obj_82932D80 {
    void *vtbl;
    int type;
    int field08;
    int field0c;
    int field10;
    Node_82932D80 *a;
    Node_82932D80 *b;
    Node_82932D80 *c;
    Node_82932D80 *d;
    Node_82932D80 *e;
    Node_82932D80 *f;
    Node_82932D80 *g;
    int field30;
} Obj_82932D80;

extern void **fn_82934160(void);
extern Obj_82932D80 *fn_829301D0(void *heap, int size, int align);
extern char lbl_8202F17C[];

static __forceinline Obj_82932D80 *Construct(Obj_82932D80 *o)
{
    o->type = 0xc;
    o->field08 = 0;
    o->vtbl = lbl_8202F17C;
    o->field0c = 0;
    o->field10 = 0;
    o->a = 0;
    o->b = 0;
    o->c = 0;
    o->d = 0;
    o->e = 0;
    o->f = 0;
    o->g = 0;
    o->field30 = 0;
    return o;
}

Obj_82932D80 *fn_82932D80(Obj_82932D80 *self)
{
    Obj_82932D80 *mem = fn_829301D0(*fn_82934160(), 0x34, 0x10);
    Obj_82932D80 *o;

    if (mem != 0) {
        o = Construct(mem);
    } else {
        o = 0;
    }
    if (o == 0) {
        return 0;
    }
    o->field10 = self->field10;
    o->field30 = self->field30;
    if (self->a != 0) {
        o->a = self->a->vt->Clone(self->a);
        if (o->a == 0) {
            goto fail;
        }
    }
    if (self->b != 0) {
        o->b = self->b->vt->Clone(self->b);
        if (o->b == 0) {
            goto fail;
        }
    }
    if (self->c != 0) {
        o->c = self->c->vt->Clone(self->c);
        if (o->c == 0) {
            goto fail;
        }
    }
    if (self->d != 0) {
        o->d = self->d->vt->Clone(self->d);
        if (o->d == 0) {
            goto fail;
        }
    }
    if (self->e != 0) {
        o->e = self->e->vt->Clone(self->e);
        if (o->e == 0) {
            goto fail;
        }
    }
    if (self->f != 0) {
        o->f = self->f->vt->Clone(self->f);
        if (o->f == 0) {
            goto fail;
        }
    }
    if (self->g != 0) {
        o->g = self->g->vt->Clone(self->g);
        if (o->g == 0) {
            goto fail;
        }
    }
    return o;
fail:
    return 0;
}
