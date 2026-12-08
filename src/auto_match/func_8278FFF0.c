extern const double lbl_82005710;
extern const double lbl_8200E890;
extern const double lbl_82015610;
int isdigit(int c);

int fn_8278FFF0(float *out, const unsigned short *text, unsigned int length)
{
    const unsigned short *p;
    const unsigned short *end;
    double sign;
    double integer;
    double fraction;
    double scale;

    if (length == 0) {
        return 0;
    }
    end = text + length;
    p = text;
    integer = lbl_82005710;
    fraction = integer;
    sign = 1.0;
    if (*p == '-') {
        sign = lbl_8200E890;
        p++;
    } else if (*p == '+') {
        p++;
    }
    scale = 10.0;
    while (p < end) {
        if (*p == '.' || *p == ',') {
            break;
        }
        if (!isdigit(*p)) {
            return 0;
        }
        integer = integer * scale + (double)(int)(*p++ - '0');
    }
    if (p < end && (*p == '.' || *p == ',')) {
        p++;
        if (p < end) {
            scale = lbl_82015610;
            do {
                if (!isdigit(*p)) {
                    return 0;
                }
                fraction = ((double)(int)(*p++ - '0') + fraction) * scale;
            } while (p < end);
        }
        integer = fraction + integer;
    }
    *out = (float)(sign * integer);
    return 1;
}
