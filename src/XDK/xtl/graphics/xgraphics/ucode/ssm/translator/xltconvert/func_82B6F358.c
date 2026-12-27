typedef struct AluInstruction {
    unsigned int dest : 26;
    unsigned int scalarOpcode : 6;
    unsigned int swizzles : 24;
    unsigned int negate : 3;
    unsigned int flags : 2;
    unsigned int relative : 1;
    unsigned int rel_constant_1 : 1;
    unsigned int rel_constant_0 : 1;
    unsigned int registers : 24;
    unsigned int vectorOpcode : 5;
    unsigned int selectors : 3;
} AluInstruction;

typedef struct AssemblyContext {
    char pad0[0x2a40];
    AluInstruction *alu;
} AssemblyContext;

typedef struct Converter {
    char pad0[0x1c];
    AssemblyContext *ctx;
} Converter;

extern const unsigned int lbl_8316D928[];
extern void fn_82AB15D0(int level, const char *fmt, ...);

#define XLT_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm" \
    "\\translator\\xltconvert.cpp"
#define XLT_ASSERT(e, line) \
    if (!(e)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, XLT_FILE, line)

void fn_82B6F358(Converter *converter, unsigned int opcode, unsigned int control, unsigned int vector)
{
    AluInstruction *alu = converter->ctx->alu;

    switch (opcode) {
    case 0x51:
        switch (control & 7) {
        case 0:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 17;
            break;
        case 1:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 18;
            break;
        case 2:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 19;
            break;
        default:
            XLT_ASSERT(0, 0x65b);
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 18;
            break;
        }
        break;
    case 0x55:
        switch (control & 7) {
        case 0:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 20;
            break;
        case 1:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 21;
            break;
        case 2:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 22;
            break;
        default:
            XLT_ASSERT(0, 0x672);
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 21;
            break;
        }
        break;
    case 0x56:
        switch (control & 7) {
        case 0:
            alu->vectorOpcode = 7;
            alu->scalarOpcode = 5;
            break;
        case 1:
            alu->vectorOpcode = 4;
            alu->scalarOpcode = 5;
            break;
        case 2:
            alu->vectorOpcode = 6;
            alu->scalarOpcode = 5;
            break;
        case 3:
            alu->vectorOpcode = 5;
            alu->scalarOpcode = 5;
            break;
        default:
            XLT_ASSERT(0, 0x68e);
            break;
        }
        break;
    case 0xd:
        switch (control & 7) {
        case 1:
            alu->vectorOpcode = 12;
            alu->scalarOpcode = 5;
            break;
        case 2:
            alu->vectorOpcode = 13;
            alu->scalarOpcode = 5;
            break;
        case 3:
            alu->vectorOpcode = 14;
            alu->scalarOpcode = 5;
            break;
        default:
            XLT_ASSERT(0, 0x6a3);
            break;
        }
        break;
    case 0x48:
        switch (control & 7) {
        case 0:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 24;
            break;
        case 1:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 23;
            break;
        default:
            XLT_ASSERT(0, 0x6b4);
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 24;
            break;
        }
        break;
    case 0x6c:
        switch (control & 7) {
        case 0:
            alu->vectorOpcode = 21;
            alu->scalarOpcode = 5;
            break;
        case 1:
            alu->vectorOpcode = 20;
            alu->scalarOpcode = 5;
            break;
        case 2:
            alu->vectorOpcode = 22;
            alu->scalarOpcode = 5;
            break;
        case 3:
            alu->vectorOpcode = 23;
            alu->scalarOpcode = 5;
            break;
        default:
            XLT_ASSERT(0, 0x6cf);
            break;
        }
        break;
    case 0x6d:
        switch (control & 7) {
        case 0:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 28;
            break;
        case 1:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 27;
            break;
        case 2:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 30;
            break;
        case 3:
            alu->vectorOpcode = 2;
            alu->scalarOpcode = 29;
            break;
        default:
            XLT_ASSERT(0, 0x6e8);
            break;
        }
        break;
    default: {
        unsigned int mapped = lbl_8316D928[opcode];
        if (vector) {
            alu->vectorOpcode = mapped;
            alu->scalarOpcode = 5;
        } else {
            alu->scalarOpcode = mapped;
            alu->vectorOpcode = 2;
        }
        break;
    }
    }
}
