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

/* The last run/level bases precede the other bases in the decoder's
 * constant pool. Keep the intervening packed VLC tables in their original
 * order so both lookups use the same base address. */
extern const unsigned char lbl_82188888[];

static const unsigned char s_codeLengths[56] = {
    0, 2, 0, 1, 1, 1, 0, 2,
    2, 0, 1, 2, 1, 17, 34, 82,
    84, 85, 85, 16, 66, 100, 101, 102,
    102, 0, 0, 0, 2, 32, 50, 83,
    84, 85, 85, 68, 20, 49, 36, 51,
    68, 17, 34, 82, 69, 85, 85, 50,
    19, 65, 52, 68, 68, 0, 0, 0,
};

static const signed char s_lastRunLevelBase[14] = {
    16, 20, 24, 28, 32, 48, 4, 8, 16, 4, 8, 16, 3, 7,
};

static const unsigned int s_packedCodes[394] = {
    0x0507090Du, 0x11192131u, 0x416181C1u, 0x03325556u, 0x7E8E8EEEu, 0xDE548866u,
    0x18324375u, 0x56766D66u, 0x488587D8u, 0xDDD7DDDDu, 0xDDDD8DDDu, 0xDDDDD8D8u,
    0xDD8DDD2Du, 0x32435555u, 0x7677D799u, 0x43655434u, 0x44555565u, 0x77666667u,
    0x76779DD8u, 0x84DD74DDu, 0x5D6787D7u, 0x7DD8DD8Du, 0x4D873D43u, 0xBBBBBBBBu,
    0xBBAAAAAAu, 0xAAAA0A41u, 0x44AAAAAAu, 0xAAAA4AAAu, 0xAAAAAAAAu, 0xAAAAAAAAu,
    0xAAAAAAAAu, 0xAAAAAAAAu, 0xAA7A7777u, 0x77777777u, 0x77777777u, 0x77076766u,
    0x66666666u, 0x66666666u, 0x66666666u, 0x66666666u, 0x66666666u, 0x66666666u,
    0x86888888u, 0x88888888u, 0x88888888u, 0x17707777u, 0x77777777u, 0x77777777u,
    0x77777777u, 0x77777777u, 0x77777777u, 0x77777797u, 0x99999999u, 0x99999999u,
    0x99998808u, (unsigned int)lbl_82188888, 0x88888888u, 0x88888888u, 0x88888888u, 0x88888888u,
    0x88888888u, 0x88881831u, 0x44557677u, 0x8889E942u, 0x55634466u, 0x76667777u,
    0x77877787u, 0x9E999E85u, 0xEE53E95Du, 0xD7D9DD7Du, 0x99DDDD4Du, 0xD92D3244u,
    0x7556C677u, 0xCC7C4356u, 0x65254453u, 0x55745555u, 0x7746666Cu, 0xC7CC66CCu,
    0xC7CC7C6Cu, 0xC7CC7CCCu, 0xCC7C5BBBu, 0xFB000000u, 0x00000000u, 0x03214365u,
    0x66787799u, 0x99639865u, 0x36434455u, 0x55666666u, 0x7698DDDDu, 0xD9D8DDD7u,
    0xDD9D6D77u, 0xD8DDDDDDu, 0xDDCCCC2Cu, 0x42567577u, 0xDDD6DDDDu, 0x757DDD1Du,
    0x42335366u, 0x66675555u, 0xD777D7DDu, 0xD7DDCCCCu, 0xCC5CCCCCu, 0x6CCCCCCCu,
    0xCCCC1C21u, 0x32445566u, 0x76779853u, 0x87854755u, 0x65666666u, 0x6666F7EFu,
    0xEBEE97B8u, 0xEEE7EE8Eu, 0x6E77BAEEu, 0xEEEEEE8Eu, 0xEE1E2143u, 0x54657687u,
    0x88994266u, 0x63546676u, 0x77778777u, 0x879AEAE9u, 0xEEA8B6EEu, 0x64976A79u,
    0x97B9AEEEu, 0xEEEE6EBDu, 0x2B324355u, 0x65657787u, 0x78435553u, 0x44555555u,
    0x65666676u, 0x6A768898u, 0x9875EE63u, 0xE85E6977u, 0x898E99E9u, 0xDD4DD81Du,
    0x31445576u, 0x77A897EAu, 0x42655354u, 0x76767676u, 0x8788888Au, 0xA99EAAA9u,
    0x75EE4366u, 0x5877A99Eu, 0x9EE9DEDDu, 0x4DA91831u, 0x54759889u, 0xEEE9E943u,
    0x77842732u, 0x54656677u, 0x78E95885u, 0x7997EEE8u, 0xEEE7EE8Eu, 0x8EEEEE9Eu,
    0xE9EEEE7Eu, 0xDD3DA3AAu, 0xAAAAAAAAu, 0xAAAA9A99u, 0x99099133u, 0x99999999u,
    0x99999999u, 0x99999999u, 0x99999999u, 0x99999999u, 0x99999999u, 0xF9000000u,
    0x00000000u, 0x03324444u, 0x65656776u, 0x87536574u, 0x35435555u, 0x66666666u,
    0x6686888Au, 0x75648896u, 0xDD6D6987u, 0x676D96D9u, 0x9D5D781Du, 0x31446566u,
    0x8788E8A9u, 0x42654353u, 0x66777678u, 0x8888A98Au, 0xA89EEEEEu, 0x75EE63A7u,
    0x4EA7E9EEu, 0x8EDEDDDDu, 0x4DDD2D32u, 0x43656588u, 0xE7E8EE42u, 0x66533443u,
    0x55557676u, 0x79985986u, 0x7889EE86u, 0xEE74DD5Du, 0x8899DD7Du, 0xDDD98D5Du,
    0x872D3244u, 0x55665566u, 0x88765468u, 0x65264254u, 0x55667777u, 0x566675D8u,
    0xDD8676DDu, 0xD7CC7C5Cu, 0x86656CC6u, 0xCCCC7C8Cu, 0x1C314455u, 0x66768899u,
    0xE9426553u, 0x35545566u, 0x66777777u, 0x698798B9u, 0xB975EE85u, 0xEE6E9BE9u,
    0xAB7EE8EBu, 0xEE5DAB2Du, 0x32435476u, 0x8A9AEAEEu, 0x43656425u, 0x43445465u,
    0x7767874Au, 0x766789E8u, 0xE6EEA6DEu, 0x6D8D99D8u, 0x7DDADD8Du, 0x6DD82D32u,
    0x43445446u, 0xC6C6C653u, 0x66645465u, 0x65C666CCu, 0x6BB66BBBu, 0xBBBB5443u,
    0x6BB4BB5Bu, 0x5BBBBB5Bu, 0xBBBBBB4Bu, 0x6B2B3254u, 0x7577EAEEu, 0xEEEE5386u,
    0x74174244u, 0x55777876u, 0xA84E7678u, 0x88EE97EEu, 0xE7EE8E7Eu, 0xE8EE8EEEu,
    0xEE9E6DD8u, 0xFD000000u, 0x00000000u, 0x03324365u, 0x75878988u, 0xAE436564u,
    0x24434454u, 0x65777787u, 0x5976779Au, 0xEAD6DD95u, 0xDD6D7DA8u, 0xA97DD9DDu,
    0xDD5DA81Du, 0x21435576u, 0x7788AAAAu, 0x42655373u, 0x9898B999u, 0x99BAB9EBu,
    0xEEDEDDAAu, 0x97DB5376u, 0x59A7D9BAu, 0xDDDDDDDDu, 0x5DAA2932u, 0x54767789u,
    0x999FF942u, 0x75426388u, 0x88989999u, 0x89A99F9Au, 0x9AAFEE86u, 0xEE325547u,
    0xE6EEAEAEu, 0xAAEEEE4Eu, 0x7A172133u, 0x44555566u, 0x77875386u, 0x75565555u,
    0x66666666u, 0x77A8E9EEu, 0xEE76B7E8u, 0x86EE7E5Au, 0x7667A8EAu, 0xEEDD7DDDu,
    0x1D315465u, 0x76778899u, 0xBD426553u, 0x44556576u, 0x76777798u, 0x6987988Au,
    0x9876BB53u, 0x77588799u, 0x9A8AA8DAu, 0xAD5D8819u, 0x21435465u, 0x66778789u,
    0x42766445u, 0x65667776u, 0x777787A8u, 0xBBCEEE87u, 0x97C86488u, 0x6E7A7778u,
    0xBAECEEEEu, 0x6EAD2A32u, 0x43546577u, 0x8788BA42u, 0x65533454u, 0x65666676u,
    0x77786987u, 0x8AB9E865u, 0xEE64A85Eu, 0x7898A97Eu, 0xE8EEDD4Du, 0x891D3154u,
    0x66778898u, 0xEEEE4265u, 0x53738789u, 0x89999EAAu, 0x9E8EEAAEu, 0xEAEA96EEu,
    0x42664886u, 0xEADD8DD8u, 0xDDDD4D7Au, 0xF9000000u, 0x00000000u, 0x03344444u,
    0x5577CCCCu, 0xCC1C2143u, 0x75C8CCCCu, 0xCCCC2332u, 0x23233354u, 0x88CC5C55u,
    0x8676C8CCu, 0xBBB8BB23u, 0x32333355u, 0x66BBBB3Bu, 0x325465B7u, 0xBBBBBBAAu,
    0x13222233u, 0x5576DDDDu, 0x8C76C7CCu, 0xCCCCCCCCu, 0xCC666666u, 0x66666666u,
    0x66066166u, 0x66666666u, 0x66663454u, 0x55565667u, 0xC7CC2C20u, 0x76C8CCCCu,
    0xCCCCBC13u, 0x22335466u, 0xD79DD83Du, 0x4275D7DDu, 0xDDDDDDCDu, 0x55655655u,
    0x7687D9DDu, 0x0D315476u, 0xDDDDDDDDu, 0xCC000000u, 0x00000000u, 0x03344334u,
    0x4466BBBBu, 0xBB2B2143u, 0x64B7BBBBu, 0xBBBB2232u, 0x233365A6u, 0xAAAA5A43u,
    0x5464A6A6u, 0xAAAA9966u, 0x656577CCu, 0xCCCCCC0Bu, 0x2154B7BBu, 0xBBBBBBBBu,
    0x23322322u, 0x44A6AAAAu, 0x4A566566u, 0xA6AAA6AAu, 0x99676678u, 0xD8DDDDDDu,
    0xCD1C2053u, 0x86CCCCCCu, 0xCCCC6655u, 0x55555555u, 0x55555555u, 0x55555505u,
    0x55555534u, 0x44455577u, 0xCCCCCC1Cu, 0x214374C8u, 0xCCCCCCCCu, 0x66666666u,
    0x66666666u, 0x06616666u, 0x66666666u, 0x66000000u,
};

