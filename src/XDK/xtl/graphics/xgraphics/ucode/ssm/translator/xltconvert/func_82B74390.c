/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode_82B74390 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B74390;

typedef struct Register_82B74390 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B74390;

typedef struct Instruction_82B74390 {
    OpCode_82B74390 opcode;           /* 0x00 */
    Register_82B74390 destination;    /* 0x04 */
    unsigned int destinationModifier; /* 0x08 */
    unsigned int destinationRelative; /* 0x0C */
    Register_82B74390 source[3];      /* 0x10 */
    unsigned int sourceModifier[3];   /* 0x1C */
    unsigned int sourceRelative[3];   /* 0x28 */
} Instruction_82B74390;

typedef struct State_82B74390 {
    unsigned char pad0[0x5b40];
    unsigned int zeroRegister; /* 0x5B40 */
} State_82B74390;

typedef struct Converter_82B74390 {
    unsigned char pad0[0x1c];
    State_82B74390 *state; /* 0x1C */
} Converter_82B74390;

extern unsigned int fn_82B6EA60(Converter_82B74390 *converter);

#define EMIT_OPCODE(op)                                                                                      \
    ((OpCode_82B74390 *)out)->code = (op);                                                                   \
    ((OpCode_82B74390 *)out)->control = 0;                                                                   \
    out++

#define EMIT_COMPARE(relop)                                                                                  \
    ((OpCode_82B74390 *)out)->code = 0x56;                                                                   \
    ((OpCode_82B74390 *)out)->control = (relop);                                                             \
    out++

#define EMIT_TEMP(num)                                                                                       \
    ((Register_82B74390 *)out)->registerNum = (num);                                                         \
    ((Register_82B74390 *)out)->registerType = 4;                                                            \
    ((Register_82B74390 *)out)->modifierPresent = 0;                                                         \
    ((Register_82B74390 *)out)->relativeAddress = 0;                                                         \
    out++

#define EMIT_SOURCE(i)                                                                                       \
    *(Register_82B74390 *)out = instruction->source[i];                                                      \
    out++;                                                                                                   \
    if (instruction->source[i].modifierPresent) {                                                            \
        *out = instruction->sourceModifier[i];                                                               \
        out++;                                                                                               \
    }                                                                                                        \
    if (instruction->source[i].relativeAddress) {                                                            \
        *out = instruction->sourceRelative[i];                                                               \
        out++;                                                                                               \
    }

unsigned int *fn_82B74390(Converter_82B74390 *converter, Instruction_82B74390 *instruction, unsigned int *out)
{
    State_82B74390 *state = converter->state;
    unsigned int temp = fn_82B6EA60(converter);
    unsigned int relop = instruction->opcode.control & 7;

    switch (relop) {
    case 0:
    case 1:
    case 2:
    case 3:
        EMIT_COMPARE(relop);
        EMIT_TEMP(temp);
        EMIT_SOURCE(0);
        EMIT_SOURCE(1);
        break;
    case 4:
    case 5:
        if (relop == 4) {
            EMIT_COMPARE(2);
        } else {
            EMIT_COMPARE(3);
        }
        EMIT_TEMP(temp);
        EMIT_SOURCE(1);
        EMIT_SOURCE(0);
        break;
    }
    EMIT_OPCODE(0x6c);
    EMIT_TEMP(state->zeroRegister);
    EMIT_TEMP(state->zeroRegister);
    EMIT_TEMP(temp);
    EMIT_OPCODE(0x70);
    EMIT_TEMP(state->zeroRegister);
    EMIT_TEMP(state->zeroRegister);
    EMIT_OPCODE(0x6f);
    EMIT_TEMP(state->zeroRegister);
    EMIT_TEMP(state->zeroRegister);
    return out;
}
