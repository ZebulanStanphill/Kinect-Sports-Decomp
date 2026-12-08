#include <string.h>

typedef struct Codec_82E4C0D8 {
    char pad00[0x834];
    unsigned int headerSize; /* 0x834 */
    const void *index;       /* 0x838 */
    int reserved;
    int mode; /* 0x840 */
    char pad844[8];
    int useFirst; /* 0x84c */
    char pad850[0x8e0 - 0x850];
    int useSecond; /* 0x8e0 */
    char pad8e4[0x6f4c - 0x8e4];
    int useExtra; /* 0x6f4c */
} Codec_82E4C0D8;

typedef struct State_82E4C0D8 {
    char pad00[0xc];
    Codec_82E4C0D8 *codec; /* 0x0c */
    unsigned int format;   /* 0x10 */
    char pad14[0x30 - 0x14];
    unsigned int size; /* 0x30 */
    char pad34[8];
    int extended; /* 0x3c */
    char pad40[0xc];
    void *header;          /* 0x4c */
    unsigned int capacity; /* 0x50 */
    char pad54[0x200 - 0x54];
    int enableDefaults; /* 0x200 */
    char pad204[0x18];
    int basicFlags; /* 0x21c */
} State_82E4C0D8;

extern void *fn_8265C940(unsigned int, unsigned int);
extern void fn_82E82738(void *, int, int *);
extern void fn_82E86848(Codec_82E4C0D8 *, unsigned char *, unsigned int *, int, int, int, int, int, int, int,
                        int, int, int, int, unsigned char, unsigned char, unsigned char);

int fn_82E4C0D8(State_82E4C0D8 *self, unsigned char *output, unsigned int *size, int a, int b, int c, int d,
                int e, int f, int g, int h, int i, int j, int k, unsigned char l, unsigned char m,
                unsigned char n)
{
    unsigned char *payload;
    Codec_82E4C0D8 *codec;
    unsigned int pos;
    unsigned int count;
    unsigned int bytes;
    void *header;

    if (a == 0 && self->enableDefaults != 0) {
        a = 1;
    }
    if (b == 0 && self->enableDefaults != 0) {
        b = 1;
    }
    if (self->format != 0x574d5641 && self->format != 0x776d7661 && self->extended == 0) {
        fn_82E82738(self->codec, (int)output, (int *)size);
        return 0;
    }

    output[0] = 1;
    if (self->basicFlags == 0) {
        if (self->codec->useFirst == 0) {
            output[0] = 3;
        }
        if (self->codec->useSecond == 0) {
            output[0] |= 4;
        }
        if (self->codec->useExtra == 0) {
            output[0] |= 0x20;
        }
    }
    payload = output + 1;
    fn_82E86848(self->codec, payload, size, a, b, c, d, e, f, g, h, i, j, k, l, m, n);
    count = ++*size;
    codec = self->codec;
    if (codec->mode == 1 && codec->index != 0) {
        pos = 1;
        if (pos < count) {
            do {
                ++pos;
            } while (pos < count);
        }
    }
    bytes = codec->headerSize;
    self->capacity = bytes + 0x6c;
    self->size = bytes;
    header = fn_8265C940(bytes, 0x248c8000);
    self->header = header;
    if (header == 0) {
        return -100;
    }
    if (self->extended == 0) {
        payload = output + 5;
    }
    memcpy(header, payload, self->size);
    return 0;
}
