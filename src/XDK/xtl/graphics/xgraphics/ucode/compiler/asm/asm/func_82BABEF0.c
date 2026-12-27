#include "xdk/ucode_ir.h"

#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
#define ASSERT_FAIL(expr, line) fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr, ASM_FILE, line)

extern int fn_82AB15D0(int level, const char *fmt, ...);

typedef struct Code_82BABEF0 {
    unsigned int control, swizzle;
    unsigned int sources : 3, vectorOp : 5, operands : 24;
} Code_82BABEF0;

typedef struct OpInfo_82BABEF0 {
    unsigned int unused : 28, alu : 1, scalar : 1, vector : 1, bit0 : 1;
    char pad04[0x30];
} OpInfo_82BABEF0;

typedef struct Assembler_82BABEF0 {
    XdkIRContext *ctx;
    Code_82BABEF0 *base;
    char pad08[8];
    Code_82BABEF0 *code;
    char pad14[0x28];
    int numInst, fetchCount, packedCount, aluCount;
    char pad4c[8];
    int redundantMoves, deadCount;
    char pad5c[0x20];
    unsigned char allocatedPosition, allocatedExport;
    char pad7e[0xe];
    XdkCFG *cfg;
} Assembler_82BABEF0;

typedef struct InstVtbl_82BABEF0 {
    void *slots[3];
    void (*emit)(XdkIRInst *, Assembler_82BABEF0 *, Code_82BABEF0 *, XdkIRContext *);
    void (*finish)(XdkIRInst *, Assembler_82BABEF0 *, Code_82BABEF0 *, XdkIRContext *);
    void *slot14;
    unsigned char (*isFetch)(XdkIRInst *);
    unsigned char (*isTexture)(XdkIRInst *);
    void *slots20[5];
    unsigned char (*isPseudo)(XdkIRInst *);
    unsigned char (*isAlloc)(XdkIRInst *);
} InstVtbl_82BABEF0;

#define VT(inst) ((InstVtbl_82BABEF0 *)(inst)->vt)

extern unsigned int lbl_820E2FB8[];
extern OpInfo_82BABEF0 lbl_8316FF50[];
extern void fn_82BA8BE0(Assembler_82BABEF0 *, unsigned int, unsigned int, int, int);
extern void fn_82BA8CB8(Assembler_82BABEF0 *, int, int);
extern int fn_82BA8E18(XdkIRInst *);
extern unsigned char fn_82BA9118(XdkIRInst *);
extern void fn_82BA98E0(Assembler_82BABEF0 *, XdkIRInst *, XdkIRInst **);
extern unsigned char fn_82BAA230(Assembler_82BABEF0 *, int);
extern XdkIRInst *fn_82BAA2E0(Assembler_82BABEF0 *, XdkIRInst *);
extern int fn_82BAB540(XdkIRInst *, XdkCFG *);
extern unsigned char fn_82BABDA0(XdkIRInst *);

static __forceinline unsigned char IsAlu(XdkIRInst *inst)
{
    return (unsigned char)lbl_8316FF50[inst->opcode].alu;
}

static __forceinline unsigned char IsVector(XdkIRInst *inst)
{
    return (unsigned char)lbl_8316FF50[inst->opcode].vector;
}

static __forceinline unsigned char IsScalar(XdkIRInst *inst)
{
    return (unsigned char)lbl_8316FF50[inst->opcode].scalar;
}

static __forceinline unsigned char Flag(XdkIRInst *inst, int bit)
{
    return (unsigned char)((inst->flags >> bit) & 1);
}

static __forceinline void Flush(Assembler_82BABEF0 *self, unsigned int sequence, unsigned int texture,
                                int count)
{
    fn_82BA8BE0(self, sequence, texture, self->code - self->base - count, count);
}

static __forceinline void AllocateExport(Assembler_82BABEF0 *self, XdkIRInst *inst, int kind)
{
    if (!self->ctx->cfg->word824 && !self->allocatedPosition) {
        fn_82BA8CB8(self, 0, 2);
        self->allocatedPosition = 1;
    }
    fn_82BA8CB8(self, inst->info.word00, kind);
    self->allocatedExport = 1;
}

static __forceinline void InitCode(Code_82BABEF0 *code)
{
    code->control = (code->control & 0x030fc07f) | 0xc8000000;
    code->sources = 7;
    code->vectorOp = lbl_820E2FB8[0x17];
    code->control &= ~0xf803f;
}

