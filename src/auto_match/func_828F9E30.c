typedef struct Lexer_828F9E30 {
    int pad0;
    unsigned char *end; /* 0x4 */
} Lexer_828F9E30;

typedef struct Special_828F9E30 {
    const char *name;

    union {
        float f;
        unsigned int bits;
    } value;
} Special_828F9E30;

extern const Special_828F9E30 lbl_82029758[];
extern int isdigit(int c);
extern int tolower(int c);
extern int strncmp(const char *a, const char *b, unsigned int n);
extern unsigned int strlen(const char *s);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *_alloca(unsigned int size);
extern double fn_82F6B020(const char *text);

#pragma intrinsic(strlen)

unsigned int fn_828F9E30(Lexer_828F9E30 *lexer, unsigned char *start, double *out)
{
    unsigned char *p;
    const Special_828F9E30 *special;
    unsigned int length;
    unsigned int count;
    char *buffer;
    char sign;
    int integer;

    integer = 0;
    if (start < lexer->end && isdigit(*start)) {
        for (p = start + 1; p < lexer->end; p++) {
            if (!isdigit(*p))
                break;
        }
        if (p < lexer->end && *p == '.') {
            for (p++; p < lexer->end; p++) {
                if (!isdigit(*p))
                    break;
            }
        } else {
            integer = 1;
        }
    } else if (start + 1 < lexer->end && *start == '.' && isdigit(start[1])) {
        for (p = start + 2; p < lexer->end; p++) {
            if (!isdigit(*p))
                break;
        }
    } else {
        return 0;
    }
    if (p + 1 < lexer->end && tolower(*p) == 'e' && isdigit(p[1])) {
        for (p += 2; p < lexer->end; p++) {
            if (!isdigit(*p))
                break;
        }
    } else if (p + 2 < lexer->end && tolower(*p) == 'e' && ((sign = p[1]) == '+' || sign == '-') &&
               isdigit(p[2])) {
        for (p += 3; p < lexer->end; p++) {
            if (!isdigit(*p))
                break;
        }
    } else {
        if (*p == '#') {
            special = lbl_82029758;
            do {
                length = strlen(special->name);
                if (start + length <= lexer->end &&
                    strncmp((const char *)start, special->name, length) == 0) {
                    *out = special->value.f;
                    return length;
                }
                special++;
            } while (special->value.bits != 0);
        }
        if (integer)
            return 0;
    }
    if (out != 0) {
        count = p - start;
        buffer = (char *)_alloca(count + 1);
        memcpy(buffer, start, count);
        buffer[count] = 0;
        *out = fn_82F6B020(buffer);
    }
    return p - start;
}
