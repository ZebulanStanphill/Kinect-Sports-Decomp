typedef struct Context_82AE4E18 {
    char pad0[0x30];
    unsigned int version; /* 0x30 */
} Context_82AE4E18;

typedef struct Token_82AE4E18 {
    char pad0[0x18];
    char *text; /* 0x18 */
} Token_82AE4E18;

extern __declspec(noreturn) void fn_82AA66A8(Context_82AE4E18 *ctx, int code, ...);
extern unsigned int fn_82ABDCF8(Context_82AE4E18 *ctx);
extern unsigned long fn_82F6A3F0(const char *text, char **end, int radix);

/* Parses a register name such as "c12", "b3", "i0", "s1" or "vf0" into its register class and number. */
void fn_82AE4E18(Context_82AE4E18 *ctx, Token_82AE4E18 *token, int type, int *outType,
                 unsigned int *outRegister, unsigned char *outFlag)
{
    char *text = token->text;
    char *end;
    unsigned int base;
    unsigned int limit;
    unsigned int index;

    switch ((unsigned char)*text) {
    case 'B':
    case 'b':
        if (type != 7 && type != 0)
            fn_82AA66A8(ctx, 0x119d, text);
        type = 0;
        base = 0xffff0000 == (ctx->version & 0xffff0000) ? 0x80 : 0;
        limit = 0x100;
        break;
    default:
        if (type != 7)
            fn_82AA66A8(ctx, 0x119d, text);
        base = 0x100;
        limit = -1;
        break;
    case 'V':
    case 'v':
        if (type == 3 && (text[1] == 'f' || text[1] == 'F')) {
            text++;
            base = 0;
            *outFlag = 1;
            limit = 0x60;
            break;
        }
        fn_82AA66A8(ctx, 0x119d, text);
    case 'S':
    case 's':
        if (type != 3)
            fn_82AA66A8(ctx, 0x119d, text);
        base = fn_82ABDCF8(ctx);
        limit = 0x20;
        break;
    case 'I':
    case 'i':
        if (type != 7 && type != 1)
            fn_82AA66A8(ctx, 0x119d, text);
        type = 1;
        base = 0xffff0000 == (ctx->version & 0xffff0000) ? 0x10 : 0;
        limit = 0x20;
        break;
    case 'C':
    case 'c':
        if (type != 7 && type != 2)
            fn_82AA66A8(ctx, 0x119d, text);
        type = 2;
        base = 0;
        limit = 0x100;
        break;
    }
    index = fn_82F6A3F0(text + 1, &end, 10);
    if (*end != 0)
        base = 0x100;
    if (index + base >= limit)
        base = 0x100;
    index += base;
    if (index > 0xff) {
        *outRegister = 0x100;
    } else {
        *outRegister = index;
    }
    *outType = type;
}
