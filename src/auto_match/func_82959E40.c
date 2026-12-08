typedef struct Value_82959E40 {
    unsigned int attributes; /* 0x00 */
    unsigned int source;     /* 0x04 */
    unsigned char padding0[0x18];
    double coefficient; /* 0x20 */
    unsigned char padding1[0x14];
    unsigned int flags; /* 0x3c */
} Value_82959E40;

typedef struct Source_82959E40 {
    unsigned int unused;
    unsigned int flags; /* 0x04 */
} Source_82959E40;

typedef struct Operand_82959E40 {
    unsigned int encoding; /* 0x00 */
    unsigned int unused;
    int *indices; /* 0x08 */
    unsigned char padding[0x30];
    unsigned int location; /* 0x3c */
} Operand_82959E40;

typedef struct State_82959E40 {
    unsigned char padding0[0x10];
    Source_82959E40 **sources; /* 0x10 */
    Value_82959E40 **values;   /* 0x14 */
    unsigned char padding1[0xec];
    Operand_82959E40 *current; /* 0x104 */
    unsigned char padding2[0x58];
    unsigned int complement; /* 0x160 */
} State_82959E40;

extern int fn_82959138(State_82959E40 *, int, int, int *, int, Operand_82959E40 *, int);
extern void fn_82975BB8(State_82959E40 *, unsigned int, int, const char *, ...);

int fn_82959E40(State_82959E40 *state, Operand_82959E40 *operand)
{
    int explicitOperand = 0;
    unsigned int code;
    unsigned int count;
    Value_82959E40 **values;
    Source_82959E40 **sources;
    int *first;
    int *second;
    int *current;
    Operand_82959E40 *active;
    unsigned int i;
    int result;

    if (operand != 0) {
        explicitOperand = 1;
    } else {
        operand = state->current;
    }
    code = operand->encoding;
    if ((code & 0xfff00000) != 0x20400000) {
        return 1;
    }
    first = operand->indices;
    count = code & 0xfffff;
    values = state->values;
    second = first + count;
    sources = state->sources;
    if (sources[values[*second]->source]->flags & 0x100) {
        int *tmp = second;

        second = first;
        first = tmp;
    } else if ((sources[values[*first]->source]->flags & 0x100) == 0) {
        return 1;
    }
    active = state->current;
    current = second;
    if (active != operand) {
        current = active->indices;
    }
    state->complement = 0;
    if (count != 0) {
        int delta = (char *)first - (char *)current;

        i = 0;
        do {
            Value_82959E40 *value;

            if (values[*(const int *)((const char *)current + delta)]->coefficient != 1.0) {
                return 1;
            }
            if (!explicitOperand && (values[*current]->flags & 0x1f0000) != 0x80000) {
                return 1;
            }
            value = values[*current];
            if (!(value->flags & 0x200) && !(value->attributes & (explicitOperand ? 0x14 : 0x18))) {
                state->complement = 1;
            }
            ++current;
        } while (++i < count);
    }
    if (explicitOperand) {
        result = fn_82959138(state, 0x10000, 0, active->indices, 0x10000, operand, 0);
    } else {
        result = fn_82959138(state, 0x10000, 0x80000, second, 0x90000, 0, 0);
    }
    if (state->complement == 2) {
        fn_82975BB8(state, state->current->location, 0x125e,
                    "complement opportunity missed because input result WAS clamped from 0 to 1");
    }
    return result;
}
