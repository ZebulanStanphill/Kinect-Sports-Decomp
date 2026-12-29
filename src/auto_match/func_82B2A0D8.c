typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Instruction Instruction;

typedef struct Operand {
    U32 high : 4;
    U32 count : 3;
    U32 pad0 : 25;
} Operand;

struct Instruction {
    U32 pad00[2];
    U32 pad26 : 6;
    U32 pending : 1;
    U32 pad14 : 11;
    U32 opcode : 7;
    U32 flag6 : 1;
    U32 pad0 : 6;
    char pad0c[0x20];
    Operand *operands[3];
};

typedef struct Queue Queue;

typedef struct Chunk {
    U32 links[2];
    U32 count, capacity;
    Queue *items[1];
} Chunk;

struct Queue {
    U32 tail, head;
};

extern Chunk *fn_82AD6090(Queue *, U32);

static __forceinline void Append(Queue *queue, Queue *inst)
{
    Chunk *chunk;
    if (!(queue->head & 1)) {
        chunk = (Chunk *)((queue->tail & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(queue, 1);
append:
    {
        U32 index = chunk->count;
        Queue **slot = &chunk->items[index];
        chunk->count++;
        *slot = inst;
    }
}

typedef struct Record {
    Instruction *inst;
    U32 lane;
    U32 mods;
} Record;

typedef struct Records {
    U32 prev, next, count, capacity;
    Record items[1];
} Records;

extern Queue *fn_82ABE250(void *, int, int);
extern void fn_82AA6648(Queue *, Records *, U32);
extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern Byte fn_82ABF768(Operand *, double);

extern void fn_82B24828(void *, Queue *, Instruction *, U32, Instruction *, int *);
extern void fn_82B248C0(void *, Instruction *, int, U32, Queue *, Queue *, int *);
extern Records *fn_82B4B410(Queue *, U32);
extern int fn_82B16ED0(Instruction *, U32);
extern void fn_82B271F8(void *, Queue *, int);
extern void fn_82B207C8(Queue *);

static __forceinline Queue *NewQueue(void *ctx, int tag)
{
    Queue *q = fn_82ABE250(ctx, 8, tag);
    q->head = (U32)q | 1;
    q->tail = (U32)&q->head | 1;
    return q;
}

static __forceinline Byte Expandable(Instruction *inst)
{
    return inst->opcode == 1 || inst->opcode == 12;
}

static __forceinline void Push(Queue *q, Record r)
{
    Records *chunk;
    if (!(q->head & 1)) {
        chunk = (Records *)((q->tail & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82B4B410(q, 1);
append:
    {
        Record *slot = &chunk->items[chunk->count++];
        *slot = r;
    }
}

static __forceinline Record Pop(Queue *q)
{
    Records *chunk = (Records *)((q->tail & ~1u) - 4);
    Record r = chunk->items[chunk->count - 1];
    if (!--chunk->count) {
        Records *node = (Records *)((U32)chunk & ~1u);
        *(U32 *)(node->next & ~1u) = node->prev;
        *(U32 *)(node->prev & ~1u) = node->next;
        fn_82AA6648(q, chunk, 16 + chunk->capacity * sizeof(Record));
    }
    return r;
}

Queue *fn_82B2A0D8(void *ctx, Instruction *root, U32 lane)
{
    Queue *groups = NewQueue(ctx, 0x39);
    Queue *pending = fn_82ABE250(ctx, 8, 0x33);
    int common = -1;
    Instruction *inst = root;
    U32 iterations = 0;
    Queue *q;
    Record rec;
    int type;

    pending->head = (U32)pending | 1;
    pending->tail = (U32)&pending->head | 1;

expand:
    switch ((int)inst->opcode) {
    case 1:
        fn_82B248C0(ctx, inst, 0, lane, groups, pending, &common);
        fn_82B248C0(ctx, inst, 1, lane, groups, pending, &common);
        break;
    case 12:
        q = NewQueue(ctx, 0x33);
        Append(groups, q);
        fn_82B24828(ctx, q, inst, lane, root, &common);
        fn_82B248C0(ctx, inst, 2, lane, groups, pending, &common);
        break;
    case 16:
    case 17:
    case 18: {
        Operand *op = inst->operands[0];
        U32 i;
        for (i = 0; i < op->count; i++) {
            q = NewQueue(ctx, 0x33);
            Append(groups, q);
            fn_82B24828(ctx, q, inst, i, root, &common);
        }
        if (inst->opcode == 18 && !fn_82ABF768(inst->operands[2], 0.0))
            fn_82B248C0(ctx, inst, 2, lane, groups, pending, &common);
        break;
    }
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }

    /* Expand eligible records from the pending stack. Keep each remaining record in its own group. */
    for (;;) {
        void *top = (pending->head & 1) ? 0 : (void *)pending->head;
        if (!top)
            return groups;
        if (++iterations > 3000)
            break;

        rec = Pop(pending);
        if (!rec.mods && Expandable(rec.inst) && !(Byte)rec.inst->flag6 && !(Byte)rec.inst->pending) {
            inst = rec.inst;
            lane = rec.lane;
            goto expand;
        }
        inst = rec.inst;
        lane = rec.lane;
        q = NewQueue(ctx, 0x33);
        Append(groups, q);
        Push(q, rec);
        type = fn_82B16ED0(inst, lane);
        if (common == -1)
            common = type;
        else if (common != type)
            common = -2;
    }
    fn_82B271F8(ctx, groups, 0);
    fn_82B207C8(pending);
    return 0;
}
