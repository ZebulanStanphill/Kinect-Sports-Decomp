typedef struct Elem_824A7938 {
    unsigned char data[0xa0];
} Elem_824A7938;

typedef struct Buf_824A7938 {
    Elem_824A7938 *buff;
    Elem_824A7938 *end;
    Elem_824A7938 *first;
    Elem_824A7938 *last;
} Buf_824A7938;

typedef struct Iter_824A7938 {
    Buf_824A7938 *b;
    Elem_824A7938 *it;
} Iter_824A7938;

static __forceinline Elem_824A7938 *sub_824A7938(const Buf_824A7938 *b, Elem_824A7938 *p, int n)
{
    return p - (n > p - b->buff ? n - (b->end - b->buff) : n);
}

static __forceinline Elem_824A7938 *add_824A7938(const Buf_824A7938 *b, Elem_824A7938 *p, int n)
{
    return p + (n < b->end - p ? n : n - (b->end - b->buff));
}

Iter_824A7938 *fn_824A7938(Iter_824A7938 *self, int n)
{
    if (n > 0) {
        self->it = sub_824A7938(self->b, self->it == 0 ? self->b->last : self->it, n);
    } else if (n < 0) {
        n = -n;
        if (n > 0) {
            self->it = add_824A7938(self->b, self->it, n);
            if (self->it == self->b->last)
                self->it = 0;
        } else if (n < 0) {
            fn_824A7938(self, -n);
        }
    }
    return self;
}
