#define __sync() __emit(0x7C0004AC)
void __emit(unsigned int opcode);

typedef struct ListEntry_829D10B0 {
    struct ListEntry_829D10B0 *flink;
    struct ListEntry_829D10B0 *blink;
} ListEntry_829D10B0;

typedef struct FrameBuf_829D10B0 {
    ListEntry_829D10B0 link; /* 0x00 */
    char pad08[0xc];
    unsigned int field14; /* 0x14 */
    int type;             /* 0x18 */
    void *texHeader;      /* 0x1c */
    unsigned int flags;   /* 0x20 */
    char pad24[0xc];
    char texture[0x34];    /* 0x30 */
    unsigned char *pixels; /* 0x64 */
    unsigned int offset;   /* 0x68 */
    unsigned int field6c;  /* 0x6c */
    char pad70[0x8];
} FrameBuf_829D10B0;

typedef struct Stream_829D10B0 {
    unsigned char active; /* 0x00 */
    char pad01[0x3];
    unsigned int field04;        /* 0x04 */
    ListEntry_829D10B0 list08;   /* 0x08 */
    void *eventObj;              /* 0x10 */
    unsigned int flags;          /* 0x14 */
    unsigned int bufferCount;    /* 0x18 */
    FrameBuf_829D10B0 *buffers;  /* 0x1c */
    unsigned int field20;        /* 0x20 */
    ListEntry_829D10B0 freeList; /* 0x24 */
    char pad2c[0x4];
    ListEntry_829D10B0 list30; /* 0x30 */
    unsigned int busy;         /* 0x38 */
    unsigned char *pixelMem;   /* 0x3c */
    char arrayTex[0x400];      /* 0x40 */
} Stream_829D10B0;

typedef struct NuiState_829D10B0 {
    char pad0000[0x34];
    char wakeEvent[0x20];    /* 0x0034 */
    unsigned int waitHandle; /* 0x0054 */
    char pad0058[0x20d0];
    Stream_829D10B0 *stream; /* 0x2128 */
    char pad212c[0x1f8];
    unsigned int pendingA; /* 0x2324 */
    unsigned int pendingB; /* 0x2328 */
    unsigned int spinLock; /* 0x232c */
    char pad2330[0x4];
    volatile unsigned int closing; /* 0x2334: shared state flag cleared before __sync() */
} NuiState_829D10B0;

extern NuiState_829D10B0 lbl_83215000;
extern char lbl_8315C428[];

extern int NuiStreamIsActive(Stream_829D10B0 *stream);
extern int fn_829CB7D8(int arg);
extern void RtlLeaveCriticalSection(void *cs);
extern void RtlEnterCriticalSection(void *cs);
extern void fn_82645740(unsigned int handle);
extern unsigned char KfAcquireSpinLock(unsigned int *lock);
extern void KfReleaseSpinLock(unsigned int *lock, unsigned char irql);
extern int KeSetEvent(void *event, int increment, unsigned char wait);
extern int ObReferenceObjectByHandle(void *handle, void *objType, void **object);
extern int RtlNtStatusToDosError(int status);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *ptr, unsigned int tag);
extern void fn_829C9180(void *ptr, unsigned int size);
extern void fn_82A1F228(void *ptr, unsigned int size, unsigned int flags);
extern unsigned int fn_82A93E40(unsigned int width, unsigned int height, unsigned int arraySize,
                                unsigned int levels, unsigned int usage, unsigned int format,
                                unsigned int expBias, unsigned int flags, unsigned int baseOffset,
                                unsigned int mipOffset, unsigned int pitch, void *header,
                                unsigned int *baseSize, unsigned int *mipSize);
extern unsigned int fn_82A93C88(unsigned int width, unsigned int height, unsigned int levels,
                                unsigned int usage, unsigned int format, unsigned int expBias,
                                unsigned int flags, unsigned int baseOffset, unsigned int mipOffset,
                                unsigned int pitch, void *header, unsigned int *baseSize,
                                unsigned int *mipSize);
extern void fn_82A93F70(void *header, void *baseAddr);
extern void fn_829CB790(void *header);
extern int ObOpenObjectByPointer(void *object, void *outHandle);
extern void fn_829D0440(Stream_829D10B0 *stream, int arg);

static __forceinline void InitializeListHead(ListEntry_829D10B0 *head)
{
    head->flink = head;
    head->blink = head;
}

static __forceinline void InsertHeadList(ListEntry_829D10B0 *head, ListEntry_829D10B0 *entry)
{
    ListEntry_829D10B0 *flink = head->flink;
    entry->flink = flink;
    entry->blink = head;
    flink->blink = entry;
    head->flink = entry;
}

