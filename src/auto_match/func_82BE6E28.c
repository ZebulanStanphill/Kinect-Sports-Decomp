extern unsigned int fn_82F6D460(const char *s, unsigned int max);
extern int fn_82BE6268(void *ctx, const void *data, unsigned int size);
extern int fn_82BE6328(void *ctx, const void *data, unsigned int size);

static __forceinline int WriteU16A(void *ctx, unsigned short v)
{
    return fn_82BE6268(ctx, &v, 2);
}

static __forceinline int WriteU16B(void *ctx, unsigned short v)
{
    return fn_82BE6328(ctx, &v, 2);
}

int fn_82BE6E28(void *ctx, const char *s, unsigned int reverse)
{
    unsigned short len;
    int ok;
    if (s != 0) {
        len = (unsigned short)fn_82F6D460(s, 2000);
        if (reverse != 0)
            ok = fn_82BE6328(ctx, s, len) && WriteU16B(ctx, len);
        else
            ok = WriteU16A(ctx, len) && fn_82BE6268(ctx, s, len);
        if (ok)
            return 1;
    }
    return 0;
}
