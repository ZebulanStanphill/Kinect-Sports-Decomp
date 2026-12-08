typedef struct Stack_826B3660 {
    unsigned int top;     /* 0x08 */
    unsigned int base;    /* 0x0c */
    unsigned int limit;   /* 0x10 */
    unsigned int pad14;   /* 0x14 */
    unsigned int pad18;   /* 0x18 */
    unsigned int count;   /* 0x1c */
} Stack_826B3660;

typedef struct Ctx_826B3660 {
    unsigned int pad0[2];
    Stack_826B3660 stk;      /* 0x08 */
    unsigned int pad20[22];  /* 0x20..0x77 */
    unsigned int x78;        /* 0x78 */
} Ctx_826B3660;

extern void fn_826824B0(unsigned int a);
extern void fn_826826A8(Stack_826B3660 *s);
extern void fn_826827F8(Stack_826B3660 *s);
extern void fn_82695DA0(unsigned int a, unsigned char *b);
extern void fn_826961B0(unsigned char *out, unsigned int v);
extern void fn_82696330(unsigned int a);
extern unsigned int fn_826B32D0(Ctx_826B3660 *p, unsigned int a, unsigned int b, int c, int d);

static __forceinline unsigned char isType34_826B3660(unsigned char c)
{
    unsigned char r;
    if (c == 3 || (r = 0, c == 4)) {
        r = 1;
    }
    return r;
}

unsigned char *fn_826B3660(unsigned char *out, Ctx_826B3660 *p, unsigned char *type)
{
    int n;
    int c;
    Stack_826B3660 *s;
    unsigned int r;

    c = *type;
    switch (c) {
    case 2:
        n = 5;
        break;
    case 5:
        n = 3;
        break;
    default:
        if (isType34_826B3660(*type)) {
            n = 4;
        } else {
            *out = 0;
            return out;
        }
        break;
    }
    s = &p->stk;
    p->stk.top += 0x10;
    if (p->stk.top >= p->stk.limit) {
        fn_826826A8(s);
    }
    if (s->top != 0) {
        fn_82695DA0(s->top, type);
    }
    r = fn_826B32D0(p, *(unsigned int *)(p->x78 + 0x2a0), (n + 2) * 4 + p->x78, 1,
                    ((int)(s->top - s->base) >> 4) + s->count * 32 - 32);
    fn_82696330(s->top);
    s->top -= 0x10;
    if (s->top < s->base) {
        fn_826827F8(s);
    }
    fn_826961B0(out, r);
    if (r != 0) {
        fn_826824B0(r);
    }
    return out;
}
