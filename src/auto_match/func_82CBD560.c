typedef struct Reader_82CBD560 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82CBD560;

typedef struct HuffTable_82CBD560 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82CBD560;

typedef struct AcTable_82CBD560 {
    HuffTable_82CBD560 *huff; /* 0x00 */
    int escapeCode;           /* 0x04 */
    unsigned int maxNonLast;  /* 0x08 */
    unsigned char pad0C[0x10];
    signed char *levelTab; /* 0x1c */
    unsigned char *runTab; /* 0x20 */
} AcTable_82CBD560;

typedef struct Decoder_82CBD560 {
    unsigned char pad00[0x54];
    Reader_82CBD560 *reader; /* 0x54 */
    unsigned char pad58[0xe4];
    int step; /* 0x13c */
    int bias; /* 0x140 */
    unsigned char pad144[0x5a0];
    int *coeffs; /* 0x6e4 */
} Decoder_82CBD560;

extern unsigned int fn_82C4E3B0(Reader_82CBD560 *reader);
extern void fn_82C4E470(Reader_82CBD560 *reader, unsigned int count);
extern unsigned int fn_82CBCC78(Decoder_82CBD560 *d, AcTable_82CBD560 *tab, short *acPred,
                                unsigned char *scan, int sign, unsigned int *idx);

int fn_82CBD560(Decoder_82CBD560 *d, AcTable_82CBD560 **pTab, int hasAc, short *acPred,
                unsigned char *scan)
{
    AcTable_82CBD560 *tab = *pTab;
    int step = d->step;
    int bias = d->bias;
    Reader_82CBD560 *reader = d->reader;
    unsigned int limit = tab->maxNonLast + 1;
    HuffTable_82CBD560 *huff = tab->huff;
    signed char *levelTab = tab->levelTab;
    unsigned char *runTab = tab->runTab;
    int escapeCode = tab->escapeCode;
    unsigned int idx = 1;
    unsigned int escapeIdx;
    int signMask;
    unsigned char k;

    if (hasAc != 0) {
        int sym;
        {
            unsigned char symByte;
            unsigned char run;
            unsigned int pos;
            int z;
            int level;
            do {

            do {
                if (huff == 0) {
                    reader->status = 3;
                    sym = -1;
                } else {
                    short *entries = huff->entries;
                    int entry = entries[reader->cache >> (64U - huff->bits)];
                    if (entry >= 0) {
                        unsigned int len = entry & 0xf;
                        unsigned __int64 shifted = reader->cache << len;
                        int avail;
                        signMask = (int)((__int64)shifted >> 63);
                        avail = reader->available - len - 1;
                        reader->available = avail;
                        reader->cache = shifted << 1;
                        if (avail < 0) {
                            do {
                                unsigned char *p = reader->cur;
                                if (p < reader->end - 4) {
                                    unsigned __int64 v = p[0];
                                    int c;

                                    v = (v << 8) + p[1];
                                    v = (v << 8) + p[2];
                                    v = (v << 8) + p[3];
                                    v = (v << 8) + p[4];
                                    v = (v << 8) + p[5];
                                    c = reader->available;
                                    reader->cur = p + 6;
                                    reader->available = c + 0x30;
                                    reader->cache = (v << -c) + reader->cache;
                                    break;
                                }
                            } while (fn_82C4E3B0(reader) == 1);
                        }
                        sym = entry >> 4;
                    } else {
                        fn_82C4E470(reader, huff->bits);
                        do {
                            entry += (int)(reader->cache >> 63);
                            fn_82C4E470(reader, 1);
                            entry = entries[entry + 0x8000];
                        } while (entry < 0);
                        signMask = (int)((__int64)reader->cache >> 63);
                        fn_82C4E470(reader, 1);
                        sym = entry;
                    }
                }

                symByte = (unsigned char)sym;
                run = runTab[symByte];
                level = (levelTab[symByte] ^ signMask) - signMask;
                pos = run + idx;
                z = scan[pos];
                if (z < 8) {
                    acPred[z] += (short)level;
                } else if ((z & 7) == 0) {
                    acPred[(z >> 3) + 8] += (short)level;
                } else if (level > 0) {
                    d->coeffs[z] = level * step + bias;
                } else {
                    d->coeffs[z] = level * step - bias;
                }
                idx = pos + 1;
            } while (((symByte >= limit) | ((int)symByte == escapeCode) | (idx >= 64)) == 0);

            if ((int)symByte != escapeCode) {
                break;
            }
            escapeIdx = idx - run - 1;
            if (z < 8) {
                acPred[z] -= (short)level;
            } else if ((z & 7) == 0) {
                acPred[(z >> 3) + 8] -= (short)level;
            } else {
                d->coeffs[z] = 0;
            }
            sym = fn_82CBCC78(d, tab, acPred, scan, -signMask, &escapeIdx);
            if ((unsigned char)sym >= limit) {
                break;
            }
            idx = escapeIdx;
            } while (1);
        }
    }

    for (k = 1; k < 8; k++) {
        int t = acPred[k];
        int l = acPred[k + 8];
        int ts = t >> 31;
        int ls = l >> 31;
        d->coeffs[k] = (((ts ^ bias) + t * step) - ts) & (t != 0 ? -1 : 0);
        d->coeffs[k * 8] = (((ls ^ bias) + l * step) - ls) & (l != 0 ? -1 : 0);
    }

    return 0;
}
