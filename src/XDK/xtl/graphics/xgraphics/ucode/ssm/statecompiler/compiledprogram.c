extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define CP_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecompiler\\compiledprogram.cpp",                                 \
                line)

typedef struct CompiledProgram_82B7F170 {
    void *ctx;
    void *(*AllocateSysMem)(void *ctx, unsigned int size);
    void (*FreeSysMem)(void *ctx, void *p);
    char padC[0x18 - 0xc];
    void *buffers[6];
    void *pCS_ps;
    void *pCS_vs;
    void *pCode0;
    void *pCode1;
    char pad40[0x48 - 0x40];
    unsigned int refCount;
} CompiledProgram_82B7F170;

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

typedef struct CompiledProgram_82B7F488 {
    unsigned int pad[6];
    void *blocks[NUM_RS_BLOCKS_IN_PROGRAM]; /* 0x18 */
} CompiledProgram_82B7F488;

typedef struct PatchDescription_82B7F5B8 {
    int kind;       /* 0x00: 0 = vertex fetch */
    int element;    /* 0x04 */
    int offset;     /* 0x08: byte offset of the instruction in the program */
    int baseOffset; /* 0x0c */
} PatchDescription_82B7F5B8;

typedef struct FetchInfo_82B7F5B8 {
    int signedFormat; /* 0x00 */
    int normalize;    /* 0x04 */
    int roundIndex;   /* 0x08 */
    int fractional;   /* 0x0c */
    int exponentSign; /* 0x10 */
    int format;       /* 0x14 */
    int exponent;     /* 0x18 */
    int stride;       /* 0x1c: bytes */
    int offset;       /* 0x20: bytes */
} FetchInfo_82B7F5B8;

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

extern int fn_82B9D1D8(void *patches, int element, int a, const char **swizzle, void *context, int b, int c);
extern int fn_82B9CF38(void *patches, int element, FetchInfo_82B7F5B8 *info, void *context, int a, int b);

typedef struct Program_82B7F730 {
    void *allocatorContext;                  /* 0x00 */
    void *(*allocate)(void *, unsigned int); /* 0x04 */
    unsigned int reserved;                   /* 0x08 */
    void *patchContext;                      /* 0x0c */
} Program_82B7F730;

extern void *fn_82AB7358(void *);
extern unsigned int fn_82AB60F0(void *);
extern unsigned int *fn_82AB7198(void *);
extern void *fn_82AB63F8(void *);
extern void *fn_82AB66F8(void *, void *);
extern int *fn_82AB67A8(void *);
extern void *memcpy(void *, const void *, unsigned int);
#define IL_SHADER_VERTEX 0
#define IL_SHADER_PIXEL 1

typedef struct CompiledProgram_82B7F830 {
    void *ctx;
    void *(*AllocateSysMem)(void *ctx, unsigned int size);
    void (*FreeSysMem)(void *ctx, void *p);
    char padC[0x30 - 0xc];
    void *pCS_ps;
    void *pCS_vs;
} CompiledProgram_82B7F830;

extern int fn_82AB78A0(void *pCS, int a, int b, unsigned int *pConstIndex, unsigned int *pConstSlot);
#define CP_FILE                                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\statecompiler\\"        \
    "compiledprogram.cpp"
#define CP_ASSERT_82B7F8E0(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, CP_FILE, line)

typedef struct CompiledProgram_82B7F8E0 {
    unsigned char pad[0x30];
    void *pPixelShader;  /* 0x30 */
    void *pVertexShader; /* 0x34 */
} CompiledProgram_82B7F8E0;

extern int fn_82AB7AB0(void *pCS, int a, int b, float f);
#define CP_ASSERT_82B7F990(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, CP_FILE, line)

typedef struct CompiledProgram_82B7F990 {
    char pad[0x30];
    void *pCS_ps;
    void *pCS_vs;
} CompiledProgram_82B7F990;

extern int fn_82AB7B80(void *pCS, void *a, void *b);
extern int fn_82AB7070();

typedef struct CompiledProgram_82B7FAF0 {
    char pad[0x30];
    void *pCS_ps; /* 0x30 */
    void *pCS_vs; /* 0x34 */
} CompiledProgram_82B7FAF0;

