#include <stddef.h>
#include "xdk/ucode_ir.h"

#define IR_PATH                                                                                         \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\"
#define CFG_FILE IR_PATH "cfg.cpp"
#define IR_INST_FILE IR_PATH "IRInst.hpp"

typedef void (*Report)(void *self, const char *format, ...);
typedef struct {
    void **vt;
} Iface;
typedef int (*GetStates)(Iface *);

extern void fn_82AB15D0(int level, const char *format, ...);
extern void fn_82B7C800(void *self, const char *format, ...);
extern void *fn_82B7BD28(void *heap, unsigned int size);
extern void *fn_82BAFE48(void *regs, int kind, int index);
extern void *fn_82BC0088(void *list, unsigned int index);
extern void *fn_82BC24F0(int op, void *ctx);
extern unsigned char fn_82BC2580(void *inst);
extern void fn_82BC2958(void *inst, int index, void *value);
extern void fn_82BC34D8(void *inst, void *self, int index, float x, float y, float z, float w);
extern void *fn_82BC3EF8(void *inst, void *ctx);
extern void *fn_82BC4370(int op, void *ctx);
extern void *fn_82BC4478(int op, void *ctx);
extern void *fn_82BC49F8(int op, void *ctx);
extern void fn_82BC5538(void *block, void *inst);
extern void *fn_82BC5758(void *block, void *ctx);
extern void *fn_82BC6580(void *block, void *cond, int kind, void *ctx, void *self);

extern char lbl_82196F10[];

extern void fn_82BBFDB0(void *inst, void *after);

void fn_82BA02B0(void *cfg, void *prev, void *block)
{
    if (*(void **)((char *)prev + 0x10) == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "block_prev.owningCFG != 0", CFG_FILE, 0xf4);
    }
    fn_82BBFDB0(block, prev);
    *(void **)((char *)block + 0x10) = cfg;
    return;
}

unsigned char fn_82BA0310(int param_1)
{
    return *(unsigned char *)(param_1 + 0x860);
}

extern int fn_82BAFCF8();

void fn_82BA0318(int param_1)
{
    fn_82BAFCF8(*(unsigned int *)(param_1 + 0xac));
    *(unsigned char *)(*(int *)(param_1 + 0xc) + 0x572) = 1;
    return;
}

extern int fn_82BBC2C0();
extern int fn_82BBC340();

void fn_82BA0358(__int64 param_1, unsigned __int64 param_2)
{
    fn_82BBC2C0(param_1 + 0xb8);
    fn_82BBC340(param_1 + 0xb8, param_2);
    return;
}

unsigned char fn_82BA03A0(int param_1)
{
    return *(unsigned char *)(param_1 + 0x818);
}

unsigned int fn_82BA03A8(int param_1)
{
    return *(unsigned int *)(param_1 + 0x81c);
}

unsigned char fn_82BA03B0(int param_1)
{
    return *(unsigned char *)(param_1 + 0x819);
}

typedef struct {
    int type;
    int a;
    void *b;
    void *src;
} Obj_82BA03B8;

void *fn_82BA03B8(void *list, void *src)
{
    Obj_82BA03B8 *o = list;
    o->src = src;
    o->a = 0;
    o->type = 2;
    o->b = fn_82B7BD28(src, 8);
    return o;
}

unsigned int *fn_82BA0410(unsigned int param_1, void *param_2)
{
    unsigned int *puVar1;

    puVar1 = (unsigned int *)fn_82B7BD28(param_2, param_1 + 4);
    *puVar1 = (int)param_2;
    return puVar1 + 1;
}

typedef struct {
    char pad[0x14];
    int n;
    char pad2[0xe8 - 0x18];
    void *in[1];
} IRInst;
typedef struct {
    unsigned int pad : 22;
    unsigned int partialWrite : 1;
    unsigned int rest : 9;
} IRFlags;

void *fn_82BA0450(IRInst *p)
{
    if (!(unsigned char)((IRFlags *)((char *)p + 0xe4))->partialWrite)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "HasPartialWriteInput()", IR_INST_FILE, 0x76e);
    return ((void **)p)[p->n + 0x3a];
}

typedef struct {
    unsigned pad : 22;
    unsigned partial : 1;
    unsigned low : 9;
} WriteFlags;

void fn_82BA04B8(int param_1)
{
    if ((unsigned char)((WriteFlags *)(param_1 + 0xe4))->partial == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "HasPartialWriteInput()", IR_INST_FILE, 0x775);
    }
    *(unsigned int *)((*(int *)(param_1 + 0x14) + 0x3a) * 4 + param_1) = 0;
    *(unsigned int *)(param_1 + 0xe4) = *(unsigned int *)(param_1 + 0xe4) & 0xfffffdff;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    return;
}

typedef struct Flags_82BA0540 {
    unsigned int pad : 22;
    unsigned int partial : 1;
    unsigned int pad2 : 9;
} Flags_82BA0540;

typedef struct Inst_82BA0540 {
    char pad0[0x14];
    int count;
    char pad18[0xe4 - 0x18];
    Flags_82BA0540 flags;
    void *resources[1];
} Inst_82BA0540;

#define IR_ASSERT(e, line)                                                                              \
    if (!(e))                                                                                           \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, IR_INST_FILE, line)

void fn_82BA0540(Inst_82BA0540 *p, void *resource)
{
    int n;
    IR_ASSERT(resource, 0x77f);
    n = ++p->count;
    if ((unsigned char)p->flags.partial) {
        p->resources[n] = p->resources[n - 1];
        p->resources[p->count - 1] = resource;
    } else {
        p->resources[n] = resource;
    }
}

#undef IR_ASSERT

#define IRINST_ASSERT(e, line)                                                                          \
    if (!(e))                                                                                           \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, IR_INST_FILE, line)

typedef struct Context_82BA05E8 {
    unsigned char pad[0x571];
    unsigned char in_ssa_form; /* 0x571 */
} Context_82BA05E8;

typedef struct IRInst_82BA05E8 {
    unsigned int pad0[5];
    int numInputs; /* 0x14 */
    unsigned int pad18[(0xe4 - 0x18) / 4];
    unsigned int flagsHi : 22; /* 0xe4 */
    unsigned int hasPartialWriteInput : 1;
    unsigned int flagsLo : 9;
    void *inputs[(0x3b8 - 0xe8) / 4]; /* 0xe8 */
    Context_82BA05E8 *context;        /* 0x3b8 */
} IRInst_82BA05E8;

/* IRInst member accessors spelled as macros so #e stringizes like the original member calls */
#define NumInputs() (self->numInputs)
#define HasPartialWriteInput() ((unsigned char)self->hasPartialWriteInput)

void fn_82BA05E8(IRInst_82BA05E8 *self, int arg, void *value)
{
    Context_82BA05E8 *context;
    IRINST_ASSERT(arg <= NumInputs(), 0x799);
    context = self->context;
    IRINST_ASSERT(!(context->in_ssa_form && arg == NumInputs() && HasPartialWriteInput()), 0x79c);
    self->inputs[arg] = value;
}

#undef IRINST_ASSERT
#undef NumInputs
#undef HasPartialWriteInput

void fn_82BA0690(int param_1, unsigned int param_2)
{
    unsigned int *puVar1;

    puVar1 = (unsigned int *)fn_82BC0088(*(void **)(param_1 + 0x814),
                                         *(unsigned int *)(*(int *)(param_1 + 0x814) + 4));
    *puVar1 = param_2;
    return;
}

typedef struct Vec_82BA06C8 {
    int pad0;
    unsigned size;
    unsigned *data;
} Vec_82BA06C8;
typedef struct Obj_82BA06C8 {
    char pad[0x814];
    Vec_82BA06C8 *vec;
} Obj_82BA06C8;
extern void fn_82BBFFC8(void *list, unsigned i);

void fn_82BA06C8(Obj_82BA06C8 *o, unsigned key)
{
    unsigned *e;
    unsigned i;
    Vec_82BA06C8 *v;

    for (i = 0; i < o->vec->size; i++) {
        v = o->vec;
        if (i < v->size) {
            e = &v->data[i];
        } else {
            e = fn_82BC0088(v, i);
        }
        if (*e == key) {
            fn_82BBFFC8(o->vec, i);
        }
    }
}

typedef struct {
    unsigned high : 30, bit1 : 1, bit0 : 1;
} Flags_82BA0750;

extern void *fn_82BAF540();
extern int fn_82BC0A80();
extern int fn_82BC24B0();
extern int fn_82BC2EF0(int, int);
static __forceinline int call_82BA0750(int *p, int ctx)
{
    int a = p[0x14];
    return fn_82BC2EF0(a, *(int *)(ctx + 0xc));
}
extern int fn_82BC3428();

void fn_82BA0750(int param_1)
{
    int iVar1;
    int *piVar2;
    int iVar4;
    void *lVar3;
    unsigned char cVar5;
    int iVar6;
    int *piVar7;

    const char *s2 = CFG_FILE;
    const char *s1 = "vreg_ntuple";
    const char *s0 = "Assertion failed: %s (%s:%u)";
    iVar1 = *(int *)(param_1 + 0x88);
    iVar4 = *(int *)(iVar1 + 8);
    do {
        if (iVar4 == 0) {
            return;
        }
        for (piVar2 = *(int **)(iVar1 + 0x1c); piVar2[2] != 0; piVar2 = (int *)piVar2[2]) {
            if ((piVar2[0x39] & 1U) != 0) {
                iVar6 = 1;
                iVar4 = (*(int (**)())(*piVar2 + 4))(piVar2);
                if (1 <= iVar4) {
                    piVar7 = piVar2 + 0x15;
                    do {
                        iVar4 = *piVar7;
                        if ((((iVar4 == 0x23) || (iVar4 == 0x24)) || (iVar4 == 0x25)) ||
                            (iVar4 == 0x26)) {
                            lVar3 = fn_82BAF540(*(unsigned int *)(param_1 + 0xac), 0x1f, 1);
                            if (lVar3 == 0) {
                                fn_82AB15D0(0, s0, s1, s2, 0x132);
                            }
                            fn_82BC3428(piVar2, lVar3);
                            break;
                        }
                        iVar6 = iVar6 + 1;
                        piVar7 = piVar7 + 1;
                        iVar4 = (*(int (**)())(*piVar2 + 4))(piVar2);
                    } while (iVar6 <= iVar4);
                }
                if ((((unsigned char)((Flags_82BA0750 *)(piVar2 + 0x39))->bit1 != 0) &&
                     (iVar4 = call_82BA0750(piVar2, param_1), iVar4 == 8)) &&
                    (lVar3 = fn_82BAF540(*(unsigned int *)(param_1 + 0xac), 0x1f, 2), lVar3 != 0)) {
                    fn_82BC3428(piVar2, lVar3);
                }
                if (((piVar2[4] != 0) && (cVar5 = fn_82BC24B0(piVar2), cVar5 != '\0')) &&
                    (piVar2[0x14] != 0x2a)) {
                    iVar4 = piVar2[7];
                    fn_82BC3428(piVar2, iVar4);
                    fn_82BC0A80(iVar4, piVar2[5], piVar2);
                }
            }
        }
        iVar1 = *(int *)(iVar1 + 8);
        iVar4 = *(int *)(iVar1 + 8);
    } while (1);
}

typedef struct Owner_82BA08F8 {
    char pad[0x5ac];
    void *heap;
} Owner_82BA08F8;
typedef struct Obj_82BA08F8 {
    char pad0[0xc];
    Owner_82BA08F8 *owner;
    char pad10[0x88];
    int *data;
} Obj_82BA08F8;
extern void fn_82B7BEB0(void *, void *);

void fn_82BA08F8(Obj_82BA08F8 *self, int *src, int n)
{
    int i;
    if (self->data != 0) {
        fn_82B7BEB0(self->owner->heap, self->data);
    }
    self->data = fn_82B7BD28(self->owner->heap, (n + 1) * 4);
    i = n + 1;
    n = 0;
    do {
        self->data[n] = src[n];
        n++;
        i--;
    } while (i != 0);
}

extern int fn_82BBFE28(void *);

extern int fn_82BC7368(void *);

typedef struct {
    char pad[0x1c];
    int n;
} RegisterTable;

typedef struct {
    char p0[0x550];
    RegisterTable *tab;
    char p554[0x58];
    unsigned k5ac;
    unsigned k5b0;
} Context_82BA0968;

typedef struct {
    char p0[4];
    int f4;
    int f8;
    char p0c[0x28];
    int f34;
} Node_82BA0968;

typedef struct {
    int pad[1];
    unsigned f4;
} Bucket;

typedef struct {
    char p0[0xc];
    Context_82BA0968 *ctx;
    char p10[0x70];
    char l80[8];
    Node_82BA0968 *head;
    char p8c[0x14];
    int *out;
} ControlFlowGraph;

int *fn_82BA0968(ControlFlowGraph *s)
{
    ControlFlowGraph *self = s;
    Bucket *buckets[64];
    int i = 0, j;
    Node_82BA0968 *node;
    int outputIndex;
    for (; i <= self->ctx->tab->n; i++) {
        unsigned k = self->ctx->k5b0;
        unsigned *q = fn_82B7BD28((void *)k, 0x14);
        unsigned *r = q + 1;
        *q = k;
        if (r != 0)
            fn_82BA03B8(r, (void *)self->ctx->k5b0);
        else
            r = 0;
        buckets[i] = (Bucket *)r;
    }
    for (node = (Node_82BA0968 *)self->head; node->f8 != 0; node = (Node_82BA0968 *)node->f8) {
        int *t = fn_82BC0088(buckets[node->f34], buckets[node->f34]->f4);
        *t = (int)node;
    }
    outputIndex = fn_82BBFE28(self->l80);
    self->out = (int *)fn_82B7BD28((void *)self->ctx->k5ac, (outputIndex + 1) * 4);
    outputIndex = outputIndex - 1;
    for (j = 0; j <= self->ctx->tab->n; j++) {
        Bucket **bucketSlot = &buckets[j];
        Bucket *b = buckets[j];
        if (b->f4 != 0) {
            int outputOffset = outputIndex << 2;
            do {
                int v = fn_82BC7368(b);
                outputIndex--;
                *(int *)(outputOffset + (int)self->out) = v;
                outputOffset -= 4;
            } while ((*bucketSlot)->f4 != 0);
        }
    }
    return self->out;
}

void *fn_82BA0AC8(void *cfg)
{
    char *self = cfg;
    char *reg;

    reg = fn_82BAFE48(*(void **)(self + 0xac), 0x12, 0);
    *(unsigned char *)(self + 0x818) = 1;
    *(unsigned int *)(self + 0x81c) = *(unsigned int *)(reg + 0x10);
    return reg;
}

typedef struct Node_82BA0B10 {
    char pad0[0xc];
    int fc;
    char pad10[0x10];
    int f20;
} Node_82BA0B10;

typedef struct {
    int a, b, c, d;
    Node_82BA0B10 *cur;
    Node_82BA0B10 *saved;
} Iter_82BA0B10;

typedef struct Msg_82BA0B10 Msg_82BA0B10;
typedef struct {
    char pad[0x58];
    void (*f58)(Msg_82BA0B10 *, int, int, int);
} VT_82BA0B10;
struct Msg_82BA0B10 {
    VT_82BA0B10 *vt;
};

typedef struct {
    char pad0[0xc];
    void *fc;
    char pad10[0xa4 - 0x10];
    void *fa4;
    char pada8[4];
    int *fac;
} Obj_82BA0B10;

extern void fn_82BC0618(Iter_82BA0B10 *);
extern void fn_82BC06D0(Iter_82BA0B10 *, int);

void fn_82BA0B10(Obj_82BA0B10 *self)
{
    Iter_82BA0B10 it;
    Node_82BA0B10 *n;
    void *mine;
    int i;
    int k;
    int t;
    Msg_82BA0B10 *m;

    mine = fn_82BA0AC8(self);
    *((char *)self + 0x819) = 1;
    fn_82BC06D0(&it, self->fac[1]);
    for (; (n = it.cur, it.saved = n, n != 0); fn_82BC0618(&it)) {
        for (i = 0; i < 2; i++) {
            t = ((i == 0) ^ 1) + 0x15;
            if (n->f20 == t && n->fc == 0) {
                m = fn_82BC24F0(0x26, self->fc);
                fn_82BC2958(m, 0, n);
                fn_82BC2958(m, 1, mine);
                for (k = 0; k < 4; k++)
                    m->vt->f58(m, 1, k, 0);
                fn_82BC2958(m, 2, n);
                fn_82BC2958(m, 3, fn_82BAFE48(self->fac, t, 1));
                fn_82BC5538(self->fa4, m);
            }
        }
    }
}

typedef struct Inst_82BA0C40 Inst_82BA0C40;
typedef struct Compiler_82BA0C40 Compiler_82BA0C40;
typedef struct Register_82BA0C40 Register_82BA0C40;
typedef struct RegisterFile_82BA0C40 RegisterFile_82BA0C40;
typedef struct Block_82BA0C40 Block_82BA0C40;

typedef struct Context_82BA0C40 {
    char pad00[0x5e4];
    int pending;
} Context_82BA0C40;

typedef struct InstVtbl_82BA0C40 {
    void *slots[22];
    void (*SetSrcSwizzle)(Inst_82BA0C40 *self, int operand, int component, int select);
} InstVtbl_82BA0C40;

struct Inst_82BA0C40 {
    InstVtbl_82BA0C40 *vtbl;
    char pad04[0xc];
    int destCount;
    int count;
    int op;
    char pad1c[0x1c];
    int operand[6];
    int type[12];
    XdkSwizzle swizzle[16];
};

typedef struct RegisterVtbl_82BA0C40 {
    void *slots[7];
    Register_82BA0C40 *(*Create)(Register_82BA0C40 *self, unsigned int swizzle,
                                 Compiler_82BA0C40 *compiler, Context_82BA0C40 *ctx);
    Register_82BA0C40 *(*Resolve)(Register_82BA0C40 *self, unsigned int swizzle,
                                  Compiler_82BA0C40 *compiler);
} RegisterVtbl_82BA0C40;

struct Register_82BA0C40 {
    RegisterVtbl_82BA0C40 *vtbl;
    char pad04[0x1c];
    int kind;
};

struct Compiler_82BA0C40 {
    char pad00[0xc];
    Context_82BA0C40 *ctx;
    char pad10[0x94];
    Block_82BA0C40 *entryBlock;
    Block_82BA0C40 *exitBlock;
    RegisterFile_82BA0C40 *regs;
    char padb0[0x769];
    unsigned char usesDepth;
};

typedef struct OpInfo {
    unsigned int reserved : 25;
    unsigned int arbitrarySwizzle : 1;
    unsigned int gap : 4;
    unsigned int usesDestMask : 1;
    unsigned int tail : 1;
    char pad04[0x30];
} OpInfo;

typedef struct Swiz4 {
    unsigned char c[4];
} Swiz4;
/* Keep each group of selectors in load order. The instructions address neighbouring
   masks relative to the base chosen for that group. */
