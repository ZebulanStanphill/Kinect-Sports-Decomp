typedef struct Record_82D70D40 {
    unsigned char type; /* 0x0 */
    unsigned char id;   /* 0x1 */
    unsigned char pad2;
    unsigned char size; /* 0x3 */
} Record_82D70D40;

typedef struct Block_82D70D40 {
    int size; /* 0x0 */
    char pad4[0xc];
    unsigned char data[1]; /* 0x10 */
} Block_82D70D40;

typedef struct Stream_82D70D40 {
    Block_82D70D40 **blocks; /* 0x0 */
    int size;                /* 0x4 */
    int capacityAndFlags;    /* 0x8 */
} Stream_82D70D40;

typedef struct Context_82D70D40 Context_82D70D40;

typedef void (*Process_82D70D40)(Record_82D70D40 *record, void *data, void *input, void *output,
                                 Context_82D70D40 *context);

typedef struct Handler_82D70D40 {
    Process_82D70D40 process; /* 0x00 */
    char pad4[0x4c];
} Handler_82D70D40;

struct Context_82D70D40 {
    char pad0[0x16b4];
    Handler_82D70D40 handlers[1]; /* 0x16b4 */
};

typedef struct Allocator_82D70D40 Allocator_82D70D40;

typedef struct AllocatorVtbl_82D70D40 {
    void *slot0;
    void *slot1;
    void (*blockFree)(Allocator_82D70D40 *self, void *p, int numBytes); /* 0x08 */
    void *slot3;
    void (*bufFree)(Allocator_82D70D40 *self, void *p, int numElements, int elementSize); /* 0x10 */
} AllocatorVtbl_82D70D40;

struct Allocator_82D70D40 {
    AllocatorVtbl_82D70D40 *vt; /* 0x00 */
};

typedef struct Router_82D70D40 {
    char pad[0x10];
    Allocator_82D70D40 *heap; /* 0x10 */
} Router_82D70D40;

extern Router_82D70D40 *fn_82CE5410(void);

static __forceinline void FreeBlock(Block_82D70D40 *block)
{
    if (block != 0) {
        Allocator_82D70D40 *heap = fn_82CE5410()->heap;

        heap->vt->blockFree(heap, block, 0x200);
    }
}

void fn_82D70D40(Stream_82D70D40 *stream, Context_82D70D40 *context, void *input, void *output)
{
    Block_82D70D40 **blocks = stream->blocks;
    Block_82D70D40 *block = blocks[0];
    int index = 0;

    for (;;) {
        Record_82D70D40 *record = (Record_82D70D40 *)block->data;
        unsigned char *end = block->data + block->size;

        do {
            Record_82D70D40 *current = record;
            Process_82D70D40 process;
            void *data;

            switch (current->type) {
            case 2:
            case 3:
            case 6:
            case 10:
            case 11:
            case 14:
                record = (Record_82D70D40 *)((unsigned char *)current + current->size);
                context->handlers[current->id].process(current, (unsigned char *)current + 0x10, input,
                                                       output, context);
                break;
            case 4:
            case 5:
            case 12:
            case 13:
                record = (Record_82D70D40 *)((unsigned char *)current + current->size);
                context->handlers[current->id].process(current, (unsigned char *)current + 0x20, input,
                                                       output, context);
                break;
            case 0:
                record = (Record_82D70D40 *)((unsigned char *)current + current->size);
                break;
            case 1: {
                Allocator_82D70D40 *heap;
                Router_82D70D40 *router;

                FreeBlock(blocks[index]);
                router = fn_82CE5410();
                heap = router->heap;
                stream->size = 0;
                if ((stream->capacityAndFlags & (int)0x80000000) == 0)
                    heap->vt->bufFree(heap, stream->blocks, stream->capacityAndFlags & 0x3fffffff, 4);
                stream->blocks = 0;
                stream->capacityAndFlags = 0x80000000;
                return;
            }
            }
        } while ((unsigned char *)record < end);
        block = blocks[index];
        index++;
        FreeBlock(block);
        block = stream->blocks[index];
    }
}
