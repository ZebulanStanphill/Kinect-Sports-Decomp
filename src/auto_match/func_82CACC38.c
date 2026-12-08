typedef struct Reader_82CACC38 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82CACC38;

typedef struct Tree_82CACC38 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82CACC38;

typedef struct Shared_82CACC38 {
    int unused;
    int initialized;
} Shared_82CACC38;

typedef struct Decoder_82CACC38 {
    Shared_82CACC38 *shared;
    char pad04[4];
    const unsigned char *extraBits; /* 0x08 */
    unsigned int maxSymbol;         /* 0x0c */
    char pad10[4];
    int mask;                       /* 0x14 */
    char pad18[20];
    const Tree_82CACC38 *tree;      /* 0x2c */
} Decoder_82CACC38;

extern const unsigned char lbl_8210667C[];
extern int fn_82CAC2E0(void *, Decoder_82CACC38 *, Reader_82CACC38 *);
extern void fn_82C4E5E8(Reader_82CACC38 *reader);
extern unsigned int fn_82C4E3B0(Reader_82CACC38 *);
extern void fn_82C4E470(Reader_82CACC38 *, unsigned int);

static __forceinline int ReadBits(Reader_82CACC38 *reader, unsigned int count)
{
    unsigned int value = 0;
    int remaining = reader->remaining;
    unsigned int take = remaining + 16;

    if (count == 0) {
        return 0;
    }
    if (count > 32) {
        return 0;
    }

    while (count > take && take != 0) {
        unsigned int part = (unsigned int)(reader->bits >> (64 - take));
        count -= take;
        remaining -= take;
        reader->remaining = remaining;
        value += part << count;
        reader->bits <<= take;
        if (remaining < 0) {
            fn_82C4E5E8(reader);
        }
        remaining = reader->remaining;
        take = remaining + 16;
    }

    value += (unsigned int)(reader->bits >> (64 - count));
    remaining -= count;
    reader->remaining = remaining;
    reader->bits <<= count;
    if (remaining < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline int DecodeSymbol(Reader_82CACC38 *reader, const Tree_82CACC38 *tree)
{
    const unsigned short *entries;
    int code;

    if (tree == 0) {
        reader->error = 3;
        return 0;
    }

    entries = tree->entries;
    code = (short)entries[(unsigned int)(reader->bits >> (64u - tree->depth))];
    if (code >= 0) {
        int remaining = reader->remaining;
        unsigned int count = code & 15;
        reader->bits <<= count;
        reader->remaining = remaining - count;
        if (remaining < (int)count) {
            do {
                const unsigned char *next = reader->next;
                if (next < reader->end - 4) {
                    unsigned __int64 bits = next[0];
                    bits = (bits << 8) + next[1];
                    bits = (bits << 8) + next[2];
                    bits = (bits << 8) + next[3];
                    bits = (bits << 8) + next[4];
                    bits = (bits << 8) + next[5];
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

int fn_82CACC38(void *context, Decoder_82CACC38 *decoder, Reader_82CACC38 *reader, int *error)
{
    int symbol;
    int value;
    int level;
    int last;
    int sign;

    if ((decoder->shared->initialized & decoder->mask) == 0) {
        int status = fn_82CAC2E0(context, decoder, reader);
        *error = status;
        if (status != 0) {
            return 0;
        }
        decoder->shared->initialized = decoder->mask | decoder->shared->initialized;
    }

    symbol = DecodeSymbol(reader, decoder->tree);
    if ((unsigned int)symbol > decoder->maxSymbol) {
        symbol = 0;
    }
    value = decoder->extraBits[symbol];
    if (value != 0) {
        value = ReadBits(reader, value);
    }

    level = symbol;
    last = 0;
    if (symbol >= 17) {
        last = 1;
        level = symbol - 17;
    }
    if (level >= 5) {
        level = lbl_8210667C[level - 5] + (value >> 1);
    }
    sign = -(value & 1);
    return ((sign ^ level) - sign) * 2 + last;
}