enum { ALU_SLOT = 0, FETCH_SLOT = 1 };

void fn_82BABEF0(Assembler_82BABEF0 *self, XdkIRInst *list, unsigned char yield)
{
    unsigned int sequence = 0;
    unsigned int texture = 0;
    unsigned char pending = 0;
    int count = 0;
    unsigned char vector = 0, scalar = 0;
    XdkIRInst *inst;

    for (inst = list->next; (int)inst->next; inst = inst->next) {
        if (!Flag(inst, 0))
            continue;
        if (inst->opcode == 0x32)
            inst = fn_82BAA2E0(self, inst);
        if (VT(inst)->isPseudo(inst)) {
            if (VT(inst)->isAlloc(inst)) {
                yield = 0;
                if (pending) {
                    Flush(self, sequence, texture, count);
                    count = 0;
                    sequence = 0;
                    texture = 0;
                    pending = 0;
                }
                if (inst->opcode == 0x8e) {
                    AllocateExport(self, inst, 1);
                } else if (inst->opcode == 0x8f) {
                    AllocateExport(self, inst, 3);
                } else if (inst->opcode == 0x90 || inst->opcode == 0x91) {
                    fn_82BA8CB8(self, inst->info.word00, 2);
                    self->allocatedPosition = 1;
                }
            }
            if (Flag(inst, 12))
                ASSERT_FAIL("!inst->GetFlag( IRInst::yield_is_needed )", 0x5ba);
        } else {
            if (fn_82BABDA0(inst)) {
                ++self->redundantMoves;
                if (!IsScalar(inst) || !vector) {
                    inst->vt->remove(inst);
                    continue;
                }
            }
            if (fn_82BA9118(inst))
                ++self->deadCount;
            if (self->numInst == 0 && VT(inst)->isFetch(inst))
                *(int *)self->cfg->pad82c = 1;
            if (Flag(inst, 1) && fn_82BAA230(self, inst->type[0])) {
                if (pending) {
                    Flush(self, sequence, texture, count);
                    count = 0;
                    sequence = 0;
                    texture = 0;
                    pending = 0;
                }
                fn_82BA8CB8(self, fn_82BAB540(inst, self->cfg), fn_82BA8E18(inst));
            }
            pending = 1;
            if (!vector && !scalar)
                InitCode(self->code);
            if (!self->cfg->flag00)
                fn_82BA98E0(self, list, &inst);
            VT(inst)->emit(inst, self, self->code, self->ctx);
            if (VT(inst)->isFetch(inst)) {
                sequence |= FETCH_SLOT << (count * 2);
                if (VT(inst)->isTexture(inst))
                    texture |= (unsigned char)inst->info.pad08[0] << count;
                if (scalar || vector)
                    ASSERT_FAIL("scalar_in_use == false && vector_in_use == false", 0x60f);
                vector = 1;
                scalar = 1;
                ++self->fetchCount;
            } else {
                if (IsScalar(inst)) {
                    if (scalar) {
                        ASSERT_FAIL("scalar_in_use == false", 0x616);
                        scalar = 1;
                    } else {
                        scalar = 1;
                    }
                } else {
                    if (vector)
                        ASSERT_FAIL("vector_in_use == false", 0x619);
                    vector = 1;
                }
                sequence |= ALU_SLOT << (count * 2);
            }
            if (Flag(inst, 12) || yield) {
                sequence |= 1 << (count * 2 + 1);
                yield = 0;
            }
        }
        if (!Flag(inst, 2) && (vector || scalar)) {
            ++self->code;
            ++count;
            ++self->numInst;
            if (IsAlu(inst) && (IsVector(inst) || IsScalar(inst))) {
                ++self->aluCount;
                if (vector && scalar)
                    ++self->packedCount;
            }
            if (self->numInst > self->ctx->nextInstId * 3)
                ASSERT_FAIL("num_sp_inst <= ((4*(context->inst_ct)) - (context->inst_ct))", 0x632);
            vector = 0;
            scalar = 0;
        }
        if ((Flag(inst, 8) && count > 0) || count == 6) {
            Flush(self, sequence, texture, count);
            count = 0;
            sequence = 0;
            texture = 0;
            pending = 0;
        }
        VT(inst)->finish(inst, self, self->code, self->ctx);
    }
    if (pending && count > 0)
        Flush(self, sequence, texture, count);
}
