typedef struct Link_82AD4500 {
    unsigned int prev; /* 0x00 */
    unsigned int next; /* 0x04 */
} Link_82AD4500;

typedef struct Edge_82AD4500 Edge_82AD4500;
typedef struct Block_82AD4500 Block_82AD4500;

struct Edge_82AD4500 {
    Block_82AD4500 *target; /* 0x00 */
    Block_82AD4500 *source; /* 0x04 */
    Edge_82AD4500 *next;    /* 0x08 */
};

typedef struct Inst_82AD4500 {
    char pad00[0x1c];
    Block_82AD4500 *block; /* 0x1c */
    char pad20[0x04];
    Link_82AD4500 link; /* 0x24 */
} Inst_82AD4500;

struct Block_82AD4500 {
    Link_82AD4500 link;   /* 0x00 */
    Edge_82AD4500 *preds; /* 0x08 */
    Edge_82AD4500 *succs; /* 0x0c */
    char pad10[0x08];
    Link_82AD4500 list1;   /* 0x18 */
    Link_82AD4500 list2;   /* 0x20 */
    unsigned int *domBits; /* 0x28 */
    int pad2c;

    struct {
        unsigned int pad0 : 8;
        unsigned int bit8 : 1;
        unsigned int dead : 1;
        unsigned int pad10 : 3;
        unsigned int id : 19;
    } info; /* 0x30 */

    char pad34[0x14];
    unsigned int f48; /* 0x48 */

    struct {
        unsigned int pad0 : 6;
        unsigned int b6 : 1;
        unsigned int b7 : 1;
        unsigned int b8 : 1;
        unsigned int b9 : 1;
        unsigned int pad10 : 22;
    } flags; /* 0x4c */

    Block_82AD4500 *forward; /* 0x50 */
    unsigned int f54;        /* 0x54 */
    char pad58[0x14];
    unsigned int f6c; /* 0x6c */
    unsigned int f70; /* 0x70 */
};

typedef struct Entry_82AD4500 {
    char pad00[0x08];
    Block_82AD4500 *b08; /* 0x08 */
    Block_82AD4500 *b0c; /* 0x0c */
    Block_82AD4500 *b10; /* 0x10 */
    char pad14[0x30];
} Entry_82AD4500;

typedef struct Ctx_82AD4500 {
    char pad00[0x268];
    Entry_82AD4500 *entries; /* 0x268 */
    int entryCount;          /* 0x26c */
} Ctx_82AD4500;

extern unsigned char fn_82ABDA10(Inst_82AD4500 *inst);
extern unsigned char fn_82AC6740(Inst_82AD4500 *inst);
extern Block_82AD4500 *fn_82AC68F0(Ctx_82AD4500 *ctx);
extern void fn_82AD34E8(Link_82AD4500 *dst, Link_82AD4500 *src);
extern void fn_82B44B88(Ctx_82AD4500 *ctx);
extern void fn_82B8F130(Block_82AD4500 *target, Edge_82AD4500 *edge, Block_82AD4500 *newSource);
extern void fn_82B8F328(Block_82AD4500 *from, Block_82AD4500 *to, Ctx_82AD4500 *ctx);
extern unsigned char fn_82B8F618(Block_82AD4500 *block, Block_82AD4500 *target);

static __forceinline Block_82AD4500 *NextBlock(Block_82AD4500 *b)
{
    unsigned int next = ((Link_82AD4500 *)((unsigned int)b & ~1u))->next;
    if ((next & 1u) != 0) {
        return 0;
    }
    return (Block_82AD4500 *)next;
}

static __forceinline Inst_82AD4500 *MaskInst(unsigned int raw)
{
    return (raw & 1u) == 0 ? (Inst_82AD4500 *)raw : 0;
}

static __forceinline Inst_82AD4500 *NextInstIf(Inst_82AD4500 *inst)
{
    unsigned int next = ((Inst_82AD4500 *)((unsigned int)inst & ~1u))->link.next;
    if ((next & 1u) != 0) {
        return 0;
    }
    return (Inst_82AD4500 *)next;
}

static __forceinline unsigned char IsDominated(Block_82AD4500 *target, Block_82AD4500 *start)
{
    if (start != target) {
        unsigned int startId = start->info.id;

        if ((target->domBits[(startId >> 5) + 1] & (1u << (startId & 31))) != 0) {
            return 1;
        }
    }
    return 0;
}

static __forceinline void MoveInstToList(Link_82AD4500 *dstList, Inst_82AD4500 *inst)
{
    Link_82AD4500 *l = &((Inst_82AD4500 *)((unsigned int)inst & ~1u))->link;

    *(unsigned int *)((l->next & ~1u) + 0x24) = l->prev;
    *(unsigned int *)(l->prev & ~1u) = l->next;
    l->prev = dstList->prev;
    *(unsigned int *)(dstList->prev & ~1u) = (unsigned int)l - 0x24;
    l->next = ((unsigned int)dstList - 0x24) | 1u;
    dstList->prev = (unsigned int)&l->next;
}

