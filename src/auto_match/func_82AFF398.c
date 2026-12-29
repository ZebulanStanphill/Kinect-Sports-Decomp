typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Instruction Instruction;

typedef struct Operand {
    U32 pad00[3];
    Instruction *value;
} Operand;

struct Instruction {
    U32 pad00[2];
    U32 pad17 : 15;
    U32 outputCount : 3;
    U32 pad0 : 14;
    char pad0c[0x14];
    struct Link *groups;
};

typedef struct Chunk {
    U32 links[2];
    U32 count, capacity;
    void *items[1];
} Chunk;

typedef struct Queue {
    U32 tail, head;
} Queue;

extern Chunk *fn_82AD6090(Queue *, U32);

static __forceinline void Append(Queue *queue, void *inst)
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
        void **slot = &chunk->items[index];
        chunk->count++;
        *slot = inst;
    }
}

typedef struct Entry {
    Operand *first, *second;
} Entry;

typedef struct Group Group;

typedef struct Link {
    Group *group;
    struct Link *next;
} Link;

typedef union GroupData {
    Instruction *items[1];
    Group *redirect;
} GroupData;

struct Group {
    U32 high : 3;
    U32 score : 16;
    U32 count : 13;
    U32 pad04[2];
    Group *next;
    U32 pad10;
    Link *edges;

    GroupData data;
};

extern Group *fn_82ABE9F0(void *, U32, int);
extern Link *fn_82ABE250(void *, int, int);
extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern void fn_82AC6808(void *, Group *, U32, int);
extern Byte fn_82AF5350(void *, Group *, Group *);
extern void fn_82AF53F0(void *, Group *);

static __forceinline void Add(void *ctx, Link **list, Group *g)
{
    Link *link = fn_82ABE250(ctx, 8, 0x31);
    link->group = g;
    link->next = *list;
    *list = link;
}

static __forceinline void Remove(void *ctx, Link **list, Group *g)
{
    for (;;) {
        Link *link = *list;
        if (!link)
            fn_82AA66A8(ctx, 0x12c0);
        if (link->group == g) {
            *list = link->next;
            break;
        }
        list = &link->next;
    }
}

Byte fn_82AFF398(void *ctx, Group *parent, Entry *entries, U32 n, U32 cost, Queue *queue, Group **all)
{
    Instruction *first, *prev, *inst;
    U32 min, count, different, i, j, k, size, bonus;
    Group *g, *other;
    Instruction **slot;
    Byte replaced;
    if (!entries[0].second)
        return 0;
    first = entries[0].second->value;
    min = 4;
    for (i = 1; i < n; i++) {
        U32 c = entries[i].second->value->outputCount;
        if (c < min)
            min = c;
    }
    count = n;
    prev = first;
    different = entries[0].first != entries[0].second;
    if (n <= 1)
        return 0;
    for (i = 1; i < n; i++) {
        inst = entries[i].second->value;
        if (inst == prev) {
            count--;
        } else if (inst->outputCount + min > 4 && queue) {
            count--;
        } else if (entries[i].first != entries[i].second)
            different++;
        prev = inst;
    }
    if (count <= 1)
        return 0;
    if (!queue)
        return 1;
    size = 24 + 4 * count;
    g = fn_82ABE9F0(ctx, size, 0);
    g->count = count;
    bonus = (count - different) * 10;
    g->score = cost + (bonus > 10 ? bonus - 10 : 1);
    g->data.items[0] = first;
    prev = first;
    slot = g->data.items;
    for (i = 1; i < n; i++) {
        inst = entries[i].second->value;
        if (inst != prev) {
            if (inst->outputCount + min <= 4)
                *++slot = inst;
            prev = inst;
        }
    }

    /* A larger ordered group subsumes a smaller one. Keep a redirect for prior references. */
    replaced = 0;
    for (i = 0; i < count; i++) {
        Link **p = &g->data.items[i]->groups;
        Link *link;
        for (link = *p; link; link = *p) {
            other = link->group;
            if (count > other->count) {
                k = 0;
                for (j = 0; j < count; j++) {
                    if (g->data.items[j] == other->data.items[k] && ++k == other->count)
                        break;
                }
                if (k == other->count) {
                    for (j = 0; j < other->count; j++) {
                        inst = other->data.items[j];
                        if (inst != first)
                            Remove(ctx, &inst->groups, other);
                    }
                    other->data.redirect = g;
                    other->score = 0;
                    replaced = 1;
                    *p = link->next;
                    continue;
                }
            } else {
                k = 0;
                for (j = 0; j < other->count; j++) {
                    if (g->data.items[k] == other->data.items[j] && ++k == count)
                        break;
                }
                if (k == count)
                    goto done;
            }
            p = &link->next;
        }
        other = 0;
    done:
        if (other)
            goto existing;
    }
    g->next = *all;
    *all = g;
    for (i = 0; i < count; i++)
        Add(ctx, &g->data.items[i]->groups, g);
    Append(queue, g);
attach:
    if (parent && different <= count - 2)
        Add(ctx, &parent->edges, g);
    return 1;
existing:
    if (replaced) {
        g->data.redirect = other;
        g->score = 0;
        g->next = *all;
        *all = g;
    } else
        fn_82AC6808(ctx, g, size, 0);
    g = other;
    if (parent) {
        Link *e;
        Byte cycle;
        if (parent == other)
            return 0;
        for (e = parent->edges; e; e = e->next)
            if (e->group == other)
                return 0;
        cycle = fn_82AF5350(ctx, other, parent);
        fn_82AF53F0(ctx, other);
        if (cycle)
            return 0;
        goto attach;
    }
    return 1;
}
