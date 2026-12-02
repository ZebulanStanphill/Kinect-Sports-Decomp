typedef struct Reader_82CACA70 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82CACA70;

typedef struct Tree_82CACA70 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82CACA70;

typedef struct Shared_82CACA70 {
    int unused;
    int initialized;
} Shared_82CACA70;

typedef struct Decoder_82CACA70 {
    Shared_82CACA70 *shared;
    char pad04[16];
    int mask;
    char pad18[20];
    const Tree_82CACA70 *tree;
} Decoder_82CACA70;

extern int fn_82CAC2E0(void *, Decoder_82CACA70 *, Reader_82CACA70 *);
extern unsigned int fn_82C4E3B0(Reader_82CACA70 *);
extern void fn_82C4E470(Reader_82CACA70 *, unsigned int);

int fn_82CACA70(void *context, Decoder_82CACA70 *decoder, Reader_82CACA70 *reader, int *error)
{
    const Tree_82CACA70 *tree;
    const unsigned short *entries;
    int code;

    if ((decoder->shared->initialized & decoder->mask) == 0) {
        int status = fn_82CAC2E0(context, decoder, reader);
        *error = status;
        if (status != 0) {
            return 0;
        }
        decoder->shared->initialized = decoder->mask | decoder->shared->initialized;
    }

    tree = decoder->tree;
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
