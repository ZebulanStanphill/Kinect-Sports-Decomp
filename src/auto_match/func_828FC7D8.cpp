struct Sink_828FC7D8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual long Write(int a, int b, int *buf, unsigned int count);
};

struct Arg_828FC7D8 {
    int pad0[4];
    int a; /* 0x10 */
    int b; /* 0x14 */
};

struct Ctx_828FC7D8 {
    int pad0[2];
    Sink_828FC7D8 *sink;
    int pad0c[9];
    Arg_828FC7D8 *cur;
    int pad34[6];
    int failed;
    int error;
    int pad54[2];
    int *buf;
    unsigned int count;
    int pad64;
    unsigned int pos;
};

/* Hands the unused tail of the buffer (from pos to count) to the sink for the given argument, marks
   the context failed when the sink fails, and consumes the whole buffer. */
extern "C" long fn_828FC7D8(Ctx_828FC7D8 *ctx, Arg_828FC7D8 *arg)
{
    long hr;

    if (ctx->sink != 0 && ctx->pos < ctx->count) {
        ctx->cur = arg;
        hr = ctx->sink->Write(arg->a, arg->b, &ctx->buf[ctx->pos], ctx->count - ctx->pos);
        if (hr < 0) {
            ctx->failed = 1;
            ctx->error = 1;
        }
        ctx->pos = ctx->count;
        return hr;
    }
    return 0;
}
