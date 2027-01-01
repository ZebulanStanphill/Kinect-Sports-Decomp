typedef struct Encoder_82E9AC18 {
    char pad[0x1f8c];
    void (*transform)(short *, int, short *, void *);
    char pad2[0x2010 - 0x1f90];
    void (*quantize)(struct Encoder_82E9AC18 *, short *, short *, short *, int, int *, int, int, int, int,
                     int, int);
    char pad3[0x2048 - 0x2014];
    int quant;
    char pad4[0x2070 - 0x204c];
    int scale;
    char pad5[0x4e14 - 0x2074];
    void *tables[3], *lastTables[3];
    char pad6[0x4e44 - 0x4e2c];
    int index;
    char pad7[0x6f80 - 0x4e48];
    void (*subtract)(const unsigned char *, int, const unsigned char *, int, short *, int, int);
} Encoder_82E9AC18;

typedef struct Rate_82E9AC18 {
    char pad[0x60];
    int value;
} Rate_82E9AC18;

extern unsigned fn_82F2A8A8(void *, unsigned, int, void *, unsigned *, unsigned *);
extern unsigned fn_82F2A9C8(void *, unsigned, int, void *, unsigned *, unsigned *);
#define BLOCK(offset, number)                                                                                \
    do {                                                                                                     \
        e->transform(residual + (offset), width, coeff, scratch);                                            \
        e->quantize(e, pairs, &count, coeff, e->quant, &error, 64, e->scale, rate->value, arg13, arg12,      \
                    number);                                                                                 \
        if (count) {                                                                                         \
            for (i = 0; i < count - 2; i += 2) {                                                             \
                short *p = pairs + i;                                                                        \
                bits += fn_82F2A8A8(e, p[1], p[0], table, &maxRun, &maxLevel);                               \
            }                                                                                                \
            run = pairs[i + 1];                                                                              \
            level = pairs[i];                                                                                \
            bits += fn_82F2A9C8(e, run, level, lastTable, &maxRun, &maxLevel);                               \
            nonzero = 1;                                                                                     \
        }                                                                                                    \
    } while (0)

void fn_82E9AC18(Encoder_82E9AC18 *e, const unsigned char *src, int srcStride, const unsigned char *pred,
                 int predStride, int width, int height, Rate_82E9AC18 *rate, int *outBits, int *outError,
                 int *outNonzero, int arg12, int arg13)
{
    unsigned maxRun = 0, maxLevel = 0;
    void *table = e->tables[e->index], *lastTable = e->lastTables[e->index];
    int error = 0, bits, nonzero, i;
    short level, run;
    short *residual, *coeff;
    void *scratch;
    short count, pairs[128];
    char work[0x3c0], res[0x240], coeffs[0x220];
    bits = 0;
    residual = (short *)(((unsigned)res + 31) & ~31u);
    coeff = (short *)(((unsigned)coeffs + 31) & ~31u);
    nonzero = 0;
    scratch = (void *)(((unsigned)work + 63) & ~63u);
    e->subtract(src, srcStride, pred, predStride, residual, width, height);
    BLOCK(0, 0);
    if (width > 8) {
        BLOCK(8, 1);
        if (height > 8) {
            BLOCK(128, 2);
            BLOCK(136, 3);
        }
    }
    *outBits = bits;
    *outError = error >> 8;
    *outNonzero = nonzero;
}
