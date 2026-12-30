typedef struct Compiler_82996728 Compiler_82996728;

typedef struct CompilerVtbl_82996728 {
    char pad00[0x70];
    unsigned int (*GetBank)(Compiler_82996728 *comp, unsigned int slot); /* 0x70 */
} CompilerVtbl_82996728;

typedef struct Reg_82996728 {
    unsigned int pad00;
    unsigned int flags; /* 0x04 */
} Reg_82996728;

typedef struct Node_82996728 {
    unsigned int pad00;
    unsigned int regIdx; /* 0x04 */
    unsigned int index;  /* 0x08 */
    unsigned int comp;   /* 0x0c */
    char pad10[0x5c];
    unsigned int slot; /* 0x6c */
} Node_82996728;

typedef struct Inst_82996728 {
    unsigned int opcode;
    unsigned int count;
    unsigned int *inputs;
} Inst_82996728;

struct Compiler_82996728 {
    CompilerVtbl_82996728 *vtbl; /* 0x00 */
    char pad04[0x0c];
    Reg_82996728 **regs;   /* 0x10 */
    Node_82996728 **nodes; /* 0x14 */
    char pad18[0x64];
    unsigned int portA; /* 0x7c */
    unsigned int portB; /* 0x80 */
    unsigned int pad84; /* 0x84 */
    unsigned int portC; /* 0x88 */
    char pad8c[0x08];
    unsigned int portD; /* 0x94 */
};

int fn_82996728(Compiler_82996728 *comp, Inst_82996728 *inst, unsigned int *outIdx)
{
    unsigned int opcode;
    unsigned int width;
    unsigned int numOperands;
    unsigned int counts[18];
    unsigned int limits[18];
    unsigned int specialCount;
    unsigned int i;
    unsigned int j;

    if (inst == 0) {
        return 1;
    }

    opcode = inst->opcode;
    if ((opcode & 0xfff00000) == 0 || (opcode & 0xfff00000) == 0x20700000) {
        return 0;
    }

    width = opcode & 0xfffff;
    numOperands = inst->count / width;
    if (numOperands <= 1) {
        return 0;
    }

    counts[comp->portB] = 0;
    counts[comp->portC] = 0;
    counts[comp->portA] = 0;
    limits[comp->portB] = 1;
    limits[comp->portC] = 3;
    limits[comp->portA] = 1;
    counts[comp->portD] = 0;
    limits[comp->portD] = 1;

    specialCount = 0;
    for (i = 0; i < numOperands; i++) {
        Node_82996728 *node = comp->nodes[inst->inputs[i * width]];
        Reg_82996728 *reg = comp->regs[node->regIdx];
        unsigned int flags = reg->flags;
        unsigned int port;

        if ((flags & 0x200) != 0 && (flags & 0x80) == 0) {
            port = comp->portA;
        } else if ((flags & 0x80) != 0) {
            port = comp->portD;
        } else if ((flags & 0x10) != 0 && (flags & 0x200) == 0 &&
                   comp->vtbl->GetBank(comp, node->slot) != 0xffff) {
            port = comp->portB;
        } else {
            port = comp->portC;
        }

        for (j = 0; j < i; j++) {
            Node_82996728 *prev = comp->nodes[inst->inputs[j * width]];
            if (node->regIdx == prev->regIdx && node->index == prev->index && node->comp == prev->comp) {
                break;
            }
        }

        if (j == i && port < 18) {
            counts[port]++;
            if (counts[port] > limits[port]) {
                if (outIdx != 0) {
                    *outIdx = i;
                }
                return 1;
            }
        }

        if ((reg->flags & 0x200) != 0) {
            specialCount++;
            if (specialCount > 2) {
                if (outIdx != 0) {
                    *outIdx = i;
                }
                return 1;
            }
        }
    }

    return 0;
}
