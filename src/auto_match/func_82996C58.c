typedef struct Inst_82996C58 {
    unsigned int opcode;
    unsigned int count;
    unsigned int *inputs;
    unsigned int outCount;
    unsigned int *outputs;
} Inst_82996C58;

typedef struct Node_82996C58 {
    char pad00[0x3c];
    unsigned int flags;
    char pad40[0x08];
    int defInst;
} Node_82996C58;

typedef struct Compiler_82996C58 {
    char pad00[0x14];
    Node_82996C58 **nodes;
    Inst_82996C58 **insts;
    char pad1c[0xe8];
    Inst_82996C58 *cur;
} Compiler_82996C58;

int fn_82996C58(Compiler_82996C58 *comp)
{
    int defIdx;
    Inst_82996C58 *defInst;
    unsigned int kind;
    unsigned int alias;
    unsigned int *inputs;
    unsigned int srcNode;
    Node_82996C58 *node;
    int srcDefIdx;
    Inst_82996C58 *srcDefInst;
    int found;
    unsigned int i;

    defIdx = comp->nodes[comp->cur->inputs[7]]->defInst;
    if (defIdx == -1) {
        return 1;
    }
    defInst = comp->insts[defIdx];
    kind = defInst->opcode & 0xfff00000;
    if (kind != 0x10000000 && kind != 0x50000000) {
        return 1;
    }

    alias = (unsigned int)-1;
    srcNode = comp->cur->inputs[6];
    inputs = comp->cur->inputs;
    node = comp->nodes[srcNode];
    srcDefIdx = node->defInst;
    if (srcDefIdx != -1 && node->flags == 0) {
        srcDefInst = comp->insts[srcDefIdx];
        if ((srcDefInst->opcode & 0xfff00000) == 0x10000000) {
            for (i = 0; i < srcDefInst->count; i++) {
                if (srcDefInst->outputs[i] == srcNode) {
                    alias = srcDefInst->inputs[i];
                }
            }
        }
    }

    found = 0;
    if (kind == 0x10000000) {
        for (i = 0; i < defInst->count; i++) {
            if (defInst->inputs[i] == srcNode && defInst->outputs[i] == inputs[7]) {
                found = 1;
            }
            if (defInst->inputs[i] == alias && defInst->outputs[i] == inputs[7]) {
                found = 1;
            }
        }
    } else {
        for (i = 0; i < defInst->count; i++) {
            if (alias == defInst->outputs[i]) {
                found = 1;
            }
        }
    }

    if (found == 0) {
        return 1;
    }
    comp->cur->opcode = 0x72e00003;
    comp->cur->count = 6;
    comp->cur->inputs[3] = comp->cur->inputs[4];
    comp->cur->inputs[4] = comp->cur->inputs[5];
    comp->cur->inputs[5] = comp->cur->inputs[6];
    return 0;
}
