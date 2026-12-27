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
    char pad2a44[0x41a0 - 0x2a44];
    unsigned int symTable[25][64];
} AssemblyContext;

typedef struct Converter {
    char pad0[0x1c];
    AssemblyContext *ctx;
} Converter;

typedef struct Register {
    unsigned int header : 7;
    unsigned int konst : 1;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register;

typedef struct RelativeAddress {
    struct {
        unsigned int high : 12;
        unsigned int component : 3;
        unsigned int loop_relative : 1;
        unsigned int low : 16;
    } bitfield;
} RelativeAddress;

typedef union SourceModifier {
    unsigned int word;
    struct {
        unsigned int high : 11;
        unsigned int absolute : 1;
        unsigned int other : 4;
        unsigned int negate_w_a : 1;
        unsigned int swizzleW : 3;
        unsigned int negate_z_b : 1;
        unsigned int swizzleZ : 3;
        unsigned int negate_y_g : 1;
        unsigned int swizzleY : 3;
        unsigned int negate_x_r : 1;
        unsigned int swizzleX : 3;
    } bitfield;
} SourceModifier;

extern unsigned char fn_82B6F2A0(const SourceModifier *);
extern void fn_82AB15D0(int level, const char *fmt, ...);

#define XLT_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm" \
    "\\translator\\xltconvert.cpp"
#define XLT_ASSERT(e, line) \
    if (!(e)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, XLT_FILE, line)

#define SSM_FALSE 0

void fn_82B6FA30(Converter *self, const Register *src, const SourceModifier *modifier,
                 const RelativeAddress *pSrcRelAddr, unsigned int index, unsigned int *pKonstUsed)
{
    AssemblyContext *ctx = self->ctx;
    AluInstruction *instr = ctx->alu;
    unsigned int regnum = ctx->symTable[src->registerType][src->registerNum];
    SourceModifier tempSrcMod;
    unsigned int slot = 0;

    /* The modifier token is optional when modifierPresent is clear. */
    if (modifier) {
        tempSrcMod.word = modifier->word;
    }
    switch (src->registerType) {
    /* The temp and vertex cases share the encoding of the mapped register group. */
    case 4:
        instr->selectors |= 1u << index;
        instr->registers |= regnum << (8 * index);
        break;
    case 5:
        instr->selectors |= 1u << index;
        instr->registers |= regnum << (8 * index);
        break;
    case 6:
    case 8:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        instr->selectors |= 1u << index;
        instr->registers |= regnum << (8 * index);
        break;
    case 20:
    case 22:
        XLT_ASSERT(0, 0x847);
        break;
    case 7:
    case 9:
        tempSrcMod.bitfield.swizzleX = 0;
        tempSrcMod.bitfield.swizzleY = 0;
        tempSrcMod.bitfield.swizzleZ = 0;
        tempSrcMod.bitfield.swizzleW = 0;
        instr->selectors |= 1u << index;
        instr->registers |= regnum << (8 * index);
        break;
    case 10:
        tempSrcMod.bitfield.swizzleX = 1;
        tempSrcMod.bitfield.swizzleY = 1;
        tempSrcMod.bitfield.swizzleZ = 1;
        tempSrcMod.bitfield.swizzleW = 1;
        instr->selectors |= 1u << index;
        instr->registers |= regnum << (8 * index);
        break;
    case 0:
    case 1:
    case 2:
        instr->selectors |= 0u << index;
        instr->registers |= src->registerNum << (8 * index);
        break;
    case 3:
    case 13:
    case 14:
    case 21:
    case 23:
    case 24:
        XLT_ASSERT(0, 0x883);
        break;
    }

    if (src->modifierPresent) {
        if (tempSrcMod.bitfield.swizzleX == 4 || tempSrcMod.bitfield.swizzleY == 4 ||
            tempSrcMod.bitfield.swizzleZ == 4 || tempSrcMod.bitfield.swizzleW == 4 ||
            tempSrcMod.bitfield.swizzleX == 5 || tempSrcMod.bitfield.swizzleY == 5 ||
            tempSrcMod.bitfield.swizzleZ == 5 || tempSrcMod.bitfield.swizzleW == 5) {
            XLT_ASSERT(0, 0x894);
        } else {
            instr->swizzles |= fn_82B6F2A0(&tempSrcMod) << (8 * index);
        }
        XLT_ASSERT(tempSrcMod.bitfield.negate_x_r == tempSrcMod.bitfield.negate_y_g, 0x89b);
        XLT_ASSERT(tempSrcMod.bitfield.negate_x_r == tempSrcMod.bitfield.negate_z_b, 0x89c);
        XLT_ASSERT(tempSrcMod.bitfield.negate_x_r == tempSrcMod.bitfield.negate_w_a, 0x89d);
        instr->negate |= tempSrcMod.bitfield.negate_x_r << index;
        if (src->registerType != 1) {
            instr->registers |= (tempSrcMod.bitfield.absolute << 7) << (8 * index);
        }
    } else {
        instr->swizzles |= 0u << (8 * index);
        instr->negate |= 0u << index;
    }

    if (src->konst) {
        XLT_ASSERT(instr->rel_constant_0 == 0, 0x8b2);
        XLT_ASSERT(instr->rel_constant_1 == 0, 0x8b3);
        instr->relative = 1;
        instr->rel_constant_0 = 0;
        instr->rel_constant_1 = 0;
        *pKonstUsed = 1;
    }
    if (src->relativeAddress) {
        XLT_ASSERT(*pKonstUsed == SSM_FALSE, 0x8c6);
        if (src->registerType != 1 && src->registerType != 2 && src->registerType != 0) {
            XLT_ASSERT(pSrcRelAddr->bitfield.loop_relative == 1, 0x8cd);
            instr->registers |= 0x40u << (8 * index);
        } else {
            if (!pSrcRelAddr->bitfield.loop_relative) {
                instr->relative = 1;
            } else {
                instr->relative = 0;
            }
            switch (index) {
            case 0:
                if (!(instr->selectors & 4) || !(instr->selectors & 2)) {
                    slot = 1;
                }
                break;
            case 1:
                if (!(instr->selectors & 4)) {
                    slot = 1;
                }
                break;
            case 2:
                break;
            default:
                XLT_ASSERT(0, 0x8fe);
                break;
            }
            if (slot == 0) {
                instr->rel_constant_0 = 1;
            } else {
                instr->rel_constant_1 = 1;
            }
        }
    }
}
