#include <string.h>

typedef struct Reader_82CA6910 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int error;              /* 0x14 */
} Reader_82CA6910;

typedef struct HuffTable_82CA6910 {
    short *lut;         /* 0x00 */
    int pad04;          /* 0x04 */
    unsigned char bits; /* 0x08 */
} HuffTable_82CA6910;

typedef union MvData_82CA6910 {
    unsigned int raw;

    struct {
        unsigned int pad0 : 28;
        unsigned int bCbp : 1;
        unsigned int bIntra : 1;
        unsigned int hybridPred : 2;
    } f;
} MvData_82CA6910;

typedef struct MB_82CA6910 {
    unsigned int bSkip : 1;
    unsigned int bIntra : 1;
    unsigned int pad2 : 1;
    unsigned int bTtmbFlag : 1;
    unsigned int bBit4 : 1;
    unsigned int ttmbType : 3;
    unsigned int subblkpat : 2;
    unsigned int ttmbSub : 2;
    unsigned int pad12 : 2;
    unsigned int bBit14 : 1;
    unsigned int pad15 : 6;
    unsigned int mvMode : 3;
    unsigned int pad24 : 3;
    unsigned int acPred : 2;
    unsigned int pad29 : 3;
    unsigned char quant; /* 0x04 */
    unsigned char pad05[0x09];
    unsigned char cbp[6]; /* 0x0e */
    unsigned char pad14[4];
} MB_82CA6910;

typedef struct Decoder_82CA6910 {
    unsigned char pad0000[0x54];
    Reader_82CA6910 *reader; /* 0x0054 */
    unsigned char pad0058[0x88 - 0x58];
    int f_88; /* 0x0088 */
    unsigned char pad008C[0xf8 - 0x8c];
    int f_f8; /* 0x00f8 */
    int f_fc; /* 0x00fc */
    unsigned char pad0100[0x11c - 0x100];
    int f_11c; /* 0x011c */
    unsigned char pad0120[0x14c - 0x120];
    int f_14c; /* 0x014c */
    unsigned char pad0150[0x15c - 0x150];
    int f_15c;              /* 0x015c */
    int f_160;              /* 0x0160 */
    MvData_82CA6910 *f_164; /* 0x0164 */
    unsigned char pad0168[0x18c - 0x168];
    int f_18c; /* 0x018c */
    unsigned char pad0190[0x6f0 - 0x190];
    unsigned short *f_6f0; /* 0x06f0 */
    unsigned short *f_6f4; /* 0x06f4 */
    unsigned char pad06F8[0x860 - 0x6f8];
    HuffTable_82CA6910 *f_860; /* 0x0860 */
    unsigned char pad0864[0x94c - 0x864];
    void *f_94c; /* 0x094c */
    unsigned char pad0950[0x9d8 - 0x950];
    HuffTable_82CA6910 *f_9d8; /* 0x09d8 */
    unsigned char pad09DC[0x5720 - 0x9dc];
    int f_5720; /* 0x5720 */
    unsigned char pad5724[0x5744 - 0x5724];
    int f_5744; /* 0x5744 */
} Decoder_82CA6910;

extern void fn_82C4E5E8(Reader_82CA6910 *reader);
extern unsigned int fn_82C4E3B0(Reader_82CA6910 *reader);
extern void fn_82C4E470(Reader_82CA6910 *reader, int count);
extern int fn_82CBCA98(Decoder_82CA6910 *decoder, int bx, int by, int flag, int *predX, int *predY);
extern int fn_82C93630(Decoder_82CA6910 *decoder, int bx, int by, MvData_82CA6910 *mv, int flag);
extern void fn_82C7D7D8(Decoder_82CA6910 *decoder, void *table, MvData_82CA6910 *mv);
extern void fn_82CBC490(Decoder_82CA6910 *decoder, void *table, int arg, MvData_82CA6910 *mv);
extern int fn_82CA6780(Decoder_82CA6910 *decoder, MB_82CA6910 *mb);
extern int fn_82C94F68(Decoder_82CA6910 *decoder, int bx, int by);
extern int fn_82C94FF8(Decoder_82CA6910 *decoder, int mbX, int mbY);
extern const unsigned int lbl_820FDEF0[2][16];

