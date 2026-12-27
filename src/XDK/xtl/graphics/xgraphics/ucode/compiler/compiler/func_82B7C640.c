#include "xdk/ucode_ir.h"
#include "xdk/ucode_ssm.h"

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
    void *pixelShader;
    void *pad0c;
    XdkIRContext *ctx;
} ShaderDevice;

extern int fn_82AB7940(void *shader, XdkASObject *states, int type, int index, unsigned int *constIndex,
                       unsigned int *constSlot);
extern void fn_82AB15D0(int level, const char *fmt, ...);

void fn_82B7C640(ShaderDevice *self, int negate, int type, int index, unsigned int *constIndex,
                 unsigned int *constSlot)
{
    int result;
    XdkASObject *states = self->ctx->states;

    if (self->ctx->inVertexShader) {
        result = fn_82AB7940(self->vertexShader, states, type, index, constIndex, constSlot);
    } else {
        result = fn_82AB7940(self->pixelShader, states, type, index, constIndex, constSlot);
    }
    if (result != 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "sRet == E_SSM_OK",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                    "\\ucode\\compiler\\compiler.cpp",
                    0x231);
    }
}
