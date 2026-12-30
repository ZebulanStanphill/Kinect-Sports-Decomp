typedef unsigned int Word;

typedef struct TranslatorCtx_82AAEAC0 {
    unsigned int pad00;
    int shaderType; /* 0x04 */
} TranslatorCtx_82AAEAC0;

typedef union Output_82AAEAC0 {
    Word *ptr;
    int size;
} Output_82AAEAC0;

typedef union Instruction_82AAEAC0 {
    Word value;

    struct {
        Word arg : 16;
        Word opcode : 16;
    } fields;
} Instruction_82AAEAC0;

extern void fn_82A29A38(void);
extern Word fn_82AAC770(Word format);
extern Word fn_82AAC8C0(Word type, Word index, TranslatorCtx_82AAEAC0 *state, int *flags);
extern Word fn_82AACDF0(Word token, TranslatorCtx_82AAEAC0 *state, int *size);
extern void fn_82AACF70(Word token, TranslatorCtx_82AAEAC0 *state, Word **pOut);
extern Word lbl_83160500[4];
extern Word lbl_83160510[4];
extern Word lbl_83160520[6];

static __forceinline Word Encode(Word index, int mode)
{
    Instruction_82AAEAC0 inst;
    inst.value = 0x5d;
    index = (index & ~0x100) | ((mode & 1) << 8);
    inst.fields.arg = index & 0x1ff;
    return inst.value;
}

static __forceinline Word Swizzle(Word encoded)
{
    Word channel;
    Word selectors = encoded >> 16;
    Word bits = lbl_83160520[selectors & 3];
    selectors >>= 2;
    bits = (lbl_83160520[selectors & 3] << 4) | bits;
    selectors >>= 2;
    channel = lbl_83160520[selectors & 3] << 8;
    bits |= channel;
    selectors >>= 2;
    channel = lbl_83160520[selectors & 3] << 12;
    bits |= channel;
    return bits;
}

static __forceinline Word DestModifiers(Word token)
{
    Word saturate = 0, scale;
    Word shift;
    if (token & 0xf00000)
        saturate = 0x100;
    scale = 0;
    shift = (token >> 24) & 15;
    if (shift) {
        Word *table;
        if (shift & 8) {
            shift = ~shift + 1;
            table = lbl_83160510;
            scale = table[shift & 3] << 9;
        } else {
            table = lbl_83160500;
            scale = table[shift & 3] << 9;
        }
    }
    return scale | saturate;
}

static __forceinline void EmitDest(Word token, Word dest, Word destMod, Word **pOut)
{
    Word *out = *pOut;
    Word mods = DestModifiers(token);
    if (mods == 0 && (token & 0xf0000) == 0xf0000) {
        *out++ = dest;
        *pOut = out;
    } else {
        Word mask;
        Word writeMask;
        *out++ = destMod;
        writeMask = token & 0xf0000;
        mask = 0;
        if (token & 0x10000)
            mask = 1;
        if (writeMask & 0x20000)
            mask |= 4;
        if (writeMask & 0x40000)
            mask |= 0x10;
        if ((token & 0xf0000) & 0x80000)
            mask |= 0x40;
        *out++ = mask | mods;
        *pOut = out;
    }
}

void fn_82AAEAC0(Word **source, unsigned int version, int unused, TranslatorCtx_82AAEAC0 *state,
                 Word **destination)
{
    Word *input;
    Word *out;
    int mode;
    Word op;
    Word token;
    Word src;
    Word index;
    Word type;
    int destFlags;
    Word value;
    Word dest;
    Word destMod;
    Word selectors;
    Word swizzle;
    Word extra;
    Word reg;
    Word size;
    Word secondIndex;
    Output_82AAEAC0 temp;

    (void)unused;

    if (state->shaderType == 1) {
        mode = 0;
    } else {
        mode = (state->shaderType == 2);
    }

    if (version >= 0xffff0104U)
        fn_82A29A38();

    input = *source;
    out = *destination;
    op = *input++;
    if (!(*input & 0x80000000))
        fn_82A29A38();
    token = *input++;
    src = *input++;

    index = token & 0x7ff;
    type = (((token & ~0x700U) | ((token >> 20) & 0x700)) >> 8) & 31;
    if (type != 3)
        fn_82A29A38();

    value = fn_82AAC8C0(type, index, state, &temp.size);
    destFlags = temp.size;
    *out++ = (((Word)(unsigned char)index) << 16) | 0x50;
    dest = ((destFlags & 63) << 16) | (value & 0xffff);
    *out++ = dest;
    destMod = ((destFlags & 63) << 16) | 0x400000 | (value & 0xffff);
    *out++ = destMod;
    *out++ = 0x803210;
    *out++ = 0x21;
    *out++ = destMod;
    *out++ = 1;

    selectors = src & 0xff0000;
    if (selectors != 0xe40000) {
        swizzle = Swizzle(selectors);
    } else {
        swizzle = 0x3210;
    }
    extra = fn_82AAC770(src & 0xf000000);
    reg = fn_82AACDF0(src, state, &temp.size);
    if (extra == 0 && swizzle == 0x3210) {
        size = (unsigned char)temp.size;
        *out++ = ((size & 63) << 16) | (reg & 0xffff);
    } else {
        size = temp.size;
        *out++ = ((size & 63) << 16) | 0x400000 | (reg & 0xffff);
        *out++ = swizzle | extra;
    }

    secondIndex = (index + 8) & 0xffff;
    *out++ = 0x10000 | secondIndex;
    *out++ = 0x510000 | (index & 0xffff);
    *out++ = 0;
    *out++ = 0x21;
    *out++ = destMod;
    *out++ = 4;

    if (extra == 0 && swizzle == 0x3210) {
        *out++ = ((size & 63) << 16) | (reg & 0xffff);
    } else {
        *out++ = ((size & 63) << 16) | 0x400000 | (reg & 0xffff);
        *out++ = swizzle | extra;
    }

    *out++ = 0x410000 | secondIndex;
    *out++ = 0x32;
    *out++ = 0x510000 | (index & 0xffff);
    *out++ = 0x1111;
    *out++ = Encode(index, mode);
    temp.ptr = out;

    if (destFlags != 4)
        fn_82A29A38();

    if (op == 0x43) {
        fn_82AACF70(token, state, &temp.ptr);
        out = temp.ptr;
        *out++ = dest;
    } else if (op == 0x44) {
        Word thirdIndex = (index + 16) & 0xffff;
        *out++ = dest;
        *out++ = dest;
        *out++ = 0x40;
        *out++ = 0x44000f;
        *out++ = 0x110;
        *out++ = ((size & 63) << 16) | 0x400000 | (reg & 0xffff);
        *out++ = swizzle | extra;
        *out++ = 0x410000 | thirdIndex;
        *out++ = 0;
        *out++ = 0x410000 | thirdIndex;
        *out++ = 0x1111;
        *out++ = 0x49;
        EmitDest(token, dest, destMod, &out);
        *out++ = dest;
        *out++ = 0x44000f;
        *out++ = 0x2222;
    }

    *destination = out;
    *source = input;
}
