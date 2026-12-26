typedef struct Lexer_828FB560 {
    int pad0;
    char *end;
    char pad8[0x20];
    unsigned int flags;
} Lexer_828FB560;

typedef struct Entry_828FB560 {
    const char *name;
    unsigned int value;
    unsigned int flags;
} Entry_828FB560;

typedef union Part_828FB560 {
    unsigned int num;
    char *ident;
} Part_828FB560;

extern int isalpha(int ch);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern unsigned int fn_828FB270(Lexer_828FB560 *lexer, char *start, unsigned int *outValue);
extern unsigned int fn_828FA0E0(Lexer_828FB560 *lexer, char *start, char **outIdent);
extern int fn_828F0170(const char *name, unsigned int mask, Entry_828FB560 *outEntry);

unsigned int fn_828FB560(Lexer_828FB560 *lexer, char *start, unsigned int *outValue)
{
    unsigned int len;
    char *pos;
    char *dot;

    Part_828FB560 part;

    unsigned int minor;
    int minorOutOfRange;
    Entry_828FB560 entry;
    char name[0x20];

    if ((lexer->flags & 2) == 0) {
        return 0;
    }
    if (start + 1 >= lexer->end) {
        return 0;
    }
    if (!isalpha(*(unsigned char *)start)) {
        return 0;
    }
    if (!isalpha(*(unsigned char *)(start + 1))) {
        return 0;
    }
    dot = start + 2;
    if (dot >= lexer->end || *dot != '.') {
        return 0;
    }
    pos = dot + 1;
    len = fn_828FB270(lexer, pos, &part.num);
    if (len == 0 || part.num > 0xff) {
        return 0;
    }
    dot = pos + len;
    if (dot >= lexer->end || *dot != '.') {
        return 0;
    }
    pos = dot + 1;
    len = fn_828FB270(lexer, pos, &part.num);
    if (len == 0) {
        len = fn_828FA0E0(lexer, pos, &part.ident);
        if (len == 0) {
            return 0;
        }
        minor = 0;
    } else {
        minor = part.num;
    }
    minorOutOfRange = minor > 0xff;
    switch (minorOutOfRange) {
    case 1:
        return 0;
    }
    dot = pos + len;
    if ((unsigned int)(dot - start) >= 0x20) {
        return 0;
    }
    len = (unsigned int)(dot - start);
    memcpy(name, start, len);
    name[len] = 0;
    if (fn_828F0170(name, 1, &entry) < 0) {
        return 0;
    }
    *outValue = entry.value;
    return len;
}
