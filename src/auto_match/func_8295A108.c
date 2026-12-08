typedef struct Operand_8295A108 {
    unsigned int header;
    unsigned int reserved;
    int *indices;
} Operand_8295A108;

typedef struct Register_8295A108 {
    unsigned int reserved;
    int type;
    unsigned char pad08[0x18];
    double value;
} Register_8295A108;

typedef struct Type_8295A108 {
    unsigned int reserved;
    unsigned int flags;
} Type_8295A108;

typedef struct State_8295A108 {
    unsigned char pad00[0x10];
    Type_8295A108 **types;
    Register_8295A108 **registers;
    unsigned char pad18[0xec];
    Operand_8295A108 *operand;
    unsigned char pad108[0x58];
    int status;
} State_8295A108;

extern Operand_8295A108 *fn_829533F0(State_8295A108 *, unsigned int, Operand_8295A108 *, int, int, int);
extern int fn_82959138(State_8295A108 *, int, int, int *, int, Operand_8295A108 *, int);

static __forceinline int Identical(const Operand_8295A108 *operand, unsigned int count)
{
    unsigned int i;
    int identical = 1;
    if (count != 0) {
        const int *first = operand->indices;
        const int *second = first + count;
        i = count;
        do {
            int left = *first++;
            int right = *second++;
            identical &= right == left;
        } while (--i != 0);
    }
    return identical;
}

int fn_8295A108(State_8295A108 *state)
{
    Operand_8295A108 *source = state->operand;
    Operand_8295A108 *temporary = 0;
    unsigned int header;
    unsigned int count;
    int identical;
    float expected;
    int *indices;
    int *other;
    Register_8295A108 **registers;
    Type_8295A108 **types;
    unsigned int i;
    int result;

    state->status = 0;
    header = source->header;
    if ((header & 0xfff00000) != 0x20400000)
        return 1;
    count = header & 0xfffff;
    identical = Identical(source, count);
    if (identical) {
        source = fn_829533F0(state, count | 0x20400000, source, 0, 2, 1);
        expected = -1.0f;
        if (source == 0)
            return 1;
        temporary = source;
    } else {
        expected = -0.5f;
    }

    count = source->header & 0xfffff;
    indices = source->indices;
    registers = state->registers;
    types = state->types;
    other = indices + count;
    if ((types[registers[indices[count]]->type]->flags & 0x100) != 0) {
        int *first = indices;
        indices = other;
        other = first;
    } else if ((types[registers[indices[0]]->type]->flags & 0x100) == 0) {
        return 1;
    }
    for (i = 0; i < count; ++i) {
        if (registers[*indices++]->value != expected)
            return 1;
    }

    if (!identical) {
        Operand_8295A108 *copy;
        source = state->operand;
        copy = fn_829533F0(state, (source->header & 0xfffff) | 0x20400000, source, 0, 2, 2);
        if (copy == 0)
            return 1;
        if (!Identical(copy, count))
            return 1;
        temporary = copy;
    } else {
        other = state->operand->indices;
    }

    result = fn_82959138(state, 0x60000, 0, other, 0x60000, temporary, 0);
    if (result == 0)
        temporary->header = 0;
    return result;
}
