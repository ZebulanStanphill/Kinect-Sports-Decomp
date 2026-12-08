typedef struct Block_82B8F3D8 Block_82B8F3D8;

typedef struct Instr_82B8F3D8 {
    unsigned int w;                    /* 0x0 */
    struct Instr_82B8F3D8 *next;       /* 0x4 */
    struct Instr_82B8F3D8 *nextUser;   /* 0x8 */
    Block_82B8F3D8 *block;             /* 0xc */
    void *owner;                       /* 0x10 */
} Instr_82B8F3D8;

struct Block_82B8F3D8 {
    Instr_82B8F3D8 *head;  /* 0x0 */
    Instr_82B8F3D8 *users; /* 0x4 */
};

typedef struct Shader_82B8F3D8 {
    char pad0[0x5c];
    Block_82B8F3D8 *slots[1]; /* 0x5c */
} Shader_82B8F3D8;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern Instr_82B8F3D8 *fn_82AD1AC8(Block_82B8F3D8 *block, int index);
extern void fn_82AD20C0(void *owner, Instr_82B8F3D8 *instr, void *ctx);
extern void fn_82B8F0D0(Block_82B8F3D8 *block, int index);

static int notNull(Instr_82B8F3D8 *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsRegisterUse_82B8F3D8(unsigned int w)
{
    unsigned char ok;

    if ((w & 0x40000000) == 0 && (w & 0xe000000) == 0) {
        ok = 1;
    } else {
        ok = 0;
    }
    if (ok && (w & 0x1ffe000) != 0) {
        ok = 1;
    } else {
        ok = 0;
    }
    return ok;
}

void fn_82B8F3D8(Shader_82B8F3D8 *self, int index, Block_82B8F3D8 *target, void *ctx)
{
    Block_82B8F3D8 *block;
    Instr_82B8F3D8 *def;
    Instr_82B8F3D8 *found;
    Instr_82B8F3D8 **link;
    Instr_82B8F3D8 *it;
    Block_82B8F3D8 *foundBlock;
    unsigned int w;

    def = 0;
    block = self->slots[index];
    while (block != target) {
        if (block == 0) {
            fn_82AA66A8(ctx, 0x12c0);
        }
        def = fn_82AD1AC8(block, index);
        if (def == 0) {
            fn_82AA66A8(ctx, 0x12c0);
        }
        block = def->block;
    }
    found = fn_82AD1AC8(target, index);
    if (found != 0) {
        link = &target->head;
        while (notNull(it = *link)) {
            if (it != found) {
                w = it->w;
                if (IsRegisterUse_82B8F3D8(w) && (int)((w >> 13) & 0xfff) - 1 == index) {
                    fn_82AD20C0(target, it, ctx);
                }
            }
            if (*link == it) {
                link = &it->next;
            }
        }
    }
    if (def != 0) {
        link = &target->users;
        while (notNull(it = *link)) {
            if (it->owner != 0 && it != def) {
                w = it->w;
                if (IsRegisterUse_82B8F3D8(w) && (int)((w >> 13) & 0xfff) - 1 == index) {
                    fn_82AD20C0(it->owner, it, ctx);
                }
            }
            if (*link == it) {
                link = &it->nextUser;
            }
        }
        if (found != 0) {
            foundBlock = found->block;
            link = &def->block->users;
            it = *link;
            while (it != def) {
                link = &it->nextUser;
                it = it->nextUser;
            }
            *link = def->nextUser;
            def->nextUser = foundBlock->users;
            foundBlock->users = def;
            def->block = foundBlock;
        } else {
            fn_82AD20C0(def->owner, def, ctx);
        }
    } else {
        if (found != 0) {
            self->slots[index] = found->block;
        } else {
            self->slots[index] = 0;
        }
    }
    if (found != 0) {
        fn_82AD20C0(target, found, ctx);
    }
    fn_82B8F0D0(target, index);
}
