#include <ctype.h>

typedef struct Scanner_828FB358 {
    const char *begin;
    const char *end;
    char location[0x20];
    unsigned int flags;
    unsigned int unknown2c;
    void *diagnostics;
} Scanner_828FB358;

extern void fn_828FA8D8(void *diagnostics, void *location, unsigned int code, const char *format, ...);

int fn_828FB358(Scanner_828FB358 *self, const char *start, int *out)
{
    const char *end = self->end;
    const char *p;
    int value;
    int ch;

    if (start >= end)
        return 0;
    ch = *start;
    if (ch == '\\' && (self->flags & 4) == 0) {
        p = start + 1;
        if (p >= end)
            fn_828FA8D8(self->diagnostics, self->location, 0x3ef, "character continues past end of file");
        switch ((unsigned char)*p) {
        case 'v':
            value = '\v';
            ++p;
            break;
        case 't':
            value = '\t';
            ++p;
            break;
        case 'r':
            value = '\r';
            ++p;
            break;
        case 'n':
            value = '\n';
            ++p;
            break;
        case 'f':
            value = '\f';
            ++p;
            break;
        case 'b':
            value = '\b';
            ++p;
            break;
        case 'a':
            value = '\a';
            ++p;
            break;
        default:
            ch = *p;
            if (ch >= '0' && ch <= '7') {
                const char *limit = p + 3;
                if (limit >= self->end)
                    limit = self->end;
                value = 0;
                for (; p < limit; ++p) {
                    ch = *p;
                    if (ch < '0' || ch > '7')
                        break;
                    value = value * 8 + ch - '0';
                }
            } else if (ch == 'x' && p + 1 < self->end && isxdigit((unsigned char)p[1])) {
                int hex = 0;
                for (++p; p < self->end; ++p) {
                    if (!isxdigit((unsigned char)*p))
                        break;
                    ch = *p;
                    if (ch >= 'a')
                        hex = hex * 16 + ch - ('a' - 10);
                    else if (ch >= 'A')
                        hex = hex * 16 + ch - ('A' - 10);
                    else
                        hex = hex * 16 + ch - '0';
                }
                *out = hex;
                return p - start;
            } else {
                value = *p++;
            }
            break;
        }
        *out = value;
    } else {
        *out = ch;
        p = start + 1;
    }
    return p - start;
}
