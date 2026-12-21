/* Video encoder: applies a new frame size. Records the size and its half-macroblock flags, derives the
   macroblock dimensions, marks for every macroblock which frame edges it touches (bit 0 left, bit 1 top,
   bit 2 right, bit 3 bottom), sets the size dependent limits, lays out the buffers and slices for the new
   size and rewinds the four reference planes. Returns 0, or the layout error after releasing the
   encoder's resources. */
typedef struct MbInfo_82E98828 {
    char pad0[0x78];
    unsigned int edges; /* 0x78 */
    char pad7c[0x114 - 0x7c];
} MbInfo_82E98828;

typedef struct RefPlane_82E98828 {
    int cur;    /* 0x00 */
    int offset; /* 0x04 */
    int f8;     /* 0x08 */
    int fc;     /* 0x0c */
    int base;   /* 0x10 */
    char pad14[0xbc - 0x14];
    int fbc; /* 0xbc */
    int fc0; /* 0xc0 */
    char padc4[0x3c8 - 0xc4];
} RefPlane_82E98828;

typedef struct Encoder_82E98828 {
    char pad0[0x2d0];
    unsigned int mbWidth;  /* 0x2d0 */
    unsigned int mbHeight; /* 0x2d4 */
    char pad2d8[0x31c - 0x2d8];
    int width;  /* 0x31c */
    int height; /* 0x320 */
    int area;   /* 0x324 */
    char pad328[0x550 - 0x328];
    int paddedHeight; /* 0x550 */
    char pad554[0x8d8 - 0x554];
    int f8d8; /* 0x8d8 */
    int f8dc; /* 0x8dc */
    char pad8e0[0x8f4 - 0x8e0];
    int f8f4; /* 0x8f4 */
    char pad8f8[0x920 - 0x8f8];
    int clipEdges; /* 0x920 */
    char pad924[0xb6c - 0x924];
    RefPlane_82E98828 refs[4]; /* 0xb6c */
    char pad1a8c[0x1ad0 - 0x1a8c];
    int dualInfo; /* 0x1ad0 */
    char pad1ad4[0x1ba0 - 0x1ad4];
    unsigned int clipWidth;  /* 0x1ba0 */
    unsigned int clipHeight; /* 0x1ba4 */
    char pad1ba8[0x1c24 - 0x1ba8];
    int rangeMode; /* 0x1c24 */
    char pad1c28[0x1e54 - 0x1c28];
    MbInfo_82E98828 *mbInfo; /* 0x1e54 */
    char pad1e58[0x1e6c - 0x1e58];
    MbInfo_82E98828 *mbInfoA; /* 0x1e6c */
    MbInfo_82E98828 *mbInfoB; /* 0x1e70 */
    char pad1e74[0x1f3c - 0x1e74];
    int alignFlags; /* 0x1f3c */
    char pad1f40[0x4bfc - 0x1f40];
    int rowBytes; /* 0x4bfc */
    char pad4c00[0x6df8 - 0x4c00];
    int f6df8; /* 0x6df8 */
} Encoder_82E98828;

extern void fn_82E953A0(Encoder_82E98828 *enc, int width, int height);
extern int fn_82E94E58(Encoder_82E98828 *enc);
extern void fn_82E871A0(Encoder_82E98828 *enc);

int fn_82E98828(Encoder_82E98828 *enc, int width, int height)
{
    unsigned int x;
    unsigned int y;
    unsigned int index;
    unsigned int edges;
    int rem;
    int i;
    int hr;
    RefPlane_82E98828 *ref;

    enc->width = width;
    enc->height = height;
    enc->area = width * height;
    enc->alignFlags = ((((height - 1) & 8) * 2 + ((width - 1) & 8)) ^ 0x18) >> 3;
    fn_82E953A0(enc, width, height);
    index = 0;
    for (y = 0; y < enc->mbHeight; y++) {
        for (x = 0; x < enc->mbWidth; x++) {
            edges = (y == enc->mbHeight - 1) << 1 | (x == enc->mbWidth - 1);
            edges = edges << 1 | (y == 0);
            edges = edges << 1 | (x == 0);
            enc->mbInfo[index].edges = edges;
            index++;
        }
    }
    if (enc->dualInfo != 0) {
        index = 0;
        for (y = 0; y < enc->mbHeight; y++) {
            for (x = 0; x < enc->mbWidth; x++) {
                edges = (y == enc->mbHeight - 1) << 1 | (x == enc->mbWidth - 1);
                edges = edges << 1 | (y == 0);
                edges = edges << 1 | (x == 0);
                enc->mbInfoA[index].edges = edges;
                enc->mbInfoB[index].edges = edges;
                index++;
            }
        }
    }
    if (enc->clipEdges != 0) {
        rem = enc->width & 15;
        if (rem == 0) {
            enc->clipWidth = enc->mbWidth;
        } else if (rem < 4) {
            enc->clipWidth = enc->mbWidth - 2;
        } else {
            enc->clipWidth = enc->mbWidth - 1;
        }
        rem = enc->height & 15;
        if (rem == 0) {
            enc->clipHeight = enc->mbHeight;
        } else if (rem < 4) {
            enc->clipHeight = enc->mbHeight - 2;
        } else {
            enc->clipHeight = enc->mbHeight - 1;
        }
    }
    if (enc->mbWidth > 11) {
        enc->rangeMode = 2;
    } else {
        enc->rangeMode = 1;
    }
    enc->f8d8 = enc->f8dc;
    enc->f6df8 = ((enc->paddedHeight + 31) >> 4) + 2;
    enc->f8f4 = (enc->paddedHeight >> 4) + 1;
    enc->rowBytes = enc->mbWidth * 3 << 8;
    hr = fn_82E94E58(enc);
    if (hr != 0) {
        fn_82E871A0(enc);
        return hr;
    }
    for (i = 0, ref = enc->refs; i < 4; i++, ref++) {
        ref->cur = ref->base;
        ref->offset = 0;
        ref->f8 = ref->fbc;
        ref->fc = ref->fc0;
    }
    return 0;
}
