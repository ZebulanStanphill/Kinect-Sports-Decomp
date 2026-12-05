typedef struct Node_82931198 Node_82931198;

typedef struct NodeVtbl_82931198 {
    void *slot0;
    Node_82931198 *(*Clone)(Node_82931198 *self);
} NodeVtbl_82931198;

struct Node_82931198 {
    NodeVtbl_82931198 *vt;
};

typedef struct Obj_82931198 {
    void *vtbl;
    int type;
    int field08;
    int field0c;
    int field10;
    Node_82931198 *a;
    Node_82931198 *b;
    Node_82931198 *c;
    Node_82931198 *d;
    int field24;
    int field28;
    int field2c;
    int field30;
} Obj_82931198;

extern void **fn_82934160(void);
extern Obj_82931198 *fn_829301D0(void *heap, int size, int align);
extern char lbl_8202F110[];

static __forceinline Obj_82931198 *Construct(Obj_82931198 *o)
{
    o->type = 6;
    o->field08 = 0;
    o->vtbl = lbl_8202F110;
    o->field0c = 0;
    o->field10 = 0;
    o->a = 0;
    o->b = 0;
    o->c = 0;
    o->d = 0;
    o->field24 = 0;
    o->field28 = -1;
    o->field2c = 0;
    o->field30 = 0;
    return o;
}

Obj_82931198 *fn_82931198(Obj_82931198 *self)
{
    Obj_82931198 *mem = fn_829301D0(*fn_82934160(), 0x34, 0x10);
    Obj_82931198 *o;

    if (mem != 0) {
        o = Construct(mem);
    } else {
        o = 0;
    }
    if (o == 0) {
        return 0;
    }
    o->field10 = self->field10;
    o->field24 = self->field24;
    o->field28 = self->field28;
    o->field2c = self->field2c;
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
    return o;
fail:
    return 0;
}
