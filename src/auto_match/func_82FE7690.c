typedef struct Context_82FE7690 {
    int result;   /* 0x0 */
    int pad;      /* 0x4 */
    void *event;  /* 0x8 */
    void *handle; /* 0xc */
} Context_82FE7690;

typedef struct Message_82FE7690 {
    int kind;
    void (*callback)(void);
    Context_82FE7690 *context;
    int wait;
    int v[5];
} Message_82FE7690;

extern void *lbl_832642F0;
extern int fn_82FF9460(void *data, unsigned int size);
extern int fn_82FE71B8(Context_82FE7690 *context);
extern int fn_82FFA6E8(void *queue, Message_82FE7690 m);
extern int fn_82FE7220(Context_82FE7690 *context, int code);
extern void fn_82FE72A0(void);

static __forceinline int CheckBuffer(void *data, unsigned int size)
{
    if (((unsigned int)data & 0x7ff) == 0 && data != 0 && size >= 0x18)
        return 1;
    return 0x1f;
}

int fn_82FE7690(void *data, unsigned int size, int *out)
{
    Context_82FE7690 context;
    Message_82FE7690 m;
    int result;

    if (CheckBuffer(data, size) != 1)
        return 0x1f;
    *out = fn_82FF9460(data, size);
    result = fn_82FE71B8(&context);
    if (result == 1) {
        m.v[0] = *out;
        m.kind = 0;
        m.v[1] = -1;
        m.callback = fn_82FE72A0;
        m.v[2] = (int)data;
        m.context = &context;
        m.v[3] = size;
        m.wait = 1;
        result = fn_82FE7220(&context, fn_82FFA6E8(lbl_832642F0, m));
    }
    return result;
}