static const Swiz4 s_mask = {{0, 1, 1, 1}};

static const XdkSwizzleConst s_ones = {{1, 1, 1, 1}};

static const struct {
    XdkSwizzleConst x, y, replicate4;
} s_masks = {{{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{4, 4, 4, 4}}};
static const XdkSwizzleConst s_zero = {{0, 0, 0, 0}};
static const XdkSwizzleConst lbl_820DEB2C = {{2, 2, 2, 2}};
static const XdkSwizzleConst s_w = {{3, 3, 3, 3}};

static const XdkSwizzleConst s_four = {{4, 4, 4, 4}};
static const XdkSwizzleConst lbl_820DEB28 = {{0, 0, 0, 0}};

typedef struct Swizzle_82BA20F0 {
    unsigned char component[4];
} Swizzle_82BA20F0;
static const Swizzle_82BA20F0 madDestMask = {{0, 1, 1, 1}};
static const Swizzle_82BA20F0 movDestMask = {{1, 0, 1, 1}};

static const struct {
    Swizzle_82BA20F0 pad[2];
    Swizzle_82BA20F0 s[2];
} sourceSelectors = {{{{4, 4, 4, 4}}, {{0, 0, 0, 0}}}, {{{2, 2, 2, 2}}, {{3, 3, 3, 3}}}};
extern const OpInfo lbl_8316FF50[];

extern Register_82BA0C40 *fn_82BAF508(RegisterFile_82BA0C40 *regs, Inst_82BA0C40 *inst, int operand);
extern Register_82BA0C40 *fn_82BAF560(RegisterFile_82BA0C40 *regs, int type, int operand);

extern void fn_82BC0A30(void *reg, void *inst);

void fn_82BA0C40(void *cfg, void *instruction)
{
    Compiler_82BA0C40 *self = cfg;
    Inst_82BA0C40 *inst = instruction;
    const char *file = CFG_FILE;
    const char *format = "Assertion failed: %s (%s:%u)";

    enum { SwizzleOffset = offsetof(Inst_82BA0C40, swizzle) - offsetof(Inst_82BA0C40, type) };

    Register_82BA0C40 *reg;
    int i;

    if (inst->destCount != 0) {
        Register_82BA0C40 *entry = fn_82BAF508(self->regs, inst, 0);
        if (entry == 0) {
            RegisterVtbl_82BA0C40 *vtbl;
            unsigned int swizzle;
            Context_82BA0C40 *ctx;

            entry = fn_82BAF560(self->regs, inst->type[0], inst->operand[0]);
            vtbl = entry->vtbl;
            swizzle = inst->swizzle[0].word;
            ctx = self->ctx;
            reg = vtbl->Create(entry, swizzle, self, ctx);
        } else {
            reg = entry->vtbl->Resolve(entry, inst->swizzle[0].word, self);
        }
        if (reg == 0) {
            fn_82AB15D0(0, format, "vReg", file, 0x289);
        }
        fn_82BC0A30(reg, inst);
        fn_82BC2958(inst, 0, reg);
    }

    i = 1;
    if (i <= inst->count) {
        unsigned char *lane =
            (unsigned char *)inst + offsetof(Inst_82BA0C40, type) + sizeof(inst->type[0]);

        do {
            Register_82BA0C40 *entry;
            Register_82BA0C40 *depth;
            Inst_82BA0C40 *mov;
            int *type = (int *)lane;
            int *number =
                (int *)(lane - (offsetof(Inst_82BA0C40, type) - offsetof(Inst_82BA0C40, operand)));
            int kind = *type;
            int operand;
            unsigned char *destMask;
            const OpInfo *opInfo;

            if (kind == 0x1a || kind == 0x1b) {
                Context_82BA0C40 *ctx = self->ctx;
                *number = --ctx->pending;
                *type = kind;
            }
            entry = fn_82BAF508(self->regs, inst, i);
            if (entry == 0) {
                operand = *number;
                entry = fn_82BAF560(self->regs, *type, operand);
                reg = entry->vtbl->Create(entry, s_ones.swizzle.word, self, self->ctx);
            } else {
                reg = entry->vtbl->Resolve(entry, s_ones.swizzle.word, self);
            }
            fn_82BC0A80(reg, i, inst);
            fn_82BC2958(inst, i, reg);
            if (reg->kind == 0x1a) {
                depth = fn_82BA0AC8(self);
                mov = fn_82BC24F0(0x3e, self->ctx);
                self->usesDepth = 1;
                fn_82BC2958(mov, 0, reg);
                fn_82BC2958(mov, 1, depth);
                mov->swizzle[1] = s_zero.swizzle;
                fn_82BA0C40(self, mov);
                fn_82BC5538(self->entryBlock, mov);
                if (!fn_82BC2580(mov)) {
                    fn_82AB15D0(0, format, "mov->Validate()", file, 0x2c0);
                }
            } else if (reg->kind == 0x1b) {
                depth = fn_82BA0AC8(self);
                mov = fn_82BC24F0(0x31, self->ctx);
                fn_82BC2958(mov, 0, reg);
                fn_82BC2958(mov, 1, depth);
                mov->vtbl->SetSrcSwizzle(mov, 1, 0, 2);
                mov->vtbl->SetSrcSwizzle(mov, 1, 1, 3);
                fn_82BA0C40(self, mov);
                fn_82BC5538(self->entryBlock, mov);
                if (!fn_82BC2580(mov)) {
                    fn_82AB15D0(0, format, "mov->Validate()", file, 0x2ce);
                }
            }
            opInfo = &lbl_8316FF50[inst->op];
            if ((unsigned char)opInfo->arbitrarySwizzle == 0 &&
                (unsigned char)opInfo->usesDestMask != 0 && reg->kind != 0xb) {
                destMask = inst->swizzle[0].channel;
                lane[SwizzleOffset] = destMask[0] == 1 ? 0 : lane[SwizzleOffset];
                lane[SwizzleOffset + 1] = destMask[1] == 1 ? 1 : lane[SwizzleOffset + 1];
                lane[SwizzleOffset + 2] = destMask[2] == 1 ? 2 : lane[SwizzleOffset + 2];
                lane[SwizzleOffset + 3] = destMask[3] == 1 ? 3 : lane[SwizzleOffset + 3];
            }
            i++;
            lane += 4;
        } while (i <= inst->count);
    }
}

typedef struct Heap_82BA0FD8 Heap_82BA0FD8;

typedef struct {
    Heap_82BA0FD8 *heap;
    XdkBits bits;
} Allocation_82BA0FD8;

XdkBits *fn_82BA0FD8(unsigned int nbits, Heap_82BA0FD8 *heap)
{
    unsigned int n = (nbits + 31) >> 5;
    unsigned int i;
    Allocation_82BA0FD8 *allocation;
    XdkBits *bits;

    allocation = (Allocation_82BA0FD8 *)fn_82B7BD28(heap, (n + 3) * sizeof(unsigned int));
    allocation->heap = heap;
    bits = &allocation->bits;
    bits->nbits = nbits;
    bits->count = n;
    for (i = 0; i < bits->count; i++) {
        bits->words[i] = 0;
    }
    return bits;
}

typedef struct Node_82BA1048 {
    char padding[8];
    struct Node_82BA1048 *next;
} Node_82BA1048;
extern unsigned char fn_82BC56D0(Node_82BA1048 *);
unsigned char fn_82BA1048(char *object)
{
    Node_82BA1048 *node = *(Node_82BA1048 **)(object + 0x88);
    while ((int)node->next) {
        if (!fn_82BC56D0(node))
            return 0;
        node = node->next;
    }
    return 1;
}

extern int fn_82BC0DD8();

extern int fn_82BC2E10();

void fn_82BA10A0(int param_1)
{
    unsigned int uVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    unsigned int uVar4;
    unsigned int *puVar5;
    int *piVar6;
    unsigned char cVar7;
    int lVar8;

    uVar4 = (unsigned int)fn_82BAFE48(*(void **)(param_1 + 0xac), 0x17, 0);
    uVar1 = *(unsigned int *)(*(int *)(param_1 + 0xc) + 0x5ac);
    uVar2 = *(unsigned int *)(*(int *)(param_1 + 0x6c) + 0x1c);
    uVar3 = *(unsigned int *)(*(int *)(param_1 + 0x6c) + 0x20);
    puVar5 = (unsigned int *)fn_82B7BD28((void *)uVar1, 0x3c4);
    *puVar5 = uVar1;
    if (puVar5 + 1 != (unsigned int *)0x0) {
        piVar6 = (int *)fn_82BC3EF8(puVar5 + 1, *(void **)(param_1 + 0xc));
    } else {
        piVar6 = 0;
    }
    fn_82BC2958(piVar6, 0, (void *)uVar2);
    fn_82BC2958(piVar6, 1, (void *)uVar3);
    fn_82BC2958(piVar6, 2, (void *)uVar4);
    lVar8 = 0;
    do {
        (*(int (**)())(*piVar6 + 0x58))(piVar6, 2, lVar8, 0);
        lVar8 = lVar8 + 1;
    } while ((int)lVar8 < 4);
    fn_82BC0DD8(uVar3, *(unsigned int *)(param_1 + 0x6c), piVar6);
    fn_82BC2E10(*(unsigned int *)(param_1 + 0x6c));
    (*(int (**)())(**(int **)(param_1 + 0x6c) + 0x60))(*(int *)(param_1 + 0x6c));
    fn_82BC5538(*(void **)(param_1 + 0xa8), piVar6);
    cVar7 = fn_82BC2580(piVar6);
    if (cVar7 == '\0') {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pInst->Validate()", CFG_FILE, 0x4ae);
    }
    *(int **)(param_1 + 0x6c) = piVar6;
    puVar5 = (unsigned int *)fn_82BC0088(*(void **)(param_1 + 0x60),
                                         *(unsigned int *)(*(int *)(param_1 + 0x60) + 4));
    *puVar5 = (unsigned int)piVar6;
    return;
}

typedef struct Obj_82BA11F0 Obj_82BA11F0;

typedef struct Vtbl_82BA11F0 {
    void *pad[0x54 / 4];
    void (*f54)(Obj_82BA11F0 *self, int a, int b, int c);
    void (*f58)(Obj_82BA11F0 *self, int a, int b, int c);
} Vtbl_82BA11F0;

struct Obj_82BA11F0 {
    Vtbl_82BA11F0 *vt;
    unsigned char pad[0x9a - 4];
    unsigned char b9a;
};

typedef struct Owner_82BA11F0 {
    unsigned char pad0[0x20];
    void *v20;
    unsigned char pad24[0x3b4 - 0x24];
    void *v3b4;
} Owner_82BA11F0;

typedef struct Self_82BA11F0 {
    unsigned char pad0[0xc];
    void *vc;
    void *v10;
    unsigned char pad14[0x6c - 0x14];
    Owner_82BA11F0 *owner;
    unsigned char pad70[0xac - 0x70];
    void *vac;
} Self_82BA11F0;

extern int fn_82B9DA38(void *state, int index, float *out, Report report, void *ctx);
extern int fn_82B9DAD8(void *state, int index, float *out, Report report, void *ctx);
extern int fn_82B9DB78(void *state, int index, float *out, Report report, void *ctx);
extern int fn_82B9DC18(void *state, int index, float *out, Report report, void *ctx);

extern void fn_82BC5628(void *block, void *before, void *inst);

void fn_82BA11F0(Self_82BA11F0 *self)
{
    float a;
    float b;
    float c;
    float d;
    void *v;
    void *w;
    int i;
    Obj_82BA11F0 *o;
    Owner_82BA11F0 *ow;

    fn_82B9DA38(self->v10, 0, &a, fn_82B7C800, self->vc);
    fn_82B9DAD8(self->v10, 0, &b, fn_82B7C800, self->vc);
    fn_82B9DB78(self->v10, 0, &c, fn_82B7C800, self->vc);
    fn_82B9DC18(self->v10, 0, &d, fn_82B7C800, self->vc);
    v = self->owner->v20;
    o = fn_82BC49F8(0x12, self->vc);
    fn_82BC2958(o, 0, v);
    fn_82BC2958(o, 1, v);
    fn_82BC34D8(o, self, 2, a, b, c, d);
    o->vt->f54(o, 0, 3, 1);
    o->b9a = 1;
    ow = self->owner;
    fn_82BC5628(ow->v3b4, ow, o);

    w = fn_82BAFE48(self->vac, 0x17, 0);
    o = fn_82BC4478(0x14, self->vc);
    fn_82BC2958(o, 0, v);
    fn_82BC2958(o, 1, w);
    for (i = 0; i < 4; i++) {
        o->vt->f58(o, 1, i, 0);
    }
    fn_82BC2958(o, 2, v);
    fn_82BC34D8(o, self, 3, a, b, c, d);
    o->vt->f54(o, 0, 3, 1);
    ow = self->owner;
    fn_82BC5628(ow->v3b4, ow, o);
}

extern int fn_82B9ADF0(void *, int, void *, Report, void *);
extern int fn_82B9AF08(void *, int, void *, Report, void *);
extern int fn_82B9B018(void *, int, void *, Report, void *);
extern int fn_82B9B130(void *, int, void *, Report, void *);

extern int fn_82BC5AC0(void *block);

static __forceinline unsigned char NextPredecessor_82BA13E0(XdkPtrList *list, unsigned int index,
                                                            unsigned int offset, XdkBasicBlock **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = (XdkBasicBlock *)list->items[offset];
    return 1;
}

#define QUERY(fn) fn(self->state, 0, ctx->device->vt->getStates(ctx->device), fn_82B7C800, ctx)
#define READ_FLOAT(fn, out) fn(self->state, 0, &(out), fn_82B7C800, self->ctx)
#define CHECK(test, message, line)                                                                      \
    do {                                                                                                \
        if (!(test)) {                                                                                  \
            fn_82AB15D0(0, format, message, file, line);                                                \
        }                                                                                               \
    } while (0)

extern int fn_82B9DEF0(void *, int, float *, Report, void *);
extern int fn_82B9DFF8(void *, int, float *, Report, void *);
extern int fn_82B9E1F8(void *, int, float *, Report, void *);
extern int fn_82B9E158(void *, int, float *, Report, void *);

void fn_82BA13E0(XdkCFG *self)
{
    const char *file = CFG_FILE;
    const char *format = "Assertion failed: %s (%s:%u)";
    XdkIRContext *ctx;
    int fogIndex, useDepth, useW;
    XdkVRegInfo *temp, *position;
    XdkBasicBlock *exitBlock, *item, *predecessor;
    unsigned int index, offset;
    XdkIRInst *add, *mul, *mov, *muladd;

    ctx = self->ctx;
    fogIndex = QUERY(fn_82B9ADF0);
    ctx = self->ctx;
    useDepth = QUERY(fn_82B9AF08);
    ctx = self->ctx;
    useW = QUERY(fn_82B9B018);
    ctx = self->ctx;
    temp = fn_82BAFE48(self->regs, 0, --ctx->nextTemp);
    CHECK(fn_82BC5AC0(self->exitBlock) == 1, "exitBlock->NumPredecessors() == 1", 0x53a);
    exitBlock = self->exitBlock;
    item = 0;
    offset = 0;
    index = 1;
    while (NextPredecessor_82BA13E0(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    position = self->positionExport->reg[1];
    if (useW == 1) {
        ctx = self->ctx;
        if (!QUERY(fn_82B9B130)) {
            float bias, scale;
            READ_FLOAT(fn_82B9DEF0, bias);
            READ_FLOAT(fn_82B9DFF8, scale);
            add = fn_82BC49F8(0x12, self->ctx);
            fn_82BC2958(add, 0, temp);
            add->swizzle[0] = s_masks.x.swizzle;
            fn_82BC34D8(add, self, 1, bias, bias, bias, bias);
            add->negate[1] = 1;
            fn_82BC2958(add, 2, position);
            add->swizzle[2] = s_w.swizzle;
            fn_82BA0C40(self, add);
            fn_82BC5538(predecessor, add);
            CHECK(fn_82BC2580(add), "add->Validate()", 0x55c);

            mul = fn_82BC49F8(0x13, self->ctx);
            mul->operand[0] = 0;
            mul->type[0] = 0x17;
            mul->swizzle[0] = s_masks.x.swizzle;
            fn_82BC2958(mul, 1, temp);
            mul->swizzle[1] = s_zero.swizzle;
            fn_82BC34D8(mul, self, 2, scale, scale, scale, scale);
            fn_82BA0C40(self, mul);
            fn_82BC5538(predecessor, mul);
            CHECK(fn_82BC2580(mul), "mul->Validate()", 0x567);
        } else {
            mov = fn_82BC24F0(0x31, self->ctx);
            mov->operand[0] = 0;
            mov->type[0] = 0x17;
            mov->swizzle[0] = s_masks.x.swizzle;
            fn_82BC2958(mov, 1, position);
            mov->swizzle[1] = s_w.swizzle;
            fn_82BA0C40(self, mov);
            fn_82BC2580(mov);
            fn_82BC5538(predecessor, mov);
            CHECK(fn_82BC2580(mov), "mov->Validate()", 0x572);
        }
    } else if (useDepth) {
        float bias, scale;
        READ_FLOAT(fn_82B9E1F8, bias);
        READ_FLOAT(fn_82B9E158, scale);
        mov = fn_82BC4370(0x40, self->ctx);
        mov->operand[0] = 0;
        mov->type[0] = 0x17;
        fn_82BC2958(mov, 1, position);
        mov->swizzle[1] = s_w.swizzle;
        fn_82BA0C40(self, mov);
        fn_82BC5538(predecessor, mov);
        CHECK(fn_82BC2580(mov), "mul->Validate()", 0x584);

        mul = fn_82BC49F8(0x13, self->ctx);
        mul->operand[0] = 0;
        mul->type[0] = 0x17;
        mul->operand[1] = 0;
        mul->type[1] = 0x17;
        fn_82BC34D8(mul, self, 2, scale, scale, scale, scale);
        fn_82BA0C40(self, mul);
        fn_82BC5538(predecessor, mul);
        CHECK(fn_82BC2580(mul), "mul->Validate()", 0x58c);

        muladd = fn_82BC4478(0x14, self->ctx);
        muladd->operand[0] = 0;
        muladd->type[0] = 0x17;
        muladd->operand[1] = 0;
        muladd->type[1] = 0x17;
        fn_82BC2958(muladd, 2, position);
        muladd->swizzle[2] = lbl_820DEB2C.swizzle;
        fn_82BC34D8(muladd, self, 3, bias, bias, bias, bias);
        fn_82BA0C40(self, muladd);
        fn_82BC5538(predecessor, muladd);
        CHECK(fn_82BC2580(muladd), "mul->Validate()", 0x596);
    } else {
        CHECK(fogIndex, "fog_idx_ofog", 0x598);
    }
}

#undef QUERY
#undef READ_FLOAT
#undef CHECK

typedef struct Inst_82BA1980 {
    unsigned char pad0[0x38];
    int v38;
    unsigned char pad3c[0x50 - 0x3c];
    int opcode;
} Inst_82BA1980;

typedef struct Self_82BA1980 {
    unsigned char pad0[0xc];
    int vc;
    unsigned char pad10[0xa8 - 0x10];
    void *va8;
} Self_82BA1980;

void fn_82BA1980(Self_82BA1980 *self)
{
    Inst_82BA1980 *mov = fn_82BC24F0(0x31, (void *)self->vc);
    mov->v38 = 0;
    mov->opcode = 0x17;
    fn_82BC34D8(mov, self, 1, 0.0f, 0.0f, 0.0f, 1.0f);
    fn_82BA0C40(self, mov);
    fn_82BC5538(self->va8, mov);
    if (!fn_82BC2580(mov)) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mov->Validate()", CFG_FILE, 0x5a5);
    }
}

typedef struct Inst_82BA1A40 Inst_82BA1A40;
struct Inst_82BA1A40 {
    char pad0[8];
    Inst_82BA1A40 *next;
    char padc[8];
    int count;
    char pad18[8];
    Inst_82BA1A40 *src[13];
    int type[13];
    char pad88[0x5c];
    unsigned int flags;
    char pade8[0x2cc];
    void *block;
};

typedef struct Block_82BA1A40 Block_82BA1A40;
struct Block_82BA1A40 {
    char pad0[8];
    Block_82BA1A40 *next;
    char padc[0x10];
    Inst_82BA1A40 *insts;
};

typedef struct Context_82BA1A40 {
    char pad0[0x5e4];
    int pending;
} Context_82BA1A40;

typedef struct Compiler_82BA1A40 {
    char pad0[0xc];
    Context_82BA1A40 *ctx;
    char pad10[0x78];
    Block_82BA1A40 *blocks;
    char pad8c[0x20];
    void *regs;
} Compiler_82BA1A40;

void fn_82BA1A40(Compiler_82BA1A40 *self)
{
    Block_82BA1A40 *block;
    Inst_82BA1A40 *inst;

    for (block = self->blocks; (int)block->next != 0; block = block->next) {
        for (inst = block->insts; (int)inst->next != 0; inst = inst->next) {
            int count;
            int external_const_count;
            int internal_const_count;
            int i;
            int use_internal;

            if ((inst->flags & 1) == 0)
                continue;
            count = inst->count;
            internal_const_count = 0;
            external_const_count = 0;
            if (count <= 0)
                continue;
            for (i = 0; i < count; i++) {
                int type = inst->type[i];
                if (type == 1 || type == 2 || type == 3)
                    external_const_count++;
                else if (type == 0xb)
                    internal_const_count++;
            }
            if (external_const_count == 0 || internal_const_count == 0)
                continue;
            use_internal = external_const_count <= internal_const_count;
            if (!(1 == internal_const_count || 1 == external_const_count))
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "1 == internal_const_count || 1 == external_const_count", CFG_FILE, 0x77b);
            for (i = 0; i < count; i++) {
                int type = inst->type[i];
                if (((type == 1 || type == 2 || type == 3) && (unsigned char)use_internal != 0) ||
                    (type == 0xb && (unsigned char)use_internal == 0)) {
                    Inst_82BA1A40 *mov = fn_82BC24F0(0x31, self->ctx);
                    Inst_82BA1A40 *src = inst->src[i];
                    Inst_82BA1A40 *reg;
                    Context_82BA1A40 *ctx = self->ctx;
                    reg = fn_82BAFE48(self->regs, 0, --ctx->pending);
                    fn_82BC2958(mov, 0, reg);
                    fn_82BC2958(mov, 1, src);
                    fn_82BC0DD8(src, inst, mov);
                    fn_82BC2958(inst, i + 1, reg);
                    fn_82BC5628(inst->block, inst, mov);
                }
            }
        }
    }
}

typedef struct Inst_82BA1C20 Inst_82BA1C20;
typedef struct Register_82BA1C20 Register_82BA1C20;
typedef struct Block_82BA1C20 Block_82BA1C20;
typedef struct Heap_82BA1C20 Heap_82BA1C20;
typedef struct RegisterFile_82BA1C20 RegisterFile_82BA1C20;

typedef struct LinkageInfo_82BA1C20 {
    int types[16];
    int indices[16];
    char pad80[0x350];
    int altTypes[16];
    int altIndices[16];
    char pad450[0x300];
    unsigned char useSlots;
    char pad751[3];
} LinkageInfo_82BA1C20;

typedef union Swizzle_82BA1C20 {
    unsigned int packed;
    unsigned char component[4];
} Swizzle_82BA1C20;

typedef struct InstVtbl_82BA1C20 {
    void *slots[21];
    void (*SetDestSwizzle)(Inst_82BA1C20 *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst_82BA1C20 *self, int operand, int component, int select);
} InstVtbl_82BA1C20;

struct Inst_82BA1C20 {
    InstVtbl_82BA1C20 *vtbl;
    char pad04[0x10];
    int count;
    char pad18[0x38];
    int type[12];
    Swizzle_82BA1C20 swizzle[16];
    char padc0[0x24];
    unsigned int flags;
};

typedef struct RegisterVtbl_82BA1C20 {
    void *slots[2];
    unsigned char (*IsInterpolator)(Register_82BA1C20 *self);
} RegisterVtbl_82BA1C20;

typedef struct InstList_82BA1C20 {
    unsigned int capacity;
    unsigned int count;
    Inst_82BA1C20 **items;
    Heap_82BA1C20 *heap;
} InstList_82BA1C20;

struct Register_82BA1C20 {
    RegisterVtbl_82BA1C20 *vtbl;
    char pad04[0x20];
    InstList_82BA1C20 *uses;
    char pad28[8];
    int center;
    int origin;
};

typedef struct Context_82BA1C20 {
    char pad00[0x5ac];
    Heap_82BA1C20 *heap;
    char pad5b0[0x34];
    int pending;
} Context_82BA1C20;

typedef struct Compiler_82BA1C20 {
    char pad00[0xc];
    Context_82BA1C20 *ctx;
    void *states;
    char pad14[0x90];
    Block_82BA1C20 *entryBlock;
    Block_82BA1C20 *exitBlock;
    RegisterFile_82BA1C20 *regs;
    char padb0[8];
    LinkageInfo_82BA1C20 linkage;
    char pad80c[0xd];
    unsigned char usesDepth;
} Compiler_82BA1C20;

typedef struct AllocatedList_82BA1C20 {
    Heap_82BA1C20 *heap;
    InstList_82BA1C20 list;
} AllocatedList_82BA1C20;

extern int fn_82B9D918(void *states, int index, float *out, Report report, void *ctx);
extern int fn_82B9D930(void *states, int index, float *out, Report report, void *ctx);

extern unsigned char fn_82BBC7F8(void *self, int type, int index, int *slot);

static __forceinline unsigned char Next_82BA1C20(InstList_82BA1C20 *list, unsigned int index,
                                                 unsigned int offset, Inst_82BA1C20 **inst)
{
    if (index > list->count) {
        return 0;
    }
    *inst = list->items[offset];
    return 1;
}

void fn_82BA1C20(Compiler_82BA1C20 *self)
{
    struct {
        float y;
        float x;
        int slot;
    } values;

    if (fn_82BBC7F8(&self->linkage, 0x20, 0, &values.slot)) {
        const char *file = CFG_FILE;
        const char *format = "Assertion failed: %s (%s:%u)";
        Register_82BA1C20 *wincoord = fn_82BAFE48(self->regs, 0x20, 0);
        Register_82BA1C20 *adjusted;
        Register_82BA1C20 *depth;
        AllocatedList_82BA1C20 *allocation;
        Heap_82BA1C20 *heap;
        InstList_82BA1C20 *uses;
        InstList_82BA1C20 *rewrite;
        Inst_82BA1C20 *inst;
        Inst_82BA1C20 *mov;
        unsigned int index;
        unsigned int offset;
        int i;

        if (!wincoord->vtbl->IsInterpolator(wincoord)) {
            fn_82AB15D0(0, format, "wincoord->IsInterpolator()", file, 0x7b9);
        }
        heap = self->ctx->heap;
        allocation = fn_82B7BD28(heap, sizeof(*allocation));
        uses = &allocation->list;
        allocation->heap = heap;
        if (uses != 0) {
            fn_82BA03B8(uses, self->ctx->heap);
            rewrite = uses;
        } else {
            rewrite = 0;
        }

        inst = 0;
        offset = 0;
        index = 1;
        while (Next_82BA1C20(wincoord->uses, index, offset, &inst)) {
            if (inst->flags & 1) {
                for (i = 0; i < inst->count; i++) {
                    if (inst->type[i + 1] == 0x20) {
                        *(Inst_82BA1C20 **)fn_82BC0088(rewrite, rewrite->count) = inst;
                    }
                }
            }
            index++;
            offset++;
        }

        {
            Context_82BA1C20 *ctx = self->ctx;
            self->usesDepth = 1;
            adjusted = fn_82BAFE48(self->regs, 0, --ctx->pending);
        }
        if (wincoord->origin != wincoord->center) {
            fn_82AB15D0(0, format, "wincoord->origin == wincoord->center", file, 0x7cc);
        }
        mov = fn_82BC24F0(0x31, self->ctx);
        fn_82BC2958(mov, 0, adjusted);
        fn_82BC2958(mov, 1, wincoord);
        mov->vtbl->SetSrcSwizzle(mov, 1, 2, 0);
        mov->vtbl->SetSrcSwizzle(mov, 1, 3, 1);
        fn_82BA0C40(self, mov);
        fn_82BC5538(self->entryBlock, mov);
        if (!fn_82BC2580(mov)) {
            fn_82AB15D0(0, format, "mov->Validate()", file, 0x7d8);
        }

        depth = fn_82BA0AC8(self);
        if (wincoord->center != 0) {
            Inst_82BA1C20 *replacement;
            Inst_82BA1C20 *add = fn_82BC24F0(0x12, self->ctx);
            fn_82BC2958(add, 0, adjusted);
            add->vtbl->SetDestSwizzle(add, 0, 2, 1);
            add->vtbl->SetDestSwizzle(add, 0, 3, 1);
            fn_82BC2958(add, 1, depth);
            add->swizzle[7].component[3] = 1;
            fn_82B9D918(self->states, 0, &values.x, fn_82B7C800, self->ctx);
            fn_82B9D930(self->states, 0, &values.y, fn_82B7C800, self->ctx);
            fn_82BC34D8(add, self, 2, values.x, values.y, values.x, values.y);
            add->swizzle[6].component[2] = 1;
            fn_82BC5538(self->entryBlock, add);

            replacement = fn_82BC24F0(0x31, self->ctx);
            fn_82BC2958(replacement, 0, adjusted);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 2, 1);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 3, 1);
            fn_82BC2958(replacement, 1, wincoord);
            replacement->swizzle[6].component[1] = 1;
            fn_82BC5538(self->entryBlock, replacement);
        } else {
            Inst_82BA1C20 *replacement;
            replacement = fn_82BC24F0(0x31, self->ctx);
            fn_82BC2958(replacement, 0, adjusted);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 2, 1);
            replacement->vtbl->SetDestSwizzle(replacement, 0, 3, 1);
            replacement->swizzle[7].component[3] = 1;
            fn_82BC2958(replacement, 1, depth);
            fn_82BC5538(self->entryBlock, replacement);
        }

        for (index = 0; index < rewrite->count; index++) {
            Inst_82BA1C20 **entry =
                index < rewrite->count ? &rewrite->items[index] : fn_82BC0088(rewrite, index);
            inst = *entry;
            for (i = 1; i <= inst->count; i++) {
                if (inst->type[i] == 0x20) {
                    fn_82BC2958(inst, i, adjusted);
                }
            }
        }
    }
}

