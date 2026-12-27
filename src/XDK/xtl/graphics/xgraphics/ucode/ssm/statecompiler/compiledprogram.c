#include "xdk/ucode_ssm.h"

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define CP_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp",                                 \
                line)

extern void fn_82AB6BC8(void *pCS);
extern void *memset(void *, int, unsigned int);

typedef struct DeviceCI_82B7F298 {
    char pad[0x10];
    void *ctx;
    void *(*AllocateSysMem)(void *ctx, unsigned int size);
    void (*FreeSysMem)(void *ctx, void *p);
} DeviceCI_82B7F298;

typedef struct CP_TRANSLATION_BUFFERS_82B7F298 {
    void *ctx;
    void (*FreeSysMem)(void *ctx, void *p);
    char rest[0x684 - 8];
} CP_TRANSLATION_BUFFERS_82B7F298;

typedef struct TranslationBuffers_82B7F370 {
    void *context;
    void (*callback)(void *context, struct TranslationBuffers_82B7F370 *self);
} TranslationBuffers_82B7F370;

#define FILE_82B7F370                                                                                        \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                              \
    "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp"
#define NUM_RS_BLOCKS_IN_PROGRAM 6

typedef struct PatchDescription_82B7F5B8 {
    int kind;       /* 0x00: 0 = vertex fetch */
    int element;    /* 0x04 */
    int offset;     /* 0x08: byte offset of the instruction in the program */
    int baseOffset; /* 0x0c */
} PatchDescription_82B7F5B8;

typedef struct VertexFetch_82B7F5B8 {
    unsigned int pad0 : 19;
    unsigned int signedFormat : 1;
    unsigned int pad1 : 12;
    unsigned int swizzleX : 3;
    unsigned int swizzleY : 3;
    unsigned int swizzleZ : 3;
    unsigned int swizzleW : 3;
    unsigned int normalize : 1;
    unsigned int roundIndex : 1;
    unsigned int fractional : 1;
    unsigned int exponentSign : 1;
    unsigned int format : 6;
    unsigned int pad2 : 2;
    unsigned int exponent : 6;
    unsigned int pad3 : 2;
    unsigned int stride : 8;
    unsigned int offset : 23;
    unsigned int pad4 : 1;
} VertexFetch_82B7F5B8;

typedef struct Program_82B7F5B8 {
    unsigned int header[2];
    unsigned char code[1];
} Program_82B7F5B8;

extern int fn_82B9D1D8(XdkASObject *, int, int, const char **, XdkSsmRegistry *, XdkSsmPrintFn, void *);
extern int fn_82B9CF38(XdkASObject *, int, XdkSsmFetchInfo *, XdkSsmRegistry *, XdkSsmPrintFn, void *);

extern void *fn_82AB7358(void *);
extern unsigned int fn_82AB60F0(void *);
extern unsigned int *fn_82AB7198(void *);
extern void *fn_82AB63F8(void *);
extern void *fn_82AB66F8(void *, void *);
extern void *fn_82AB67A8(void *);
extern void *memcpy(void *, const void *, unsigned int);
#define IL_SHADER_VERTEX 0
#define IL_SHADER_PIXEL 1

extern int fn_82AB78A0(void *pCS, int a, int b, unsigned int *pConstIndex, unsigned int *pConstSlot);
#define CP_FILE                                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\statecompiler\\"        \
    "compiledprogram.cpp"
#define CP_ASSERT_82B7F8E0(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, CP_FILE, line)

extern int fn_82AB7AB0(void *pCS, int a, int b, float f);
#define CP_ASSERT_82B7F990(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, CP_FILE, line)

extern int fn_82AB7B80(void *pCS, void *a, void *b);
extern int fn_82AB7070();

extern void fn_82AB7CB8(void *pCS, int a, int b, int c, int d, int e, int f, int g, int h, int i);
typedef void *(*AllocFn_82B7FBF8)(void *context, unsigned int size);
typedef void (*FreeFn_82B7FBF8)(void *context, void *p);

