typedef unsigned int Word;

typedef struct State {
    Word reserved;
    int mode;
    char pad08[0x94];
    int needsDepth;
} State;

typedef union Output {
    Word *ptr;
    int size;
} Output;

typedef union Instruction {
    Word value;

    struct {
        Word arg : 16;
        Word opcode : 16;
    } fields;
} Instruction;

extern Word lbl_83160520[6];
extern void fn_82A29A38(void);
extern Word fn_82AAC770(Word format);
extern Word fn_82AAC8C0(Word type, Word count, State *state, int *size);
extern Word fn_82AACDF0(Word token, State *state, int *size);
extern void fn_82AACF70(Word token, State *state, Word **out);
extern void fn_82AAD090(Word token, Word relative, Word flags, State *state, Word **out);

static __forceinline Word Encode(Word index, int mode)
{
    Instruction inst;
    inst.value = 0x5d;
    index = (index & ~0x100) | ((mode & 1) << 8);
    inst.fields.arg = index & 0x1ff;
    return inst.value;
}

static __forceinline Word Swizzle(Word token)
{
    Word encoded = token & 0xff0000;
    if (encoded != 0xe40000) {
        Word channel;
        Word selectors = encoded >> 16;
        Word bits = lbl_83160520[selectors & 3];
        selectors >>= 2;
        bits |= lbl_83160520[selectors & 3] << 4;
        selectors >>= 2;
        channel = lbl_83160520[selectors & 3] << 8;
        bits |= channel;
        selectors >>= 2;
        channel = lbl_83160520[selectors & 3] << 12;
        bits |= channel;
        return bits;
    }
    return 0x3210;
}

void fn_82AAF610(Word **source, Word version, int unused, State *state, Word **destination)
{
    Word *input, *out;
    Word opcode, token, src, type, index, reg, packed;
    int mode, size, extended;
    Output next;

    if (state->mode == 1)
        mode = 0;
    else
        mode = state->mode == 2;
    if (version >= 0xffff0104U)
        fn_82A29A38();
    input = *source;
    out = *destination;
    opcode = *input++ & 0xffff;
    extended = opcode != 0x48 && opcode != 0x54;
    token = *input++;
    src = *input++;
    type = (((token & ~0x700U) | ((token >> 20) & 0x700)) >> 8) & 31;
    index = token & 0x7ff;
    *out++ = 0x22;
    if (type != 3)
        fn_82A29A38();
    reg = fn_82AAC8C0(type, index, state, &next.size);
    size = next.size;
    if (size != 4)
        fn_82A29A38();
    packed = ((size & 63) << 16) | 0x400000 | (reg & 0xffff);
    *out++ = packed;
    if (extended) {
        if (opcode == 0x4c || opcode == 0x4d)
            *out++ = 0x90;
        else
            *out++ = 0xd0;
    } else {
        *out++ = 0xe4;
    }
    next.ptr = out + 1;
    *out = 0x110000 | (index & 0xffff);
    fn_82AAD090(src, 0, 0, state, &next.ptr);
    switch (opcode) {
    case 0x48:
    case 0x4a: {
        out = next.ptr;
        next.ptr = out + 1;
        *out = Encode(index, mode);
        fn_82AACF70(token, state, &next.ptr);
        {
            Word *dst = next.ptr;
            *dst = ((size & 63) << 16) | (reg & 0xffff);
            out = dst + 1;
        }
        break;
    }
    case 0x4d: {
        Word *base = next.ptr;
        out = base + 2;
        base[0] = 0x47;
        base[1] = 0x44000e;
        *out++ = 0x10;
        *out++ = 0x510000 | (index & 0xffff);
        *out++ = 0x3333;
        break;
    }
    default:
        out = next.ptr;
        if (opcode != 0x54)
            break;
        state->needsDepth = 1;
        *out++ = 0x47;
        *out++ = 0x580000;
        *out++ = 0x101;
        *out++ = packed;
        *out = 0x203210;
        goto advance;
    }
    if (opcode == 0x4d || opcode == 0x4c) {
        *out++ = 0x10052;
        if (type != 3)
            fn_82A29A38();
        *out++ = packed;
        *out++ = 0x15;
        if (opcode == 0x4d) {
            *out++ = 0x44000e;
            *out++ = 0xba98;
        } else {
            Word value = *input++;
            Word swizzle = Swizzle(value);
            Word format = fn_82AAC770(value & 0xf000000);
            Word number;
            if ((format & 0x8888) == 0x8888)
                format &= ~0x8888U;
            else
                format |= 0x8888;
            number = fn_82AACDF0(value, state, &next.size);
            if (!format && swizzle == 0x3210) {
                *out++ = ((next.size & 63) << 16) | (number & 0xffff);
            } else {
                *out++ = ((next.size & 63) << 16) | 0x400000 | (number & 0xffff);
                *out++ = format | swizzle;
            }
        }
        *out++ = ((size & 63) << 16) | (reg & 0xffff);
        *out++ = Encode(index, mode);
        next.ptr = out;
        fn_82AACF70(token, state, &next.ptr);
        out = next.ptr;
        *out = ((size & 63) << 16) | (reg & 0xffff);
    } else
        goto complete;
advance:
    ++out;
complete:
    *destination = out;
    *source = input;
}