typedef struct Context_82BA20F0 Context_82BA20F0;
typedef struct Inst_82BA20F0 Inst_82BA20F0;
typedef struct Register_82BA20F0 Register_82BA20F0;
typedef struct Block_82BA20F0 Block_82BA20F0;

typedef struct LinkageInfo_82BA20F0 {
    int types[16];
    int indices[16];
    char pad80[0x350];
    int altTypes[16];
    int altIndices[16];
    char pad450[0x300];
    unsigned char useSlots;
    char pad751[3];
} LinkageInfo_82BA20F0;

typedef struct BlockList_82BA20F0 {
    int pad00;
    unsigned int count;
    Block_82BA20F0 **items;
} BlockList_82BA20F0;

struct Block_82BA20F0 {
    char pad00[0x3c];
    BlockList_82BA20F0 *predecessors;
};

struct Inst_82BA20F0 {
    char pad00[0x38];
    unsigned int operand[6];
    int type[12];
    Swizzle_82BA20F0 swizzle[3];
};

typedef struct ExitMove {
    char pad00[0x20];
    Register_82BA20F0 *value;
} ExitMove;

typedef struct Compiler_82BA20F0 {
    char pad00[0xc];
    Context_82BA20F0 *ctx;
    void *states;
    char pad14[0x60];
    ExitMove *exitMove;
    char pad78[0x30];
    Block_82BA20F0 *exitBlock;
    char padac[0xc];
    LinkageInfo_82BA20F0 linkage;
} Compiler_82BA20F0;

static __forceinline unsigned char Next_82BA20F0(BlockList_82BA20F0 *list, unsigned int index,
                                                 unsigned int item, Block_82BA20F0 **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = list->items[item];
    return 1;
}

void fn_82BA20F0(Compiler_82BA20F0 *self)
{
    int slot;
    float scale;
    float bias;

    if (fn_82BBC7F8(&self->linkage, 0x20, 0, &slot)) {
        const char *file = CFG_FILE;
        const char *format = "Assertion failed: %s (%s:%u)";
        const char *mulCheck;
        BlockList_82BA20F0 *list;
        Block_82BA20F0 *block;
        Block_82BA20F0 *item;
        unsigned int index;
        unsigned int offset;
        Register_82BA20F0 *value;
        Inst_82BA20F0 *mul;
        Inst_82BA20F0 *inst;
        Inst_82BA20F0 *mov;
        Swizzle_82BA20F0 swizzle;

        if (fn_82BC5AC0(self->exitBlock) != 1) {
            fn_82AB15D0(0, format, "exitBlock->NumPredecessors() == 1", file, 0x838);
        }
        list = self->exitBlock->predecessors;
        item = 0;
        index = 1;
        offset = 0;
        while (Next_82BA20F0(list, index, offset, &item)) {
            block = item;
            index++;
            offset++;
        }
        value = self->exitMove->value;
        fn_82B9E1F8(self->states, 0, &scale, fn_82B7C800, self->ctx);
        fn_82B9E158(self->states, 0, &bias, fn_82B7C800, self->ctx);

        mul = fn_82BC4370(0x40, self->ctx);
        mul->operand[0] = 0;
        mul->type[0] = 0x20;
        fn_82BC2958(mul, 1, value);
        mul->swizzle[1] = sourceSelectors.s[1];
        fn_82BA0C40(self, mul);
        fn_82BC5538(block, mul);
        mulCheck = "mul->Validate()";
        if (!fn_82BC2580(mul)) {
            fn_82AB15D0(0, format, mulCheck, file, 0x852);
        }

        inst = fn_82BC49F8(0x13, self->ctx);
        inst->operand[0] = 0;
        inst->type[0] = 0x20;
        inst->operand[1] = 0;
        inst->type[1] = 0x20;
        fn_82BC34D8(inst, self, 2, bias, bias, bias, bias);
        fn_82BA0C40(self, inst);
        fn_82BC5538(block, inst);
        if (!fn_82BC2580(inst)) {
            fn_82AB15D0(0, format, mulCheck, file, 0x85b);
        }

        inst = fn_82BC4478(0x14, self->ctx);
        swizzle = madDestMask;
        inst->operand[0] = 0;
        inst->type[0] = 0x20;
        inst->operand[1] = 0;
        inst->type[1] = 0x20;
        inst->swizzle[0] = swizzle;
        fn_82BC2958(inst, 2, value);
        inst->swizzle[2] = sourceSelectors.s[0];
        fn_82BC34D8(inst, self, 3, scale, scale, scale, scale);
        fn_82BA0C40(self, inst);
        fn_82BC5538(block, inst);
        if (!fn_82BC2580(inst)) {
            fn_82AB15D0(0, format, mulCheck, file, 0x867);
        }

        mov = fn_82BC24F0(0x31, self->ctx);
        swizzle = movDestMask;
        mov->operand[0] = 0;
        mov->type[0] = 0x20;
        mov->swizzle[0] = swizzle;
        fn_82BC2958(mov, 1, value);
        mov->swizzle[1] = sourceSelectors.s[1];
        fn_82BA0C40(self, mov);
        fn_82BC5538(block, mov);
        if (!fn_82BC2580(mov)) {
            fn_82AB15D0(0, format, "mov->Validate()", file, 0x871);
        }
    }
}

typedef struct Source_82BA2408 Source_82BA2408;
typedef struct Inst_82BA2408 Inst_82BA2408;
typedef struct Block_82BA2408 Block_82BA2408;

typedef struct SourceVtbl_82BA2408 {
    void *slots[7];
    void *(*GetStates)(Source_82BA2408 *self);
} SourceVtbl_82BA2408;

struct Source_82BA2408 {
    SourceVtbl_82BA2408 *vtbl;
};

typedef struct Context_82BA2408 {
    char pad00[0x5d0];
    Source_82BA2408 *source;
} Context_82BA2408;

typedef struct InstVtbl_82BA2408 {
    void *slots[21];
    void (*SetDestSwizzle)(Inst_82BA2408 *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst_82BA2408 *self, int operand, int component, int select);
} InstVtbl_82BA2408;

struct Inst_82BA2408 {
    InstVtbl_82BA2408 *vtbl;
    char pad04[0x34];
    unsigned int operand[6];
    int type[6];
};

typedef struct Compiler_82BA2408 {
    char pad00[0xc];
    Context_82BA2408 *ctx;
    void *states;
    char pad14[0x68];
    unsigned char writesDepth;
    char pad7d[0x27];
    void *output;
    Block_82BA2408 *exitBlock;
} Compiler_82BA2408;

extern unsigned int fn_82B9C870(void *states, int index, void *out, Report report,
                                Context_82BA2408 *ctx);
extern int fn_82B9CE38(void *states, unsigned int *out, Report report, void *ctx);

extern void fn_82BC5580(void *block, void *inst);
extern void fn_82BC8C78(Compiler_82BA2408 *self, unsigned int index, unsigned int *decl,
                        unsigned int mask, void *output, unsigned char hasDeclaration,
                        unsigned int *semantic);
extern const unsigned int lbl_820DEB14;

