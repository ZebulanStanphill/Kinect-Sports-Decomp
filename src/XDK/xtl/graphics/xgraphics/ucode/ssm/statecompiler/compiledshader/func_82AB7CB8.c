extern void fn_82AB15D0(int, const char *, const char *, const char *, int);

#define CS_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\st"                             \
                "atecompiler\\compiledshader.cpp",                                                           \
                line)

#define R400_NUM_INTERP 16

typedef struct InterpUsage_82AB7CB8 {
    unsigned int bIsUsed;           /* 0x00 */
    int usage[4];                   /* 0x04 */
    int b[4];                       /* 0x14 */
    int e[4];                       /* 0x24 */
    int f[4];                       /* 0x34 */
    int g[4];                       /* 0x44 */
    int h[4];                       /* 0x54 */
    int component[4];               /* 0x64 */
    unsigned int mode[4];           /* 0x74 */
    int d;                          /* 0x84 */
    unsigned int bIsInterpColor;    /* 0x88 */
    unsigned int bIsInterpTexCoord; /* 0x8c */
    unsigned int bIsInterpData;     /* 0x90 */
} InterpUsage_82AB7CB8;

typedef struct CompiledShader_82AB7CB8 {
    unsigned char pad[0x3c];
    InterpUsage_82AB7CB8 interpUsageTable[R400_NUM_INTERP];
} CompiledShader_82AB7CB8;

void fn_82AB7CB8(CompiledShader_82AB7CB8 *pCS, unsigned int interpIndex, int usage, int b,
                 unsigned int swizzle, int d, int e, int *f, int *g, int *h)
{
    int i;
    unsigned int mode = 0;

    CS_ASSERT(pCS, 0x291);
    CS_ASSERT(interpIndex < R400_NUM_INTERP, 0x292);
    pCS->interpUsageTable[interpIndex].bIsUsed = 1;
    pCS->interpUsageTable[interpIndex].d = d;
    for (i = 0; i < 4; i++) {
        pCS->interpUsageTable[interpIndex].e[i] = e;
        if (f) {
            pCS->interpUsageTable[interpIndex].f[i] = f[i];
        } else {
            pCS->interpUsageTable[interpIndex].f[i] = usage;
        }
        if (g) {
            pCS->interpUsageTable[interpIndex].g[i] = g[i];
        } else {
            pCS->interpUsageTable[interpIndex].g[i] = 0;
        }
        if (h) {
            pCS->interpUsageTable[interpIndex].h[i] = h[i];
        } else {
            pCS->interpUsageTable[interpIndex].h[i] = 1;
        }
    }
    for (i = 0; i < 4; i++) {
        pCS->interpUsageTable[interpIndex].usage[i] = usage;
        pCS->interpUsageTable[interpIndex].b[i] = b;
        pCS->interpUsageTable[interpIndex].component[i] = i;
        switch (i) {
        case 0:
            mode = swizzle >> 24;
            break;
        case 1:
            mode = (swizzle >> 16) & 0xff;
            break;
        case 2:
            mode = (swizzle >> 8) & 0xff;
            break;
        case 3:
            mode = swizzle & 0xff;
            break;
        case 4:
            mode = 0;
            break;
        }
        if (mode == 2) {
            mode = 1;
        } else if (mode == 4) {
            mode = 2;
        } else {
            mode = 0;
        }
        pCS->interpUsageTable[interpIndex].mode[i] = mode;
    }
    switch (usage) {
    case 3:
    case 4:
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpTexCoord, 0x2e6);
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpData, 0x2e7);
        pCS->interpUsageTable[interpIndex].bIsInterpColor = 1;
        break;
    case 2:
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpColor, 0x2ee);
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpData, 0x2ef);
        pCS->interpUsageTable[interpIndex].bIsInterpTexCoord = 1;
        break;
    default:
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpColor, 0x2f6);
        CS_ASSERT(!pCS->interpUsageTable[interpIndex].bIsInterpTexCoord, 0x2f7);
        pCS->interpUsageTable[interpIndex].bIsInterpData = 1;
        break;
    }
}
