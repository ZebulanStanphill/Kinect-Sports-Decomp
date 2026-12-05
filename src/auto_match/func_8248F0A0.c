typedef struct Elem_8248F0A0 {
    void *first;
    void *second;
} Elem_8248F0A0;

extern void fn_822315A0(void *);
extern void fn_823F2E20(Elem_8248F0A0 *, Elem_8248F0A0 *);
extern void fn_8248F390(Elem_8248F0A0 *, int, int, Elem_8248F0A0 *, void *);

static void SwapSecond(void **a, void **b)
{
    void *t = *a;
    *a = *b;
    *b = t;
}

static void Ctor(Elem_8248F0A0 *d, Elem_8248F0A0 *s)
{
    d->first = 0;
    d->second = 0;
    if (d != s) {
        SwapSecond(&d->second, &s->second);
        SwapSecond(&d->first, &s->first);
    }
}

void fn_8248F0A0(Elem_8248F0A0 *first, Elem_8248F0A0 *last, void *pred)
{
    for (; 1 < last - first; --last) {
        Elem_8248F0A0 value;
        Elem_8248F0A0 *back = last - 1;

        Ctor(&value, back);
        fn_823F2E20(back, first);
        fn_8248F390(first, 0, back - first, &value, pred);
        if (value.second != 0)
            fn_822315A0(value.second);
    }
}
