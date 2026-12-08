/* vector<Elem>::clear() with the member-wise 28-byte element copy and the (empty) destroy loop inlined. */
typedef struct Elem_824967B0 {
    unsigned short a;    /* 0x00 */
    unsigned short b;    /* 0x02 */
    unsigned short c;    /* 0x04 */
    unsigned short d;    /* 0x06 */
    float value;         /* 0x08 */
    unsigned short e[8]; /* 0x0C */
} Elem_824967B0;

typedef struct Vec_824967B0 {
    Elem_824967B0 *first; /* 0x00 */
    Elem_824967B0 *last;  /* 0x04 */
} Vec_824967B0;

static __forceinline void assign_824967B0(Elem_824967B0 *d, const Elem_824967B0 *s)
{
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    d->d = s->d;
    d->value = s->value;
    d->e[0] = s->e[0];
    d->e[1] = s->e[1];
    d->e[2] = s->e[2];
    d->e[3] = s->e[3];
    d->e[4] = s->e[4];
    d->e[5] = s->e[5];
    d->e[6] = s->e[6];
    d->e[7] = s->e[7];
}

static __forceinline Elem_824967B0 *copy_824967B0(Elem_824967B0 *s, Elem_824967B0 *e, Elem_824967B0 *d)
{
    for (; s != e; s++, d++) {
        assign_824967B0(d, s);
    }
    return d;
}

static __forceinline void destroy_824967B0(Elem_824967B0 *p, Elem_824967B0 *e)
{
    for (; p != e; p++)
        ;
}

static __forceinline void erase_824967B0(Vec_824967B0 *v, Elem_824967B0 *first, Elem_824967B0 *last)
{
    if (first != last) {
        Elem_824967B0 *p = copy_824967B0(last, v->last, first);
        destroy_824967B0(p, v->last);
        v->last = p;
    }
}

void fn_824967B0(Vec_824967B0 *v)
{
    erase_824967B0(v, v->first, v->last);
}
