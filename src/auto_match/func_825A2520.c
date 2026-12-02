extern unsigned int strlen(const char *text);

static __forceinline void AppendDigit(char *text, unsigned int capacity, char digit)
{
    unsigned int length = strlen(text);
    if (length + 1 < capacity) {
        text[length] = digit;
        text[length + 1] = '\0';
    }
}

void fn_825A2520(char *text, unsigned int capacity, int value)
{
    char digits[16];
    int count;

    if (value != 0) {
        digits[0] = '\0';
        if (value < 0) {
            AppendDigit(text, capacity, '-');
            value = -value;
        }

        count = 0;
        while (value != 0) {
            unsigned int length = strlen(digits);
            if (length + 1 < sizeof(digits)) {
                char *tail = &digits[length];
                char digit = (char)(value % 10 + '0');
                tail[1] = '\0';
                tail[0] = digit;
            }
            value /= 10;
            ++count;
        }

        for (; count > 0; --count) {
            unsigned int length = strlen(text);
            if (length + 1 < capacity) {
                char *digit = digits + count;
                char *tail = text + length;
                tail[1] = '\0';
                tail[0] = digit[-1];
            }
        }
    } else {
        AppendDigit(text, capacity, '0');
    }
}
