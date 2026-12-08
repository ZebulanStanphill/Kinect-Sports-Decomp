typedef struct Sub {
    char pad[0x20];
    int ctx;
    void *h;
} Sub;

extern void fn_82536008(void *h);
extern void fn_82536288(void **ph);
extern void fn_82529320(int ctx, int z);

static void Sub_release(Sub *s)
{
    if (s->h != 0) {
        fn_82536008(s->h);
        fn_82536288(&s->h);
        s->h = 0;
    }
    fn_82529320(s->ctx, 0);
}

void fn_822C1D58(char *p)
{
    Sub_release((Sub *)(p + 0x10));
}