extern void *fn_82AB69F0(void *context, AllocFn_82B7FBF8 AllocateSysMem, FreeFn_82B7FBF8 FreeSysMem,
                         void *pRegistry, void *pOListFactory, void *pIntListFactory, void *pObjListFactory,
                         int f24);
extern void fn_82AB6E00(void *pCS, int kind);
extern void fn_82B7DE00(XdkSsmCompiledProgram *pCP);

typedef struct StatePair_82B7FE30 {
    int state;
    int value;
} StatePair_82B7FE30;

extern void fn_82B9FA18(void *pCP, int state, int value);
#define CP_PATH "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"
#define CP_FILE_82B7FEE0 "statecompiler\\compiledprogram.cpp"
#define CP_FMT "Assertion failed: %s (%s:%u)"
#define CP_ASSERT_82B7FEE0(e, n) ((e) ? (void)0 : fn_82AB15D0(0, CP_FMT, #e, CP_PATH CP_FILE_82B7FEE0, n))

extern void fn_82AB6F30(void *pCS, int *eShaderType);
extern void *fn_82AB74F8(void *pCS);

int fn_82B7F170(XdkSsmCompiledProgram *pCP)
{
    void *ctx;
    int i;

    CP_ASSERT(pCP, 0xcb);
    CP_ASSERT(pCP->refCount > 0, 0xcc);
    if (--pCP->refCount == 0) {
        ctx = pCP->context;
        if (pCP->code0 != 0) {
            pCP->freeFn(ctx, pCP->code0);
        }
        if (pCP->code1 != 0) {
            pCP->freeFn(ctx, pCP->code1);
        }
        if (pCP->pixelShader != 0) {
            fn_82AB6BC8(pCP->pixelShader);
        }
        if (pCP->vertexShader != 0) {
            fn_82AB6BC8(pCP->vertexShader);
        }
        for (i = 0; i < 6; i++) {
            if (pCP->rs[i] != 0) {
                pCP->freeFn(ctx, pCP->rs[i]);
            }
        }
        pCP->freeFn(ctx, pCP);
    }
    return 0;
}

CP_TRANSLATION_BUFFERS_82B7F298 *fn_82B7F298(DeviceCI_82B7F298 *pDeviceCI)
{
    CP_TRANSLATION_BUFFERS_82B7F298 *pTB;

    CP_ASSERT(pDeviceCI, 0x145);
    CP_ASSERT(pDeviceCI->AllocateSysMem, 0x146);
    pTB = (CP_TRANSLATION_BUFFERS_82B7F298 *)pDeviceCI->AllocateSysMem(
        pDeviceCI->ctx, sizeof(CP_TRANSLATION_BUFFERS_82B7F298));
    if (pTB != 0) {
        memset(pTB, 0, sizeof(CP_TRANSLATION_BUFFERS_82B7F298));
        pTB->ctx = pDeviceCI->ctx;
        pTB->FreeSysMem = pDeviceCI->FreeSysMem;
        return pTB;
    }
    CP_ASSERT(!"Could not allocate the CP_TRANSLATION_BUFFERS structure", 0x15c);
    return 0;
}

// Kinect Sports retail 4D5308C9, function 0x82B7F370 (100 bytes).
// compiledprogram.cpp: runs the translation-buffer callback {context, fn} on itself,
// asserting pTranslationBuffers (line 0x180). Always returns 0.
int fn_82B7F370(TranslationBuffers_82B7F370 *pTranslationBuffers)
{
    if (pTranslationBuffers != 0) {
        pTranslationBuffers->callback(pTranslationBuffers->context, pTranslationBuffers);
    } else {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pTranslationBuffers", FILE_82B7F370, 0x180);
    }
    return 0;
}

unsigned int fn_82B7F3D8(unsigned int param_1)

