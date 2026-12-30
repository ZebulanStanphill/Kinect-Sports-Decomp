/* Aligned heap allocation (TLSF-style): rounds the requested size, grabs free
   chunks until one can hold an aligned block (splitting any leading gap >= 16 B
   and trimming any trailing slack), then frees up to 8 rejected chunks back
   into the heap with backward and forward coalescing. */

typedef struct Chunk_82FA6830 {
    struct Chunk_82FA6830 *prev; /* 0x0 */
    int head;                    /* 0x4 */
} Chunk_82FA6830;

extern Chunk_82FA6830 *fn_82FA61A0(void *heap, unsigned int size);
extern Chunk_82FA6830 *fn_82FA60D8(void *heap, Chunk_82FA6830 *chunk, int gap);
extern void fn_82FA5F90(void *heap, Chunk_82FA6830 *chunk, unsigned int size);
extern void fn_82FA5CA0(void *heap, Chunk_82FA6830 *chunk);
extern void fn_82FA5D50(void *heap, Chunk_82FA6830 *chunk);

static __forceinline unsigned int ChunkSize(Chunk_82FA6830 *chunk)
{
    return chunk->head & ~3;
}

static __forceinline Chunk_82FA6830 *NextChunk(Chunk_82FA6830 *chunk)
{
    return (Chunk_82FA6830 *)((char *)chunk + ChunkSize(chunk) + 4);
}

static __forceinline void MarkUsed(Chunk_82FA6830 *chunk)
{
    Chunk_82FA6830 *next = NextChunk(chunk);
    next->head &= ~2;
    chunk->head &= ~1;
}

static __forceinline Chunk_82FA6830 *MergePrev(void *heap, Chunk_82FA6830 *chunk)
{
    if ((chunk->head & 2) != 0) {
        Chunk_82FA6830 *prev = chunk->prev;
        fn_82FA5CA0(heap, prev);
        prev->head = (chunk->head & ~3) + prev->head + 4;
        NextChunk(prev)->prev = prev;
        chunk = prev;
    }
    return chunk;
}

static __forceinline Chunk_82FA6830 *MergeNext(void *heap, Chunk_82FA6830 *chunk)
{
    Chunk_82FA6830 *next = NextChunk(chunk);
    if ((next->head & 1) != 0) {
        fn_82FA5CA0(heap, next);
        chunk->head = (next->head & ~3) + chunk->head + 4;
        NextChunk(chunk)->prev = chunk;
    }
    return chunk;
}

static __forceinline void FreeChunk(void *heap, void *ptr)
{
    if (ptr != 0) {
        Chunk_82FA6830 *chunk = (Chunk_82FA6830 *)((char *)ptr - 8);
        Chunk_82FA6830 *next = NextChunk(chunk);
        next->prev = chunk;
        next->head |= 2;
        chunk->head |= 1;
        chunk = MergePrev(heap, chunk);
        chunk = MergeNext(heap, chunk);
        fn_82FA5D50(heap, chunk);
    }
}

static __forceinline unsigned int AdjustSize(unsigned int size)
{
    unsigned int req = 0;
    if (size != 0 && size < 0x40000000u) {
        req = (size + 3u) & ~3u;
        if (req <= 0xcu) {
            req = 0xcu;
        }
    }
    return req;
}

void *fn_82FA6830(void *heap, unsigned int align, unsigned int size)
{
    void *saved[8];
    unsigned int req;
    void *result;
    int savedCount;
    Chunk_82FA6830 *chunk;

    req = AdjustSize(size);

    result = 0;
    savedCount = -1;
    chunk = fn_82FA61A0(heap, req);
    do {
        unsigned int start;
        unsigned int chunkSize;
        unsigned int aligned;
        int gap;

        if (chunk == 0 || result != 0) {
            break;
        }
        start = (unsigned int)chunk + 8;
        chunkSize = ChunkSize(chunk);
        aligned = (start + align - 1) & ~(align - 1);
        gap = (int)(aligned - start);

        if (aligned + req <= start + chunkSize && (gap == 0 || gap >= 16)) {
            int rem;
            if (gap != 0) {
                chunk = fn_82FA60D8(heap, chunk, gap);
            }
            rem = (int)(ChunkSize(chunk) - req);
            if (rem != 0 && rem <= 16) {
                req = ChunkSize(chunk);
            }
            fn_82FA5F90(heap, chunk, req);
            result = (char *)chunk + 8;
            MarkUsed(chunk);
        } else {
            saved[++savedCount] = (void *)start;
            MarkUsed(chunk);
            chunk = fn_82FA61A0(heap, req);
        }
    } while (savedCount < 8);

    while (savedCount >= 0) {
        FreeChunk(heap, saved[savedCount]);
        savedCount--;
    }

    return result;
}
