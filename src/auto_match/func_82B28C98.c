typedef struct Chunk_82B28C98 {
    unsigned link, prev, count, capacity, items[1];
} Chunk_82B28C98;

static int HasEdge(unsigned p)
{
    if (p)
        return 1;
    return 0;
}

/* Predecessor links and dominator sets use 32-bit addresses in the compiler graph. */
#define WORD_AT(p, off) (*(unsigned *)((char *)(p) + (off)))
extern unsigned *fn_82ABE250(void *, int, int);
extern Chunk_82B28C98 *fn_82AD6090(unsigned *, int);
extern void fn_82AA6648(unsigned *, unsigned *, unsigned);

static __forceinline void Push(unsigned *stack, unsigned value)
{
    Chunk_82B28C98 *chunk;
    unsigned *slot;

    if ((stack[1] & 1) == 0) {
        chunk = (Chunk_82B28C98 *)((stack[0] & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto have;
    }
    chunk = fn_82AD6090(stack, 1);
have:
    slot = &chunk->items[chunk->count];
    chunk->count++;
    *slot = value;
}

void fn_82B28C98(void *g, void *node, unsigned bit)
{
    unsigned *stack = fn_82ABE250(g, 8, 6);
    unsigned *topLink = stack + 1;
    unsigned current, edge, pred;

    /* Visit one predecessor immediately and defer the others on the chunk stack. */
    stack[1] = (unsigned)stack | 1;
    stack[0] = (unsigned)topLink | 1;
    if (bit < 0x10) {
        int o = ((bit >> 5) + 0x15) * 4;
        WORD_AT(node, o) = (1u << (bit & 31)) | WORD_AT(node, o);
    } else {
        WORD_AT(node, 0x30) |= 0x40000000;
    }
    current = 0;
    for (edge = WORD_AT(node, 8); HasEdge(edge); edge = WORD_AT(edge, 0xc)) {
        unsigned id;
        unsigned char hit;
        pred = WORD_AT(edge, 4);
        if (node == (void *)pred ||
            (id = WORD_AT(node, 0x30) & 0x7ffff,
             (WORD_AT(WORD_AT(pred, 0x28), ((id >> 5) + 1) * 4) & (1u << (id & 31))) == 0)) {
            hit = 0;
        } else
            hit = 1;
        if (hit) {
            if (current == 0)
                current = pred;
            else {
                Push(stack, pred);
            }
        }
    }
    if (current == 0)
        goto done;
    for (;;) {
        do {
            unsigned next;
            if (bit < 0x10) {
                int o = ((bit >> 5) + 0x15) * 4;
                WORD_AT(current, o) = (1u << (bit & 31)) | WORD_AT(current, o);
            } else {
                WORD_AT(current, 0x30) |= 0x40000000;
            }
            edge = WORD_AT(current, 8);
            next = 0;
            for (; HasEdge(edge); edge = WORD_AT(edge, 0xc)) {
                unsigned char visited;
                pred = WORD_AT(edge, 4);
                if ((WORD_AT(WORD_AT(pred, 0x28), 4) & 1) == 0) {
                    if (bit < 0x10)
                        visited = (WORD_AT(pred, ((bit >> 5) + 0x15) * 4) >> (bit & 31)) & 1;
                    else
                        visited = (WORD_AT(pred, 0x30) >> 0x1e) & 1;
                    if (!visited) {
                        if (next == 0)
                            next = pred;
                        else {
                            Push(stack, pred);
                        }
                    }
                }
            }
            current = next;
        } while (current != 0);
        if (((topLink[0] & 1) ? 0 : topLink[0]) == 0)
            goto done;
        {
            unsigned *top = (unsigned *)(stack[0] & ~1u);
            unsigned *chunk = top - 1;
            unsigned remaining = chunk[2] - 1;
            unsigned popped = chunk[chunk[2] + 3];
            chunk[2] = remaining;
            if (remaining == 0) {
                unsigned *links = (unsigned *)((unsigned)chunk & ~1u);
                *(unsigned *)(links[1] & ~1u) = links[0];
                *(unsigned *)(links[0] & ~1u) = links[1];
                fn_82AA6648(stack, chunk, (chunk[3] + 4) << 2);
            }
            current = popped;
        }
    }
done:
    {
        unsigned *pool = (unsigned *)((char *)g + 0x3cc);
        stack[0] = pool[1];
        pool[1] = (unsigned)stack;
    }
}