{
    if (param_1 == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pCP",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp",
                    0x21b);
    }
    return *(unsigned int *)(param_1 + 0x30);
}

unsigned int fn_82B7F430(unsigned int param_1)

{
    if (param_1 == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pCP",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp",
                    0x23e);
    }
    return *(unsigned int *)(param_1 + 0x34);
}

void *fn_82B7F488(XdkSsmCompiledProgram *pCP, unsigned int index)
{
    CP_ASSERT(pCP, 0x25c);
    CP_ASSERT(index < NUM_RS_BLOCKS_IN_PROGRAM, 0x25e);
    return pCP->rs[index];
}

int fn_82B7F508(char mask)
{
    switch (mask) {
    case '0':
        return 4;
    case '1':
        return 5;
    case '_':
        return 7;
    case 'w':
        return 3;
    case 'x':
        return 0;
    case 'y':
        return 1;
    case 'z':
        return 2;
    default:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!\"Invalid Vertex Fetch Instruction Mask\"",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp",
                    0x2bf);
        return 0;
    }
}

/* Applies a vertex fetch patch description to a copied microcode program: the fetch constant's format,
   flags, stride and offset are written into the fetch instruction's bit fields, followed by the four
   destination swizzle selects. */
void fn_82B7F5B8(const PatchDescription_82B7F5B8 *description, Program_82B7F5B8 *program,
                 XdkASObject *patches, XdkSsmRegistry *settings)
{
    const char *swizzle = 0;
    XdkSsmFetchInfo info;
    VertexFetch_82B7F5B8 *fetch;

    fn_82B9D1D8(patches, description->element, 0, &swizzle, settings, 0, 0);
    fn_82B9CF38(patches, description->element, &info, settings, 0, 0);
    fetch = (VertexFetch_82B7F5B8 *)(program->code + description->offset);
    fetch->signedFormat = info.signedFormat;
    fetch->normalize = info.normalize;
    fetch->roundIndex = info.roundIndex;
    fetch->fractional = info.fractional;
    fetch->exponentSign = info.exponentSign;
    fetch->format = info.format;
    fetch->exponent = info.exponent;
    fetch->stride = info.stride / 4;
    fetch->offset = info.offset / 4 + description->baseOffset;
    fetch->swizzleX = fn_82B7F508(swizzle[0]);
    fetch->swizzleY = fn_82B7F508(swizzle[1]);
    fetch->swizzleZ = fn_82B7F508(swizzle[2]);
    fetch->swizzleW = fn_82B7F508(swizzle[3]);
}

void *fn_82B7F730(XdkSsmCompiledProgram *self, void *source, void *patches)
{
    void *list = fn_82AB7358(source);
    void *result;
    if (fn_82AB60F0(list) != 0) {
        unsigned int *program = fn_82AB7198(source);
        unsigned int size = (program[0] + 2) * 4;
        void *item;
        result = self->allocFn(self->context, size);
        memcpy(result, program, size);
        for (item = fn_82AB63F8(list); item != 0; item = fn_82AB66F8(list, item)) {
            const PatchDescription_82B7F5B8 *description = fn_82AB67A8(item);
            if (description->kind != 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!\"Unknown Patch Description\"",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
                            "ucode\\ssm\\statecompiler\\compiledprogram.cpp",
                            0x34a);
            } else {
                fn_82B7F5B8(description, result, patches, self->settings);
            }
        }
        return result;
    }
    return 0;
}

int fn_82B7F830(XdkSsmCompiledProgram *pCP, int eShaderType, int a, int b, unsigned int *pConstIndex,
                unsigned int *pConstSlot)
{
    CP_ASSERT(pCP, 0x443);
    if (eShaderType == IL_SHADER_VERTEX)
        return fn_82AB78A0(pCP->vertexShader, a, b, pConstIndex, pConstSlot);
    CP_ASSERT(eShaderType == IL_SHADER_PIXEL, 0x44d);
    return fn_82AB78A0(pCP->pixelShader, a, b, pConstIndex, pConstSlot);
}

