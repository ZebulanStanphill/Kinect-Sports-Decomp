typedef struct Options_82BFE8E0 {
    unsigned int flags;
    unsigned int unused4;
    void *context;
    unsigned int unusedc;
    void *waitHandle;
    unsigned int unused14;
    void *callback;
} Options_82BFE8E0;

typedef struct Pool_82BFE8E0 {
    unsigned char pad0[0x38];
    int magic;
    unsigned char pad3c[8];
    Options_82BFE8E0 *options;
} Pool_82BFE8E0;

extern unsigned int fn_82BFC7F0(Pool_82BFE8E0 *pool, void **out, void *context, void *callback,
                                unsigned int spin, void *waitHandle, unsigned int mode);
extern void *fn_82BFC6A0(Pool_82BFE8E0 *pool);

#define HRESULT_FROM_WIN32(x)                                                                                \
    ((int)(x) <= 0 ? ((int)(x)) : ((int)(((x) & 0x0000FFFF) | (7 << 16) | 0x80000000)))

int fn_82BFE8E0(Pool_82BFE8E0 *pool, void **out)
{
    void *item = 0;
    int hr = 0;
    unsigned int status;
    Options_82BFE8E0 *options;

    if (pool == 0 || pool->magic != 0x4c665374) {
        return 0x80070057;
    }
    options = pool->options;
    if (options != 0 && (options->flags & 8) != 0) {
        status = fn_82BFC7F0(pool, &item, options->context, options->callback, (options->flags >> 5) & 1,
                             options->waitHandle, (options->flags >> 7) & 1);
        if (status != 0) {
            if (status != 0x102) {
                hr = HRESULT_FROM_WIN32(status);
            } else {
                hr = 0x80310002;
            }
        }
    } else {
        item = fn_82BFC6A0(pool);
        if (item == 0) {
            hr = 0x80310002;
        }
    }
    if (hr >= 0 && out != 0) {
        *out = item;
    }
    return hr;
}
