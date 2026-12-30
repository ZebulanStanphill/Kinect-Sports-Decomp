extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern void XMemSet(void *dst, int val, unsigned int size);
extern unsigned char fn_828EA608(void *self);
extern void fn_8225B920(void *self, int index, const void *src, unsigned int size);

typedef struct BitSet_8225B9B0 {
    unsigned int pad0;
    unsigned int byteSize; /* 0x04 */
    void *data;            /* 0x08 */
} BitSet_8225B9B0;

typedef struct TableA_8225B9B0 {
    unsigned int pad0[3];
    unsigned int count0; /* 0x0c */
    unsigned int pad10;
    unsigned int count1; /* 0x14 */
    unsigned int pad18;
    unsigned int count2; /* 0x1c */
} TableA_8225B9B0;

typedef struct TableB_8225B9B0 {
    unsigned int count4; /* 0x000 */
    unsigned char pad4[0x70c];
    unsigned int count3; /* 0x710 */
} TableB_8225B9B0;

typedef struct SaveData_8225B9B0 {
    unsigned char pad0[0xfc];
    BitSet_8225B9B0 *bitSet; /* 0xfc */
    void *arrayData;         /* 0x100 */
} SaveData_8225B9B0;

typedef struct Header_8225B9B0 {
    float version; /* 0x00 */
    int valid;     /* 0x04 */
} Header_8225B9B0;

typedef struct SectionSizes_8225B9B0 {
    unsigned int size0;  /* 0x00 */
    unsigned int size1;  /* 0x04 */
    unsigned int size2;  /* 0x08 */
    unsigned int count3; /* 0x0c */
    unsigned int size4;  /* 0x10 */
} SectionSizes_8225B9B0;

extern BitSet_8225B9B0 *fn_825231B8(unsigned int bitCount);
extern void fn_82522ED8(BitSet_8225B9B0 *bitSet);
extern const float lbl_821CA45C[2];
extern TableA_8225B9B0 lbl_83265A2C;
extern TableB_8225B9B0 lbl_832760AC;

int fn_8225B9B0(SaveData_8225B9B0 *self, const unsigned char *buf, unsigned int size)
{
    Header_8225B9B0 hdr;
    SectionSizes_8225B9B0 sizes;
    const unsigned char *p;
    BitSet_8225B9B0 *tmp;

    XMemCpy(&hdr, buf, sizeof(hdr));
    if (hdr.version == lbl_821CA45C[1] && hdr.valid != 0 &&
        size >= ((lbl_832760AC.count3 + 7) << 2) + ((lbl_832760AC.count4 + 7) >> 3) +
                    ((lbl_83265A2C.count0 + 7) >> 3) + ((lbl_83265A2C.count1 + 7) >> 3) +
                    ((lbl_83265A2C.count2 + 7) >> 3)) {
        if (!fn_828EA608(self))
            return 1;
        p = buf + sizeof(hdr);
        XMemCpy(&sizes, p, sizeof(sizes));
        p += sizeof(sizes);
        if (sizes.size1 == ((lbl_83265A2C.count1 + 7) >> 3) &&
            sizes.size0 == ((lbl_83265A2C.count0 + 7) >> 3) &&
            sizes.size2 == ((lbl_83265A2C.count2 + 7) >> 3) && sizes.count3 == lbl_832760AC.count3 &&
            sizes.size4 == ((lbl_832760AC.count4 + 7) >> 3)) {
            fn_8225B920(self, 0, p, sizes.size0);
            p += sizes.size0;
            fn_8225B920(self, 1, p, sizes.size1);
            p += sizes.size1;
            fn_8225B920(self, 2, p, sizes.size2);
            p += sizes.size2;
            if (lbl_832760AC.count3 == sizes.count3)
                XMemCpy(self->arrayData, p, lbl_832760AC.count3 * 4);
            p += sizes.count3 * 4;
            tmp = fn_825231B8(lbl_832760AC.count4);
            XMemCpy(tmp->data, p, (lbl_832760AC.count4 + 7) >> 3);
            XMemSet(self->bitSet->data, 0, self->bitSet->byteSize);
            XMemCpy(self->bitSet->data, tmp->data, tmp->byteSize);
            fn_82522ED8(tmp);
            return p <= buf + size;
        }
    }
    return 0;
}