int fn_82B7F8E0(XdkSsmCompiledProgram *pCP, int eShaderType, int a, int b, float f)
{
    int sRet;

    CP_ASSERT_82B7F8E0(pCP, 0x482);
    if (eShaderType == IL_SHADER_VERTEX) {
        sRet = fn_82AB7AB0(pCP->vertexShader, a, b, f);
    } else {
        CP_ASSERT_82B7F8E0(eShaderType == IL_SHADER_PIXEL, 0x48c);
        sRet = fn_82AB7AB0(pCP->pixelShader, a, b, f);
    }
    return sRet;
}

int fn_82B7F990(XdkSsmCompiledProgram *pCP, int eShaderType, void *a, void *b)
{
    int sRet;

    CP_ASSERT_82B7F990(pCP, 0x504);
    if (eShaderType == IL_SHADER_VERTEX) {
        sRet = fn_82AB7B80(pCP->vertexShader, a, b);
    } else {
        CP_ASSERT_82B7F990(eShaderType == IL_SHADER_PIXEL, 0x50d);
        sRet = fn_82AB7B80(pCP->pixelShader, a, b);
    }
    return sRet;
}

unsigned __int64 fn_82B7FA30(unsigned int param_1, unsigned __int64 param_2, unsigned __int64 param_3)

{
    if (param_1 == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pCP",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp",
                    0x579);
    }
    fn_82AB7070(*(unsigned int *)(param_1 + 0x30), param_2, param_3);
    return 0;
}

unsigned __int64 fn_82B7FA90(unsigned int param_1, unsigned __int64 param_2, unsigned __int64 param_3)

{
    if (param_1 == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pCP",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp",
                    0x5a4);
    }
    fn_82AB7070(*(unsigned int *)(param_1 + 0x34), param_2, param_3);
    return 0;
}

int fn_82B7FAF0(XdkSsmCompiledProgram *pCP, int eShaderType, int a, int b, int c, int d, int e, int f,
                int g, int h, int i)
{
    CP_ASSERT(pCP, 0x5e5);
    if (eShaderType == IL_SHADER_VERTEX) {
        fn_82AB7CB8(pCP->vertexShader, a, b, c, d, e, f, g, h, i);
    } else {
        CP_ASSERT(eShaderType == IL_SHADER_PIXEL, 0x5ef);
        fn_82AB7CB8(pCP->pixelShader, a, b, c, d, e, f, g, h, i);
    }
    return 0;
}

XdkSsmCompiledProgram *fn_82B7FBF8(void *context, AllocFn_82B7FBF8 AllocateSysMem,
                                   FreeFn_82B7FBF8 FreeSysMem, void *f10, void *pRegistry,
                                   void *pOListFactory, void *pIntListFactory, void *pObjListFactory,
                                   int type)
{
    XdkSsmCompiledProgram *pCP;
    unsigned int i;

    CP_ASSERT(AllocateSysMem, 0x4e);
    CP_ASSERT(FreeSysMem, 0x4f);
    CP_ASSERT(pRegistry, 0x50);
    CP_ASSERT(pOListFactory, 0x51);
    pCP = (XdkSsmCompiledProgram *)AllocateSysMem(context, sizeof(*pCP));
    if (pCP == 0) {
        CP_ASSERT(pCP, 0x57);
        return 0;
    }
    pCP->context = context;
    pCP->allocFn = AllocateSysMem;
    pCP->freeFn = FreeSysMem;
    pCP->settings = pRegistry;
    pCP->unk10 = f10;
    pCP->type = type;
    pCP->compiled = 0;
    pCP->unk44 = 0;
    pCP->refCount = 1;
    for (i = 0; i < 6; i++) {
        pCP->rs[i] = AllocateSysMem(context, sizeof(*pCP->rs[i]));
        CP_ASSERT(pCP->rs[i], 0x77);
        if (pCP->rs[i] == 0) {
            fn_82B7F170(pCP);
            return 0;
        }
    }
    fn_82B7DE00(pCP);
    if (type != 2) {
        pCP->vertexShader = fn_82AB69F0(context, AllocateSysMem, FreeSysMem, pRegistry, pOListFactory,
                                        pIntListFactory, pObjListFactory, 0);
        if (pCP->vertexShader == 0) {
            fn_82B7F170(pCP);
            return 0;
        }
        fn_82AB6E00(pCP->vertexShader, 0);
    }
    pCP->pixelShader = fn_82AB69F0(context, AllocateSysMem, FreeSysMem, pRegistry, pOListFactory,
                                   pIntListFactory, pObjListFactory, 0);
    if (pCP->pixelShader == 0) {
        fn_82B7F170(pCP);
        return 0;
    }
    fn_82AB6E00(pCP->pixelShader, 1);
    pCP->code0 = 0;
    pCP->code1 = 0;
    return pCP;
}

