typedef struct Coder_82F1B020 {
    char pad0[0x4e14];
    void *tables[12];    /* 0x4e14 */
    int longTableIndex;  /* 0x4e44 */
    int shortTableIndex; /* 0x4e48 */
    int f4e4c;           /* 0x4e4c */
    void *dcTableShort;  /* 0x4e50 */
    void *dcTableLong;   /* 0x4e54 */
    char pad4e58[0x2144];
    int interShortBits; /* 0x6f9c */
    int interLongBits;  /* 0x6fa0 */
    int intraShortBits; /* 0x6fa4 */
    int intraLongBits;  /* 0x6fa8 */
} Coder_82F1B020;

extern int fn_82F2A8A8(Coder_82F1B020 *coder, int second, int first, void *table, int *stateA, int *stateB);
extern int fn_82F2A9C8(Coder_82F1B020 *coder, int second, int first, void *table, int *stateA, int *stateB);
extern int fn_82F2AC28(Coder_82F1B020 *coder, int value, void *table, int escape, int arg);

void fn_82F1B020(Coder_82F1B020 *coder, short *values, short *count, int arg, int mode, int intra)
{
    int bits;
    int stateB;
    int stateA;
    int i;

    i = 0;
    stateA = 0;
    stateB = 0;
    if (intra == 0) {
        bits = 0;
        for (i = 0; i < *count - 2; i += 2) {
            bits += fn_82F2A8A8(coder, values[i + 1], values[i], coder->tables[coder->longTableIndex],
                                &stateA, &stateB);
        }
        bits += fn_82F2A9C8(coder, values[i + 1], values[i], coder->tables[coder->longTableIndex + 3],
                            &stateA, &stateB);
        if (mode < 4) {
            coder->interShortBits += bits;
        } else {
            coder->interLongBits += bits;
        }
    } else if (mode < 4) {
        bits = fn_82F2AC28(coder, values[0], coder->dcTableShort, 0x77, arg);
        if (*count > 2) {
            for (i = 2; i < *count - 2; i += 2) {
                short second = values[i + 1];
                bits += fn_82F2A8A8(coder, second, values[i], coder->tables[coder->shortTableIndex + 6],
                                    &stateA, &stateB);
            }
            bits += fn_82F2A8A8(coder, values[i + 1], values[i], coder->tables[coder->shortTableIndex + 9],
                                &stateA, &stateB);
        }
        coder->intraShortBits += bits;
    } else {
        bits = fn_82F2AC28(coder, values[0], coder->dcTableLong, 0x77, arg);
        if (*count > 2) {
            for (i = 2; i < *count - 2; i += 2) {
                bits += fn_82F2A8A8(coder, values[i + 1], values[i], coder->tables[coder->longTableIndex],
                                    &stateA, &stateB);
            }
            bits += fn_82F2A8A8(coder, values[i + 1], values[i], coder->tables[coder->longTableIndex + 3],
                                &stateA, &stateB);
        }
        coder->intraLongBits += bits;
    }
}
