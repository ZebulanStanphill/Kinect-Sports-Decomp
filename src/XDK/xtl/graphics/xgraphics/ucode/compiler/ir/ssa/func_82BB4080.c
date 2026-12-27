/* SSA construction, value numbering, copy folding, phi folding, and constant propagation. */
typedef struct Inst_82BB4080 Inst_82BB4080;
typedef struct Block_82BB4080 Block_82BB4080;
typedef struct Reg_82BB4080 Reg_82BB4080;
typedef struct Key_82BB4080 Key_82BB4080;

typedef struct Array_82BB4080 {
    unsigned int capacity, size;
    void **data;
    unsigned int heap;
} Array_82BB4080;

typedef struct Context_82BB4080 {
    char pad00[0x571];
    unsigned char inSSA;
    char pad572[0x5b0 - 0x572];
    unsigned int heap;
    char pad5B4[0x858 - 0x5b4];
    unsigned int options;
    char pad85C[0xa9c - 0x85c];
    int maxExpressions, maxCopies;
} Context_82BB4080;

typedef struct Program_82BB4080 {
    char pad00[0xc];
    Context_82BB4080 *context;
    char pad10[0x94];
    Block_82BB4080 *entry;
} Program_82BB4080;

struct Block_82BB4080 {
    char pad00[0x1c];
    Inst_82BB4080 *head;
    char pad20[0x18];
    Array_82BB4080 *successors;
    Array_82BB4080 *predecessors;
    char pad40[0x14];
    Block_82BB4080 *dominator;
    Array_82BB4080 *children;
    Array_82BB4080 *frontier;
    char pad60[0x24];
    unsigned int flags;
};

struct Key_82BB4080 {
    int values[4];
    Inst_82BB4080 *inst;
    char signature[0xf0];
    Context_82BB4080 *context;
    unsigned char valid;
};

typedef struct RegVtbl_82BB4080 {
    void *pad00[4];
    unsigned char (*isTemp)(Reg_82BB4080 *);
} RegVtbl_82BB4080;

typedef struct Entry_82BB4080 {
    Key_82BB4080 *value;
    int blockId;
    struct Entry_82BB4080 *previous;
} Entry_82BB4080;

typedef struct Stack_82BB4080 {
    struct Context_82BB4080 *context;
    Entry_82BB4080 *top;
} Stack_82BB4080;

struct Reg_82BB4080 {
    RegVtbl_82BB4080 *vt;
    char pad04;
    unsigned char fixed;
    char pad06[10];
    int number;
    char pad14[0x18];
    Stack_82BB4080 *stack;
};

typedef struct Vtbl_82BB4080 {
    void *pad00;
    int (*numSources)(Inst_82BB4080 *);
    void *pad08[4];
    unsigned char (*markBlock)(Inst_82BB4080 *);
    void *pad1C[2];
    unsigned char (*skip24)(Inst_82BB4080 *);
    unsigned char (*skip28)(Inst_82BB4080 *);
    Inst_82BB4080 *(*asPhi)(Inst_82BB4080 *);
    void *pad30[8];
    int (*component)(Inst_82BB4080 *, int, int);
    void *pad54;
    void (*setComponent)(Inst_82BB4080 *, int, int, int);
    void *pad5C;
    void (*remove)(Inst_82BB4080 *);
} Vtbl_82BB4080;

struct Inst_82BB4080 {
    Vtbl_82BB4080 *vt;
    int pad04;
    int next;
    int mask;
    int numOutputs, numInputs, opcode;
    Reg_82BB4080 *reg[6];
    int pad34;
    int number[6];
    int type[6];
    char pad68[0x18];
    unsigned int swizzle[6];
    unsigned char negate[6], absolute[6];
    unsigned char centroid;
    char padA5[0x23];
    int interp[6];
    int id;
    unsigned int flags;
    Inst_82BB4080 *input[32];
    int pad168;
    int phiValues[32][4];
    char pad36C[0x48];
    Block_82BB4080 *block;
    Context_82BB4080 *context;
    int pad3BC;
};

