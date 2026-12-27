#ifndef XDK_UCODE_SSM_H
#define XDK_UCODE_SSM_H

typedef struct XdkASObject XdkASObject;
typedef void (*XdkSsmPrintFn)(void *ctx, const char *fmt, ...);

typedef struct XdkSsmRegistry {
    void *context;
    void (*freeFn)(void *ctx, void *p);
    unsigned int values[12];
} XdkSsmRegistry;

/* Each fetch contributes four characters to the mask. Extended formats
 * select a hardware format by component count. */
typedef struct XdkSsmFetchDesc {
    const char *mask;
    unsigned short fetchCount;
    unsigned short dwords;
    int format;
    int roundIndex;
    int normalize;
    const int *formats;
} XdkSsmFetchDesc;

typedef struct XdkSsmFetchInfo {
    int signedFormat;
    int normalize;
    int roundIndex;
    int fractional;
    int exponentSign;
    int format;
    int exponent;
    int stride; /* bytes */
    int offset; /* bytes */
    int stream;
} XdkSsmFetchInfo;

typedef struct XdkSsmRenderState {
    unsigned int size; /* dwords */
    unsigned int blockCount;
    unsigned int words[38];
} XdkSsmRenderState;

typedef struct XdkSsmCompiledProgram {
    void *context;
    void *(*allocFn)(void *ctx, unsigned int size);
    void (*freeFn)(void *ctx, void *p);
    XdkSsmRegistry *settings;
    void *unk10;
    int type;
    XdkSsmRenderState *rs[6];
    void *pixelShader;
    void *vertexShader;
    void *code0;
    void *code1;
    int compiled;
    unsigned int unk44;
    unsigned int refCount;
} XdkSsmCompiledProgram;

#endif