void fn_82B7FE30(void *pCP, void *pStateList)
{
    void *pItem;
    StatePair_82B7FE30 *pPair;

    CP_ASSERT(pCP, 0x282);
    CP_ASSERT(pStateList, 0x283);
    for (pItem = fn_82AB63F8(pStateList); pItem != 0; pItem = fn_82AB66F8(pStateList, pItem)) {
        pPair = fn_82AB67A8(pItem);
        fn_82B9FA18(pCP, pPair->state, pPair->value);
    }
}

void fn_82B7FEE0(XdkSsmCompiledProgram *pCP, void *pCS_ps, void *a)
{
    int eShaderType = 0;

    CP_ASSERT_82B7FEE0(pCP, 0x37a);
    CP_ASSERT_82B7FEE0(pCS_ps, 0x37b);
    fn_82AB6F30(pCS_ps, &eShaderType);
    CP_ASSERT_82B7FEE0(eShaderType == IL_SHADER_PIXEL, 0x380);
    fn_82AB6BC8(pCP->pixelShader);
    pCP->pixelShader = pCS_ps;
    if (pCP->code0 != 0) {
        pCP->freeFn(pCP->context, pCP->code0);
    }
    fn_82B7FE30(pCP, fn_82AB74F8(pCS_ps));
    pCP->code0 = fn_82B7F730(pCP, pCS_ps, a);
}

void fn_82B7FFE8(XdkSsmCompiledProgram *pCP, void *pCS_vs, void *a)
{
    int eShaderType = 1;

    CP_ASSERT(pCP, 0x3b6);
    CP_ASSERT(pCS_vs, 0x3b7);
    fn_82AB6F30(pCS_vs, &eShaderType);
    CP_ASSERT(eShaderType == IL_SHADER_VERTEX, 0x3bc);
    fn_82AB6BC8(pCP->vertexShader);
    pCP->vertexShader = pCS_vs;
    if (pCP->code1 != 0) {
        pCP->freeFn(pCP->context, pCP->code1);
    }
    fn_82B7FE30(pCP, fn_82AB74F8(pCS_vs));
    pCP->code1 = fn_82B7F730(pCP, pCS_vs, a);
}

void fn_82B800F0(XdkSsmCompiledProgram *pCP)
{
    CP_ASSERT(pCP, 0x3ea);
    if (!pCP->pixelShader)
        fn_82AB15D0(0, CP_FMT, "pCP->pCS_ps", CP_FILE, 1003);
    fn_82B7FE30(pCP, fn_82AB74F8(pCP->pixelShader));
}

void fn_82B80178(XdkSsmCompiledProgram *pCP)
{
    CP_ASSERT(pCP, 0x408);
    if (!pCP->vertexShader)
        fn_82AB15D0(0, CP_FMT, "pCP->pCS_vs", CP_FILE, 1033);
    fn_82B7FE30(pCP, fn_82AB74F8(pCP->vertexShader));
}
