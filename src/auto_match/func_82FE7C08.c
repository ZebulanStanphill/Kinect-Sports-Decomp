typedef struct Context_82FE7C08 {
    int result;   /* 0x0 */
    int pad;      /* 0x4 */
    void **event; /* 0x8 */
    void *handle; /* 0xc */
} Context_82FE7C08;

extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern int fn_82FE7428(void (*callback)(void), Context_82FE7C08 *context, unsigned char isDefault, int target,
                       void *source, void **items, unsigned int count, unsigned char copy);
extern int fn_82FE7220(Context_82FE7C08 *context, int code);
extern void fn_82FE72A0(void);

int fn_82FE7C08(int mode, int target, void *source, void **items, unsigned int count)
{
    Context_82FE7C08 context;

    context.handle = fn_82A1E6A0(0, 0, 0, 0);
    if (context.handle != 0) {
        context.event = &context.handle;
        return fn_82FE7220(&context,
                           fn_82FE7428(fn_82FE72A0, &context, mode == 0, target, source, items, count, 1));
    }
    return 2;
}
