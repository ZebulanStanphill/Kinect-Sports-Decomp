typedef struct Operand_829579B8 {
    int pad[3];
    unsigned index, component;
} Operand_829579B8;

typedef struct Instr_829579B8 {
    unsigned opcode;
    int pad[2];
    unsigned count;
    int *outputs;
    int pad14[4];
    unsigned mark;
} Instr_829579B8;

typedef struct Pass_829579B8 {
    int pad[5];
    unsigned *map;
} Pass_829579B8;

typedef struct Compiler_829579B8 {
    int pad[3];
    unsigned count;
    int pad10;
    Operand_829579B8 **operands;
    Instr_829579B8 **instrs;
    int pad1c[20];
    unsigned high : 29;
    int noPass : 1;
    unsigned low : 2;
} Compiler_829579B8;

extern int fn_829636A8(Instr_829579B8 *);
extern int fn_8294B508(Compiler_829579B8 *, Instr_829579B8 **, Instr_829579B8 *, int);
extern int fn_82951FC8(Compiler_829579B8 *, int, int);
extern int fn_8297AE90(Compiler_829579B8 *, Pass_829579B8 *, int);
extern void *memcpy(void *, const void *, unsigned);

int fn_829579B8(Compiler_829579B8 *ctx, Pass_829579B8 *pass, Instr_829579B8 **saved, Instr_829579B8 **copy,
                unsigned index, int other, int w)
{
    Instr_829579B8 *instr;
    unsigned i;
    int hr = 1;
    if (!index)
        return 1;
    instr = ctx->instrs[index - 1];
    if (fn_829636A8(instr) || (instr->opcode & 0xf0000000) == 0x60000000 ||
        (instr->opcode & 0xfff00000) == 0x11000000)
        return 1;
    for (i = index - 1; (int)i >= 0; --i) {
        unsigned j;
        int hasOther, hasW;
        instr = ctx->instrs[i];
        if (instr->mark == index || !(instr->opcode & 0xfff00000))
            continue;
        if ((instr->opcode & 0xf0000000) == 0x60000000 || (instr->opcode & 0xfff00000) == 0x11000000)
            break;
        fn_8294B508(ctx, copy, instr, index);
        hasOther = 0;
        hasW = 0;
        if ((instr->opcode & 0xfff00000) == 0x50000000)
            hasOther = 1;
        for (j = 0; j < instr->count; ++j) {
            Operand_829579B8 *op = ctx->operands[instr->outputs[j]];
            unsigned component;
            if (!ctx->noPass)
                component = pass->map[op->index * 4 + op->component];
            else
                component = op->component;
            if (component == 3)
                hasW = 1;
            else
                hasOther = 1;
        }
        if (hasOther == other || hasW == w)
            continue;
        hr = fn_82951FC8(ctx, index - 1, i);
        if (hr < 0)
            break;
        if (ctx->noPass) {
            hr = 0;
            break;
        }
        if (fn_8297AE90(ctx, pass, 0) >= 0) {
            for (j = 0; j < instr->count; ++j) {
                Operand_829579B8 *op = ctx->operands[instr->outputs[j]];
                if (pass->map[op->index * 4 + op->component] == 3)
                    hasW = 1;
                else
                    hasOther = 1;
            }
            if (hasOther != other && hasW != w) {
                hr = 0;
                break;
            }
            memcpy(ctx->instrs, saved, ctx->count * sizeof(*saved));
        } else {
            memcpy(ctx->instrs, saved, ctx->count * sizeof(*saved));
        }
    }
    return hr;
}