void fn_82BA2408(Compiler_82BA2408 *self)
{
    Context_82BA2408 *ctx = self->ctx;

    if ((int)fn_82B9C870(self->states, 0, ctx->source->vtbl->GetStates(ctx->source), fn_82B7C800, ctx) ==
        1) {
        unsigned int index;
        unsigned int declaration[1];
        int component;
        Inst_82BA2408 *mov;
        unsigned int source;
        const char *file = CFG_FILE;
        const char *format = "Assertion failed: %s (%s:%u)";

        if (fn_82B9CE38(self->states, &index, fn_82B7C800, self->ctx) != 1) {
            fn_82AB15D0(0, format, "result == SSM_CWR_TRUE", file, 0x93c);
        }
        declaration[0] = (index & 0xffff) | 0x50000;
        fn_82BC8C78(self, index, declaration, lbl_820DEB14, self->output, 1, 0);
        mov = fn_82BC24F0(0x31, self->ctx);
        component = 0;
        mov->type[0] = 6;
        mov->operand[0] = 0;
        mov->vtbl->SetDestSwizzle(mov, 0, 0, 1);
        mov->vtbl->SetDestSwizzle(mov, 0, 1, 0);
        mov->vtbl->SetDestSwizzle(mov, 0, 2, 1);
        mov->vtbl->SetDestSwizzle(mov, 0, 3, 1);
        source = index;
        mov->type[1] = 0x19;
        mov->operand[1] = source;
        do {
            mov->vtbl->SetSrcSwizzle(mov, 1, component, 0);
            component++;
        } while (component < 4);
        fn_82BA0C40(self, mov);
        fn_82BC5580(self->exitBlock, mov);
        if (!fn_82BC2580(mov)) {
            fn_82AB15D0(0, format, "mov->Validate()", file, 0x94e);
        }
        self->writesDepth = 1;
    }
}

typedef struct Inst_82BA2600 Inst_82BA2600;
typedef struct Source_82BA2600 Source_82BA2600;
typedef struct Compiler_82BA2600 Compiler_82BA2600;

typedef struct SourceVtbl_82BA2600 {
    void *slots00[7];
    void *(*GetStates)(Source_82BA2600 *self); /* 0x1c */
} SourceVtbl_82BA2600;

struct Source_82BA2600 {
    SourceVtbl_82BA2600 *vtbl; /* 0x00 */
};

typedef struct Context_82BA2600 {
    char pad000[0x5d0];
    Source_82BA2600 *source; /* 0x5d0 */
} Context_82BA2600;

typedef struct Register_82BA2600 {
    char pad00[0x20];
    Inst_82BA2600 *value; /* 0x20 */
} Register_82BA2600;

typedef struct ShaderInfo_82BA2600 {
    char pad0[3];
    unsigned char kind; /* 0x03 */
} ShaderInfo_82BA2600;

typedef struct Program_82BA2600 {
    int unknown0;
    ShaderInfo_82BA2600 *info; /* 0x04 */
} Program_82BA2600;

struct Compiler_82BA2600 {
    char pad00[0xc];
    Context_82BA2600 *ctx; /* 0x0c */
    void *states;          /* 0x10 */
    char pad14[0x64];
    Register_82BA2600 *pointSize; /* 0x78 */
    char pad7c[2];
    unsigned char usesPointSize; /* 0x7e */
    char pad7f[0x29];
    void *exitBlock; /* 0xa8 */
};

extern int fn_82B9EBF0(void *states, int index, void *out, Report report, void *ctx);
extern int fn_82B9D7D8(void *states, int unused, float *out, Report report, void *ctx);

/* Clamps the point size to the range given by the render states when any of them is set. */
void fn_82BA2600(Compiler_82BA2600 *self, Program_82BA2600 *program)
{
    unsigned char found = 0;
    float maxSize = 0.0f;
    float minSize = 0.0f;
    int i;

    for (i = 0; i < 5; i++) {
        Context_82BA2600 *ctx = self->ctx;

        found |= fn_82B9EBF0(self->states, i, ctx->source->vtbl->GetStates(ctx->source), fn_82B7C800,
                             ctx) == 1;
    }
    if (self->usesPointSize && program->info->kind != 3 && found) {
        Inst_82BA2600 *value;
        Inst_82BA2600 *max;
        Inst_82BA2600 *min;

        fn_82B9D7D8(self->states, 0, &minSize, fn_82B7C800, self->ctx);
        fn_82B9D7D8(self->states, 0, &maxSize, fn_82B7C800, self->ctx);
        value = self->pointSize->value;
        max = fn_82BC24F0(0x17, self->ctx);
        fn_82BC2958(max, 0, value);
        fn_82BC2958(max, 1, value);
        fn_82BC34D8(max, self, 2, maxSize, maxSize, maxSize, maxSize);
        fn_82BA0C40(self, max);
        fn_82BC5628(self->exitBlock, self->pointSize, max);
        if (!fn_82BC2580(max)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "max->Validate()", CFG_FILE, 0x975);
        }
        min = fn_82BC24F0(0x19, self->ctx);
        fn_82BC2958(min, 0, value);
        fn_82BC2958(min, 1, value);
        fn_82BC34D8(min, self, 2, minSize, minSize, minSize, minSize);
        fn_82BA0C40(self, min);
        fn_82BC5628(self->exitBlock, self->pointSize, min);
        if (!fn_82BC2580(min)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "min->Validate()", CFG_FILE, 0x97d);
        }
    }
}

typedef struct Inst_82BA2820 Inst_82BA2820;
typedef struct Register_82BA2820 Register_82BA2820;
typedef struct Block_82BA2820 Block_82BA2820;
typedef struct Heap_82BA2820 Heap_82BA2820;
typedef struct RegisterFile_82BA2820 RegisterFile_82BA2820;
typedef struct Source_82BA2820 Source_82BA2820;

typedef struct SourceVtbl_82BA2820 {
    void *slots[7];
    void *(*GetStates)(Source_82BA2820 *self);
} SourceVtbl_82BA2820;

struct Source_82BA2820 {
    SourceVtbl_82BA2820 *vtbl;
};

typedef union Swizzle_82BA2820 {
    unsigned int packed;
    unsigned char component[4];
} Swizzle_82BA2820;

typedef struct InstVtbl_82BA2820 {
    void *slots[21];
    void (*SetDestSwizzle)(Inst_82BA2820 *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst_82BA2820 *self, int operand, int component, int select);
} InstVtbl_82BA2820;

struct Inst_82BA2820 {
    InstVtbl_82BA2820 *vtbl;
    char pad04[0x10];
    int count;
    char pad18[0x4];
    Register_82BA2820 *operand[13];
    int type[12];
    Swizzle_82BA2820 swizzle[16];
    char padc0[0x24];
    unsigned int flags;
};

typedef struct InstList_82BA2820 {
    unsigned int capacity;
    unsigned int count;
    Inst_82BA2820 **items;
    Heap_82BA2820 *heap;
} InstList_82BA2820;

struct Register_82BA2820 {
    void *vtbl;
    char pad04[0x8];
    int index;
    char pad10[0x10];
    int kind;
    InstList_82BA2820 *uses;
};

typedef struct LinkageInfo_82BA2820 {
    int types[16];
    int indices[16];
    char pad80[0x310];
    Register_82BA2820 *registers[16];
} LinkageInfo_82BA2820;

typedef struct Context_82BA2820 {
    char pad00[0x5d0];
    Source_82BA2820 *source;
    char pad5d4[0x10];
    int pending;
} Context_82BA2820;

typedef struct Compiler_82BA2820 {
    char pad00[0xc];
    Context_82BA2820 *ctx;
    void *states;
    char pad14[0x90];
    Block_82BA2820 *entryBlock;
    Block_82BA2820 *exitBlock;
    RegisterFile_82BA2820 *regs;
    char padb0[8];
    LinkageInfo_82BA2820 linkage;
} Compiler_82BA2820;

extern int fn_82B9ED18(void *states, int index, void *out, Report report, void *ctx);
extern int fn_82B9EE88(void *states, int index, void *out, Report report, void *ctx);
extern int fn_82B9F018(void *states, int index, void *out, Report report, void *ctx);
extern int fn_82B9F1A8(void *states, int index, void *out, Report report, void *ctx);

extern void fn_82BC0E80(Register_82BA2820 *reg, Inst_82BA2820 *inst);

static __forceinline unsigned char Next_82BA2820(InstList_82BA2820 *list, unsigned int index,
                                                 unsigned int offset, Inst_82BA2820 **inst)
{
    if (index > list->count) {
        return 0;
    }
    *inst = list->items[offset];
    return 1;
}

static __forceinline Inst_82BA2820 **At_82BA2820(InstList_82BA2820 *list, unsigned int index)
{
    if (index < list->count) {
        return &list->items[index];
    }
    return fn_82BC0088(list, index);
}

#define CFG_ASSERT_FAILED(expr, line)                                                                   \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, CFG_FILE, line)

void fn_82BA2820(Compiler_82BA2820 *self)
{
    Register_82BA2820 *constant = fn_82BA0AC8(self);
    Register_82BA2820 *zero = 0;
    int i;

    for (i = 0; i < 16; i++) {
        Register_82BA2820 *reg = self->linkage.registers[i];
        InstList_82BA2820 *uses;
        Inst_82BA2820 *use;
        unsigned int index;
        unsigned int offset;
        int count;

        if (reg == 0 || reg->kind != 0x14) {
            continue;
        }
        uses = reg->uses;
        use = 0;
        offset = 0;
        index = 1;
        count = uses->count;
        while (Next_82BA2820(uses, index, offset, &use)) {
            if (use->flags & 1) {
                int j;
                int regIndex;

                for (j = 1; j <= use->count; j++) {
                    if (reg != use->operand[j]) {
                        continue;
                    }
                    regIndex = reg->index;
                    if (fn_82B9EE88(self->states, regIndex,
                                    self->ctx->source->vtbl->GetStates(self->ctx->source), fn_82B7C800,
                                    self->ctx) == 1) {
                        if (zero == 0) {
                            Inst_82BA2820 *mov;
                            Inst_82BA2820 *movZero = fn_82BC24F0(0x31, self->ctx);
                            Context_82BA2820 *ctx = self->ctx;

                            zero = fn_82BAFE48(self->regs, 0, --ctx->pending);
                            fn_82BC2958(movZero, 0, zero);
                            fn_82BC2958(movZero, 1, constant);
                            movZero->vtbl->SetSrcSwizzle(movZero, 1, 0, 2);
                            movZero->vtbl->SetSrcSwizzle(movZero, 1, 1, 3);
                            movZero->swizzle[7].component[3] = 1;
                            fn_82BA0C40(self, movZero);
                            fn_82BC5538(self->entryBlock, movZero);
                            if (!fn_82BC2580(movZero)) {
                                CFG_ASSERT_FAILED("mov_zero->Validate()", 0x9c5);
                            }
                            mov = fn_82BC24F0(0x31, self->ctx);
                            fn_82BC2958(mov, 0, zero);
                            fn_82BC34D8(mov, self, 1, 0.0f, 0.0f, 0.0f, 1.0f);
                            mov->vtbl->SetDestSwizzle(mov, 0, 0, 1);
                            mov->vtbl->SetDestSwizzle(mov, 0, 1, 1);
                            fn_82BA0C40(self, mov);
                            fn_82BC5538(self->entryBlock, mov);
                            if (!fn_82BC2580(mov)) {
                                CFG_ASSERT_FAILED("mov_zero->Validate()", 0x9cf);
                            }
                        }
                        fn_82BC2958(use, j, zero);
                        fn_82BA0C40(self, use);
                        if (!fn_82BC2580(use)) {
                            CFG_ASSERT_FAILED("use->Validate()", 0x9d4);
                        }
                    } else if (fn_82B9ED18(self->states, regIndex,
                                           self->ctx->source->vtbl->GetStates(self->ctx->source),
                                           fn_82B7C800, self->ctx) == 0) {
                        Inst_82BA2820 *mov = fn_82BC24F0(0x31, self->ctx);
                        Context_82BA2820 *ctx = self->ctx;
                        Register_82BA2820 *temp = fn_82BAFE48(self->regs, 0, --ctx->pending);

                        fn_82BC2958(mov, 0, temp);
                        fn_82BC2958(mov, 1, constant);
                        mov->vtbl->SetSrcSwizzle(mov, 1, 0, 2);
                        mov->vtbl->SetSrcSwizzle(mov, 1, 1, 3);
                        mov->swizzle[7].component[3] = 1;
                        fn_82BA0C40(self, mov);
                        fn_82BC5538(self->entryBlock, mov);
                        if (!fn_82BC2580(mov)) {
                            CFG_ASSERT_FAILED("mov->Validate()", 0x9e8);
                        }
                        mov = fn_82BC24F0(0x31, self->ctx);
                        fn_82BC2958(mov, 0, temp);
                        mov->vtbl->SetDestSwizzle(mov, 0, 0, 1);
                        mov->vtbl->SetDestSwizzle(mov, 0, 1, 1);
                        fn_82BC2958(mov, 1, reg);
                        if (fn_82B9F018(self->states, regIndex,
                                        self->ctx->source->vtbl->GetStates(self->ctx->source),
                                        fn_82B7C800, self->ctx) == 1) {
                            mov->vtbl->SetSrcSwizzle(mov, 1, 2, 0);
                            mov->vtbl->SetSrcSwizzle(mov, 1, 3, 3);
                        } else if (fn_82B9F1A8(self->states, regIndex,
                                               self->ctx->source->vtbl->GetStates(self->ctx->source),
                                               fn_82B7C800, self->ctx) == 1) {
                            mov->vtbl->SetSrcSwizzle(mov, 1, 2, 2);
                            mov->vtbl->SetSrcSwizzle(mov, 1, 3, 3);
                        } else {
                            CFG_ASSERT_FAILED(lbl_82196F10, 0xa05);
                        }
                        fn_82BA0C40(self, mov);
                        fn_82BC5538(self->entryBlock, mov);
                        if (!fn_82BC2580(mov)) {
                            CFG_ASSERT_FAILED("mov->Validate()", 0xa0a);
                        }
                        fn_82BC2958(use, j, temp);
                        fn_82BA0C40(self, use);
                        if (!fn_82BC2580(use)) {
                            CFG_ASSERT_FAILED("use->Validate()", 0xa0f);
                        }
                    }
                }
            }
            index++;
            offset++;
        }
        while (count != 0) {
            count--;
            fn_82BC0E80(reg, *At_82BA2820(uses, count));
        }
    }
}

#undef CFG_ASSERT_FAILED

typedef struct Inst_82BA2EC0 Inst_82BA2EC0;

struct Inst_82BA2EC0 {
    char pad0[0x8];
    Inst_82BA2EC0 *next; /* 0x08 */
    char padc[0x2c];
    int operand; /* 0x38 */
    char pad3c[0x14];
    int opcodeKind; /* 0x50 */
    char pad54[0x90];
    unsigned int flags; /* 0xe4 */
};

typedef struct BlockList_82BA2EC0 {
    int pad0;
    unsigned int count; /* 0x04 */
    void **items;       /* 0x08 */
} BlockList_82BA2EC0;

typedef struct Block_82BA2EC0 {
    char pad0[0x1c];
    Inst_82BA2EC0 *insts; /* 0x1c */
    char pad20[0x1c];
    BlockList_82BA2EC0 *predecessors; /* 0x3c */
} Block_82BA2EC0;

typedef struct Compiler_82BA2EC0 {
    char pad0[0xc];
    void *ctx; /* 0x0c */
    char pad10[0x64];
    Inst_82BA2EC0 *exitMove; /* 0x74 */
    char pad78[0x30];
    Block_82BA2EC0 *exitBlock; /* 0xa8 */
} Compiler_82BA2EC0;

static __forceinline unsigned char GetItem_82BA2EC0(BlockList_82BA2EC0 *list, unsigned int index,
                                                    void **out)
{
    if (index + 1 > list->count) {
        return 0;
    }
    *out = list->items[index];
    return 1;
}

void fn_82BA2EC0(Compiler_82BA2EC0 *self)
{
    Inst_82BA2EC0 *inst;

    if (self->exitMove == 0) {
        void *predecessor;
        void *item;
        unsigned int i;
        Inst_82BA2EC0 *mov;

        if (fn_82BC5AC0(self->exitBlock) != 1) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "exitBlock->NumPredecessors() == 1", CFG_FILE,
                        0xa2c);
        }
        item = 0;
        for (i = 0; GetItem_82BA2EC0(self->exitBlock->predecessors, i, &item); i++) {
            predecessor = item;
        }
        mov = fn_82BC24F0(0x31, self->ctx);
        mov->opcodeKind = 5;
        mov->operand = 0;
        fn_82BC34D8(mov, self, 1, 0.0f, 0.0f, 0.0f, 0.0f);
        fn_82BA0C40(self, mov);
        fn_82BC5538(predecessor, mov);
        if (!fn_82BC2580(mov)) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mov->Validate()", CFG_FILE, 0xa38);
        }
    }
    for (inst = self->exitBlock->insts; (int)inst->next != 0; inst = inst->next) {
        if ((inst->flags & 1) != 0 && inst->opcodeKind == 5) {
            self->exitMove = inst;
            break;
        }
    }
}

extern int (*lbl_820E3A58[])();

void fn_82BA3038(int param_1)
{
    int iVar1;
    int iVar2;

    iVar2 = (lbl_820E3A58[((const unsigned int *)lbl_8316FF50)[0x742] * 2])(
        0x8e, *(unsigned int *)(param_1 + 0xc));
    *(unsigned int *)(iVar2 + 0x38) = 0;
    *(unsigned int *)(iVar2 + 0x50) = 0x2e;
    *(unsigned int *)(iVar2 + 0xa8) = 0;
    if ((*(char *)(param_1 + 0x860) != '\0') && (*(unsigned int *)(param_1 + 0x74) != 0)) {
        iVar1 = *(unsigned int *)(*(unsigned int *)(param_1 + 0x74) + 0x3b4);
        fn_82BC5580((void *)iVar1, (void *)iVar2);
        fn_82BA0540((Inst_82BA0540 *)*(unsigned int *)(param_1 + 0x74), (void *)iVar2);
        if (*(unsigned int *)(param_1 + 0x78) != 0) {
            *(unsigned int *)(iVar2 + 0xa8) = 1;
            if (*(unsigned int *)(*(unsigned int *)(param_1 + 0x78) + 0x3b4) != iVar1) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                            "position_export_2->GetOwningBlock() == alloc_block", CFG_FILE, 0xb07);
            }
            fn_82BA0540((Inst_82BA0540 *)*(unsigned int *)(param_1 + 0x78), (void *)iVar2);
        }
    }
    return;
}

typedef struct Info {
    char pad[0x84];
    unsigned int : 28;
    unsigned int flag : 1;
} Info;

typedef struct Obj_82BA3120 Obj_82BA3120;
typedef struct {
    void *pad[11];
    void *(*get)(Obj_82BA3120 *self);
} ObjVT;

struct Obj_82BA3120 {
    ObjVT *vt;
    char pad[0x3b0];
    Info *info;
};

unsigned int fn_82BA3120(void *node, void *root)
{
    Obj_82BA3120 *p = node;
    Obj_82BA3120 *other = root;
    unsigned int r = p->info->flag;
    if (r && p->vt->get(p) != 0) {
        r = p->info != other->info;
    }
    return r;
}

