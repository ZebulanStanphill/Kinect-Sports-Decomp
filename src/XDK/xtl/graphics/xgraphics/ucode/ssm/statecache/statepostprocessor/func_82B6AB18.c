typedef void *(*AllocFn_82B6AB18)(void *ctx, unsigned int size);
typedef void (*FreeFn_82B6AB18)(void *ctx, void *p);
typedef void (*Callback_82B6AB18)(void);

typedef struct PostProcessor_82B6AB18 {
    void *ctx;
    AllocFn_82B6AB18 AllocateSysMem;
    FreeFn_82B6AB18 FreeSysMem;
    void *desc;
    unsigned int flags;
    Callback_82B6AB18 process;
    Callback_82B6AB18 reset;
} PostProcessor_82B6AB18;

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned int fn_82B69A00(void *desc, int index);
extern void fn_82625420(void);
extern void fn_82B6A388(void);
extern void fn_82B6A390(void);
extern void fn_82B6A3E8(void);
extern void fn_82B6A5A8(void);
extern void fn_82B6A768(void);

#define POST_ASSERT(e, line)                                                                                 \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"           \
                "statecache\\statepostprocessor.cpp",                                                        \
                line)

PostProcessor_82B6AB18 *fn_82B6AB18(void *ctx, AllocFn_82B6AB18 AllocateSysMem, FreeFn_82B6AB18 FreeSysMem,
                                    void *desc, unsigned int flags, unsigned int reserved, unsigned int mode)
{
    PostProcessor_82B6AB18 *pNewPostProc;
    Callback_82B6AB18 reset;
    Callback_82B6AB18 process;

    POST_ASSERT(AllocateSysMem, 0x481);
    POST_ASSERT(FreeSysMem, 0x481);
    pNewPostProc = AllocateSysMem(ctx, sizeof(*pNewPostProc));
    POST_ASSERT(pNewPostProc, 0x487);
    pNewPostProc->AllocateSysMem = AllocateSysMem;
    pNewPostProc->FreeSysMem = FreeSysMem;
    pNewPostProc->desc = desc;
    pNewPostProc->ctx = ctx;
    pNewPostProc->flags = flags;
    if (fn_82B69A00(desc, 0) & 0xffc) {
        reset = fn_82B6A390;
        process = fn_82B6A768;
    } else if (mode == 1) {
        reset = fn_82625420;
        process = fn_82B6A5A8;
    } else {
        reset = fn_82B6A388;
        process = fn_82B6A3E8;
    }
    pNewPostProc->reset = reset;
    pNewPostProc->process = process;
    return pNewPostProc;
}
