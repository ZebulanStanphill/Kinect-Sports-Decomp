#include "xdk/ucode_ssm.h"

extern const float lbl_8201546C;
extern const float lbl_82015BD4;
extern const float lbl_820288CC;
extern const float lbl_8202EE88;
extern const float lbl_8202EE8C;
extern const float lbl_8202EE98;
extern const float lbl_8208E0A0;
extern const float lbl_820DAA94;
extern const float lbl_820DAA98;
extern const float lbl_820DAA9C;
extern const float lbl_820DAAA0;
extern const float lbl_820DAAA4;
extern const float lbl_820DAAA8;
extern const float lbl_820DAAAC;
extern const float lbl_820DAAB0;
extern const float lbl_820DAAB4;
extern const float lbl_820DAAB8;
extern const float lbl_820DAABC;
extern const float lbl_820DAAC0;

typedef union ConstantMask {
    unsigned int bits;
    float value;
} ConstantMask;

typedef struct AssemblyContext {
    int shaderType;
} AssemblyContext;

typedef struct Converter {
    char pad00[0xc];
    XdkSsmRegistry *settings;
    XdkSsmCompiledProgram *program;
    XdkASObject *object;
    void *unk18;
    AssemblyContext *ctx;
} Converter;

extern int fn_82B7F8E0(XdkSsmCompiledProgram *, int shaderType, int slot, int component, float value);
extern void fn_82AB15D0(int level, const char *fmt, ...);

#define XLT_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"                         \
    "\\translator\\xltconvert.cpp"

#define SET_CONSTANT(slot, component, value, line)                                                           \
    do {                                                                                                     \
        int sRet = fn_82B7F8E0(self->program, ctx->shaderType, slot, component, value);                      \
        if (sRet != 0) {                                                                                     \
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "sRet == E_SSM_OK", XLT_FILE, line);              \
        }                                                                                                    \
    } while (0)

void fn_82B77410(Converter *self)
{
    AssemblyContext *ctx = self->ctx;
    ConstantMask mask;
    float scale;

    /* Slot 1.w is an all-ones bit mask passed through the floating-point interface. */
    mask.bits = 0xffffffff;

    SET_CONSTANT(0, 0, 0.0f, 0x3af9);
    SET_CONSTANT(0, 1, 1.0f, 0x3aff);
    SET_CONSTANT(0, 2, 0.5f, 0x3b05);
    SET_CONSTANT(0, 3, -1.0f, 0x3b0b);

    SET_CONSTANT(1, 0, lbl_820DAAC0, 0x3b11);
    SET_CONSTANT(1, 1, lbl_820DAABC, 0x3b17);
    SET_CONSTANT(1, 2, 3.14159265f, 0x3b1d);
    SET_CONSTANT(1, 3, mask.value, 0x3b23);

    SET_CONSTANT(2, 0, 2.0f, 0x3b29);
    SET_CONSTANT(2, 1, 4.0f, 0x3b2f);
    SET_CONSTANT(2, 2, lbl_82015BD4, 0x3b35);
    SET_CONSTANT(2, 3, lbl_8208E0A0, 0x3b3b);

    SET_CONSTANT(3, 0, 0.5f, 0x3b41);
    SET_CONSTANT(3, 1, 0.25f, 0x3b47);
    SET_CONSTANT(3, 2, lbl_8201546C, 0x3b4d);
    SET_CONSTANT(3, 3, 1.5f, 0x3b53);

    SET_CONSTANT(4, 0, lbl_820DAAB8, 0x3b5b);
    SET_CONSTANT(4, 1, lbl_820DAAB4, 0x3b63);
    SET_CONSTANT(4, 2, lbl_820DAAB0, 0x3b6b);
    SET_CONSTANT(4, 3, 1.0f, 0x3b71);

    scale = lbl_8202EE8C;
    SET_CONSTANT(5, 0, scale, 0x3b77);
    SET_CONSTANT(5, 1, scale, 0x3b7d);
    SET_CONSTANT(5, 2, scale, 0x3b83);
    SET_CONSTANT(5, 3, 0.0f, 0x3b89);

    SET_CONSTANT(6, 0, 0.0f, 0x3b8f);
    SET_CONSTANT(6, 1, lbl_820DAAAC, 0x3b95);
    SET_CONSTANT(6, 2, lbl_8202EE98, 0x3b9b);
    SET_CONSTANT(6, 3, 0.0f, 0x3ba1);

    SET_CONSTANT(7, 0, lbl_8202EE88, 0x3ba7);
    SET_CONSTANT(7, 1, lbl_820DAAA8, 0x3bad);
    SET_CONSTANT(7, 2, 0.0f, 0x3bb3);
    SET_CONSTANT(7, 3, 0.0f, 0x3bb9);

    SET_CONSTANT(8, 0, lbl_820DAAA4, 0x3bbf);
    SET_CONSTANT(8, 1, lbl_820DAAA0, 0x3bc5);
    SET_CONSTANT(8, 2, lbl_820DAA9C, 0x3bcb);
    SET_CONSTANT(8, 3, lbl_820DAA98, 0x3bd1);

    SET_CONSTANT(9, 0, lbl_820DAA94, 0x3bd7);
    SET_CONSTANT(9, 1, lbl_820288CC, 0x3bdd);
    SET_CONSTANT(9, 2, 1.0f, 0x3be3);
    SET_CONSTANT(9, 3, 0.5f, 0x3be9);
}
