#include "xdk/ucode_ir.h"

typedef struct Instr {
    XdkUcodeUse *uses, *users;

    union {
        XdkUcodeInstrFlags flags;
        unsigned bits;
    };

    unsigned pad : 16, mask : 16;
    char pad10[0x14];
    XdkUcodeLinks links;
    XdkUcodeUse *arg;
} Instr;

typedef struct Semantic {
    const char *name;
    unsigned pad : 12, implicit : 1, pad14 : 5, modifier : 1, mask : 4, index : 4, usage : 5;
    Instr *value;
} Semantic;

typedef struct Block {
    char pad[16];
    XdkUcodeLinks inputs, moves;
} Block;

typedef struct Info {
    char pad[28];
    int used;
} Info;

typedef struct Compiler {
    void *vt;
    unsigned block;
    char pad08[0x30];
    Info *info;
    char pad3c[0x158 - 0x3c];
    Semantic entries[16];
    unsigned count;
} Compiler;

typedef struct Tail {
    unsigned flags;
    char pad[11];
    unsigned char semantic;
    int word;
} Tail;

extern unsigned fn_82ABDD90(Compiler *, unsigned, unsigned, unsigned);
extern Instr *fn_82AC6560(Compiler *, unsigned, int);
extern void fn_82B83B68(Instr *, Compiler *, Block *, unsigned, unsigned, unsigned);
extern XdkUcodeUse *fn_82AD17B0(Compiler *, Instr *);
extern XdkUcodeUse *fn_82AD1978(Instr *, XdkUcodeUse *);
extern unsigned char fn_82B82378(Instr *, unsigned, double, double, Compiler *);
__declspec(noreturn) extern void fn_82AA66A8(Compiler *, int, ...);
extern const double lbl_82005710, lbl_820153F0;

static __forceinline Block *block(Compiler *ctx)
{
    return (Block *)((ctx->block & 1) ? 0 : ctx->block);
}

static __forceinline void insert(XdkUcodeLinks *head, Instr *inst)
{
    XdkUcodeLinks *link = &((Instr *)((unsigned)inst & ~1u))->links;
    link->next = head->next;
    *(unsigned *)(head->next & ~1u) = (unsigned)link - 0x24;
    link->prev = ((unsigned)head - 0x24) | 1;
    head->next = (unsigned)&link->prev;
}

static __forceinline Instr *make(Compiler *ctx, unsigned opcode, unsigned operands, unsigned count)
{

    Instr *inst = fn_82AC6560(ctx, fn_82ABDD90(ctx, opcode, operands, count), 0x23);
    fn_82B83B68(inst, ctx, block(ctx), opcode, operands, count);
    return inst;
}

static __forceinline void addMask(Instr *inst, unsigned mask)
{
    if ((inst->mask & mask) != mask)
        inst->mask |= mask;
}

Instr *fn_82B84820(Compiler *ctx, Semantic entry, unsigned size)
{
    unsigned usage = entry.usage, index = entry.index;
    unsigned kind = usage, count = size;
    unsigned char implicit = 0;
    unsigned i;
    Instr *input = 0, *result;
    if (kind != 16 && kind != 14 && kind != 15 && kind != 18) {
        kind = 16;
        count = 1;
        implicit = 1;
    }
    if (count > 4)
        fn_82AA66A8(ctx, 4801);
    for (i = 0; i < ctx->count; i++) {
        if (kind == ctx->entries[i].usage) {
            input = ctx->entries[i].value;
            if (ctx->entries[i].implicit && count > input->flags.extraCount) {
                input->flags.extraCount = count;
                ctx->entries[i].implicit = 0;
            }
            break;
        }
    }
    if (!input) {
        input = fn_82AC6560(ctx, fn_82ABDD90(ctx, 0x71, 0, count), 0x23);
        fn_82B83B68(input, ctx, block(ctx), 0x71, 0, count);
        input->bits |= 0x800000;
        insert(&block(ctx)->inputs, input);
        input->bits |= 0x8000000;
        addMask(input, 0x8888);
        if (ctx->count == 16)
            fn_82AA66A8(ctx, 4800);
        if (kind == usage && index)
            fn_82AA66A8(ctx, 4800);
        ctx->entries[ctx->count].value = input;
        ctx->entries[ctx->count].usage = kind;
        ctx->entries[ctx->count].index = 0;
        ctx->entries[ctx->count].mask = (1u << count) - 1;
        ctx->entries[ctx->count].modifier = entry.modifier;
        ctx->entries[ctx->count].implicit = implicit;
        {
            Semantic *dest = &ctx->entries[ctx->count];
            dest->name = kind == 16 ? "INDEX" : entry.name;
        }
        ctx->count++;
    }
    if (!implicit) {
        result = input;
        if (ctx->info)
            ctx->info->used = 1;
    } else {
        unsigned bytes;
        Tail *tail;
        result = make(ctx, 0x60, 1, size);
        bytes = fn_82ABDD90(ctx, result->flags.opcode, result->flags.operandCount, result->flags.extraCount);
        tail = (Tail *)((char *)result - 20 + bytes);
        tail->flags |= 0x80000;
        tail->semantic = (usage << 4) | (index & 15);
        result->arg = fn_82AD1978(result, fn_82AD17B0(ctx, input));
        insert(&block(ctx)->moves, result);
    }
    switch (usage) {
    case 14:
        addMask(result, 0xaaaa);
        fn_82B82378(result, 0, lbl_82005710, 1.0, ctx);
        break;
    case 15:
        addMask(result, 0xeeee);
        fn_82B82378(result, 0, lbl_82005710, lbl_820153F0, ctx);
        break;
    case 18:
        addMask(result, 0xeeee);
        break;
    }
    return result;
}
