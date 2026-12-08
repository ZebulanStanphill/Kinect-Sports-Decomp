typedef struct Reader_82CAC4B0 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82CAC4B0;

typedef struct HuffTable_82CAC4B0 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82CAC4B0;

typedef struct Owner_82CAC4B0 {
    unsigned int pad00;
    int flags; /* 0x04 */
} Owner_82CAC4B0;

typedef struct Table_82CAC4B0 {
    Owner_82CAC4B0 *owner; /* 0x00 */
    unsigned int pad04;
    unsigned char *extraBits; /* 0x08 */
    unsigned int maxSym;      /* 0x0c */
    unsigned int pad10;
    int flagMask; /* 0x14 */
    unsigned char pad18[0x10];
    unsigned int *extraMask;  /* 0x28 */
    HuffTable_82CAC4B0 *huff; /* 0x2c */
} Table_82CAC4B0;

extern int fn_82CAC2E0(void *ctx, Table_82CAC4B0 *tab);
extern unsigned int fn_82C4E3B0(Reader_82CAC4B0 *reader);
extern void fn_82C4E470(Reader_82CAC4B0 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82CAC4B0 *reader);

static const signed char s_tab0[13] = {
    16, 24, 4, 8, 32, 16, 4, 8, 12, 16, 24, 3, 7,
};

static const signed char s_tab1[14] = {
    16, 20, 24, 28, 32, 48, 4, 8, 16, 4, 8, 16, 3, 7,
};

static __forceinline int DecodeVlc(Reader_82CAC4B0 *reader, HuffTable_82CAC4B0 *table)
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

                    v = ((unsigned __int64)p[0] << 8) + p[1];
                    v = (v << 8) + p[2];
                    v = (v << 8) + p[3];
                    v = (v << 8) + p[4];
                    v = (v << 8) + p[5];
                    reader->cache += v << -reader->available;
                    reader->cur = p + 6;
                    reader->available += 0x30;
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

static __forceinline unsigned int ReadBits(Reader_82CAC4B0 *reader, unsigned int remaining)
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

static __forceinline unsigned int ReadBit(Reader_82CAC4B0 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available - 1;
    unsigned int bit = (unsigned int)(cache >> 63);

    reader->cache = cache << 1;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

int fn_82CAC4B0(void *ctx, Table_82CAC4B0 *tab, Reader_82CAC4B0 *reader, int *outRun, int *outLevel,
                int *outLast, int *outErr)
{
    int sym;
    int extra;
    unsigned int sign;
    unsigned int *extraMask;
    int s;

    if ((tab->owner->flags & tab->flagMask) == 0) {
        int rc = fn_82CAC2E0(ctx, tab);
        *outErr = rc;
        if (rc != 0) {
            return 0;
        }
        tab->owner->flags |= tab->flagMask;
    }

    sym = DecodeVlc(reader, tab->huff);
    if ((unsigned int)sym > tab->maxSym) {
        sym = 0;
    }

    extra = tab->extraBits[sym];
    if (extra != 0) {
        extra = (int)ReadBits(reader, (unsigned int)extra);
    }

    extraMask = tab->extraMask;
    s = sym;
    if (sym < 0x2e) {
        if (sym < 0x17) {
            *outLast = 0;
        } else {
            s = sym - 0x17;
            *outLast = 1;
        }
        if (s < 0x10) {
            *outLevel = 0;
            *outRun = s;
        } else if (s < 0x14) {
            *outLevel = 1;
            *outRun = s - 0x10;
        } else if (s < 0x16) {
            *outLevel = 2;
            *outRun = s - 0x14;
        } else {
            *outLevel = 3;
            *outRun = 0;
        }
    } else {
        int val = (int)(extraMask[sym] & (unsigned int)extra);
        *outLevel = 0;
        if (sym < 0x3b) {
            *outLast = 0;
            if (sym <= 0x2f) {
                *outRun = s_tab0[sym - 0x2e] + val;
            } else if (sym <= 0x31) {
                *outLevel = 1;
                *outRun = s_tab0[sym - 0x2e] + val;
            } else if (sym == 0x32) {
                *outRun = s_tab0[0x32 - 0x2e] + val;
            } else if (sym == 0x33) {
                *outLevel = 1;
                *outRun = s_tab0[0x33 - 0x2e] + val;
            } else if (sym <= 0x38) {
                *outRun = 0;
                *outLevel = s_tab0[sym - 0x2e] + val;
            } else {
                *outRun = 1;
                *outLevel = s_tab0[sym - 0x2e] + val;
            }
        } else if (sym < 0x49) {
            *outLast = 1;
            if (sym <= 0x40) {
                *outRun = s_tab1[sym - 0x3b] + val;
            } else if (sym <= 0x43) {
                *outLevel = 1;
                *outRun = s_tab1[sym - 0x3b] + val;
            } else if (sym <= 0x46) {
                *outRun = 0;
                *outLevel = s_tab1[sym - 0x3b] + val;
            } else {
                *outRun = 1;
                *outLevel = s_tab1[sym - 0x3b] + val;
            }
        } else if (sym < 0x4b) {
            int sub = val & 3;
            int hi = val >> 2;
            *outLast = sym - 0x49;
            switch (sub) {
            case 0:
                *outRun = 2;
                *outLevel = hi + 2;
                break;
            case 1:
                *outRun = hi + 3;
                *outLevel = 2;
                break;
            case 2:
                *outRun = (hi & 1) + 3;
                *outLevel = (hi >> 1) + 3;
                break;
            case 3:
                *outRun = (hi & 3) + 5;
                *outLevel = (hi >> 2) + 3;
                break;
            }
        } else {
            int t = val >> 1;
            *outLast = val & 1;
            *outRun = t & 0x3f;
            *outLevel = t >> 6;
        }
    }

    *outLevel = *outLevel + 1;
    sign = ReadBit(reader);
    {
        int mask = -(int)sign;
        *outLevel = (*outLevel ^ mask) - mask;
    }
    return 0;
}
