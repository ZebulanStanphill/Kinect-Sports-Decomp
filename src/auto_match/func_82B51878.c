typedef struct Stack_82B51878 {
    unsigned int link;
    unsigned int tag;
} Stack_82B51878;

typedef struct Chunk_82B51878 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    void *items[1];
} Chunk_82B51878;

typedef struct FreeList_82B51878 {
    unsigned int pad0;
    void *head;
} FreeList_82B51878;

typedef struct Sym_82B51878 {
    unsigned int pad0;
    unsigned int flags;
    char pad8[0x28 - 8];
} Sym_82B51878;

typedef struct Compiler_82B51878 {
    char pad00[0xc];
    Sym_82B51878 *syms;
    unsigned int invalidSym;
    char pad14[0x3cc - 0x14];
    FreeList_82B51878 freeList;
} Compiler_82B51878;

typedef struct Node_82B51878 Node_82B51878;

struct Node_82B51878 {
    unsigned int pad0;
    int kind;
    Node_82B51878 *left;
    Node_82B51878 *right;
    unsigned int subkind;
    unsigned int pad14;
    unsigned int symIdx;
    int op;
    Node_82B51878 *arg0;
    Node_82B51878 *arg1;
};

extern void fn_82AA6648(Stack_82B51878 *stack, Chunk_82B51878 *chunk, unsigned int size);
extern __declspec(noreturn) void fn_82AA66A8(Compiler_82B51878 *ctx, int code, ...);
extern Stack_82B51878 *fn_82ABE250(Compiler_82B51878 *ctx, unsigned int size, int pool);
extern Chunk_82B51878 *fn_82AD6090(Stack_82B51878 *stack, unsigned int count);
extern int fn_82B46050(Compiler_82B51878 *ctx, Node_82B51878 *node, int *out);

static __forceinline void Push(Stack_82B51878 *stack, Node_82B51878 *item)
{
    Chunk_82B51878 *chunk;
    unsigned int *slot;
    if ((stack->tag & 1) == 0) {
        chunk = (Chunk_82B51878 *)((stack->link & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto store;
        }
    }
    chunk = fn_82AD6090(stack, 1);
store:
    slot = (unsigned int *)&chunk->items[chunk->count++];
    *slot = (unsigned int)item;
}

static __forceinline unsigned int First(Stack_82B51878 *stack)
{
    unsigned int tag = stack->tag;
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return tag;
}

static __forceinline void Release(FreeList_82B51878 *freeList, void *object)
{
    *(void **)object = freeList->head;
    freeList->head = object;
}

void fn_82B51878(Compiler_82B51878 *ctx, Node_82B51878 *node, Stack_82B51878 *outStack)
{
    Compiler_82B51878 *c = ctx;
    Stack_82B51878 *work = fn_82ABE250(c, 8, 15);
    work->tag = (unsigned int)work | 1;
    work->link = (unsigned int)&work->tag | 1;

    for (;;) {
        if (node == 0) {
            fn_82AA66A8(c, 4801);
        }

        switch (node->kind) {
        case 1:
            if (node->left != 0) {
                Push(work, node->left);
            }
            node = node->right;
            if (node != 0) {
            push_work:
                Push(work, node);
            }
            break;
        case 14:
            switch (node->op) {
            case 0:
            case 2:
            case 3:
            case 29:
                node = node->arg0;
                goto push_work;
            case 26:
            case 27:
            case 28:
                Push(work, node->arg0);
                Push(outStack, node->arg1);
                break;
            default:
                fn_82AA66A8(c, 3514);
            }
            break;
        case 15:
            if (node->subkind >= 4) {
                if (node->subkind != 6) {
                    fn_82AA66A8(c, 4801);
                }
                if ((unsigned int)node->op != 0) {
                    unsigned int idx = node->symIdx;
                    if (idx == c->invalidSym) {
                        fn_82AA66A8(c, 4801);
                    }
                    if ((c->syms[idx].flags & 0x70) == 0x30) {
                        fn_82AA66A8(c, 3514);
                    }
                    c->syms[idx].flags |= 4;
                }
            }
            break;
        case 28: {
            int local;
            int idx = fn_82B46050(c, node, &local);
            switch (node->subkind) {
            case 0:
            case 4:
            case 6:
            case 8:
            case 9:
                c->syms[idx].flags |= 4;
                break;
            default:
                fn_82AA66A8(c, 3514);
            }
            break;
        }
        default:
            break;
        }

        if (First(work) == 0) {
            break;
        }
        {
            Chunk_82B51878 *chunk = (Chunk_82B51878 *)((work->link & ~1u) - 4);
            unsigned int count = chunk->count;
            node = (Node_82B51878 *)chunk->items[count - 1];
            if (--chunk->count == 0) {
                Chunk_82B51878 *links = (Chunk_82B51878 *)((unsigned int)chunk & ~1u);
                *(unsigned int *)(links->prev & ~1u) = links->next;
                *(unsigned int *)(links->next & ~1u) = links->prev;
                fn_82AA6648(work, chunk, (chunk->capacity + 4) * 4);
            }
        }
    }

    Release(&c->freeList, work);
}
