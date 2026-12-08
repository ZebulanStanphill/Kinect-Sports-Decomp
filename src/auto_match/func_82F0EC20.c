/* Deblocks a slice's macroblock rows. With independent slices it filters the run of rows from the slice start
 * up to the next row that starts a slice, run by run; otherwise it filters the whole slice at once, skipping
 * the picture's first eight lines when the slice is the first one. */

typedef struct Slice_82F0EC20 {
    char pad0[0x4];
    int index;                  /* 0x4 */
    char pad8[0xd0 - 0x8];
    unsigned char *mbTypes;     /* 0xd0 */
    unsigned char *cbpLuma;     /* 0xd4 */
    unsigned char *qpLuma;      /* 0xd8 */
    unsigned char *cbpChroma;   /* 0xdc */
    unsigned char *qpCb;        /* 0xe0 */
    unsigned char *qpCr;        /* 0xe4 */
    char pade8[0x108 - 0xe8];
    unsigned int firstRow;      /* 0x108 */
    unsigned int endRow;        /* 0x10c */
} Slice_82F0EC20;

typedef struct Decoder_82F0EC20 {
    char pad0[0x2d0];
    unsigned int mbWidth;       /* 0x2d0 */
    char pad2d4[0x564 - 0x2d4];
    int lumaStride;             /* 0x564 */
    int chromaStride;           /* 0x568 */
    char pad56c[0x874 - 0x56c];
    short *motion;              /* 0x874 */
    char pad878[0x8d8 - 0x878];
    int *sliceStarts;           /* 0x8d8 */
    char pad8dc[0x8e0 - 0x8dc];
    int independentSlices;      /* 0x8e0 */
    char pad8e4[0x4a94 - 0x8e4];
    unsigned char *lumaPlane;   /* 0x4a94 */
    unsigned char *cbPlane;     /* 0x4a98 */
    unsigned char *crPlane;     /* 0x4a9c */
    char pad4aa0[0x6de4 - 0x4aa0];
    int fieldLine;              /* 0x6de4 */
} Decoder_82F0EC20;

void fn_82F22718(Decoder_82F0EC20 *dec, unsigned char *mbTypes, unsigned char *qpLuma, unsigned char *qpCb,
                 unsigned char *cbpLuma, unsigned char *cbpChroma, unsigned char *qpCr, short *motion,
                 unsigned int firstRow, unsigned int endRow, int firstIsTop);
void fn_82F23F28(Decoder_82F0EC20 *dec, unsigned char *luma, unsigned char *cb, unsigned char *cr,
                 int numLines, unsigned char *mbTypes, unsigned char *qpLuma, unsigned char *qpCb);

void fn_82F0EC20(Decoder_82F0EC20 *dec, Slice_82F0EC20 *slice)
{
    if (dec->independentSlices != 0) {
        unsigned int width = dec->mbWidth;
        unsigned int halfWidth = (width + 1) & ~1u;
        unsigned int quarterWidth = (width + 3) >> 2;
        unsigned int row = slice->firstRow;
        unsigned int next = row;
        unsigned int numRows;
        unsigned char *luma;
        unsigned char *cb;
        unsigned char *cr;
        unsigned char *mbTypes;
        unsigned char *qpLuma;
        unsigned char *qpCb;
        unsigned char *cbpLuma;
        unsigned char *cbpChroma;
        unsigned char *qpCr;

        if (next < slice->endRow) {
            next++;
        }
        while (next < slice->endRow && dec->sliceStarts[next] == 0) {
            next++;
        }

        luma = dec->lumaPlane + (dec->lumaStride >> 1) * dec->fieldLine + ((dec->lumaStride * row) << 4);
        numRows = next - row;
        cb = dec->cbPlane + (dec->chromaStride >> 1) * dec->fieldLine + ((row * dec->chromaStride) << 3);
        mbTypes = slice->mbTypes;
        qpLuma = slice->qpLuma;
        qpCb = slice->qpCb;
        cr = dec->crPlane + (dec->chromaStride >> 1) * dec->fieldLine + ((row * dec->chromaStride) << 3);
        cbpLuma = slice->cbpLuma;
        cbpChroma = slice->cbpChroma;
        qpCr = slice->qpCr;
        while (numRows != 0) {
            int lumaSkip;
            int chromaSkip;

            if (row != 0 && dec->sliceStarts[row] == 0) {
                lumaSkip = 0;
                chromaSkip = 0;
            } else {
                lumaSkip = dec->lumaStride * 8;
                chromaSkip = dec->chromaStride * 8;
            }
            fn_82F22718(dec, mbTypes, qpLuma, qpCb, cbpLuma, cbpChroma, qpCr,
                        dec->motion + row * dec->mbWidth * 3, 0, numRows,
                        row == 0 || dec->sliceStarts[row] != 0);
            fn_82F23F28(dec, luma + lumaSkip, cb + chromaSkip, cr + chromaSkip,
                        numRows * 2 - (row == 0 || dec->sliceStarts[row] != 0), mbTypes, qpLuma, qpCb);

            row = next;
            mbTypes += numRows * halfWidth;
            qpLuma += numRows * quarterWidth;
            qpCb += numRows * quarterWidth;
            cbpLuma += numRows * halfWidth;
            cbpChroma += numRows * quarterWidth;
            qpCr += numRows * quarterWidth;
            luma += (dec->lumaStride * numRows) << 4;
            cb += (dec->chromaStride * numRows) << 3;
            cr += (dec->chromaStride * numRows) << 3;
            if (next < slice->endRow) {
                next++;
                if (next < slice->endRow && dec->sliceStarts[next] == 0) {
                    do {
                        next++;
                    } while (next < slice->endRow && dec->sliceStarts[next] == 0);
                }
            }
            numRows = next - row;
        }
    } else {
        fn_82F22718(dec, slice->mbTypes, slice->qpLuma, slice->qpCb, slice->cbpLuma, slice->cbpChroma,
                    slice->qpCr, dec->motion + dec->mbWidth * slice->firstRow * 3, slice->firstRow,
                    slice->endRow, slice->index == 0);
        if (slice->index == 0) {
            fn_82F23F28(dec, dec->lumaPlane + (dec->lumaStride >> 1) * dec->fieldLine + dec->lumaStride * 8,
                        dec->cbPlane + (dec->chromaStride >> 1) * dec->fieldLine + dec->chromaStride * 8,
                        dec->crPlane + (dec->chromaStride >> 1) * dec->fieldLine + dec->chromaStride * 8,
                        slice->endRow * 2 - 1, slice->mbTypes, slice->qpLuma, slice->qpCb);
        } else {
            unsigned int row = slice->firstRow;
            fn_82F23F28(dec,
                        dec->lumaPlane + (dec->lumaStride >> 1) * dec->fieldLine +
                            ((dec->lumaStride * row) << 4),
                        dec->cbPlane + (dec->chromaStride >> 1) * dec->fieldLine +
                            ((row * dec->chromaStride) << 3),
                        dec->crPlane + (dec->chromaStride >> 1) * dec->fieldLine +
                            ((row * dec->chromaStride) << 3),
                        (slice->endRow - row) * 2, slice->mbTypes, slice->qpLuma, slice->qpCb);
        }
    }
}
