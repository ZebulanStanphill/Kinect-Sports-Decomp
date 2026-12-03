typedef struct Block_82CF7280 {
    struct Block_82CF7280 *next;
} Block_82CF7280;

typedef struct FreeList_82CF7280 {
    Block_82CF7280 *head;
    int count;
} FreeList_82CF7280;

typedef struct Allocator_82CF7280 Allocator_82CF7280;

typedef struct AllocatorVtbl_82CF7280 {
    void *reserved[2];
    void (*release)(Allocator_82CF7280 *self, void *block, int nbytes);
} AllocatorVtbl_82CF7280;

struct Allocator_82CF7280 {
    AllocatorVtbl_82CF7280 *vt;
};

typedef struct Pool_82CF7280 {
    void *vt;
    Allocator_82CF7280 *large;
    int limit;
    FreeList_82CF7280 lists[17];
    int rowSizes[17];
    signed char smallIndex[35];
    int largeIndex[8];
} Pool_82CF7280;

extern void fn_82CF7020(Pool_82CF7280 *self, int index, Block_82CF7280 *block);

void fn_82CF7280(Pool_82CF7280 *self, Block_82CF7280 *block, int nbytes)
{
    int index;
    FreeList_82CF7280 *list;

    if (!block)
        return;
    if (nbytes <= 0x2000) {
        if (nbytes <= 0x220)
            index = self->smallIndex[(nbytes + 0xf) >> 4];
        else
            index = self->largeIndex[(nbytes - 1) >> 10];
        if (self->lists[index].count >= self->limit) {
            fn_82CF7020(self, index, block);
            return;
        }
        list = &self->lists[index];
        ++list->count;
        block->next = list->head;
        list->head = block;
        return;
    }
    self->large->vt->release(self->large, block, nbytes);
}
