typedef struct ServerVtbl_82D01B18 {
    void *dtor;
    void *(*alloc)(struct Server_82D01B18 *self, unsigned int size);
    void *free;
    void *isValidAlloc;
    unsigned int (*getAllocSize)(struct Server_82D01B18 *self, void *p, unsigned int size);
} ServerVtbl_82D01B18;

typedef struct Server_82D01B18 {
    ServerVtbl_82D01B18 *vt;
} Server_82D01B18;

typedef struct Block_82D01B18 {
    struct Block_82D01B18 *next; /* 0x0 */
    unsigned int size;           /* 0x4 */
    char *start;                 /* 0x8 */
    unsigned int numElements;    /* 0xc */
} Block_82D01B18;

typedef struct FreeList_82D01B18 {
    void *free;                   /* 0x00 */
    unsigned int elementSize;     /* 0x04 */
    unsigned int pad08;           /* 0x08 */
    Block_82D01B18 *activeBlocks; /* 0x0c */
    Block_82D01B18 *freeBlocks;   /* 0x10 */
    unsigned int blockSize;       /* 0x14 */
    unsigned int align;           /* 0x18 */
    unsigned int maxBlockSize;    /* 0x1c */
    char *top;                    /* 0x20 */
    char *blockEnd;               /* 0x24 */
    int numFreeElements;          /* 0x28 */
    int totalNumElements;         /* 0x2c */
    Server_82D01B18 *server;      /* 0x30 */
} FreeList_82D01B18;

static __forceinline unsigned int BlockSize_82D01B18(FreeList_82D01B18 *self, unsigned int numElements)
{
    unsigned int size = self->elementSize * numElements;

    if (self->align <= 16) {
        return size + 16;
    }
    return self->align + size;
}

/* The growth path reads align into a local (size + align, not align + size): the two
   tails of the original are not merged. */
static __forceinline unsigned int GrownBlockSize_82D01B18(FreeList_82D01B18 *self, unsigned int numElements)
{
    unsigned int align = self->align;
    unsigned int size = self->elementSize * numElements;

    if (align <= 16) {
        return size + 16;
    }
    return size + align;
}

static __forceinline void *Take_82D01B18(FreeList_82D01B18 *self)
{
    char *p = self->top;

    self->top += self->elementSize;
    return p;
}

static __forceinline void AddToActive_82D01B18(FreeList_82D01B18 *self, Block_82D01B18 *block)
{
    self->top = block->start;
    self->blockEnd = block->start + block->numElements * self->elementSize;
    block->next = self->activeBlocks;
    self->activeBlocks = block;
}

void *fn_82D01B18(FreeList_82D01B18 *self)
{
    Block_82D01B18 *block;

    block = self->freeBlocks;
    if (block != 0) {
        self->freeBlocks = block->next;
        AddToActive_82D01B18(self, block);
        self->numFreeElements--;
        return Take_82D01B18(self);
    }
    {
        Server_82D01B18 *server;
        if (self->blockSize == 0) {
            unsigned int numElements = 256 / self->elementSize;
            if (numElements < 1) {
                numElements = 1;
            }
            self->blockSize = BlockSize_82D01B18(self, numElements);
        } else if (self->blockSize < self->maxBlockSize) {
            unsigned int numElements = self->blockSize / self->elementSize;
            if (numElements < 8) {
                numElements = 8;
            } else {
                numElements = numElements + (numElements >> 1);
            }
            self->blockSize = GrownBlockSize_82D01B18(self, numElements);
        }
        block = (Block_82D01B18 *)self->server->vt->alloc(self->server, self->blockSize);
        if (block == 0) {
            return 0;
        }
        server = self->server;
        block->size = server->vt->getAllocSize(server, block, self->blockSize);
        block->start = (char *)(((unsigned int)block + self->align + 15) & ~(self->align - 1));
        block->numElements = ((char *)block + block->size - block->start) / self->elementSize;
        AddToActive_82D01B18(self, block);
        self->totalNumElements += block->numElements;
        self->numFreeElements += block->numElements - 1;
        return Take_82D01B18(self);
    }
}
