typedef struct Buffers_8245B7C8 {
    const void *vtable;
    void *entries;
    int unused08;
    int unused0c;
    unsigned int count;
    unsigned int size;
} Buffers_8245B7C8;

typedef struct Storage_8245B7C8 {
    char *data;
    unsigned int size;
    unsigned int used;
} Storage_8245B7C8;

typedef struct Manager_8245B7C8 {
    char pad00[0x560];
    Storage_8245B7C8 *content;
    Storage_8245B7C8 *upload;
    Buffers_8245B7C8 *normal;
    Buffers_8245B7C8 *priority;
    char pad570[0x158];
    char options[1];
} Manager_8245B7C8;

extern void fn_8245B9A8(Manager_8245B7C8 *);
extern int fn_82579EF0(void *, const char *, int);
extern void *fn_8265C9E0(unsigned int);
extern void *fn_8265CA60(unsigned int);
extern void fn_8245CEB0(Buffers_8245B7C8 *);
extern const char lbl_821BAE9C[];

static __forceinline Buffers_8245B7C8 *CreateBuffers_8245B7C8(int count, unsigned int size)
{
    Buffers_8245B7C8 *buffers = (Buffers_8245B7C8 *)fn_8265C9E0(sizeof(*buffers));
    if (buffers != 0) {
        if (count < 1) {
            count = 1;
        }
        buffers->entries = 0;
        buffers->unused08 = 0;
        buffers->vtable = lbl_821BAE9C;
        buffers->unused0c = 0;
        buffers->count = count;
        buffers->size = size;
        fn_8245CEB0(buffers);
        return buffers;
    }
    return 0;
}

static __forceinline Storage_8245B7C8 *CreateStorage_8245B7C8(unsigned int size)
{
    Storage_8245B7C8 *storage = (Storage_8245B7C8 *)fn_8265C9E0(sizeof(*storage));
    if (storage != 0) {
        storage->data = (char *)fn_8265CA60(size);
        storage->size = size;
        storage->used = 0;
        return storage;
    }
    return 0;
}

void fn_8245B7C8(Manager_8245B7C8 *self)
{
    char *options;
    int normalCount;
    int priorityCount;
    unsigned int normalSize;
    unsigned int prioritySize;
    unsigned int uploadSize;
    unsigned int chunkSize;

    fn_8245B9A8(self);
    options = self->options;
    normalCount = fn_82579EF0(options, "NumberOfSwapChainBuffers", 1);
    normalSize = fn_82579EF0(options, "SwapChainBufferSize", 64000);
    self->normal = CreateBuffers_8245B7C8(normalCount, normalSize);
    priorityCount = fn_82579EF0(options, "NumberOfHighPrioritySwapChainBuffers", 1);
    prioritySize = fn_82579EF0(options, "HighPrioritySwapChainBufferSize", 64000);
    self->priority = CreateBuffers_8245B7C8(priorityCount, prioritySize);
    if (normalSize <= prioritySize) {
        normalSize = prioritySize;
    }

    uploadSize = fn_82579EF0(options, "UploadManagerWorkBufferSize", 64000);
    self->upload = CreateStorage_8245B7C8(uploadSize);
    chunkSize = fn_82579EF0(options, "ContentBufferChunkSizeInBytes", 64000) + 0x5a;
    if (normalSize <= chunkSize) {
        normalSize = chunkSize;
    }
    self->content = CreateStorage_8245B7C8(normalSize + 0x3d);
}
