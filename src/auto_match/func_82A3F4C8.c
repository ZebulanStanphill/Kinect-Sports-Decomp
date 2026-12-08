extern void *memset(void *buffer, int value, unsigned int size);

int fn_82A3F4C8(void *context, const unsigned char *lengths, unsigned char *lookup)
{
    unsigned short counts[17];
    unsigned short codes[18];
    unsigned short length;
    unsigned short i;
    unsigned char symbol;

    for (length = 1; length <= 16; ++length) {
        counts[length] = 0;
    }
    for (i = 0; i < 8; ++i) {
        ++counts[lengths[i]];
    }

    codes[1] = 0;
    for (length = 1; length <= 16; ++length) {
        codes[length + 1] = (counts[length] << (16 - length)) + codes[length];
    }
    if (codes[17] != 0) {
        return 0;
    }

    for (length = 1; length <= 7; ++length) {
        counts[length] = 1 << (7 - length);
        codes[length] >>= 9;
    }
    for (; length <= 16; ++length) {
        counts[length] = 1 << (16 - length);
    }

    memset(lookup, 0, 128);
    for (symbol = 0; symbol < 8; ++symbol) {
        length = lengths[symbol];
        if (length != 0) {
            unsigned int start = codes[length];
            unsigned short end = counts[length] + start;
            if (end > 128) {
                return 0;
            }
            start = (unsigned short)start;
            if (start < end) {
                unsigned short slot = (unsigned short)start;
                do {
                    lookup[slot++] = symbol;
                } while (slot < end);
            }
            codes[length] = end;
        }
    }
    return 1;
}
