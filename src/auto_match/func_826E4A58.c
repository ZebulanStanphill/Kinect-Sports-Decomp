extern void fn_826F3458(void *a, void *b);
extern void fn_8267C4F0(void *obj);
extern void *fn_826E47B0(void *a, void *b, void *c, void **out, int e, int f, void *g, int h);
extern void *fn_826E4608(void *h, void *obj, void *a, void *c, int e);

void *fn_826E4A58(void *a, void *b, void *c, void *d)
{
    void *obj;
    void *h;
    void *result;
    void *held;

    if (b != 0) {
        fn_826F3458(a, b);
    }
    obj = 0;
    h = fn_826E47B0(a, b, c, &obj, 0, 0, d, 0);
    if (h == 0) {
        if (obj != 0) {
            fn_8267C4F0(obj);
        }
        return 0;
    }
    held = obj;
    result = fn_826E4608(h, held, a, c, 0);
    if (held != 0) {
        fn_8267C4F0(held);
    }
    return result;
}
