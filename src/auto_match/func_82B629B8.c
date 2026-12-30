typedef struct ReaderVtbl_82B629B8 {
    void *pad00[3];
    void *(*getData)(void *self);
} ReaderVtbl_82B629B8;

typedef struct Reader_82B629B8 {
    ReaderVtbl_82B629B8 *vtbl;
} Reader_82B629B8;

typedef struct Header_82B629B8 {
    unsigned int magic; /* 0x00 */
    unsigned int pad04[3];
    unsigned int ctabOffset; /* 0x10 */
    unsigned int pad14;
    unsigned int infoOffset; /* 0x18 */
} Header_82B629B8;

typedef struct ShaderInfo_82B629B8 {
    unsigned int pad00[2];
    unsigned int f08; /* 0x08 */
    unsigned int f0c; /* 0x0c */
    unsigned int pad10;
    unsigned int f14; /* 0x14 */
    unsigned int f18; /* 0x18 */
    unsigned int f1c; /* 0x1c */
    unsigned int f20[1];
} ShaderInfo_82B629B8;

typedef struct ConstDesc_82B629B8 {
    unsigned int nameOff;    /* 0x00 */
    unsigned short regSet;   /* 0x04 */
    unsigned short regIndex; /* 0x06 */
    unsigned short regCount; /* 0x08 */
    unsigned short pad0A;    /* 0x0a */
    unsigned int typeOff;    /* 0x0c */
    unsigned int defaultOff; /* 0x10 */
} ConstDesc_82B629B8;

typedef struct TypeDesc_82B629B8 {
    unsigned short cls;      /* 0x00 */
    unsigned short type;     /* 0x02 */
    unsigned short rows;     /* 0x04 */
    unsigned short cols;     /* 0x06 */
    unsigned short elements; /* 0x08 */
} TypeDesc_82B629B8;

typedef struct ConstTable_82B629B8 {
    unsigned int pad00[3];
    unsigned int count;   /* 0x0c */
    unsigned int descOff; /* 0x10 */
} ConstTable_82B629B8;

typedef struct TypeNode_82B629B8 {
    unsigned int f00;
    int kind; /* 0x04 */
    unsigned int pad08[2];
    unsigned int cls; /* 0x10 */
    unsigned int pad14[4];
    unsigned int pad24_hi : 20; /* 0x24 */
    unsigned int matrixOrder : 2;
    unsigned int pad24_lo : 10;
} TypeNode_82B629B8;

typedef struct SymNode_82B629B8 {
    unsigned int f00;
    int kind; /* 0x04 */
    unsigned int pad08[3];
    void *f14; /* 0x14 */
    unsigned int pad18[6];
    TypeNode_82B629B8 *type; /* 0x30 */
    unsigned int pad34;
    void *f38; /* 0x38 */
    unsigned int pad3C;
    void *f40; /* 0x40 */
} SymNode_82B629B8;

typedef struct DeclRes_82B629B8 {
    unsigned int pad00[6];
    SymNode_82B629B8 *sym; /* 0x18 */
} DeclRes_82B629B8;

typedef struct FuncNode_82B629B8 {
    unsigned int f00;
    unsigned int f04;
    unsigned int pad08[9];
    void *f2c; /* 0x2c */
    void *f30; /* 0x30 */
    unsigned int pad34[7];
} FuncNode_82B629B8;

typedef struct RootNode_82B629B8 {
    unsigned int f00;
    unsigned int f04;
    unsigned int pad08[5];
    unsigned int f1c; /* 0x1c */
    unsigned int pad20[2];
    void *f28; /* 0x28 */
} RootNode_82B629B8;

typedef struct Edge_82B629B8 {
    unsigned int target; /* 0x00 */
    unsigned int pad04;
    struct Edge_82B629B8 *next; /* 0x08 */
} Edge_82B629B8;

typedef struct Inst_82B629B8 {
    unsigned int pad00[2];
    unsigned int pad08_hi : 10; /* 0x08 */
    unsigned int f08_a : 3;
    unsigned int pad08_mid : 2;
    unsigned int f08_b : 3;
    unsigned int opcode : 7;
    unsigned int pad08_lo : 7;
    unsigned int pad0C;
    unsigned int labelId; /* 0x10 */
} Inst_82B629B8;

typedef struct Block_82B629B8 {
    unsigned int pad00;
    unsigned int next; /* 0x04 */
    unsigned int pad08;
    Edge_82B629B8 *succs; /* 0x0c */
    unsigned int pad10[3];
    unsigned int firstInst; /* 0x1c */
    unsigned int lastLink;  /* 0x20 */
    unsigned int lastFlag;  /* 0x24 */
} Block_82B629B8;

