typedef struct Instr_82B28530 Instr_82B28530;
typedef struct Use_82B28530 Use_82B28530;

struct Use_82B28530 {
    unsigned int pad28 : 4;
    unsigned int count : 3;   /* components read */
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int mods : 5;
    int pad04;
    Use_82B28530 *next;       /* 0x08 */
    Instr_82B28530 *def;      /* 0x0c */
    Instr_82B28530 *user;     /* 0x10 */
};

typedef struct Link_82B28530 {
    void *pprev;
    Instr_82B28530 *next;
} Link_82B28530;

struct Instr_82B28530 {
    int word00;
    Use_82B28530 *uses;       /* 0x04 */
    unsigned int pad22 : 10;  /* 0x08 */
    unsigned int numSrcs : 3;
    unsigned int pad14 : 5;
    unsigned int op : 7;
    unsigned int pad00 : 7;
    char pad0C[0x10];
    int block;                /* 0x1c */
    int pad20;
    Link_82B28530 link;       /* 0x24 */
    Use_82B28530 *srcs[4];    /* 0x2c */
};

typedef struct Ctx_82B28530 {
    int pad00;
    unsigned int entry; /* 0x04 */
} Ctx_82B28530;

extern Instr_82B28530 *fn_82B84350(Ctx_82B28530 *ctx, int block, int a, int count);
extern void *fn_82AD1918(Ctx_82B28530 *ctx, Instr_82B28530 *instr, int mods, int flags);
extern void *fn_82AD18C0(Ctx_82B28530 *ctx, Instr_82B28530 *instr, int comp);
extern Use_82B28530 *fn_82AD1978(Instr_82B28530 *instr, void *value);
extern void fn_82B25248(Ctx_82B28530 *ctx, Instr_82B28530 *instr, void *list);
extern unsigned char fn_82B17400(Instr_82B28530 *user, Instr_82B28530 *def, Ctx_82B28530 *ctx);
extern Instr_82B28530 *fn_82B102D0(Ctx_82B28530 *ctx, int block, Instr_82B28530 *def, int mods, int flags);
extern unsigned char fn_82ABE2E0(Instr_82B28530 *instr);
extern void fn_82B8AC10(Ctx_82B28530 *ctx, Instr_82B28530 *instr, int a, int b);

static __forceinline Instr_82B28530 *untag_82B28530(Instr_82B28530 *p)
{
    return (Instr_82B28530 *)((unsigned int)p & ~1u);
}

static __forceinline void insertBefore_82B28530(Instr_82B28530 *pos, Instr_82B28530 *instr)
{
    Link_82B28530 *at = &untag_82B28530(pos)->link;
    Link_82B28530 *link = &untag_82B28530(instr)->link;
    link->pprev = at->pprev;
    *(Instr_82B28530 **)((unsigned int)at->pprev & ~1u) =
        (Instr_82B28530 *)((char *)link - 0x24);
    link->next = (Instr_82B28530 *)((char *)at - 0x24);
    at->pprev = &link->next;
}

static __forceinline void moveUse_82B28530(Use_82B28530 *use, Instr_82B28530 *def)
{
    Use_82B28530 **pp = &use->def->uses;
    Use_82B28530 *u = *pp;
    while (u != use) {
        pp = &u->next;
        u = *pp;
    }
    *pp = use->next;
    use->next = def->uses;
    def->uses = use;
    use->def = def;
}

static __forceinline unsigned char readsComponent_82B28530(Use_82B28530 *use, int comp)
{
    unsigned int i;
    for (i = 0; i < use->count; i++) {
        if (comp == (int)((use->swizzle >> (i * 2)) & 3)) {
            return 1;
        }
    }
    return 0;
}

static __forceinline unsigned char canFold_82B28530(unsigned int flags, unsigned int mods)
{
    if ((flags & 2) && (mods & 1)) {
        return 0;
    }
    if ((flags & 4) && (mods & 1)) {
        return 0;
    }
    return 1;
}

static int notNull_82B28530(Use_82B28530 *use)
{
    if (use) {
        return 1;
    }
    return 0;
}

