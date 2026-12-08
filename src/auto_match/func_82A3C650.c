typedef struct Encoder_82A3C650 {
    char pad0[0x14];

    union {
        unsigned int w;
        unsigned char b[4];
    } bits;

    signed char count;
    unsigned char overflow;
    char pad1A[0x24 - 0x1a];
    unsigned int *distances;
    unsigned char *symbols;
    unsigned char *matchFlags;
    char pad30[0x454 - 0x30];
    unsigned char positionSlots[0x400];
    unsigned char *start;
    unsigned char *cur;
    unsigned char *end;
    unsigned int blockSize;
    char pad864[0x871 - 0x864];
    unsigned char flushed;
    char pad872[0x2530 - 0x872];
    unsigned char mainLengths[0x2bd];
    unsigned char lengthLengths[0xf9];
    char pad28E6[0x33d8 - 0x28e6];
    unsigned short mainCodes[0x60d];
    unsigned short lengthCodes[0xf9];
    char pad41E4[0x42fe - 0x41e4];
    unsigned short alignedCodes[8];
    unsigned char alignedLengths[8];
} Encoder_82A3C650;

extern const unsigned int lbl_820893D0[];
extern const unsigned char lbl_8208949C[];
extern void fn_82A3C038(Encoder_82A3C650 *e);

#define OUTPUT_BITS(e, n, v)                                                                                 \
    (e)->bits.w |= (unsigned int)(v) << ((e)->count - (n));                                                  \
    (e)->count -= (n);                                                                                       \
    while ((e)->count <= 16) {                                                                               \
        if ((e)->cur >= (e)->end) {                                                                          \
            (e)->overflow = 1;                                                                               \
            (e)->cur = (e)->start;                                                                           \
        }                                                                                                    \
        *(e)->cur = (e)->bits.b[1];                                                                          \
        *++(e)->cur = (e)->bits.b[0];                                                                        \
        (e)->cur++;                                                                                          \
        (e)->bits.w <<= 16;                                                                                  \
        (e)->count += 16;                                                                                    \
    }

void fn_82A3C650(Encoder_82A3C650 *e, unsigned int count)
{
    unsigned int i;
    unsigned int match;
    unsigned int distance;
    unsigned char length;
    unsigned char slot;
    unsigned char c;

    i = 0;
    match = 0;
    while (i < count) {
        if ((e->matchFlags[i >> 3] & (1 << (i & 7))) == 0) {
            c = e->symbols[i];
            OUTPUT_BITS(e, e->mainLengths[c], e->mainCodes[c]);
            e->blockSize++;
            i++;
        } else {
            distance = e->distances[match++];
            length = e->symbols[i++];
            slot = distance < 0x400     ? e->positionSlots[distance]
                   : distance < 0x80000 ? e->positionSlots[distance >> 9] + 0x12
                                        : (unsigned char)(distance >> 17) + 0x22;
            if (length < 7) {
                OUTPUT_BITS(e, e->mainLengths[256 + slot * 8 + length],
                            e->mainCodes[256 + slot * 8 + length]);
            } else {
                OUTPUT_BITS(e, e->mainLengths[256 + slot * 8 + 7], e->mainCodes[256 + slot * 8 + 7]);
                OUTPUT_BITS(e, e->lengthLengths[length - 7], e->lengthCodes[length - 7]);
            }
            if (lbl_8208949C[slot] >= 3) {
                if (lbl_8208949C[slot] > 3) {
                    OUTPUT_BITS(e, lbl_8208949C[slot] - 3,
                                (distance >> 3) & ((1 << (lbl_8208949C[slot] - 3)) - 1));
                }
                /* The aligned-offset code flushes with the shift before the pointer step. */
                e->bits.w |= (unsigned int)e->alignedCodes[distance & 7]
                             << (e->count - e->alignedLengths[distance & 7]);
                e->count -= e->alignedLengths[distance & 7];
                while (e->count <= 16) {
                    if (e->cur >= e->end) {
                        e->overflow = 1;
                        e->cur = e->start;
                    }
                    *e->cur = e->bits.b[1];
                    *++e->cur = e->bits.b[0];
                    e->bits.w <<= 16;
                    e->cur++;
                    e->count += 16;
                }
            } else if (lbl_8208949C[slot] != 0) {
                OUTPUT_BITS(e, lbl_8208949C[slot], distance & lbl_820893D0[slot]);
            }
            e->blockSize += length + 2;
        }
        if (e->blockSize == 0x8000) {
            fn_82A3C038(e);
            e->flushed = 0;
        }
    }
}
