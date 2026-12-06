/* Decodes one UTF-8 character and advances the string pointer past it.
 * Returns 0 at the end of the string and 0xFFFD for a malformed sequence. */

#define FIRST_BYTE(mask, shift) uc = (c & (mask)) << (shift)

#define NEXT_BYTE(shift)                                                                                     \
    c = **putf8;                                                                                             \
    if (c == 0) {                                                                                            \
        return 0;                                                                                            \
    }                                                                                                        \
    if ((c & 0xc0) != 0x80) {                                                                                \
        return 0xfffd;                                                                                       \
    }                                                                                                        \
    (*putf8)++;                                                                                              \
    uc |= (c & 0x3f) << (shift)

unsigned int fn_826BD078(const char **putf8)
{
    unsigned int uc;
    char c;

    c = **putf8;
    if (c == 0) {
        return 0;
    }
    (*putf8)++;
    if ((c & 0x80) == 0) {
        return c;
    }

    if ((c & 0xe0) == 0xc0) {
        FIRST_BYTE(0x1f, 6);
        NEXT_BYTE(0);
        if (uc < 0x80) {
            return 0xfffd;
        }
        return uc;
    } else if ((c & 0xf0) == 0xe0) {
        FIRST_BYTE(0x0f, 12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x800) {
            return 0xfffd;
        }
        if (uc >= 0xd800 && uc <= 0xdfff) {
            return 0xfffd;
        }
        if (uc == 0xfffe || uc == 0xffff) {
            return 0xfffd;
        }
        return uc;
    } else if ((c & 0xf8) == 0xf0) {
        FIRST_BYTE(0x07, 18);
        NEXT_BYTE(12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x10000) {
            return 0xfffd;
        }
        return uc;
    } else if ((c & 0xfc) == 0xf8) {
        FIRST_BYTE(0x03, 24);
        NEXT_BYTE(18);
        NEXT_BYTE(12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x200000) {
            return 0xfffd;
        }
        return uc;
    } else if ((c & 0xfe) == 0xfc) {
        FIRST_BYTE(0x01, 30);
        NEXT_BYTE(24);
        NEXT_BYTE(18);
        NEXT_BYTE(12);
        NEXT_BYTE(6);
        NEXT_BYTE(0);
        if (uc < 0x4000000) {
            return 0xfffd;
        }
        return uc;
    }
    return 0xfffd;
}
