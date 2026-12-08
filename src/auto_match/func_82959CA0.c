typedef struct Register_82959CA0 {
    int pad0;
    unsigned int flags;
} Register_82959CA0;

typedef struct Node_82959CA0 {
    int pad0;
    int reg;
    char pad8[0x18];
    double value;
    char pad28[0x14];
    unsigned int flags;
} Node_82959CA0;

typedef struct Instruction_82959CA0 {
    unsigned int header;
    int pad4;
    unsigned int *operands;
} Instruction_82959CA0;

typedef struct Shader_82959CA0 {
    char pad0[0x10];
    Register_82959CA0 **registers;
    Node_82959CA0 **nodes;
    char pad18[0x54];
    unsigned int options;
    char pad70[0x94];
    Instruction_82959CA0 *instruction;
    char pad108[0x58];
    int result;
} Shader_82959CA0;

extern int fn_82959138(Shader_82959CA0 *self, unsigned int a, unsigned int b, unsigned int *operands, unsigned int c, int d, int e);

int fn_82959CA0(Shader_82959CA0 *self)
{
    Instruction_82959CA0 *instruction = self->instruction;
    unsigned int header;
    unsigned int count;
    unsigned int i;
    unsigned int *operands;
    unsigned int *other;
    unsigned int *dst;
    unsigned int *src;

    self->result = 0;
    header = instruction->header;
    if ((header & 0xfff00000) == 0x20500000) {
        operands = instruction->operands;
        count = header & 0xfffff;
        other = operands + count;
        if ((self->registers[self->nodes[*operands]->reg]->flags & 0x100) != 0) {
            dst = operands;
            src = other;
        } else {
            if ((self->registers[self->nodes[*other]->reg]->flags & 0x100) == 0)
                return 1;
            dst = other;
            src = operands;
        }
        for (i = 0; i < count; i++) {
            if (self->nodes[src[i]]->value != 2.0)
                return 1;
            if ((self->nodes[dst[i]]->flags & 0x1f0000) != 0x20000 && (self->options & 0x800) != 0)
                return 1;
        }
    } else if ((header & 0xfff00000) == 0x20400000) {
        dst = instruction->operands;
        count = header & 0xfffff;
        other = dst + count;
        for (i = 0; i < count; i++) {
            if (dst[i] != other[i])
                return 1;
            if ((self->nodes[dst[i]]->flags & 0x1f0000) != 0x20000 && (self->options & 0x800) != 0)
                return 1;
        }
    } else {
        return 1;
    }
    return fn_82959138(self, 0x40000, 0x20000, dst, 0x40000, 0, 0);
}
