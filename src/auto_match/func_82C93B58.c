typedef struct Decoder_82C93B58 Decoder_82C93B58;

typedef struct MbFlags_82C93B58 {
    unsigned int flags; /* 0x00 */
} MbFlags_82C93B58;

struct Decoder_82C93B58 {
    char pad0[0x88];
    int mbWidth; /* 0x88 */
    char pad8c[0xcc - 0x8c];
    int stride;   /* 0xcc */
    int uvStride; /* 0xd0 */
    char padd4[0x120 - 0xd4];
    int frameType; /* 0x120 */
    char pad124[0x164 - 0x124];
    MbFlags_82C93B58 *mbFlags; /* 0x164 */
    char pad168[0x1cc - 0x168];
    int rounding; /* 0x1cc */
    char pad1d0[0x6f0 - 0x1d0];
    short *mvX;   /* 0x6f0 */
    short *mvY;   /* 0x6f4 */
    short *uvMvX; /* 0x6f8 */
    short *uvMvY; /* 0x6fc */
    char pad700[0xed0 - 0x700];
    unsigned char *refU; /* 0xed0 */
    unsigned char *refV; /* 0xed4 */
    char padd8[0xee4 - 0xed8];
    unsigned char *refY; /* 0xee4 */
    char padee8[0x3cb0 - 0xee8];
    int version; /* 0x3cb0 */
    char pad3cb4[0x4fb4 - 0x3cb4];
    int uvBorder; /* 0x4fb4 */
    char pad4fb8[0x50cc - 0x4fb8];
    int intensityCompensation; /* 0x50cc */
    char pad50d0[0x56a8 - 0x50d0];
    int fastUvMc; /* 0x56a8 */
};

extern void fn_82C939D8(Decoder_82C93B58 *dec, unsigned char *ref, int refStride, unsigned char *dst,
                        int dstStride, int fracX, int fracY, int rounding);
extern void fn_82CB9388(Decoder_82C93B58 *dec, int *dx, int *dy, int mbX, int mbY);
extern void fn_82CB9450(Decoder_82C93B58 *dec, int *dx, int *dy, int mbX, int mbY);
extern void fn_82CBA280(Decoder_82C93B58 *dec, int mbX, int mbY, int *dx, int *dy);
extern void fn_82CBA370(Decoder_82C93B58 *dec, int mbX, int mbY, int *dx, int *dy);
extern void fn_82CBA440(Decoder_82C93B58 *dec, unsigned char *ref, int refStride, unsigned char *dst,
                        int dstStride, int fracX, int fracY, int rounding);
extern void *memset(void *dst, int value, unsigned int size);

void fn_82C93B58(Decoder_82C93B58 *decoder, unsigned char *dstY, unsigned char *dstU, unsigned char *dstV,
                 int mbX, int mbY)
{
    Decoder_82C93B58 *dec = decoder; /* local copy: the original's register allocation needs it */
    int dx;
    int dy;
    int index = (mbY * dec->mbWidth * 2 + mbX) * 2;
    int offset;
    int i;
    int j;

    if ((dec->frameType == 2 && dec->intensityCompensation == 0) || (dec->mbFlags->flags & 4) == 4) {
        for (i = 0; i < 8; i++) {
            memset(dstY, 0x80, 0x10);
            memset(dstY + dec->stride, 0x80, 0x10);
            dstY += 2 * dec->stride;
            for (j = 0; j < 8; j++)
                dstU[j] = 0x80;
            for (j = 0; j < 8; j++)
                dstV[j] = 0x80;
            dstU += dec->uvStride;
            dstV += dec->uvStride;
        }
        return;
    }

    dx = dec->mvX[index];
    dy = dec->mvY[index];
    if (dec->version == 7)
        fn_82CB9450(dec, &dx, &dy, mbX, mbY);
    else
        fn_82CB9388(dec, &dx, &dy, mbX, mbY);
    fn_82C939D8(dec, dec->refY + ((dy >> 2) + mbY * 16) * dec->stride + (dx >> 2) + mbX * 16, dec->stride,
                dstY, dec->stride, dx & 3, dy & 3, dec->rounding);

    index = mbY * dec->mbWidth + mbX;
    dx = dec->uvMvX[index];
    dy = dec->uvMvY[index];
    if (dec->version == 7) {
        if (decoder->fastUvMc != 0)
            fn_82CBA280(dec, mbX, mbY, &dx, &dy);
        else
            fn_82CBA370(dec, mbX, mbY, &dx, &dy);
    }
    offset = ((dy >> 2) + mbY * 8 + dec->uvBorder) * dec->uvStride + (dx >> 2) + mbX * 8 + dec->uvBorder;
    fn_82CBA440(dec, dec->refU + offset, dec->uvStride, dstU, dec->uvStride, dx & 3, dy & 3, 0);
    fn_82CBA440(dec, dec->refV + offset, dec->uvStride, dstV, dec->uvStride, dx & 3, dy & 3, 0);
}
