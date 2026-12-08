typedef struct Encoder_82F1A8D0 {
    unsigned char pad0000[0x2030];
    int *scanOrder; /* 0x2030 */
} Encoder_82F1A8D0;

void fn_82F1A7E0(Encoder_82F1A8D0 *encoder, int block, int macroblock, int x);

int fn_82F1A8D0(Encoder_82F1A8D0 *encoder, int macroblock, int x, int unused,
                short (*coefficients)[6][128], short (*counts)[6], int budget)
{
    int *scan;
    short *count;
    short *block;
    int removed;
    int blockIndex;
    int quota;
    int changed;
    int k;
    int *position;

    if (budget == 0) {
        return 0;
    }
    scan = encoder->scanOrder;
    removed = 0;
    block = coefficients[macroblock][0];
    count = counts[macroblock];
    for (blockIndex = 0; blockIndex < 6; blockIndex++) {
        if (budget <= 0) {
            break;
        }
        quota = budget / (6 - blockIndex) + (budget % (6 - blockIndex) != 0);
        changed = 0;
        position = &scan[63];
        for (k = 63; k > 2; k--) {
            if (quota == 0 || *count <= 4) {
                break;
            }
            if (block[*position] != 0 && *position > 7 && (*position & 7) != 0) {
                block[*position] = 0;
                removed++;
                *count -= 2;
                quota--;
                budget--;
                changed = 1;
            }
            position--;
        }
        if (changed) {
            fn_82F1A7E0(encoder, blockIndex, macroblock, x);
        }
        block += 128;
        count++;
    }
    return removed;
}
