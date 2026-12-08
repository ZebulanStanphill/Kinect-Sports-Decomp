#include <string.h>

typedef struct SurfaceOptions_8245D800 {
    unsigned int flags;
    unsigned int pool;
    unsigned int offset;
    unsigned int reserved;
} SurfaceOptions_8245D800;

typedef struct VertexElement_8245D800 {
    unsigned short stream;
    unsigned short offset;
    unsigned int type;
    unsigned char method;
    unsigned char usage;
    unsigned char index;
} VertexElement_8245D800;

typedef struct Blob_8245D800 Blob_8245D800;
typedef struct BlobMethods_8245D800 {
    void *query;
    void *addRef;
    void (*release)(Blob_8245D800 *);
    const unsigned int *(*data)(Blob_8245D800 *);
} BlobMethods_8245D800;

struct Blob_8245D800 {
    const BlobMethods_8245D800 *methods;
};

extern const char VertexSource_8245D800[0xd6];
extern const char MainPixelSource_8245D800[0x5bc];
extern const char SecondPixelSource_8245D800[0x3f6];
extern const char ThirdPixelSource_8245D800[0x304];
extern void *lbl_832765B4;
extern void *lbl_832765A0;
extern void *lbl_832765A4;
extern void *lbl_832765A8[3];
extern int lbl_8327659C;

extern void *fn_8263C910(unsigned int width, unsigned int height, unsigned int format,
                         unsigned int samples, const SurfaceOptions_8245D800 *options);
extern void *fn_82631BF8(const VertexElement_8245D800 *elements);
extern void *fn_82631830(const unsigned int *code);
extern void *fn_82631488(const unsigned int *code);
extern int fn_828F0DD0(const char *source, unsigned int length, const void *macros,
                       const void *include, const char *entry, const char *profile, unsigned int flags,
                       Blob_8245D800 **code, Blob_8245D800 **errors, void **constants);

int fn_8245D800(void)
{
    char vertex[0xd6];
    char mainPixel[0x5bc];
    char secondPixel[0x3f6];
    char thirdPixel[0x304];
    union {
        SurfaceOptions_8245D800 options;
        VertexElement_8245D800 end;
    } state;
    VertexElement_8245D800 elements[3];
    Blob_8245D800 *code;
    int result;
    int invalid = -1;
    unsigned int type = 0x1a23a6;

    memcpy(vertex, VertexSource_8245D800, sizeof(vertex));
    memcpy(mainPixel, MainPixelSource_8245D800, sizeof(mainPixel));
    memcpy(secondPixel, SecondPixelSource_8245D800, sizeof(secondPixel));
    memcpy(thirdPixel, ThirdPixelSource_8245D800, sizeof(thirdPixel));
    state.options.flags = 0;
    state.options.pool = (unsigned int)invalid;
    state.options.offset = 0;
    state.options.reserved = 0;
    lbl_832765B4 = fn_8263C910(320, 480, 0x18280186, 0, &state.options);
    state.end.stream = 0xff;
    state.end.offset = 0;
    state.end.method = 0;
    state.end.usage = 0;
    elements[0].type = type;
    elements[1].type = type;
    state.end.index = 0;
    elements[0].method = 0;
    elements[0].offset = 0;
    elements[0].stream = 0;
    elements[0].usage = 0;
    elements[0].index = 0;
    elements[1].method = 0;
    elements[1].offset = 16;
    elements[1].stream = 0;
    elements[1].usage = 5;
    elements[1].index = 0;
    elements[2] = state.end;
    elements[2].type = (unsigned int)invalid;
    lbl_832765A0 = fn_82631BF8(elements);

    fn_828F0DD0(vertex, strlen(vertex), 0, 0, "Main", "vs_3_0", 0, &code, 0, 0);
    lbl_832765A4 = fn_82631830(code->methods->data(code));
    code->methods->release(code);
    fn_828F0DD0(mainPixel, strlen(mainPixel), 0, 0, "main", "ps_3_0", 0, &code, 0, 0);
    lbl_832765A8[0] = fn_82631488(code->methods->data(code));
    code->methods->release(code);
    fn_828F0DD0(secondPixel, strlen(secondPixel), 0, 0, "main", "ps_3_0", 0, &code, 0, 0);
    lbl_832765A8[1] = fn_82631488(code->methods->data(code));
    code->methods->release(code);
    fn_828F0DD0(thirdPixel, strlen(thirdPixel), 0, 0, "main", "ps_3_0", 0, &code, 0, 0);
    lbl_832765A8[2] = fn_82631488(code->methods->data(code));
    result = lbl_832765A8[2] == 0 ? (int)0x8007000e : 0;
    code->methods->release(code);
    lbl_8327659C = 1;
    return result;
}