int fn_829D10B0(int type, unsigned int flags, unsigned int extraBuffers, void *eventHandle, void *outHandle)
{
    void *event = eventHandle;
    Stream_829D10B0 *stream = lbl_83215000.stream;
    int hr = 0;
    int active;
    int inUse;
    int status;
    FrameBuf_829D10B0 *buffers;
    unsigned char *pixelMem;
    unsigned int i;

    stream->busy = 1;
    active = NuiStreamIsActive(stream);
    inUse = fn_829CB7D8(1);
    if (inUse != 0 || active != 0) {
        RtlLeaveCriticalSection(lbl_8315C428);
        fn_82645740(lbl_83215000.waitHandle);
        for (;;) {
            unsigned char irql;
            int busy;

            RtlEnterCriticalSection(lbl_8315C428);
            active = NuiStreamIsActive(stream);
            irql = KfAcquireSpinLock(&lbl_83215000.spinLock);
            busy = (lbl_83215000.pendingA != 0 || lbl_83215000.pendingB != 0);
            KfReleaseSpinLock(&lbl_83215000.spinLock, irql);
            if (!busy && active == 0) {
                break;
            }
            RtlLeaveCriticalSection(lbl_8315C428);
            KeSetEvent(lbl_83215000.wakeEvent, 1, 0);
        }
    }

    if (stream->bufferCount > 2) {
        hr = 0x83010003;
        goto done;
    }

    stream->active = 1;
    stream->field04 = 0;
    stream->flags = flags;
    InitializeListHead(&stream->list08);
    InitializeListHead(&stream->list30);
    InitializeListHead(&stream->freeList);

    if (event != 0) {
        status = ObReferenceObjectByHandle(event, 0, &stream->eventObj);
        if (status < 0) {
            int err = RtlNtStatusToDosError(status);
            hr = err <= 0 ? err : ((err & 0xffff) | 0x80070000);
        }
        if (hr < 0) {
            goto fail;
        }
    }

    stream->bufferCount = extraBuffers + 2;
    buffers = (FrameBuf_829D10B0 *)fn_8265C940((extraBuffers + 2) * sizeof(FrameBuf_829D10B0), 0x209c0000);
    if (buffers == 0) {
        hr = 0x8007000e;
        goto fail;
    }
    fn_8265C990(stream->buffers, 0x209c0000);
    stream->buffers = buffers;
    stream->field20 = 0;
    if (hr < 0) {
        goto fail;
    }

    pixelMem = (unsigned char *)fn_8265C940(stream->bufferCount * 0x30000, 0x8c9c0000);
    if (pixelMem == 0) {
        hr = 0x8007000e;
        goto fail;
    }
    fn_829C9180(stream->arrayTex, 0x400);
    fn_8265C990(stream->pixelMem, 0x8c9c0000);
    stream->pixelMem = pixelMem;
    fn_82A1F228(pixelMem, stream->bufferCount * 0x30000, 4);
    fn_82A93E40(320, 240, stream->bufferCount, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, stream->arrayTex, 0, 0);
    fn_82A93F70(stream->arrayTex, stream->pixelMem);

    for (i = 0; i < stream->bufferCount; i++) {
        FrameBuf_829D10B0 *buf = &stream->buffers[i];

        buf->field14 = 0;
        buf->type = type;
        buf->flags = flags;
        buf->offset = (i * 0x30000) >> 1;
        buf->pixels = stream->pixelMem + i * 0x30000;
        fn_82A93C88(320, 240, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, buf->texture, 0, 0);
        fn_82A93F70(buf->texture, buf->pixels);
        buf->texHeader = buf->texture;
        buf->field6c = 0;
        fn_829CB790(buf->texture);
        InsertHeadList(&stream->freeList, &buf->link);
    }

    status = ObOpenObjectByPointer(stream, outHandle);
    if (status < 0) {
        int err = RtlNtStatusToDosError(status);
        hr = err <= 0 ? err : ((err & 0xffff) | 0x80070000);
    }
    if (hr < 0) {
    fail:
        fn_829D0440(stream, 0);
        if (hr < 0) {
            goto done;
        }
    }

    __sync();
    if (!(stream->flags & 0x10000)) {
        KeSetEvent(stream, 1, 0);
        if (stream->eventObj != 0) {
            KeSetEvent(stream->eventObj, 1, 0);
        }
    }

done:
    stream->busy = 0;
    lbl_83215000.closing = 0;
    __sync();
    return hr;
}