extern void fn_82AB7CB8(void *pCS, int a, int b, int c, int d, int e, int f, int g, int h, int i);
typedef void *(*AllocFn_82B7FBF8)(void *context, unsigned int size);
typedef void (*FreeFn_82B7FBF8)(void *context, void *p);

typedef struct CompiledProgram_82B7FBF8 {
    void *context;
    AllocFn_82B7FBF8 AllocateSysMem;
    FreeFn_82B7FBF8 FreeSysMem;
    void *pRegistry;
    void *f10;
    int type;
    void *rs[6];
    void *pCS1;
    void *pCS0;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
} CompiledProgram_82B7FBF8;

extern void *fn_82AB69F0(void *context, AllocFn_82B7FBF8 AllocateSysMem, FreeFn_82B7FBF8 FreeSysMem,
                         void *pRegistry, void *pOListFactory, void *pIntListFactory, void *pObjListFactory,
                         int f24);
extern void fn_82AB6E00(void *pCS, int kind);
extern void fn_82B7DE00(CompiledProgram_82B7FBF8 *pCP);

typedef struct StatePair_82B7FE30 {
    int state;
    int value;
} StatePair_82B7FE30;

extern void fn_82B9FA18(void *pCP, int state, int value);
#define CP_PATH "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"
#define CP_FILE_82B7FEE0 "statecompiler\\compiledprogram.cpp"
#define CP_FMT "Assertion failed: %s (%s:%u)"
#define CP_ASSERT_82B7FEE0(e, n) ((e) ? (void)0 : fn_82AB15D0(0, CP_FMT, #e, CP_PATH CP_FILE_82B7FEE0, n))

typedef struct CompiledProgram_82B7FEE0 {
    void *ctx;
    void *(*AllocateSysMem)(void *ctx, unsigned int size);
    void (*FreeSysMem)(void *ctx, void *p);
    char padC[0x30 - 0xc];
    void *pCS_ps;
    int f34;
    void *f38;
} CompiledProgram_82B7FEE0;

extern void fn_82AB6F30(void *pCS, int *eShaderType);
extern void *fn_82AB74F8(void *pCS);

typedef struct CompiledProgram_82B7FFE8 {
    void *ctx;
    void *(*AllocateSysMem)(void *ctx, unsigned int size);
    void (*FreeSysMem)(void *ctx, void *p);
    char padC[0x34 - 0xc];
    void *pCS_vs;
    int f38;
    void *f3c;
} CompiledProgram_82B7FFE8;

typedef struct CompiledProgram_82B7FE30 {
    unsigned int unk0[12];
    void *pCS_ps; /* 0x30 */
    void *pCS_vs; /* 0x34 */
} CompiledProgram_82B7FE30;

