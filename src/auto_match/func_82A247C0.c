typedef struct CacheEntry_82A247C0 {
    char pad00[8];
    unsigned int size;
    char pad0c[8];
    unsigned int id;
    char pad18[4];
    unsigned int flags;
} CacheEntry_82A247C0;

typedef struct CacheFiles_82A247C0 {
    CacheEntry_82A247C0 *entry;
    unsigned int reserved;
    int source;
    int destination;
} CacheFiles_82A247C0;

typedef struct CopyState_82A247C0 {
    unsigned int requests;
    int status;
    unsigned int id;
} CopyState_82A247C0;

typedef struct QueueEntry_82A247C0 {
    char pad00[0x30];
    unsigned int requests;
} QueueEntry_82A247C0;

typedef struct CopyRequest_82A247C0 {
    char pad00[0xc];
    CacheFiles_82A247C0 *files;
    unsigned int reserved10;
    int status;
    char pad18[8];
    QueueEntry_82A247C0 *queued;
    char pad24[0x18];
    void *continuation;
    CopyState_82A247C0 *copy;
} CopyRequest_82A247C0;

typedef struct CacheIo_82A247C0 {
    unsigned int reserved;
    void (*close)(int);
} CacheIo_82A247C0;

typedef struct CacheQueue_82A247C0 {
    char pad00[0xc];
    char lock[0x18];
} CacheQueue_82A247C0;

typedef struct CacheState_82A247C0 {
    CacheIo_82A247C0 *io;
    unsigned int reserved;
    void *directory;
    unsigned int reserved0c;
    CacheQueue_82A247C0 *queue;
    char lock[0x18];
    char pad2c[0x94];
    int stopping;
    unsigned int reservedc4;
    int copying;
    char padcc[0x60];
    unsigned int pending;
} CacheState_82A247C0;

extern CacheState_82A247C0 lbl_83219B8C;
extern unsigned int lbl_8315D2EC;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_8265C990(void *, unsigned int);
extern void fn_82A1CFC8(void);
extern void fn_82A20618(unsigned int);
extern void fn_82A21368(void *, CacheEntry_82A247C0 *);
extern void fn_82A214B0(void *, CacheEntry_82A247C0 *);
extern int fn_82A24480(CacheEntry_82A247C0 *);
extern int NtSetInformationFile(int, unsigned int *, const void *, unsigned int, unsigned int);

static __forceinline void ReleaseQueueEntry(QueueEntry_82A247C0 *entry)
{
    if (entry != 0) {
        void *lock = lbl_83219B8C.queue->lock;
        RtlEnterCriticalSection(lock);
        entry->requests--;
        RtlLeaveCriticalSection(lock);
    }
}

void fn_82A247C0(CopyRequest_82A247C0 *request)
{
    CacheEntry_82A247C0 *entry = request->files->entry;
    int complete;

    if (request->status < 0)
        request->copy->status = request->status;
    if (--request->copy->requests != 0) {
        ReleaseQueueEntry(request->queued);
        fn_8265C990(request, lbl_8315D2EC);
        return;
    }

    complete = request->copy->status >= 0;
    RtlLeaveCriticalSection(lbl_83219B8C.lock);
    lbl_83219B8C.io->close(request->files->source);
    RtlEnterCriticalSection(lbl_83219B8C.lock);
    if (complete) {
        if (request->files->entry->size & 0x7ff) {
            unsigned int length = entry->size;
            unsigned __int64 size;
            unsigned __int64 allocation;
            unsigned int ioStatus[2];
            int destination;
            int status;
            RtlLeaveCriticalSection(lbl_83219B8C.lock);
            size = length;
            destination = request->files->destination;
            status = NtSetInformationFile(destination, ioStatus, &size, 8, 20);
            if (status >= 0) {
                allocation = length;
                status = NtSetInformationFile(destination, ioStatus, &allocation, 8, 19);
            }
            RtlEnterCriticalSection(lbl_83219B8C.lock);
            complete = status >= 0;
        }
        if (complete) {
            unsigned int flags = (entry->flags & ~0x60u) | 0x40;
            unsigned int id = request->copy->id;
            entry->flags = flags;
            entry->id = id;
            if (flags & 1)
                lbl_83219B8C.pending++;
        }
    }

    RtlLeaveCriticalSection(lbl_83219B8C.lock);
    lbl_83219B8C.io->close(request->files->destination);
    RtlEnterCriticalSection(lbl_83219B8C.lock);
    if (!complete) {
        RtlLeaveCriticalSection(lbl_83219B8C.lock);
        entry->flags &= ~0x20u;
        if (lbl_83219B8C.stopping == 0)
            fn_82A24480(request->files->entry);
        RtlEnterCriticalSection(lbl_83219B8C.lock);
    }
    RtlLeaveCriticalSection(lbl_83219B8C.lock);
    fn_82A21368(lbl_83219B8C.directory, entry);
    RtlEnterCriticalSection(lbl_83219B8C.lock);
    fn_82A214B0(lbl_83219B8C.directory, request->files->entry);
    fn_8265C990(request->files, lbl_8315D2EC);
    ReleaseQueueEntry(request->queued);
    if (request->continuation != 0)
        fn_8265C990(request->continuation, lbl_8315D2EC);
    fn_8265C990(request->copy, lbl_8315D2EC);
    fn_8265C990(request, lbl_8315D2EC);
    RtlLeaveCriticalSection(lbl_83219B8C.lock);
    fn_82A1CFC8();
    RtlEnterCriticalSection(lbl_83219B8C.lock);
    lbl_83219B8C.copying = 0;
    fn_82A20618(2);
}
