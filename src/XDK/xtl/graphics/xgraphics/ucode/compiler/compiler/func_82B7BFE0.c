#include "xdk/ucode_ir.h"

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
    void *pixelShader;
    void *pad0c;
    XdkIRContext *ctx;
} ShaderDevice;

extern const int lbl_820DB240[][2];
extern void fn_82AB15D0(int level, const char *format, ...);
extern void fn_82AB7CB8(void *shader, unsigned int index, int usage, int flags, XdkSwizzle swizzle,
                        int enabled, int interp, int *components, int *indices, int *modes);

#define COMPILER_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\compiler.cpp"

void fn_82B7BFE0(ShaderDevice *self, unsigned int index, int interp_usage, int flags, int disabled,
                 int *components, int *indices, int *modes)
{
    int enabled;
    int eUsage;
    int i;
    XdkSwizzle mask;
    void *shader;

    shader = self->ctx->inVertexShader ? self->vertexShader : self->pixelShader;
    if (interp_usage != lbl_820DB240[interp_usage][0]) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                    "interp_usage == r400interp_to_interp_type[interp_usage][0]", COMPILER_FILE, 0x1ee);
    }

    eUsage = lbl_820DB240[interp_usage][1];
    if (interp_usage == 0x21) {
        for (i = 0; i < 4; ++i) {
            if (components[i] == 0x15 || components[i] == 0x16) {
                eUsage = lbl_820DB240[components[i]][1];
                break;
            }
        }
    }
    if (eUsage <= 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                    "eUsage > 0", COMPILER_FILE, 0x1fb);
    }

    mask.word = 0x01010101;
    if (disabled) {
        enabled = 0;
    } else {
        enabled = 1;
    }
    fn_82AB7CB8(shader, index, eUsage, flags, mask, enabled, interp_usage,
                components, indices, modes);
}