typedef struct RegType_82BB4080 {
    char pad00[4];
    unsigned char temporary, pad05, kind;
    char pad07[5];
} RegType_82BB4080;

typedef struct Opcode_82BB4080 {
    unsigned int flags;
    char pad04[0x30];
} Opcode_82BB4080;

extern const RegType_82BB4080 lbl_820E7F98[];
extern const Opcode_82BB4080 lbl_8316FF50[];
extern const unsigned int lbl_820DFE24;

extern void fn_82AB15D0(int, const char *, ...);
extern unsigned int *fn_82B7BD28(unsigned int, unsigned int);
extern void fn_82B7BEB0(unsigned int, void *);
extern void fn_82BA02A8(Context_82BB4080 *, const char *, ...);
extern void fn_82BA03B8(Array_82BB4080 *, unsigned int);
extern void fn_82BA05E8(Inst_82BB4080 *, int, Inst_82BB4080 *);
extern unsigned char fn_82BABD38(Inst_82BB4080 *);
extern int fn_82BB2BE8(Key_82BB4080 *, Key_82BB4080 *);
extern int fn_82BB2CF8(Key_82BB4080 *);
extern void fn_82BAF3D8(void *, unsigned int, int (*)(Key_82BB4080 *, Key_82BB4080 *),
                        int (*)(Key_82BB4080 *), int);
extern unsigned char fn_82BB1BB8(Program_82BB4080 *, int);
extern unsigned char fn_82BB2C90(Inst_82BB4080 *);
extern Key_82BB4080 *fn_82BB3148(void *, Key_82BB4080 *, Context_82BB4080 *);
extern void fn_82BB31A0(Key_82BB4080 *);
extern void fn_82BB3358(void *, Key_82BB4080 *);
extern unsigned char fn_82BB33A0(Inst_82BB4080 *, Inst_82BB4080 *, int);
extern void fn_82BBFFC8(Array_82BB4080 *, int);
extern void **fn_82BC0088(Array_82BB4080 *, unsigned int);
extern Key_82BB4080 *fn_82BC0B00(Reg_82BB4080 *, Block_82BB4080 *, Context_82BB4080 *);
extern int fn_82BC27A0(Inst_82BB4080 *, int);
extern int fn_82BC59C8(Block_82BB4080 *, Block_82BB4080 *);
extern unsigned char fn_82BC5AE8(Block_82BB4080 *);
extern void fn_82BC6118(Block_82BB4080 *);
extern void fn_82BC6160(Block_82BB4080 *, Reg_82BB4080 *, Key_82BB4080 *);
extern Block_82BB4080 *fn_82BC7368(Array_82BB4080 *);

#define SSA_ASSERT(cond, text, line)                                                                         \
    if (!(cond))                                                                                             \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text,                                                     \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"                  \
                "\\compiler\\ir\\ssa.cpp",                                                                   \
                line)

static __forceinline void **At(Array_82BB4080 *a, unsigned int i)
{
    if (i < a->size)
        return a->data + i;
    return fn_82BC0088(a, i);
}

static __forceinline void Push(Array_82BB4080 *a, void *p)
{
    *At(a, a->size) = p;
}

static __forceinline void **ReadAt(Array_82BB4080 *a, unsigned int i)
{
    return i < a->size ? a->data + i : 0;
}

static __forceinline unsigned char GetAt(Array_82BB4080 *a, unsigned int i, Block_82BB4080 **out)
{
    if (i + 1 > a->size)
        return 0;
    *out = (Block_82BB4080 *)a->data[i];
    return 1;
}

static __forceinline void *Allocate(Program_82BB4080 *self, unsigned int size)
{
    unsigned int heap = self->context->heap;
    unsigned int *p = fn_82B7BD28(heap, size + 4);
    *p = heap;
    return p + 1;
}

static __forceinline unsigned char AllParmsSet(Inst_82BB4080 *inst)
{
    int i;
    for (i = 1; i <= inst->numInputs; ++i)
        if (!inst->input[i])
            return 0;
    return 1;
}

