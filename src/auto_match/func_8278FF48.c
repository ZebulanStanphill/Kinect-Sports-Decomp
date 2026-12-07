extern int isdigit(int c);

int fn_8278FF48(int *out, const unsigned short *text, unsigned int length)
{
    int value;
    int sign;
    unsigned int i;
    const unsigned short *digits;

    if (length == 0) {
        return 0;
    }
    value = 0;
    sign = 1;
    digits = text;
    if (*text == '-') {
        sign = -1;
        digits = text + 1;
        length--;
    } else if (*text == '+') {
        digits = text + 1;
        length--;
    }
    for (i = 0; i < length; i++) {
        if (!isdigit(digits[i])) {
            return 0;
        }
        value = value * 10 + digits[i] - '0';
    }
    *out = sign * value;
    return 1;
}
