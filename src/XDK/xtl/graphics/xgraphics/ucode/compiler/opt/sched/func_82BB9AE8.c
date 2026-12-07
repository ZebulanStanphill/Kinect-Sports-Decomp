typedef struct Target_82BB9AE8 {
    int unk0;
    int registerCount;
} Target_82BB9AE8;

typedef struct Context_82BB9AE8 {
    char pad0[0x550];
    Target_82BB9AE8 *target; /* 0x550 */
    char pad554[0x5b0 - 0x554];
    unsigned int heap; /* 0x5b0 */
} Context_82BB9AE8;

typedef struct Block_82BB9AE8 {
    char pad0[0x8];
    struct Block_82BB9AE8 *next; /* 0x8 */
    char padC[0x14 - 0xc];
    int instructions; /* 0x14 */
} Block_82BB9AE8;

typedef struct Program_82BB9AE8 {
    char pad0[0xc];
    Context_82BB9AE8 *context; /* 0xc */
    char pad10[0x88 - 0x10];
    Block_82BB9AE8 *blocks; /* 0x88 */
} Program_82BB9AE8;

typedef struct Range_82BB9AE8 {
    int start;
    int end;
    int count;
    int last;
} Range_82BB9AE8;

typedef struct Queue_82BB9AE8 {
    int head;
    int tail;
    int list;
} Queue_82BB9AE8;

typedef struct Scheduler_82BB9AE8 {
    Context_82BB9AE8 *context; /* 0x0 */
    Program_82BB9AE8 *program; /* 0x4 */
    void *nodes;               /* 0x8 */
    Range_82BB9AE8 *range;     /* 0xc */
    int unk10;                 /* 0x10 */
    void *readySet;            /* 0x14 */
    void *waitSet;             /* 0x18 */
    int blockCycles;           /* 0x1c */
    Queue_82BB9AE8 *queue;     /* 0x20 */
    char pad24[0x74 - 0x24];
    int *registers;       /* 0x74 */
    int unk78;            /* 0x78 */
    int totalCycles;      /* 0x7c */
    int maxLocalRegister; /* 0x80 */
    int partialWrites;    /* 0x84 */
    int partialFixes;     /* 0x88 */
    int unk8C;            /* 0x8c */
    int unk90;            /* 0x90 */
} Scheduler_82BB9AE8;

extern unsigned int *fn_82B7BD28(unsigned int heap, unsigned int size);
extern void fn_82B7BEB0(unsigned int heap, void *block);
extern void fn_82BA02A8(Context_82BB9AE8 *context, const char *format, ...);
extern void *fn_82BA03B8(void *set, unsigned int heap);
extern int *fn_82BA0FD8(int count, unsigned int heap);
extern void fn_82BB1BE8(Program_82BB9AE8 *program, int reg);
extern void *fn_82BB5EF0(void *nodes, unsigned int heap);
extern void fn_82BB6528(Queue_82BB9AE8 *queue, int flags);
extern void fn_82BB5630(Scheduler_82BB9AE8 *self);
extern void fn_82BB6580(Scheduler_82BB9AE8 *self);
extern void fn_82BB68B0(Scheduler_82BB9AE8 *self);
extern void fn_82BB9760(Scheduler_82BB9AE8 *self, Block_82BB9AE8 *block);
extern void fn_82BBFDF0(int *list);
extern int fn_82BBFE28(int *instructions);
extern void fn_82BC6DC0(void *set, int flags);
extern void fn_82BCFB88(Program_82BB9AE8 *program);

static __forceinline unsigned int *HeapAlloc_82BB9AE8(Scheduler_82BB9AE8 *self, unsigned int size)
{
    unsigned int heap = self->context->heap;
    unsigned int *block = fn_82B7BD28(heap, size);
    *block = heap;
    return block + 1;
}

static __forceinline void HeapFree_82BB9AE8(void *object)
{
    unsigned int *block = (unsigned int *)object - 1;
    fn_82B7BEB0(*block, block);
}

static __forceinline void *NewSet_82BB9AE8(Scheduler_82BB9AE8 *self)
{
    void *set = HeapAlloc_82BB9AE8(self, 0x14);
    if (set != 0) {
        fn_82BA03B8(set, self->context->heap);
    } else {
        set = 0;
    }
    return set;
}

static __forceinline Queue_82BB9AE8 *NewQueue_82BB9AE8(Scheduler_82BB9AE8 *self)
{
    Queue_82BB9AE8 *queue = (Queue_82BB9AE8 *)HeapAlloc_82BB9AE8(self, 0x24);
    Queue_82BB9AE8 *result;
    if (queue != 0) {
        fn_82BBFDF0(&queue->list);
        queue->head = 0;
        queue->tail = 0;
        result = queue;
    } else {
        result = 0;
    }
    return result;
}

void fn_82BB9AE8(Scheduler_82BB9AE8 *self, Program_82BB9AE8 *program)
{
    void *nodes;
    Range_82BB9AE8 *range;
    Block_82BB9AE8 *block;
    int reg;
    void **waitSlot;

    self->program = program;
    self->context = program->context;
    nodes = HeapAlloc_82BB9AE8(self, 0x20);
    if (nodes != 0) {
        nodes = fn_82BB5EF0(nodes, self->context->heap);
    } else {
        nodes = 0;
    }
    self->nodes = nodes;
    range = (Range_82BB9AE8 *)HeapAlloc_82BB9AE8(self, 0x14);
    if (range != 0) {
        range->start = 0;
        range->end = 0;
        range->count = 0;
        range->last = -1;
    } else {
        range = 0;
    }
    self->range = range;
    self->readySet = NewSet_82BB9AE8(self);
    waitSlot = &self->waitSet;
    *waitSlot = NewSet_82BB9AE8(self);
    self->queue = NewQueue_82BB9AE8(self);
    self->registers = fn_82BA0FD8(self->context->target->registerCount, self->context->heap);
    self->totalCycles = 0;
    self->maxLocalRegister = -1;
    self->partialWrites = 0;
    self->partialFixes = 0;
    self->unk8C = 0;
    self->unk90 = 0;
    fn_82BB5630(self);
    fn_82BB6580(self);
    fn_82BB68B0(self);
    for (block = self->program->blocks; (int)block->next != 0; block = block->next) {
        if (fn_82BBFE28(&block->instructions) > 2) {
            fn_82BB9760(self, block);
            self->totalCycles += self->blockCycles;
        }
    }
    for (reg = 0; reg <= self->maxLocalRegister; reg++) {
        fn_82BB1BE8(self->program, reg);
    }
    fn_82BA02A8(self->context, "Scheduler : Total cycles %d\n", self->totalCycles);
    if (self->maxLocalRegister >= 0) {
        fn_82BA02A8(self->context, "Scheduler : Max local register %d\n", self->maxLocalRegister);
    }
    fn_82BA02A8(self->context, "Scheduler : Total partial writes %d fix %d\n", self->partialWrites,
                self->partialFixes);
    fn_82BCFB88(program);
    if (self->registers != 0) {
        HeapFree_82BB9AE8(self->registers);
    }
    if (self->queue != 0) {
        fn_82BB6528(self->queue, 1);
    }
    if (*waitSlot != 0) {
        fn_82BC6DC0(*waitSlot, 1);
    }
    if (self->readySet != 0) {
        fn_82BC6DC0(self->readySet, 1);
    }
    if (self->range != 0) {
        HeapFree_82BB9AE8(self->range);
    }
    if (self->nodes != 0) {
        HeapFree_82BB9AE8(self->nodes);
    }
}
