typedef unsigned short WCHAR;

typedef struct {
    unsigned short Length;
    unsigned short MaximumLength;
    unsigned char *Buffer;
} AnsiString_82A2D360;

typedef struct {
    unsigned short Length;
    unsigned short MaximumLength;
    WCHAR *Buffer;
} UnicodeString_82A2D360;

extern unsigned int RtlUpcaseUnicodeChar(unsigned int SourceCharacter);

int fn_82A2D360(UnicodeString_82A2D360 *dst, unsigned int utf8, AnsiString_82A2D360 *src)
{
    unsigned char *p = src->Buffer;
    WCHAR *start = dst->Buffer;
    unsigned int sawStar = 0;
    unsigned char *end = p + src->Length;
    WCHAR *d = start;
    int remaining;
    unsigned int c;
    unsigned int b1;
    unsigned int b2;

    if (p < end) {
        remaining = end - p;
        do {
            c = *p++;
            remaining--;
            if (utf8 != 0 && c >= 0x80) {
                if (c < 0xc0) {
                    return 0;
                }
                if (c < 0xe0) {
                    if (remaining < 1) {
                        return 0;
                    }
                    b1 = *p++ - 0x80;
                    remaining--;
                    if (b1 > 0x3f) {
                        return 0;
                    }
                    c = ((c & 0x1f) << 6) | (b1 & 0x3f);
                } else {
                    if (c >= 0xf0) {
                        return 0;
                    }
                    if (remaining < 2) {
                        return 0;
                    }
                    b1 = p[0] - 0x80;
                    remaining -= 2;
                    b2 = p[1] - 0x80;
                    p += 2;
                    if (b1 > 0x3f) {
                        return 0;
                    }
                    if (b2 > 0x3f) {
                        return 0;
                    }
                    c = ((((c & 0xf) << 6) | (b1 & 0x3f)) << 6) | (b2 & 0x3f);
                }
            }
            if (sawStar) {
                if (c != '.') {
                    return 0;
                }
                sawStar = 0;
            }
            if (c == '*') {
                sawStar = 1;
            } else {
                c = RtlUpcaseUnicodeChar(c);
            }
            *d++ = (WCHAR)c;
        } while (p < end);
    }
    dst->Length = (unsigned short)((char *)d - (char *)start);
    return 1;
}
