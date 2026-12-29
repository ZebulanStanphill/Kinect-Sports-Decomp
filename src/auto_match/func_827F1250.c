typedef struct Pair_827F1250 {
    unsigned short first, second;
} Pair_827F1250;

typedef struct Node_827F1250 {
    Pair_827F1250 value;
    struct Node_827F1250 *prev, *next;
} Node_827F1250;

typedef struct List_827F1250 {
    char storage[0xc4];
    Node_827F1250 *pool;
    Node_827F1250 sentinel;
    Node_827F1250 *end;
    int count;
} List_827F1250;

typedef struct Graph_827F1250 {
    char pad[0xa0];
    void *tracks[18];
    unsigned short count;
} Graph_827F1250;

extern void fn_827F1BE8(List_827F1250 *);
extern void fn_827F1E58(List_827F1250 *, Node_827F1250 *, const Pair_827F1250 *);
extern Pair_827F1250 *fn_827F1C50(Pair_827F1250 *, List_827F1250 *, Node_827F1250 *);
extern void fn_827F1FC8(Node_827F1250 **, List_827F1250 *, const Pair_827F1250 *);
extern void fn_827F1CB0(Pair_827F1250 *, List_827F1250 *, Node_827F1250 **);
extern unsigned short fn_827F3C30(void *);
extern void *fn_827F3C48(void *, unsigned short);

static __forceinline unsigned short findTrack(Graph_827F1250 *self, void *track)
{
    int i;
    for (i = self->count - 1; i >= 0; --i)
        if (self->tracks[i] == track)
            return (unsigned short)i;
    return 0xffff;
}

static __forceinline void push(List_827F1250 *list, unsigned short index, unsigned short depth)
{
    Pair_827F1250 value;
    value.first = index;
    value.second = depth;
    ++list->count;
    fn_827F1E58(list, list->end, &value);
}

static __forceinline void clear(List_827F1250 *list)
{
    Node_827F1250 *p;
    for (p = list->sentinel.next; p != list->end; p = p->next) {
    }
}

void fn_827F1250(Graph_827F1250 *self, unsigned short root, unsigned short *bits, Pair_827F1250 *output,
                 unsigned short *count, unsigned short *width)
{
    List_827F1250 pending, sorted;
    unsigned short previous, run;
    *count = 0;
    *width = 0;
    if (!((bits[root >> 4] >> (root & 15)) & 1))
        return;
    fn_827F1BE8(&pending);
    pending.count = 0;
    fn_827F1BE8(&sorted);
    sorted.count = 0;
    push(&pending, root, 0);
    while (pending.sentinel.next != pending.end) {
        Pair_827F1250 item, key, *popped;
        Node_827F1250 *position;
        unsigned short index;
        unsigned short depth;
        int j;
        --pending.count;
        popped = fn_827F1C50(&item, &pending, pending.end->prev);
        depth = popped->second;
        index = popped->first;
        key.first = depth;
        key.second = index;
        fn_827F1FC8(&position, &sorted, &key);
        for (j = fn_827F3C30(self->tracks[index]) - 1; j >= 0; --j) {
            unsigned short child = findTrack(self, fn_827F3C48(self->tracks[index], j));
            Node_827F1250 *p, *q;
            if (child == 0xffff || !((bits[child >> 4] >> (child & 15)) & 1))
                continue;
            for (p = pending.sentinel.next; p != pending.end; p = p->next)
                if (p->value.first == child)
                    break;
            if (p != pending.end) {
                p->value.second = p->value.second > depth + 1 ? p->value.second : depth + 1;
                continue;
            }
            for (p = sorted.sentinel.next; p != sorted.end; p = p->next)
                if (p->value.second == child)
                    break;
            q = p;
            if (q == sorted.end) {
                push(&pending, child, depth + 1);
            } else if (q->value.first < depth + 1) {
                Pair_827F1250 removed;
                fn_827F1CB0(&removed, &sorted, &q);
                push(&pending, child, depth + 1);
            }
        }
    }
    previous = 0xffff;
    run = 0;
    while (sorted.sentinel.next != sorted.end) {
        Pair_827F1250 item;
        unsigned short depth = sorted.sentinel.next->value.first;
        unsigned short index;
        --sorted.count;
        fn_827F1C50(&item, &sorted, sorted.sentinel.next);
        if (depth != previous) {
            previous = depth;
            run = 0;
        }
        {
            unsigned short largest = *width;
            if (++run > largest)
                largest = run;
            *width = largest;
        }
        index = item.second;
        bits[index >> 4] &= ~(1 << (index & 15));
        output[*count].first = index;
        output[*count].second = depth;
        ++*count;
    }
    clear(&sorted);
    clear(&pending);
}