int fn_82B7F170(CompiledProgram_82B7F170 *pCP)
{
    void *ctx;
    int i;

    CP_ASSERT(pCP, 0xcb);
    CP_ASSERT(pCP->refCount > 0, 0xcc);
    if (--pCP->refCount == 0) {
        ctx = pCP->ctx;
        if (pCP->pCode0 != 0) {
            pCP->FreeSysMem(ctx, pCP->pCode0);
        }
        if (pCP->pCode1 != 0) {
            pCP->FreeSysMem(ctx, pCP->pCode1);
        }
        if (pCP->pCS_ps != 0) {
            fn_82AB6BC8(pCP->pCS_ps);
        }
        if (pCP->pCS_vs != 0) {
            fn_82AB6BC8(pCP->pCS_vs);
        }
        for (i = 0; i < 6; i++) {
            if (pCP->buffers[i] != 0) {
                pCP->FreeSysMem(ctx, pCP->buffers[i]);
            }
        }
        pCP->FreeSysMem(ctx, pCP);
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

void *fn_82B7F488(CompiledProgram_82B7F488 *pCP, unsigned int index)
{
    CP_ASSERT(pCP, 0x25c);
    CP_ASSERT(index < NUM_RS_BLOCKS_IN_PROGRAM, 0x25e);
    return pCP->blocks[index];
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
void fn_82B7F5B8(const PatchDescription_82B7F5B8 *description, Program_82B7F5B8 *program, void *patches,
                 void *context)
{
    const char *swizzle = 0;
    FetchInfo_82B7F5B8 info;
    VertexFetch_82B7F5B8 *fetch;

    fn_82B9D1D8(patches, description->element, 0, &swizzle, context, 0, 0);
    fn_82B9CF38(patches, description->element, &info, context, 0, 0);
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

void *fn_82B7F730(Program_82B7F730 *self, void *source, void *patches)
{
    void *list = fn_82AB7358(source);
    void *result;
    if (fn_82AB60F0(list) != 0) {
        unsigned int *program = fn_82AB7198(source);
        unsigned int size = (program[0] + 2) * 4;
        void *item;
        result = self->allocate(self->allocatorContext, size);
        memcpy(result, program, size);
        for (item = fn_82AB63F8(list); item != 0; item = fn_82AB66F8(list, item)) {
            int *description = fn_82AB67A8(item);
            if (*description != 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!\"Unknown Patch Description\"",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
                            "ucode\\ssm\\statecompiler\\compiledprogram.cpp",
                            0x34a);
            } else {
                fn_82B7F5B8(description, result, patches, self->patchContext);
            }
        }
        return result;
    }
    return 0;
}

int fn_82B7F830(CompiledProgram_82B7F830 *pCP, int eShaderType, int a, int b, unsigned int *pConstIndex,
                unsigned int *pConstSlot)
{
    CP_ASSERT(pCP, 0x443);
    if (eShaderType == IL_SHADER_VERTEX)
        return fn_82AB78A0(pCP->pCS_vs, a, b, pConstIndex, pConstSlot);
    CP_ASSERT(eShaderType == IL_SHADER_PIXEL, 0x44d);
    return fn_82AB78A0(pCP->pCS_ps, a, b, pConstIndex, pConstSlot);
}

int fn_82B7F8E0(CompiledProgram_82B7F8E0 *pCP, int eShaderType, int a, int b, float f)
{
    int sRet;

    CP_ASSERT_82B7F8E0(pCP, 0x482);
    if (eShaderType == IL_SHADER_VERTEX) {
        sRet = fn_82AB7AB0(pCP->pVertexShader, a, b, f);
    } else {
        CP_ASSERT_82B7F8E0(eShaderType == IL_SHADER_PIXEL, 0x48c);
        sRet = fn_82AB7AB0(pCP->pPixelShader, a, b, f);
    }
    return sRet;
}

int fn_82B7F990(CompiledProgram_82B7F990 *pCP, int eShaderType, void *a, void *b)
{
    int sRet;

    CP_ASSERT_82B7F990(pCP, 0x504);
    if (eShaderType == IL_SHADER_VERTEX) {
        sRet = fn_82AB7B80(pCP->pCS_vs, a, b);
    } else {
        CP_ASSERT_82B7F990(eShaderType == IL_SHADER_PIXEL, 0x50d);
        sRet = fn_82AB7B80(pCP->pCS_ps, a, b);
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

int fn_82B7FAF0(CompiledProgram_82B7FAF0 *pCP, int eShaderType, int a, int b, int c, int d, int e, int f,
                int g, int h, int i)
{
    CP_ASSERT(pCP, 0x5e5);
    if (eShaderType == IL_SHADER_VERTEX) {
        fn_82AB7CB8(pCP->pCS_vs, a, b, c, d, e, f, g, h, i);
    } else {
        CP_ASSERT(eShaderType == IL_SHADER_PIXEL, 0x5ef);
        fn_82AB7CB8(pCP->pCS_ps, a, b, c, d, e, f, g, h, i);
    }
    return 0;
}

CompiledProgram_82B7FBF8 *fn_82B7FBF8(void *context, AllocFn_82B7FBF8 AllocateSysMem,
                                      FreeFn_82B7FBF8 FreeSysMem, void *f10, void *pRegistry,
                                      void *pOListFactory, void *pIntListFactory, void *pObjListFactory,
                                      int type)
{
    CompiledProgram_82B7FBF8 *pCP;
    unsigned int i;

    CP_ASSERT(AllocateSysMem, 0x4e);
    CP_ASSERT(FreeSysMem, 0x4f);
    CP_ASSERT(pRegistry, 0x50);
    CP_ASSERT(pOListFactory, 0x51);
    pCP = (CompiledProgram_82B7FBF8 *)AllocateSysMem(context, sizeof(CompiledProgram_82B7FBF8));
    if (pCP == 0) {
        CP_ASSERT(pCP, 0x57);
        return 0;
    }
    pCP->context = context;
    pCP->AllocateSysMem = AllocateSysMem;
    pCP->FreeSysMem = FreeSysMem;
    pCP->pRegistry = pRegistry;
    pCP->f10 = f10;
    pCP->type = type;
    pCP->f40 = 0;
    pCP->f44 = 0;
    pCP->f48 = 1;
    for (i = 0; i < 6; i++) {
        pCP->rs[i] = AllocateSysMem(context, 0xa0);
        CP_ASSERT(pCP->rs[i], 0x77);
        if (pCP->rs[i] == 0) {
            fn_82B7F170(pCP);
            return 0;
        }
    }
    fn_82B7DE00(pCP);
    if (type != 2) {
        pCP->pCS0 = fn_82AB69F0(context, AllocateSysMem, FreeSysMem, pRegistry, pOListFactory,
                                pIntListFactory, pObjListFactory, 0);
        if (pCP->pCS0 == 0) {
            fn_82B7F170(pCP);
            return 0;
        }
        fn_82AB6E00(pCP->pCS0, 0);
    }
    pCP->pCS1 = fn_82AB69F0(context, AllocateSysMem, FreeSysMem, pRegistry, pOListFactory, pIntListFactory,
                            pObjListFactory, 0);
    if (pCP->pCS1 == 0) {
        fn_82B7F170(pCP);
        return 0;
    }
    fn_82AB6E00(pCP->pCS1, 1);
    pCP->f38 = 0;
    pCP->f3c = 0;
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

void fn_82B7FEE0(CompiledProgram_82B7FEE0 *pCP, void *pCS_ps, void *a)
{
    int eShaderType = 0;

    CP_ASSERT_82B7FEE0(pCP, 0x37a);
    CP_ASSERT_82B7FEE0(pCS_ps, 0x37b);
    fn_82AB6F30(pCS_ps, &eShaderType);
    CP_ASSERT_82B7FEE0(eShaderType == IL_SHADER_PIXEL, 0x380);
    fn_82AB6BC8(pCP->pCS_ps);
    pCP->pCS_ps = pCS_ps;
    if (pCP->f38 != 0) {
        pCP->FreeSysMem(pCP->ctx, pCP->f38);
    }
    fn_82B7FE30(pCP, fn_82AB74F8(pCS_ps));
    pCP->f38 = fn_82B7F730(pCP, pCS_ps, a);
}

void fn_82B7FFE8(CompiledProgram_82B7FFE8 *pCP, void *pCS_vs, void *a)
{
    int eShaderType = 1;

    CP_ASSERT(pCP, 0x3b6);
    CP_ASSERT(pCS_vs, 0x3b7);
    fn_82AB6F30(pCS_vs, &eShaderType);
    CP_ASSERT(eShaderType == IL_SHADER_VERTEX, 0x3bc);
    fn_82AB6BC8(pCP->pCS_vs);
    pCP->pCS_vs = pCS_vs;
    if (pCP->f3c != 0) {
        pCP->FreeSysMem(pCP->ctx, pCP->f3c);
    }
    fn_82B7FE30(pCP, fn_82AB74F8(pCS_vs));
    pCP->f3c = fn_82B7F730(pCP, pCS_vs, a);
}

void fn_82B800F0(CompiledProgram_82B7FE30 *pCP)
{
    CP_ASSERT(pCP, 0x3ea);
    CP_ASSERT(pCP->pCS_ps, 1003);
    fn_82B7FE30(pCP, fn_82AB74F8(pCP->pCS_ps));
}

void fn_82B80178(CompiledProgram_82B7FE30 *pCP)
{
    CP_ASSERT(pCP, 0x408);
    CP_ASSERT(pCP->pCS_vs, 1033);
    fn_82B7FE30(pCP, fn_82AB74F8(pCP->pCS_vs));
}
