typedef unsigned int Word;

extern void fn_82A29A38(void);
extern Word fn_82AAC770(Word format);
extern Word fn_82AAC8C0(Word type, Word index, void *state, Word *flags);
extern Word fn_82AACDF0(Word token, void *state, Word *size);
extern Word lbl_83160500[4];
extern Word lbl_83160510[4];
extern Word lbl_83160520[6];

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

static __forceinline Word Replicate(Word x)
{
    return (((((x << 4) | x) << 4) | x) << 4) | x;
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

void fn_82AAEEB8(Word **source, unsigned int version, int unused, void *state, Word **destination)
{
    Word *input, *out;
    Word token, src, index, type, flags, value, dest, mods, selectors, swizzle, extra, size, reg;
    Word channels, format, packed, first, secondIndex;

    if (version != 0xffff0104U)
        fn_82A29A38();
    input = *source;
    out = *destination;
    ++input;
    if (!(*input & 0x80000000))
        fn_82A29A38();
    token = *input++;
    src = *input++;
    ++input;
    index = token & 0x7ff;
    type = (((token & ~0x700U) | ((token >> 20) & 0x700)) >> 8) & 31;
    value = fn_82AAC8C0(type, index, state, &flags);
    dest = ((flags & 63) << 16) | 0x400000 | (value & 0xffff);
    *out++ = 0x21;
    *out++ = dest;
    mods = DestModifiers(token);
    if (token & 0x10000) {
        *out++ = mods | 1;
    } else {
        *out++ = mods;
    }
    selectors = src & 0xff0000;
    if (selectors != 0xe40000) {
        swizzle = Swizzle(selectors);
    } else {
        swizzle = 0x3210;
    }
    extra = fn_82AAC770(src & 0xf000000);
    reg = fn_82AACDF0(src, state, &flags);

    if (extra == 0 && swizzle == 0x3210) {
        size = (unsigned char)flags;
        *out++ = ((size & 63) << 16) | (reg & 0xffff);
    } else {
        size = flags;
        *out++ = ((size & 63) << 16) | 0x400000 | (reg & 0xffff);
        *out++ = swizzle | extra;
    }
    secondIndex = (index + 8) & 0xffff;
    *out++ = 0x10000 | secondIndex;
    channels = Swizzle(src & 0xff0000);
    first = channels & 7;
    format = fn_82AAC770(src & 0xf000000);
    value = fn_82AACDF0(src, state, &flags);
    packed = ((flags & 63) << 16) | 0x400000 | (value & 0xffff);
    *out++ = packed;
    *out++ = Replicate(first) | format;
    *out++ = 0x21;
    *out++ = dest;
    if (token & 0x20000) {
        *out++ = mods | 4;
    } else {
        *out++ = mods;
    }
    if (extra == 0 && swizzle == 0x3210) {
        *out++ = ((size & 63) << 16) | (reg & 0xffff);
    } else {
        *out++ = ((size & 63) << 16) | 0x400000 | (reg & 0xffff);
        *out++ = swizzle | extra;
    }
    *out++ = 0x410000 | secondIndex;
    *out++ = 0x32;
    *out++ = packed;
    *out++ = Replicate((channels >> 4) & 7) | format;
    *destination = out;
    *source = input;
}