static int less_82B28530(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

void fn_82B28530(Ctx_82B28530 *ctx, Instr_82B28530 *def, int comp, Instr_82B28530 *cur,
                 unsigned int mods, unsigned int flags, void *list)
{
    unsigned char changed = 0;
    Use_82B28530 **pp = &def->uses;
    Use_82B28530 *use;

    while (notNull_82B28530(use = *pp)) {
        Instr_82B28530 *user = use->user;
        if (user != 0 && use->count != 0 && readsComponent_82B28530(use, comp)) {
            if (flags != 0) {
                if ((flags & 0x18) != 0 || !canFold_82B28530(flags, use->mods)) {
                    Instr_82B28530 *mov = fn_82B84350(ctx, def->block, 0, 1);
                    insertBefore_82B28530(def, mov);
                    mov->srcs[0] = fn_82AD1978(mov, fn_82AD1918(ctx, cur, mods, flags));
                    cur = mov;
                    mods = 0;
                    flags = 0;
                }
            }
            if (use->count - 1 == 0) {
                unsigned int op = user->op;
                if (op == 0x70 && user->block == def->block &&
                    (cur->block != def->block || cur->op == 0x70)) {
                    goto next;
                }
                if (!fn_82B17400(user, cur, ctx)) {
                    goto next;
                }
                if (op == 0x70 && cur->block != def->block) {
                    Instr_82B28530 *copy;
                    if (def->block == ((ctx->entry & 1) == 0 ? ctx->entry : 0)) {
                        goto next;
                    }
                    copy = fn_82B102D0(ctx, def->block, cur, mods, flags);
                    moveUse_82B28530(use, copy);
                    use->swizzle = 0xE4;
                } else {
                    unsigned int f;
                    unsigned int m;
                    moveUse_82B28530(use, cur);
                    use->swizzle = 0xE4 | (mods & 0x1f);
                    m = use->mods;
                    f = flags;
                    if ((f & 4) && (m & 2)) {
                        f = flags - 4;
                    }
                    if (f & m & 4) {
                        f -= 4;
                        m -= 4;
                    }
                    if ((f & 1) && (m & 2)) {
                        m -= 2;
                    }
                    use->mods = f | m;
                }
            } else {
                unsigned int mask = 0;
                unsigned int swizzle = use->swizzle;
                unsigned int i;
                unsigned int left;
                unsigned int map;
                int slot;
                Instr_82B28530 *mov;
                Use_82B28530 **src;

                for (i = 0; i < use->count; i++) {
                    mask |= 1 << ((use->swizzle >> (i * 2)) & 3);
                }
                left = mask;
                mov = fn_82B84350(ctx, user->block, 0,
                                  (int)((0x8DA691691448ULL >> mask >> mask >> mask) & 7));
                insertBefore_82B28530(user, mov);
                fn_82B25248(ctx, mov, list);
                slot = 0;
                map = 0;
                if (mask != 0) {
                    src = mov->srcs;
                    do {
                        unsigned int bit = left & ~(left - 1);
                        int c;
                        void *value;
                        left -= bit;
                        c = 31 - _CountLeadingZeros(bit);
                        if (c == comp) {
                            value = fn_82AD1918(ctx, cur, mods, flags);
                        } else {
                            value = fn_82AD18C0(ctx, def, c);
                        }
                        *src = fn_82AD1978(mov, value);
                        map = (map & ~(3 << (c * 2))) | (slot << (c * 2));
                        slot++;
                        src++;
                    } while (left != 0);
                }
                moveUse_82B28530(use, mov);
                swizzle = use->swizzle;
                use->swizzle = ((((map >> ((swizzle >> 5) & 6)) & 3) << 2 |
                                 ((map >> ((swizzle >> 3) & 6)) & 3)) << 2 |
                                ((map >> ((swizzle >> 1) & 6)) & 3)) << 2 |
                               ((map >> ((swizzle << 1) & 6)) & 3);
            }
            fn_82B25248(ctx, user, list);
            changed = 1;
        }
    next:
        if (*pp == use) {
            pp = &use->next;
        }
    }
    if (changed) {
        unsigned int i;
        fn_82B25248(ctx, def, list);
        fn_82B25248(ctx, cur, list);
        for (i = 0; less_82B28530(i, def->numSrcs); i++) {
            fn_82B25248(ctx, def->srcs[i]->def, list);
        }
    } else if (fn_82ABE2E0(cur)) {
        fn_82B8AC10(ctx, cur, 0, 1);
    }
}