static __forceinline unsigned char HasValues(Key_82BB4080 *key)
{
    int i;
    for (i = 0; i < 4; i++)
        if (key->values[i] != 3)
            return 1;
    return 0;
}

static __forceinline unsigned int IsCommutative(int op)
{
    return lbl_8316FF50[op].flags & 1;
}

static __forceinline unsigned char IsConstant(int type)
{
    return lbl_820E7F98[type].kind > 0 && lbl_820E7F98[type].kind <= 4;
}

static __forceinline unsigned char IsTemp(Inst_82BB4080 *inst)
{
    return inst->numOutputs != 0 && !(unsigned char)((inst->flags >> 1) & 1) &&
           lbl_820E7F98[inst->type[0]].temporary;
}

static __forceinline Key_82BB4080 *InitKey_82BB4080(Key_82BB4080 *p, Inst_82BB4080 *inst,
                                                    Context_82BB4080 *ctx)
{
    p->inst = inst;
    p->valid = 0;
    p->values[0] = 3;
    p->values[1] = 3;
    p->context = ctx;
    p->values[2] = 3;
    p->values[3] = 3;
    return p;
}

static __forceinline void SetNumber(Inst_82BB4080 *inst)
{
    if (IsTemp(inst) && !(unsigned char)((inst->flags >> 6) & 1))
        inst->number[0] = inst->id;
}

static __forceinline void SwapPtr(Inst_82BB4080 **a, Inst_82BB4080 **b)
{
    Inst_82BB4080 *t = *a;
    *a = *b;
    *b = t;
}

static __forceinline void SwapU32(unsigned int *a, unsigned int *b)
{
    unsigned int t = *a;
    *a = *b;
    *b = t;
}