typedef struct Node_82BA3180 Node_82BA3180;
typedef struct CFG_82BA3180 CFG_82BA3180;

typedef struct NodeFlags_82BA3180 {
    unsigned int hi : 22;
    unsigned int bit9 : 1;
    unsigned int mid : 5;
    unsigned int bit3 : 1;
    unsigned int lo : 3;
} NodeFlags_82BA3180;

typedef struct NodeVtbl_82BA3180 {
    void *f00;
    int (*f04)(Node_82BA3180 *self); /* 0x04 */
    int (*f08)(Node_82BA3180 *self); /* 0x08 */
    void *pad0c[3];
    unsigned char (*f18)(Node_82BA3180 *self); /* 0x18 */
    void *pad1c[3];
    unsigned char (*f28)(Node_82BA3180 *self); /* 0x28 */
    unsigned int (*f2c)(Node_82BA3180 *self);  /* 0x2c */
    void *pad30[12];
    void (*f60)(Node_82BA3180 *self);                                  /* 0x60 */
    void (*f64)(Node_82BA3180 *self, CFG_82BA3180 *cfg, int a, int b); /* 0x64 */
} NodeVtbl_82BA3180;

struct Node_82BA3180 {
    NodeVtbl_82BA3180 *vt; /* 0x000 */
    int pad04;
    Node_82BA3180 *next; /* 0x008 */
    int pad0c[2];
    int numArgs; /* 0x014 */
    int opcode;  /* 0x018 */
    int pad1c[7];
    int f38; /* 0x038 */
    int pad3c[5];
    int f50; /* 0x050 */
    int pad54[36];
    NodeFlags_82BA3180 flags; /* 0x0e4 */
    int padE8;
    Node_82BA3180 *args[1]; /* 0x0ec */
    char padF0[0x37c - 0xf0];
    int stamp; /* 0x37c */
    char pad380[0x3b4 - 0x380];
    int block; /* 0x3b4 */
};

typedef struct NodeList_82BA3180 {
    void *pool;           /* 0x0 */
    unsigned int size;    /* 0x4 */
    Node_82BA3180 **data; /* 0x8 */
    unsigned int cap;     /* 0xc */
} NodeList_82BA3180;

typedef struct Compiler_82BA3180 {
    char pad00[0x5b0];
    void *pool; /* 0x5b0 */
} Compiler_82BA3180;

struct CFG_82BA3180 {
    char pad00[0xc];
    Compiler_82BA3180 *comp; /* 0x00c */
    char pad10[0x50];
    NodeList_82BA3180 *nodes; /* 0x060 */
    Node_82BA3180 *root;      /* 0x064 */
    char pad68[0x864 - 0x68];
    int stamp; /* 0x864 */
};

extern unsigned char fn_82BC2E88(Node_82BA3180 *node, CFG_82BA3180 *cfg);
extern Node_82BA3180 *fn_82BC43D8(int opcode, Compiler_82BA3180 *comp);
extern void fn_82BC55C8(void *block, void *after, void *inst);

static __forceinline Node_82BA3180 **NodeListAt_82BA3180(NodeList_82BA3180 *list, unsigned int idx)
{
    if (idx < list->size) {
        return &list->data[idx];
    }
    return fn_82BC0088(list, idx);
}

static __forceinline void PushWork_82BA3180(NodeList_82BA3180 *wl, CFG_82BA3180 *cfg, Node_82BA3180 *n)
{
    if (n->stamp != cfg->stamp) {
        n->stamp = cfg->stamp;
        *(Node_82BA3180 **)fn_82BC0088(wl, wl->size) = n;
    }
}

void fn_82BA3180(CFG_82BA3180 *self)
{
    void *pool;
    void **raw;
    NodeList_82BA3180 *mem;
    NodeList_82BA3180 *wl;
    int i;

    self->stamp++;
    pool = self->comp->pool;
    raw = (void **)fn_82B7BD28(pool, 0x14);
    *raw = pool;
    mem = (NodeList_82BA3180 *)(raw + 1);
    wl = mem ? (fn_82BA03B8(mem, self->comp->pool), mem) : 0;

    for (i = (int)self->nodes->size; i > 0; i--) {
        Node_82BA3180 *n;
        Node_82BA3180 *src;
        int f50;
        int f38;

        if (wl->size != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "wl->Size() == 0", CFG_FILE, 0xb30);
        }

        n = *NodeListAt_82BA3180(self->nodes, (unsigned int)(i - 1));

        if (n->vt->f08(n) > 1 || n->vt->f04(n) == 0 || (unsigned char)n->flags.bit3 != 0 ||
            n->args[0]->vt->f18(n->args[0])) {
            fn_82BA0540((Inst_82BA0540 *)n, self->root);
            continue;
        }

        src = n->args[0];
        if (fn_82BC2E88(src, self) && (unsigned char)fn_82BA3120(src, self->root)) {
            if (src->vt->f2c(src) != 0) {
                unsigned char ok = 1;
                int j;

                for (j = 1; j <= src->numArgs; j++) {
                    Node_82BA3180 *arg = src->args[j - 1];
                    if (arg->vt->f2c(arg) != 0 || !(unsigned char)fn_82BA3120(arg, self->root) ||
                        arg->opcode == 0x32 || arg->numArgs == 0 || arg->vt->f18(arg) ||
                        arg->opcode == 0x80) {
                        ok = 0;
                    }
                }
                if (!ok) {
                    fn_82BA0540((Inst_82BA0540 *)n, self->root);
                    continue;
                }
                for (j = 1; j <= src->numArgs; j++) {
                    PushWork_82BA3180(wl, self, src->args[j - 1]);
                }
                fn_82BA06C8((Obj_82BA06C8 *)self, (unsigned int)n);
                src->vt->f60(src);
                n->vt->f60(n);
            } else {
                if (src->opcode == 0x32 || src->numArgs == 0 || src->vt->f18(src) ||
                    src->opcode == 0x80 || (unsigned char)src->flags.bit9 != 0) {
                    fn_82BA0540((Inst_82BA0540 *)n, self->root);
                    continue;
                }
                fn_82BA06C8((Obj_82BA06C8 *)self, (unsigned int)n);
                n->vt->f60(n);
                PushWork_82BA3180(wl, self, src);
            }
        }

        f50 = n->f50;
        f38 = n->f38;
        while (wl->size != 0) {
            Node_82BA3180 *cur = *NodeListAt_82BA3180(wl, 0);
            if (cur == 0) {
                break;
            }
            fn_82BBFFC8(wl, 0);
            if (!fn_82BC2E88(cur, self) || !(unsigned char)fn_82BA3120(cur, self->root) ||
                cur->opcode == 0x32 || cur->numArgs == 0 || cur->vt->f18(cur) || cur->opcode == 0x80) {
                Node_82BA3180 *copy = fn_82BC43D8(0x31, self->comp);
                fn_82BA05E8((IRInst_82BA05E8 *)copy, 1, cur);
                copy->vt->f64(copy, self, f50, f38);
                fn_82BA0540((Inst_82BA0540 *)copy, self->root);
                if ((unsigned char)fn_82BA3120(cur, self->root)) {
                    if (cur->block == self->root->block) {
                        Node_82BA3180 *ins = cur;
                        Node_82BA3180 *pos = cur;
                        while (!pos->vt->f28(pos)) {
                            if (pos == self->root) {
                                ins = pos;
                                break;
                            }
                            pos = pos->next;
                        }
                        fn_82BC55C8((void *)cur->block, ins, copy);
                    } else {
                        fn_82BC55C8((void *)cur->block, cur, copy);
                    }
                } else {
                    fn_82BC55C8((void *)self->root->block, self->root, copy);
                }
            } else if (cur->vt->f2c(cur) != 0) {
                int j;
                for (j = 1; j <= cur->numArgs; j++) {
                    PushWork_82BA3180(wl, self, cur->args[j - 1]);
                }
                cur->vt->f60(cur);
            } else {
                if ((unsigned char)cur->flags.bit9 != 0) {
                    Node_82BA3180 *x = fn_82BA0450((IRInst *)cur);
                    PushWork_82BA3180(wl, self, x);
                    fn_82BA04B8((int)cur);
                }
                cur->vt->f64(cur, self, f50, f38);
                fn_82BA0540((Inst_82BA0540 *)cur, self->root);
            }
        }
    }
}

typedef struct Ctx_82BA3760 {
    char pad0[0x560];
    int x560;
    char pad564[0x4c];
    int heap;
} Ctx_82BA3760;

typedef struct Cnt_82BA3760 {
    int x0;
    int x4;
} Cnt_82BA3760;

typedef struct Obj_82BA3760 {
    char pad0[0x38];
    int x38;
    char pad3c[0x14];
    int x50;
    char pad54[0x54];
    int xa8;
} Obj_82BA3760;

typedef struct Vec_82BA3760 {
    int x0;
    unsigned int count;
    void **data;
} Vec_82BA3760;

typedef struct Node_82BA3760 Node_82BA3760;

typedef struct NodeVt_82BA3760 {
    void *s0[6];
    unsigned char (*f18)(Node_82BA3760 *);
    void *s1c[2];
    unsigned char (*f24)(Node_82BA3760 *);
    void *s28;
    void *(*f2c)(Node_82BA3760 *);
} NodeVt_82BA3760;

struct Node_82BA3760 {
    NodeVt_82BA3760 *vt;
    int next4;
    int next8;
    char padc[8];
    int inputCount;
    char pad18[0xcc];
    unsigned int flags;
    Node_82BA3760 *inputs[];
};

typedef struct GroupCnt_82BA3760 {
    int x0;
    unsigned int count;
} GroupCnt_82BA3760;

typedef struct Group_82BA3760 {
    char pad0[0x1c];
    Node_82BA3760 *first8;
    char pad20[4];
    Node_82BA3760 *first4;
    char pad28[0x14];
    GroupCnt_82BA3760 *x3c;
    char pad40[0x14];
    struct Group_82BA3760 *next;
    Vec_82BA3760 *children;
    char pad5c[0x14];
    Node_82BA3760 *tail;
    char pad74[0x10];
    unsigned int flags;
} Group_82BA3760;

typedef struct Owner_82BA3760 {
    char pad0[0xc];
    Ctx_82BA3760 *ctx;
    char pad10[0x50];
    Cnt_82BA3760 *x60;
    Obj_82BA3760 *x64;
    void *x68;
    char pad6c[0x3c];
    Group_82BA3760 *root;
    char padac[0x7b4];
    unsigned char flag;
} Owner_82BA3760;

typedef struct AllocEntry_82BA3760 {
    Obj_82BA3760 *(*alloc)(int kind, Ctx_82BA3760 *ctx);
    int pad;
} AllocEntry_82BA3760;

extern void fn_82BBFDD0(void *n);

static __forceinline Vec_82BA3760 *NewVec_82BA3760(Owner_82BA3760 *p)
{
    int heap = p->ctx->heap;
    int *mem = (int *)fn_82B7BD28((void *)heap, 0x14);
    Vec_82BA3760 *v = (Vec_82BA3760 *)(mem + 1);
    Vec_82BA3760 *r;
    *mem = heap;
    if (v != 0) {
        fn_82BA03B8(v, (void *)p->ctx->heap);
        r = v;
    } else {
        r = 0;
    }
    return r;
}

static __forceinline void **VecAt_82BA3760(Vec_82BA3760 *v, unsigned i)
{
    if (i < v->count)
        return &v->data[i];
    return (void **)fn_82BC0088(v, i);
}

static __forceinline unsigned char VecGet_82BA3760(Vec_82BA3760 *a, unsigned int i, Group_82BA3760 **out)
{
    if (i + 1 > a->count)
        return 0;
    *out = (Group_82BA3760 *)a->data[i];
    return 1;
}

static __forceinline void PushChildren_82BA3760(Vec_82BA3760 *l, Group_82BA3760 *g)
{
    Group_82BA3760 *c = 0;
    unsigned int i;
    for (i = 0; VecGet_82BA3760(g->children, i, &c); i++)
        *(Group_82BA3760 **)fn_82BC0088(l, l->count) = c;
}

void fn_82BA3760(Owner_82BA3760 *p)
{
    int idx;
    int n;
    Obj_82BA3760 *obj;
    Group_82BA3760 *cur;
    Group_82BA3760 *child;
    Node_82BA3760 *e;
    Node_82BA3760 *last;
    Node_82BA3760 *first;
    Vec_82BA3760 *list;
    int i;

    if (p->flag != 0)
        idx = ((const unsigned int *)lbl_8316FF50)[0x769];
    else
        idx = ((const unsigned int *)lbl_8316FF50)[0x75C];
    obj = ((AllocEntry_82BA3760 *)lbl_820E3A58)[idx].alloc(0x90, p->ctx);
    p->x64 = obj;
    obj->x50 = 0x2d;
    obj->x38 = 0;
    n = p->x60->x4;
    if (n != 0)
        n--;
    p->x64->xa8 = n;

    cur = p->root;
    {
        unsigned *flags = &cur->flags;
        *flags |= 8;
    }
    child = cur->next;
    while (child != 0) {
        cur->flags |= 8;
        if ((unsigned char)(child->flags >> 1 & 1) || (child->flags & 1) ||
            (unsigned char)(child->flags >> 2 & 1))
            break;
        cur = child;
        child = child->next;
    }
    if (child != 0 && cur->x3c->count == 1) {
        child->flags |= 8;
        cur = child;
        fn_82BA0FD8(p->ctx->x560, (Heap_82BA0FD8 *)p->ctx->heap);
        for (e = child->first4; e->next4 != 0; e = (Node_82BA3760 *)e->next4) {
            if (e->vt->f18(e) || (unsigned char)(e->flags >> 13 & 1)) {
                e->flags |= 0x2000;
                for (i = 1; i <= e->inputCount; i++) {
                    Node_82BA3760 *input = e->inputs[i];
                    input->flags |= 0x2000;
                }
            }
        }
        e = child->first8;
        last = child->tail;
        for (; e->next8 != 0; e = (Node_82BA3760 *)e->next8) {
            if (e->flags & 1) {
                if (e->vt->f2c(e) == 0 && !e->vt->f24(e))
                    break;
                last = e;
            }
        }
        list = NewVec_82BA3760(p);
        for (e = child->first4; e->next4 != 0; e = (Node_82BA3760 *)e->next4)
            *(Node_82BA3760 **)fn_82BC0088(list, list->count) = e;
        first = 0;
        while (list->count != 0) {
            e = (Node_82BA3760 *)*VecAt_82BA3760(list, 0);
            fn_82BBFFC8(list, 0);
            if ((unsigned char)(e->flags >> 13 & 1)) {
                if (first == 0)
                    first = e;
                fn_82BBFDD0(e);
                fn_82BC55C8(child, last, e);
            }
        }
        fn_82BC55C8(child, first ? first : last, p->x64);
        goto done;
    }
    for (e = cur->first8; e->next8 != 0; e = (Node_82BA3760 *)e->next8) {
        if ((e->flags & 1) && e->vt->f2c(e) == 0 && !e->vt->f24(e)) {
            fn_82BC5628(cur, e, p->x64);
            break;
        }
    }
done:
    cur->flags |= 8;
    if (p->x68 != 0)
        fn_82BA0540((Inst_82BA0540 *)p->x64, p->x68);
    list = NewVec_82BA3760(p);
    PushChildren_82BA3760(list, cur);
    while (list->count != 0) {
        Group_82BA3760 *g = (Group_82BA3760 *)*VecAt_82BA3760(list, 0);
        fn_82BBFFC8(list, 0);
        g->flags |= 8;
        PushChildren_82BA3760(list, g);
    }
}

typedef struct Block_82BA3BD8 {
    char bytes[0x758];
} Block_82BA3BD8;

typedef struct Array_82BA3BD8 {
    unsigned int count;
    int unk4;
    unsigned int items[1];
} Array_82BA3BD8;

typedef struct Node_82BA3BD8 {
    char pad0[0x10];
    struct Cfg_82BA3BD8 *owner; /* 0x10 */
} Node_82BA3BD8;

typedef struct Shader_82BA3BD8 {
    int unk0;
    unsigned int count; /* 0x04 */
    char pad8[0x10];
    int blocks; /* 0x18 */
} Shader_82BA3BD8;

typedef struct Env_82BA3BD8 {
    char pad0[0x550];
    Shader_82BA3BD8 *shader; /* 0x550 */
    char pad554[0x10];
    unsigned char flag; /* 0x564 */
    char pad565[0x47];
    unsigned int heap; /* 0x5ac */
    char pad5b0[0xab0 - 0x5b0];
    struct Cfg_82BA3BD8 *cfg; /* 0xab0 */
} Env_82BA3BD8;

typedef struct List_82BA3BD8 {
    int words[6];
} List_82BA3BD8;

typedef struct Cfg_82BA3BD8 {
    unsigned char unk0;
    char pad1[7];
    int unk8;            /* 0x08 */
    Env_82BA3BD8 *env;   /* 0x0c */
    int kind;            /* 0x10 */
    int unk14;           /* 0x14 */
    int slots[16];       /* 0x18 */
    void *edges;         /* 0x58 */
    char *table;         /* 0x5c */
    void *exits;         /* 0x60 */
    int unk64[6];        /* 0x64 */
    unsigned char unk7c; /* 0x7c */
    unsigned char unk7d; /* 0x7d */
    unsigned char unk7e; /* 0x7e */
    char pad7f;
    List_82BA3BD8 list;   /* 0x80 */
    int unk98;            /* 0x98 */
    int unk9c;            /* 0x9c */
    int unka0;            /* 0xa0 */
    Node_82BA3BD8 *entry; /* 0xa4 */
    Node_82BA3BD8 *exit;  /* 0xa8 */
    void *blocks;         /* 0xac */
    void *pending;        /* 0xb0 */
    int unkb4;            /* 0xb4 */
    Block_82BA3BD8 state; /* 0xb8 */
    int unk810;           /* 0x810 */
    void *entries;        /* 0x814 */
    unsigned char unk818; /* 0x818 */
    unsigned char unk819; /* 0x819 */
    char pad81a[2];
    int unk81c;    /* 0x81c */
    int last;      /* 0x820 */
    int unk824[4]; /* 0x824 */
    char pad834[0x858 - 0x834];
    Array_82BA3BD8 *inputs;  /* 0x858 */
    Array_82BA3BD8 *outputs; /* 0x85c */
    unsigned char flag;      /* 0x860 */
    char pad861[3];
    int unk864[7]; /* 0x864 */
} Cfg_82BA3BD8;

extern void *fn_828E0268(void *self, Env_82BA3BD8 *env);

extern void fn_82BAFA88(void *blocks, unsigned char flag);
extern void fn_82BBFDF0(List_82BA3BD8 *list);
extern void fn_82BBFE50(List_82BA3BD8 *list, Node_82BA3BD8 *node);
extern void fn_82BBFE78(List_82BA3BD8 *list, Node_82BA3BD8 *node);
extern Node_82BA3BD8 *fn_82BC61C0(void *self, Env_82BA3BD8 *env);
extern Node_82BA3BD8 *fn_82BC6218(void *self, Env_82BA3BD8 *env);
extern char lbl_820E3190[];
extern char lbl_820E3298[];

