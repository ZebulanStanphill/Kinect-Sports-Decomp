typedef struct Quant_82F079D8 {
    int step;   /* 0x00 */
    int offset; /* 0x04 */
    unsigned char pad08[0x34 - 0x08];
} Quant_82F079D8;

typedef struct Encoder_82F079D8 {
    unsigned char pad0000[0x588];
    int noiseScale;              /* 0x588 */
    unsigned char pad058c[0x4e14 - 0x58c];
    int *tables[12];             /* 0x4e14 */
    int tableIndex;              /* 0x4e44 */
    unsigned char pad4e48[0x6d24 - 0x4e48];
    Quant_82F079D8 *quant;       /* 0x6d24 */
} Encoder_82F079D8;

int fn_82F2A9C8(Encoder_82F079D8 *encoder, int run, int level, int *table, int *bits, int *escape);

void fn_82F079D8(Encoder_82F079D8 *encoder, short *pairs, short *pairCount, int *distortion,
                 short *coefficients, int *positions, int band, unsigned int enabled)
{
    Quant_82F079D8 *quant;
    int total;
    int step;
    int offset;
    int bits;
    int escape;
    int position;
    int i;
    int count;
    int cost;
    int value;
    int level;
    int reconstructed;
    int error;
    int zero;
    int quantStep;

    if (enabled == 0) {
        return;
    }
    quant = &encoder->quant[band];
    quantStep = quant->step;
    count = *pairCount;
    total = *distortion;
    zero = 0;
    bits = zero;
    escape = zero;
    step = quantStep;
    position = zero;
    offset = quant->offset;
    for (i = 0; i < *pairCount - 2; i += 2) {
        position += pairs[i + 1] + 1;
    }
    if (count >= 2) {
        int *table;

        position += pairs[count - 1];
        table = encoder->tables[encoder->tableIndex];
        cost = fn_82F2A9C8(encoder, pairs[count - 1], pairs[count - 2], table,
                           &bits, &escape);
        value = coefficients[positions[position]];
        if (value >= 0) {
            level = pairs[*pairCount - 2];
            reconstructed = level * step + offset;
        } else {
            level = pairs[*pairCount - 2];
            reconstructed = level * step - offset;
        }
        error = value - (reconstructed << 4);
        if ((encoder->noiseScale * encoder->noiseScale * cost << 8) - value * value + error * error > 0) {
            pairs[*pairCount - 1] = (short)zero;
            total -= error * error;
            total += value * value;
            pairs[*pairCount - 2] = (short)zero;
            *pairCount -= 2;
        }
    }
    *distortion = total;
}
