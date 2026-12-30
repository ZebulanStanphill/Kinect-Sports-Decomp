#include "xdk/ucode_ir.h"

typedef struct Ref_82B4F350 {
    void *target;
    unsigned int bits;
} Ref_82B4F350;

typedef union EntryInfo_82B4F350 {
    unsigned int raw;

    struct {
        unsigned int pad31 : 15;
        unsigned int flag16 : 1;
        unsigned int idx : 14;
        unsigned int kind : 2;
    } bits;
} EntryInfo_82B4F350;

typedef struct Entry_82B4F350 {
    void *target;
    EntryInfo_82B4F350 info;
} Entry_82B4F350;

typedef struct Chunk_82B4F350 {
    unsigned int unk0;
    unsigned int next;
    unsigned int count;
    unsigned int unkC;
    Entry_82B4F350 entries[1];
} Chunk_82B4F350;

typedef struct Iter_82B4F350 {
    void *list;
    Chunk_82B4F350 *chunk;
    unsigned int index;
} Iter_82B4F350;

typedef union MetaData_82B4F350 {
    unsigned int raw;

    struct {
        unsigned int top : 4;
        unsigned int stride : 14;
        unsigned int count : 14;
    } bits;
} MetaData_82B4F350;

typedef struct Meta_82B4F350 {
    unsigned int pad0;
    struct Meta_82B4F350 *next;
    MetaData_82B4F350 data;
} Meta_82B4F350;

typedef union UseFlags_82B4F350 {
    unsigned int raw;

    struct {
        unsigned int pad31 : 4;
        unsigned int kind : 3;
        unsigned int pad24 : 12;
        unsigned int swizzle : 8;
        unsigned int modifiers : 5;
    } bits;
} UseFlags_82B4F350;

typedef struct Use_82B4F350 {
    UseFlags_82B4F350 flags;
    struct Use_82B4F350 *next;
    struct Use_82B4F350 *nextUser;
    struct Inst_82B4F350 *value;
    struct Inst_82B4F350 *user;
} Use_82B4F350;

typedef union InstFlags_82B4F350 {
    unsigned int raw;

    struct {
        unsigned int pad31 : 10;
        unsigned int operandCount : 3;
        unsigned int pad18 : 2;
        unsigned int extraCount : 3;
        unsigned int opcode : 7;
        unsigned int pad6 : 7;
    } bits;
} InstFlags_82B4F350;

typedef struct Inst_82B4F350 {
    Use_82B4F350 *uses;
    Use_82B4F350 *users;
    InstFlags_82B4F350 flags;
    unsigned int pad0c;
    Meta_82B4F350 *meta;
    unsigned int pad14[2];
    void *block;
    void *nextFree;
    unsigned int nextLink;
    unsigned int prevLink;
    Use_82B4F350 *args[2];
} Inst_82B4F350;

typedef struct Block_82B4F350 {
    char pad00[0x10];
    unsigned int head10;
    unsigned int pad14;
    unsigned int head18;
} Block_82B4F350;

typedef struct Ctx_82B4F350 {
    char pad00[0x234];
    Block_82B4F350 *block;
} Ctx_82B4F350;

__declspec(noreturn) extern void fn_82AA66A8(Ctx_82B4F350 *ctx, int code, ...);
extern int fn_82ABDD90(Ctx_82B4F350 *ctx, unsigned int opcode, unsigned int opCount, unsigned int extraCount);
extern Meta_82B4F350 *fn_82AC6560(Ctx_82B4F350 *ctx, unsigned int size, unsigned int tag);
extern Use_82B4F350 *fn_82AC9F80(Ctx_82B4F350 *ctx, Inst_82B4F350 *inst, int arg);
extern Use_82B4F350 *fn_82AD17B0(Ctx_82B4F350 *ctx, Inst_82B4F350 *inst);
extern Use_82B4F350 *fn_82AD18C0(Ctx_82B4F350 *ctx, Inst_82B4F350 *inst, int arg);
extern Use_82B4F350 *fn_82AD1978(Inst_82B4F350 *inst, Use_82B4F350 *use);
extern void fn_82B47660(Iter_82B4F350 *it, unsigned int n);
extern Inst_82B4F350 *fn_82B479B0(Ctx_82B4F350 *ctx, Use_82B4F350 *use, Use_82B4F350 *arg);
extern Inst_82B4F350 *fn_82B482B0(Ctx_82B4F350 *ctx, Use_82B4F350 *use);
extern Inst_82B4F350 *fn_82B48AF8(Ctx_82B4F350 *ctx, Use_82B4F350 *use);
extern Use_82B4F350 *fn_82B4BAA8(Ctx_82B4F350 *ctx, Ref_82B4F350 *ref);
extern Inst_82B4F350 *fn_82B4CED0(Ctx_82B4F350 *ctx, Use_82B4F350 *use, Ref_82B4F350 val);
extern Inst_82B4F350 *fn_82B841E8(Ctx_82B4F350 *ctx, Block_82B4F350 *block, unsigned int *list, int opcode,
                                  int opCount, int extraCount);
