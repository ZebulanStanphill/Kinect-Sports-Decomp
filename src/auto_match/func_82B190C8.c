typedef struct Instr_82B190C8 Instr_82B190C8;
typedef struct Use_82B190C8 Use_82B190C8;
typedef struct Block_82B190C8 Block_82B190C8;

struct Use_82B190C8 {
    unsigned int pad28 : 4;
    unsigned int count : 3;   /* components read */
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int mods : 5;
    Use_82B190C8 *nextSrc;    /* 0x04 */
    Use_82B190C8 *next;       /* 0x08 */
    Instr_82B190C8 *def;      /* 0x0c */
    Instr_82B190C8 *user;     /* 0x10 */
};

struct Block_82B190C8 {
    int pad00;
    Instr_82B190C8 *first;       /* 0x04 */
    char pad08[0x20];
    unsigned int *dominated;     /* 0x28 */
    unsigned int id;             /* 0x2c */
    unsigned int pad31 : 12;     /* 0x30 */
    unsigned int inLoop : 1;
    unsigned int index : 19;
    Block_82B190C8 *idom;        /* 0x34 */
};

typedef struct Link_82B190C8 {
    void *pprev;
    Instr_82B190C8 *next;
} Link_82B190C8;

struct Instr_82B190C8 {
    Use_82B190C8 *srcUses;    /* 0x00 */
    Use_82B190C8 *uses;       /* 0x04 */
    unsigned int pad27 : 5;   /* 0x08 */
    unsigned int marked : 1;
    unsigned int pad22 : 4;
    unsigned int numSrcs : 3;
    unsigned int pad17 : 2;
    unsigned int kind : 3;
    unsigned int op : 7;
    unsigned int pad00 : 7;
    char pad0C[0x10];
    Block_82B190C8 *block;    /* 0x1c */
    Instr_82B190C8 *repl;     /* 0x20 */
    Link_82B190C8 link;       /* 0x24 */
    Use_82B190C8 *srcs[4];    /* 0x2c */
};

typedef struct UseArray_82B190C8 {
    int pad00;
    unsigned int count;       /* 0x04 */
    Use_82B190C8 *items[1];   /* 0x08 */
} UseArray_82B190C8;

typedef struct PhiExt_82B190C8 {
    char pad00[0x14];
    UseArray_82B190C8 *uses;  /* 0x14 */
} PhiExt_82B190C8;

typedef struct LoopExt_82B190C8 {
    char pad00[0x10];
    UseArray_82B190C8 *uses;  /* 0x10 */
} LoopExt_82B190C8;

typedef struct BranchExt_82B190C8 {
    int pad00;
    unsigned int target;      /* 0x04 */
    unsigned int pad31 : 30;  /* 0x08 */
    unsigned int state : 2;
    int pad0C;
} BranchExt_82B190C8;

typedef struct ListExt_82B190C8 {
    unsigned int count;
    Use_82B190C8 **items;
} ListExt_82B190C8;

typedef struct Ctx_82B190C8 {
    int pad00;
    unsigned int entry;          /* 0x04 */
    char pad08[0x20];
    unsigned int pad28 : 17;     /* 0x28 */
    unsigned int precise : 1;
    unsigned int pad00b : 14;
} Ctx_82B190C8;

extern void *fn_82ACA920(Ctx_82B190C8 *ctx, Use_82B190C8 *use, Instr_82B190C8 *def);
extern Use_82B190C8 *fn_82AD1978(Instr_82B190C8 *instr, void *value);
extern int fn_82ABDD90(Ctx_82B190C8 *ctx, unsigned int op, unsigned int numSrcs, unsigned int kind);
extern void fn_82B111F0(Ctx_82B190C8 *ctx, Use_82B190C8 *use);
extern Instr_82B190C8 *fn_82B10120(Ctx_82B190C8 *ctx, Block_82B190C8 *block, Instr_82B190C8 *instr,
                                   unsigned int comp, unsigned int mods, unsigned int precise);
