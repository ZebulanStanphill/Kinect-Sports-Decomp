typedef struct State_82AACDF0 State_82AACDF0;

typedef struct Encoding_82AAD090 {
    int size;
    unsigned int extension;
} Encoding_82AAD090;

typedef union Token_82AAD090 {
    unsigned int bits;

    struct {
        unsigned int reserved : 8;
        unsigned int extension : 1;
        unsigned int extended : 1;
        unsigned int size : 6;
        unsigned int reg : 16;
    } field;
} Token_82AAD090;

extern unsigned int lbl_83160520[4];
extern void fn_82A29A38(void);
extern unsigned int fn_82AAC770(unsigned int format);
extern unsigned int fn_82AACDF0(unsigned int token, State_82AACDF0 *state, int *size);

void fn_82AAD090(unsigned int token, unsigned int relative, unsigned int flags, State_82AACDF0 *state,
                 unsigned int **output)
{
    unsigned int encoded = token & 0xff0000;
    unsigned int *dst = *output;
    unsigned int swizzle;
    unsigned int reg;
    unsigned int extra;
    unsigned int hasExtension;
    Encoding_82AAD090 encoding;

    if (encoded != 0xe40000) {
        unsigned int selectors = encoded >> 18;
        swizzle = (lbl_83160520[selectors >> 4] << 12) | (lbl_83160520[(selectors >> 2) & 3] << 8) |
                  (lbl_83160520[selectors & 3] << 4) | lbl_83160520[encoded >> 16 & 3];
    } else {
        swizzle = 0x3210;
    }
    extra = fn_82AAC770(token & 0xf000000) | flags;
    reg = fn_82AACDF0(token, state, &encoding.size);
    hasExtension = 0;
    if ((token & 0x2000) == 0x2000 && (((token >> 20) & 0x700) | (token & 0x1800)) == 0x100) {
        if ((((relative >> 20) & 0x700) | (relative & 0x1800)) != 0xf00) {
            fn_82A29A38();
        } else {
            encoding.extension = (encoding.extension & 0xfff10000) | 0x10000;
            if (relative & 0x7ff) {
                fn_82A29A38();
            }
            hasExtension = 1;
        }
    }
    if (extra == 0 && swizzle == 0x3210) {
        Token_82AAD090 word;
        word.bits = reg;
        word.field.reserved = 0;
        word.field.size = encoding.size;
        word.field.extension = hasExtension;
        word.field.extended = 0;
        *dst = word.bits;
    } else {
        *dst = (reg & 0xffff) | (((encoding.size & 0x3f) | (hasExtension << 7)) << 16) | 0x400000;
        *++dst = extra | swizzle;
    }
    ++dst;
    if (hasExtension) {
        *dst++ = encoding.extension;
    }
    *output = dst;
}
