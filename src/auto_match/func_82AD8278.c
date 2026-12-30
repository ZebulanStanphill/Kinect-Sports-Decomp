typedef struct Link_82AD8278 {
    unsigned int prev;
    unsigned int next;
} Link_82AD8278;

typedef struct Op_82AD8278 {
    int unk0;
    struct Op_82AD8278 *next;
} Op_82AD8278;

typedef struct Phi_82AD8278 {
    Op_82AD8278 *ops;   /* 0x00 */
    int unk4;           /* 0x04 */
    unsigned int flags; /* 0x08 */
    char pad0c[0x1c];
    unsigned int next; /* 0x28 */
} Phi_82AD8278;

typedef struct Block_82AD8278 {
    char pad0[0x14];
    unsigned int phis; /* 0x14 */
} Block_82AD8278;

typedef struct Split_82AD8278 {
    void *first;                /* 0x00 */
    void *second;               /* 0x04 */
    unsigned int firstSwizzle;  /* 0x08 */
    unsigned int secondSwizzle; /* 0x0c */
    unsigned int pad10 : 28;    /* 0x10 */
    unsigned int swapped : 1;
    unsigned int count : 3;
    Phi_82AD8278 *parts[4]; /* 0x14 */
} Split_82AD8278;

typedef struct SplitChunk_82AD8278 {
    unsigned int prev;
    unsigned int next;
    unsigned int count;
    unsigned int capacity;
    Split_82AD8278 items[1];
} SplitChunk_82AD8278;

typedef struct Ctx_82AD8278 {
    char pad0[0x3cc];
    unsigned int freeLists[2]; /* 0x3cc */
} Ctx_82AD8278;

extern unsigned int *fn_82ABE250(Ctx_82AD8278 *ctx, int size, int tag);
extern void fn_82AD5F68(unsigned int *list);
extern SplitChunk_82AD8278 *fn_82AD6008(unsigned int *list, int count);
extern void fn_82AD7E28(Ctx_82AD8278 *ctx, unsigned int *list, void *instr, unsigned char swap,
                        Block_82AD8278 *block, void *out);
extern void *fn_82B41D68(Ctx_82AD8278 *ctx, Phi_82AD8278 *phi, void *edge, int a, int b);
extern void fn_82B82D28(void *use, int a, void **defOut, unsigned int *swizOut, unsigned int *modOut, int b,
                        Phi_82AD8278 *phi, int c);

static __forceinline Phi_82AD8278 *FirstPhi_82AD8278(Block_82AD8278 *block)
{
    if (block->phis & 1) {
        return 0;
    }
    return (Phi_82AD8278 *)block->phis;
}

static __forceinline Phi_82AD8278 *NextPhi_82AD8278(Phi_82AD8278 *phi)
{
    unsigned int next = ((Phi_82AD8278 *)((unsigned int)phi & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Phi_82AD8278 *)next;
}

static __forceinline unsigned char HasMultipleOps_82AD8278(Phi_82AD8278 *phi)
{
    if (phi->ops != 0 && phi->ops->next != 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int *FirstChunk_82AD8278(unsigned int *list)
{
    if (list[1] & 1) {
        return 0;
    }
    return (unsigned int *)list[1];
}

unsigned char fn_82AD8278(Ctx_82AD8278 *ctx, void *unused, void *instr, unsigned char swap, void *edgeA,
                          void *edgeB, Block_82AD8278 *block)
{
    unsigned int *list;
    Phi_82AD8278 *phi;

    list = fn_82ABE250(ctx, 8, 8);
    list[1] = (unsigned int)list | 1;
    list[0] = (unsigned int)(list + 1) | 1;

    for (phi = FirstPhi_82AD8278(block); phi != 0; phi = NextPhi_82AD8278(phi)) {
        if ((phi->flags & 0x3f80) == 0x3800) {
            if (HasMultipleOps_82AD8278(phi)) {
                void *u1 = fn_82B41D68(ctx, phi, edgeA, 0, 1);
                void *u2 = fn_82B41D68(ctx, phi, edgeB, 0, 1);
                if (u1 != u2) {
                    SplitChunk_82AD8278 *chunk;
                    Split_82AD8278 *split;
                    unsigned int swizzle;
                    unsigned int mod;

                    if ((list[1] & 1) == 0) {
                        chunk = (SplitChunk_82AD8278 *)((list[0] & ~1u) - 4);
                        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
                            goto have_room;
                        }
                    }
                    chunk = fn_82AD6008(list, 1);
                have_room:
                    split = &chunk->items[chunk->count++];
                    split->parts[0] = phi;
                    split->swapped = 1;
                    split->count = 1;
                    fn_82B82D28(u1, 0, &split->first, &swizzle, &mod, 0, phi, 0);
                    split->firstSwizzle = swizzle | 0xe4;
                    if (mod != 0) {
                        fn_82AD5F68(list);
                        break;
                    }
                    fn_82B82D28(u2, 0, &split->second, &swizzle, &mod, 0, phi, 0);
                    split->secondSwizzle = swizzle | 0xe4;
                    if (mod != 0) {
                        fn_82AD5F68(list);
                        break;
                    }
                }
            }
        }
    }

    if (FirstChunk_82AD8278(list) == 0) {
        return 0;
    }
    {
        unsigned int *freeList;
        fn_82AD7E28(ctx, list, instr, swap, block, 0);
        fn_82AD5F68(list);
        freeList = ctx->freeLists;
        list[0] = freeList[1];
        freeList[1] = (unsigned int)list;
    }
    return 1;
}
