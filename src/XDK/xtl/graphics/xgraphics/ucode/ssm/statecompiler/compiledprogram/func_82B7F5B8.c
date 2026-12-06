/* Applies a vertex fetch patch description to a copied microcode program: the fetch constant's format,
   flags, stride and offset are written into the fetch instruction's bit fields, followed by the four
   destination swizzle selects. */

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
extern int fn_82B7F508(char mask);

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
