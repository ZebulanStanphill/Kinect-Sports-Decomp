extern unsigned int lbl_8315D3D8[256];
extern int lbl_8315D7D8[14];
extern void fn_82A2A370(int error);

int fn_82A364F0(unsigned int flags, const char *s1, int len1, const char *s2, int len2)
{
    int length2 = len2;
    int result = 0;
    int stringSort = (flags & 0x1000) == 0;
    int ignoreCase = flags & 1;
    int ignoreSymbols = flags & 4;

    if (s1 == 0 || s2 == 0 || len1 < -1 || length2 < -1) {
        fn_82A2A370(0x57);
        return 0;
    }
    while (len1 != 0) {
        char c1;
        char c2;
        unsigned int w1;
        unsigned int w2;

        if (length2 == 0) {
            break;
        }
        c1 = *s1;
        if (c1 == 0 && *s2 == 0) {
            return lbl_8315D7D8[result];
        }
        if (c1 == 0) {
            return 1;
        }
        c2 = *s2;
        if (c2 == 0) {
            return 3;
        }
        w1 = lbl_8315D3D8[(unsigned char)c1];
        w2 = lbl_8315D3D8[(unsigned char)c2];
        if (stringSort) {
            if (w1 & 0x10000) {
                if (w2 & 0x10000) {
                    if (w1 < w2) {
                        result = 7;
                    } else if (w1 > w2) {
                        result = 11;
                    }
                    goto next_both;
                }
                if (result == 0) {
                    result = 4;
                }
                result |= 1;
                goto next1;
            }
            if (w2 & 0x10000) {
                if (result == 0) {
                    result = 8;
                }
                result |= 2;
                goto next2;
            }
        }
        if (ignoreSymbols) {
            if (w1 & 0x20000) {
                goto next1;
            }
            if (w2 & 0x20000) {
                goto next2;
            }
        }
        if (ignoreCase) {
            if (w1 & 0x100000) {
                w1 = ((unsigned char)c1 + 0x20) | 0x80000;
            }
            if (w2 & 0x100000) {
                w2 = ((unsigned char)c2 + 0x20) | 0x80000;
            }
        }
        if (w1 < w2) {
            return 1;
        }
        if (w1 > w2) {
            return 3;
        }
    next_both:
        length2--;
        s2++;
    next1:
        len1--;
        s1++;
        continue;
    next2:
        s2++;
        length2--;
    }
    if (len1 == 0 && length2 == 0) {
        return lbl_8315D7D8[result];
    }
    return len1 != 0 ? 1 : 3;
}
