typedef struct Reader_82C7E4E8 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82C7E4E8;

typedef struct Tree_82C7E4E8 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82C7E4E8;

typedef struct Macroblock_82C7E4E8 {
    unsigned int flag : 1;
    unsigned int rest : 31;
    int pad[5];
} Macroblock_82C7E4E8;

typedef struct Decoder_82C7E4E8 {
    unsigned char pad0000[0x54];
    Reader_82C7E4E8 *reader; /* 0x0054 */
    unsigned char pad0058[0x88 - 0x58];
    int mbWidth;  /* 0x0088 */
    int mbHeight; /* 0x008c */
    unsigned char pad0090[0x110 - 0x90];
    Macroblock_82C7E4E8 *mbs; /* 0x0110 */
    unsigned char pad0114[0x5748 - 0x114];
    signed char *bitplane; /* 0x5748 */
    Tree_82C7E4E8 vlc;     /* 0x574c */
} Decoder_82C7E4E8;

extern unsigned int fn_82C4E3B0(Reader_82C7E4E8 *reader);
extern void fn_82C4E470(Reader_82C7E4E8 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82C7E4E8 *reader);
extern int fn_82C7D448(Decoder_82C7E4E8 *decoder, signed char *bitplane);

static __forceinline unsigned int ReadBit1(Reader_82C7E4E8 *reader)
{
    unsigned __int64 bits = reader->bits;
    unsigned int bit = (unsigned int)(bits >> 63);
    int remaining = reader->remaining;

    reader->bits = bits << 1;
    remaining--;
    reader->remaining = remaining;
    if (remaining < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_82C7E4E8 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->remaining;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->bits >> (64 - take));
        remaining -= take;
        available -= take;
        reader->remaining = available;
        value += part << remaining;
        reader->bits <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->remaining;
        take = available + 16;
    }

    available -= remaining;
    reader->remaining = available;
    value += (unsigned int)(reader->bits >> (64 - remaining));
    reader->bits <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline void DecodeNorm2(Decoder_82C7E4E8 *decoder, signed char **pbp, int total)
{
    signed char *bp = *pbp;
    int i = total & 1;

    if (i != 0) {
        *bp++ = (signed char)ReadBit1(decoder->reader);
    }
    for (; i < total; i += 2) {
        if (ReadBit1(decoder->reader) != 0) {
            if (ReadBit1(decoder->reader) != 0) {
                *bp++ = 1;
                *bp++ = 1;
            } else if (ReadBit1(decoder->reader) != 0) {
                *bp++ = 0;
                *bp++ = 1;
            } else {
                *bp++ = 1;
                *bp++ = 0;
            }
        } else {
            *bp++ = 0;
            *bp++ = 0;
        }
    }
    *pbp = bp;
}

