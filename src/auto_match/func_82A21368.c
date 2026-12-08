typedef struct CriticalSection_82A21368 {
    int words[7];
} CriticalSection_82A21368;

typedef struct Entry_82A21368 {
    unsigned int slot : 8;    /* 0x0 */
    unsigned int count : 8;   /* 0x1 */
    unsigned int offset : 16; /* 0x2 */
} Entry_82A21368;

typedef struct Block_82A21368 {
    unsigned short size;        /* 0x0 */
    char pad2[0x2];
    unsigned short tableOffset; /* 0x4 */
    unsigned short elementSize; /* 0x6 */
    unsigned short entryCount;  /* 0x8 */
    char padA[0x2];
    unsigned short firstEntry; /* 0xc */
} Block_82A21368;

typedef struct Funcs_82A21368 {
    void *f0;
    int (*Close)(int handle); /* 0x4 */
} Funcs_82A21368;

typedef struct Lockable_82A21368 {
    char pad0[0x10];
    CriticalSection_82A21368 lock; /* 0x10 */
} Lockable_82A21368;

typedef struct Globals_82A21368 {
    Funcs_82A21368 *funcs;       /* 0x0 */
    Lockable_82A21368 lockable; /* 0x4 */
} Globals_82A21368;

typedef struct Heap_82A21368 {
    CriticalSection_82A21368 lock; /* 0x0 */
    char pad1C[0x28 - 0x1c];
    int *file; /* 0x28 */
} Heap_82A21368;

extern Globals_82A21368 lbl_83219B8C;
extern void RtlEnterCriticalSection(CriticalSection_82A21368 *cs);
extern void RtlLeaveCriticalSection(CriticalSection_82A21368 *cs);
extern int fn_82A1F888(int *file, int write);
extern int fn_82A1F950(int *file, Block_82A21368 *block, unsigned int size);

void fn_82A21368(Heap_82A21368 *heap, char *data)
{
    unsigned int i;
    unsigned int slot;
    unsigned int entries;
    char *tag;
    Block_82A21368 *block;
    Entry_82A21368 *entry;
    int *file;

    RtlEnterCriticalSection(&lbl_83219B8C.lockable.lock);
    RtlEnterCriticalSection(&heap->lock);
    i = 0;
    tag = data - 4;
    block = (Block_82A21368 *)(tag - *(unsigned short *)tag);
    slot = (unsigned int)(data - (char *)block - 0x14) / block->elementSize;
    entries = block->entryCount;
    for (; i < entries; i++) {
        entry = (Entry_82A21368 *)((char *)block + block->tableOffset + (i - block->firstEntry) * 4);
        if (entry->slot == slot) {
            break;
        }
    }
    if (fn_82A1F888(heap->file, 1) >= 0) {
        fn_82A1F950(heap->file, block, block->size + 1);
        file = heap->file;
        lbl_83219B8C.funcs->Close(*file);
        *file = -1;
    }
    RtlLeaveCriticalSection(&heap->lock);
    RtlLeaveCriticalSection(&lbl_83219B8C.lockable.lock);
}
