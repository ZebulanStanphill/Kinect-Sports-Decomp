#include "xdk/vectorintrinsics.h"

extern unsigned int _CountLeadingZeros(unsigned int);
extern __vector4 __vcmpgtub(__vector4, __vector4);
extern const __vector4 lbl_82089660;

typedef struct Decoder_82A3DEC8 {
    unsigned char *window;
    int size;
    unsigned int mask;
    int recent[3];
    short mainTable[1024], lengthTable[256];
    unsigned char mainBits[0x2a0], lengthBits[0x184];
    short mainTree[0xa80], lengthTree[0x3e4];
    unsigned char *src, *end;
    char pad2b0c[0x2eb0 - 0x2b0c];
    unsigned int bits;
    signed char count;
    char pad2eb5[3];
    int position;
    char pad2ebc[0x28];
    unsigned char extra[0x34];
    int base[0x34];
} Decoder_82A3DEC8;

/* The next word in the bit stream is little endian. */
#define REFILL()                                                                                             \
    do {                                                                                                     \
        bits |= (((unsigned int)src[1] << 8) | src[0]) << -count;                                            \
        src += 2;                                                                                            \
        count += 16;                                                                                         \
    } while (0)

#define CONSUME(n)                                                                                           \
    do {                                                                                                     \
        bits <<= (n);                                                                                        \
        count -= (n);                                                                                        \
        if (count <= 0)                                                                                      \
            REFILL();                                                                                        \
    } while (0)

static __forceinline __vector4 loadBlock(unsigned char *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline void storeBlock(unsigned char *p, __vector4 v)
{
    __stvlx(v, p, 0);
    __stvrx(v, p, 16);
}

int fn_82A3DEC8(Decoder_82A3DEC8 *s, int pos, int size)
{
    int end = pos + size;
    unsigned char *limit = s->end;
    unsigned char *window = s->window;
    signed char count = s->count;
    unsigned int bits = s->bits;
    unsigned char *src = s->src;
    short *mainTree = s->mainTree;
    short *lengthTree = s->lengthTree;
    short *mainTable = s->mainTable;
    short *lengthTable = s->lengthTable;
    unsigned char *mainBits = s->mainBits;
    unsigned char *lengthBits = s->lengthBits;
    int *recent = s->recent;
    if (pos < end) {
        __vector4 maskBytes = lbl_82089660;
        do {
            int symbol = mainTable[bits >> 22];
            if (symbol < 0) {
                unsigned int mask = 1 << 21;
                do {
                    symbol = mainTree[(int)((_CountLeadingZeros(mask & bits) >> 5) ^ 1) - 2 * symbol];
                    mask >>= 1;
                } while (symbol < 0);
            }
            if (src >= limit)
                return -1;
            CONSUME(mainBits[symbol]);
            symbol -= 256;
            if (symbol < 0) {
                window[pos] = (unsigned char)symbol;
                pos++;
            } else {
                int length = symbol & 7;
                int distance, from;
                signed char slot;
                if (length == 7) {
                    int code = lengthTable[bits >> 24];
                    if (code < 0) {
                        unsigned int mask = 1 << 23;
                        do {
                            code = lengthTree[(int)((_CountLeadingZeros(mask & bits) >> 5) ^ 1) - 2 * code];
                            mask >>= 1;
                        } while (code < 0);
                    }
                    CONSUME(lengthBits[code]);
                    length = code + 7;
                }
                slot = (signed char)(symbol >> 3);
                if (slot > 2) {
                    if (slot > 3) {
                        unsigned char n = s->extra[slot];
                        int offset = bits >> (32 - n);
                        bits <<= n;
                        count -= n;
                        if (count <= 0) {
                            REFILL();
                            if (count <= 0)
                                REFILL();
                        }
                        distance = s->base[slot] + offset;
                    } else {
                        distance = s->base[3];
                    }
                    recent[2] = recent[1];
                    recent[1] = recent[0];
                    recent[0] = distance;
                } else {
                    distance = recent[slot];
                    if (slot) {
                        recent[slot] = recent[0];
                        recent[0] = distance;
                    }
                }
                from = (pos - distance) & s->mask;
                length += 2;
                if ((unsigned int)(pos - from) < ((unsigned int)length < 16 ? (unsigned int)length : 16)) {
                    do {
                        window[pos] = window[from++];
                        pos++;
                    } while (--length > 0);
                } else {
                    __vector4 block, old, select;
                    while (length > 16) {
                        storeBlock(window + pos, loadBlock(from + window));
                        from += 16;
                        pos += 16;
                        length -= 16;
                    }
                    /* Preserve the bytes beyond the tail of this match. */
                    old = __vor(__lvlx((void *)pos, (int)window), __lvrx(window + pos, 16));
                    block = __vor(__lvlx(window, from), __lvrx(from + window, 16));
                    select = __vcmpgtub(maskBytes, __lvsr((const void *)length, -1));
                    block = __vsel(old, block, select);
                    __stvlx(block, (void *)pos, (int)window);
                    __stvrx(block, window + pos, 16);
                    pos += length;
                }
            }
        } while (pos < end);
    }
    s->count = count;
    s->bits = bits;
    s->src = src;
    s->position = pos & s->mask;
    return pos - end;
}
