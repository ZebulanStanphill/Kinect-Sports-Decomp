void *memset(void *dst, int value, unsigned int size);

/* Builds a Huffman decode table: direct entries for codes up to tableBits long, tree nodes beyond. */
int fn_82A3F208(void *context, int symbolCount, const unsigned char *lengths, unsigned char tableBits,
                short *table, short *tree)
{
    unsigned int count[17];
    unsigned int weight[17];
    unsigned int start[18];
    unsigned int i;
    unsigned int code;
    unsigned int nextCode;
    unsigned char shift;
    unsigned char len;
    unsigned char depth;
    int symbol;
    int avail;
    short *p;

    for (i = 1; i <= 16; i++) {
        count[i] = 0;
    }
    for (i = 0; i < (unsigned int)symbolCount; i++) {
        count[lengths[i]]++;
    }

    start[1] = 0;
    for (i = 1; i <= 16; i++) {
        start[i + 1] = start[i] + (count[i] << (16 - i));
    }
    if (start[17] != 0x10000) {
        if (start[17] == 0) {
            memset(table, 0, (1 << tableBits) * sizeof(short));
            return 1;
        }
        return 0;
    }

    shift = 16 - tableBits;
    for (i = 1; i <= tableBits; i++) {
        start[i] >>= shift;
        weight[i] = 1 << (tableBits - i);
    }
    while (i <= 16) {
        weight[i] = 1 << (16 - i);
        i++;
    }

    i = start[tableBits + 1] >> shift;
    if (i != 0x10000) {
        memset(&table[i], 0, ((1 << tableBits) - i) * sizeof(short));
    }

    avail = symbolCount;
    for (symbol = 0; symbol < symbolCount; symbol++) {
        len = lengths[symbol];
        if (len == 0) {
            continue;
        }
        nextCode = start[len] + weight[len];
        if (len <= tableBits) {
            if (nextCode > (unsigned int)(1 << tableBits)) {
                return 0;
            }
            for (i = start[len]; i < nextCode; i++) {
                table[i] = (short)symbol;
            }
            start[len] = nextCode;
        } else {
            code = start[len];
            start[len] = nextCode;
            p = &table[code >> shift];
            depth = len - tableBits;
            code <<= tableBits;
            do {
                if (*p == 0) {
                    tree[avail * 2] = tree[avail * 2 + 1] = 0;
                    *p = (short)-avail;
                    avail++;
                }
                if ((short)code < 0) {
                    p = &tree[-*p * 2 + 1];
                } else {
                    p = &tree[-*p * 2];
                }
                code <<= 1;
                depth--;
            } while (depth != 0);
            *p = (short)symbol;
        }
    }
    return 1;
}