typedef struct Compiler_82B629B8 {
    unsigned int pad00;
    unsigned int firstBlock; /* 0x04 */
    RootNode_82B629B8 *root; /* 0x08 */
    void *f0c;               /* 0x0c */
    unsigned int f10;        /* 0x10 */
    unsigned int f14;        /* 0x14 */
    unsigned int pad18[6];
    unsigned int target; /* 0x30 */
} Compiler_82B629B8;

unsigned int _CountLeadingZeros(long);

extern int fn_82637088(void *data, Compiler_82B629B8 *ctx, void *cb);
extern void fn_82930A78(unsigned int *out);
extern void fn_82931F90(unsigned int *out);
__declspec(noreturn) extern void fn_82AA66A8(Compiler_82B629B8 *ctx, int code, ...);
extern int fn_82ABDD90(Compiler_82B629B8 *ctx, unsigned int op, unsigned int a, unsigned int b);
extern void *fn_82AC6560(Compiler_82B629B8 *ctx, unsigned int size, int kind);
extern void *fn_82AE60E8(Compiler_82B629B8 *ctx, unsigned int a, int b);
extern void *fn_82B46770(Compiler_82B629B8 *ctx, int a, const char *name, void *node);
extern void *fn_82B467D8(Compiler_82B629B8 *ctx, void *a, int b, const char *name);
extern void *fn_82B46830(Compiler_82B629B8 *ctx, void *data, void *type);
extern void *fn_82B46928(Compiler_82B629B8 *ctx, void *val, void *type);
extern void *fn_82B46D58(Compiler_82B629B8 *ctx, void *arg);
extern void *fn_82B4A2A0(Compiler_82B629B8 *ctx, int ch, unsigned int index);
extern DeclRes_82B629B8 *fn_82B4A7C0(Compiler_82B629B8 *ctx, const char *name, unsigned int reg,
                                     unsigned int count, int regType, unsigned int elems, unsigned int cols,
                                     void **list);
extern void fn_82B4A978(Compiler_82B629B8 *ctx, const char *name, unsigned int idx, unsigned int mask,
                        unsigned int reg, void **a, void **b);
extern void fn_82B4AA78(Compiler_82B629B8 *ctx, const char *name, unsigned int idx, unsigned int mask,
                        unsigned int a, unsigned int b, void **list);
extern void fn_82B4B7A8(void);
extern void fn_82B5EA40(Compiler_82B629B8 *ctx, void *a, int b);
extern void *fn_82B61D78(Compiler_82B629B8 *ctx, RootNode_82B629B8 *root, FuncNode_82B629B8 *func);
extern void fn_82B8AC10(Compiler_82B629B8 *ctx, Inst_82B629B8 *inst, int a, int b);
extern void fn_82B8F328(Block_82B629B8 *from, Block_82B629B8 *to, Compiler_82B629B8 *ctx);

static __forceinline Block_82B629B8 *FirstBlock_82B629B8(Compiler_82B629B8 *ctx)
{
    if (ctx->firstBlock & 1) {
        return 0;
    }
    return (Block_82B629B8 *)ctx->firstBlock;
}

static __forceinline Block_82B629B8 *NextBlock_82B629B8(Block_82B629B8 *b)
{
    unsigned int n = ((Block_82B629B8 *)((unsigned int)b & ~1u))->next;
    if (n & 1) {
        return 0;
    }
    return (Block_82B629B8 *)n;
}

static __forceinline Inst_82B629B8 *FirstInst_82B629B8(Block_82B629B8 *b)
{
    if (b->firstInst & 1) {
        return 0;
    }
    return (Inst_82B629B8 *)b->firstInst;
}

static __forceinline Inst_82B629B8 *LastInst_82B629B8(Block_82B629B8 *b)
{
    if (b->lastFlag & 1) {
        return 0;
    }
    return (Inst_82B629B8 *)((b->lastLink & ~1u) - 0x28);
}

static __forceinline unsigned char HasSucc_82B629B8(Block_82B629B8 *blk, Block_82B629B8 *target)
{
    Edge_82B629B8 *edge = blk->succs;
    unsigned char found;
    for (;;) {
        int ok;
        if (edge != 0)
            ok = 1;
        else
            ok = 0;
        if (ok) {
            if ((unsigned int)target == edge->target) {
                found = 1;
                break;
            }
            edge = edge->next;
            continue;
        }
        found = 0;
        break;
    }
    return found;
}

static __forceinline unsigned char IsBranchOp_82B629B8(unsigned int op)
{
    return op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55;
}

