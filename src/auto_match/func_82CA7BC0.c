typedef struct Reader_82CA7BC0 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82CA7BC0;

typedef struct HuffTable_82CA7BC0 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82CA7BC0;

typedef struct Macroblock_82CA7BC0 {
    unsigned int skip : 1;
    unsigned int pad30 : 7;
    unsigned int acPred : 2;
    unsigned int pad21 : 4;
    unsigned int overlap : 1;
    unsigned int pad16 : 5;
    unsigned int fieldTx : 1;
    unsigned int pad10 : 6;
    unsigned int transform : 2;
    unsigned int pad02 : 3;
    unsigned char quant; /* 0x04 */
    unsigned char pad05[9];
    unsigned char pattern[6]; /* 0x0e */
    unsigned char pad14[4];
} Macroblock_82CA7BC0;

typedef struct Decoder_82CA7BC0 {
    unsigned char pad00[0x54];
    Reader_82CA7BC0 *reader; /* 0x54 */
    unsigned char pad58[0xf8 - 0x58];
    int pquant;    /* 0xf8 */
    int halfQuant; /* 0xfc */
    unsigned char pad100[0x11c - 0x100];
    int useDquant; /* 0x11c */
    unsigned char pad120[0x18c - 0x120];
    int acPredEnabled; /* 0x18c */
    unsigned char pad190[0x848 - 0x190];
    HuffTable_82CA7BC0 cbpTable; /* 0x848 */
    unsigned char pad854[0xbbc - 0x854];
    int frameFlags; /* 0xbbc */
    unsigned char padBC0[0x3cb0 - 0xbc0];
    int profile; /* 0x3cb0 */
    unsigned char pad3CB4[0x50e4 - 0x3cb4];
    int fixedTransform; /* 0x50e4 */
    unsigned char pad50E8[0x5118 - 0x50e8];
    int quantPresent; /* 0x5118 */
    unsigned char pad511C[0x548c - 0x511c];
    int fieldTxRaw; /* 0x548c */
} Decoder_82CA7BC0;

extern void fn_82CBDE30(Decoder_82CA7BC0 *dec, Macroblock_82CA7BC0 *mb, int hasLeft, int row);
extern int fn_82CA6780(Decoder_82CA7BC0 *dec, Macroblock_82CA7BC0 *mb);
extern void fn_82C4E5E8(Reader_82CA7BC0 *reader);
extern unsigned int fn_82C4E3B0(Reader_82CA7BC0 *reader);
extern void fn_82C4E470(Reader_82CA7BC0 *reader, unsigned int count);

static __forceinline int ReadBits(Reader_82CA7BC0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
        return 0;
    }

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline int DecodeVlc(Reader_82CA7BC0 *reader, HuffTable_82CA7BC0 *table)
{
    short *entries;
    int entry;

    if (table == 0) {
        reader->status = 3;
        return 0;
    }

    entries = table->entries;
    entry = entries[reader->cache >> (64U - table->bits)];
    if (entry >= 0) {
        unsigned int len = entry & 0xf;
        int avail = reader->available;
        reader->cache <<= len;
        reader->available = avail - len;
        if (avail < (int)len) {
            do {
                unsigned char *p = reader->cur;
                if (p < reader->end - 4) {
                    unsigned __int64 v;
                    int c;

                    v = ((unsigned __int64)p[0] << 8) + p[1];
                    v = (v << 8) + p[2];
                    v = (v << 8) + p[3];
                    v = (v << 8) + p[4];
                    v = (v << 8) + p[5];
                    c = reader->available;
                    reader->cache = (v << -c) + reader->cache;
                    reader->available = c + 0x30;
                    reader->cur = p + 6;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        entry >>= 4;
    } else {
        fn_82C4E470(reader, table->bits);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
    }
    return entry;
}

int fn_82CA7BC0(Decoder_82CA7BC0 *dec, Macroblock_82CA7BC0 *mb, int hasLeft, int row)
{
    int cbp;
    int i;

    cbp = DecodeVlc(dec->reader, &dec->cbpTable);
    if (cbp < 0 || cbp > 63) {
        return 1;
    }
    if (dec->reader->status != 0) {
        return 1;
    }

    mb->pattern[0] = (cbp >> 5) & 1;
    mb->pattern[1] = (cbp >> 4) & 1;
    mb->pattern[2] = (cbp >> 3) & 1;
    mb->pattern[3] = (cbp >> 2) & 1;
    mb->pattern[4] = (cbp >> 1) & 1;
    mb->pattern[5] = cbp & 1;
    fn_82CBDE30(dec, mb, hasLeft, row);

    if (dec->profile != 7 || dec->fixedTransform == 0) {
        mb->transform = (unsigned char)ReadBits(dec->reader, 1);
    }
    if (dec->reader->status != 0) {
        return 1;
    }

    mb->skip = 0;
    mb->acPred = 0;
    mb->overlap = 0;
    cbp = 0;
    for (i = 0; i < 6; i++) {
        cbp = (cbp << 1) | mb->pattern[i];
    }
    if (dec->acPredEnabled != 0 && cbp != 0) {
        int acPred = ReadBits(dec->reader, 1);
        if (acPred != 0) {
            acPred += ReadBits(dec->reader, 1);
        }
        mb->acPred = acPred;
    }

    if ((dec->frameFlags & 4) != 0 && dec->fieldTxRaw == 0) {
        mb->fieldTx = ReadBits(dec->reader, 1) != 0;
    }

    if (dec->quantPresent != 0) {
        mb->quant = dec->pquant * 2 + dec->halfQuant - 1;
        if (dec->useDquant != 0 && fn_82CA6780(dec, mb) != 0) {
            return 1;
        }
    }
    return 0;
}
