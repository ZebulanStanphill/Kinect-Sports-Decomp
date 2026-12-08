typedef struct Object_82BC8C78 Object_82BC8C78;

typedef struct ObjectVtbl_82BC8C78 {
    void *slots[7];
    int (*GetTarget)(Object_82BC8C78 *self);
} ObjectVtbl_82BC8C78;

struct Object_82BC8C78 {
    ObjectVtbl_82BC8C78 *vtbl;
};

typedef struct Context_82BC8C78 {
    char pad0[0x568];
    int table;
    char pad56C[0x5d0 - 0x56c];
    Object_82BC8C78 *target;
    char pad5D4[0x5e4 - 0x5d4];
    int nextTemp;
    char pad5E8[0x600 - 0x5e8];
    int constants;
} Context_82BC8C78;

typedef struct Reg_82BC8C78 {
    char pad0[0x1d];
    unsigned char ready;
} Reg_82BC8C78;

typedef struct Instr_82BC8C78 {
    char pad0[0x1c];
    Reg_82BC8C78 *result;
    char pad20[0x38 - 0x20];
    int dst0;
    int dst1;
    char pad40[0x50 - 0x40];
    int mask0;
    int mask1;
    char pad58[0x80 - 0x58];
    unsigned int swizzle;
    unsigned int srcSwizzle;
} Instr_82BC8C78;

typedef struct RegType_82BC8C78 {
    int pad0;
    int type;
} RegType_82BC8C78;

typedef struct Expander_82BC8C78 {
    char pad0[0xc];
    Context_82BC8C78 *ctx;
    int state;
    char pad14[0x5c - 0x14];
    RegType_82BC8C78 *regTypes;
    char pad60[0xac - 0x60];
    int regs;
    char padB0[0x838 - 0xb0];
    int minReg;
    int maxReg;
} Expander_82BC8C78;

typedef struct ConstInfo_82BC8C78 {
    const char *swizzle;
    int pad4;
} ConstInfo_82BC8C78;

typedef union Swizzle_82BC8C78 {
    unsigned int value;
    unsigned char lane[4];
} Swizzle_82BC8C78;

extern unsigned int lbl_820E4F24;
extern unsigned int lbl_820E4F48;
extern void fn_82B7C800(void);

extern void fn_82AB15D0(int obj, const char *fmt, const char *expr, const char *file, int line);
extern Reg_82BC8C78 *fn_82BAFE48(int regs, int type, int index);
extern int fn_82B9D5A8(int state, int index, int *count, int table, void (*cb)(void),
                       Context_82BC8C78 *ctx);
extern int fn_82B9CA30(int state, int index, int target, void (*cb)(void), Context_82BC8C78 *ctx);
extern int fn_82B9E420(int state, int index, float *scale, void (*cb)(void), Context_82BC8C78 *ctx);
extern Instr_82BC8C78 *fn_82BC24F0(int opcode, Context_82BC8C78 *ctx);
extern void fn_82BC2958(Instr_82BC8C78 *instr, int slot, Reg_82BC8C78 *reg);
extern void fn_82BC34D8(Instr_82BC8C78 *instr, Expander_82BC8C78 *self, int count, float x, float y,
                        float z, float w);
extern void fn_82BA0C40(Expander_82BC8C78 *self, Instr_82BC8C78 *instr);
extern void fn_82BC5538(void *list, Instr_82BC8C78 *instr);
extern unsigned char fn_82BC2580(Instr_82BC8C78 *instr);
extern Instr_82BC8C78 *fn_82BC4A68(int opcode, Context_82BC8C78 *ctx, int index, int i);
extern void fn_82BC6E18(Expander_82BC8C78 *self, Swizzle_82BC8C78 *swizzle, unsigned int *operand,
                        int number, Instr_82BC8C78 *instr);
extern int fn_82B9D1D8(int constants, int index, int i, ConstInfo_82BC8C78 *info, int table,
                       void (*cb)(void), Context_82BC8C78 *ctx);
extern unsigned int fn_82BC6820(char c);

#define FILE_82BC8C78                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\ir\\expansion.cpp"

