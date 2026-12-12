typedef struct BitReader_82C57C50 {
    unsigned __int64 cache; /* 0x0 */
    int available;          /* 0x8 */
} BitReader_82C57C50;

extern void fn_82C4E5E8(BitReader_82C57C50 *reader);

static __forceinline unsigned int GetBit(BitReader_82C57C50 *reader)
{
    unsigned __int64 bits = reader->cache;
    unsigned int bit = (unsigned int)(bits >> 63);

    reader->cache = bits << 1;
    if (--reader->available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int ReadBits(BitReader_82C57C50 *reader, unsigned int remaining)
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

int fn_82C57C50(BitReader_82C57C50 *reader, const unsigned int *table1, const int *table2,
                unsigned int *out_val)
{
    unsigned int val = *out_val;
    int invert = 0;

    for (;;) {
        int code;

        if (GetBit(reader)) {
            val = 0;
            break;
        }

        code = ReadBits(reader, 3);
        if (code > 1) {
            val = 1U << (code - 2);
            break;
        }
        if (code == 1) {
            if (GetBit(reader)) {
                if (invert) {
                    goto inv_fail;
                }
                invert = 1;
            } else {
                int idx = ReadBits(reader, 5);
                int mode = table2[idx];
                val = (unsigned int)idx;
                if (mode == 2) {
                    val |= 0x20;
                } else if (mode != 3) {
                    *out_val = val;
                    return 1;
                }
                break;
            }
        } else {
            int idx = ReadBits(reader, 4);
            if (idx == 15) {
                *out_val = val;
                return 1;
            }
            val = table1[idx];
            break;
        }
    }

    if (invert) {
        val ^= 0x3f;
    }
    *out_val = val;
    return 0;
inv_fail:
    *out_val = val;
    return 1;
}
