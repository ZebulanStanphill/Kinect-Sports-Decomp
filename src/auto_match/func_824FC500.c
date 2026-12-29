long _InterlockedDecrement(long volatile *addend);

typedef struct Deletable_824FC500 Deletable_824FC500;

typedef struct DeletableVtbl_824FC500 {
    void (*Delete)(Deletable_824FC500 *self, int flags);
} DeletableVtbl_824FC500;

struct Deletable_824FC500 {
    DeletableVtbl_824FC500 *vt;
};

typedef struct Counted_824FC500 Counted_824FC500;

typedef struct CountedVtbl_824FC500 {
    void *slot0;
    void (*Destroy)(Counted_824FC500 *self);
} CountedVtbl_824FC500;

struct Counted_824FC500 {
    CountedVtbl_824FC500 *vt;
    int pad04;
    long refs;
};

typedef struct Handle_824FC500 {
    int pad00;
    Counted_824FC500 *obj;
} Handle_824FC500;

typedef struct Ref_824FC500 {
    void *ptr;
    void *ctrl;
} Ref_824FC500;

typedef struct Ring_824FC500 {
    char *begin;
    char *end;
    char *cur;
    int pad0c;
    unsigned int count;
} Ring_824FC500;

typedef struct Vec_824FC500 {
    void *first;
    void *last;
    void *end;
} Vec_824FC500;

typedef struct Holder_824FC500 {
    int pad00[0x18];
    Vec_824FC500 vec;
} Holder_824FC500;

typedef struct Obj_824FC500 {
    void *conn;
    Deletable_824FC500 *d04;
    Deletable_824FC500 *d08;
    Deletable_824FC500 *d0c;
    Deletable_824FC500 *d10;
    Deletable_824FC500 *d14;
    void *pending;
    Holder_824FC500 *holder;
    void *x20;
    void *x24;
    int pad28[6];
    Ring_824FC500 ring;
} Obj_824FC500;

extern void fn_822315A0(void *ctrl);
extern void fn_822D9678(void *p);
extern void fn_82359C18(Holder_824FC500 *p);
extern void fn_824D2AE8(Ref_824FC500 *out, Handle_824FC500 *h);
extern void fn_8251FA58(void *p);
extern void fn_82529320(void *p, int v);
extern void fn_8265CA20(void *p);
extern Handle_824FC500 *fn_82F51468(Handle_824FC500 *out, Deletable_824FC500 *src);
extern void fn_82F52C20(void *p, void *pending, int v);

void fn_824FC500(Obj_824FC500 *self)
{
    Ring_824FC500 *ring;
    unsigned int i;
    Deletable_824FC500 *d;
    Deletable_824FC500 *source = self->d14;

    if (self->pending != 0) {
        Handle_824FC500 h;
        Ref_824FC500 ref;
        fn_824D2AE8(&ref, fn_82F51468(&h, source));
        if (h.obj != 0) {
            Counted_824FC500 *c = h.obj;
            if (_InterlockedDecrement(&c->refs) == 0) {
                c->vt->Destroy(c);
            }
        }
        fn_82F52C20(ref.ptr, self->pending, 1);
        if (ref.ctrl != 0) {
            fn_822315A0(ref.ctrl);
        }
    }
    if (self->conn != 0) {
        fn_82529320(self->conn, 0);
    }
    ring = &self->ring;
    for (i = 0; i < ring->count;) {
        char **pc = &ring->cur;
        i++;
        *pc += 0x10;
        if (*pc == ring->end) {
            *pc = ring->begin;
        }
    }
    if (ring->begin != 0) {
        fn_8265CA20(ring->begin);
    }
    if (self->x24 != 0) {
        void *p = self->x24;
        fn_822D9678(p);
        fn_8265CA20(p);
    }
    fn_8251FA58(self->x20);
    if (self->holder != 0) {
        Holder_824FC500 *p = self->holder;
        if (p->vec.first != 0) {
            fn_8265CA20(p->vec.first);
        }
        p->vec.first = 0;
        p->vec.last = 0;
        p->vec.end = 0;
        fn_82359C18(p);
        fn_8265CA20(p);
    }
    d = self->d14;
    if (d != 0) {
        d->vt->Delete(d, 1);
    }
    d = self->d10;
    if (d != 0) {
        d->vt->Delete(d, 1);
    }
    d = self->d0c;
    if (d != 0) {
        d->vt->Delete(d, 1);
    }
    d = self->d08;
    if (d != 0) {
        d->vt->Delete(d, 1);
    }
    d = self->d04;
    if (d != 0) {
        d->vt->Delete(d, 1);
    }
}
