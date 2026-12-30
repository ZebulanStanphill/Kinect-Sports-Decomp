typedef struct Node_82B61D78 Node_82B61D78;

struct Node_82B61D78 {
    unsigned int unk00;
    int kind;                 /* 0x04 */
    Node_82B61D78 *child;     /* 0x08 */
    Node_82B61D78 *next;      /* 0x0c */
    int operand10;            /* 0x10 */
    unsigned int operand14;   /* 0x14 */
    Node_82B61D78 *operand18; /* 0x18 */
    unsigned int operand1c;   /* 0x1c */
    Node_82B61D78 *operand20; /* 0x20 */
    Node_82B61D78 *operand24; /* 0x24 */
    Node_82B61D78 *operand28; /* 0x28 */
    unsigned int unk2c;       /* 0x2c */
    void *body30;             /* 0x30 */
    unsigned char pad34[0x10];
    Node_82B61D78 *attrs44; /* 0x44 */
};

typedef struct Extra_82B61D78 {
    unsigned int pad0 : 14;
    unsigned int reg : 14;
    unsigned int comp : 4;
    unsigned int unk04;
} Extra_82B61D78;

typedef struct Value_82B61D78 {
    unsigned int pad0 : 1;
    unsigned int packed : 1;
    unsigned int pad1 : 13;
    unsigned int count : 14;
    unsigned int kind : 3;
    unsigned int isPack : 1;
    unsigned int pad2 : 31;
    unsigned char pad08[0x14];
    Extra_82B61D78 *extra; /* 0x1c */
    unsigned int pad20;
    unsigned int scope24; /* 0x24 */
} Value_82B61D78;

typedef struct FuncEntry_82B61D78 {
    Node_82B61D78 *decl;             /* 0x00 */
    Node_82B61D78 *fn;               /* 0x04 */
    struct FuncEntry_82B61D78 *next; /* 0x08 */
    unsigned char pad0c[0x0c];
    unsigned int flags18; /* 0x18 */
} FuncEntry_82B61D78;

typedef struct NameLink_82B61D78 {
    Node_82B61D78 *node;            /* 0x00 */
    struct NameLink_82B61D78 *next; /* 0x04 */
} NameLink_82B61D78;

typedef struct WorkItem_82B61D78 {
    Node_82B61D78 *next; /* 0x00 */
    unsigned int scope;  /* 0x04 */
    unsigned int flags;  /* 0x08 */
} WorkItem_82B61D78;

typedef struct WorkChunk_82B61D78 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    WorkItem_82B61D78 items[1];
} WorkChunk_82B61D78;

typedef struct Stack_82B61D78 {
    unsigned int link;
    unsigned int tag;
} Stack_82B61D78;

typedef struct StackList_82B61D78 {
    Stack_82B61D78 *used;
    Stack_82B61D78 *spare;
} StackList_82B61D78;

typedef struct Ctx_82B61D78 {
    unsigned char pad00[0x08];
    Node_82B61D78 *program;  /* 0x08 */
    Value_82B61D78 *values;  /* 0x0c */
    unsigned int valueCount; /* 0x10 */
    unsigned int valueCap;   /* 0x14 */
    unsigned char pad18[0x10];
    unsigned int flags28;   /* 0x28 */
    unsigned int flags2c;   /* 0x2c */
    unsigned int profile30; /* 0x30 */
    unsigned int pad34;
    unsigned int *options; /* 0x38 */
    unsigned char pad3c[0x1fc];
    FuncEntry_82B61D78 *blocks; /* 0x238 */
    unsigned int pad23c;
    Stack_82B61D78 *stack240; /* 0x240 */
    Stack_82B61D78 *stack244; /* 0x244 */
    unsigned char pad248[0x0c];
    unsigned int scope254; /* 0x254 */
    unsigned char pad258[0xc8];
    unsigned int regStart320; /* 0x320 */
    unsigned int regCount324; /* 0x324 */
    unsigned char pad328[0xa4];
    StackList_82B61D78 stacks; /* 0x3cc */
} Ctx_82B61D78;

