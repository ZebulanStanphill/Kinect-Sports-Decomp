extern void *memset(void *, int, unsigned);
typedef struct Node_82B02F98 Node_82B02F98;

typedef struct {
    unsigned flags, pad[2];
    Node_82B02F98 *def;
} Operand_82B02F98;

struct Node_82B02F98 {
    unsigned pad[2], info, padC[4];
    void *block;
    unsigned pad20[3];
    Operand_82B02F98 *first, *second;
};

typedef struct {
    Node_82B02F98 *node;
    unsigned channel, flags, items[4], count, entries[32], numEntries, visited[8], numVisited;
    unsigned __int64 storage;
    unsigned active, handle;
} State_82B02F98;

extern void fn_82B82D28(Operand_82B02F98 *, unsigned, Node_82B02F98 **, unsigned *, unsigned *, void *, int,
                        int);
extern void fn_82AF6F10(void *, Node_82B02F98 *, Node_82B02F98 *, unsigned, unsigned, Node_82B02F98 *, int,
                        unsigned, Node_82B02F98 *, State_82B02F98 *);
extern Node_82B02F98 *fn_82B02C70(void *, State_82B02F98 *, Node_82B02F98 *, unsigned);
extern void fn_82B8C970(void *, Node_82B02F98 *, unsigned);

static __forceinline void init(State_82B02F98 *s)
{
    s->node = 0;
    memset(&s->channel, 0, 8);
    s->count = 0;
    s->numEntries = 0;
    s->numVisited = 0;
    memset(&s->storage, 0, 16);
}

static __forceinline int fits(State_82B02F98 *s, unsigned n)
{
    return s->count > 1 && s->count + n - 1 <= 4;
}

static __forceinline void release(void *self, State_82B02F98 *s)
{
    if (s->active)
        fn_82B8C970(self, s->node, s->handle);
}

Node_82B02F98 *fn_82B02F98(void *self, Node_82B02F98 *target, Node_82B02F98 *node, unsigned lane)
{
    unsigned channelA, channelB, modsA, modsB;
    Node_82B02F98 *a, *b;
    State_82B02F98 a1;
    State_82B02F98 a2;
    State_82B02F98 b1;
    State_82B02F98 b2;
    Operand_82B02F98 *left, *right;
    unsigned n;
    Node_82B02F98 *result;
    fn_82B82D28(node->first, lane, &a, &channelA, &modsA, node->block, 0, 1);
    fn_82B82D28(node->second, lane, &b, &channelB, &modsB, node->block, 0, 1);
    left = target->first;
    right = target->second;
    init(&a1);
    init(&a2);
    init(&b1);
    init(&b2);

    if (!(modsA & ~4u) && (a->info & 0x3f80) == 0x80) {
        fn_82AF6F10(self, node, a, channelA, modsA, left->def, 0, left->flags & 31, target, &a1);
        fn_82AF6F10(self, node, a, channelA, modsA, right->def, 0, right->flags & 31, target, &a2);
    }
    if (!(modsB & ~4u) && (b->info & 0x3f80) == 0x80) {
        fn_82AF6F10(self, node, b, channelB, modsB, left->def, 0, left->flags & 31, target, &b1);
        fn_82AF6F10(self, node, b, channelB, modsB, right->def, 0, right->flags & 31, target, &b2);
    }
    n = (left->flags >> 25) & 7;
    if (fits(&a1, n)) {
        result = fn_82B02C70(self, &a1, target, lane);
        if (result)
            return result;
    } else if (fits(&a2, n)) {
        result = fn_82B02C70(self, &a2, target, lane);
        if (result)
            return result;
    } else if (fits(&b1, n)) {
        result = fn_82B02C70(self, &b1, target, lane);
        if (result)
            return result;
    } else if (fits(&b2, n)) {
        result = fn_82B02C70(self, &b2, target, lane);
        if (result)
            return result;
    }
    release(self, &b2);
    release(self, &b1);
    release(self, &a2);
    release(self, &a1);
    return 0;
}
