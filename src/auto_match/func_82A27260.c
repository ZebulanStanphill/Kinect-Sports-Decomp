typedef unsigned char Byte;

typedef struct Link {
    struct Link *next, *prev;
} Link;

typedef struct Block {
    unsigned short size, previous;
    Byte segment, flags, unused, tag;
    Link link;
} Block;

typedef struct {
    char pad[0x40];
    Block *last;
} Segment;

typedef struct {
    char pad[0x1c];
    unsigned maximum;
    char gap[0x10];
    unsigned freeSize;
    char rest[0x2c];
    Segment *segments[64];
    unsigned bitmap[8];
    Link lists[128];
} Heap;

typedef struct {
    unsigned __int64 first, second;
} Extra;

extern Block *fn_82A26920(Heap *, Segment *, unsigned *, Block *);
extern Block *fn_82A26C08(Heap *, Block *, unsigned *, int);
extern void fn_82A27010(Heap *, Block *, unsigned);
extern unsigned RtlCompareMemoryUlong(void *, unsigned, unsigned);
extern void *memset(void *, int, unsigned);

static __forceinline void removeBlock(Heap *heap, Block *block)
{
    Link *prev = block->link.prev;
    Link *entry = &block->link;
    Link *next = block->link.next;
    if (prev->next == next->prev && prev->next == entry) {
        prev->next = next;
        next->prev = prev;
        if (next == prev && block->size < 128)
            heap->bitmap[block->size >> 5] ^= 1u << (block->size & 31);
    }
    if (block->flags & 4) {
        unsigned length = block->size * 16 - 24;
        if ((block->flags & 2) && length > 4)
            length -= 4;
        RtlCompareMemoryUlong((Byte *)block + 24, length, 0xfeeefeee);
    }
    heap->freeSize -= block->size;
}

static __forceinline void insertBlock(Heap *heap, Block *block, unsigned *remaining)
{
    Link *entry, *prev, *next, *head;
    unsigned size;
    block->flags &= ~7;
    size = (unsigned short)*remaining;
    if (size < 128) {
        next = &heap->lists[size];
        if (next->next == next)
            heap->bitmap[block->size >> 5] |= 1u << (block->size & 31);
    } else {
        head = &heap->lists[0];
        next = head->next;
        while (head != next) {
            if (size <= ((Block *)((Byte *)next - 8))->size)
                break;
            next = next->next;
        }
    }
    entry = &block->link;
    prev = next->prev;
    entry->next = next;
    entry->prev = prev;
    prev->next = entry;
    next->prev = entry;
    heap->freeSize += *remaining;
}

/* Grow a heap allocation in place and return the unused tail to the free lists. */
int fn_82A27260(Heap *heap, unsigned options, Block *block, unsigned bytes, unsigned needed)
{
    Block *next, *tail;
    unsigned remaining, oldBytes;
    Byte flags, nextFlags;
    if (needed > heap->maximum)
        return 0;
    flags = block->flags;
    next = block + block->size;
    if (flags & 0x10) {
        remaining = (needed - block->size) << 4;
        remaining = (remaining + 0xffff) & ~0xffff;
        next = fn_82A26920(heap, heap->segments[block->segment], &remaining, next);
        if (!next)
            return 0;
        remaining >>= 4;
        next = fn_82A26C08(heap, next, &remaining, 0);
        nextFlags = next->flags;
        if (block->size + remaining < needed) {
            fn_82A27010(heap, next, remaining);
            heap->freeSize += remaining;
            return 0;
        }
    } else {
        nextFlags = next->flags;
        if (nextFlags & 1)
            return 0;
        remaining = next->size + block->size;
        if (remaining < needed)
            return 0;
        removeBlock(heap, next);
    }
    oldBytes = block->size * 16 - block->unused;
    remaining -= needed;
    if (remaining <= 2) {
        needed += remaining;
        remaining = 0;
    }
    if (flags & 2) {
        Extra *from = (Extra *)(block + block->size - 1);
        Extra *to = (Extra *)(block + needed - 1);
        *to = *from;
    }
    if (!remaining) {
        block->flags |= nextFlags & 0x10;
        block->unused = (Byte)(needed * 16 - bytes);
        block->size = (unsigned short)needed;
        if (!(nextFlags & 0x10))
            block[block->size].previous = block->size;
        else
            heap->segments[block->segment]->last = block;
    } else {
        tail = block + needed;
        block->size = (unsigned short)needed;
        block->unused = (Byte)(needed * 16 - bytes);
        tail->previous = block->size;
        tail->segment = block->segment;
        if (nextFlags & 0x10) {
            heap->segments[tail->segment]->last = tail;
            tail->flags = nextFlags;
            tail->size = (unsigned short)remaining;
            insertBlock(heap, tail, &remaining);
        } else {
            Block *following = tail + remaining;
            unsigned followingFlags = following->flags;
            if (followingFlags & 1) {
                tail->flags = nextFlags & ~0x10;
                tail->size = (unsigned short)remaining;
                tail[remaining].previous = (unsigned short)remaining;
                insertBlock(heap, tail, &remaining);
            } else {
                removeBlock(heap, following);
                remaining += following->size;
                tail->flags = followingFlags;
                if (remaining <= 0xf000) {
                    tail->size = (unsigned short)remaining;
                    if (!(followingFlags & 0x10))
                        tail[remaining].previous = (unsigned short)remaining;
                    else
                        heap->segments[tail->segment]->last = tail;
                    insertBlock(heap, tail, &remaining);
                } else
                    fn_82A27010(heap, tail, remaining);
            }
        }
    }
    if ((options & 8) && bytes > oldBytes)
        memset((Byte *)(block + 1) + oldBytes, 0, bytes - oldBytes);
    block->flags = (block->flags & 31) | ((options >> 4) & 0xe0);
    return 1;
}
