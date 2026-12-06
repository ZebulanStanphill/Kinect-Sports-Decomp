typedef struct Node_8299FA58 {
    char pad00[0x10];
    unsigned int component; /* 0x10 */
    char pad14[0x5a];
    unsigned char format; /* 0x6E */
} Node_8299FA58;

typedef struct Instruction_8299FA58 {
    unsigned int opcode;       /* 0x0: opcode in the top 12 bits, width in the low 20 */
    unsigned int operandCount; /* 0x4 */
    unsigned int *operands;    /* 0x8 */
} Instruction_8299FA58;

typedef struct Graph_8299FA58 {
    char pad[0x14];
    Node_8299FA58 **nodes; /* 0x14 */
} Graph_8299FA58;

extern Instruction_8299FA58 *fn_8299F910(Graph_8299FA58 *self, Instruction_8299FA58 **sets,
                                         unsigned int setCount, unsigned int *ids, unsigned int idCount,
                                         int loose);

int fn_8299FA58(Graph_8299FA58 *self, Instruction_8299FA58 **sets, unsigned int setCount,
                Instruction_8299FA58 *group, unsigned int *outFormat, unsigned int *outOffset,
                Instruction_8299FA58 **outSet, int vector, int unordered)
{
    unsigned int width;
    unsigned int count;
    unsigned int i;
    unsigned int j;
    int found;
    Instruction_8299FA58 *set;
    unsigned int opcode;
    Node_8299FA58 *node;

    width = group->opcode & 0xfffff;
    *outSet = 0;
    *outOffset = 0;
    *outFormat = 0;
    if (width == 0) {
        return 0x80004005;
    }
    count = group->operandCount / width;
    if (unordered == 0) {
        for (i = 0; i < count; i++) {
            for (j = 0; j < width; j++) {
                if (self->nodes[group->operands[i * width + j]]->component != j) {
                    return 1;
                }
            }
        }
    }
    found = 0;
    for (i = 0; i < count; i++) {
        set = fn_8299F910(self, sets, setCount, &group->operands[i * width], width, vector);
        if (set != 0) {
            opcode = set->opcode & 0xfff00000;
            if ((vector != 0 && (opcode == 0x60000000 || opcode == 0x60500000 || opcode == 0x60a00000 ||
                                 opcode == 0x60f00000)) ||
                (vector == 0 && opcode == 0x72100000)) {
                if (found) {
                    *outOffset = 0;
                    *outFormat = 0;
                    *outSet = 0;
                    return 1;
                }
                *outSet = set;
                found = 1;
                *outOffset = i * width;
                if (vector == 0) {
                    node = self->nodes[set->operands[0]];
                } else {
                    node = self->nodes[set->operands[set->opcode & 0xfffff]];
                }
                *outFormat = node->format;
            }
        }
    }
    return 0;
}
