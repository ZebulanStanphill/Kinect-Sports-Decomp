#include "xdk/ucode_ir.h"

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
    void *pixelShader;
} ShaderDevice;

typedef struct VertexPatch {
    int type;
    int stream;
    int byteOffset;
    int word0c;
    int component[4];
} VertexPatch;

extern void XdkCompilerPrint(void *ctx, const char *format, ...);
extern VertexPatch *fn_82B7C438(XdkIRContext *ctx, unsigned int size);
extern int fn_82AB7FD0(void *shader, const VertexPatch *patch);

static __forceinline void LogVertexPatch(XdkIRContext *ctx, int stream, int byteOffset)
{
    XdkCompilerPrint(ctx, "VertexPatch : stream %d offset (bytes) %d\n", stream, byteOffset);
}

void fn_82B7C6B0(ShaderDevice *self, int stream, int byteOffset, XdkIRContext *ctx, int word0c)
{
    VertexPatch *patch;

    LogVertexPatch(ctx, stream, byteOffset);
    patch = fn_82B7C438(ctx, sizeof(*patch));
    patch->type = 0;
    patch->stream = stream;
    patch->byteOffset = byteOffset;
    patch->word0c = word0c;
    patch->component[0] = 0;
    patch->component[1] = 1;
    patch->component[2] = 2;
    patch->component[3] = 3;

    if (ctx->inVertexShader) {
        fn_82AB7FD0(self->vertexShader, patch);
    } else {
        fn_82AB7FD0(self->pixelShader, patch);
    }
    ctx->freeFn(ctx->allocContext, patch);
}
