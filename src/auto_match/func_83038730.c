typedef struct Stack_83038730 Stack_83038730;

typedef struct Elem_83038730 {
    void *handle;
    int f4;
    int f8;
    void *child;
    Stack_83038730 *childStack;
} Elem_83038730;

typedef struct Vec_83038730 {
    Elem_83038730 *first;
    Elem_83038730 *last;
} Vec_83038730;

struct Stack_83038730 {
    int refs;
    Vec_83038730 v;
};

typedef struct ResVtbl_83038730 {
    void *f0;
    void *f4;
    void (*release)(void *self);
} ResVtbl_83038730;

typedef struct Res_83038730 {
    ResVtbl_83038730 *vtbl;
    int f4;
    int f8;
    int fc;
} Res_83038730;

typedef struct Kind_83038730 {
    int kind : 4;
    unsigned int rest : 28;
} Kind_83038730;

typedef struct Obj_83038730 {
    char pad0[0x70];
    int f70;
    char pad74[0x114];
    Stack_83038730 *stack;
    unsigned int depth;
    short values[32];
    unsigned int validMask;
    char pad1d4[4];
    float f1d8;
    int f1dc;
    Kind_83038730 kind;
    unsigned char flags;
} Obj_83038730;

extern void fn_82FEFC98(Obj_83038730 *o);
extern void fn_82FEFCC8(Obj_83038730 *o);
extern int fn_8302C6A8(void *handle);
extern float fn_8302CA88(void *handle, int f70);
extern Res_83038730 *fn_8302DD08(void *handle, int f70, short *value, unsigned int *extra, int *f4, int *f8);
extern void fn_83032B08(Stack_83038730 *s);
extern void fn_83032BE0(Elem_83038730 *e);
extern void fn_83032D88(Stack_83038730 *s);
extern Stack_83038730 *fn_83033C70(void *child, Stack_83038730 *childStack);

static __forceinline void Vec_pop(Vec_83038730 *v)
{
    fn_83032BE0(v->last - 1);
    v->last--;
}

static __forceinline unsigned char IsValid(Obj_83038730 *o, unsigned int i)
{
    unsigned int slot = i;
    if (slot < 32)
        return ((1 << slot) & o->validMask) != 0;
    return 0;
}

static __forceinline void Decrement(unsigned int *value)
{
    (*value)--;
}

void fn_83038730(Obj_83038730 *o, unsigned char descend)
{
    short value;
    unsigned int extra;

    fn_82FEFC98(o);
    /* the original tests the stack pointer with a signed compare */
    if ((o->flags & 0x20) == 0 && (int)o->stack != 0) {
        while (o->stack->v.last != o->stack->v.first) {
            Elem_83038730 *e = o->stack->v.last - 1;
            if (e->child == 0) {
                Res_83038730 *res = fn_8302DD08(e->handle, o->f70, &value, &extra, &e->f4, &e->f8);
                if (res != 0) {
                    o->values[o->depth - 1] = value;
                    o->f1dc = res->fc;
                    o->kind.kind = fn_8302C6A8(e->handle);
                    if (o->kind.kind == 1 || o->kind.kind == 2 || o->kind.kind == 3 || o->kind.kind == 5) {
                        void *h = e->handle;
                        o->f1d8 = fn_8302CA88(h, o->f70);
                    } else
                        o->f1d8 = 0.0f;
                    o->flags |= 0x20;
                    res->vtbl->release(res);
                    fn_82FEFCC8(o);
                    return;
                }
                Decrement(&o->depth);
                while (o->depth != 0) {
                    if (IsValid(o, o->depth - 1))
                        break;
                    {
                        unsigned int *depth = &o->depth;
                        (*depth)--;
                    }
                }
                Vec_pop(&o->stack->v);
            } else {
                Stack_83038730 *next;
                if (descend) {
                    Elem_83038730 *t = e->childStack->v.last - 1;
                    while (t->child != 0)
                        t = t->childStack->v.last - 1;
                    if (fn_8302C6A8(t->handle) != 5)
                        goto done;
                }
                next = fn_83033C70(e->child, e->childStack);
                if (next != 0)
                    fn_83032B08(next);
                Vec_pop(&o->stack->v);
                if (next == 0)
                    break;
                fn_83032B08(next);
                {
                    Stack_83038730 *old = o->stack;
                    o->stack = next;
                    if (old != 0)
                        fn_83032D88(old);
                }
                fn_83032D88(next);
            }
        }
        {
            Stack_83038730 *old = o->stack;
            o->stack = 0;
            if (old != 0)
                fn_83032D88(old);
        }
    }
    o->flags |= 0x20;
done:
    fn_82FEFCC8(o);
}