void fn_82B629B8(Compiler_82B629B8 *ctx, void *arg1, Reader_82B629B8 *reader)
{
    Header_82B629B8 *hdr;
    ShaderInfo_82B629B8 *info;
    ConstTable_82B629B8 *ctab;
    FuncNode_82B629B8 *func;
    unsigned int buf50[12];
    unsigned int buf80[22];
    unsigned int i;
    unsigned int maxReg;
    Block_82B629B8 *blk;

    hdr = (Header_82B629B8 *)reader->vtbl->getData(reader);
    if ((hdr->magic & 0xffffff00u) != 0x102a1100u) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    info = (ShaderInfo_82B629B8 *)((unsigned char *)hdr + hdr->infoOffset);
    ctab = 0;
    if (hdr->ctabOffset != 0) {
        ctab = (ConstTable_82B629B8 *)((unsigned char *)hdr + hdr->ctabOffset + 4);
    }
    if ((hdr->magic & 1) == 1) {
        ctx->target = 0xfffe0000u;
    } else {
        ctx->target = 0xffff0000u;
    }
    if (info->f0c & 2) {
        fn_82AA66A8(ctx, 0xdac, "OutputScreenXY");
    }
    if (info->f08 & 0x40000) {
        fn_82AA66A8(ctx, 0xdac, "ParamGen");
    }
    func = (FuncNode_82B629B8 *)fn_82AC6560(ctx, 0x50, 0xb);
    fn_82931F90(buf80);
    func->f00 = buf80[0];
    func->f04 = 10;
    func->f30 = fn_82B46D58(ctx, arg1);
    ctx->root = (RootNode_82B629B8 *)fn_82AC6560(ctx, 0x2c, 0xd);
    fn_82930A78(buf50);
    ctx->root->f00 = buf50[0];
    ctx->root->f04 = 4;
    ctx->root->f1c = 0x2d7;
    ctx->root->f28 = fn_82B467D8(ctx, fn_82B46770(ctx, 2, "___microcode___", func), 0, "Stmts");
    ctx->f10 = 0x2d7;
    ctx->f14 = 0x2d7;
    ctx->f0c = fn_82AE60E8(ctx, 0x7198, 0);
    if (fn_82637088(reader->vtbl->getData(reader), ctx, (void *)fn_82B4B7A8) < 0) {
        fn_82AA66A8(ctx, 0x12c1);
    }

    if (ctab != 0) {
        unsigned int count = ctab->count;
        if (count != 0) {
            ConstDesc_82B629B8 *descs = (ConstDesc_82B629B8 *)((unsigned char *)ctab + ctab->descOff);
            for (i = 0; i < count; i++) {
                ConstDesc_82B629B8 *desc = &descs[i];
                TypeDesc_82B629B8 *td = (TypeDesc_82B629B8 *)((unsigned char *)ctab + desc->typeOff);
                unsigned int reg = desc->regIndex;
                int regType;
                int ch;
                DeclRes_82B629B8 *decl;
                SymNode_82B629B8 *sym;
                TypeNode_82B629B8 *ty;

                switch (desc->regSet) {
                case 0:
                    if ((ctx->target & 0xffff0000u) == 0xffff0000u) {
                        reg += 0x80;
                    }
                    reg += 0x160;
                    regType = 0;
                    ch = 'b';
                    break;
                case 1:
                    if ((ctx->target & 0xffff0000u) == 0xffff0000u) {
                        reg += 0x10;
                    }
                    reg += 0x140;
                    regType = 5;
                    ch = 'i';
                    break;
                case 2:
                    reg += 0x40;
                    regType = 0xc;
                    ch = 'c';
                    break;
                case 3:
                    reg += 0x2b0;
                    regType = 0x21;
                    ch = 's';
                    break;
                default:
                    fn_82AA66A8(ctx, 0x12c1);
                }

                decl = fn_82B4A7C0(ctx, (const char *)((unsigned char *)ctab + desc->nameOff), reg,
                                   desc->regCount, regType, (unsigned int)td->elements * td->rows, td->cols,
                                   &ctx->root->f28);
                sym = decl->sym;
                if (sym == 0 || sym->kind != 0xb) {
                    fn_82AA66A8(ctx, 0x12c1);
                }
                if (desc->defaultOff != 0) {
                    void *t = sym->f14;
                    sym->f38 =
                        fn_82B46928(ctx, fn_82B46830(ctx, (unsigned char *)ctab + desc->defaultOff, t), t);
                }
                ty = sym->type;
                if (ty == 0 || ty->kind != 9) {
                    fn_82AA66A8(ctx, 0x12c1);
                }
                switch (td->cls) {
                case 0:
                    ty->cls = 0;
                    break;
                case 1:
                    ty->cls = 1;
                    break;
                case 2:
                    ty->cls = 2;
                    break;
                case 3:
                    ty->cls = 2;
                    ty->matrixOrder = 2;
                    break;
                case 4:
                    ty->cls = 3;
                    break;
                }
                sym->f40 = fn_82B467D8(ctx, fn_82B4A2A0(ctx, ch, desc->regIndex), 0, "Register");
            }
        }
    }

    if ((ctx->target & 0xffff0000u) == 0xffff0000u) {
        maxReg = (info->f08 >> 8) & 0x3f;
    } else {
        maxReg = info->f08 & 0x3f;
    }
    for (i = 0; i <= maxReg; i++) {
        fn_82B4A7C0(ctx, 0, i, 1, 0xc, 1, 4, &func->f30);
    }
    fn_82B4A7C0(ctx, 0, 0x2d3, 1, 0xc, 1, 1, &func->f30);

    if ((ctx->target & 0xffff0000u) == 0xffff0000u) {
        unsigned int count = (info->f14 >> 5) & 0x1f;
        unsigned int *entries = info->f20;
        for (i = 0; i < count; i++) {
            unsigned int entry = entries[i];
            fn_82B4A978(ctx, "interpolator input component mask", i, (entry >> 12) & 0xf, entry & 0xff,
                        &func->f2c, &func->f30);
        }
    }
    if ((ctx->target & 0xffff0000u) != 0xffff0000u) {
        unsigned int count = info->f18;
        unsigned int *entries = &info->f20[1];
        for (i = 0; i < count; i++) {
            unsigned int entry = entries[i];
            fn_82B4A978(ctx, "index component mask", i, (entry >> 9) & 0xf, entry & 0xff, &func->f2c,
                        &func->f30);
        }
    }
    if ((ctx->target & 0xffff0000u) != 0xffff0000u) {
        unsigned int count = (info->f14 >> 5) & 0x1f;
        unsigned int *entries = (unsigned int *)info + info->f1c + info->f18 + 9;
        for (i = 0; i < count; i++) {
            unsigned int entry = entries[i];
            fn_82B4AA78(ctx, "interpolator export component mask", i, (entry >> 12) & 0xf, (entry >> 4) & 0xf,
                        entry & 0xf, &func->f2c);
        }
    }

    if ((ctx->target & 0xffff0000u) == 0xffff0000u) {
        unsigned int mask = info->f1c & 0xf;
        for (;;) {
            int ok;
            if (mask != 0)
                ok = 1;
            else
                ok = 0;
            if (!ok) {
                break;
            }
            {
                unsigned int idx = 31 - _CountLeadingZeros(mask & ~(mask - 1));
                fn_82B4AA78(ctx, "color export component mask", idx, 0xf, 10, idx, &func->f2c);
                mask -= mask & ~(mask - 1);
            }
        }
        if (info->f1c & 0x10) {
            fn_82B4AA78(ctx, "depth export component mask", 0x3d, 1, 0xc, 0, &func->f2c);
        }
    } else {
        fn_82B4AA78(ctx, "position component mask", 0x3e, 0xf, 0, 0, &func->f2c);
    }

    {
        void *node = fn_82B61D78(ctx, ctx->root, func);
        fn_82B5EA40(ctx, node, 0);
    }

    for (blk = FirstBlock_82B629B8(ctx); blk != 0; blk = NextBlock_82B629B8(blk)) {
        Inst_82B629B8 *last = LastInst_82B629B8(blk);
        if (last != 0 && IsBranchOp_82B629B8(last->opcode)) {
            int off = fn_82ABDD90(ctx, last->opcode, last->f08_a, last->f08_b);
            unsigned int *slot = (unsigned int *)((unsigned char *)last - 0x10 + off);
            unsigned int targetId = *slot & ~3u;
            Block_82B629B8 *target;
            Edge_82B629B8 *edge;
            unsigned char found;

            for (target = FirstBlock_82B629B8(ctx); target != 0; target = NextBlock_82B629B8(target)) {
                Inst_82B629B8 *first = FirstInst_82B629B8(target);
                if (first != 0 && first->opcode == 0x7e && targetId == first->labelId) {
                    break;
                }
            }
            if (target == 0) {
                fn_82AA66A8(ctx, 0x12c1);
            }
            if (!HasSucc_82B629B8(blk, target)) {
                fn_82B8F328(blk, target, ctx);
            }
            *slot = (unsigned int)target;
        }
    }

    for (blk = FirstBlock_82B629B8(ctx); blk != 0; blk = NextBlock_82B629B8(blk)) {
        Inst_82B629B8 *first = FirstInst_82B629B8(blk);
        if (first != 0 && first->opcode == 0x7e) {
            fn_82B8AC10(ctx, first, 0, 1);
        }
    }
}
