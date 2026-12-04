extern double lbl_831BB918;
extern double lbl_831BB928;
extern void _set_statfp(unsigned int status);
extern double fn_82F718E8(double value, int *exponent);

int _handle_exc(unsigned int flags, double *result, unsigned int control)
{
    unsigned int remaining;
    int inexact;
    int scale;
    int negative;
    double mantissa;

    remaining = flags & 0x1f;
    if ((flags & 8) && (control & 0x80)) {
        _set_statfp(0x20000000);
        remaining &= ~8;
    } else if ((flags & 4) && (control & 0x10)) {
        _set_statfp(0x4000000);
        remaining &= ~4;
    } else if ((flags & 1) && (control & 0x40)) {
        _set_statfp(0x10000000);
        switch (control & 3) {
        case 0:
            *result = *result > 0.0 ? lbl_831BB918 : -lbl_831BB918;
            break;
        case 1:
            *result = *result > 0.0 ? lbl_831BB928 : -lbl_831BB928;
            break;
        case 2:
            *result = *result > 0.0 ? lbl_831BB918 : -lbl_831BB928;
            break;
        case 3:
            *result = *result > 0.0 ? lbl_831BB928 : -lbl_831BB918;
            break;
        }
        remaining &= ~1;
    } else if ((flags & 2) && (control & 0x20)) {
        inexact = 0;
        if (flags & 0x10) {
            inexact = 1;
        }
        if (*result != 0.0) {
            {
                int exponent;
                mantissa = fn_82F718E8(*result, &exponent);
                scale = exponent - 0x600;
            }
            if (scale < -0x432) {
                mantissa = mantissa * 0.0;
                inexact = 1;
            } else {
                negative = mantissa < 0.0;
                *(unsigned short *)&mantissa = (*(unsigned short *)&mantissa & 0xf) | 0x10;
                for (; scale < -0x3fd; scale++) {
                    unsigned int *words = (unsigned int *)&mantissa;
                    if ((words[1] & 1) && !inexact) {
                        inexact = 1;
                    }
                    words[1] >>= 1;
                    if (words[0] & 1) {
                        words[1] |= 0x80000000;
                    }
                    words[0] >>= 1;
                }
                if (negative) {
                    mantissa = -mantissa;
                }
            }
            *result = mantissa;
        } else {
            inexact = 1;
        }
        if (inexact) {
            _set_statfp(0x8000000);
        }
        remaining &= ~2;
    }
    if ((flags & 0x10) && (control & 8)) {
        _set_statfp(0x2000000);
        remaining &= ~0x10;
    }
    return remaining == 0;
}
