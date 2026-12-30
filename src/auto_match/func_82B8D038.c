#include "xdk/ucode_ir.h"

typedef struct Chunk_82B8D038 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    XdkUcodeInstr *items[1];
} Chunk_82B8D038;

typedef struct Worklist_82B8D038 {
    unsigned int tail;
    unsigned int head;
} Worklist_82B8D038;

typedef struct Ctx_82B8D038 {
    char pad00[0x70];
    unsigned int stamp;
} Ctx_82B8D038;

extern void fn_82AA6648(Worklist_82B8D038 *wl, Chunk_82B8D038 *chunk, unsigned int size);
extern Worklist_82B8D038 *fn_82ABE250(Ctx_82B8D038 *ctx, int size, int tag);
extern Chunk_82B8D038 *fn_82AD6090(Worklist_82B8D038 *wl, int count);
extern void fn_82B82D28(XdkUcodeUse *use, unsigned int lane, XdkUcodeInstr **outInstr, int *outChannel,
                        unsigned int *outModifiers, XdkUcodeBlock *stopBlock, XdkUcodeInstr *reference,
                        unsigned int stopMask);

static __forceinline unsigned int *InstrStamp(XdkUcodeInstr *instr)
{
    return (unsigned int *)((char *)instr - 4);
}

static __forceinline unsigned int InstrFlagsWord(XdkUcodeInstr *instr)
{
    return *(unsigned int *)&instr->flags;
}

static __forceinline int HasUse(XdkUcodeUse *use)
{
    if (use != 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int GetHead(Worklist_82B8D038 *wl)
{
    if (wl->head & 1) {
        return 0;
    }
    return wl->head;
}

static __forceinline void PushWorklist(Worklist_82B8D038 *wl, XdkUcodeInstr *instr)
{
    Chunk_82B8D038 *chunk;

    if (!(wl->head & 1)) {
        chunk = (Chunk_82B8D038 *)((wl->tail & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto haveSpace;
        }
    }
    chunk = fn_82AD6090(wl, 1);
haveSpace:
    {
        XdkUcodeInstr **slot = chunk->items + chunk->count++;
        *slot = instr;
    }
}

unsigned char fn_82B8D038(Ctx_82B8D038 *ctx, XdkUcodeInstr *instr, XdkUcodeInstr **outValue, int *outChannel,
                          unsigned int *outModifiers, XdkUcodeInstr *reference, XdkUcodeInstr *stopInstr)
{
    unsigned int stamp;
    Worklist_82B8D038 *wl;
    XdkUcodeInstr *foundInstr;
    int foundChannel;
    unsigned int foundModifiers;
    XdkUcodeInstr *origInstr = instr;

    stamp = ctx->stamp + 1;
    ctx->stamp = stamp;
    *InstrStamp(instr) = stamp;

    wl = fn_82ABE250(ctx, 8, 0x26);
    wl->head = (unsigned int)wl | 1;
    wl->tail = (unsigned int)&wl->head | 1;

    foundInstr = 0;
    foundChannel = 4;
    foundModifiers = 0;

    for (;;) {
        if (instr != stopInstr) {
            XdkUcodeUse *use;
            for (use = instr->uses; HasUse(use); use = use->next) {
                int tracedChannel;
                XdkUcodeInstr *tracedInstr;
                unsigned int tracedModifiers;

                fn_82B82D28(use, 0, &tracedInstr, &tracedChannel, &tracedModifiers, 0, reference, 0);
                instr = tracedInstr;
                if (tracedModifiers == 0 && (InstrFlagsWord(instr) & 0x3f80u) == 0x3800u &&
                    instr != stopInstr) {
                    if (*InstrStamp(instr) != stamp) {
                        *InstrStamp(instr) = stamp;
                        PushWorklist(wl, instr);
                    }
                } else if (foundInstr != 0) {
                    if (instr != foundInstr || tracedModifiers != foundModifiers ||
                        tracedChannel != foundChannel) {
                        goto fallback;
                    }
                } else {
                    foundChannel = tracedChannel;
                    foundInstr = instr;
                    foundModifiers = tracedModifiers;
                }
            }
        }
        if (GetHead(wl) == 0) {
            break;
        }
        {
            unsigned int *l = (unsigned int *)(wl->tail & ~1u);
            unsigned int *base = l - 1;
            unsigned int n = l[1];
            unsigned int rem = n - 1;
            instr = (XdkUcodeInstr *)base[n + 3];
            base[2] = rem;
            if (rem == 0) {
                unsigned int *p = (unsigned int *)((unsigned int)base & ~1u);
                *(unsigned int *)(p[1] & ~1u) = p[0];
                *(unsigned int *)(p[0] & ~1u) = p[1];
                fn_82AA6648(wl, (Chunk_82B8D038 *)base, (base[3] + 4) << 2);
            }
        }
    }

done:
    *outValue = foundInstr;
    *outChannel = foundChannel;
    *outModifiers = foundModifiers;
    return 1;

fallback:
    {
        XdkUcodeUse *origUse;
        foundInstr = 0;
        foundChannel = 4;
        foundModifiers = 0;
        for (origUse = origInstr->uses; HasUse(origUse); origUse = origUse->next) {
            XdkUcodeInstr *fallbackInstr;
            int fallbackChannel;
            unsigned int fallbackModifiers;

            fn_82B82D28(origUse, 0, &fallbackInstr, &fallbackChannel, &fallbackModifiers, 0, reference, 0);
            if (foundInstr != 0) {
                if (fallbackInstr != foundInstr || fallbackModifiers != foundModifiers ||
                    fallbackChannel != foundChannel) {
                    return 0;
                }
            } else {
                foundInstr = fallbackInstr;
                foundChannel = fallbackChannel;
                foundModifiers = fallbackModifiers;
            }
        }
        goto done;
    }
}
