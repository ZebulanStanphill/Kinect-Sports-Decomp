typedef struct Sequence_82C75C10 {
    char pad0[0x4C];
    int halfStep; /* 0x4C */
} Sequence_82C75C10;

typedef struct Decoder_82C75C10 {
    char pad0[0x16C];
    unsigned short *packedSizes;     /* 0x16C */
    unsigned int *blockMasks;        /* 0x170 */
    char pad174[0x7B8 - 0x174];
    Sequence_82C75C10 *sequence;     /* 0x7B8 */
    char pad7BC[0x50D0 - 0x7BC];
    int maskSet;                     /* 0x50D0 */
} Decoder_82C75C10;

extern const int lbl_820FC450[];
extern int fn_82CA6740(int value, int divisor);
extern int fn_82CA6768(int value, int divisor);

void fn_82C75C10(Decoder_82C75C10 *decoder)
{
    unsigned int *masks = &decoder->blockMasks[decoder->maskSet * 36];
    int i;
    int halfStep;
    int column;
    int row;
    int columnBits;
    int rowBits;
    unsigned short *slot;

    for (i = 0; i < 36; i++) {
        halfStep = decoder->sequence->halfStep;
        column = fn_82CA6740(i, 6);
        columnBits = lbl_820FC450[column] - (halfStep != 0 && column == 5 ? 1 : 0);
        if (columnBits < 0) {
            columnBits = 0;
        }
        row = fn_82CA6768(i, 6);
        rowBits = lbl_820FC450[row] - (halfStep != 0 && row == 5 ? 1 : 0);
        if (rowBits < 0) {
            rowBits = 0;
        }
        masks[i] = (((1 << rowBits) << 24) - 0x1000000) | (((1 << row) << 16) - 0x10000) |
                   (((1 << column) << 8) - 0x100) | ((rowBits & 0xF) << 4) | (columnBits & 0xF);
    }
    for (i = 0; i < 36; i++) {
        halfStep = decoder->sequence->halfStep;
        column = fn_82CA6740(i, 6);
        columnBits = lbl_820FC450[column] - (halfStep != 0 && column == 5 ? 1 : 0);
        if (columnBits < 0) {
            columnBits = 0;
        }
        columnBits |= column << 4;
        row = fn_82CA6768(i, 6);
        rowBits = lbl_820FC450[row] - (halfStep != 0 && row == 5 ? 1 : 0);
        if (rowBits < 0) {
            rowBits = 0;
        }
        slot = &decoder->packedSizes[i];
        *slot = (((row << 4) | rowBits) << 8) | columnBits;
    }
}
