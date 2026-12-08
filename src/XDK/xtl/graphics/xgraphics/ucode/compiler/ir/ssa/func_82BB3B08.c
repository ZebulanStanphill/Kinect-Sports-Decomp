extern int fn_82AB15D0(int level, const char *format, ...);

#define ASSERT_82BB3B08(cond, text, line)                                                                    \
    if (!(cond)) {                                                                                           \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text,                                                 \
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"              \
                    "\\compiler\\ir\\ssa.cpp",                                                               \
                    line);                                                                                   \
    }

typedef struct BitSet_82BB3B08 {
    unsigned int count;
    int pad4;
    unsigned int words[1];
} BitSet_82BB3B08;

typedef struct Array_82BB3B08 {
    int pad0;
    unsigned int count;
    void **items;
} Array_82BB3B08;

typedef struct Value_82BB3B08 {
    char pad0[0x30];
    unsigned int id;
    char pad34[0x28];
    Array_82BB3B08 *fronts;
} Value_82BB3B08;

typedef struct Block_82BB3B08 Block_82BB3B08;

typedef struct BlockVtbl_82BB3B08 {
    void *pad0[4];
    unsigned char (*IsReachable)(Block_82BB3B08 *self);
} BlockVtbl_82BB3B08;

struct Block_82BB3B08 {
    BlockVtbl_82BB3B08 *vt;
    char pad4[0x24];
    Array_82BB3B08 *preds;
    char pad2C[4];
    unsigned int id;
    char pad34[0xb0];
    unsigned int flags;
    char padE8[0x2cc];
    Value_82BB3B08 *value;
};

typedef struct BlockIterator_82BB3B08 {
    char pad0[0x10];
    Block_82BB3B08 *current;
    Block_82BB3B08 *block;
} BlockIterator_82BB3B08;

typedef struct Context_82BB3B08 {
    char pad0[0x5ac];
    unsigned int arena;
} Context_82BB3B08;

typedef struct Cfg_82BB3B08 {
    int pad0;
    void *blocks;
} Cfg_82BB3B08;

typedef struct Ssa_82BB3B08 {
    char pad0[0xc];
    Context_82BB3B08 *context;
    char pad10[0x9c];
    Cfg_82BB3B08 *cfg;
    BitSet_82BB3B08 *live;
} Ssa_82BB3B08;

typedef struct Phi_82BB3B08 {
    char pad0[0x14];
    void *value;
} Phi_82BB3B08;

extern BitSet_82BB3B08 *fn_82BA0FD8(unsigned int bits, unsigned int arena);
extern void fn_82B7BEB0(unsigned int arena, void *mem);
extern void *fn_82B7BD28(unsigned int arena, unsigned int size);
extern void fn_82BC06D0(BlockIterator_82BB3B08 *it, void *blocks);
extern void fn_82BC0618(BlockIterator_82BB3B08 *it);
extern Phi_82BB3B08 *fn_82BC3B60(void *mem, Context_82BB3B08 *context);
extern void *fn_82BC5AC0(Value_82BB3B08 *front);
extern void fn_82BC2958(Phi_82BB3B08 *phi, int index, Block_82BB3B08 *block);
extern void fn_82BC0A30(Block_82BB3B08 *block, Phi_82BB3B08 *phi);
extern void fn_82BC5580(Value_82BB3B08 *front, Phi_82BB3B08 *phi);
extern unsigned char fn_82BC56D0(Value_82BB3B08 *front);

static unsigned char GetAt_82BB3B08(Array_82BB3B08 *a, unsigned int index, void **out)
{
    if (index + 1 > a->count)
        return 0;
    *out = a->items[index];
    return 1;
}

static unsigned int Test_82BB3B08(BitSet_82BB3B08 *set, unsigned int bit)
{
    return (set->words[bit >> 5] >> (bit & 31)) & 1;
}

static void Set_82BB3B08(BitSet_82BB3B08 *set, unsigned int bit)
{
    set->words[bit >> 5] |= 1 << (bit & 31);
}

static void Clear_82BB3B08(BitSet_82BB3B08 *set)
{
    unsigned int i;

    for (i = 0; i < set->count; i++)
        set->words[i] = 0;
}

void fn_82BB3B08(Ssa_82BB3B08 *self)
{
    BitSet_82BB3B08 *placed;
    BitSet_82BB3B08 *done;
    BlockIterator_82BB3B08 it;
    Block_82BB3B08 *block;
    Block_82BB3B08 *pred;
    Value_82BB3B08 *value;
    Value_82BB3B08 *front;
    Phi_82BB3B08 *phi;
    unsigned int *mem;
    unsigned int arena;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int id;

    placed = fn_82BA0FD8(0x400, self->context->arena);
    done = fn_82BA0FD8(0x400, self->context->arena);
    fn_82BC06D0(&it, self->cfg->blocks);
    for (block = it.block = it.current; block != 0; block = it.block = it.current) {
        if (block->vt->IsReachable(block) && Test_82BB3B08(self->live, block->id)) {
            Clear_82BB3B08(done);
            Clear_82BB3B08(placed);
            pred = 0;
            for (i = 0; GetAt_82BB3B08(block->preds, i, (void **)&pred); i++) {
                if (pred->flags & 1)
                    Set_82BB3B08(placed, pred->value->id);
            }
            pred = 0;
            for (j = 0; GetAt_82BB3B08(block->preds, j, (void **)&pred); j++) {
                if (!(pred->flags & 1))
                    continue;
                value = pred->value;
                front = 0;
                for (k = 0; GetAt_82BB3B08(value->fronts, k, (void **)&front); k++) {
                    id = front->id;
                    if (Test_82BB3B08(done, id))
                        continue;
                    arena = self->context->arena;
                    mem = (unsigned int *)fn_82B7BD28(arena, 0x3c4);
                    *mem = arena;
                    if (mem + 1 != 0)
                        phi = fn_82BC3B60(mem + 1, self->context);
                    else
                        phi = 0;
                    phi->value = fn_82BC5AC0(front);
                    fn_82BC2958(phi, 0, block);
                    if (!Test_82BB3B08(placed, id)) {
                        Set_82BB3B08(placed, id);
                        fn_82BC0A30(block, phi);
                    }
                    fn_82BC5580(front, phi);
                    ASSERT_82BB3B08(fn_82BC56D0(front), "front->Validate()", 0x205);
                    Set_82BB3B08(done, id);
                }
            }
        }
        fn_82BC0618(&it);
    }
    if (placed != 0)
        fn_82B7BEB0(((unsigned int *)placed)[-1], (unsigned int *)placed - 1);
    if (done != 0)
        fn_82B7BEB0(((unsigned int *)done)[-1], (unsigned int *)done - 1);
}
