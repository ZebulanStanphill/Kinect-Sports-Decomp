// Update the stream heuristics and release queued blocks beyond the revised loop boundary.
typedef unsigned int U32;
typedef unsigned __int64 Offset;

typedef struct Block_83051768 {
    Offset start;
    void *data;
    U32 size;
    struct Block_83051768 *next;
} Block_83051768;

typedef struct {
    Block_83051768 *head, *tail;
    U32 count;
} Queue_83051768;

typedef struct {
    char pad[16];
    char lock[104];
    Block_83051768 *free;
    char pad7c[16];
    int pool;
} Device_83051768;
typedef struct Stream_83051768 Stream_83051768;

struct Stream_83051768 {
    struct {
        void *pad[12];
        void (*seek)(Stream_83051768 *, Offset);
    } *ops;

    char pad4[20];
    __int64 length;
    U32 blockIndex;
    char pad24[20];
    char lock[40];
    Device_83051768 *device;
    char pad64[8];
    U32 blockSize;
    signed char priority;
    char pad71[3];
    U32 flags;
    char pad78[16];
    float rate;
    U32 begin, end, buffers, queued;
    Queue_83051768 queue;
    unsigned char held;
};

typedef struct {
    float rate;
    U32 begin, end, buffers;
    signed char priority;
} Settings_83051768;

typedef struct {
    Block_83051768 *current, *previous;
} Iterator_83051768;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int fn_82FA5358(int, void *);
extern void fn_830514A8(Stream_83051768 *);
extern void fn_83055E98(Device_83051768 *);

static __forceinline Iterator_83051768 removeBlock(Queue_83051768 *q, Iterator_83051768 it)
{
    Iterator_83051768 next;
    next.current = it.current->next;
    next.previous = it.previous;
    if (it.current == q->head)
        q->head = it.current->next;
    else
        it.previous->next = it.current->next;
    if (it.current == q->tail)
        q->tail = it.previous;
    --q->count;
    return next;
}

int fn_83051768(char *iface, const Settings_83051768 *settings)
{
// The interface is embedded at offset 0x78 of the stream.
#define BASE ((Stream_83051768 *)(iface - 0x78))
    U32 end;
    if (settings->rate < 0.0f || settings->priority < 0)
        return 31;
    if (settings->priority > 100)
        return 31;
    BASE->priority = settings->priority;
    end = settings->end > BASE->length && (BASE->flags & 0x04000000) ? (U32)BASE->length : settings->end;
    if (BASE->end == end && BASE->begin == settings->begin) {
        U32 buffers = settings->buffers ? settings->buffers : 1;
        if (BASE->rate != settings->rate || BASE->buffers != buffers) {
            RtlEnterCriticalSection(BASE->lock);
            BASE->buffers = buffers;
            BASE->rate = settings->rate;
            fn_830514A8(BASE);
            RtlLeaveCriticalSection(BASE->lock);
        }
    } else {
        Offset limit;
        Iterator_83051768 it;
        U32 i;
        unsigned char overlap;
        Stream_83051768 *stream;
        void *lock;
        RtlEnterCriticalSection(BASE->lock);
        BASE->rate = settings->rate;
        if (settings->buffers)
            BASE->buffers = settings->buffers;
        else
            BASE->buffers = 1;
        if (!end && BASE->end)
            limit = BASE->end;
        else if (!BASE->end && end)
            limit = end;
        else
            limit = BASE->end < end ? BASE->end : end;
        stream = BASE;
        limit += stream->blockSize * stream->blockIndex;
        it.current = BASE->queue.head;
        it.previous = 0;
        for (i = 0; i < BASE->held; ++i) {
            it.previous = it.current;
            it.current = it.current->next;
        }
        overlap = 0;
        while (it.current && it.current->start < limit) {
            Offset next = it.current->start + it.current->size;
            it.previous = it.current;
            it.current = it.current->next;
            if (next >= limit) {
                overlap = 1;
                break;
            }
        }
        lock = BASE->device->lock;
        RtlEnterCriticalSection(lock);
        while (it.current) {
            Block_83051768 *block = it.current;
            Device_83051768 *device;
            BASE->queued -= block->size;
            it = removeBlock(&BASE->queue, it);
            fn_82FA5358(BASE->device->pool, block->data);
            device = BASE->device;
            if (!device->free) {
                device->free = block;
                block->next = 0;
            } else {
                block->next = device->free;
                device->free = block;
            }
        }
        stream->ops->seek(stream, !overlap ? limit : 0);
        fn_83055E98(BASE->device);
        RtlLeaveCriticalSection(lock);
        BASE->begin = settings->begin - settings->begin % BASE->blockSize;
        BASE->end = end;
        fn_830514A8(stream);
        RtlLeaveCriticalSection(BASE->lock);
    }
    return 1;
}

#undef BASE
