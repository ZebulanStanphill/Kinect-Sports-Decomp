typedef struct Reader_830C98F0 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_830C98F0;

typedef struct HuffTable_830C98F0 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830C98F0;

typedef struct Context_830C98F0 {
    Reader_830C98F0 *reader; /* 0x00 */
    unsigned char pad04[0x17];
    unsigned char f_1b; /* 0x1b */
    unsigned char pad1c;
    unsigned char f_1d; /* 0x1d */
    unsigned char pad1e[0x14a];
    HuffTable_830C98F0 *f_168; /* 0x168 */
    unsigned char pad16c[0x36c];
    HuffTable_830C98F0 *f_4d8; /* 0x4d8 */
    unsigned char f_4dc;       /* 0x4dc */
    unsigned char f_4dd;       /* 0x4dd */
    unsigned char f_4de;       /* 0x4de */
    unsigned char pad4df[2];
    unsigned char f_4e1; /* 0x4e1 */
    unsigned char f_4e2; /* 0x4e2 */
    unsigned char pad4e3[0xd];
    unsigned char *cbpLut; /* 0x4f0 */
} Context_830C98F0;

typedef struct MB_830C98F0 {
    unsigned int skip : 1;         /* bit 0: 0x80000000 */
    unsigned int pad_b1 : 2;       /* bits 1..2 */
    unsigned int mbLevelTrans : 1; /* bit 3: 0x10000000 */
    unsigned int pad_b4 : 1;       /* bit 4: 0x08000000 */
    unsigned int transType : 3;    /* bits 5..7: 0x07000000 */
    unsigned int pad_b8 : 2;       /* bits 8..9 */
    unsigned int subblkPat : 2;    /* bits 10..11: 0x00300000 */
    unsigned int pad_b12 : 4;      /* bits 12..15 */
    unsigned int edgeFlags : 4;    /* bits 16..19: 0x0000f000 */
    unsigned int pad_b20 : 1;      /* bit 20 */
    unsigned int mvMode : 3;       /* bits 21..23: 0x00000700 */
    unsigned int pad_b24 : 8;      /* bits 24..31 */
    unsigned char stepSize;        /* 0x04 */
    unsigned char cbp;             /* 0x05 */
} MB_830C98F0;

extern void fn_82C4E5E8(Reader_830C98F0 *reader);
extern unsigned int fn_82C4E3B0(Reader_830C98F0 *reader);
extern void fn_82C4E470(Reader_830C98F0 *reader, unsigned int count);
extern int fn_830C77E8(Context_830C98F0 *ctx, MB_830C98F0 *mb, int a3, int a4, int a5, int a6);
extern int fn_830C7BD0(Context_830C98F0 *ctx, MB_830C98F0 *mb, int a3, int a4, int a5);
extern int fn_830C8648(Context_830C98F0 *ctx, MB_830C98F0 *mb, int a3, int a4, int a5);
extern int fn_830C8D48(Context_830C98F0 *ctx, MB_830C98F0 *mb, int a3, int a4, int a5);
extern const int lbl_820FD9D0[];

static __forceinline unsigned int ReadBits(Reader_830C98F0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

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

static __forceinline int DecodeVlc(Reader_830C98F0 *reader, HuffTable_830C98F0 *table)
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
                    unsigned __int64 v = p[0];
                    v = (v << 8) + p[1];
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
        return entry >> 4;
    } else {
        fn_82C4E470(reader, table->bits);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
        return entry;
    }
}

int fn_830C98F0(Context_830C98F0 *ctx, MB_830C98F0 *mb, int a3, int a4, int hasCbp, int a6, int a7)
{
    int idx;
    int cbp;
    int ret;
    int flag;

    if (mb->skip != 0) {
        mb->cbp = 0;
        fn_830C77E8(ctx, mb, a3, a4, 0, a7);
        return 0;
    }

    if (hasCbp != 0) {
        idx = DecodeVlc(ctx->reader, ctx->f_4d8) + 1;
        if (ctx->reader->status != 0) {
            return 1;
        }
    } else {
        idx = 0;
    }

    cbp = ctx->cbpLut[idx];
    mb->cbp = (unsigned char)cbp;

    if (mb->mvMode == 0) {
        ret = fn_830C77E8(ctx, mb, a3, a4, a6, a7);
    } else if (mb->mvMode == 1) {
        ret = fn_830C7BD0(ctx, mb, a3, a4, a7);
    } else if (mb->mvMode == 2) {
        ret = fn_830C8648(ctx, mb, a3, a4, a7);
    } else {
        ret = fn_830C8D48(ctx, mb, a3, a4, a7);
    }
    if (ret != 0) {
        return ret;
    }

    flag = ctx->f_1b != 0 && cbp != 0;

    if (flag) {
        if (ctx->f_4dd != 0) {
            if ((mb->edgeFlags & ctx->f_4dd) != 0) {
                mb->stepSize = (unsigned char)(ctx->f_4de * 2 - 1);
            } else {
                mb->stepSize = (unsigned char)(ctx->f_4dc * 2 + ctx->f_4e1 - 1);
            }
        } else if (ctx->f_4e2 != 0) {
            int q;
            if (ReadBits(ctx->reader, 1) != 0) {
                q = ctx->f_4de * 2 - 1;
            } else {
                q = ctx->f_4e1 + ctx->f_4dc * 2 - 1;
            }
            mb->stepSize = (unsigned char)q;
        } else {
            int q = ReadBits(ctx->reader, 3);
            if (q == 7) {
                q = ReadBits(ctx->reader, 5);
            } else {
                q += ctx->f_4dc;
            }
            mb->stepSize = (unsigned char)(q * 2 - 1);
        }

        if (mb->stepSize < 1 || mb->stepSize > 62) {
            return 1;
        }
    }

    if (ctx->f_1d != 0 && cbp != 0) {
        unsigned int addr2;
        unsigned int addr1;
        HuffTable_830C98F0 *f_168 = ctx->f_168;
        int sym = DecodeVlc(ctx->reader, f_168);
        if (ctx->reader->status != 0) {
            return 1;
        }
        addr2 = (unsigned int)lbl_820FD9D0;
        addr1 = addr2 - 0x58;
        mb->mbLevelTrans = (sym < 8);
        mb->transType = ((const int *)addr1)[sym];
        mb->subblkPat = ((const int *)addr2)[sym];
        mb->pad_b4 = 0;
    }

    return 0;
}
