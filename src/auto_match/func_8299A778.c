typedef struct Node_8299A778 {
    unsigned int flags, set;
    char pad08[0x30];
    unsigned int alias;
    char pad3c[0x33];
    unsigned char usage;
} Node_8299A778;

typedef struct Instr_8299A778 {
    unsigned int opcode, srcCount, *src, dstCount, *dst;
    char pad14[0x10];
    unsigned int visited;
    char pad28[0x14];
    int line;
} Instr_8299A778;

typedef struct Compiler_8299A778 {
    char pad00[12];
    unsigned int count;
    char pad10[4];
    Node_8299A778 **nodes;
    Instr_8299A778 **code;
    char pad1c[0x64];
    unsigned int inputs;
    char pad84[4];
    unsigned int textures;
} Compiler_8299A778;

extern void fn_82975B00(Compiler_8299A778 *, int, int, const char *, ...);

int fn_8299A778(Compiler_8299A778 *self, unsigned int *ids, unsigned int count, Instr_8299A778 **order,
                unsigned int *used)
{
    unsigned int i, j, k, g, width, op, groups;
    int hr, dependent;
    Instr_8299A778 *instr;
    Node_8299A778 *node;
    for (i = 0; i < self->count; i++) {
        instr = self->code[i];
        if (!instr || instr->visited == 1 || !instr->opcode)
            continue;
        dependent = 0;
        for (j = 0; j < instr->dstCount; j++) {
            for (k = 0; k < count; k++) {
                node = self->nodes[ids[k]];
                if (node->set == self->inputs && node->usage != 3) {
                    fn_82975B00(
                        self, instr->line, 0x11a1,
                        "cannot perform dependent texture read which in any way is based on color inputs");
                    return 0x80004005;
                }
                if (instr->dst[j] == ids[k] || instr->dst[j] == node->alias) {
                    width = instr->opcode & 0xfffff;
                    groups = instr->srcCount / width;
                    for (g = 0; g < groups; g++) {
                        hr = fn_8299A778(self, &instr->src[g * width], width, order, used);
                        if (hr < 0)
                            return hr;
                        dependent = 1;
                    }
                }
            }
        }
        if (!dependent)
            continue;
        op = instr->opcode & 0xfff00000;
        if (op == 0x60000000 || op == 0x60500000 || op == 0x60a00000 || op == 0x60f00000 ||
            op == 0x72e00000 || op == 0x60700000 || op == 0x72c00000 || op == 0x72d00000 ||
            op == 0x11000000) {
            width = instr->opcode & 0xfffff;
            for (j = width; j < 2 * width; j++) {
                if (self->nodes[instr->src[j]]->set == self->textures) {
                    fn_82975B00(self, instr->line, 0x11b6,
                                "cannot perform double dependent texture read in ps_1_x");
                    return 0x80004005;
                }
            }
        }
        order[*used] = instr;
        self->code[i]->visited = 1;
        ++*used;
    }
    return 0;
}