extern Instr_82B190C8 *fn_82AD2020(Ctx_82B190C8 *ctx, Block_82B190C8 *block);
extern __declspec(noreturn) void fn_82AA66A8(Ctx_82B190C8 *ctx, int code);

static __forceinline unsigned char isPhiLike_82B190C8(unsigned int op)
{
    if (op == 0x61 || op == 0x63 || op == 0x64) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char isBranch_82B190C8(unsigned int op)
{
    if (op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char isLoop_82B190C8(unsigned int op)
{
    if (op == 0x56 || op == 0x57) {
        return 1;
    }
    return 0;
}

static __forceinline int extOffset_82B190C8(Ctx_82B190C8 *ctx, Instr_82B190C8 *instr)
{
    return fn_82ABDD90(ctx, instr->op, instr->numSrcs, instr->kind);
}

static __forceinline void moveUse_82B190C8(Use_82B190C8 *use, Instr_82B190C8 *def)
{
    Use_82B190C8 **pp = &use->def->uses;
    Use_82B190C8 *u = *pp;
    while (u != use) {
        pp = &u->next;
        u = *pp;
    }
    *pp = use->next;
    use->next = def->uses;
    def->uses = use;
    use->def = def;
}

static int notNull_82B190C8(Use_82B190C8 *use)
{
    if (use) {
        return 1;
    }
    return 0;
}

static int less_82B190C8(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char isMarked_82B190C8(Instr_82B190C8 *instr)
{
    return (unsigned char)instr->marked;
}

static __forceinline Instr_82B190C8 *asInstr_82B190C8(Instr_82B190C8 *p)
{
    if ((unsigned int)p & 1) {
        return 0;
    }
    return p;
}

void fn_82B190C8(Ctx_82B190C8 *ctx, Block_82B190C8 *from, unsigned int id, unsigned char onlyMarked)
{
    Instr_82B190C8 *instr;

    for (instr = asInstr_82B190C8(from->first); instr != 0;
         instr = asInstr_82B190C8(((Instr_82B190C8 *)((unsigned int)instr & ~1u))->link.next)) {
        Instr_82B190C8 *repl;
        Use_82B190C8 *src;
        Use_82B190C8 **pp;
        Use_82B190C8 *use;

        if (onlyMarked && !isMarked_82B190C8(instr)) {
            continue;
        }
        repl = instr->repl;
        for (src = instr->srcUses; notNull_82B190C8(src); src = src->nextSrc) {
            Instr_82B190C8 *def = src->def;
            Use_82B190C8 *value;
            unsigned int op;

            if ((!onlyMarked || isMarked_82B190C8(def)) && def->block->id == id) {
                def = def->repl;
            }
            if (src->count == 0 && (int)def->block != (int)repl->block) {
                continue;
            }
            value = fn_82AD1978(repl, fn_82ACA920(ctx, src, def));
            op = repl->op;
            if (op == 0x77) {
                int off = fn_82ABDD90(ctx, 0x77, 0, 0);
                ListExt_82B190C8 *ext = (ListExt_82B190C8 *)((char *)instr + off) - 1;
                ListExt_82B190C8 *out = (ListExt_82B190C8 *)((char *)repl + off) - 1;
                unsigned int i;
                for (i = 0; i < ext->count; i++) {
                    if (ext->items[i] == src) {
                        break;
                    }
                }
                out->items[i] = value;
            } else {
                Use_82B190C8 *found = 0;
                unsigned int i;
                int k = 0;
                for (i = 0; less_82B190C8(i, instr->numSrcs); i++) {
                    Use_82B190C8 *s = instr->srcs[i];
                    if (s == src) {
                        found = s;
                        break;
                    }
                    k++;
                }
                if (found != 0) {
                    repl->srcs[k] = value;
                } else if (isPhiLike_82B190C8(op)) {
                    UseArray_82B190C8 *outUses =
                        ((PhiExt_82B190C8 *)((char *)((PhiExt_82B190C8 *)repl - 1) + extOffset_82B190C8(ctx, repl)))->uses;
                    if (outUses != 0) {
                        UseArray_82B190C8 *inUses =
                            ((PhiExt_82B190C8 *)((char *)instr + extOffset_82B190C8(ctx, instr)) - 1)->uses;
                        for (i = 0; i < inUses->count; i++) {
                            if (inUses->items[i] == src) {
                                outUses->items[i] = value;
                                break;
                            }
                        }
                    }
                } else if (op == 0x60) {
                    UseArray_82B190C8 *outUses =
                        ((LoopExt_82B190C8 *)((char *)repl + extOffset_82B190C8(ctx, repl)) - 1)->uses;
                    if (outUses != 0) {
                        UseArray_82B190C8 *inUses =
                            ((LoopExt_82B190C8 *)((char *)instr + extOffset_82B190C8(ctx, instr)) - 1)->uses;
                        for (i = 0; i < inUses->count; i++) {
                            if (inUses->items[i] == src) {
                                outUses->items[i] = value;
                                break;
                            }
                        }
                    }
                } else if (isBranch_82B190C8(op)) {
                    BranchExt_82B190C8 *ext =
                        (BranchExt_82B190C8 *)((char *)repl + extOffset_82B190C8(ctx, repl)) - 1;
                    if (ext->state != 0 && src == (Use_82B190C8 *)(ext->target & ~3u)) {
                        ext->target = (unsigned int)value;
                        ext->state = 1;
                    }
                }
            }
        }

        pp = &instr->uses;
        while (notNull_82B190C8(use = *pp)) {
            Instr_82B190C8 *user = use->user;
            if (user != 0 && user->block->id != id && user->op != 0x70) {
                fn_82B111F0(ctx, use);
            }
            if (*pp == use) {
                pp = &use->next;
            }
        }

        pp = &instr->uses;
        while (notNull_82B190C8(use = *pp)) {
            Instr_82B190C8 *user = use->user;
            Block_82B190C8 *block;
            if (user != 0 && (block = user->block)->id != id && user->op == 0x70) {
                Block_82B190C8 *best = block;
                Block_82B190C8 *b;
                Block_82B190C8 *home = instr->block;
                for (b = block->idom; b != 0; b = b->idom) {
                    unsigned int index;
                    if (b->id == id) {
                        break;
                    }
                    index = home->index;
                    if ((b->dominated[(index >> 5) + 1] & (1 << (index & 0x1f))) == 0) {
                        break;
                    }
                    best = b;
                }
                if ((unsigned int)best != ((ctx->entry & 1) == 0 ? ctx->entry : 0) && best != block) {
                    unsigned int mods = use->mods & 0x19;
                    unsigned int comp = use->swizzle & 3;
                    Instr_82B190C8 *copy = fn_82B10120(ctx, best, instr, comp, mods, ctx->precise);
                    moveUse_82B190C8(use, copy);
                    use->swizzle = 0xE4;
                    use->mods = use->mods - mods;
                }
            }
            if (*pp == use) {
                pp = &use->next;
            }
        }

        for (use = instr->uses; notNull_82B190C8(use); use = use->next) {
            Instr_82B190C8 *user = use->user;
            if (user != 0) {
                unsigned char local = user->block->id != id;
                if (local && onlyMarked && (unsigned char)user->block->inLoop) {
                    Instr_82B190C8 *loop = fn_82AD2020(ctx, instr->block);
                    if (loop == 0 || !isLoop_82B190C8(loop->op)) {
                        fn_82AA66A8(ctx, 0x12c0);
                    }
                    local = loop->marked;
                }
                if (local) {
                    fn_82AD1978(user, fn_82ACA920(ctx, use, repl));
                }
            }
        }

        if (repl->op == 0x55) {
            int off = fn_82ABDD90(ctx, 0x55, 0, 0) - 0x14;
            Instr_82B190C8 *target = *(Instr_82B190C8 **)((char *)instr + off);
            if ((!onlyMarked || isMarked_82B190C8(target)) && target->block->id == id) {
                *(Instr_82B190C8 **)((char *)repl + off) = target->repl;
            }
        }
    }
}
