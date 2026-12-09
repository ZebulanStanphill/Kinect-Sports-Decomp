typedef struct Header_82C50D30 {
    int fields[4]; /* 0x00 */
} Header_82C50D30;

typedef struct Decoder_82C50D30 {
    char pad0[0x164];
    void *sliceTable; /* 0x164 */
    char pad168[0x754 - 0x168];
    void *mvBuffer;         /* 0x754 */
    unsigned int mvAligned; /* 0x758 */
    void *mbBuffer;         /* 0x75c */
    unsigned int mbAligned; /* 0x760 */
    char pad764[0x770 - 0x764];
    short *predRows[4]; /* 0x770 */
    char pad780[0x7b0 - 0x780];
    void *loopFilter; /* 0x7b0 */
    char pad7b4[0x7b8 - 0x7b4];
    void *intraTables; /* 0x7b8 */
    char pad7bc[0xd30 - 0x7bc];
    int intraTableMode; /* 0xd30 */
    char padd34[0xf74 - 0xd34];
    int lowPrecision; /* 0xf74 */
    char padf78[0x3ba4 - 0xf78];
    Header_82C50D30 *header; /* 0x3ba4 */
    char pad3ba8[0x3bb0 - 0x3ba8];
    void *scratch;               /* 0x3bb0 */
    unsigned int scratchAligned; /* 0x3bb4 */
    char pad3bb8[0x3cb0 - 0x3bb8];
    int version; /* 0x3cb0 */
    char pad3cb4[0x6070 - 0x3cb4];
    unsigned int heapBase; /* 0x6070 */
} Decoder_82C50D30;

extern void *fn_82C562F0(unsigned int heap, int size, char *name);
extern void *fn_82CABE30(void);
extern void *fn_82CACF10(Decoder_82C50D30 *dec, int mode);
extern void *memset(void *dst, int value, unsigned int size);
extern char lbl_82196582[];

int fn_82C50D30(Decoder_82C50D30 *dec)
{
    unsigned int heap = dec->heapBase + 8;
    Header_82C50D30 *header;
    char *p;

    header = (Header_82C50D30 *)fn_82C562F0(heap, 0x10, lbl_82196582);
    dec->header = header;
    if (header == 0)
        return -9;
    header->fields[0] = 0;
    header->fields[1] = 0;
    header->fields[2] = 0;
    header->fields[3] = 0;
    dec->predRows[0] = (short *)fn_82C562F0(heap, 0x20, lbl_82196582);
    dec->predRows[1] = (short *)fn_82C562F0(heap, 0x20, lbl_82196582);
    dec->predRows[2] = (short *)fn_82C562F0(heap, 0x20, lbl_82196582);
    dec->predRows[3] = (short *)fn_82C562F0(heap, 0x20, lbl_82196582);
    if (dec->predRows[0] == 0 || dec->predRows[1] == 0 || dec->predRows[2] == 0 || dec->predRows[3] == 0)
        return -9;
    memset(dec->predRows[0], 0, 0x20);
    memset(dec->predRows[1], 0, 0x20);
    memset(dec->predRows[2], 0, 0x20);
    memset(dec->predRows[3], 0, 0x20);
    if (dec->version == 0) {
        dec->predRows[0][8] = 0x400;
        dec->predRows[0][0] = 0x400;
        dec->predRows[1][8] = 0x400;
        dec->predRows[1][0] = 0x400;
        dec->lowPrecision = 1;
    } else {
        dec->predRows[0][8] = 0x80;
        dec->predRows[0][0] = 0x80;
        dec->predRows[1][8] = 0x80;
        dec->predRows[1][0] = 0x80;
        dec->lowPrecision = 0;
    }
    if (dec->version >= 5) {
        if ((dec->intraTables = fn_82CACF10(dec, dec->intraTableMode)) == 0)
            return -9;
        if ((dec->loopFilter = fn_82CABE30()) == 0)
            return -9;
    }
    if (dec->version >= 6) {
        if (dec->sliceTable == 0) {
            if ((dec->sliceTable = fn_82C562F0(heap, 0x10, lbl_82196582)) == 0)
                return -9;
        }
        p = (char *)fn_82C562F0(heap, 0x340, lbl_82196582);
        dec->scratch = p;
        if (p == 0)
            return -9;
        dec->scratchAligned = (unsigned int)(p + 0x1f) & ~0x1f;
    }
    p = (char *)fn_82C562F0(heap, 0x620, lbl_82196582);
    dec->mbBuffer = p;
    if (p == 0)
        return -9;
    dec->mbAligned = (unsigned int)(p + 0x1f) & ~0x1f;
    p = (char *)fn_82C562F0(heap, 0x340, lbl_82196582);
    dec->mvBuffer = p;
    if (p == 0)
        return -9;
    dec->mvAligned = (unsigned int)(p + 0x3c) & ~0xf;
    return 0;
}
