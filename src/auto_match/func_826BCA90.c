extern char *fn_826BCA20(int value, char *buffer, unsigned int size);

/* Writes value right-aligned into buffer in the given radix and returns the first digit. */
char *fn_826BCA90(unsigned int value, char *buffer, unsigned int size, int radix)
{
    unsigned int last = size - 1;
    unsigned int i;
    char *p = buffer + last;

    buffer[last] = 0;
    switch (radix) {
    case 16:
        for (i = 0; i < last; i++) {
            unsigned int digit = value & 0xf;

            p--;
            if (digit <= 9)
                digit += '0';
            else
                digit += 'a' - 10;
            value >>= 4;
            *p = (char)digit;
            if (value == 0)
                break;
        }
        break;
    case 8:
        for (i = 0; i < last; i++) {
            *--p = (char)(value & 7) + '0';
            value >>= 3;
            if (value == 0)
                break;
        }
        break;
    case 2: {
        char *highest = 0;
        unsigned int bit = 1;

        for (i = 0; i < 32; i++) {
            char c;

            if (i >= last)
                break;
            p--;
            if (bit & value) {
                c = '1';
                highest = p;
            } else {
                c = '0';
            }
            *p = c;
            bit <<= 1;
            if (bit == 0)
                bit = 1;
        }
        if (highest == 0)
            p = buffer + size - 2;
        else
            p = highest;
        break;
    }
    default:
        return fn_826BCA20(value, buffer, size);
    }
    return p;
}
