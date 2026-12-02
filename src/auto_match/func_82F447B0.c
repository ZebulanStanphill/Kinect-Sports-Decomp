/* Copies one band of decoded rows (luma, chroma, alpha and the optional U/V planes) to the output
   with the decoder's row-copy callbacks; the direct mode hands the frame to fn_83148440. */
typedef void (*CopyRows_82F447B0)(unsigned char *dst, int dstPitch, int dstStride, const unsigned char *src,
                                  int srcStride, int rows);

typedef struct Decoder_82F447B0 {
    char pad0[0x14];
    unsigned char *lumaOut; /* 0x14 */
    unsigned char *uOut;    /* 0x18 */
    unsigned char *vOut;    /* 0x1c */
    char pad20[0x2b0];
    int widthInWords;     /* 0x2d0 */
    unsigned int lastRow; /* 0x2d4 */
    char pad2d8[0x44];
    int chromaPitch; /* 0x31c */
    int chromaRows;  /* 0x320 */
    char pad324[0x240];
    int lumaPitch; /* 0x564 */
    int uvPitch;   /* 0x568 */
    int field56c;  /* 0x56c */
    char pad570[0x58];
    int direct; /* 0x5c8 */
    char pad5cc[4];
    int field5d0; /* 0x5d0 */
    int field5d4; /* 0x5d4 */
    int field5d8; /* 0x5d8 */
    char pad5dc[0x514];
    int outputMode; /* 0xaf0 */
    char padaf4[0xf9c];
    unsigned char *chromaIn; /* 0x1a90 */
    unsigned char *lumaIn;   /* 0x1a94 */
    unsigned char *alphaIn;  /* 0x1a98 */
    char pad1a9c[8];
    unsigned char *uIn; /* 0x1aa4 */
    unsigned char *vIn; /* 0x1aa8 */
    char pad1aac[8];
    unsigned char *uAlphaIn;  /* 0x1ab4 */
    unsigned char *vAlphaIn;  /* 0x1ab8 */
    unsigned char *chromaOut; /* 0x1abc */
    char pad1ac0[0xec];
    CopyRows_82F447B0 copyRows;   /* 0x1bac */
    CopyRows_82F447B0 copyRowsUV; /* 0x1bb0 */
    char pad1bb4[0x2c8];
    unsigned char *alphaOut;  /* 0x1e7c */
    unsigned char *uAlphaOut; /* 0x1e80 */
    unsigned char *vAlphaOut; /* 0x1e84 */
    char pad1e88[0x4f04];
    int hasUV; /* 0x6d8c */
} Decoder_82F447B0;

extern void fn_83148440(unsigned char *dst, int pitch, int a, int b, int c, int d, int halfPitch);

void fn_82F447B0(Decoder_82F447B0 *self, int row, int endRow)
{
    int chromaStride;
    int lumaStride;
    int uvStride;
    int lumaHeight;
    int rows;
    unsigned char *lumaOut;
    unsigned char *lumaIn;
    unsigned char *alphaOut;
    unsigned char *alphaIn;
    unsigned char *uOut;
    unsigned char *vOut;
    unsigned char *uAlphaOut;
    unsigned char *vAlphaOut;
    unsigned char *uIn;
    unsigned char *vIn;
    unsigned char *uAlphaIn;
    unsigned char *vAlphaIn;

    if (self->direct != 0) {
        fn_83148440(self->lumaOut, self->lumaPitch, self->field56c, self->field5d0, self->field5d4,
                    self->field5d8, self->lumaPitch >> 1);
    } else {
        chromaStride = self->widthInWords * 4;
        lumaStride = chromaStride + 16;
        uvStride = (self->widthInWords + 4) * 4;
        rows = endRow - row;
        lumaOut = self->lumaOut + self->lumaPitch * row * 16;
        lumaIn = self->lumaIn + lumaStride * row * 4;
        alphaOut = self->alphaOut + self->lumaPitch * row * 16;
        alphaIn = self->alphaIn + lumaStride * row * 4;
        uOut = self->uOut + self->uvPitch * row * 8;
        vOut = self->vOut + self->uvPitch * row * 8;
        uAlphaOut = self->uAlphaOut + self->uvPitch * row * 8;
        vAlphaOut = self->vAlphaOut + self->uvPitch * row * 8;
        uIn = self->uIn + uvStride * row * 8;
        vIn = self->vIn + uvStride * row * 8;
        uAlphaIn = self->uAlphaIn + uvStride * row * 8;
        vAlphaIn = self->vAlphaIn + uvStride * row * 8;
        lumaHeight = rows * 16;
        if (row == 0) {
            lumaHeight += 32;
        } else {
            lumaIn += lumaStride * 8;
            lumaOut += self->lumaPitch * 32;
            alphaOut += self->lumaPitch * 32;
            alphaIn += lumaStride * 8;
            if (self->hasUV != 0) {
                uIn += uvStride * 16;
                uOut += self->uvPitch * 16;
                vOut += self->uvPitch * 16;
                uAlphaOut += self->uvPitch * 16;
                vAlphaOut += self->uvPitch * 16;
                vIn += uvStride * 16;
                uAlphaIn += uvStride * 16;
                vAlphaIn += uvStride * 16;
            }
        }
        if (endRow == self->lastRow) {
            lumaHeight += 32;
            if (endRow * 16 > self->chromaRows) {
                endRow--;
                lumaHeight -= 16;
            }
        }
        self->copyRows(lumaOut, self->lumaPitch, self->lumaPitch, lumaIn, lumaStride, lumaHeight);
        self->copyRows(self->chromaOut + self->chromaPitch * row * 16, self->chromaPitch, self->chromaPitch,
                       self->chromaIn + chromaStride * row * 4, chromaStride, (endRow - row) * 16);
        if (self->hasUV != 0) {
            self->copyRowsUV(uOut, self->uvPitch, self->uvPitch, uIn, uvStride, lumaHeight >> 1);
            self->copyRowsUV(vOut, self->uvPitch, self->uvPitch, vIn, uvStride, lumaHeight >> 1);
        }
        if (self->outputMode == 2) {
            self->copyRows(alphaOut, self->lumaPitch, self->lumaPitch, alphaIn, lumaStride, lumaHeight);
            if (self->hasUV != 0) {
                self->copyRowsUV(uAlphaOut, self->uvPitch, self->uvPitch, uAlphaIn, uvStride,
                                 lumaHeight >> 1);
                self->copyRowsUV(vAlphaOut, self->uvPitch, self->uvPitch, vAlphaIn, uvStride,
                                 lumaHeight >> 1);
            }
        }
    }
}