void fn_82BC8C78(Expander_82BC8C78 *self, int index, unsigned int *dst, unsigned int swizzle,
                 void *list, unsigned char useConstant, unsigned int *src)
{
    int status;
    int count;
    float scale;
    ConstInfo_82BC8C78 info;
    unsigned char map[4];
    Swizzle_82BC8C78 swz;
    Reg_82BC8C78 *dstReg;
    Reg_82BC8C78 *srcReg;
    Instr_82BC8C78 *instr;
    int reg = (short)*dst;
    int type = self->regTypes[(*dst >> 16) & 0x3f].type;
    int i;
    int j;

    if (type == 0x19) {
        self->minReg = self->minReg < reg ? self->minReg : reg;
        self->maxReg = self->maxReg > reg ? self->maxReg : reg + 1;
    }
    dstReg = fn_82BAFE48(self->regs, type, reg);
    if (useConstant) {
        srcReg = fn_82BAFE48(self->regs, 0x1e, 0);
    } else {
        srcReg = fn_82BAFE48(self->regs, self->regTypes[(*src >> 16) & 0x3f].type, (short)*src);
    }
    status = fn_82B9D5A8(self->state, index, &count, self->ctx->table, fn_82B7C800, self->ctx);
    if (status != 1) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "status == SSM_CWR_TRUE", FILE_82BC8C78, 0x435);
    }
    if (index != -1) {
        Context_82BC8C78 *ctx = self->ctx;
        if (fn_82B9CA30(self->state, index, ctx->target->vtbl->GetTarget(ctx->target), fn_82B7C800,
                        ctx) == 1) {
            Instr_82BC8C78 *mul;
            Instr_82BC8C78 *floor;
            int temp;
            float inv;

            fn_82B9E420(self->state, index, &scale, fn_82B7C800, self->ctx);
            mul = fn_82BC24F0(0x13, self->ctx);
            temp = --self->ctx->nextTemp;
            mul->dst0 = temp;
            mul->mask0 = 0;
            fn_82BC2958(mul, 1, srcReg);
            inv = 1.0f / scale;
            fn_82BC34D8(mul, self, 2, inv, inv, inv, inv);
            fn_82BA0C40(self, mul);
            fn_82BC5538(list, mul);
            if (!fn_82BC2580(mul)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mul->Validate()", FILE_82BC8C78,
                            0x44e);
            }
            floor = fn_82BC24F0(0x15, self->ctx);
            floor->dst0 = temp;
            floor->mask0 = 0;
            floor->dst1 = temp;
            floor->mask1 = 0;
            fn_82BA0C40(self, floor);
            fn_82BC5538(list, floor);
            if (!fn_82BC2580(floor)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "floor->Validate()", FILE_82BC8C78,
                            0x459);
            }
            srcReg = floor->result;
        }
    }
    for (i = 0; i < count; i++) {
        Context_82BC8C78 *ctx;
        instr = fn_82BC4A68(0x68, self->ctx, index, i);
        fn_82BC2958(instr, 0, dstReg);
        fn_82BC2958(instr, 1, srcReg);
        if (!useConstant) {
            swz.value = lbl_820E4F24;
            fn_82BC6E18(self, &swz, src, 1, instr);
        } else {
            instr->srcSwizzle = lbl_820E4F48;
        }
        ctx = self->ctx;
        status = fn_82B9D1D8(ctx->constants, index, i, &info, ctx->table, fn_82B7C800, ctx);
        if (status != 1) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "status == SSM_CWR_TRUE", FILE_82BC8C78,
                        0x47a);
        }
        swz.value = swizzle;
        for (j = 0; j < 4; j++) {
            map[j] = fn_82BC6820(info.swizzle[j]);
        }
        for (j = 0; j < 4; j++) {
            unsigned char lane = swz.lane[j];
            if (lane >= 4 && lane <= 7) {
                lane = map[lane - 4];
                if (lane < 4 || lane > 7) {
                    lane = map[j];
                }
                swz.lane[j] = lane;
            }
        }
        instr->swizzle = swz.value;
        fn_82BA0C40(self, instr);
        fn_82BC5538(list, instr);
    }
    srcReg->ready = 1;
}