static __forceinline void SwapInt(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

void fn_82BB4080(Program_82BB4080 *self)
{
    Array_82BB4080 pending, tables;
    Inst_82BB4080 *sources[6];
    Block_82BB4080 *block;
    void *table;
    int depth, copies, expressions, phis, propagated;
    fn_82BA03B8(&pending, self->context->heap);
    Push(&pending, self->entry);
    block = self->entry;
    copies = 0;
    expressions = 0;
    phis = 0;
    propagated = 0;
    depth = -1;
    fn_82BA03B8(&tables, self->context->heap);
    do {
        Inst_82BB4080 *inst;
        Block_82BB4080 *succ;
        unsigned int k;
        if ((unsigned char)((self->context->options >> 2) & 1)) {
            void *newTable = Allocate(self, 0x18);
            table = newTable
                        ? (fn_82BAF3D8(newTable, self->context->heap, fn_82BB2BE8, fn_82BB2CF8, 16), newTable)
                        : 0;
            Push(&tables, table);
            depth++;
        }
        for (inst = block->head; inst->next; inst = (Inst_82BB4080 *)inst->next) {
            Reg_82BB4080 *dest;
            Key_82BB4080 *key;
            int i, j;
            if ((inst->flags & 1) && !inst->vt->skip24(inst) && !inst->vt->skip28(inst)) {
                dest = inst->reg[0];
                if (dest) {
                    int num;
                    if (dest->fixed) {
                        int *types = inst->type;
                        int type = inst->type[0];
                        unsigned int f = inst->flags;
                        num = dest->number;
                        types[0] = type;
                        inst->flags = f | 0x40;
                        goto set_num;
                    } else if (dest->vt->isTemp(dest)) {
                        inst->type[0] = 0;
                        num = inst->id;
                    set_num:
                        inst->number[0] = num;
                    }
                }
                if (inst->vt->markBlock(inst)) {
                    inst->block->flags |= 1;
                    inst->block->flags |= 2;
                }
                if (inst->type[0] == 0x1f && inst->number[0] == 2)
                    inst->block->flags |= 4;

                {
                    Key_82BB4080 *p = (Key_82BB4080 *)Allocate(self, sizeof(*p));
                    key = p ? InitKey_82BB4080(p, inst, self->context) : 0;
                }

                /* Fold a phi only once all its incoming edges have been visited. */
                if (inst->vt->asPhi(inst)) {
                    if ((unsigned char)((self->context->options >> 2) & 1) && AllParmsSet(inst) &&
                        expressions < self->context->maxExpressions) {
                        unsigned char same = fn_82BB2C90(inst);
                        unsigned char found;
                        if (same)
                            fn_82BC6160(block, inst->reg[0], inst->input[1]->reg[0]->stack->top->value);
                        found = 0;
                        if (!same) {
                            void *tab = *At(&tables, depth);
                            Key_82BB4080 *old = fn_82BB3148(tab, key, self->context);
                            if (old) {
                                found = 1;
                                fn_82BC6160(block, inst->reg[0], old);
                            }
                        }
                        if (!same && !found) {
                            fn_82BB3358(table, key);
                        } else {
                            inst->vt->remove(inst);
                            phis++;
                            goto nextInst;
                        }
                    }
                } else {
                    if ((unsigned char)((self->context->options >> 1) & 1) && fn_82BABD38(inst) &&
                        !IsConstant(inst->input[1] ? inst->input[1]->type[0] : inst->type[1]) &&
                        (!(unsigned char)((inst->flags >> 6) & 1) || fn_82BB1BB8(self, inst->number[0])) &&
                        copies < self->context->maxCopies) {
                        Reg_82BB4080 *reg = inst->reg[1];
                        Key_82BB4080 *src = fn_82BC0B00(reg, self->entry, self->context);
                        fn_82BC6160(block, inst->reg[0], src);
                        inst->vt->remove(inst);
                        copies++;
                        goto nextInst;
                    }
                    for (i = 1; i <= inst->numInputs; ++i) {
                        Reg_82BB4080 *reg = inst->reg[i];
                        SSA_ASSERT(reg != 0, "vReg != 0", 0x486);
                        sources[i] = fn_82BC0B00(reg, self->entry, self->context)->inst;
                    }
                    if (IsCommutative(inst->opcode)) {
                        if ((IsConstant(sources[1]->type[0]) && sources[2]->type[0] == 0) ||
                            (sources[1]->type[0] == 0 && sources[2]->type[0] == 0 &&
                             sources[1]->id > sources[2]->id)) {
                            SwapPtr(&sources[1], &sources[2]);
                            SwapU32(&inst->swizzle[2], &inst->swizzle[1]);
                            {
                                unsigned char a1 = inst->absolute[1];
                                unsigned char a2 = inst->absolute[2];
                                inst->absolute[1] = a2;
                                {
                                    unsigned char n2 = inst->negate[2];
                                    inst->negate[2] = inst->negate[1];
                                    inst->negate[1] = n2;
                                }
                                inst->absolute[2] = a1;
                            }
                            SwapInt(&inst->interp[1], &inst->interp[2]);
                        }
                    }
                    if ((unsigned char)((self->context->options >> 2) & 1) &&
                        expressions < self->context->maxExpressions) {
                        if (IsTemp(inst) && inst->numInputs > 0) {
                            for (i = depth; i >= 0; --i) {
                                void *tab = *At(&tables, i);
                                Key_82BB4080 *old = fn_82BB3148(tab, key, self->context);
                                if (old) {
                                    fn_82BC6160(block, inst->reg[0], old);
                                    inst->vt->remove(inst);
                                    expressions++;
                                    if (key)
                                        fn_82B7BEB0(((unsigned int *)key)[-1], (unsigned int *)key - 1);
                                    goto nextInst;
                                }
                            }
                            fn_82BB3358(table, key);
                        } else if (inst->numOutputs) {
                            SSA_ASSERT(!HasValues(key), "!cv_inst->HasValues()", 0x4c8);
                            fn_82BB31A0(key);
                        }
                    }
                    for (i = 1; i <= inst->numInputs; ++i) {
                        Inst_82BB4080 *src;
                        if ((unsigned char)((self->context->options >> 3) & 1) &&
                            fn_82BB33A0(inst, src = sources[i], i) &&
                            (!(unsigned char)((src->flags >> 6) & 1) ||
                             fn_82BB1BB8(self, src->number[0])) &&
                            i <= inst->vt->numSources(inst) && !src->centroid && !fn_82BC27A0(src, 1)) {
                            unsigned char srcNeg = src->negate[1];
                            unsigned char srcAbs = src->absolute[1];
                            unsigned char absolute = inst->absolute[i];
                            unsigned int ident;
                            inst->absolute[i] |= srcAbs;
                            inst->negate[i] ^= !absolute & srcNeg;
                            ident = lbl_820DFE24;
                            if (inst->swizzle[i] == ident) {
                                inst->swizzle[i] = src->swizzle[1];
                            } else {
                                for (j = 0; j < 4; j++) {
                                    int channel = inst->vt->component(inst, i, j);
                                    inst->vt->setComponent(inst, i, j, src->vt->component(src, 1, channel));
                                }
                            }
                            fn_82BA05E8(inst, i, src->input[1]);
                            propagated++;
                        } else {
                            fn_82BA05E8(inst, i, sources[i]);
                        }
                        inst->type[i] = 0x30;
                        inst->number[i] = -1;
                        inst->reg[i] = 0;
                    }
                }
                for (i = 0; i < inst->numOutputs; ++i)
                    fn_82BC6160(block, inst->reg[i], key);
                SetNumber(inst);
            }
        nextInst:;
        }

        /* Fill this block's incoming slot in each successor phi. */
        succ = 0;
        for (k = 0; GetAt(block->successors, k, &succ); ++k) {
            int edge = fn_82BC59C8(succ, block);
            for (inst = succ->head; inst->next; inst = (Inst_82BB4080 *)inst->next) {
                Inst_82BB4080 *phi;
                if ((inst->flags & 1) && (phi = inst->vt->asPhi(inst)) != 0) {
                    Reg_82BB4080 *reg = phi->reg[0];
                    Key_82BB4080 *key;
                    int j;
                    SSA_ASSERT(reg != 0, "vReg != 0", 0x526);
                    key = fn_82BC0B00(reg, self->entry, self->context);
                    fn_82BA05E8(phi, edge, key->inst);
                    for (j = 0; j < 4; j++)
                        phi->phiValues[edge][j] = key->values[j];
                    SetNumber(phi);
                }
            }
        }
        /* Visit the first child immediately and stack its siblings for later. */
        if (fn_82BC5AE8(block)) {
            Array_82BB4080 *children = block->children;
            block = (Block_82BB4080 *)*ReadAt(children, 0);
            for (k = 1; k < children->size; k++)
                Push(&pending, *ReadAt(children, k));
        } else {
            Block_82BB4080 *parent;
            fn_82BC6118(block);
            if ((unsigned char)((self->context->options >> 2) & 1))
                fn_82BBFFC8(&tables, depth--);
            parent = block->dominator;
            block = fn_82BC7368(&pending);
            while (parent && parent != block->dominator) {
                fn_82BC6118(parent);
                parent = parent->dominator;
                if ((unsigned char)((self->context->options >> 2) & 1))
                    fn_82BBFFC8(&tables, depth--);
            }
        }
    } while ((int)pending.size);

    if ((unsigned char)((self->context->options >> 1) & 1) && copies)
        fn_82BA02A8(self->context, "Optimization : Copy folding -> %d copy(s) removed\n", copies);
    if ((unsigned char)((self->context->options >> 2) & 1)) {
        if (expressions)
            fn_82BA02A8(self->context, "Optimization : Value numbering -> %d expression(s) removed\n",
                        expressions);
        if (phis)
            fn_82BA02A8(self->context, "Optimization : Phi Node folding -> %d phi node(s) removed\n", phis);
    }
    if (propagated)
        fn_82BA02A8(self->context, "Optimization : Propagating constants to %d inputs\n", propagated);
    self->context->inSSA = 1;
    fn_82B7BEB0(tables.heap, tables.data);
    fn_82B7BEB0(pending.heap, pending.data);
}
