typedef struct Code_82C8BB60 {
    unsigned int unused : 7;
    unsigned int odd : 1;
    unsigned int highMask : 8;
    unsigned int lowMask : 8;
    unsigned int highBits : 4;
    unsigned int lowBits : 4;
} Code_82C8BB60;

typedef struct Table_82C8BB60 {
    int lowSigned;            /* 0x00 */
    Code_82C8BB60 codes[125]; /* 0x04: the codes of the values 2..126 */
} Table_82C8BB60;

typedef struct Codec_82C8BB60 {
    char pad0000[0x178];
    Table_82C8BB60 *tables; /* 0x178 */
    char pad017C[0x4f54];
    int tableIndex; /* 0x50d0 */
    char pad50D4[0x3d0];
    int lowSigned;  /* 0x54a4 */
    int highSigned; /* 0x54a8 */
} Codec_82C8BB60;

static __forceinline Code_82C8BB60 MakeCode(int value, int lowSigned, int highSigned)
{
    Code_82C8BB60 code;
    int low = value % 9;
    int high;
    int half;
    int lowBits;
    int lowMask;
    int highBits;
    int highMask;

    if (low != 0) {
        lowBits = low + lowSigned;
        lowMask = (1 << (low + lowSigned - 1)) - lowSigned;
    } else {
        lowBits = 0;
        lowMask = 0;
    }
    high = value / 9;
    half = high >> 1;
    if (half != 0) {
        highBits = (high + highSigned * 2) >> 1;
        highMask = (1 << (half + highSigned - 1)) - highSigned;
    } else {
        highBits = 0;
        highMask = 0;
    }
    code.unused = 0;
    code.odd = high;
    code.highMask = highMask;
    code.lowMask = lowMask;
    code.highBits = highBits;
    code.lowBits = lowBits;
    return code;
}

void fn_82C8BB60(Codec_82C8BB60 *codec)
{
    int lowSigned = codec->lowSigned != 0;
    int highSigned = codec->highSigned != 0;
    Table_82C8BB60 *table = &codec->tables[codec->tableIndex];
    int i;

    table->lowSigned = lowSigned;
    for (i = 0; i < 125; i++) {
        table->codes[i] = MakeCode(i + 2, lowSigned, highSigned);
    }
}
