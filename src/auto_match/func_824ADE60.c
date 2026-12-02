typedef struct Elem_824ADE60 {
    unsigned char data[0x60];
} Elem_824ADE60;

typedef struct Buf_824ADE60 {
    Elem_824ADE60 *buff;
    Elem_824ADE60 *end;
    Elem_824ADE60 *first;
    Elem_824ADE60 *last;
} Buf_824ADE60;

typedef struct Iter_824ADE60 {
    Buf_824ADE60 *b;
    Elem_824ADE60 *it;
} Iter_824ADE60;

static __forceinline Elem_824ADE60 *sub_824ADE60(const Buf_824ADE60 *b, Elem_824ADE60 *p, int n)
{
    return p - (n > p - b->buff ? n - (b->end - b->buff) : n);
}

static __forceinline Elem_824ADE60 *add_824ADE60(const Buf_824ADE60 *b, Elem_824ADE60 *p, int n)
{
    return p + (n < b->end - p ? n : n - (b->end - b->buff));
}

Iter_824ADE60 *fn_824ADE60(Iter_824ADE60 *self, int n)
{
    if (n > 0) {
        self->it = sub_824ADE60(self->b, self->it == 0 ? self->b->last : self->it, n);
    } else if (n < 0) {
        n = -n;
        if (n > 0) {
            self->it = add_824ADE60(self->b, self->it, n);
            if (self->it == self->b->last)
                self->it = 0;
        } else if (n < 0) {
            fn_824ADE60(self, -n);
        }
    }
    return self;
}
