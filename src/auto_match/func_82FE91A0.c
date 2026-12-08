typedef struct Context_82FE91A0 {
    int result;   /* 0x0 */
    int pad;      /* 0x4 */
    void **event; /* 0x8 */
    void *handle; /* 0xc */
} Context_82FE91A0;

typedef struct Message_82FE91A0 {
    int kind;
    void (*callback)(void);
    Context_82FE91A0 *context;
    int flag;
    int v[5];
} Message_82FE91A0;

extern void *lbl_832642F0;
extern int fn_82FE8FA0(void *item);
extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern int fn_82FFA6E8(void *queue, Message_82FE91A0 m);
extern int fn_82FE7220(Context_82FE91A0 *context, int code);
extern void fn_82FE72A0(void);

int fn_82FE91A0(void *item, int arg, int *out)
{
    Context_82FE91A0 context;
    Message_82FE91A0 m;

    *out = fn_82FE8FA0(item);
    context.handle = fn_82A1E6A0(0, 0, 0, 0);
    if (context.handle != 0) {
        context.event = &context.handle;
        m.callback = fn_82FE72A0;
        m.v[1] = arg;
        m.kind = 0;
        m.v[3] = 0;
        m.context = &context;
        m.v[2] = 0;
        m.flag = 0;
        m.v[0] = *out;
        return fn_82FE7220(&context, fn_82FFA6E8(lbl_832642F0, m));
    }
    return 2;
}
