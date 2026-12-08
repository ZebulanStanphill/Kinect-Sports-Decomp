typedef struct MbInfo_82F0F218 {
    short values[3];
} MbInfo_82F0F218;

typedef struct Decoder_82F0F218 {
    char pad0000[0x2d0];
    int mbWidth; /* 0x2d0 */
    char pad02d4[0x290];
    int lumaStride;   /* 0x564 */
    int chromaStride; /* 0x568 */
    char pad056c[0x308];
    MbInfo_82F0F218 *mbInfo; /* 0x874 */
    char pad0878[0x60];
    int *rowValid; /* 0x8d8 */
    int pad08dc;
    int multiSlice; /* 0x8e0 */
    char pad08e4[0x41b0];
    unsigned char *planeY; /* 0x4a94 */
    unsigned char *planeU; /* 0x4a98 */
    unsigned char *planeV; /* 0x4a9c */
    char pad4aa0[0x2344];
    int border; /* 0x6de4 */
} Decoder_82F0F218;

typedef struct Slice_82F0F218 {
    char pad000[0xe8];
    int filter[3][2]; /* 0xe8 */
    char pad100[8];
    unsigned int firstRow; /* 0x108 */
    unsigned int endRow;   /* 0x10c */
} Slice_82F0F218;

void fn_82F230D8(Decoder_82F0F218 *dec, int filterY, int filterU, int filterV, int filterY2, int filterU2,
                 int filterV2, MbInfo_82F0F218 *mbInfo, int rows);
void fn_82F24118(Decoder_82F0F218 *dec, unsigned char *y, unsigned char *u, unsigned char *v, int columns,
                 int height, int filterY, int filterU, int filterV);

void fn_82F0F218(Decoder_82F0F218 *dec, Slice_82F0F218 *slice)
{
    unsigned int row;
    unsigned int next;
    unsigned int end;
    unsigned int count;
    unsigned char *y;
    unsigned char *u;
    unsigned char *v;
    unsigned int chromaOffset;
    unsigned int chromaStride;
    int lumaStride;
    int border;
    int filterY;
    int filterU;
    int filterV;
    int filterY2;
    int filterU2;
    int filterV2;

    if (dec->multiSlice != 0) {
        row = slice->firstRow;
        end = slice->endRow;
        next = row < end ? row + 1 : row;
        border = dec->border;
        while (next < end && dec->rowValid[next] == 0) {
            next++;
        }
        chromaStride = dec->chromaStride;
        lumaStride = dec->lumaStride;
        y = dec->planeY;
        u = dec->planeU;
        v = dec->planeV;
        filterY = slice->filter[0][0];
        filterU = slice->filter[1][0];
        filterV = slice->filter[2][0];
        filterY2 = slice->filter[0][1];
        filterU2 = slice->filter[1][1];
        filterV2 = slice->filter[2][1];
        y += (lumaStride >> 1) * border + lumaStride * row * 16;
        count = next - row;
        chromaOffset = (chromaStride >> 1) * border + chromaStride * row * 8;
        u += chromaOffset;
        v += chromaOffset;
        while (count != 0) {
            fn_82F230D8(dec, filterY, filterU, filterV, filterY2, filterU2, filterV2,
                        dec->mbInfo + dec->mbWidth * row, count);
            fn_82F24118(dec, y + 8, u + 8, v + 8, dec->mbWidth * 2 - 1, count * 16, filterY, filterU, filterV);
            fn_82F24118(dec, y + 4, u + 4, v + 4, dec->mbWidth * 2, count * 16, filterY2, filterU2, filterV2);
            row = next;
            end = slice->endRow;
            y += dec->lumaStride * count * 16;
            u += dec->chromaStride * count * 8;
            v += dec->chromaStride * count * 8;
            if (next < end) {
                next++;
                while (next < end && dec->rowValid[next] == 0) {
                    next++;
                }
            }
            count = next - row;
        }
    } else {
        fn_82F230D8(dec, slice->filter[0][0], slice->filter[1][0], slice->filter[2][0], slice->filter[0][1],
                    slice->filter[1][1], slice->filter[2][1], dec->mbInfo + dec->mbWidth * slice->firstRow,
                    slice->endRow - slice->firstRow);
        chromaOffset = (dec->chromaStride >> 1) * dec->border + dec->chromaStride * slice->firstRow * 8;
        fn_82F24118(dec,
                    dec->planeY + (dec->lumaStride >> 1) * dec->border + dec->lumaStride * slice->firstRow * 16 + 8,
                    dec->planeU + chromaOffset + 8, dec->planeV + chromaOffset + 8, dec->mbWidth * 2 - 1,
                    (slice->endRow - slice->firstRow) * 16, slice->filter[0][0], slice->filter[1][0],
                    slice->filter[2][0]);
    }
}
