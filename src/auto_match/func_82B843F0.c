#include "xdk/ucode_ir.h"

typedef struct Context_82B843F0 Context_82B843F0;

typedef struct Metadata_82B843F0 {
    int kind;
    struct Metadata_82B843F0 *next;
} Metadata_82B843F0;

/* The clone path also accesses the write mask and metadata inside the instruction header. */
typedef struct Instr_82B843F0 {
    XdkUcodeUse *uses;
    XdkUcodeUse *users;
    XdkUcodeInstrFlags bits;
    short pad0c;
    unsigned short writeMask;
    Metadata_82B843F0 *metadata;
    int pad14[2];
    XdkUcodeBlock *block;
    XdkUcodeInstr *nextFree;
    XdkUcodeLinks links;
    XdkUcodeUse *args[1];
} Instr_82B843F0;

typedef struct {
    unsigned int pad0 : 2;
    unsigned int mark : 1;
    unsigned int flags : 14;
    unsigned int index : 15;
} LinkBits_82B843F0;

typedef struct Link_82B843F0 {
    LinkBits_82B843F0 info;
    Instr_82B843F0 *next;
} Link_82B843F0;

typedef struct {
    int unk0;
    int count;
    int *data;
} Table_82B843F0;

typedef struct {
    int first;
    int count;
} List_82B843F0;

typedef struct {
    int pad0[5];
    List_82B843F0 *list;
} ListTailA_82B843F0;

typedef struct {
    int pad0[4];
    List_82B843F0 *list;
} ListTailB_82B843F0;

struct Context_82B843F0 {
    char pad0[0x28];
    unsigned int pad28 : 17;
    unsigned int noClone : 1;
    unsigned int pad28b : 14;
    char pad2c[0x68 - 0x2c];
    Instr_82B843F0 **tail;
};

extern int fn_82ABDD90(Context_82B843F0 *ctx, unsigned int opcode, unsigned int operandCount,
                       unsigned int extraCount);
extern void *fn_82AC6560(Context_82B843F0 *ctx, int size, int kind);
extern void *fn_82AE60E8(Context_82B843F0 *ctx, unsigned int size, int flags);
__declspec(noreturn) extern void fn_82AA66A8(Context_82B843F0 *ctx, int code, ...);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);

static __forceinline Link_82B843F0 *GetLink(Instr_82B843F0 *inst, int size)
{
    return (Link_82B843F0 *)((char *)inst + size) - 1;
}

Instr_82B843F0 *fn_82B843F0(Context_82B843F0 *ctx, Instr_82B843F0 *src)
{
    Instr_82B843F0 *dst;
    int size;
    int allocSize;
    unsigned char isList;
    unsigned int opcode;
    int count;
    List_82B843F0 *copy;

    size = fn_82ABDD90(ctx, src->bits.opcode, src->bits.operandCount, src->bits.extraCount);
    allocSize = size;
    if (src->bits.opcode == 0x70) {
        allocSize = size + 4;
    }
    dst = fn_82AC6560(ctx, allocSize, 0x23);
    if (src->bits.opcode == 0x70) {
        dst = (Instr_82B843F0 *)((char *)dst + 4);
    }
    memcpy(dst, src, size);
    dst->users = 0;
    dst->bits.pad22 &= ~1u;
    dst->uses = 0;
    dst->writeMask = 0;
    dst->nextFree = 0;
    if (~ctx->noClone & 1) {
        unsigned char needsCopy = 0;
        Metadata_82B843F0 *record;
        for (record = src->metadata; record != 0; record = record->next) {
            if (record->kind != 0) {
                needsCopy = 1;
            }
        }
        if (needsCopy) {
            dst->metadata = 0;
            for (record = src->metadata; record != 0; record = record->next) {
                int recordSize;
                Metadata_82B843F0 *clone;
                switch (record->kind) {
                case 0:
                    recordSize = 0xc;
                    break;
                case 1:
                    recordSize = 0x48;
                    break;
                default:
                    fn_82AA66A8(ctx, 0x12c0);
                }
                clone = fn_82AC6560(ctx, recordSize, 0);
                memcpy(clone, record, recordSize);
                clone->next = dst->metadata;
                dst->metadata = clone;
            }
        }
    }
    memset(dst->args, 0, src->bits.operandCount * sizeof(*dst->args));
    opcode = src->bits.opcode;
    if (opcode == 0x70) {
        Link_82B843F0 *dstLink;
        Link_82B843F0 *srcLink;
        LinkBits_82B843F0 info;
        int tailSize = fn_82ABDD90(ctx, 0x70, 0, 1);
        dstLink = GetLink(dst, tailSize);
        srcLink = GetLink(src, tailSize);
        *ctx->tail = dst;
        ctx->tail = &dstLink->next;
        dstLink->next = 0;
        dstLink->info.index = srcLink->info.index;
        info = dstLink->info;
        info.flags = GetLink(src, tailSize)->info.flags;
        dstLink->info = info;
        info.mark = GetLink(src, tailSize)->info.mark;
        dstLink->info = info;
    } else if (opcode == 0x77) {
        Table_82B843F0 *table;
        size = fn_82ABDD90(ctx, 0x77, 0, 0);
        table = (Table_82B843F0 *)((char *)dst + size) - 1;
        table->data = fn_82AE60E8(ctx, table->count * 4, 0);
    } else {
        isList = 0;
        if (opcode == 0x61 || opcode == 0x63 || opcode == 0x64) {
            isList = 1;
        }
        if (isList) {
            ListTailA_82B843F0 *tail;
            size = fn_82ABDD90(ctx, src->bits.opcode, src->bits.operandCount, src->bits.extraCount);
            tail = (ListTailA_82B843F0 *)((char *)src + size) - 1;
            if (tail->list == 0) {
                return dst;
            }
            count = tail->list->count;
            copy = fn_82AE60E8(ctx, (count + 2) * 4, 0);
            copy->first = tail->list->first;
            copy->count = count;
            size = fn_82ABDD90(ctx, dst->bits.opcode, dst->bits.operandCount, dst->bits.extraCount);
            *(List_82B843F0 **)((char *)dst + size - 4) = copy;
        } else {
            ListTailB_82B843F0 *tail;
            if (opcode != 0x60) {
                return dst;
            }
            size = fn_82ABDD90(ctx, src->bits.opcode, src->bits.operandCount, src->bits.extraCount);
            tail = (ListTailB_82B843F0 *)((char *)src + size) - 1;
            if (tail->list == 0) {
                return dst;
            }
            count = tail->list->count;
            copy = fn_82AE60E8(ctx, (count + 2) * 4, 0);
            copy->first = tail->list->first;
            copy->count = count;
            size = fn_82ABDD90(ctx, dst->bits.opcode, dst->bits.operandCount, dst->bits.extraCount);
            *(List_82B843F0 **)((char *)dst + size - 4) = copy;
        }
    }
    return dst;
}