static const signed char s_runLevelBase[13] = {
    16, 24, 4, 8, 32, 16, 4, 8, 12, 16, 24, 3, 7,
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
    const signed char *lastBase = s_lastRunLevelBase;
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
                *outRun = s_runLevelBase[sym - 0x2e] + val;
            } else if (sym <= 0x31) {
                *outLevel = 1;
                *outRun = s_runLevelBase[sym - 0x2e] + val;
            } else if (sym == 0x32) {
                *outRun = s_runLevelBase[0x32 - 0x2e] + val;
            } else if (sym == 0x33) {
                *outLevel = 1;
                *outRun = s_runLevelBase[0x33 - 0x2e] + val;
            } else if (sym <= 0x38) {
                *outRun = 0;
                *outLevel = s_runLevelBase[sym - 0x2e] + val;
            } else {
                *outRun = 1;
                *outLevel = s_runLevelBase[sym - 0x2e] + val;
            }
        } else if (sym < 0x49) {
            *outLast = 1;
            if (sym <= 0x40) {
                *outRun = lastBase[sym - 0x3b] + val;
            } else if (sym <= 0x43) {
                *outLevel = 1;
                *outRun = lastBase[sym - 0x3b] + val;
            } else if (sym <= 0x46) {
                *outRun = 0;
                *outLevel = lastBase[sym - 0x3b] + val;
            } else {
                *outRun = 1;
                *outLevel = lastBase[sym - 0x3b] + val;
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
