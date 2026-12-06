#include <malloc.h>

typedef struct Desc_82A495D8 {
    int type;                /* 0x0 */
    unsigned int size;       /* 0x4 */
    unsigned char channels;  /* 0x8 */
    unsigned char subframes; /* 0x9 */
    char pad0a[2];
} Desc_82A495D8;

typedef struct Block_82A495D8 {
    char pad0[0xfc];
    unsigned int base; /* 0xfc */
    unsigned int size; /* 0x100 */
} Block_82A495D8;

typedef struct Node_82A495D8 {
    Block_82A495D8 *block;
    struct Node_82A495D8 *next;
} Node_82A495D8;

typedef struct Heap_82A495D8 {
    char pad0[0x3ea8];
    char allocator[0xcc];  /* 0x3ea8 */
    Node_82A495D8 *blocks; /* 0x3f74 */
} Heap_82A495D8;

typedef struct Voice_82A495D8 {
    char pad0[0x34];
    Heap_82A495D8 *heap; /* 0x34 */
    char pad38[0x8];
    unsigned int channels; /* 0x40 */
    char pad44[0x1a0];
    unsigned int bufferBytes; /* 0x1e4 */
} Voice_82A495D8;

extern void fn_82A45120(void);
extern unsigned int fn_82A45138(unsigned int count, Desc_82A495D8 *descs);
extern unsigned int fn_82A494B8(void *allocator, unsigned int size);
extern int fn_82A45E40(unsigned int count, Desc_82A495D8 *descs, int flags, unsigned int *context,
                       unsigned int memory, unsigned int size);
extern void fn_82A45C40(unsigned int context);
extern void fn_82A48EE8(Block_82A495D8 *block, unsigned int memory);

static __forceinline Block_82A495D8 *GetNext(Node_82A495D8 **pos)
{
    Node_82A495D8 *node = *pos;

    if (node != 0) {
        *pos = node->next;
        return node->block;
    }
    return 0;
}

int fn_82A495D8(Voice_82A495D8 *voice, int type, unsigned int *outCount, unsigned int *outMemory,
                unsigned int *outContext)
{
    unsigned int context = 0;
    unsigned int frameBytes = (voice->channels > 1 ? 2 : 1) * 2;
    unsigned int align = 0x100 / frameBytes;
    unsigned int limit = 0x1f00 / frameBytes;
    unsigned int bytes = voice->bufferBytes + align - 1;
    unsigned char subframes = 4;
    unsigned int size = 0x200;
    unsigned int count;
    Desc_82A495D8 *descs;
    unsigned int i;
    unsigned int memSize;
    unsigned int memory;
    int hr;

    bytes -= bytes % align;
    do {
        if (size * 2 + bytes <= limit) {
            break;
        }
        subframes >>= 1;
        size >>= 1;
    } while (subframes != 0);
    size = size * 2 + bytes;
    count = (voice->channels + 1) / 2;
    descs = (Desc_82A495D8 *)_alloca(count * sizeof(Desc_82A495D8));
    for (i = 0; i < count; i++) {
        int mono = (i == count - 1 && (voice->channels & 1)) ? 1 : 0;

        descs[i].type = type;
        descs[i].size = size;
        descs[i].channels = mono ? 1 : 2;
        descs[i].subframes = subframes;
    }
    fn_82A45120();
    memSize = fn_82A45138(count, descs);
    memory = fn_82A494B8(voice->heap->allocator, memSize);
    if (memory == 0) {
        hr = 0x8007000e;
    } else {
        hr = fn_82A45E40(count, descs, 6, &context, memory, memSize);
        if (hr >= 0) {
            *outContext = context;
            *outMemory = memory;
            *outCount = count;
            return hr;
        }
    }
    if (context != 0) {
        fn_82A45C40(context);
    }
    if (memory != 0) {
        Node_82A495D8 *pos = voice->heap->blocks;
        Block_82A495D8 *block;

        do {
            block = GetNext(&pos);
        } while (memory < block->base || memory >= block->base + block->size);
        fn_82A48EE8(block, memory);
    }
    return hr;
}