static __forceinline unsigned int GetBit(Reader_82CA6910 *reader)
{
    unsigned __int64 cache = reader->cache;
    unsigned int bit = (unsigned int)(cache >> 63);
    reader->cache = cache << 1;
    if (--reader->available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int GetHuffman(Reader_82CA6910 *reader, HuffTable_82CA6910 *table)
{
    int entry;
    short *lut;
    unsigned char bits;

    if (table == 0) {
        reader->error = 3;
        return 0;
    }

    bits = table->bits;
    lut = table->lut;
    entry = lut[reader->cache >> (64u - bits)];
    if (entry >= 0) {
        unsigned int len = (unsigned int)(entry & 0xf);
        int avail = reader->available;
        reader->cache <<= len;
        reader->available = avail - (int)len;
        if (avail < (int)len) {
            unsigned char *p;
        retry:
            p = reader->cur;
            if (p >= reader->end - 4) {
                if (fn_82C4E3B0(reader) == 1) {
                    goto retry;
                }
                goto done_fast;
            }
            {
                unsigned __int64 v = p[0];
                v = (v << 8) + p[1];
                v = (v << 8) + p[2];
                v = (v << 8) + p[3];
                v = (v << 8) + p[4];
                v = (v << 8) + p[5];
                reader->cur = p + 6;
                reader->cache += v << (-reader->available);
                reader->available += 48;
            }
        }
    done_fast:
        entry >>= 4;
    } else {
        fn_82C4E470(reader, bits);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = lut[entry + 0x8000];
        } while (entry < 0);
    }
    return entry;
}

int fn_82CA6910(Decoder_82CA6910 *decoder, MB_82CA6910 *mb, int mbX, int mbY)
{
    MvData_82CA6910 *mvData = decoder->f_164;
    Reader_82CA6910 *reader = decoder->reader;
    int cbp = 0;
    int bSubblkpat = 0;
    int bTtmb = 0;
    unsigned int mvMode;
    int predX;
    int predY;
    unsigned char quant;

    quant = (unsigned char)(decoder->f_f8 * 2 + decoder->f_fc - 1);
    mb->quant = quant;
    if (quant < 1 || quant > 62) {
        return 1;
    }

    mb->subblkpat = 0;
    mb->bTtmbFlag = 0;
    mb->bBit14 = 1;

    if (decoder->f_160 == 0) {
        mb->mvMode = (GetBit(reader) != 0);
    }
    mvMode = mb->mvMode;

    if (decoder->f_15c == 0) {
        mb->bSkip = GetBit(reader);
    }

    if (decoder->f_5744 != 0 && mb->mvMode == 1) {
        if (GetBit(reader) == 0) {
            if (GetBit(reader) != 0) {
                mb->mvMode = 5;
            } else {
                mb->mvMode = 6;
            }
        }
        if (reader->error != 0) {
            return 1;
        }
    }

    if (mb->bSkip != 0) {
        memset(mb->cbp, 0, 6);
        if (mvMode == 0) {
            mvData[0].raw = 0;
            if (fn_82CBCA98(decoder, mbX << 1, mbY << 1, 1, &predX, &predY) != 0) {
                mvData[0].f.hybridPred = ((signed char)GetBit(reader)) + 1;
            } else {
                mvData[0].f.hybridPred = 0;
            }
        } else {
            int bxBase = mbX << 1;
            if (mb->mvMode == 5) {
                int i;
                memset(decoder->f_164, 0, 16);
                for (i = 0; i < 4; i += 2) {
                    int bx = bxBase + (i & 1);
                    int by = (mbY << 1) + (i >> 1);
                    int idx = (decoder->f_88 * by) * 2 + bx;
                    if (fn_82CBCA98(decoder, bx, by, 0, &predX, &predY) != 0) {
                        decoder->f_164[i].f.hybridPred = ((signed char)GetBit(reader)) + 1;
                    }
                    fn_82C93630(decoder, bx, by, &decoder->f_164[i], 0);
                    decoder->f_6f0[idx + 1] = decoder->f_6f0[idx];
                    decoder->f_6f4[idx + 1] = decoder->f_6f4[idx];
                }
            } else if (mb->mvMode == 6) {
                int i;
                memset(decoder->f_164, 0, 16);
                for (i = 0; i < 2; i++) {
                    int bx = bxBase + (i & 1);
                    int by = (mbY << 1) + (i >> 1);
                    int idx = (decoder->f_88 * by) * 2 + bx;
                    if (fn_82CBCA98(decoder, bx, by, 0, &predX, &predY) != 0) {
                        decoder->f_164[i].f.hybridPred = ((signed char)GetBit(reader)) + 1;
                    }
                    fn_82C93630(decoder, bx, by, &decoder->f_164[i], 0);
                    decoder->f_6f0[idx + decoder->f_88 * 2] = decoder->f_6f0[idx];
                    decoder->f_6f4[idx + decoder->f_88 * 2] = decoder->f_6f4[idx];
                }
            } else {
                int i;
                memset(mvData, 0, 16);
                for (i = 0; i < 4; i++) {
                    int bx = bxBase + (i & 1);
                    int by = (mbY << 1) + (i >> 1);
                    if (fn_82CBCA98(decoder, bx, by, 0, &predX, &predY) != 0) {
                        mvData[i].f.hybridPred = ((signed char)GetBit(reader)) + 1;
                    } else {
                        mvData[i].f.hybridPred = 0;
                    }
                    fn_82C93630(decoder, bx, by, &mvData[i], 0);
                }
            }
        }
    } else {
        int bNeedCbp = 1;
        if (mvMode == 0) {
            if (decoder->f_5720 != 0) {
                fn_82C7D7D8(decoder, decoder->f_94c, decoder->f_164);
                if (reader->error != 0) {
                    return 1;
                }
            } else {
                fn_82CBC490(decoder, decoder->f_94c, 8, mvData);
            }
            mvData[0].f.hybridPred = 0;
            if (fn_82CBCA98(decoder, mbX << 1, mbY << 1, 1, &predX, &predY) != 0 && !mvData[0].f.bIntra) {
                mvData[0].f.hybridPred = ((signed char)GetBit(reader)) + 1;
            }
            if (!mvData[0].f.bCbp) {
                mb->bIntra = 1;
                if (decoder->f_11c != 0 && mvData[0].f.bIntra) {
                    if (fn_82CA6780(decoder, mb) != 0) {
                        return 1;
                    }
                }
                if (mvData[0].f.bIntra) {
                    mb->acPred = (unsigned char)GetBit(reader);
                }
                bNeedCbp = 0;
            } else {
                bSubblkpat = decoder->f_18c;
                bTtmb = (decoder->f_14c != 0 && !mvData[0].f.bIntra);
                if (mvData[0].f.bIntra) {
                    mb->acPred = (unsigned char)GetBit(reader);
                }
            }
        }

        if (bNeedCbp != 0) {
            cbp = GetHuffman(reader, decoder->f_860);
            if (reader->error != 0) {
                return 1;
            }
            if (decoder->f_11c != 0 && mvMode == 0) {
                if (fn_82CA6780(decoder, mb) != 0) {
                    return 1;
                }
            }
            mb->bIntra = 0;

            if (mvMode == 1) {
                int blockCbp = cbp & 0x30;
                int intraMask = 0;
                int intraCount = 0;
                int anyIntra = 0;
                int hasAny;
                int i;
                for (i = 0; i < 4; i++) {
                    int bx;
                    int by;
                    int isIntra;
                    if (cbp & (1 << i)) {
                        if (decoder->f_5720 != 0) {
                            fn_82C7D7D8(decoder, decoder->f_94c, &decoder->f_164[i]);
                            if (reader->error != 0) {
                                return 1;
                            }
                        } else {
                            fn_82CBC490(decoder, decoder->f_94c, 8, &mvData[i]);
                        }
                    } else {
                        mvData[i].raw = 0;
                    }
                    mvData[i].f.hybridPred = 0;
                    by = (mbY << 1) + (i >> 1);
                    bx = (mbX << 1) + (i & 1);
                    if (fn_82CBCA98(decoder, bx, by, 0, &predX, &predY) != 0 && !mvData[i].f.bIntra) {
                        mvData[i].f.hybridPred = ((signed char)GetBit(reader)) + 1;
                    }
                    isIntra = fn_82C93630(decoder, bx, by, &mvData[i], 0);
                    if (isIntra != 0) {
                        anyIntra |= fn_82C94F68(decoder, bx, by);
                    }
                    intraCount += isIntra;
                    intraMask |= (isIntra << i);
                    blockCbp |= (mvData[i].f.bCbp << i);
                }
                intraMask |= (intraCount >= 3) ? 0x30 : 0;
                bSubblkpat = (decoder->f_18c != 0 && blockCbp != 0);
                bTtmb = (decoder->f_14c != 0 && (blockCbp & ~intraMask) != 0);
                if (blockCbp != 0 || intraCount != 0) {
                    hasAny = 1;
                } else {
                    hasAny = 0;
                }
                if (intraCount > 2) {
                    anyIntra |= fn_82C94FF8(decoder, mbX, mbY);
                }
                cbp = blockCbp;
                if (decoder->f_11c != 0 && hasAny != 0) {
                    if (fn_82CA6780(decoder, mb) != 0) {
                        return 1;
                    }
                }
                if (anyIntra != 0) {
                    mb->acPred = (unsigned char)GetBit(reader);
                }
            } else if (mb->mvMode == 5) {
                int blockCbp = cbp & 0x3a;
                int intraMask = 0;
                int hasAny;
                int i;
                memset(decoder->f_164, 0, 16);
                for (i = 0; i < 4; i += 2) {
                    int bx = (mbX << 1) + (i & 1);
                    int by = (mbY << 1) + (i >> 1);
                    int idx = (by * decoder->f_88) * 2 + bx;
                    int isIntra;
                    if (cbp & (1 << i)) {
                        if (decoder->f_5720 != 0) {
                            fn_82C7D7D8(decoder, decoder->f_94c, &decoder->f_164[i]);
                        } else {
                            fn_82CBC490(decoder, decoder->f_94c, 8, &decoder->f_164[i]);
                        }
                        if (reader->error != 0) {
                            return 1;
                        }
                    }
                    if (fn_82CBCA98(decoder, bx, by, 0, &predX, &predY) != 0 && !decoder->f_164[i].f.bIntra) {
                        decoder->f_164[i].f.hybridPred = ((signed char)GetBit(reader)) + 1;
                    }
                    isIntra = fn_82C93630(decoder, bx, by, &decoder->f_164[i], 0);
                    decoder->f_6f0[idx + 1] = decoder->f_6f0[idx];
                    decoder->f_6f4[idx + 1] = decoder->f_6f4[idx];
                    if (isIntra != 0) {
                        intraMask |= (3 << i);
                        decoder->f_164[i + 1].f.bIntra = 1;
                    }
                    blockCbp |= (decoder->f_164[i].f.bCbp << i);
                }
                if (intraMask == 0xf) {
                    intraMask = 0x3f;
                }
                bTtmb = (decoder->f_14c != 0 && (blockCbp & ~intraMask) != 0);
                hasAny = (blockCbp != 0 || intraMask != 0);
                cbp = blockCbp;
                if (decoder->f_11c != 0 && hasAny != 0) {
                    if (fn_82CA6780(decoder, mb) != 0) {
                        return -100;
                    }
                }
                if (intraMask != 0) {
                    mb->acPred = (unsigned char)GetBit(reader);
                }
                goto do_ttmb;
            } else if (mb->mvMode == 6) {
                int blockCbp = cbp & 0x3c;
                int intraMask = 0;
                int hasAny;
                int i;
                memset(decoder->f_164, 0, 16);
                for (i = 0; i < 2; i++) {
                    int bx = (mbX << 1) + (i & 1);
                    int by = (mbY << 1) + (i >> 1);
                    int idx = (by * decoder->f_88) * 2 + bx;
                    int isIntra;
                    if (cbp & (1 << i)) {
                        if (decoder->f_5720 != 0) {
                            fn_82C7D7D8(decoder, decoder->f_94c, &decoder->f_164[i]);
                        } else {
                            fn_82CBC490(decoder, decoder->f_94c, 8, &decoder->f_164[i]);
                        }
                        if (reader->error != 0) {
                            return 1;
                        }
                    }
                    if (fn_82CBCA98(decoder, bx, by, 0, &predX, &predY) != 0 && !decoder->f_164[i].f.bIntra) {
                        decoder->f_164[i].f.hybridPred = ((signed char)GetBit(reader)) + 1;
                    }
                    isIntra = fn_82C93630(decoder, bx, by, &decoder->f_164[i], 0);
                    decoder->f_6f0[decoder->f_88 * 2 + idx] = decoder->f_6f0[idx];
                    decoder->f_6f4[decoder->f_88 * 2 + idx] = decoder->f_6f4[idx];
                    if (isIntra != 0) {
                        intraMask |= (5 << i);
                        decoder->f_164[i + 2].f.bIntra = 1;
                    }
                    blockCbp |= (decoder->f_164[i].f.bCbp << i);
                }
                if (intraMask == 0xf) {
                    intraMask = 0x3f;
                }
                bTtmb = (decoder->f_14c != 0 && (blockCbp & ~intraMask) != 0);
                hasAny = (blockCbp != 0 || intraMask != 0);
                cbp = blockCbp;
                if (decoder->f_11c != 0 && hasAny != 0) {
                    if (fn_82CA6780(decoder, mb) != 0) {
                        return -100;
                    }
                }
                if (intraMask != 0) {
                    mb->acPred = (unsigned char)GetBit(reader);
                }
                goto do_ttmb;
            }

            if (bSubblkpat != 0) {
                int v = GetBit(reader);
                if (v != 0) {
                    v += GetBit(reader);
                }
                mb->subblkpat = v;
            }

        do_ttmb:
            if (bTtmb != 0) {
                int ttmb = GetHuffman(reader, decoder->f_9d8);
                if (reader->error != 0) {
                    return 1;
                }
                if ((unsigned int)ttmb > 15) {
                    return 1;
                }
                mb->bTtmbFlag = (ttmb < 8);
                mb->ttmbType = lbl_820FDEF0[0][ttmb];
                mb->ttmbSub = lbl_820FDEF0[1][ttmb];
                mb->bBit4 = 0;
            }
        }
        mb->cbp[0] = (unsigned char)(cbp & 1);
        cbp >>= 1;
        mb->cbp[1] = (unsigned char)(cbp & 1);
        cbp >>= 1;
        mb->cbp[2] = (unsigned char)(cbp & 1);
        cbp >>= 1;
        mb->cbp[3] = (unsigned char)(cbp & 1);
        cbp >>= 1;
        mb->cbp[4] = (unsigned char)(cbp & 1);
        cbp >>= 1;
        mb->cbp[5] = (unsigned char)(cbp & 1);
    }

    if (mvMode == 0) {
        unsigned short *p0;
        unsigned short *p1;
        unsigned short v0;
        unsigned short v1;
        int stride;
        int off;
        fn_82C93630(decoder, mbX << 1, mbY << 1, mvData, 1);
        stride = decoder->f_88 << 1;
        off = (stride * mbY + mbX) << 1;
        p0 = decoder->f_6f0 + off;
        p1 = decoder->f_6f4 + off;
        v0 = p0[0];
        v1 = p1[0];
        p0++;
        p1++;
        *p0 = v0;
        *p1 = v1;
        p0 += stride;
        p1 += stride;
        *p0 = v0;
        *p1 = v1;
        p0[-1] = v0;
        p1[-1] = v1;
    }

    return (reader->error != 0);
}
