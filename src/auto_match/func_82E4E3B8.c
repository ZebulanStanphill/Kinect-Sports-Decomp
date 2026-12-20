typedef struct Converter_82E4E3B8 {
    char pad0[0x388c];
    int width; /* 0x388c */
    char pad3890[0x14];
    int lumaOffset;    /* 0x38a4 */
    int chromaUOffset; /* 0x38a8 */
    int chromaVOffset; /* 0x38ac */
    char pad38b0[0xc];
    int sourcePitch;   /* 0x38bc */
    int sourceRowStep; /* 0x38c0 */
    int sourceOffset;  /* 0x38c4 */
    char pad38c8[0x5c];
    int lumaPitch; /* 0x3924 */
} Converter_82E4E3B8;

void fn_82E4E3B8(unsigned char *source, unsigned char *luma, unsigned char *chromaU, unsigned char *chromaV,
                 int firstRow, int lastRow, Converter_82E4E3B8 *converter)
{
    Converter_82E4E3B8 *converterCopy = converter;
    Converter_82E4E3B8 *rowConverter = converterCopy;
    int lumaPitch = converterCopy->lumaPitch;
    int chromaOffset = lumaPitch * firstRow / 4;
    int chromaPitch = lumaPitch / 2;
    int row;
    int x;
    unsigned char *src0;
    unsigned char *src1;
    unsigned char *luma0;
    unsigned char *luma1;
    unsigned char *u;
    unsigned char *v;
    unsigned char sample;

    source += converterCopy->sourcePitch * firstRow + converterCopy->sourceOffset;
    luma += converterCopy->lumaOffset + lumaPitch * firstRow;
    chromaU += converterCopy->chromaUOffset + chromaOffset;
    chromaV += converterCopy->chromaVOffset + chromaOffset;
    lumaPitch *= 2;
    for (row = 0; row < lastRow - firstRow; row += 2) {
        src0 = source;
        src1 = source + converterCopy->sourcePitch;
        luma0 = luma;
        luma1 = converterCopy->lumaPitch + luma;
        u = chromaU;
        v = chromaV;
        for (x = 0; x < converterCopy->width; x += 8) {
            sample = src0[0];
            u[1] = sample;
            u[0] = sample;
            luma0[0] = src0[1];
            sample = src0[2];
            v[1] = sample;
            v[0] = sample;
            luma0[1] = src0[3];
            sample = src0[4];
            u[3] = sample;
            u[2] = sample;
            luma0[2] = src0[5];
            sample = src0[6];
            v[3] = sample;
            v[2] = sample;
            luma0[3] = src0[7];
            luma0[4] = src0[8];
            luma0[5] = src0[9];
            luma0[6] = src0[10];
            luma0[7] = src0[11];
            luma1[0] = src1[1];
            luma1[1] = src1[3];
            luma1[2] = src1[5];
            luma1[3] = src1[7];
            luma1[4] = src1[8];
            luma1[5] = src1[9];
            luma1[6] = src1[10];
            luma1[7] = src1[11];
            src0 += 12;
            src1 += 12;
            luma0 += 8;
            luma1 += 8;
            u += 4;
            v += 4;
        }
        luma += lumaPitch;
        source += rowConverter->sourceRowStep;
        chromaU += chromaPitch;
        chromaV += chromaPitch;
    }
}
