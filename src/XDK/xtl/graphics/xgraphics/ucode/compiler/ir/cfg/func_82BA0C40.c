#include <stddef.h>

typedef struct Inst Inst;
typedef struct Compiler Compiler;
typedef struct Register Register;
typedef struct RegisterFile RegisterFile;
typedef struct Block Block;

typedef struct Context {
    char pad00[0x5e4];
    int pending;
} Context;

typedef struct InstVtbl {
    void *slots[22];
    void (*SetSrcSwizzle)(Inst *self, int operand, int component, int select);
} InstVtbl;

typedef union Swizzle {
    unsigned int packed;
    unsigned char component[4];
} Swizzle;

struct Inst {
    InstVtbl *vtbl;
    char pad04[0xc];
    int destCount;
    int count;
    int op;
    char pad1c[0x1c];
    int operand[6];
    int type[12];
    Swizzle swizzle[16];
};

typedef struct RegisterVtbl {
    void *slots[7];
    Register *(*Create)(Register *self, unsigned int swizzle, Compiler *compiler, Context *ctx);
    Register *(*Resolve)(Register *self, unsigned int swizzle, Compiler *compiler);
} RegisterVtbl;

struct Register {
    RegisterVtbl *vtbl;
    char pad04[0x1c];
    int kind;
};

struct Compiler {
    char pad00[0xc];
    Context *ctx;
    char pad10[0x94];
    Block *entryBlock;
    Block *exitBlock;
    RegisterFile *regs;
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

extern const unsigned int lbl_820DEB14[2];
extern const unsigned int lbl_820DEB28;
extern const OpInfo lbl_8316FF50[];
extern void fn_82AB15D0(int level, const char *format, ...);
extern Register *fn_82BAF508(RegisterFile *regs, Inst *inst, int operand);
extern Register *fn_82BAF560(RegisterFile *regs, int type, int operand);
extern Register *fn_82BA0AC8(Compiler *self);
extern void fn_82BC0A30(Register *reg, Inst *inst);
extern void fn_82BC0A80(Register *reg, int operand, Inst *inst);
extern Inst *fn_82BC24F0(int op, Context *ctx);
extern unsigned char fn_82BC2580(Inst *inst);
extern void fn_82BC2958(Inst *inst, int operand, Register *value);
extern void fn_82BC5538(Block *block, Inst *inst);

void fn_82BA0C40(Compiler *self, Inst *inst)
{
    const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                       "\\compiler\\ir\\cfg.cpp";
    const char *format = "Assertion failed: %s (%s:%u)";

    enum {
        SwizzleOffset = offsetof(Inst, swizzle) - offsetof(Inst, type)
    };

    Register *reg;
    int i;

    if (inst->destCount != 0) {
        Register *entry = fn_82BAF508(self->regs, inst, 0);
        if (entry == 0) {
            RegisterVtbl *vtbl;
            unsigned int swizzle;
            Context *ctx;

            entry = fn_82BAF560(self->regs, inst->type[0], inst->operand[0]);
            vtbl = entry->vtbl;
            swizzle = inst->swizzle[0].packed;
            ctx = self->ctx;
            reg = vtbl->Create(entry, swizzle, self, ctx);
        } else {
            reg = entry->vtbl->Resolve(entry, inst->swizzle[0].packed, self);
        }
        if (reg == 0) {
            fn_82AB15D0(0, format, "vReg", file, 0x289);
        }
        fn_82BC0A30(reg, inst);
        fn_82BC2958(inst, 0, reg);
    }

    i = 1;
    if (i <= inst->count) {
        const char *check = "mov->Validate()";
        unsigned char *lane = (unsigned char *)inst + offsetof(Inst, type) + sizeof(inst->type[0]);
        int line;

        do {
            Register *entry;
            Register *depth;
            Inst *mov;
            int *type = (int *)lane;
            int *number = (int *)(lane - (offsetof(Inst, type) - offsetof(Inst, operand)));
            int kind = *type;
            int operand;
            unsigned char *destMask;
            const OpInfo *opInfo;

            if (kind == 0x1a || kind == 0x1b) {
                Context *ctx = self->ctx;
                *number = --ctx->pending;
                *type = kind;
            }
            entry = fn_82BAF508(self->regs, inst, i);
            if (entry == 0) {
                operand = *number;
                entry = fn_82BAF560(self->regs, *type, operand);
                reg = entry->vtbl->Create(entry, lbl_820DEB14[1], self, self->ctx);
            } else {
                reg = entry->vtbl->Resolve(entry, lbl_820DEB14[1], self);
            }
            fn_82BC0A80(reg, i, inst);
            fn_82BC2958(inst, i, reg);
            if (reg->kind == 0x1a) {
                depth = fn_82BA0AC8(self);
                mov = fn_82BC24F0(0x3e, self->ctx);
                self->usesDepth = 1;
                fn_82BC2958(mov, 0, reg);
                fn_82BC2958(mov, 1, depth);
                mov->swizzle[1].packed = lbl_820DEB28;
                fn_82BA0C40(self, mov);
                fn_82BC5538(self->entryBlock, mov);
                if (!fn_82BC2580(mov)) {
                    line = 0x2c0;
                    goto reportInvalid;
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
                    line = 0x2ce;
                reportInvalid:
                    fn_82AB15D0(0, format, check, file, line);
                }
            }
            opInfo = &lbl_8316FF50[inst->op];
            if ((unsigned char)opInfo->arbitrarySwizzle == 0 && (unsigned char)opInfo->usesDestMask != 0 &&
                reg->kind != 0xb) {
                destMask = inst->swizzle[0].component;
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
