typedef struct Token_82935E28 {
    int pad0[2];
    const char *text; /* 0x8 */
} Token_82935E28;

typedef struct Parser_82935E28 {
    void *context; /* 0x0 */
    char pad4[0x34 - 0x4];
    int failed; /* 0x34 */
} Parser_82935E28;

extern char lbl_821AC4B4[];
extern int strcmp(const char *a, const char *b);
extern void fn_828FA8D8(void *context, Token_82935E28 *token, int code, const char *format, ...);

unsigned int fn_82935E28(Parser_82935E28 *parser, Token_82935E28 *token)
{
    const char *text;
    const char *p;
    unsigned int mask;
    unsigned int shift;
    unsigned int bits;

    text = token->text;
    if (text == 0 || *text == 0) {
        return 0x8d1;
    }
    if (strcmp(text, lbl_821AC4B4) == 0) {
        return 0xfff;
    }
    mask = 0;
    shift = 0;
    p = text;
    do {
        if (shift >= 12) {
            goto invalid;
        }
        switch (*p) {
        case 'x':
        case 'r':
            bits = 1 << shift;
            break;
        case '_':
            bits = 7 << shift;
            break;
        case 'z':
        case 'b':
            bits = 3 << shift;
            break;
        case 'w':
        case 'a':
            bits = 4 << shift;
            break;
        case '0':
            bits = 5 << shift;
            break;
        case '1':
            bits = 6 << shift;
            break;
        case 'y':
        case 'g':
            bits = 2 << shift;
            break;
        default:
            goto invalid;
        }
        mask |= bits;
        p++;
        shift += 3;
    } while (*p != 0);
    return mask;

invalid:
    fn_828FA8D8(parser->context, token, 0x7d3, "invalid mask '%s'", text);
    parser->failed = 1;
    return 0;
}
