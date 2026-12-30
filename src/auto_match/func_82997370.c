void *memcpy(void *dst, const void *src, unsigned int n);

typedef struct Reg_82997370 {
    unsigned int pad00;
    unsigned int flags;
} Reg_82997370;

typedef struct Node_82997370 {
    unsigned int pad00;
    unsigned int regIdx;
    char pad08[0x30];
    int parentIdx;      /* 0x38 */
    unsigned int flags; /* 0x3c */
} Node_82997370;

typedef struct Inst_82997370 {
    unsigned int opcode;
    unsigned int count;
    unsigned int *inputs;
    unsigned int outCount;
    unsigned int *outputs;
} Inst_82997370;

typedef struct Compiler_82997370 {
    char pad00[0x10];
    Reg_82997370 **regs;   /* 0x10 */
    Node_82997370 **nodes; /* 0x14 */
    Inst_82997370 **insts; /* 0x18 */
    char pad1c[0x50];
    unsigned int flags; /* 0x6c */
    char pad70[0x90];
    unsigned int curIdx; /* 0x100 */
    Inst_82997370 *cur;  /* 0x104 */
} Compiler_82997370;

extern void *fn_82963998(unsigned int size);
extern Inst_82997370 *fn_829632A0(void *mem);
extern int fn_82963A30(Inst_82997370 *inst, unsigned int opcode, unsigned int inCount, unsigned int outCount,
                       unsigned int a5);
extern int fn_829632F0(Inst_82997370 *inst, Inst_82997370 *src);
extern int fn_82964588(Compiler_82997370 *comp, const void *desc, unsigned int a3, unsigned int a4,
                       unsigned int a5);
extern int fn_82964628(Compiler_82997370 *comp, int regIdx, unsigned int a3, unsigned int a4, double val);
extern void fn_82BA02A8(Inst_82997370 *inst);
extern void fn_829639F0(Inst_82997370 *inst);

extern char lbl_8201261C[];
extern double lbl_8200E890;

int fn_82997370(Compiler_82997370 *comp)
{
    int hr;
    Inst_82997370 *cur;
    unsigned int count;
    int needConvert;
    unsigned int i;
    Inst_82997370 *newInst;
    Inst_82997370 *oldInst;
    int regIdx;
    int constNode;

    cur = comp->cur;
    if ((cur->opcode & 0xfff00000) != 0x10100000) {
        return 0;
    }

    count = comp->cur->opcode & 0xfffff;
    needConvert = 0;
    if ((comp->regs[comp->nodes[comp->cur->inputs[0]]->regIdx]->flags & 0x200) != 0) {
        needConvert = 1;
    }
    if ((comp->flags & 0x2000) != 0) {
        for (i = 0; i < count; i++) {
            Node_82997370 *node = comp->nodes[cur->inputs[i]];
            if ((node->flags & 0x200) != 0) {
                needConvert = 1;
            }
            if (node->parentIdx != -1) {
                node = comp->nodes[node->parentIdx];
            }
            if ((node->flags & 0x200) != 0) {
                needConvert = 1;
            }
        }
    }

    if (!needConvert) {
        return 0;
    }

    newInst = (Inst_82997370 *)fn_82963998(0x74);
    if (newInst != 0) {
        newInst = fn_829632A0(newInst);
    } else {
        newInst = 0;
    }
    if (newInst == 0) {
        hr = (int)0x8007000e;
        goto done;
    }

    hr = fn_82963A30(newInst, (count & 0xfffff) | 0x20500000, count * 2, count, 0);
    if (hr >= 0) {
        hr = fn_829632F0(newInst, comp->cur);
        if (hr >= 0) {
            regIdx = fn_82964588(comp, lbl_8201261C, 0x311, 1, 4);
            if (regIdx == -1) {
                hr = (int)0x8007000e;
            } else {
                constNode = fn_82964628(comp, regIdx, 0, 0, lbl_8200E890);
                if (constNode == -1) {
                    hr = (int)0x8007000e;
                } else {
                    memcpy(newInst->inputs, comp->cur->inputs, count * 4);
                    memcpy(newInst->outputs, comp->cur->outputs, count * 4);
                    for (i = 0; i < count; i++) {
                        newInst->inputs[count + i] = constNode;
                    }
                    oldInst = comp->insts[comp->curIdx];
                    if (oldInst != 0) {
                        fn_82BA02A8(oldInst);
                        fn_829639F0(oldInst);
                    }
                    comp->insts[comp->curIdx] = newInst;
                    newInst = 0;
                    hr = 0;
                }
            }
        }
    }

    if (newInst != 0) {
        fn_82BA02A8(newInst);
        fn_829639F0(newInst);
    }
done:
    return hr;
}
