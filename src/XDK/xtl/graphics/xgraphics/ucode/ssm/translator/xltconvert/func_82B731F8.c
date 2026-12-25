/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode_82B731F8 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int secModifierPresent : 1;
    unsigned int control : 12;
    unsigned int code : 16;
} OpCode_82B731F8;

typedef struct Register_82B731F8 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B731F8;

typedef struct Instruction_82B731F8 {
    unsigned int opcode;              /* 0x00 */
    Register_82B731F8 destination;    /* 0x04 */
    unsigned int destinationModifier; /* 0x08 */
    unsigned int destinationRelative; /* 0x0C */
    Register_82B731F8 source[2];      /* 0x10 */
    unsigned int pad18;
    unsigned int sourceModifier[2]; /* 0x1C */
    unsigned int pad24;
    unsigned int sourceRelative[2]; /* 0x28 */
} Instruction_82B731F8;

unsigned int *fn_82B731F8(Instruction_82B731F8 *instruction, unsigned int *out)
{
    unsigned int kind = (instruction->opcode >> 16) & 7;

    if (kind >= 4) {
        if (kind >= 6) {
            goto done;
        }
        if (kind == 4) {
            ((OpCode_82B731F8 *)out)->code = 0x56;
            ((OpCode_82B731F8 *)out)->control = 2;
            ((OpCode_82B731F8 *)out)->secModifierPresent = 0;
            out++;
        } else {
            ((OpCode_82B731F8 *)out)->code = 0x56;
            ((OpCode_82B731F8 *)out)->control = 3;
            ((OpCode_82B731F8 *)out)->secModifierPresent = 0;
            out++;
        }
        ((Register_82B731F8 *)out)->registerNum = instruction->destination.registerNum;
        ((Register_82B731F8 *)out)->registerType = instruction->destination.registerType;
        ((Register_82B731F8 *)out)->relativeAddress = instruction->destination.relativeAddress;
        ((Register_82B731F8 *)out)->modifierPresent = instruction->destination.modifierPresent;
        out++;
        if (instruction->destination.modifierPresent) {
            *out = instruction->destinationModifier;
            out++;
        }
        if (instruction->destination.relativeAddress) {
            *out = instruction->destinationRelative;
            out++;
        }
        ((Register_82B731F8 *)out)->registerNum = instruction->source[1].registerNum;
        ((Register_82B731F8 *)out)->registerType = instruction->source[1].registerType;
        ((Register_82B731F8 *)out)->relativeAddress = instruction->source[1].relativeAddress;
        ((Register_82B731F8 *)out)->modifierPresent = instruction->source[1].modifierPresent;
        out++;
        if (instruction->source[1].modifierPresent) {
            *out = instruction->sourceModifier[1];
            out++;
        }
        if (instruction->source[1].relativeAddress) {
            *out = instruction->sourceRelative[1];
            out++;
        }
        ((Register_82B731F8 *)out)->registerNum = instruction->source[0].registerNum;
        ((Register_82B731F8 *)out)->registerType = instruction->source[0].registerType;
        ((Register_82B731F8 *)out)->relativeAddress = instruction->source[0].relativeAddress;
        ((Register_82B731F8 *)out)->modifierPresent = instruction->source[0].modifierPresent;
        out++;
        if (instruction->source[0].modifierPresent) {
            *out = instruction->sourceModifier[0];
            out++;
        }
        if (instruction->source[0].relativeAddress) {
            *out = instruction->sourceRelative[0];
            out++;
        }
    } else {
        *out = instruction->opcode;
        out++;
        *out = *(unsigned int *)&instruction->destination;
        out++;
        if (instruction->destination.modifierPresent) {
            *out = instruction->destinationModifier;
            out++;
        }
        if (instruction->destination.relativeAddress) {
            *out = instruction->destinationRelative;
            out++;
        }
        *out = *(unsigned int *)&instruction->source[0];
        out++;
        if (instruction->source[0].modifierPresent) {
            *out = instruction->sourceModifier[0];
            out++;
        }
        if (instruction->source[0].relativeAddress) {
            *out = instruction->sourceRelative[0];
            out++;
        }
        *out = *(unsigned int *)&instruction->source[1];
        out++;
        if (instruction->source[1].modifierPresent) {
            *out = instruction->sourceModifier[1];
            out++;
        }
        if (instruction->source[1].relativeAddress) {
            *out = instruction->sourceRelative[1];
            out++;
        }
    }
done:
    return out;
}