static __forceinline int DecodeVlc(Reader_82C7E4E8 *reader, const Tree_82C7E4E8 *tree)
{
    const unsigned short *entries;
    unsigned __int64 bits;
    int code;

    if (tree == 0) {
        reader->error = 3;
        return 0;
    }

    entries = tree->entries;
    bits = reader->bits;
    code = (short)entries[(unsigned int)(bits >> (64u - tree->depth))];
    if (code >= 0) {
        int remaining = reader->remaining;
        unsigned int count = code & 15;
        reader->bits = bits << count;
        reader->remaining = remaining - count;
        if (remaining < (int)count) {
            do {
                const unsigned char *next = reader->next;
                if (next < reader->end - 4) {
                    unsigned __int64 bits = (unsigned __int64)next[0] << 8;
                    bits = ((bits + next[1]) << 8) + next[2];
                    bits = ((bits << 8) + next[3]) << 8;
                    bits = ((bits + next[4]) << 8) + next[5];
                    remaining = reader->remaining;
                    reader->bits += bits << -remaining;
                    reader->next = next + 6;
                    reader->remaining = remaining + 48;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        code >>= 4;
    } else {
        fn_82C4E470(reader, tree->depth);
        do {
            code += (unsigned int)(reader->bits >> 63);
            fn_82C4E470(reader, 1);
            code = (short)entries[code + 0x8000];
        } while (code < 0);
    }
    return code;
}

int fn_82C7E4E8(Decoder_82C7E4E8 *decoder)
{
    Macroblock_82C7E4E8 *mbRow = decoder->mbs;
    int invert;
    int isDiff = 0;
    int w2 = (unsigned int)(decoder->mbWidth + 1) >> 1;
    int h2 = (unsigned int)(decoder->mbHeight + 1) >> 1;
    int total = h2 * w2;
    signed char *bp = decoder->bitplane;
    unsigned int imode;
    int x;
    int y;

    invert = ReadBit1(decoder->reader);
    imode = ReadBits(decoder->reader, 2);

    switch (imode) {
    case 0:
    default:
        if (ReadBit1(decoder->reader) != 0) {
            int i = total & 1;
            isDiff = 1;
            if (i != 0) {
                *bp++ = (signed char)ReadBit1(decoder->reader);
            }
            for (; i < total; i += 2) {
                if (ReadBit1(decoder->reader) != 0) {
                    if (ReadBit1(decoder->reader) != 0) {
                        *bp++ = 1;
                        *bp++ = 1;
                    } else if (ReadBit1(decoder->reader) != 0) {
                        *bp++ = 0;
                        *bp++ = 1;
                    } else {
                        *bp++ = 1;
                        *bp++ = 0;
                    }
                } else {
                    *bp++ = 0;
                    *bp++ = 0;
                }
            }
        } else if (ReadBit1(decoder->reader) != 0) {
            isDiff = 1;
            fn_82C7D448(decoder, bp);
        }
        break;
    case 3: {
        int rc = fn_82C7D448(decoder, bp);
        if (rc != 0) {
            return rc;
        }
        break;
    }
    case 2: {
        int i = total & 1;
        if (i != 0) {
            *bp++ = (signed char)ReadBit1(decoder->reader);
        }
        for (; i < total; i += 2) {
            if (ReadBit1(decoder->reader) != 0) {
                if (ReadBit1(decoder->reader) != 0) {
                    *bp++ = 1;
                    *bp++ = 1;
                } else if (ReadBit1(decoder->reader) != 0) {
                    *bp++ = 0;
                    *bp++ = 1;
                } else {
                    *bp++ = 1;
                    *bp++ = 0;
                }
            } else {
                *bp++ = 0;
                *bp++ = 0;
            }
        }
        break;
    }
    case 1:
        if (ReadBit1(decoder->reader) != 0) {
            for (x = 0; x < w2; x++) {
                if (ReadBit1(decoder->reader) != 0) {
                    for (y = 0; y < h2; y++) {
                        bp[y * w2 + x] = (signed char)ReadBit1(decoder->reader);
                    }
                } else {
                    for (y = 0; y < h2; y++) {
                        bp[y * w2 + x] = 0;
                    }
                }
            }
        } else {
            for (y = 0; y < h2; y++) {
                if (ReadBit1(decoder->reader) != 0) {
                    for (x = 0; x < w2; x++) {
                        bp[y * w2 + x] = (signed char)ReadBit1(decoder->reader);
                    }
                } else {
                    for (x = 0; x < w2; x++) {
                        bp[y * w2 + x] = 0;
                    }
                }
            }
        }
        break;
    }

    bp = decoder->bitplane;
    if (isDiff != 0) {
        int row, col;
        for (row = 0; row < h2; row++) {
            for (col = 0; col < w2; col++) {
                int pred;
                if (col + row == 0) {
                    pred = invert;
                } else if (row == 0) {
                    pred = bp[-1];
                } else if (col == 0) {
                    pred = bp[-w2];
                } else if (bp[-1] == bp[-w2]) {
                    pred = bp[-1];
                } else {
                    pred = invert;
                }
                *bp ^= pred;
                bp++;
            }
        }
    } else if (invert != 0) {
        int i;
        for (i = 0; i < total; i++) {
            bp[i] ^= 1;
        }
    }

    {
        signed char *p = decoder->bitplane;
        int evenH = decoder->mbHeight - (decoder->mbHeight & 1);
        int evenW = decoder->mbWidth - (decoder->mbWidth & 1);
        int row, col;

        for (row = 0; row < evenH; row += 2) {
            for (col = 0; col < evenW; col += 2) {
                if (*p++ == 0) {
                    int code = DecodeVlc(decoder->reader, &decoder->vlc);
                    mbRow[col].flag = code & 1;
                    mbRow[col + 1].flag = (code >> 1) & 1;
                    (mbRow + decoder->mbWidth)[col].flag = (code >> 2) & 1;
                    (mbRow + decoder->mbWidth)[col + 1].flag = (code >> 3) & 1;
                } else {
                    mbRow[col + 1].flag = 1;
                    mbRow[col].flag = 1;
                    (mbRow + decoder->mbWidth)[col].flag = 1;
                    (mbRow + decoder->mbWidth)[col + 1].flag = 1;
                }
            }
            if ((decoder->mbWidth & 1u) != 0) {
                if (*p++ == 0) {
                    int code = DecodeVlc(decoder->reader, &decoder->vlc);
                    mbRow[col].flag = code & 1;
                    (mbRow + decoder->mbWidth)[col].flag = (code >> 2) & 1;
                } else {
                    mbRow[col].flag = 1;
                    (mbRow + decoder->mbWidth)[col].flag = 1;
                }
            }
            mbRow += decoder->mbWidth * 2;
        }

        if ((decoder->mbHeight & 1u) != 0) {
            for (col = 0; col < evenW; col += 2) {
                if (*p++ == 0) {
                    int code = DecodeVlc(decoder->reader, &decoder->vlc);
                    mbRow[col].flag = code & 1;
                    mbRow[col + 1].flag = (code >> 1) & 1;
                } else {
                    mbRow[col].flag = 1;
                    mbRow[col + 1].flag = 1;
                }
            }
            if ((decoder->mbWidth & 1u) != 0) {
                if (*p == 0) {
                    int code = DecodeVlc(decoder->reader, &decoder->vlc);
                    mbRow[col].flag = code & 1;
                } else {
                    mbRow[col].flag = 1;
                }
            }
        }
    }

    return 0;
}
