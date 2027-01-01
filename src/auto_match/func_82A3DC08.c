unsigned int _CountLeadingZeros(unsigned int);

typedef struct Decoder_82A3DC08 {
    unsigned char *window;
    int windowSize;
    unsigned int mask;
    int recent[3];
    short mainTable[1024], lengthTable[256];
    unsigned char mainBits[672], lengthBits[0xe3c - 0xcb8];
    short mainTree[2688], lengthTree[(0x2b04 - 0x233c) / 2];
    const unsigned char *next, *end;
    char pad[0x2eb0 - 0x2b0c];
    unsigned int buffer;
    signed char remaining;
    char pad2[0x2ee4 - 0x2eb5];
    unsigned char extraBits[52];
    int base[52];
} Decoder_82A3DC08;

/* The bitstream stores each 16-bit refill in little-endian order. */
#define REFILL()                                                                                             \
    do {                                                                                                     \
        buffer |= ((unsigned int)next[1] << 8 | next[0]) << -left;                                           \
        next += 2;                                                                                           \
        left += 16;                                                                                          \
    } while (0)

int fn_82A3DC08(Decoder_82A3DC08 *self, int pos, int count)
{
    const unsigned char *end = self->end;
    unsigned char *window = self->window;
    signed char left = self->remaining;
    unsigned int buffer = self->buffer;
    const unsigned char *next = self->next;
    short *mainTree = self->mainTree;
    short *lengthTree = self->lengthTree;
    short *mainTable = self->mainTable;
    short *lengthTable = self->lengthTable;
    unsigned char *mainBits = self->mainBits;
    unsigned char *lengthBits = self->lengthBits;
    int *recent = self->recent;
    int stop = pos + count;
    while (pos < stop) {
        int symbol = mainTable[buffer >> 22];
        int length, distance, from;
        signed char slot;
        unsigned int mask;
        /* Each negative node selects two children. A set bit selects the odd entry. */
        if (symbol < 0) {
            unsigned int bit = 0x200000;
            do {
                symbol = mainTree[((unsigned int)_CountLeadingZeros(buffer & bit) >> 5 ^ 1) - 2 * symbol];
                bit >>= 1;
            } while (symbol < 0);
        }
        if (next >= end)
            return -1;
        left -= mainBits[symbol];
        buffer <<= mainBits[symbol];
        if (left <= 0)
            REFILL();
        symbol -= 256;
        if (symbol < 0) {
            unsigned char *mirror = window + self->windowSize;
            window[pos] = (unsigned char)symbol;
            mirror[pos] = (unsigned char)symbol;
            ++pos;
            continue;
        }
        length = symbol & 7;
        if (length == 7) {
            length = lengthTable[buffer >> 24];
            if (length < 0) {
                unsigned int bit = 0x800000;
                do {
                    length =
                        lengthTree[((unsigned int)_CountLeadingZeros(buffer & bit) >> 5 ^ 1) - 2 * length];
                    bit >>= 1;
                } while (length < 0);
            }
            left -= lengthBits[length];
            buffer <<= lengthBits[length];
            if (left <= 0)
                REFILL();
            length += 7;
        }
        slot = (signed char)(symbol >> 3);
        if (slot > 2) {
            if (slot > 3) {
                unsigned char bits = self->extraBits[slot];
                unsigned int extra = buffer >> (32 - bits);
                left -= bits;
                buffer <<= bits;
                if (left <= 0) {
                    REFILL();
                    if (left <= 0)
                        REFILL();
                }
                distance = self->base[slot] + extra;
            } else
                distance = 1;
            recent[2] = recent[1];
            recent[1] = recent[0];
            recent[0] = distance;
        } else {
            distance = recent[slot];
            if (slot != 0) {
                recent[slot] = recent[0];
                recent[0] = distance;
            }
        }
        mask = self->mask;
        length += 2;
        from = pos - distance;
        do {
            unsigned char value = window[from & mask];
            window[pos] = value;
            if (pos < 257)
                (window + self->windowSize)[pos] = value;
            ++pos;
            ++from;
        } while (--length > 0);
    }
    self->remaining = left;
    self->buffer = buffer;
    self->next = next;
    return pos;
}
