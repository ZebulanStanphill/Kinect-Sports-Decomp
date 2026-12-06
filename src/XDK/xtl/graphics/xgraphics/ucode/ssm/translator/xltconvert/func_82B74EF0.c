/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode_82B74EF0 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B74EF0;

typedef struct Register_82B74EF0 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B74EF0;

typedef struct Swizzle_82B74EF0 {
    unsigned int reserved : 16;
    unsigned int negateW : 1;
    unsigned int swizzleW : 3;
    unsigned int negateZ : 1;
    unsigned int swizzleZ : 3;
    unsigned int negateY : 1;
    unsigned int swizzleY : 3;
    unsigned int negateX : 1;
    unsigned int swizzleX : 3;
} Swizzle_82B74EF0;

typedef struct Instruction_82B74EF0 {
    OpCode_82B74EF0 opcode;           /* 0x00 */
    Register_82B74EF0 destination;    /* 0x04 */
    unsigned int destinationModifier; /* 0x08 */
    unsigned int destinationRelative; /* 0x0C */
    Register_82B74EF0 source[3];      /* 0x10 */
    unsigned int sourceModifier[3];   /* 0x1C */
    unsigned int sourceRelative[3];   /* 0x28 */
} Instruction_82B74EF0;

typedef struct State_82B74EF0 {
    unsigned int f0; /* 0x0000 */
    unsigned char pad4[0x8];
    unsigned int fc; /* 0x000C */
    unsigned char pad10[0x3350];
    unsigned char table[0x2748]; /* 0x3360 */
    unsigned int nextConstant;   /* 0x5AA8 */
} State_82B74EF0;

typedef struct Converter_82B74EF0 {
    unsigned char pad0[0x10];
    int f10; /* 0x10 */
    unsigned char pad14[0x8];
    State_82B74EF0 *state; /* 0x1C */
} Converter_82B74EF0;

typedef struct Usage_82B74EF0 {
    int kind;
    int index;
    int unused[4];
} Usage_82B74EF0;

extern void fn_82B7F990(int a, unsigned int b, unsigned int c, unsigned int d);
extern int fn_82B6EB98(Converter_82B74EF0 *converter, void *table, unsigned int b, unsigned int c,
                       Usage_82B74EF0 *usage);

#define EMIT_OPCODE(op)                                                                                      \
    ((OpCode_82B74EF0 *)out)->code = (op);                                                                   \
    ((OpCode_82B74EF0 *)out)->control = 0;                                                                   \
    out++

#define EMIT_SOURCE(i)                                                                                       \
    *(Register_82B74EF0 *)out = instruction->source[i];                                                      \
    out++;                                                                                                   \
    if (instruction->source[i].modifierPresent) {                                                            \
        *out = instruction->sourceModifier[i];                                                               \
        out++;                                                                                               \
    }                                                                                                        \
    if (instruction->source[i].relativeAddress) {                                                            \
        *out = instruction->sourceRelative[i];                                                               \
        out++;                                                                                               \
    }

unsigned int *fn_82B74EF0(Converter_82B74EF0 *converter, Instruction_82B74EF0 *instruction, unsigned int *out,
                          int *count)
{
    State_82B74EF0 *state = converter->state;
    unsigned int index = instruction->opcode.control & 0x3f;
    unsigned int *next = &state->nextConstant;
    unsigned int constant = 0x1e - (*next)++;

    fn_82B7F990(converter->f10, state->f0, constant, index);

    EMIT_OPCODE(0x40);
    ((Register_82B74EF0 *)out)->registerNum = 0;
    ((Register_82B74EF0 *)out)->registerType = 0x1a;
    ((Register_82B74EF0 *)out)->modifierPresent = 0;
    ((Register_82B74EF0 *)out)->relativeAddress = 0;
    out++;
    ((Register_82B74EF0 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B74EF0 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B74EF0 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B74EF0 *)out)->modifierPresent = 1;
    out++;
    ((Swizzle_82B74EF0 *)out)->swizzleX = 0;
    ((Swizzle_82B74EF0 *)out)->swizzleY = 0;
    ((Swizzle_82B74EF0 *)out)->swizzleZ = 0;
    ((Swizzle_82B74EF0 *)out)->swizzleW = 0;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B74EF0 *)out)->registerNum = 0;
    ((Register_82B74EF0 *)out)->registerType = 1;
    ((Register_82B74EF0 *)out)->modifierPresent = 1;
    ((Register_82B74EF0 *)out)->relativeAddress = 0;
    ((Register_82B74EF0 *)out)->header = 1;
    out++;
    ((Swizzle_82B74EF0 *)out)->swizzleX = 0;
    ((Swizzle_82B74EF0 *)out)->swizzleY = 1;
    ((Swizzle_82B74EF0 *)out)->swizzleZ = 0;
    ((Swizzle_82B74EF0 *)out)->swizzleW = 0;
    out++;
    ((Register_82B74EF0 *)out)->registerNum = constant;
    ((Register_82B74EF0 *)out)->registerType = 1;
    ((Register_82B74EF0 *)out)->modifierPresent = 0;
    ((Register_82B74EF0 *)out)->relativeAddress = 0;
    ((Register_82B74EF0 *)out)->header = 1;
    out++;
    EMIT_OPCODE(0x41);
    ((Register_82B74EF0 *)out)->registerNum = 0;
    ((Register_82B74EF0 *)out)->registerType = 0x1b;
    ((Register_82B74EF0 *)out)->modifierPresent = 0;
    ((Register_82B74EF0 *)out)->relativeAddress = 0;
    out++;
    EMIT_SOURCE(0);
    EMIT_SOURCE(0);

    {
        Usage_82B74EF0 usage;
        usage.index = 0;
        usage.kind = 2;
        fn_82B6EB98(converter, state->table, state->fc, 0x8000, &usage);
        *count += 2;
        return out;
    }
}