typedef struct Walker_82B61D78 {
    Ctx_82B61D78 *ctx;
    Stack_82B61D78 *stack;
} Walker_82B61D78;

extern int strcmp(const char *a, const char *b);
#pragma intrinsic(strcmp)
extern void fn_82AA65B0(Ctx_82B61D78 *ctx, int code, ...);
extern void fn_82AA6648(Stack_82B61D78 *stack, WorkChunk_82B61D78 *chunk, unsigned int size);
extern __declspec(noreturn) void fn_82AA66A8(Ctx_82B61D78 *ctx, int code, ...);
extern void *fn_82ABE250(Ctx_82B61D78 *ctx, unsigned int size, int tag);
extern void *fn_82ABE9F0(Ctx_82B61D78 *ctx, unsigned int size, int tag);
extern void fn_82AC6808(Ctx_82B61D78 *ctx, void *ptr, unsigned int size, int tag);
extern void *fn_82AE60E8(Ctx_82B61D78 *ctx, unsigned int size, int tag);
extern unsigned int fn_82B45B10(Ctx_82B61D78 *ctx, unsigned int arg);
extern void fn_82B45B98(Ctx_82B61D78 *ctx, unsigned int arg, unsigned int *start, unsigned int *end);
extern int fn_82B463F8(Ctx_82B61D78 *ctx, Node_82B61D78 *attr);
extern int fn_82B464E8(const void *a, const void *b);
extern WorkItem_82B61D78 *fn_82B503A8(Stack_82B61D78 *stack);
extern Walker_82B61D78 *fn_82B50498(Walker_82B61D78 *w, Node_82B61D78 *node, Ctx_82B61D78 *ctx);
extern Node_82B61D78 *fn_82B50558(Walker_82B61D78 *w);
extern void fn_82B541B8(Ctx_82B61D78 *ctx, Node_82B61D78 *decl);
extern void fn_82B5E170(Ctx_82B61D78 *ctx, FuncEntry_82B61D78 *entry);
extern void fn_82F65FE0(void *base, unsigned int num, unsigned int width,
                        int (*cmp)(const void *, const void *));

static __forceinline Node_82B61D78 *CheckList(Ctx_82B61D78 *ctx, Node_82B61D78 *node)
{
    if (node != 0 && node->kind != 1) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return node;
}

static __forceinline Node_82B61D78 *CheckReq(Ctx_82B61D78 *ctx, Node_82B61D78 *node, int kind)
{
    if (node == 0 || node->kind != kind) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return node;
}

static __forceinline void InitStack(Stack_82B61D78 *s)
{
    s->tag = (unsigned int)s | 1;
    s->link = (unsigned int)&s->tag | 1;
}

static __forceinline void ReleaseStack(StackList_82B61D78 *list, Stack_82B61D78 *stack)
{
    stack->link = (unsigned int)list->spare;
    list->spare = stack;
}

static __forceinline unsigned int First(Stack_82B61D78 *stack)
{
    unsigned int tag = stack->tag;
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return tag;
}

static __forceinline WorkChunk_82B61D78 *Top(Stack_82B61D78 *stack)
{
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return (WorkChunk_82B61D78 *)((stack->link & ~1u) - 4);
}

static __forceinline FuncEntry_82B61D78 *FindFuncEntry(Ctx_82B61D78 *ctx, Node_82B61D78 *key)
{
    FuncEntry_82B61D78 *it;
    for (it = ctx->blocks; it != 0; it = it->next) {
        if (it->decl->operand28 == key) {
            return it;
        }
    }
    return 0;
}

