typedef struct Context_82FE7880 {
    int result;   /* 0x0 */
    int value;    /* 0x4 */
    void **event; /* 0x8 */
    void *handle; /* 0xc */
} Context_82FE7880;

typedef struct Message_82FE7880 {
    int kind;
    void (*callback)(void);
    Context_82FE7880 *context;
    int flag;
    int v[5];
} Message_82FE7880;

extern void *lbl_832642F0;
extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern int fn_82FFA6E8(void *queue, Message_82FE7880 m);
extern int fn_82FE7220(Context_82FE7880 *context, int code);
extern void fn_82FE72A0(void);

int fn_82FE7880(int id, int *out)
{
    Context_82FE7880 context;
    Message_82FE7880 m;
    int hr;

    context.handle = fn_82A1E6A0(0, 0, 0, 0);
    if (context.handle == 0) {
        return 2;
    }
    context.event = &context.handle;
    m.kind = 1;
    m.callback = fn_82FE72A0;
    m.context = &context;
    m.flag = 0;
    m.v[0] = id;
    m.v[1] = -1;
    m.v[2] = 0;
    m.v[3] = 0;
    hr = fn_82FE7220(&context, fn_82FFA6E8(lbl_832642F0, m));
    if (out != 0) {
        *out = context.value;
    }
    return hr;
}
