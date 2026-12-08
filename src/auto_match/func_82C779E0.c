typedef struct Tables_82C779E0 {
    char pad0[0x5db0];
    unsigned char nibbles[0x100]; /* 0x5db0 */
    unsigned char reverse6[0x40]; /* 0x5eb0 */
} Tables_82C779E0;

static unsigned int ReverseBits_82C779E0(unsigned int value, int count)
{
    unsigned int result = 0;
    int k;

    for (k = 0; k < count; k++) {
        result = (result << 1) | (value & 1);
        value >>= 1;
    }
    return result;
}

void fn_82C779E0(Tables_82C779E0 *tables)
{
    unsigned char *nibbles = tables->nibbles;
    int i;

    for (i = 0; i < 0x200; i++) {
        unsigned char b0 = i & 1;
        unsigned char b1 = (i >> 1) & 1;
        unsigned char b2 = (i >> 2) & 1;
        unsigned char b3 = (i >> 3) & 1;
        unsigned char b4 = (i >> 4) & 1;
        unsigned char b5 = (i >> 5) & 1;
        unsigned char b6 = (i >> 6) & 1;
        unsigned char b7 = (i >> 7) & 1;
        unsigned char b8 = (i >> 8) & 1;
        unsigned char x0 = b0 ^ (b4 == b7 ? b6 : b7);
        unsigned char x1 = b1 ^ (b7 == b8 ? x0 : b8);
        unsigned char x2 = b2 ^ (b6 == x0 ? b5 : x0);
        int x3 = b3 ^ (x0 == x1 ? x2 : x1);
        int value = ((x3 << 1 | x2) << 1 | x1) << 1 | x0;

        if (i >= 0x100) {
            nibbles[i - 0x100] |= value << 4;
        } else {
            nibbles[i] = (unsigned char)value;
        }
    }
    for (i = 0; i < 0x40; i++) {
        tables->reverse6[i] = ReverseBits_82C779E0(i, 8) >> 2;
    }
}
