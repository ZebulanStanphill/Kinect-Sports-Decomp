#include "xdk/ucode_ir.h"

extern void *memcpy(void *dst, const void *src, unsigned int length);
extern void XdkCompilerPrint(void *ctx, const char *format, ...);

void fn_82B7C848(XdkIRContext *ctx)
{
    char chunk[129];
    int offset;

    for (offset = 0; offset < ctx->logLength; offset += 128) {
        memcpy(chunk, ctx->logBuffer + offset, 128);
        chunk[128] = '\0';
        XdkCompilerPrint(ctx, "%s", chunk);
    }
    XdkCompilerPrint(ctx, "\n");
    ctx->logLength = 0;
    ctx->logCount = 0;
}
