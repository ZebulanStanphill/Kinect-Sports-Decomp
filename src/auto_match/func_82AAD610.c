typedef unsigned int Word;

typedef struct Pair {
    Word *first;
    Word *second;
} Pair;

typedef struct State {
    Word reserved;
    int mode;
    char pad08[0xc0];
    Pair pairs[28];
    Word pairCount;
    Word current;
} State;

extern void fn_82A29A38(void);
extern void fn_82AACF70(Word token, State *state, Word **out);
extern void fn_82AAD090(Word token, Word relative, Word flags, State *state, Word **out);
extern void fn_82AAD208(Word token, Word count, State *state, Word **out);
extern void fn_82AAD2E0(Word token, Word src, Word swizzle, State *state, Word **out);

static __forceinline Word ReadToken(Word **input)
{
    if (!(**input & 0x80000000))
        fn_82A29A38();
    return *(*input)++;
}

static __forceinline Word ReadRelative(Word token, Word **input)
{
    Word relative = 0;
    if ((token & 0x2000) == 0x2000)
        relative = ReadToken(input);
    return relative;
}

void fn_82AAD610(Word **source, Word version, int operation, State *state, Word **destination)
{
    Word *input = *source;
    Word *base = *destination;
    Word *out;
    Word instruction = *input++;
    int predicated = instruction & 0x10000000;
    int coissue = instruction & 0x40000000;
    Word opcode = instruction & 0xffff;
    Word dest;
    Word original;
    Word token, relative;
    Word predicate;

    if (!(*input & 0x80000000))
        fn_82A29A38();
    dest = *input++;
    original = dest;
    if (version < 0xffff0200U && *source == state->pairs[state->current].first) {
        if (!state->pairs[state->current].second)
            fn_82A29A38();
        if (coissue)
            fn_82A29A38();
        dest = (dest & 0x8fffe010) | 0xf0010;
    }
    if (predicated) {
        predicate = *input++;
        dest = (dest & 0x8fffe021) | 0xf0021;
        if (version < 0xffff0200U)
            fn_82A29A38();
    }

    if (operation == 0xd) {
        *base = opcode == 0x50 ? 0x43000d : 0x2000d;
        out = base + 1;
    } else if (operation == 0x45) {
        Word encoded = 0x45;
        switch (opcode) {
        case 0x14:
            encoded = 0x45;
            break;
        case 0x15:
            encoded = 0x10045;
            break;
        case 0x16:
            encoded = 0x20045;
            break;
        case 0x17:
            encoded = 0x30045;
            break;
        case 0x18:
            encoded = 0x40045;
            break;
        default:
            fn_82A29A38();
            break;
        }
        *base = encoded;
        out = base + 1;
    } else if (operation == 0x3d || operation == 0x3c || operation == 0x4c) {
        *base = operation & 0xffff;
        out = base + 1;
    } else if (operation == 0x51 || operation == 0x55) {
        out = base + 1;
        *base = (operation & 0xffff) | 0x20000;
    } else if (operation == 0x25 || operation == 0x26) {
        union {
            Word value;

            struct {
                Word pad : 7;
                Word mode : 1;
                Word rest : 24;
            } field;
        } op;

        Word mode;
        op.value = operation & 0xffff;
        if (state->mode == 1)
            mode = 0;
        else if (state->mode == 2)
            mode = 1;
        else
            mode = (original >> 22) & 1;
        op.field.mode = mode;
        out = base + 1;
        *base = op.value;
    } else {
        *base = operation & 0xffff;
        out = base + 1;
    }
    fn_82AACF70(dest, state, &out);
    if (!(*input & 0x80000000))
        fn_82A29A38();
    token = *input++;
    relative = ReadRelative(token, &input);
    switch (opcode) {
    case 7:
    case 0xf:
    case 0x20:
    case 0x4f:
        switch (token & 0xf000000) {
        case 0x1000000:
            token &= ~0x1000000;
            break;
        case 0x3000000:
            token = (token & ~0x3000000) | 0x2000000;
            break;
        case 0x5000000:
            token = (token & ~0x1000000) | 0x4000000;
            break;
        case 0x8000000:
            token = (token & ~0xf000000) | 0x7000000;
            break;
        case 0xc000000:
            token = (token & ~0xf000000) | 0xb000000;
            break;
        }

        fn_82AAD090(token, relative, 0x100000, state, &out);
        if (opcode == 0x20) {
            if (!(*input & 0x80000000))
                fn_82A29A38();
            token = *input++;
            relative = ReadRelative(token, &input);
            fn_82AAD090(token, relative, 0, state, &out);
        }
        if (*input & 0x80000000)
            fn_82A29A38();
        break;
    case 0x25:
        fn_82AAD090(token, relative, 0, state, &out);
        while (*input & 0x80000000)
            ++input;
        break;
    default:
        fn_82AAD090(token, relative, 0, state, &out);
        while (*input & 0x80000000) {
            token = *input++;
            relative = ReadRelative(token, &input);
            fn_82AAD090(token, relative, 0, state, &out);
        }
        break;
    }
    if (predicated)
        fn_82AAD2E0(original, predicate, 0xe40000, state, &out);
    if (coissue) {
        if (version >= 0xffff0200U)
            fn_82A29A38();
        fn_82AAD208(state->pairs[state->current].first[1], 0x10, state, &out);
        if (++state->current > state->pairCount)
            fn_82A29A38();
    }
    *destination = out;
    *source = input;
}
