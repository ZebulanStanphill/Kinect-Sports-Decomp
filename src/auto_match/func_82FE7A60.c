typedef struct Context_82FE7A60 {
    int result;
    int pad;
    void *p;
    void *handle;
} Context_82FE7A60;

extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern void fn_82FE72A0(void);
extern int fn_82FE7320(void *target, void (*fn)(void), Context_82FE7A60 *context, void *a, void *b, int wait);
extern int fn_82FE7220(Context_82FE7A60 *context, int code);

int fn_82FE7A60(void *target, void *a, void *b)
{
    Context_82FE7A60 c;
    c.handle = fn_82A1E6A0(0, 0, 0, 0);
    if (c.handle != 0) {
        c.p = &c.handle;
        return fn_82FE7220(&c, fn_82FE7320(target, fn_82FE72A0, &c, a, b, 1));
    }
    return 2;
}
