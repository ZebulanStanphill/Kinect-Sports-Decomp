typedef struct BitArray_8225B610 {
    int reserved;
    unsigned int size;   /* 0x4 */
    unsigned char *data; /* 0x8 */
} BitArray_8225B610;

typedef struct Layout_8225B610 {
    char pad0[0xc];
    unsigned int bits0; /* 0xc */
    char pad10[4];
    unsigned int bits1; /* 0x14 */
    char pad18[4];
    unsigned int bits2; /* 0x1c */
    char pad20[8];
} Layout_8225B610;

typedef struct Header_8225B610 {
    unsigned int bytes0;     /* 0x0 */
    unsigned int bytes1;     /* 0x4 */
    unsigned int bytes2;     /* 0x8 */
    unsigned int wordCount;  /* 0xc */
    unsigned int flagBytes;  /* 0x10 */
} Header_8225B610;

typedef struct Snapshot_8225B610 {
    float version;          /* 0x0 */
    int valid;              /* 0x4 */
    Header_8225B610 header; /* 0x8 */
} Snapshot_8225B610;

typedef struct Self_8225B610 {
    char pad0[0xfc];
    BitArray_8225B610 *flags; /* 0xfc */
    unsigned int *words;      /* 0x100 */
} Self_8225B610;

extern const float lbl_821CA45C[2];
extern Layout_8225B610 lbl_83265A2C;
extern unsigned int lbl_832760AC;
extern unsigned int lbl_832767BC;

extern int fn_8225B538(Self_8225B610 *self, int section, unsigned char *out);
extern BitArray_8225B610 *fn_825231B8(unsigned int bits);
extern void fn_82522ED8(BitArray_8225B610 *bits);
extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern void XMemSet(void *dst, int value, unsigned int size);

int fn_8225B610(Self_8225B610 *self, Snapshot_8225B610 *snapshot)
{
    Header_8225B610 *header;
    unsigned char *out;
    unsigned char *flagsOut;
    unsigned int flagBytes;
    BitArray_8225B610 *flags;

    snapshot->valid = 1;
    snapshot->version = lbl_821CA45C[1];
    header = &snapshot->header;
    header->bytes0 = (lbl_83265A2C.bits0 + 7) >> 3;
    header->bytes1 = (lbl_83265A2C.bits1 + 7) >> 3;
    header->bytes2 = (lbl_83265A2C.bits2 + 7) >> 3;
    header->wordCount = lbl_832767BC;
    header->flagBytes = (lbl_832760AC + 7) >> 3;
    out = (unsigned char *)(header + 1);
    out += fn_8225B538(self, 0, out);
    out += fn_8225B538(self, 1, out);
    out += fn_8225B538(self, 2, out);
    XMemCpy(out, self->words, lbl_832767BC * 4);
    flagBytes = (lbl_832760AC + 7) >> 3;
    flagsOut = out + header->wordCount * 4;
    flags = fn_825231B8(flagBytes * 8);
    if (flags != 0) {
        XMemSet(flags->data, 0, flags->size);
        XMemCpy(flags->data, self->flags->data, self->flags->size);
    }
    XMemCpy(flagsOut, flags->data, flagBytes);
    fn_82522ED8(flags);
    return 1;
}
