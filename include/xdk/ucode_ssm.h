#ifndef XDK_UCODE_SSM_H
#define XDK_UCODE_SSM_H

typedef struct XdkASObject XdkASObject;
typedef void (*XdkSsmPrintFn)(void *ctx, const char *fmt, ...);

typedef struct XdkASMapInfo {
    unsigned int stateCount;
    unsigned int arrayStateCount;
    unsigned int bitCount;
    unsigned int word0c;
    void *arrayStateMap;
    unsigned int word14;
} XdkASMapInfo;

typedef struct XdkASCounts {
    unsigned int vectors;
    unsigned int integers;
    unsigned int booleans;
} XdkASCounts;

typedef struct XdkASConstInfo {
    XdkASCounts count[2];
    unsigned int words18[6];
    XdkASCounts bitCount[2];
} XdkASConstInfo;

typedef struct XdkASBuffer {
    void *base;
    void *aligned;
    void *address;
    void *alignedAddress;
    void *handle;
} XdkASBuffer;

typedef struct XdkASDeviceInfo {
    unsigned int words00[4];
    void *context;
    void *(*alloc)(void *, unsigned int);
    void (*release)(void *, void *);
    void (*allocBuffer)(void *, unsigned int, int, XdkASBuffer *);
    void (*freeBuffer)(void *, XdkASBuffer *);
    unsigned int words24[9];
} XdkASDeviceInfo;

typedef struct XdkASObjectInfo {
    unsigned int words[8];
} XdkASObjectInfo;

typedef struct XdkASBufferSlot {
    unsigned int words[3];
    XdkASBuffer buffer;
} XdkASBufferSlot;

struct XdkASObject {
    void *owner;
    unsigned int flags;
    unsigned int *states;
    unsigned int *dirty;
    unsigned int dirtyFlags;
    void *vectors[2];
    void *integers[2];
    void *booleans[2];
    void *dirtyConsts[2][3];
    XdkASMapInfo map;
    XdkASConstInfo constants;
    XdkASDeviceInfo device;
    XdkASObjectInfo object;
    void *cache;
    void *cacheData;
    void *translationBuffers;
    void *cacheEntry;
    XdkASBufferSlot slots[5];
};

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