Cfg_82BA3BD8 *fn_82BA3BD8(Cfg_82BA3BD8 *self, const Block_82BA3BD8 *state, int kind, Env_82BA3BD8 *env)
{
    unsigned int *header;
    unsigned int heap;
    void *entries;
    Array_82BA3BD8 *array;
    unsigned int count;
    int i;

    self->kind = kind;
    self->unk0 = 0;
    self->unk8 = 0;
    self->unk64[0] = 0;
    self->unk64[1] = 0;
    self->unk64[2] = 0;
    self->unk64[3] = 0;
    self->unk64[4] = 0;
    self->unk64[5] = 0;
    self->unk7c = 0;
    self->unk7d = 0;
    self->unk7e = 0;
    fn_82BBFDF0(&self->list);
    self->unk98 = 0;
    self->unk9c = 0;
    self->unka0 = 0;
    self->state = *state;
    self->unk810 = 0;
    self->unk818 = 0;
    self->unk819 = 0;
    self->unk81c = 0;
    self->unk824[0] = 0;
    self->unk824[1] = 0;
    self->unk824[2] = 0;
    self->unk824[3] = 0;
    self->unk864[0] = 0;
    self->unk864[1] = 0;
    self->unk864[2] = 0;
    self->unk864[3] = 0;
    self->unk864[4] = 0;
    self->unk864[5] = 0;
    self->unk864[6] = 0;
    self->env = env;
    self->last = -1;
    for (i = 0; i < 16; i++) {
        self->slots[i] = 0;
    }
    env->cfg = self;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28((void *)heap, 0x30);
    *header = heap;
    self->blocks = (header + 1 != 0) ? fn_828E0268(header + 1, env) : 0;
    self->pending = fn_82BA0FD8(0x400, (Heap_82BA0FD8 *)env->heap);

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28((void *)heap, 0x90);
    *header = heap;
    self->entry = (header + 1 != 0) ? fn_82BC61C0(header + 1, env) : 0;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28((void *)heap, 0x8c);
    *header = heap;
    self->exit = (header + 1 != 0) ? fn_82BC6218(header + 1, env) : 0;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28((void *)heap, 0x14);
    entries = header + 1;
    *header = heap;
    if (entries != 0) {
        fn_82BA03B8(entries, (void *)env->heap);
    } else {
        entries = 0;
    }
    self->entries = entries;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28((void *)heap, 0x14);
    entries = header + 1;
    *header = heap;
    if (entries != 0) {
        fn_82BA03B8(entries, (void *)env->heap);
    } else {
        entries = 0;
    }
    self->exits = entries;

    self->flag = env->flag;
    fn_82BAFA88(self->blocks, self->flag);
    {
        Node_82BA3BD8 *entry = self->entry;
        fn_82BBFE78(&self->list, entry);
        entry->owner = self;
    }
    {
        Node_82BA3BD8 *exit = self->exit;
        fn_82BBFE50(&self->list, exit);
        exit->owner = self;
    }
    self->table = self->flag != 0 ? lbl_820E3298 : lbl_820E3190;

    count = env->shader->count;
    self->inputs = (Array_82BA3BD8 *)fn_82BA0FD8(count, (Heap_82BA0FD8 *)env->heap);
    self->outputs = (Array_82BA3BD8 *)fn_82BA0FD8(count, (Heap_82BA0FD8 *)env->heap);
    array = self->inputs;
    for (i = 0; (unsigned int)i < array->count; i++) {
        array->items[i] = 0xffffffff;
    }
    array = self->outputs;
    for (i = 0; (unsigned int)i < array->count; i++) {
        array->items[i] = 0xffffffff;
    }
    self->edges = fn_82B7BD28((void *)env->heap, env->shader->blocks << 3);
    return self;
}

typedef struct Ctx_82BA3ED0 {
    char pad00[0x5ac];
    int heap;
} Ctx_82BA3ED0;

typedef struct Obj_82BA3ED0 {
    char pad00[0xc];
    Ctx_82BA3ED0 *ctx;
    char pad10[0x80 - 0x10];
    void *vt80;
    char pad84[0x8c - 0x84];
    void *vt8c;
    char pad90[0x98 - 0x90];
    void *buf98;
    void *buf9c;
    void *bufa0;
    char pada4[0xac - 0xa4];
    int *objac;
    char padb0[0x814 - 0xb0];
    void *obj814;
    char pad818[0x858 - 0x818];
    int *arr858;
    int *arr85c;
} Obj_82BA3ED0;

extern char lbl_820E0214[];

void fn_82BAFDC0(int *p);
void fn_82BBFE98(void *p);
void fn_82BC6DC0(void *p, int flag);

typedef struct Hdr {
    int heap;
    int data[1];
} Hdr;
static void FreeMem_82BA3ED0(int *p)
{
    Hdr *h = (Hdr *)(p - 1);
    fn_82B7BEB0((void *)h->heap, h);
}

void fn_82BA3ED0(Obj_82BA3ED0 *obj)
{
    int *p;

    p = obj->arr85c;
    if (p != 0) {
        FreeMem_82BA3ED0(p);
    }
    p = obj->arr858;
    if (p != 0) {
        FreeMem_82BA3ED0(p);
    }
    if (obj->obj814 != 0) {
        fn_82BC6DC0(obj->obj814, 1);
    }
    p = obj->objac;
    if (p != 0) {
        fn_82BAFDC0(p);
        FreeMem_82BA3ED0(p);
    }
    fn_82BBFE98(&obj->vt80);
    fn_82B7BEB0((void *)obj->ctx->heap, obj->buf98);
    fn_82B7BEB0((void *)obj->ctx->heap, obj->buf9c);
    fn_82B7BEB0((void *)obj->ctx->heap, obj->bufa0);
    obj->vt8c = lbl_820E0214;
    obj->vt80 = lbl_820E0214;
}

extern int *fn_82BC4BC0(int *, int);
extern void fn_82BC4CB0(int *);
extern void fn_82BC5080(int *, int);

void *fn_82BA3FB0(int param_1)
{
    int heap;
    int *p;
    int *obj;

    if (*(void **)(param_1 + 0x98) == 0) {
        heap = *(int *)(*(int *)(param_1 + 0xc) + 0x5b0);
        p = (int *)fn_82B7BD28((void *)heap, 0x2c);
        *p = heap;
        p = p + 1;
        if (p != 0) {
            obj = fn_82BC4BC0(p, param_1);
        } else {
            obj = 0;
        }
        fn_82BC5080(obj, *(int *)(param_1 + 0xa4));
        fn_82BA08F8((Obj_82BA08F8 *)param_1, (int *)obj[6], obj[7]);
        fn_82BC4CB0(obj);
        fn_82B7BEB0((void *)obj[-1], obj - 1);
    }
    return *(void **)(param_1 + 0x98);
}

unsigned int fn_82BA4058(int param_1)
{
    int iVar1;
    unsigned int uVar2;
    unsigned int *puVar3;
    int iVar4;

    if (*(unsigned int *)(param_1 + 0x9c) == 0) {
        iVar1 = fn_82BBFE28((void *)(param_1 + 0x80));
        uVar2 = (unsigned int)fn_82B7BD28(*(void **)(*(int *)(param_1 + 0xc) + 0x5ac), iVar1 * 4 + 4);
        *(unsigned int *)(param_1 + 0x9c) = uVar2;
        puVar3 = (unsigned int *)fn_82BA3FB0(param_1);
        **(unsigned int **)(param_1 + 0x9c) = *puVar3;
        for (iVar4 = 1; iVar4 <= iVar1; ++iVar4) {
            ((unsigned int *)*(int *)(param_1 + 0x9c))[iVar4] = puVar3[iVar1 - iVar4 + 1];
        }
    }
    return *(unsigned int *)(param_1 + 0x9c);
}

extern int fn_82B9B590();

void fn_82BA40E8(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9B590(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        fn_82BA0B10((Obj_82BA0B10 *)self);
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x229);
        break;
    }
}

extern int fn_82B9A6C0();
extern int fn_82B9A7F0();

void fn_82BA4190(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9A6C0(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        ctx = *(char **)(self + 3);
        d = *(Iface **)(ctx + 0x5d0);
        if (fn_82B9A7F0(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx) == 1) {
            fn_82BA10A0((int)self);
        } else {
            fn_82BA11F0((Self_82BA11F0 *)self);
        }
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x3f5);
        break;
    }
}

typedef struct Inst_82BA4278 Inst_82BA4278;
typedef struct Register_82BA4278 Register_82BA4278;
typedef struct Block_82BA4278 Block_82BA4278;
typedef struct Heap_82BA4278 Heap_82BA4278;
typedef struct RegisterFile_82BA4278 RegisterFile_82BA4278;

typedef struct InstVtbl_82BA4278 {
    void *slots[21];
    void (*SetDestSwizzle)(Inst_82BA4278 *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst_82BA4278 *self, int operand, int component, int select);
} InstVtbl_82BA4278;

struct Inst_82BA4278 {
    InstVtbl_82BA4278 *vtbl;
    char pad04[0x34];
    unsigned int operand[6];
    int type[12];
    unsigned int destSwizzle;
    char pad84[0x1b];
    unsigned char literalW;
    char pada0[4];
    unsigned char literalSource;
    char pada5[3];
    int compare;
    unsigned int condition;
};

typedef struct BlockList_82BA4278 {
    int pad00;
    unsigned int count;
    Block_82BA4278 **items;
} BlockList_82BA4278;

struct Block_82BA4278 {
    char pad00[0x3c];
    BlockList_82BA4278 *predecessors;
    char pad40[0x50];
    Block_82BA4278 *thenBlock;
    Block_82BA4278 *elseBlock;
    Block_82BA4278 *mergeBlock;
};

typedef struct Context_82BA4278 {
    char pad00[0x5ac];
    Heap_82BA4278 *heap;
    char pad5b0[0x34];
    int pending;
} Context_82BA4278;

typedef struct OutputReg_82BA4278 {
    char pad00[0x20];
    Register_82BA4278 *value;
} OutputReg_82BA4278;

typedef struct Compiler_82BA4278 {
    char pad00[0xc];
    Context_82BA4278 *ctx;
    char pad10[0x5c];
    OutputReg_82BA4278 *color;
    char pad70[0x34];
    Block_82BA4278 *entryBlock;
    Block_82BA4278 *exitBlock;
    RegisterFile_82BA4278 *regs;
} Compiler_82BA4278;

typedef struct BlockAllocation_82BA4278 {
    Heap_82BA4278 *heap;
    Block_82BA4278 block;
    char padA0[4];
} BlockAllocation_82BA4278;

typedef struct EmptyBlockAllocation_82BA4278 {
    Heap_82BA4278 *heap;
    char block[0x88];
} EmptyBlockAllocation_82BA4278;

extern unsigned int fn_82B7BBF0(Context_82BA4278 *ctx);

extern void fn_82BC5ED8(void *first, void *second);
extern void fn_82BC6408(void *first, void *exit, void *branch, void *merge);

static __forceinline unsigned char Next_82BA4278(BlockList_82BA4278 *list, unsigned int index,
                                                 unsigned int offset, Block_82BA4278 **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = list->items[offset];
    return 1;
}

void fn_82BA4278(Compiler_82BA4278 *self)
{
    const char *file = CFG_FILE;
    const char *format = "Assertion failed: %s (%s:%u)";
    const char *instCheck;
    Register_82BA4278 *depth;
    Register_82BA4278 *temp;
    Register_82BA4278 *color;
    Block_82BA4278 *exitBlock;
    Block_82BA4278
        *predecessor; /* no initialiser: the original reads its stack slot when the list is empty */
    Block_82BA4278 *item;
    Block_82BA4278 *thenBlock;
    Block_82BA4278 *elseBlock;
    Block_82BA4278 *branch;
    Block_82BA4278 *merge;
    BlockAllocation_82BA4278 *allocation;
    EmptyBlockAllocation_82BA4278 *empty;
    Heap_82BA4278 *heap;
    Inst_82BA4278 *inst;
    unsigned int index;
    unsigned int offset;
    int component;
    Context_82BA4278 *ctx;

    depth = fn_82BA0AC8(self);
    ctx = self->ctx;
    temp = fn_82BAFE48(self->regs, 0, --ctx->pending);
    ctx = self->ctx;
    fn_82BAFE48(self->regs, 0, --ctx->pending);
    offset = 0;
    if (fn_82BC5AC0(self->exitBlock) != 1) {
        fn_82AB15D0(0, format, "exitBlock->NumPredecessors() == 1", file, 0x43b);
    }
    exitBlock = self->exitBlock;
    index = 1;
    item = 0;
    while (Next_82BA4278(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    inst = fn_82BC24F0(0x87, self->ctx);
    fn_82BC2958(inst, 1, depth);
    inst->compare = 4;
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 1);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);

    heap = self->ctx->heap;
    allocation = fn_82B7BD28(heap, sizeof(*allocation));
    allocation->heap = heap;
    if (&allocation->block != 0) {
        branch = fn_82BC6580(&allocation->block, inst, 0, self->ctx, self);
    } else {
        branch = 0;
    }
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "cmpInst->Validate()", file, 0x44c);
    }
    thenBlock = branch->thenBlock;
    inst = fn_82BC24F0(0x69, self->ctx);
    fn_82BC2958(inst, 0, temp);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 4);
    fn_82BC2958(inst, 1, depth);
    inst->vtbl->SetSrcSwizzle(inst, 1, 0, 2);
    inst->vtbl->SetSrcSwizzle(inst, 1, 1, 3);
    inst->condition = fn_82B7BBF0(self->ctx);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    instCheck = "pIRI->Validate()";
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x461);
    }

    inst = fn_82BC24F0(0x4e, self->ctx);
    inst->operand[0] = 2;
    inst->type[0] = 0x1f;
    fn_82BC2958(inst, 1, temp);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x469);
    }

    color = self->color->value;
    inst = fn_82BC24F0(0x13, self->ctx);
    fn_82BC2958(inst, 0, color);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 0);
    fn_82BC2958(inst, 1, color);
    fn_82BC2958(inst, 2, temp);
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 3);
        inst->vtbl->SetSrcSwizzle(inst, 2, component, 3);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x47f);
    }

    heap = self->ctx->heap;
    empty = fn_82B7BD28(heap, sizeof(*empty));
    empty->heap = heap;
    if (empty->block != 0) {
        elseBlock = fn_82BC5758(empty->block, self->ctx);
    } else {
        elseBlock = 0;
    }
    branch->elseBlock = elseBlock;
    fn_82BC5ED8(branch, elseBlock);
    merge = branch->mergeBlock;
    fn_82BC5ED8(thenBlock, merge);
    fn_82BC5ED8(elseBlock, merge);
    fn_82BC6408(predecessor, exitBlock, branch, merge);
    fn_82BA02B0(self, predecessor, branch);
    fn_82BA02B0(self, branch, thenBlock);
    fn_82BA02B0(self, thenBlock, elseBlock);
    fn_82BA02B0(self, elseBlock, merge);
}

typedef struct Instr_82BA47F0 {
    char pad[0x50];
    int opcode;
} Instr_82BA47F0;
typedef struct Node_82BA47F0 {
    Instr_82BA47F0 *instr;
} Node_82BA47F0;
typedef struct Array_82BA47F0 {
    int pad0;
    int size;            /* +0x4 */
    Node_82BA47F0 *data; /* +0x8 */
} Array_82BA47F0;
typedef struct Cfg_82BA47F0 {
    char pad0[0xc];
    char *ctx; /* +0xc */
    int graph; /* +0x10 */
    char pad14[0x60 - 0x14];
    Array_82BA47F0 *nodes; /* +0x60 */
} Cfg_82BA47F0;

static __forceinline Node_82BA47F0 *At_82BA47F0(Array_82BA47F0 *a, unsigned int index)
{
    if (index < (unsigned int)a->size)
        return &a->data[index];
    return fn_82BC0088(a, index);
}

void fn_82BA47F0(Cfg_82BA47F0 *self)
{
    char *ctx = self->ctx;
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9A6C0(self->graph, 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1: {
        unsigned char found = 0;
        int i;
        for (i = 0; i < self->nodes->size; i++) {
            if (At_82BA47F0(self->nodes, i)->instr->opcode == 0x17) {
                found = 1;
                break;
            }
        }
        if (!found)
            fn_82BA1980((Self_82BA1980 *)self);
        break;
    }
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x502);
        break;
    }
}

extern int fn_82B9AAA0();

void fn_82BA48F0(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9AAA0(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        fn_82BA13E0((XdkCFG *)self);
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x51b);
        break;
    }
}

#define QUERY(fn) fn(self->state, 0, ctx->device->vt->getStates(ctx->device), fn_82B7C800, ctx)
#define READ_FLOAT(fn, out) fn(self->state, 0, &(out), fn_82B7C800, self->ctx)
#define CHECK(test, message, line)                                                                      \
    do {                                                                                                \
        if (!(test)) {                                                                                  \
            fn_82AB15D0(0, format, message, file, line);                                                \
        }                                                                                               \
    } while (0)

typedef struct InstAllocation_82BA4998 {
    void *heap;
    XdkIRInst inst;
} InstAllocation_82BA4998;

extern int fn_82B9CB58(void *, int, void *, Report, void *);
extern int fn_82B9B248(void *, int, void *, Report, void *);
extern int fn_82B9B360(void *, int, void *, Report, void *);
extern int fn_82B9B478(void *, int, void *, Report, void *);

extern int fn_82B9E4E0(void *, int, float *, Report, void *);
extern int fn_82B9E580(void *, int, float *, Report, void *);
extern int fn_82B9E620(void *, int, float *, Report, void *);

extern unsigned int fn_82B7BC58(XdkIRContext *);
extern double fn_82F65E20(double);

/* The scalar constants have individual addresses outside the swizzle pool. */

extern const double fogLogBase;
extern const double lbl_820DEEB0;
/* Reading this scalar in the fog pass gives earlier 1.0f literals a separate
   address from the zero constant when LTCG processes functions in reverse. */
const float fogOne = 1.0f;

#define EMIT(line)                                                                                      \
    do {                                                                                                \
        fn_82BA0C40(self, inst);                                                                        \
        fn_82BC5538(predecessor, inst);                                                                 \
        CHECK(fn_82BC2580(inst), "pIRI->Validate()", line);                                             \
    } while (0)

