typedef struct SP_828BCB88 {
    void *a;
    void *b;
} SP_828BCB88;

extern void fn_822315A0(void *ctrl);
extern void *fn_8265C9E0(unsigned int size);
extern SP_828BCB88 *fn_828BAB20(SP_828BCB88 *out, void *obj);
extern SP_828BCB88 *fn_828BCA78(void *owner, int key);
extern void *fn_828BB5B0(void *mem, int a, int b, int c);

static __forceinline void swap_828BCB88(void **a, void **b)
{
    void *t = *a;
    *a = *b;
    *b = t;
}

void fn_828BCB88(char *self, int unused, int a, int b)
{
    void *mem;
    void *obj;
    SP_828BCB88 made;
    SP_828BCB88 tmp;
    SP_828BCB88 *src;
    SP_828BCB88 *dst;
    void *old;

    mem = fn_8265C9E0(0x28);
    obj = mem ? fn_828BB5B0(mem, unused, a, b) : 0;
    src = fn_828BAB20(&made, obj);
    dst = fn_828BCA78(self + 0xf8, b);
    tmp.a = 0;
    tmp.b = 0;
    if (&tmp != src) {
        swap_828BCB88(&tmp.b, &src->b);
        swap_828BCB88(&tmp.a, &src->a);
    }
    old = dst->b;
    dst->b = tmp.b;
    dst->a = tmp.a;
    if (old != 0) {
        fn_822315A0(old);
    }
    if (made.b != 0) {
        fn_822315A0(made.b);
    }
}
