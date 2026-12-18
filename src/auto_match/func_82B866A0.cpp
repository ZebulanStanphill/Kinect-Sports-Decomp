#include <string.h>

typedef struct Instruction_82B866A0 {
    unsigned int flags0;               /* 0x0 */
    unsigned int reserved4;            /* 0x4 */
    unsigned int flags8;               /* 0x8 */
    unsigned int reservedC;            /* 0xC */
    unsigned int reserved10;           /* 0x10 */
    unsigned int flags14;              /* 0x14 */
    unsigned int reserved18[2];        /* 0x18 */
    struct Instruction_82B866A0 *next; /* 0x20 */
    unsigned int reserved24[2];        /* 0x24 */
    int values[4];                     /* 0x2C */
} Instruction_82B866A0;

typedef struct Compiler_82B866A0 {
    char pad0[0x3C];
    Instruction_82B866A0 *buckets[7]; /* 0x3C */
    unsigned int constantCount;       /* 0x58 */
} Compiler_82B866A0;

class Operand_82B866A0
{
  public:
    Operand_82B866A0() : instruction(0)
    {
    }

    Instruction_82B866A0 *instruction;
    unsigned int modifiers : 15;
    unsigned int reserved : 1;
    unsigned int kind : 16;
};

struct Types_82B866A0 {
    unsigned int bits;
};

extern "C" Instruction_82B866A0 *fn_82B86348(Compiler_82B866A0 *compiler, unsigned int count, float *values,
                                             Types_82B866A0 types);
extern "C" Instruction_82B866A0 *fn_82AD17B0(Compiler_82B866A0 *compiler, Instruction_82B866A0 *source);

extern "C" Operand_82B866A0 fn_82B866A0(Compiler_82B866A0 *compiler, unsigned int count, float x, float y,
                                        float z, float w)
{
    float values[4];
    unsigned int hash;
    Instruction_82B866A0 *node;
    Instruction_82B866A0 *copy;
    Instruction_82B866A0 *created;
    unsigned int operandCount;
    unsigned int found;
    unsigned int swizzle;
    unsigned int i;
    unsigned int j;

    values[0] = x;
    values[1] = y;
    values[2] = z;
    values[3] = w;
    hash = (*(unsigned int *)&x + (*(unsigned int *)&y + (*(unsigned int *)&z + *(unsigned int *)&w))) % 7;
    for (node = compiler->buckets[hash]; node != 0; node = node->next) {
        if ((node->flags14 & 0x3FC) != 0) {
            continue;
        }
        operandCount = (node->flags8 >> 14) & 7;
        if (operandCount < count) {
            continue;
        }
        found = 0;
        swizzle = 0;
        for (i = 0; i < operandCount; i++) {
            for (j = 0; j < 4; j++) {
                if (node->values[i] == ((int *)values)[j]) {
                    found |= 1 << j;
                    swizzle = (swizzle & ~(3 << (j * 2))) | (i << (j * 2));
                }
            }
        }
        if ((((1 << count) - 1) & (found + 1)) == 0) {
            Operand_82B866A0 reused;

            copy = fn_82AD17B0(compiler, node);
            reused.instruction = copy;
            reused.modifiers = 0;
            reused.kind = 2;
            copy->flags0 = (copy->flags0 & 0xF1FFE01F) | ((((count & 7) << 20) | (swizzle & 0xFF)) << 5);
            return reused;
        }
    }
    Types_82B866A0 types;
    Operand_82B866A0 result;

    memset(&types, 0, sizeof(types));
    created = fn_82B86348(compiler, count, values, types);
    result.instruction = created;
    result.modifiers = 0;
    result.kind = 1;
    created->next = compiler->buckets[hash];
    compiler->buckets[hash] = created;
    compiler->constantCount++;
    return result;
}