void fn_82BA4998(XdkCFG *self)
{
    const char *file = CFG_FILE;
    const char *format = "Assertion failed: %s (%s:%u)";
    XdkIRContext *ctx;
    XdkVRegInfo *temp;
    XdkBasicBlock *exitBlock, *item, *predecessor;
    unsigned int index, offset;
    XdkIRInst *inst;

    ctx = self->ctx;
    temp = fn_82BAFE48(self->regs, 0, --ctx->nextTemp);
    ctx = self->ctx;
    QUERY(fn_82B9CB58);
    ctx = self->ctx;
    QUERY(fn_82B9ADF0);
    ctx = self->ctx;
    QUERY(fn_82B9AF08);
    ctx = self->ctx;
    QUERY(fn_82B9B018);

    CHECK(fn_82BC5AC0(self->exitBlock) == 1, "exitBlock->NumPredecessors() == 1", 0x5e1);
    exitBlock = self->exitBlock;
    item = 0;
    offset = 0;
    index = 1;
    while (NextPredecessor_82BA13E0(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    ctx = self->ctx;
    if (!QUERY(fn_82B9B130)) {
        inst = fn_82BC24F0(0x69, self->ctx);
        fn_82BC2958(inst, 0, temp);
        inst->operand[1] = 0;
        inst->type[1] = 0x17;
        inst->swizzle[0] = s_four.swizzle;
        inst->swizzle[1] = lbl_820DEB28.swizzle;
        inst->info.condition = fn_82B7BC58(self->ctx);
        EMIT(0x5f7);
    } else {
        int linear, exponential, squared;
        ctx = self->ctx;
        linear = QUERY(fn_82B9B248);
        ctx = self->ctx;
        exponential = QUERY(fn_82B9B360);
        ctx = self->ctx;
        squared = QUERY(fn_82B9B478);

        if (linear == 1) {
            float start, end, scale;
            CHECK(READ_FLOAT(fn_82B9E4E0, start) == 1, "result == SSM_CWR_TRUE", 0x612);
            CHECK(READ_FLOAT(fn_82B9E580, end) == 1, "result == SSM_CWR_TRUE", 0x616);
            scale = fogOne / (end - start);

            inst = fn_82BC24F0(0x12, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC34D8(inst, self, 1, end, end, end, end);
            inst->operand[2] = 0;
            inst->negate[2] = 1;
            inst->type[2] = 0x17;
            inst->swizzle[2] = lbl_820DEB28.swizzle;
            EMIT(0x622);

            inst = fn_82BC24F0(0x13, self->ctx);
            fn_82BC2958(inst, 0, temp);
            inst->saturate = 1;
            fn_82BC2958(inst, 1, temp);
            fn_82BC34D8(inst, self, 2, scale, scale, scale, scale);
            EMIT(0x62b);
        } else if (exponential == 1 || squared == 1) {
            float density, factor;
            CHECK(READ_FLOAT(fn_82B9E620, density) == 1, "result == SSM_CWR_TRUE", 0x634);
            inst = fn_82BC24F0(0x13, self->ctx);
            fn_82BC2958(inst, 0, temp);
            inst->operand[1] = 0;
            inst->type[1] = 0x17;
            inst->swizzle[1] = lbl_820DEB28.swizzle;
            fn_82BC34D8(inst, self, 2, density, density, density, density);
            EMIT(0x63c);

            if (squared == 1) {
                inst = fn_82BC24F0(0x13, self->ctx);
                fn_82BC2958(inst, 0, temp);
                fn_82BC2958(inst, 1, temp);
                fn_82BC2958(inst, 2, temp);
                EMIT(0x645);
            }

            factor = (float)(fn_82F65E20(lbl_820DEEB0) / fn_82F65E20(fogLogBase));
            inst = fn_82BC24F0(0x13, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC2958(inst, 1, temp);
            fn_82BC34D8(inst, self, 2, factor, factor, factor, factor);
            EMIT(0x662);

            inst = fn_82BC24F0(0x37, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC2958(inst, 1, temp);
            EMIT(0x66a);

            inst = fn_82BC24F0(0x40, self->ctx);
            fn_82BC2958(inst, 0, temp);
            fn_82BC2958(inst, 1, temp);
            EMIT(0x671);
        }
    }

    ctx = self->ctx;
    if (QUERY(fn_82B9A7F0) == 1) {
        XdkVRegInfo *dest = self->colorExport->reg[0];
        XdkVRegInfo *color = self->colorExport->reg[1];
        void *heap = self->ctx->heap;
        InstAllocation_82BA4998 *allocation = fn_82B7BD28(heap, sizeof(*allocation));
        XdkIRInst *replacement;
        allocation->heap = heap;
        if (&allocation->inst != 0) {
            replacement = fn_82BC3EF8(&allocation->inst, self->ctx);
        } else {
            replacement = 0;
        }
        fn_82BC2958(replacement, 0, dest);
        fn_82BC2958(replacement, 1, color);
        fn_82BC2958(replacement, 2, temp);
        fn_82BC0DD8(color, self->colorExport, replacement);
        fn_82BC2E10(self->colorExport);
        self->colorExport->vt->remove(self->colorExport);
        fn_82BA0C40(self, replacement);
        fn_82BC5538(self->exitBlock, replacement);
        /* The original validates the last fog instruction here, before replacing the export. */
        CHECK(fn_82BC2580(inst), "pIRI->Validate()", 0x688);
        self->colorExport = replacement;
        *(XdkIRInst **)fn_82BC0088(self->exports, self->exports->count) = replacement;
    } else {
        float r, g, b, a;
        XdkVRegInfo *color;
        XdkIRInst *add, *muladd, *exportInst;

        READ_FLOAT(fn_82B9DA38, r);
        READ_FLOAT(fn_82B9DAD8, g);
        READ_FLOAT(fn_82B9DB78, b);
        READ_FLOAT(fn_82B9DC18, a);
        color = self->colorExport->reg[1];

        add = fn_82BC49F8(0x12, self->ctx);
        fn_82BC2958(add, 0, color);
        fn_82BC2958(add, 1, color);
        fn_82BC34D8(add, self, 2, r, g, b, a);
        add->vt->setDestSwizzle(add, 0, 3, 1);
        add->negate[2] = 1;
        fn_82BA0C40(self, add);
        exportInst = self->colorExport;
        fn_82BC5628(exportInst->owningBlock, exportInst, add);
        CHECK(fn_82BC2580(add), "add->Validate()", 0x6aa);

        muladd = fn_82BC4478(0x14, self->ctx);
        fn_82BC2958(muladd, 0, color);
        fn_82BC2958(muladd, 1, temp);
        fn_82BC2958(muladd, 2, color);
        fn_82BC34D8(muladd, self, 3, r, g, b, a);
        muladd->vt->setDestSwizzle(muladd, 0, 3, 1);
        fn_82BA0C40(self, muladd);
        exportInst = self->colorExport;
        fn_82BC5628(exportInst->owningBlock, exportInst, muladd);
        CHECK(fn_82BC2580(muladd), "muladd->Validate()", 0x6b8);
    }
}

#undef QUERY
#undef READ_FLOAT
#undef CHECK
#undef EMIT

typedef struct Inst_82BA5480 Inst_82BA5480;
typedef struct Register_82BA5480 Register_82BA5480;
typedef struct Block_82BA5480 Block_82BA5480;
typedef struct Heap_82BA5480 Heap_82BA5480;
typedef struct RegisterFile_82BA5480 RegisterFile_82BA5480;

typedef struct InstVtbl_82BA5480 {
    void *slots[21];
    void (*SetDestSwizzle)(Inst_82BA5480 *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst_82BA5480 *self, int operand, int component, int select);
} InstVtbl_82BA5480;

struct Inst_82BA5480 {
    InstVtbl_82BA5480 *vtbl;
    char pad04[0x34];
    unsigned int operand[6];
    int type[12];
    Swiz4 destSwizzle;
    char pad84[0x1b];
    unsigned char literalW;
    char pada0[4];
    unsigned char literalSource;
    char pada5[3];
    int compare;
    unsigned int condition;
};

typedef struct BlockList_82BA5480 {
    int pad00;
    unsigned int count;
    Block_82BA5480 **items;
} BlockList_82BA5480;

struct Block_82BA5480 {
    char pad00[0x3c];
    BlockList_82BA5480 *predecessors;
    char pad40[0x50];
    Block_82BA5480 *thenBlock;
    Block_82BA5480 *elseBlock;
    Block_82BA5480 *mergeBlock;
};

typedef struct Context_82BA5480 {
    char pad00[0x5ac];
    Heap_82BA5480 *heap;
    char pad5b0[0x34];
    int pending;
} Context_82BA5480;

typedef struct OutputReg_82BA5480 {
    char pad00[0x20];
    Register_82BA5480 *value;
} OutputReg_82BA5480;

typedef struct Compiler_82BA5480 {
    char pad00[0xc];
    Context_82BA5480 *ctx;
    char pad10[0x5c];
    OutputReg_82BA5480 *color;
    char pad70[0x34];
    Block_82BA5480 *entryBlock;
    Block_82BA5480 *exitBlock;
    RegisterFile_82BA5480 *regs;
} Compiler_82BA5480;

typedef struct BlockAllocation_82BA5480 {
    Heap_82BA5480 *heap;
    Block_82BA5480 block;
    char padA0[4];
} BlockAllocation_82BA5480;

typedef struct EmptyBlockAllocation_82BA5480 {
    Heap_82BA5480 *heap;
    char block[0x88];
} EmptyBlockAllocation_82BA5480;

extern unsigned int fn_82B7BCC0(Context_82BA5480 *ctx);

static __forceinline unsigned char Next_82BA5480(BlockList_82BA5480 *list, unsigned int index,
                                                 unsigned int offset, Block_82BA5480 **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = list->items[offset];
    return 1;
}

void fn_82BA5480(Compiler_82BA5480 *self)
{
    const char *file = CFG_FILE;
    const char *format = "Assertion failed: %s (%s:%u)";
    const char *instCheck;
    Register_82BA5480 *depth;
    Register_82BA5480 *temp;
    Register_82BA5480 *test;
    Register_82BA5480 *color;
    Block_82BA5480 *exitBlock;
    Block_82BA5480 *predecessor;
    Block_82BA5480 *item;
    Block_82BA5480 *thenBlock;
    Block_82BA5480 *elseBlock;
    Block_82BA5480 *branch;
    Block_82BA5480 *merge;
    BlockAllocation_82BA5480 *allocation;
    EmptyBlockAllocation_82BA5480 *empty;
    Heap_82BA5480 *heap;
    Inst_82BA5480 *inst;
    unsigned int index;
    unsigned int offset;
    int component;
    Context_82BA5480 *ctx;

    depth = fn_82BA0AC8(self);
    ctx = self->ctx;
    temp = fn_82BAFE48(self->regs, 0, --ctx->pending);
    ctx = self->ctx;
    test = fn_82BAFE48(self->regs, 0, --ctx->pending);
    if (fn_82BC5AC0(self->exitBlock) != 1) {
        fn_82AB15D0(0, format, "exitBlock->NumPredecessors() == 1", file, 0x6e5);
    }
    exitBlock = self->exitBlock;
    item = 0;
    offset = 0;
    index = 1;
    while (Next_82BA5480(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    inst = fn_82BC24F0(0x40, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->literalSource = 1;
    inst->destSwizzle = s_mask;
    fn_82BC2958(inst, 1, depth);
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 2);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    fn_82BC5538(predecessor, inst);
    instCheck = "pIRI->Validate()";
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x6f7);
    }

    inst = fn_82BC24F0(0x87, self->ctx);
    fn_82BC2958(inst, 1, test);
    inst->compare = 0;
    heap = self->ctx->heap;
    allocation = fn_82B7BD28(heap, sizeof(*allocation));
    allocation->heap = heap;
    if (&allocation->block != 0) {
        branch = fn_82BC6580(&allocation->block, inst, 0, self->ctx, self);
    } else {
        branch = 0;
    }
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 0);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "cmp_inst->Validate()", file, 0x702);
    }

    thenBlock = branch->thenBlock;
    inst = fn_82BC24F0(0x31, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    inst->literalW = 1;
    fn_82BC2958(inst, 1, depth);
    inst->vtbl->SetSrcSwizzle(inst, 1, 0, 3);
    inst->vtbl->SetSrcSwizzle(inst, 1, 1, 2);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x712);
    }

    inst = fn_82BC24F0(0x69, self->ctx);
    fn_82BC2958(inst, 0, temp);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 4);
    fn_82BC2958(inst, 1, test);
    inst->condition = fn_82B7BCC0(self->ctx);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x721);
    }

    inst = fn_82BC24F0(0x4e, self->ctx);
    inst->operand[0] = 2;
    inst->type[0] = 0x1f;
    fn_82BC2958(inst, 1, temp);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x729);
    }

    color = self->color->value;
    inst = fn_82BC24F0(0x13, self->ctx);
    fn_82BC2958(inst, 0, color);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 0);
    fn_82BC2958(inst, 1, color);
    fn_82BC2958(inst, 2, temp);
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 3);
        inst->vtbl->SetSrcSwizzle(inst, 2, component, 3);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, instCheck, file, 0x740);
    }

    heap = self->ctx->heap;
    empty = fn_82B7BD28(heap, sizeof(*empty));
    empty->heap = heap;
    if (empty->block != 0) {
        elseBlock = fn_82BC5758(empty->block, self->ctx);
    } else {
        elseBlock = 0;
    }
    branch->elseBlock = elseBlock;
    fn_82BC5ED8(branch, elseBlock);
    merge = branch->mergeBlock;
    fn_82BC5ED8(thenBlock, merge);
    fn_82BC5ED8(elseBlock, merge);
    fn_82BC6408(predecessor, exitBlock, branch, merge);
    fn_82BA02B0(self, predecessor, branch);
    fn_82BA02B0(self, branch, thenBlock);
    fn_82BA02B0(self, thenBlock, elseBlock);
    fn_82BA02B0(self, elseBlock, merge);
}

typedef struct Inst_82BA5B98 Inst_82BA5B98;
typedef struct Register_82BA5B98 Register_82BA5B98;
typedef struct Block_82BA5B98 Block_82BA5B98;
typedef struct Heap_82BA5B98 Heap_82BA5B98;
typedef struct RegisterFile_82BA5B98 RegisterFile_82BA5B98;

typedef struct InstVtbl_82BA5B98 {
    void *slots[21];
    void (*SetDestSwizzle)(Inst_82BA5B98 *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst_82BA5B98 *self, int operand, int component, int select);
} InstVtbl_82BA5B98;

struct Inst_82BA5B98 {
    InstVtbl_82BA5B98 *vtbl;
    char pad04[0x34];
    unsigned int operand[6];
    int type[12];
    unsigned int destSwizzle;
    char pad84[0x15];
    unsigned char literalY;
    char pad9a[5];
    unsigned char literalW;
    char pada0[4];
    unsigned char literalSource;
    char pada5[3];
    int compare;
    unsigned int condition;
};

typedef struct BlockList_82BA5B98 {
    int pad00;
    unsigned int count;
    Block_82BA5B98 **items;
} BlockList_82BA5B98;

struct Block_82BA5B98 {
    char pad00[0x3c];
    BlockList_82BA5B98 *predecessors;
    char pad40[0x50];
    Block_82BA5B98 *thenBlock;
    Block_82BA5B98 *elseBlock;
    Block_82BA5B98 *mergeBlock;
};

typedef struct Context_82BA5B98 {
    char pad00[0x5ac];
    Heap_82BA5B98 *heap;
    char pad5b0[0x34];
    int pending;
} Context_82BA5B98;

typedef struct Compiler_82BA5B98 {
    char pad00[0xc];
    Context_82BA5B98 *ctx;
    void *states;
    char pad14[0x90];
    Block_82BA5B98 *entryBlock;
    Block_82BA5B98 *exitBlock;
    RegisterFile_82BA5B98 *regs;
    char padb0[0x769];
    unsigned char usesDepth;
} Compiler_82BA5B98;

typedef struct BlockAllocation_82BA5B98 {
    Heap_82BA5B98 *heap;
    Block_82BA5B98 block;
    char padA0[4];
} BlockAllocation_82BA5B98;

typedef struct EmptyBlockAllocation_82BA5B98 {
    Heap_82BA5B98 *heap;
    char block[0x88];
} EmptyBlockAllocation_82BA5B98;

static __forceinline unsigned char Next_82BA5B98(BlockList_82BA5B98 *list, unsigned int index,
                                                 unsigned int offset, Block_82BA5B98 **out)
{
    if (index > list->count) {
        return 0;
    }
    *out = list->items[offset];
    return 1;
}

extern unsigned int fn_82B7BDF0(Context_82BA5B98 *ctx);

extern const float lbl_820D78C4;