FuncEntry_82B61D78 *fn_82B61D78(Ctx_82B61D78 *ctx, Node_82B61D78 *program, Node_82B61D78 *entryFunc)
{
    FuncEntry_82B61D78 *result = 0;
    Stack_82B61D78 *workStack;
    NameLink_82B61D78 *names;
    unsigned char hasPack;
    Node_82B61D78 *cur;

    CheckReq(ctx, program, 4);
    ctx->program = program;

    if (ctx->values == 0) {
        unsigned int maxVal = program->operand1c;
        if (maxVal == 0) {
            for (cur = CheckList(ctx, program->operand28); cur != 0; cur = CheckList(ctx, cur->next)) {
                if (cur->child->kind == 6) {
                    Node_82B61D78 *item = CheckReq(ctx, cur->child, 6);
                    if (item->operand10 == 2) {
                        Node_82B61D78 *fn = item->operand18;
                        if ((unsigned int)fn->operand10 > maxVal) {
                            maxVal = (unsigned int)fn->operand10 + fn->operand14;
                        }
                    }
                }
            }
        }
        if (maxVal > 0x7fff) {
            fn_82AA66A8(ctx, 0xdbf);
        }
        if (maxVal != 0) {
            unsigned int cap = maxVal + 1;
            ctx->valueCap = cap;
            ctx->values = (Value_82B61D78 *)fn_82AE60E8(ctx, cap * 0x28, 0);
            ctx->valueCount = maxVal;
        }
    }

    for (cur = CheckList(ctx, program->operand28); cur != 0; cur = CheckList(ctx, cur->next)) {
        if (cur->child->kind == 6) {
            Node_82B61D78 *item = CheckReq(ctx, cur->child, 6);
            if (item->operand10 == 2 && entryFunc == item->operand18) {
                Node_82B61D78 *attr = item->operand18->attrs44;
                while (attr != 0) {
                    Node_82B61D78 *a;
                    if (attr->kind == 0x13) {
                        a = attr;
                        attr = 0;
                    } else if (attr->kind == 1) {
                        a = CheckReq(ctx, attr->child, 0x13);
                        attr = attr->next;
                    } else {
                        fn_82AA66A8(ctx, 0x12c1);
                    }
                    if (fn_82B463F8(ctx, a) == 0xf) {
                        unsigned int endReg;
                        fn_82B45B98(ctx, a->operand14, &ctx->regStart320, &endReg);
                        if (endReg < ctx->regStart320 || endReg >= 0x20) {
                            fn_82AA66A8(ctx, 0xe06, 0x1f);
                        }
                        ctx->regCount324 = endReg - ctx->regStart320 + 1;
                        if (ctx->options != 0 && (ctx->options[9] != 0 || ctx->options[11] != 0)) {
                            if ((ctx->profile30 & 0xffff0000) == 0xffff0000) {
                                if (ctx->regStart320 != ctx->options[8] ||
                                    ctx->options[9] != ctx->regCount324) {
                                    fn_82AA65B0(ctx, 0xdfe);
                                }
                            } else {
                                if (ctx->regStart320 != ctx->options[10] ||
                                    ctx->regCount324 != ctx->options[11]) {
                                    fn_82AA65B0(ctx, 0xdfe);
                                }
                            }
                        }
                        break;
                    }
                }
            }
        }
    }

    ctx->stack240 = (Stack_82B61D78 *)fn_82ABE250(ctx, 8, 3);
    InitStack(ctx->stack240);
    ctx->stack244 = (Stack_82B61D78 *)fn_82ABE250(ctx, 8, 4);
    InitStack(ctx->stack244);
    names = 0;
    hasPack = 0;
    workStack = (Stack_82B61D78 *)fn_82ABE250(ctx, 8, 0);
    InitStack(workStack);

    cur = CheckList(ctx, program->operand28);
    while (cur != 0) {
        for (;;) {
            switch (cur->child->kind) {
            case 6: {
                Node_82B61D78 *decl = CheckReq(ctx, cur->child, 6);
                switch (decl->operand10) {
                case 7:
                case 8: {
                    Node_82B61D78 *blk = CheckReq(ctx, decl->operand20, 0x15);
                    Node_82B61D78 *nameNode = (Node_82B61D78 *)blk->operand14;
                    const char *nameStr;
                    NameLink_82B61D78 *nl;
                    unsigned int scopeVal;

                    if (nameNode == 0) {
                        fn_82AA66A8(ctx, 0x12c1);
                    }
                    if (nameNode->kind == 3) {
                        nameStr = (const char *)nameNode->operand18;

                        for (nl = names; nl != 0; nl = nl->next) {
                            if (strcmp((const char *)nl->node->operand18, nameStr) == 0) {
                                fn_82AA66A8(ctx, 0xe1a, nameStr, nl->node->operand20, nl->node->operand24);
                            }
                        }
                        nl = (NameLink_82B61D78 *)fn_82ABE250(ctx, 8, 7);
                        nl->next = names;
                        nl->node = nameNode;
                        names = nl;

                        scopeVal = 0;
                        if (decl->operand10 == 7) {
                            Walker_82B61D78 w;
                            Node_82B61D78 *a;
                            fn_82B50498(&w, blk->operand24, ctx);
                            while ((a = fn_82B50558(&w)) != 0) {
                                CheckReq(ctx, a, 0x13);
                                if (fn_82B463F8(ctx, a) != 0x12) {
                                    Node_82B61D78 *an = CheckReq(ctx, (Node_82B61D78 *)a->operand10, 3);
                                    if (an->operand10 != 9) {
                                        fn_82AA66A8(ctx, 0x12c1);
                                    }
                                    fn_82AA65B0(ctx, 0xe16, an->operand18);
                                } else {
                                    if (scopeVal != 0) {
                                        fn_82AA65B0(ctx, 0xdf9);
                                    }
                                    scopeVal = fn_82B45B10(ctx, a->operand14);
                                    if (scopeVal < 1 || scopeVal >= 0x10000) {
                                        fn_82AA66A8(ctx, 0xe1b, scopeVal);
                                    }
                                }
                            }
                            if (scopeVal == 0) {
                                scopeVal = (unsigned int)blk;
                            }
                            ReleaseStack(&w.ctx->stacks, w.stack);
                        } else {
                            Walker_82B61D78 w;
                            Node_82B61D78 *a;
                            fn_82B50498(&w, blk->operand24, ctx);
                            while ((a = fn_82B50558(&w)) != 0) {
                                Node_82B61D78 *an;
                                CheckReq(ctx, a, 0x13);
                                an = CheckReq(ctx, (Node_82B61D78 *)a->operand10, 3);
                                if (an->operand10 != 9) {
                                    fn_82AA66A8(ctx, 0x12c1);
                                }
                                fn_82AA65B0(ctx, 0xe16, an->operand18);
                            }
                            scopeVal = (unsigned int)decl;
                            ReleaseStack(&w.ctx->stacks, w.stack);
                        }

                        if (decl->operand18 != 0) {
                            WorkItem_82B61D78 *slot = fn_82B503A8(workStack);
                            slot->next = cur->next;
                            slot->scope = ctx->scope254;
                            slot->flags = ctx->flags2c;
                            ctx->scope254 = scopeVal;
                            if (decl->operand10 == 8) {
                                hasPack = 1;
                                ctx->flags2c |= 0x800;
                            }
                            cur = CheckReq(ctx, decl->operand18, 1);
                            continue;
                        }
                    } else {
                        fn_82AA66A8(ctx, 0x12c1);
                    }
                    break;
                }
                case 2: {
                    Node_82B61D78 *fn = CheckReq(ctx, decl->operand18, 0xa);
                    FuncEntry_82B61D78 *fe = FindFuncEntry(ctx, decl->operand28);
                    Node_82B61D78 *attr;
                    if (fe == 0) {
                        fe = (FuncEntry_82B61D78 *)fn_82AE60E8(ctx, 0x1c, 0);
                        fe->next = ctx->blocks;
                        ctx->blocks = fe;
                    }
                    if (fe->fn == 0 || fe->fn->body30 == 0) {
                        fe->decl = decl;
                        fe->fn = fn;
                    }
                    if (entryFunc == fn) {
                        result = fe;
                    }
                    attr = fn->attrs44;
                    while (attr != 0) {
                        Node_82B61D78 *a;
                        if (attr->kind == 0x13) {
                            a = attr;
                            attr = 0;
                        } else if (attr->kind == 1) {
                            a = CheckReq(ctx, attr->child, 0x13);
                            attr = attr->next;
                        } else {
                            fn_82AA66A8(ctx, 0x12c1);
                        }
                        if (fn_82B463F8(ctx, a) == 0xb) {
                            fe->flags18 |= 0x40000000;
                        }
                    }
                    break;
                }
                case 1:
                    fn_82B541B8(ctx, decl);
                    break;
                case 0:
                case 3:
                case 4:
                case 5:
                    break;
                default:
                    fn_82AA66A8(ctx, 0x12c1);
                }
                break;
            }
            case 0xc:
                ctx->flags28 |= 0x40;
                break;
            default:
                fn_82AA66A8(ctx, 0x12c1);
            }
            break;
        }

        cur = CheckList(ctx, cur->next);
        while (cur == 0) {
            if (First(workStack) == 0) {
                ctx->flags2c &= ~0x800u;
                break;
            } else {
                WorkChunk_82B61D78 *chunk = Top(workStack);
                WorkItem_82B61D78 *top = &chunk->items[chunk->count - 1];
                unsigned int savedFlags;
                ctx->scope254 = top->scope;
                cur = CheckList(ctx, top->next);
                savedFlags = top->flags;
                if ((savedFlags & 0x800) == 0) {
                    ctx->flags2c &= ~0x800u;
                }
                chunk = Top(workStack);
                if (--chunk->count == 0) {
                    WorkChunk_82B61D78 *links = (WorkChunk_82B61D78 *)((unsigned int)chunk & ~1u);
                    *(unsigned int *)(links->prev & ~1u) = links->next;
                    {
                        unsigned int *nextLink = (unsigned int *)(links->next & ~1u);
                        *nextLink = links->prev;
                    }
                    fn_82AA6648(workStack, chunk, chunk->capacity * 0xc + 0x10);
                }
            }
        }
    }

    fn_82B5E170(ctx, result);

    if (hasPack) {
        unsigned int i;
        for (i = 0; i < ctx->valueCount; i++) {
            Value_82B61D78 *vi = &ctx->values[i];
            unsigned int k;
            unsigned int reg;
            unsigned int mask;
            unsigned int j;

            if (!vi->isPack) {
                continue;
            }
            for (k = 0; k < i; k++) {
                if (ctx->values[k].scope24 == vi->scope24) {
                    break;
                }
            }
            if (k < i) {
                continue;
            }
            reg = vi->extra[0].reg;
            mask = 1;
            for (j = i + 1; j < ctx->valueCount; j++) {
                Value_82B61D78 *vj = &ctx->values[j];
                unsigned int n;
                Extra_82B61D78 **ptrs;
                unsigned int m;

                if (vj->scope24 != vi->scope24) {
                    continue;
                }
                n = vj->count;
                ptrs = (Extra_82B61D78 **)fn_82ABE9F0(ctx, n * 4, 0);
                for (m = 0; m < n; m++) {
                    ptrs[m] = &vj->extra[m];
                }
                fn_82F65FE0(ptrs, n, 4, fn_82B464E8);
                for (m = 0; m < vj->count;) {
                    Extra_82B61D78 *first = ptrs[m];
                    unsigned int e = m;
                    unsigned int run;
                    while (e < n && ptrs[e]->reg == first->reg) {
                        e++;
                    }
                    run = e - m;
                    if ((first->unk04 & 1) != 0) {
                        if (mask != 1) {
                            reg++;
                            mask = 1;
                        }
                    } else if ((mask << run) > 0x10) {
                        reg++;
                        mask = 1;
                    }
                    for (k = m; k < e; k++) {
                        ptrs[k]->reg = reg;
                        ptrs[k]->comp = mask;
                        mask <<= 1;
                    }
                    if (mask > 0xf) {
                        reg++;
                        mask = 1;
                    }
                    m += run;
                }
                fn_82AC6808(ctx, ptrs, n * 4, 0);
                vj->packed = 1;
            }
        }
    }

    return result;
}
