struct Elem_8248C888;

typedef struct {
    void (*dtor)(struct Elem_8248C888 *self, int flags);
} Vt_8248C888;

typedef struct {
    int *px;
    int *rep;
} SP_8248C888;

typedef struct Elem_8248C888 {
    Vt_8248C888 *vt;
    int a;
    int b;
    int c;
    SP_8248C888 sp;
    int d;
    int e;
} Elem_8248C888;

typedef struct {
    int pad;
    Elem_8248C888 *last;
} Vec_8248C888;

extern SP_8248C888 *fn_82365BD8(SP_8248C888 *out, SP_8248C888 *src);
extern void fn_822315A0(int *rep);

static __forceinline void SwapCount(int **mine, int **other)
{
    int *x = *mine;
    *mine = *other;
    *other = x;
}

static __forceinline void SwapShared(SP_8248C888 *self, SP_8248C888 *other)
{
    int *x;

    SwapCount(&self->rep, &other->rep);
    x = self->px;
    self->px = other->px;
    other->px = x;
}

Elem_8248C888 **fn_8248C888(Elem_8248C888 **result, Vec_8248C888 *vec, Elem_8248C888 *where)
{
    Elem_8248C888 *last;
    Elem_8248C888 *src;
    Elem_8248C888 *dst;

    last = vec->last;
    for (src = where + 1, dst = where; src != last; src++, dst++) {
        SP_8248C888 tmp;
        SP_8248C888 *copy;

        dst->a = src->a;
        dst->b = src->b;
        dst->c = src->c;
        copy = fn_82365BD8(&tmp, &src->sp);
        SwapShared(copy, &dst->sp);
        if (tmp.rep != 0)
            fn_822315A0(tmp.rep);
        dst->d = src->d;
        dst->e = src->e;
    }
    last = vec->last;
    for (src = last - 1; src != last; src++)
        src->vt->dtor(src, 0);
    last = vec->last;
    *result = where;
    vec->last = last - 1;
    return result;
}