void fn_82BA5B98(Compiler_82BA5B98 *self)
{
    const char *file = CFG_FILE;
    const char *format = "Assertion failed: %s (%s:%u)";
    Register_82BA5B98 *depth;
    Register_82BA5B98 *temp;
    Register_82BA5B98 *test;
    Block_82BA5B98 *exitBlock;
    Block_82BA5B98
        *predecessor; /* no initialiser: the original reads its stack slot when the list is empty */
    Block_82BA5B98 *item;
    Block_82BA5B98 *thenBlock;
    Block_82BA5B98 *elseBlock;
    Block_82BA5B98 *branch;
    Block_82BA5B98 *merge;
    BlockAllocation_82BA5B98 *allocation;
    EmptyBlockAllocation_82BA5B98 *empty;
    Heap_82BA5B98 *heap;
    Inst_82BA5B98 *inst;
    unsigned int index;
    unsigned int offset;
    int component;

    float x;
    float y;

    Context_82BA5B98 *ctx;

    depth = fn_82BA0AC8(self);
    ctx = self->ctx;
    self->usesDepth = 1;
    temp = fn_82BAFE48(self->regs, 0, --ctx->pending);
    ctx = self->ctx;
    test = fn_82BAFE48(self->regs, 0, --ctx->pending);
    offset = 0;
    if (fn_82BC5AC0(self->exitBlock) != 1) {
        fn_82AB15D0(0, format, "exitBlock->NumPredecessors() == 1", file, 0x89d);
    }
    exitBlock = self->exitBlock;
    index = 1;
    item = 0;
    while (Next_82BA5B98(exitBlock->predecessors, index, offset, &item)) {
        predecessor = item;
        index++;
        offset++;
    }

    inst = fn_82BC24F0(0x40, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, depth);
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 2);
        component++;
    } while (component < 4);
    inst->literalSource = 1;
    fn_82BA0C40(self, inst);
    fn_82BC5538(predecessor, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "recip->Validate()", file, 0x8b2);
    }

    inst = fn_82BC24F0(0x24, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, test);
    fn_82BC2958(inst, 2, depth);
    fn_82BC2958(inst, 3, test);
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 0);
        inst->vtbl->SetSrcSwizzle(inst, 2, component, 1);
        inst->vtbl->SetSrcSwizzle(inst, 3, component, 0);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    fn_82BC5538(predecessor, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "cmove->Validate()", file, 0x8c5);
    }

    inst = fn_82BC24F0(0x87, self->ctx);
    fn_82BC2958(inst, 1, test);
    inst->compare = 2;
    heap = self->ctx->heap;
    allocation = fn_82B7BD28(heap, sizeof(*allocation));
    allocation->heap = heap;
    if (&allocation->block != 0) {
        branch = fn_82BC6580(&allocation->block, inst, 0, self->ctx, self);
    } else {
        branch = 0;
    }
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 0);
        component++;
    } while (component < 4);
    fn_82BA0C40(self, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "cmpInst->Validate()", file, 0x8d0);
    }

    thenBlock = branch->thenBlock;
    inst = fn_82BC24F0(0x31, self->ctx);
    fn_82BC2958(inst, 0, test);
    fn_82BC2958(inst, 1, depth);
    inst->literalW = 1;
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "mov->Validate()", file, 0x8da);
    }

    inst = fn_82BC24F0(0x12, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, test);
    inst->literalY = 1;
    fn_82B9D918(self->states, 0, &x, fn_82B7C800, self->ctx);
    fn_82B9D930(self->states, 0, &y, fn_82B7C800, self->ctx);
    fn_82BC34D8(inst, self, 2, x, y, x, y);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "add->Validate()", file, 0x8f3);
    }

    inst = fn_82BC24F0(0x13, self->ctx);
    fn_82BC2958(inst, 0, test);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 1);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 1);
    fn_82BC2958(inst, 1, test);
    inst->literalW = 1;
    fn_82BC34D8(inst, self, 2, lbl_820D78C4, lbl_820D78C4, lbl_820D78C4, lbl_820D78C4);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "mul->Validate()", file, 0x901);
    }

    inst = fn_82BC24F0(0x69, self->ctx);
    fn_82BC2958(inst, 0, temp);
    inst->vtbl->SetDestSwizzle(inst, 0, 0, 4);
    inst->vtbl->SetDestSwizzle(inst, 0, 1, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 2, 0);
    inst->vtbl->SetDestSwizzle(inst, 0, 3, 0);
    fn_82BC2958(inst, 1, test);
    inst->condition = fn_82B7BDF0(self->ctx);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "fetch->Validate()", file, 0x90e);
    }

    inst = fn_82BC24F0(0x4e, self->ctx);
    inst->operand[0] = 2;
    inst->type[0] = 0x1f;
    component = 0;
    do {
        inst->vtbl->SetSrcSwizzle(inst, 1, component, 0);
        component++;
    } while (component < 4);
    fn_82BC2958(inst, 1, temp);
    fn_82BA0C40(self, inst);
    fn_82BC5538(thenBlock, inst);
    if (!fn_82BC2580(inst)) {
        fn_82AB15D0(0, format, "kille->Validate()", file, 0x919);
    }

    heap = self->ctx->heap;
    empty = fn_82B7BD28(heap, sizeof(*empty));
    empty->heap = heap;
    if (empty->block != 0) {
        elseBlock = fn_82BC5758(empty->block, self->ctx);
    } else {
        elseBlock = 0;
    }
    branch->elseBlock = elseBlock;
    fn_82BC5ED8(branch, elseBlock);
    merge = branch->mergeBlock;
    fn_82BC5ED8(thenBlock, merge);
    fn_82BC5ED8(elseBlock, merge);
    fn_82BC6408(predecessor, exitBlock, branch, merge);
    fn_82BA02B0(self, predecessor, branch);
    fn_82BA02B0(self, branch, thenBlock);
    fn_82BA02B0(self, thenBlock, elseBlock);
    fn_82BA02B0(self, elseBlock, merge);
}

extern int fn_82B9A5A8();

void fn_82BA6530(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9A5A8(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        fn_82BA2820((Compiler_82BA2820 *)self);
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x995);
        break;
    }
}

typedef struct Obj_82BA65D8 Obj_82BA65D8;

typedef struct Arr_82BA65D8 {
    int pad0;
    unsigned int count;
    Obj_82BA65D8 **data;
} Arr_82BA65D8;

struct Obj_82BA65D8 {
    void **vt;
    char pad4[0x34];
    Arr_82BA65D8 *arr; /* 0x38 */
    char pad3c[0x48];
    unsigned int mask; /* 0x84 */
};

static __forceinline unsigned char Next_82BA65D8(Arr_82BA65D8 *a, unsigned int j, int k,
                                                 Obj_82BA65D8 **e)
{
    if (j > a->count) {
        return 0;
    }
    *e = a->data[k];
    return 1;
}

void fn_82BA65D8(int param_1)
{
    Obj_82BA65D8 **list = (Obj_82BA65D8 **)fn_82BA4058(param_1);
    unsigned char changed;
    int i;

    do {
        changed = 0;
        for (i = 1; i <= fn_82BBFE28((void *)(param_1 + 0x80)); i++) {
            Obj_82BA65D8 *o = list[i];
            if (((unsigned char (*)(Obj_82BA65D8 *))o->vt[2])(o) == 0) {
                Arr_82BA65D8 *a = o->arr;
                Obj_82BA65D8 *e = 0;
                unsigned int old = o->mask;
                int k = 0;
                unsigned int j = 1;
                while (Next_82BA65D8(a, j, k, &e)) {
                    o->mask = e->mask | o->mask;
                    j++;
                    k++;
                }
                changed = o->mask != old;
            }
        }
    } while (changed);
}

typedef struct Inst_82BA66C0 Inst_82BA66C0;
typedef struct Register_82BA66C0 Register_82BA66C0;
typedef struct Block_82BA66C0 Block_82BA66C0;
typedef struct Heap_82BA66C0 Heap_82BA66C0;
typedef struct RegisterFile_82BA66C0 RegisterFile_82BA66C0;

typedef struct InstVtbl_82BA66C0 {
    void *slots[6];
    unsigned char (*IsFetch)(Inst_82BA66C0 *self);
    unsigned char (*IsMergeable)(Inst_82BA66C0 *self);
} InstVtbl_82BA66C0;

struct Inst_82BA66C0 {
    InstVtbl_82BA66C0 *vtbl;
    char pad04[4];
    Inst_82BA66C0 *next;
    char pad0c[8];
    int count;
    char pad18[4];
    Register_82BA66C0 *dest;
    char pad20[0x34];
    int sourceType;
    char pad58[0x28];
    unsigned int destSwizzle;
    unsigned int sourceSwizzle;
    char pad88[0x28];
    unsigned char grouped;
    char padb1[3];
    Inst_82BA66C0 *extract;
    int extractLength;
    char padbc[0x28];
    unsigned int flags;
    char pade8[0x2d8];
};

struct Block_82BA66C0 {
    char pad00[8];
    Block_82BA66C0 *next;
    char pad0c[0x10];
    Inst_82BA66C0 *insts;
};

typedef struct Context_82BA66C0 {
    char pad00[0x5ac];
    Heap_82BA66C0 *instHeap;
    Heap_82BA66C0 *groupHeap;
} Context_82BA66C0;

typedef struct Compiler_82BA66C0 {
    char pad00[0xc];
    Context_82BA66C0 *ctx;
    char pad10[0x78];
    Block_82BA66C0 *blocks;
    char pad8c[0x20];
    RegisterFile_82BA66C0 *regs;
} Compiler_82BA66C0;

typedef struct FetchGroup FetchGroup;
typedef struct FetchMap FetchMap;

struct FetchMap {
    FetchGroup *group;
    Inst_82BA66C0 *inst;
    int first;
    int length;
    FetchMap *next;
};

struct FetchGroup {
    unsigned int stream;
    int sourceType;
    unsigned int sourceSwizzle;
    Inst_82BA66C0 *firstFetch;
    int count;
    int first;
    int end;
    Inst_82BA66C0 *fetch;
    Inst_82BA66C0 *extract;
    int base;
    int length;
    FetchGroup *next;
};

typedef struct MapAllocation {
    Heap_82BA66C0 *heap;
    FetchMap map;
} MapAllocation;

typedef struct GroupAllocation {
    Heap_82BA66C0 *heap;
    FetchGroup group;
} GroupAllocation;

typedef struct InstAllocation {
    Heap_82BA66C0 *heap;
    Inst_82BA66C0 inst;
} InstAllocation;

extern void fn_82BC3138(Inst_82BA66C0 *inst, unsigned int *stream, int *first, int *length);

extern Inst_82BA66C0 *fn_82BC3B08(Inst_82BA66C0 *inst, int op, Context_82BA66C0 *ctx);

void fn_82BA66C0(Compiler_82BA66C0 *self)
{
    Block_82BA66C0 *block = self->blocks;
    int first;
    int length;
    unsigned int stream;

    for (; (int)block->next != 0; block = block->next) {
        Inst_82BA66C0 *inst;
        FetchGroup *groups = 0;
        FetchMap *maps = 0;

        for (inst = block->insts; (int)inst->next != 0; inst = inst->next) {
            if (inst->flags & 1) {
                int type = inst->sourceType;

                if (inst->vtbl->IsFetch(inst) && inst->vtbl->IsMergeable(inst) &&
                    (type == 0x1e || type == 0xc || type == 0xd || type == 0xe)) {
                    Heap_82BA66C0 *heap = self->ctx->groupHeap;
                    MapAllocation *allocation = fn_82B7BD28(heap, sizeof(*allocation));
                    FetchMap *map = &allocation->map;
                    FetchGroup *group;
                    unsigned int swizzle;
                    unsigned char *grouped = &inst->grouped;

                    allocation->heap = heap;
                    map->next = maps;
                    maps = map;
                    map->inst = inst;
                    *grouped = 1;
                    swizzle = inst->sourceSwizzle;
                    fn_82BC3138(inst, &stream, &first, &length);
                    map->first = first;
                    map->length = length;
                    if (length > 8) {
                        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "num_dwords <= 8", CFG_FILE,
                                    0xce8);
                    }
                    for (group = groups; group != 0; group = group->next) {
                        if (group->stream == stream && group->sourceType == type &&
                            group->sourceSwizzle == swizzle) {
                            break;
                        }
                    }
                    if (group == 0) {
                        GroupAllocation *newGroup;

                        heap = self->ctx->groupHeap;
                        newGroup = fn_82B7BD28(heap, sizeof(*newGroup));
                        newGroup->heap = heap;
                        group = &newGroup->group;
                        group->stream = stream;
                        group->sourceType = type;
                        group->sourceSwizzle = swizzle;
                        group->first = first;
                        {
                            int end = first + length;
                            group->next = groups;
                            group->firstFetch = inst;
                            group->count = 1;
                            group->end = end;
                        }
                        groups = group;
                    } else {
                        if (first < group->first) {
                            group->firstFetch = inst;
                            group->first = first;
                        }
                        if (first + length > group->end) {
                            group->end = first + length;
                        }
                        group->count++;
                    }
                    map->group = group;
                }
            }
        }

        while (groups != 0) {
            FetchGroup *remainingGroups;
            Register_82BA66C0 *temp;

            if (maps == 0) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "vfetch_map_list", CFG_FILE, 0xd14);
            }
            remainingGroups = 0;
            temp = fn_82BAFE48(self->regs, 0x1f, 3);

            while (groups != 0) {
                FetchGroup *group = groups;
                Register_82BA66C0 *dest;
                unsigned int swizzle;
                InstAllocation *allocation;
                Inst_82BA66C0 *extract;
                Heap_82BA66C0 *heap;

                groups = group->next;
                group->next = 0;
                if (group->count <= 0) {
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "vf_grp->num_members > 0", CFG_FILE,
                                0xd1f);
                }
                inst = group->firstFetch;
                group->fetch = inst;
                dest = inst->dest;
                swizzle = inst->destSwizzle;
                fn_82BC2958(inst, 0, temp);
                group->fetch->destSwizzle = lbl_820DEB14;
                fn_82BC0A30(temp, group->fetch);

                heap = self->ctx->instHeap;
                allocation = fn_82B7BD28(heap, sizeof(*allocation));
                allocation->heap = heap;
                if (&allocation->inst != 0) {
                    extract = fn_82BC3B08(&allocation->inst, 0x80, self->ctx);
                } else {
                    extract = 0;
                }
                fn_82BC2958(extract, 0, dest);
                extract->destSwizzle = swizzle;
                fn_82BC2958(extract, 1, temp);
                fn_82BC0A30(dest, extract);
                fn_82BC0A80(temp, 1, extract);
                fn_82BC55C8(block, group->fetch, extract);
                group->fetch->extract = extract;
                group->extract = extract;
                group->length = 0;
                group->base = group->first;
                group->fetch->extractLength = 0;
                {
                    int firstWord = group->first;
                    int lastWord = group->end;
                    if (8 < lastWord - firstWord) {
                        group->next = remainingGroups;
                        group->firstFetch = 0;
                        group->count = 0;
                        group->first = lastWord + 1;
                        group->end = 0;
                        remainingGroups = group;
                    }
                }
            }

            {
                FetchMap *remainingMaps = 0;
                while (maps != 0) {
                    FetchMap *map = maps;
                    FetchGroup *group = map->group;
                    int length;

                    maps = map->next;
                    map->next = 0;
                    length = (map->first - group->base) + map->length;
                    if (map->inst != group->fetch) {
                        if (length <= 8) {
                            if (group->length < length) {
                                group->length = length;
                                group->fetch->extractLength = length;
                            }
                            fn_82BBFDD0(map->inst);
                            fn_82BBFDB0(map->inst, group->extract);
                            fn_82BC3428(map->inst, temp);
                            fn_82BC0A80(temp, map->inst->count, map->inst);
                        } else {
                            if (map->first < group->first) {
                                group->firstFetch = map->inst;
                                group->first = map->first;
                            }
                            if (map->first + map->length > group->end) {
                                group->end = map->first + map->length;
                            }
                            group->count++;
                            map->next = remainingMaps;
                            remainingMaps = map;
                        }
                    } else {
                        if (group->length < length) {
                            group->length = length;
                            group->fetch->extractLength = length;
                        }
                    }
                }
                groups = remainingGroups;
                maps = remainingMaps;
            }
        }
    }
}

extern int fn_82B9ABD0();

void fn_82BA6BC0(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9ABD0(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        fn_82BA4278((Compiler_82BA4278 *)self);
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x41e);
        break;
    }
}

void fn_82BA6C68(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9AAA0(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        fn_82BA4998((XdkCFG *)self);
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x5b9);
        break;
    }
}

extern int fn_82B9ACE0();

void fn_82BA6D10(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9ACE0(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        fn_82BA5480((Compiler_82BA5480 *)self);
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x6cd);
        break;
    }
}

extern int fn_82B9BA20();

void fn_82BA6DB8(int *self)
{
    char *ctx = *(char **)(self + 3);
    Iface *d = *(Iface **)(ctx + 0x5d0);
    int r = fn_82B9BA20(self[4], 0, ((GetStates)d->vt[7])(d), fn_82B7C800, ctx);
    switch (r) {
    case 1:
        fn_82BA5B98((Compiler_82BA5B98 *)self);
        break;
    case 3:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, CFG_FILE, 0x886);
        break;
    }
}

void fn_82BA6E60(int param_1)
{
    fn_82BA65D8(param_1);
    fn_82BA3760((Owner_82BA3760 *)param_1);
    fn_82BA3038(param_1);
    fn_82BA3180((CFG_82BA3180 *)param_1);
    return;
}

typedef struct Elem_82BA6EA8 {
    char pad38[0x38];
    int f38;
    char pad3c[0x14];
    int f50;
    char pad54[0x90];
    unsigned fe4;
} Elem_82BA6EA8;
typedef struct Vec_82BA6EA8 {
    int f0;
    unsigned size;
    Elem_82BA6EA8 **data;
} Vec_82BA6EA8;
typedef struct Obj_82BA6EA8 {
    char pad[0x814];
    Vec_82BA6EA8 *vec;
    char pad818[0x18];
    int f830;
} Obj_82BA6EA8;

void fn_82BA6EA8(Obj_82BA6EA8 *o)
{
    Vec_82BA6EA8 *v;
    Elem_82BA6EA8 *e;
    unsigned i;
    int off;
    unsigned char ok;

    fn_82BA6BC0((int *)o);
    fn_82BA6D10((int *)o);
    fn_82BA6DB8((int *)o);
    fn_82BA4190((int *)o);
    fn_82BA6C68((int *)o);
    v = o->vec;
    e = 0;
    off = 0;
    i = 1;
    for (;;) {
        if (i > v->size) {
            ok = 0;
        } else {
            e = *(Elem_82BA6EA8 **)((char *)v->data + off);
            ok = 1;
        }
        if (!ok)
            break;
        if ((e->fe4 & 1) != 0 && e->f50 == 8 && e->f38 > o->f830) {
            o->f830 = e->f38;
        }
        i++;
        off += 4;
    }
}

typedef struct Options_82BA6F68 {
    char pad000[0x57c];
    int exportMode; /* 0x57c */
    char pad580[0x7ec - 0x580];
    unsigned char validate; /* 0x7ec */
    char pad7ed[0x858 - 0x7ed];
    unsigned int flags; /* 0x858 */
} Options_82BA6F68;

typedef struct Cfg_82BA6F68 {
    char pad000[0xc];
    Options_82BA6F68 *options; /* 0x0c */
    char pad010[0x6c - 0x10];
    void *colorExportInstruction; /* 0x6c */
    void *depthExportInstruction; /* 0x70 */
    char pad074[0x828 - 0x74];
    int exportMode; /* 0x828 */
    char pad82c[0x860 - 0x82c];
    unsigned char compiled; /* 0x860 */
    char pad861[0x86c - 0x861];
    int normalizedSwizzles; /* 0x86c */
} Cfg_82BA6F68;

extern void fn_82BA02A8(void *log, const char *format, ...);

extern void fn_82BC7030(Cfg_82BA6F68 *self);
extern void fn_82BC9680(void);
extern void fn_82BCFC38(Cfg_82BA6F68 *self);

void fn_82BA6F68(Cfg_82BA6F68 *self, Program_82BA2600 *arg)
{
    fn_82BC9680();
    if (self->compiled) {
        if (self->options->validate)
            fn_82BA2EC0((Compiler_82BA2EC0 *)self);
        fn_82BA47F0((Cfg_82BA47F0 *)self);
        fn_82BA48F0((int *)self);
        fn_82BA20F0((Compiler_82BA20F0 *)self);
        fn_82BA2408((Compiler_82BA2408 *)self);
        if ((unsigned char)((self->options->flags >> 15) & 1))
            fn_82BA66C0((Compiler_82BA66C0 *)self);
        self->exportMode = self->options->exportMode;
        fn_82BA2600((Compiler_82BA2600 *)self, arg);
    } else {
        if (self->colorExportInstruction == 0 && self->depthExportInstruction == 0)
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                        "color_export_instruction != 0 || depth_export_instruction != 0", CFG_FILE,
                        0x214);
        fn_82BA40E8((int *)self);
        fn_82BA6EA8((Obj_82BA6EA8 *)self);
        fn_82BA1C20((Compiler_82BA1C20 *)self);
        fn_82BA6530((int *)self);
    }
    fn_82BC7030(self);
    fn_82BA0750((int)self);
    fn_82BCFC38(self);
    if (self->normalizedSwizzles != 0)
        fn_82BA02A8(self->options, "Optimization : Swizzles normalized on %d instructions\n",
                    self->normalizedSwizzles);
}
