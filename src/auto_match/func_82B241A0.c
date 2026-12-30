typedef struct ElemItem_82B241A0 {
    unsigned int a;
    unsigned int pad4;
    unsigned int b;
} ElemItem_82B241A0;

typedef struct Chunk_82B241A0 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    ElemItem_82B241A0 items[2];
} Chunk_82B241A0;

typedef struct List_82B241A0 {
    unsigned int tail;
    unsigned int head;
} List_82B241A0;

typedef struct Iter_82B241A0 {
    List_82B241A0 *list;
    Chunk_82B241A0 *chunk;
    unsigned int idx;
} Iter_82B241A0;

typedef struct BitSet_82B241A0 {
    unsigned int words[2];
} BitSet_82B241A0;

extern void fn_82AF07E8(void);
extern void fn_82AEFC28(BitSet_82B241A0 *bits, unsigned int count, void (*allocFn)(void), void *ctx);
extern List_82B241A0 **fn_82ACB180(Iter_82B241A0 *it);
extern unsigned char fn_82B20868(List_82B241A0 *elem);
extern unsigned char fn_82B208B8(List_82B241A0 *elem);

static __forceinline Chunk_82B241A0 *HeadChunk(List_82B241A0 *list)
{
    return (list->head & 1) ? 0 : (Chunk_82B241A0 *)list->head;
}

static __forceinline unsigned int HeadRaw(List_82B241A0 *list)
{
    if (list->head & 1)
        return 0;
    return list->head;
}

static __forceinline unsigned int NextRaw(unsigned int p)
{
    unsigned int next = ((Chunk_82B241A0 *)(p & ~1u))->prev;
    if (next & 1)
        return 0;
    return next;
}

static __forceinline unsigned int CountList(List_82B241A0 *list)
{
    unsigned int n = 0;
    unsigned int p = HeadRaw(list);
    while (p != 0) {
        n += ((Chunk_82B241A0 *)p)->count;
        p = NextRaw(p);
    }
    return n;
}

static __forceinline void InitIter(Iter_82B241A0 *it, List_82B241A0 *list)
{
    Chunk_82B241A0 *ret;
    it->list = list;
    ret = HeadChunk(list);
    it->chunk = ret;
    it->idx = 0;
}

static __forceinline unsigned char IterDone(Iter_82B241A0 *it)
{
    if (it->chunk == 0 || it->idx == it->chunk->count)
        return 1;
    return 0;
}

static __forceinline unsigned int *BitWords(BitSet_82B241A0 *bits)
{
    if ((~bits->words[0] & 1) != 0)
        return (unsigned int *)(bits->words[0] + 4);
    return bits->words;
}

static __forceinline unsigned int BitTest(BitSet_82B241A0 *bits, unsigned int idx)
{
    return (BitWords(bits)[idx >> 5] >> (idx & 31)) & 1;
}

static __forceinline void BitSet(BitSet_82B241A0 *bits, unsigned int idx)
{
    BitWords(bits)[idx >> 5] |= 1u << (idx & 31);
}

unsigned int fn_82B241A0(void *ctx, List_82B241A0 *list)
{
    BitSet_82B241A0 bits;
    Iter_82B241A0 itOuter;
    unsigned int totalCount;
    unsigned int result;
    unsigned int pairs;
    unsigned int outerIdx;

    totalCount = CountList(list);
    result = 0;
    pairs = 0;
    fn_82AEFC28(&bits, totalCount, fn_82AF07E8, ctx);
    outerIdx = 0;
    InitIter(&itOuter, list);

    while (!IterDone(&itOuter)) {
        List_82B241A0 *elem = *fn_82ACB180(&itOuter);
        outerIdx++;
        if (BitTest(&bits, outerIdx))
            continue;

        if (fn_82B20868(elem)) {
            unsigned char matched = 0;
            Chunk_82B241A0 *c0 = HeadChunk(elem);
            int pass;
            for (pass = 1; pass <= 2; pass++) {
                Iter_82B241A0 itInner1;
                unsigned int count = 0;
                unsigned int innerIdx = 0;
                InitIter(&itInner1, list);
                while (!IterDone(&itInner1)) {
                    List_82B241A0 *elem2 = *fn_82ACB180(&itInner1);
                    innerIdx++;
                    if (!BitTest(&bits, innerIdx) && fn_82B20868(elem2)) {
                        Chunk_82B241A0 *c2 = HeadChunk(elem2);
                        if (c0->items[0].a == c2->items[0].a && c0->items[0].b == c2->items[0].b) {
                            count++;
                            if (pass == 2) {
                                BitSet(&bits, innerIdx);
                                if (count == 4)
                                    break;
                            }
                        }
                    }
                }
                if (count < 3)
                    break;
                matched = 1;
            }
            if (matched) {
                result++;
                continue;
            }
        }

        if (fn_82B208B8(elem)) {
            ElemItem_82B241A0 *item0 = &HeadChunk(elem)->items[0];
            ElemItem_82B241A0 *item1 = &HeadChunk(elem)->items[1];
            int pass;
            unsigned int count;
            for (pass = 1; pass <= 2; pass++) {
                Iter_82B241A0 itInner2;
                unsigned int innerIdx;
                count = 0;
                innerIdx = 0;
                InitIter(&itInner2, list);
                while (!IterDone(&itInner2)) {
                    List_82B241A0 *elem2 = *fn_82ACB180(&itInner2);
                    innerIdx++;
                    if (!BitTest(&bits, innerIdx) && fn_82B208B8(elem2)) {
                        ElemItem_82B241A0 *e2_0 = &HeadChunk(elem2)->items[0];
                        ElemItem_82B241A0 *e2_1 = &HeadChunk(elem2)->items[1];
                        if (e2_0->a == item0->a && e2_0->b == item0->b && e2_1->a == item1->a &&
                            e2_1->b == item1->b) {
                            count++;
                            if (pass == 2) {
                                BitSet(&bits, innerIdx);
                                if (count == 4)
                                    break;
                            }
                        }
                    }
                }
                if (count < 2)
                    goto next_outer;
            }
            result++;
            if (count == 2)
                pairs++;
        }
    next_outer:;
    }

    {
        unsigned int rem = result - 1;
        unsigned int total = result;
        unsigned int extraPairs = 0;
        unsigned int freeSlots;
        unsigned char seen;
        unsigned int idx;

        if (pairs > rem) {
            freeSlots = pairs - rem;
        } else {
            total = result + (rem - pairs);
            freeSlots = 0;
        }

        seen = 0;
        idx = 0;
        {
            Iter_82B241A0 itFinal;
            InitIter(&itFinal, list);
            while (!IterDone(&itFinal)) {
                List_82B241A0 *elem = *fn_82ACB180(&itFinal);
                idx++;
                if (!BitTest(&bits, idx)) {
                    unsigned int len = CountList(elem);
                    while (len > 2) {
                        total++;
                        len--;
                    }
                    if (len == 2) {
                        extraPairs++;
                        total++;
                    }
                    if (seen) {
                        if (freeSlots != 0) {
                            freeSlots--;
                        } else if (extraPairs != 0) {
                            extraPairs--;
                        } else {
                            total++;
                        }
                    }
                    seen = 1;
                }
            }
        }
        return total;
    }
}
