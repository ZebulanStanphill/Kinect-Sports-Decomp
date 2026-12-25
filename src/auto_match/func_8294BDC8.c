typedef struct Info_8294BDC8 {
    int f0;
    unsigned int flags;
} Info_8294BDC8;

typedef struct Node_8294BDC8 {
    int f0;
    unsigned int info;
    int f8;
    unsigned int reg;
    int f10;
    int f14;
    int f18;
    char pad1c[0x20];
    unsigned int f3c;
} Node_8294BDC8;

typedef struct Inst_8294BDC8 {
    int f0;
    int f4;
    int *dst;
    int fc;
    int *src;
} Inst_8294BDC8;

typedef struct Compiler_8294BDC8 {
    char pad0[8];
    unsigned int nodeCount;
    unsigned int instCount;
    Info_8294BDC8 **infos;
    Node_8294BDC8 **nodes;
    Inst_8294BDC8 **insts;
    char pad1c[0x6c];
    unsigned int tempType;
    char pad8c[0x74];
    unsigned int curInstIndex;
    Inst_8294BDC8 *curInst;
    char pad108[0x88];
    int modified;
} Compiler_8294BDC8;

extern double lbl_82005710;
extern int fn_829632F0(Inst_8294BDC8 *dst, Inst_8294BDC8 *src);
extern int fn_829640A0(Node_8294BDC8 *dst, Node_8294BDC8 *src);
extern int fn_82964628(Compiler_8294BDC8 *o, unsigned int type, unsigned int reg, int comp, double val);
extern int fn_829646C8(Compiler_8294BDC8 *o, unsigned int op, int dstCount, int srcCount);

int fn_8294BDC8(Compiler_8294BDC8 *o)
{
    unsigned int reg;
    unsigned int i;
    int instIdx;
    Inst_8294BDC8 *inst;
    int hr;
    unsigned int comp;
    int nodeIdx;
    double zero;

    if ((o->infos[o->nodes[o->curInst->src[0]]->info]->flags & 1) == 0 ||
        o->nodes[o->curInst->src[0]]->f3c != 0 || o->nodes[o->curInst->src[1]]->f3c != 0) {
        reg = 0;
        for (i = 0; i < o->nodeCount; i++) {
            if (o->tempType == o->nodes[i]->info && o->nodes[i]->reg >= reg) {
                reg = o->nodes[i]->reg + 1;
            }
        }
        instIdx = fn_829646C8(o, 0x10000004, 4, 4);
        if (instIdx == -1) {
            return 0x8007000e;
        }
        inst = o->insts[instIdx];
        hr = fn_829632F0(inst, o->curInst);
        if (hr < 0) {
            return hr;
        }
        zero = lbl_82005710;
        for (comp = 0; comp < 4; comp++) {
            nodeIdx = fn_82964628(o, o->tempType, reg, comp, zero);
            if (nodeIdx == -1) {
                return 0x8007000e;
            }
            hr = fn_829640A0(o->nodes[nodeIdx], o->nodes[o->curInst->src[comp]]);
            if (hr < 0) {
                return hr;
            }
            o->nodes[nodeIdx]->f18 = o->nodes[o->curInst->src[comp]]->f18;
            o->nodes[nodeIdx]->f14 = o->nodes[o->curInst->src[comp]]->f14;
            inst->src[comp] = o->curInst->src[comp];
            o->curInst->src[comp] = nodeIdx;
            inst->dst[comp] = nodeIdx;
        }
        for (i = o->instCount - 2; i > o->curInstIndex; i--) {
            o->insts[i + 1] = o->insts[i];
        }
        o->insts[o->curInstIndex + 1] = inst;
    }
    o->modified = 1;
    return 0;
}
