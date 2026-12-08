extern void _blkmov(void *dest, const void *src, unsigned int size);

void fn_82A8C620(const unsigned int *src, unsigned int bit, unsigned int length, unsigned char *out)
{
    if (length < 1) {
        out[0] = 0;
        out[1] = 0;
        out[2] = 0;
        out[3] = 0;
    } else {
        unsigned int words[2];
        unsigned int shift = bit & 31;
        int lastWord = (shift + length - 1) >> 5;
        int count = lastWord + 1;
        unsigned int last = (bit + length - 1) & 31;
        unsigned int *cursor = words;
        int index;
        unsigned char *bytes = (unsigned char *)words;

        if (count - 1 >= 0) {
            int copied = (count - 1) + 1;
            _blkmov(words, src + (bit >> 5), copied * sizeof(*words));
            cursor = words + copied;
        }
        {
            int missing = 1 - count;
            if (missing >= 0) {
                for (index = missing + 1; index != 0; --index) {
                    *cursor++ = 0;
                }
            }
        }
        if (last < 31) {
            words[count - 1] &= ~(~0u << (last + 1));
        }
        cursor = words;
        index = count - 2;
        if (index >= 0) {
            ++index;
            do {
                unsigned int carry = (unsigned int)((unsigned __int64)cursor[1] << (32 - shift));
                *cursor = carry | (*cursor >> shift);
                ++cursor;
            } while (--index != 0);
        }
        *cursor >>= shift;
        out[3] = bytes[3];
        out[0] = bytes[0];
        out[1] = bytes[1];
        out[2] = bytes[2];
    }
}
