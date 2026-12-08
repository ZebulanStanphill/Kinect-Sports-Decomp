extern unsigned int lbl_8315D3D8[256];
extern int lbl_8315D370[12];

extern void fn_82A2A370(int error);

/*
 * Compares two UTF-16 strings of the given lengths (-1: zero-terminated) under the comparison flags,
 * using the character-type table lbl_8315D3D8. Returns 1 (less), 2 (equal) or 3 (greater); 0 on bad
 * arguments (error 0x57, ERROR_INVALID_PARAMETER).
 */
int fn_82A33778(unsigned int flags, const unsigned short *a, int aLength, const unsigned short *b,
                int bLength)
{
    const unsigned short *aChar = a;
    int result = 0;
    int compareMarks = (flags & 0x1000) == 0;
    int ignoreCase = flags & 1;
    int ignoreSymbols = flags & 4;
    unsigned short ca;
    unsigned short cb;
    unsigned char la;
    unsigned char lb;
    unsigned int ta;
    unsigned int tb;

    if (aChar == 0 || b == 0 || aLength < -1 || bLength < -1) {
        fn_82A2A370(0x57);
        return 0;
    }
    while (aLength != 0 && bLength != 0) {
        int bothEnded;
        ca = *aChar;
        bothEnded = ca == 0 && *b == 0;
        if (bothEnded) {
            goto equal;
        }
        if (ca == 0) {
            return 1;
        }
        cb = *b;
        if (cb == 0) {
            return 3;
        }
        la = (unsigned char)ca;
        lb = (unsigned char)cb;
        ta = lbl_8315D3D8[la];
        tb = lbl_8315D3D8[lb];
        if (compareMarks) {
            if (ta & 0x10000) {
                if (tb & 0x10000) {
                    if (ta < tb) {
                        result = 7;
                    } else if (ta > tb) {
                        result = 0xb;
                    }
                    goto next_both;
                }
                if (result == 0) {
                    result = 4;
                }
                result |= 1;
                goto next_a;
            }
            if (tb & 0x10000) {
                if (result == 0) {
                    result = 8;
                }
                result |= 2;
                goto next_b;
            }
        }
        if (ignoreSymbols) {
            if (ta & 0x20000) {
                goto next_a;
            }
            if (tb & 0x20000) {
                goto next_b;
            }
        }
        if (ignoreCase) {
            if (ta & 0x100000) {
                ta = (la + 0x20) | 0x80000;
            }
            if (tb & 0x100000) {
                tb = (lb + 0x20) | 0x80000;
            }
        }
        if (ta < tb) {
            return 1;
        }
        if (ta > tb) {
            return 3;
        }
    next_both:
        bLength--;
        b++;
    next_a:
        aLength--;
        aChar++;
        continue;
    next_b:
        b++;
        bLength--;
    }
    if (aLength == 0 && bLength == 0) {
    equal:
        return lbl_8315D370[result];
    }
    return aLength != 0 ? 1 : 3;
}
