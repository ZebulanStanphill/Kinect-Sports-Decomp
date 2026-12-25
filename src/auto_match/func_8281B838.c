/* Skips the bytes equal to value; when another byte follows, stores where it starts and how many
   bytes up to the next one equal to value, and returns 1. Returns 0 when every byte equals value. */
int fn_8281B838(const unsigned char *data, unsigned int size, unsigned char value,
                const unsigned char **runStart, unsigned int *runLength)
{
    const unsigned char *p = data;
    unsigned int n = size;
    unsigned int align;
    unsigned int pattern;

    for (align = (unsigned int)p & 3; align != 0; align--) {
        if (n == 0) {
            break;
        }
        if (*p != value) {
            *runStart = p;
            goto found;
        }
        n--;
        p++;
    }
    pattern = ((((value << 8) | value) << 8 | value) << 8) | value;
    while (n > 3) {
        if (*(const unsigned int *)p != pattern) {
            while (*p == value && n != 0) {
                p++;
                n--;
            }
            *runStart = p;
            goto found;
        }
        n -= 4;
        p += 4;
    }
    while (n != 0) {
        if (*p != value) {
            *runStart = p;
            goto found;
        }
        n--;
        p++;
    }
    return 0;
found:
    *runLength = 0;
    while (n != 0 && *p != value) {
        (*runLength)++;
        n--;
        p++;
    }
    return 1;
}
