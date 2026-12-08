typedef struct Instruction_82ADD910 {
    char pad0[0x8];
    unsigned int flags; /* 0x08: bits 1-4 are the write mask */
    char padC[0x4];
    unsigned int operands; /* 0x10: low 16 bits first register, bits 16-18 count */
} Instruction_82ADD910;

typedef struct Register_82ADD910 {
    char pad0[0xc0];
    unsigned int swizzle; /* 0xc0 */
} Register_82ADD910;

typedef struct Compiler_82ADD910 {
    char pad0[0x2b4];
    unsigned __int64 *components; /* 0x2b4: two bits per register */
} Compiler_82ADD910;

extern Register_82ADD910 *fn_82ADD610(Compiler_82ADD910 *self, Instruction_82ADD910 *instruction);
extern unsigned int fn_82ADD198(Compiler_82ADD910 *self, unsigned int index);
extern void fn_82B81D80(Instruction_82ADD910 *instruction, unsigned int mask, unsigned int swizzle);

void fn_82ADD910(Compiler_82ADD910 *self, Instruction_82ADD910 *instruction)
{
    unsigned int first = instruction->operands & 0xffff;
    unsigned int count = (instruction->operands >> 16) & 7;
    unsigned int writeMask = (instruction->flags >> 1) & 0xf;
    Register_82ADD910 *reg = fn_82ADD610(self, instruction);
    unsigned int end = first + count;
    unsigned int swizzle = 0;
    unsigned int used = 0;
    unsigned int bit = 1;
    unsigned int shift = 0;
    unsigned int index;
    unsigned int pos;
    unsigned int component;

    for (index = first; index < end; index++) {
        if (bit & writeMask) {
            pos = fn_82ADD198(self, index) * 2;
            component = (unsigned int)(self->components[pos / 64] >> (pos - pos / 64 * 64)) & 3;
            component = (((reg->swizzle >> 14) & 0xff) >> (component * 2)) & 3;
            used |= 1 << component;
            swizzle = (swizzle & ~(3 << shift)) | (component << shift);
            shift += 2;
        }
        bit <<= 1;
    }
    fn_82B81D80(instruction, (((reg->swizzle >> 22) & 0x3f) << 4) | (used & 0xf), swizzle);
}