static __forceinline void UpdateBlockPtr(Block_82AD4500 **slot, Block_82AD4500 *oldBlock,
                                         Block_82AD4500 *newBlock)
{
    Block_82AD4500 *b = *slot;

    if (b != 0 && (unsigned char)b->info.dead) {
        for (b = b->forward; b != 0 && b->info.dead; b = b->forward) {
        }
        *slot = b;
    }
    if (*slot == oldBlock) {
        *slot = newBlock;
    }
}

Block_82AD4500 *fn_82AD4500(Ctx_82AD4500 *ctx, Block_82AD4500 *start)
{
    Block_82AD4500 *cur = NextBlock(start);
    Edge_82AD4500 **succHead;
    Link_82AD4500 *curList;
    unsigned int rawHead;
    Inst_82AD4500 *inst;
    Inst_82AD4500 *prev;
    Link_82AD4500 *list1;
    Block_82AD4500 *created;
    Entry_82AD4500 *entry;

    while (cur != 0) {
        Edge_82AD4500 *edge;

        succHead = &cur->succs;
        for (edge = cur->succs; edge != 0; edge = edge->next) {
            Block_82AD4500 *target = edge->target;
            unsigned int targetId = target->info.id;
            unsigned int *domBits = cur->domBits;

            if ((domBits[(targetId >> 5) + 1] & (1u << (targetId & 31))) != 0) {
                if (!IsDominated(target, start)) {
                    goto found;
                }
            }
        }
        if (!fn_82B8F618(cur, start)) {
            goto done;
        }
        cur = NextBlock(cur);
    }
    goto done;

found:
    if ((cur->list1.next & 1u) != 0) {
        rawHead = cur->list2.next;
        curList = &cur->list2;
    } else {
        rawHead = cur->list1.next;
        curList = &cur->list1;
    }
    inst = MaskInst(rawHead);
    if (inst == 0) {
        goto done;
    }
    for (;;) {
        if (fn_82AC6740(inst) && !fn_82ABDA10(inst)) {
            break;
        }
        inst = NextInstIf(inst);
        if (inst == 0) {
            if (curList == &cur->list2) {
                goto done;
            }
            curList = &cur->list2;
            rawHead = curList->next;
            if ((rawHead & 1u) != 0) {
                goto done;
            }
            inst = (Inst_82AD4500 *)rawHead;
            if (inst == 0) {
                goto done;
            }
        }
    }
    if (inst == 0) {
        goto done;
    }

    created = fn_82AC68F0(ctx);
    {
        Link_82AD4500 *cl = (Link_82AD4500 *)((unsigned int)cur & ~1u);
        Link_82AD4500 *nl = (Link_82AD4500 *)((unsigned int)created & ~1u);

        nl->next = cl->next;
        *(unsigned int *)(cl->next & ~1u) = (unsigned int)&nl->next;
        nl->prev = (unsigned int)&cl->next;
        cl->next = (unsigned int)nl;
    }

    for (;;) {
        Edge_82AD4500 *edge = *succHead;

        if (edge == 0) {
            break;
        }
        fn_82B8F130(edge->target, edge, created);
        if (*succHead == edge) {
            succHead = &edge->next;
        }
    }

    fn_82B8F328(cur, created, ctx);
    fn_82AD34E8(&created->list2, &cur->list2);

    {
        Inst_82AD4500 *it = MaskInst(created->list2.next);

        while (it != 0) {
            it->block = created;
            it = NextInstIf(it);
        }
    }

    list1 = &cur->list1;
    prev = 0;
    rawHead = list1->next;
    if ((rawHead & 1u) == 0 && rawHead != 0) {
        inst = (Inst_82AD4500 *)rawHead;
        for (;;) {
            if (fn_82ABDA10(inst)) {
                MoveInstToList(&created->list1, inst);
                inst->block = created;
            }
            {
                Inst_82AD4500 *check = prev != 0 ? NextInstIf(prev) : MaskInst(list1->next);

                if (inst == check) {
                    prev = inst;
                    inst = NextInstIf(inst);
                } else {
                    inst = check;
                }
            }
            if (inst == 0) {
                break;
            }
        }
    }

    created->f54 = cur->f54;
    for (entry = ctx->entries; entry < ctx->entries + ctx->entryCount; entry++) {
        UpdateBlockPtr(&entry->b08, cur, created);
        UpdateBlockPtr(&entry->b10, cur, created);
        UpdateBlockPtr(&entry->b0c, cur, created);
    }

    created->info.bit8 = cur->info.bit8;
    created->flags.b9 = cur->flags.b9;
    created->flags.b8 = cur->flags.b8;
    created->f70 = cur->f70;
    created->flags.b7 = cur->flags.b7;
    created->flags.b6 = cur->flags.b6;
    created->f6c = cur->f6c;
    created->f48 = cur->f48;
    cur = created;
    fn_82B44B88(ctx);
done:
    return cur;
}