extern Inst_82B4F350 *fn_82B843F0(Ctx_82B4F350 *ctx, Inst_82B4F350 *inst);
extern Ref_82B4F350 *fn_82B866A0(Ref_82B4F350 *out, Ctx_82B4F350 *ctx, unsigned int count, float x, float y,
                                 float z, float w);
extern void fn_82B89810(Ctx_82B4F350 *ctx, Block_82B4F350 *block, unsigned int list, Use_82B4F350 *use);

static __forceinline void LinkInst(Inst_82B4F350 *inst, unsigned int *head)
{
    unsigned int *link = (unsigned int *)(((unsigned int)inst & ~1u) + 0x24);
    link[0] = *head;
    *(unsigned int *)(*head & ~1u) = (unsigned int)link - 0x24;
    link[1] = ((unsigned int)head - 0x24) | 1;
    *head = (unsigned int)(link + 1);
}

unsigned char fn_82B4F350(Ctx_82B4F350 *ctx, Iter_82B4F350 *it, Ref_82B4F350 ref, unsigned int count,
                          unsigned int step, unsigned int offset)
{
    unsigned int curOff = offset;
    unsigned int baseSlot = 0xffffffffu;
    unsigned int baseMods = 0xffffffffu;
    Inst_82B4F350 *firstInst = 0;
    int baseComp = 4;
    unsigned int baseReg = 0xffffffffu;
    unsigned int stride = 0;
    unsigned int i;
    Use_82B4F350 *idxUse;
    unsigned int opcode;

    for (i = 0; i < count; i++) {
        Chunk_82B4F350 *savedChunk = it->chunk;
        unsigned int savedIdx = it->index;
        Entry_82B4F350 *entry;
        unsigned int kind;
        Inst_82B4F350 *inst;
        unsigned int mods;
        int comp;
        unsigned int infoWord;
        unsigned int slot;
        unsigned int reg;
        int flag;

        fn_82B47660(it, curOff);
        entry = &it->chunk->entries[it->index];
        curOff += step;
        it->chunk = savedChunk;
        it->index = savedIdx;

        kind = entry->info.raw & 3;
        if (kind == 1) {
            inst = (Inst_82B4F350 *)entry->target;
            mods = 0;
            comp = (int)((entry->info.raw >> 2) & 0x3fff);
        } else if (kind == 2) {
            Use_82B4F350 *u = (Use_82B4F350 *)entry->target;
            unsigned int uflags = u->flags.raw;
            inst = u->value;
            mods = uflags & 0x1f;
            comp = (int)(((uflags >> 5) & 0xff) >> (entry->info.bits.idx * 2) & 3);
        } else {
            return 0;
        }

        if (mods & 0x18)
            return 0;

        opcode = inst->flags.bits.opcode;
        flag = opcode == 0x7c;
        if (flag) {
            int sz = fn_82ABDD90(ctx, inst->flags.bits.opcode, inst->flags.bits.operandCount,
                                 inst->flags.bits.extraCount);
            unsigned int *tail = (unsigned int *)((char *)inst + sz - 8);
            if (!(tail[1] & 0x100000))
                return 0;
            infoWord = tail[0];
        } else if (opcode == 0x61) {
            int sz = fn_82ABDD90(ctx, inst->flags.bits.opcode, inst->flags.bits.operandCount,
                                 inst->flags.bits.extraCount);
            unsigned int *tail = (unsigned int *)((char *)inst + sz - 0x18);
            if (!(tail[3] & 0x20000))
                return 0;
            infoWord = tail[4];
        } else {
            return 0;
        }

        slot = infoWord & 0x7fff;
        reg = (infoWord >> 15) & 0x3fff;

        if (i != 0) {
            if (i == 1) {
                if (baseReg >= reg)
                    return 0;
                stride = reg - baseReg;
            }
            if (baseSlot != slot || baseMods != mods || baseComp != comp || i * stride + baseReg != reg) {
                return 0;
            }
        } else {
            firstInst = inst;
            baseSlot = slot;
            baseMods = mods;
            baseComp = comp;
            baseReg = reg;
        }
    }

    idxUse = fn_82AD17B0(ctx, fn_82B482B0(ctx, fn_82B4BAA8(ctx, &ref)));
    if (stride != 1) {
        Ref_82B4F350 tmp;
        idxUse = fn_82AD17B0(
            ctx, fn_82B4CED0(ctx, idxUse, *fn_82B866A0(&tmp, ctx, 1, (float)stride, 0.0f, 0.0f, 0.0f)));
    }

    opcode = firstInst->flags.bits.opcode;
    if (opcode == 0x7c) {
        Inst_82B4F350 *addrInst;
        Use_82B4F350 *baseUse;
        Inst_82B4F350 *newInst;
        Meta_82B4F350 *meta;

        idxUse->flags.bits.swizzle = 0;
        idxUse->flags.bits.kind = 2;
        addrInst = fn_82B48AF8(ctx, idxUse);
        baseUse = fn_82AD17B0(ctx, firstInst);
        baseUse->flags.raw =
            (baseUse->flags.raw & 0xf3fffc9fu) | (((unsigned int)baseComp & 0x1b) << 5) | 0x2001c80u;
        newInst = fn_82B841E8(ctx, ctx->block, &ctx->block->head18, 0x76, 2, 1);
        newInst->args[0] = fn_82AD1978(newInst, baseUse);
        newInst->args[1] = fn_82AD1978(newInst, fn_82AC9F80(ctx, addrInst, 0));
        meta = fn_82AC6560(ctx, 0xc, 0x16);
        meta->pad0 = 0;
        meta->next = newInst->meta;
        meta->data.bits.stride = stride;
        meta->data.bits.count = count;
        newInst->meta = meta;
        idxUse = fn_82AD17B0(ctx, newInst);
        idxUse->flags.bits.modifiers = 8;
        fn_82B89810(ctx, ctx->block, (unsigned int)&ctx->block->head18 | 3, idxUse);
    } else if (opcode == 0x61) {
        Inst_82B4F350 *addrInst = fn_82B479B0(ctx, idxUse, firstInst->args[1]);
        Inst_82B4F350 *newInst = fn_82B843F0(ctx, firstInst);
        newInst->block = ctx->block;
        LinkInst(newInst, &ctx->block->head18);
        newInst->args[0] = fn_82AD1978(newInst, firstInst->args[0]);
        newInst->args[1] = fn_82AD1978(newInst, fn_82AD18C0(ctx, addrInst, 0));
        if ((newInst->args[0]->value->flags.raw & 0x3f80) == 0x3c00) {
            Inst_82B4F350 *clone = fn_82B843F0(ctx, newInst->args[0]->value);
            Use_82B4F350 *u;
            Use_82B4F350 **pp;
            Use_82B4F350 *cur;

            clone->block = ctx->block;
            LinkInst(clone, &ctx->block->head10);
            u = newInst->args[0];
            pp = &u->value->users;
            for (cur = *pp; cur != u; cur = *pp) {
                pp = &cur->nextUser;
            }
            *pp = u->nextUser;
            u->nextUser = clone->users;
            clone->users = u;
            u->value = clone;
        }
        idxUse = fn_82AD17B0(ctx, newInst);
    } else {
        fn_82AA66A8(ctx, 0x12c0);
    }

    idxUse->flags.bits.modifiers = baseMods;
    {
        Chunk_82B4F350 *savedChunk = it->chunk;
        unsigned int savedIdx = it->index;
        Entry_82B4F350 *entry;

        fn_82B47660(it, offset);
        {
            unsigned int curIdx = it->index;
            Chunk_82B4F350 *curChunk;
            {
                unsigned int *pIndex = &it->index;
                *pIndex = savedIdx;
            }
            curChunk = it->chunk;
            it->chunk = savedChunk;
            entry = &curChunk->entries[curIdx];
        }
        entry->target = idxUse;
        entry->info.raw = (entry->info.raw & 0x10000u) | 2;
    }
    return 1;
}
