typedef struct Inst_82BB9760 Inst_82BB9760;
typedef struct Sched_82BB9760 Sched_82BB9760;
typedef struct Reset_82BB9760 Reset_82BB9760;

typedef struct InstVt_82BB9760 {
    void *pad[9];
    unsigned char (*isFirst)(Inst_82BB9760 *);
    unsigned char (*isSecond)(Inst_82BB9760 *);
    void *(*getTarget)(Inst_82BB9760 *);
} InstVt_82BB9760;

struct Inst_82BB9760 {
    InstVt_82BB9760 *vt;
    int prev;
    int next;
    char padC[0x2c];
    unsigned operand;
    char pad3C[0xa8];
    unsigned flags;
};

typedef struct Node_82BB9760 {
    char pad[0x24];
    int dependencies;
    Inst_82BB9760 *inst;
    char pad2C[0x10];
    int uses;
} Node_82BB9760;

typedef struct Nodes_82BB9760 {
    int capacity;
    unsigned count;
    Node_82BB9760 **data;
} Nodes_82BB9760;

typedef struct Stats_82BB9760 {
    int a, b, start, end;
} Stats_82BB9760;

typedef struct Block_82BB9760 {
    char pad[0x1c];
    Inst_82BB9760 *first;
    char pad20[0x18];
    struct Blocks_82BB9760 *children;
    char pad3C[0x28];
    unsigned *liveIn;
    unsigned *liveOut;
    char pad6C[0x10];
    unsigned char marked;
} Block_82BB9760;

typedef struct Blocks_82BB9760 {
    int capacity;
    unsigned count;
    Block_82BB9760 **data;
} Blocks_82BB9760;

struct Reset_82BB9760 {
    void (**vt)(Reset_82BB9760 *);
};

struct Sched_82BB9760 {
    int pad[2];
    Reset_82BB9760 *reset;
    Stats_82BB9760 *stats;
    Block_82BB9760 *block;
    Nodes_82BB9760 *inputs;
    Nodes_82BB9760 *nodes;
    int cycle;
    int pad20;
    char pending[0x4c];
    int count;
    unsigned *live;
    int slots;
};

extern void fn_82AB15D0(int, const char *, ...);
extern void fn_82BB5C08(Sched_82BB9760 *, Node_82BB9760 *);
extern void fn_82BB6DE8(Sched_82BB9760 *);
extern void fn_82BB7C70(Sched_82BB9760 *);
extern void fn_82BB8880(Sched_82BB9760 *);
extern void fn_82BB9628(Sched_82BB9760 *);
extern unsigned char fn_82BBFD48(void *);
extern void fn_82BBFDD0(Inst_82BB9760 *);
extern Node_82BB9760 **fn_82BC0088(Nodes_82BB9760 *, unsigned);

static __forceinline Node_82BB9760 **nodeAt_82BB9760(Nodes_82BB9760 *v, unsigned i)
{
    if (i < v->count)
        return &v->data[i];
    return fn_82BC0088(v, i);
}

static __forceinline unsigned char childAt_82BB9760(Blocks_82BB9760 *v, unsigned i, Block_82BB9760 **out)
{
    if (i + 1 > v->count)
        return 0;
    *out = v->data[i];
    return 1;
}

static __forceinline unsigned live_82BB9760(unsigned *bits, unsigned operand)
{
    return (bits[(operand >> 5) + 2] >> (operand & 31)) & 1;
}

void fn_82BB9760(Sched_82BB9760 *s, Block_82BB9760 *blk)
{
    unsigned *dst, *src;
    unsigned i;
    int j, count;
    Node_82BB9760 *node;
    Inst_82BB9760 *inst, *last;
    Stats_82BB9760 *stats;
    Block_82BB9760 *child;

    fn_82BB6DE8(s);
    fn_82BB7C70(s);
    dst = s->live;
    src = blk->liveIn;
    for (i = 0; i < dst[0]; i++)
        dst[i + 2] = src[i + 2];

    for (i = 0; i < s->inputs->count; i++) {
        inst = (*nodeAt_82BB9760(s->inputs, i))->inst;
        if ((unsigned char)(inst->flags >> 6 & 1)) {
            if (!live_82BB9760(blk->liveIn, inst->operand))
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "blk->liveIn->get(inst->GetOperand(0))",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                            "\\compiler\\opt\\sched.cpp", 0x4f7);
            if (live_82BB9760(blk->liveOut, inst->operand))
                (*nodeAt_82BB9760(s->inputs, i))->uses++;
        }
    }
    s->reset->vt[0](s->reset);
    stats = s->stats;
    stats->a = 0;
    stats->b = 0;
    stats->start = 0;
    stats->end = -1;
    s->cycle = 0;
    s->slots = 0;
    s->count = 0;
    count = s->nodes->count;
    for (j = 0; j < count; j++) {
        node = *nodeAt_82BB9760(s->nodes, j);
        if (node->dependencies == 0)
            fn_82BB5C08(s, node);
    }
    last = 0;
    for (inst = s->block->first; inst->next != 0; inst = (Inst_82BB9760 *)inst->next) {
        if (inst->flags & 1) {
            if (!inst->vt->isFirst(inst) && !inst->vt->isSecond(inst) && !inst->vt->getTarget(inst)) {
                fn_82BBFDD0(inst);
            } else if (inst->vt->getTarget(inst)) {
                last = inst;
                inst->flags |= 4;
            } else {
                inst->flags &= ~4u;
            }
        }
    }
    if (last)
        last->flags &= ~4u;

    while (!fn_82BBFD48(s->pending))
        fn_82BB9628(s);
    if (s->stats->end >= s->stats->start) {
        child = 0;
        for (i = 0; childAt_82BB9760(blk->children, i, &child); i++)
            child->marked = 1;
    }
    fn_82BB8880(s);
}
