/* D3DX shader assembler: reject ps_1_x tex1D..texCUBE(proj) instructions and texture reads the target version cannot do */
typedef struct Register_82999808 {
    int pad00;
    unsigned int flags; /* 0x04 */
} Register_82999808;

typedef struct Operand_82999808 {
    int pad00;
    unsigned int reg; /* 0x04 */
    char pad08[0x3c - 0x08];
    unsigned int texture; /* 0x3c */
    char pad40[0x6f - 0x40];
    unsigned char component; /* 0x6f */
} Operand_82999808;

typedef struct Instruction_82999808 {
    unsigned int opcode;  /* 0x00 */
    unsigned int numArgs; /* 0x04 */
    unsigned int *args;   /* 0x08 */
    char pad0c[0x3c - 0x0c];
    int line; /* 0x3c */
} Instruction_82999808;

typedef struct Assembler_82999808 {
    char pad00[0x0c];
    unsigned int numInstructions;        /* 0x0c */
    Register_82999808 **registers;       /* 0x10 */
    Operand_82999808 **operands;         /* 0x14 */
    Instruction_82999808 **instructions; /* 0x18 */
    char pad1c[0x80 - 0x1c];
    unsigned int texcoordRegister; /* 0x80 */
    char pad84[0xc8 - 0x84];

    union {
        unsigned int token; /* 0xc8 */

        struct {
            unsigned short type; /* 0xc8 */

            union {
                unsigned short number; /* 0xca */

                struct {
                    unsigned char major; /* 0xca */
                    unsigned char minor; /* 0xcb */
                } digits;
            } u;
        } parts;
    } version;

    char padcc[0x100 - 0xcc];
    unsigned int currentIndex;                /* 0x100 */
    Instruction_82999808 *currentInstruction; /* 0x104 */
} Assembler_82999808;

typedef struct OpcodeNames_82999808 {
    const char *names[4];
    const char *suffixes[2];
} OpcodeNames_82999808;

extern OpcodeNames_82999808 lbl_8315BE90;
extern int fn_82996970(unsigned int opcode);
extern void fn_82975B00(Assembler_82999808 *assembler, int line, int code, const char *format, ...);

#define E_FAIL_82999808 0x80004005
#define OPCODE_TEX_82999808 0x11000000

int fn_82999808(Assembler_82999808 *assembler)
{
    unsigned int i;
    unsigned int j;
    unsigned int opcode;
    unsigned int index;
    unsigned int name;
    unsigned int suffix;
    Instruction_82999808 *instruction;
    Operand_82999808 *operand;

    for (i = 0; i < assembler->numInstructions; i++) {
        assembler->currentIndex = i;
        instruction = assembler->instructions[i];
        assembler->currentInstruction = instruction;
        if (instruction == 0 || instruction->opcode == 0)
            continue;
        opcode = instruction->opcode & 0xfff00000;
        index = instruction->opcode & 0xfffff;
        switch (opcode) {
        case 0x60800000:
            name = 1;
            suffix = 0;
            goto unsupported;
        case 0x60700000:
            if (assembler->version.parts.u.number == 0x104)
                break;
            name = 1;
            suffix = 1;
            goto unsupported;
        case 0x60300000:
            name = 0;
            suffix = 0;
            goto unsupported;
        case 0x60200000:
            name = 0;
            suffix = 1;
            goto unsupported;
        case 0x60c00000:
            name = 2;
            suffix = 1;
            goto unsupported;
        case 0x61200000:
            name = 3;
            suffix = 0;
            goto unsupported;
        case 0x61100000:
            name = 3;
            suffix = 1;
            goto unsupported;
        case 0x60d00000:
            name = 2;
            suffix = 0;
        unsupported:
            fn_82975B00(assembler, instruction->line, 0x11b4, "%s%s is not supported on ps_1_%i",
                        lbl_8315BE90.names[name], lbl_8315BE90.suffixes[suffix],
                        assembler->version.parts.u.digits.minor);
            return E_FAIL_82999808;
        }
        if (fn_82996970(opcode) == 0 && opcode != OPCODE_TEX_82999808)
            continue;
        operand = assembler->operands[instruction->args[opcode == OPCODE_TEX_82999808 ? 0 : index]];
        if (operand->texture != 0 && (assembler->version.token & 0xffff) != 0x104 &&
            (assembler->registers[operand->reg]->flags & 0x10)) {
            fn_82975B00(assembler, instruction->line, 0x11b4,
                        "dependent texture read not supported on ps_1_%i",
                        (unsigned char)assembler->version.token);
            return E_FAIL_82999808;
        }
    }

    for (i = 0; i < assembler->numInstructions; i++) {
        assembler->currentIndex = i;
        instruction = assembler->instructions[i];
        assembler->currentInstruction = instruction;
        if (instruction == 0 || instruction->opcode == 0)
            continue;
        for (j = 0; j < assembler->currentInstruction->numArgs; j++) {
            operand = assembler->operands[assembler->currentInstruction->args[j]];
            if (operand->reg == assembler->texcoordRegister && operand->component == 5) {
                fn_82975B00(assembler, assembler->currentInstruction->line, 0x11a0,
                            "cannot access w component from texcoord in general expression");
                return E_FAIL_82999808;
            }
        }
    }
    return 0;
}
