typedef union LargeInt_82A33FC0 {
    struct {
        int HighPart;
        unsigned int LowPart;
    };

    long long QuadPart;
} LargeInt_82A33FC0;

typedef struct IoStatusBlock_82A33FC0 {
    long status;
    unsigned int information;
} IoStatusBlock_82A33FC0;

typedef struct Message_82A33FC0 {
    int type;                         /* 0x00 */
    void *handle;                     /* 0x04 */
    void *event;                      /* 0x08 */
    int size;                         /* 0x0c */
    int offset;                       /* 0x10 */
    int buffer;                       /* 0x14 */
    void *data;                       /* 0x18 */
    IoStatusBlock_82A33FC0 *ioStatus; /* 0x1c */
    long long byteOffset;             /* 0x20 */
    unsigned int length;              /* 0x28 */
    unsigned int *bytesOut;           /* 0x2c */
    void *userEvent;                  /* 0x30 */
    void *clearEvent;                 /* 0x34 */
    void *apc;                        /* 0x38 */
    int mapped;                       /* 0x3c */
    int cached;                       /* 0x40 */
    long *statusPtr;                  /* 0x44 */
    int f48;                          /* 0x48 */
    int f4c;                          /* 0x4c */
    int f50;                          /* 0x50 */
    int f54;                          /* 0x54 */
    int f58;                          /* 0x58 */
} Message_82A33FC0;

typedef struct Request_82A33FC0 {
    void *handle; /* 0x00 */
    int buffer;   /* 0x04 */
    char pad08[0x8];
    int size;             /* 0x10 */
    void *event;          /* 0x14 */
    unsigned int options; /* 0x18 */
    char pad1c[0xc];
    unsigned int flags; /* 0x28 */
    char pad2c[0x4];
    long long fileOffset; /* 0x30 */
    char lock[0x1c];      /* 0x38 */
} Request_82A33FC0;

typedef struct Vtable_82A33FC0 {
    void *f00;
    void (*ReleaseHandle)(int handle);
    long (*DupHandle)(int src, int *dst, int flags);
} Vtable_82A33FC0;

typedef struct Device_82A33FC0 {
    Vtable_82A33FC0 *vt;
    char pad04[0xc0];
    char queue[4]; /* 0xc4 */
} Device_82A33FC0;

extern int fn_82A33D80(Device_82A33FC0 *self, Request_82A33FC0 *req, unsigned int offset,
                       unsigned int length);
extern void *MmLockAndMapSegmentArray(int a, void *buf, unsigned int len, int b);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void NtClearEvent(void *event);
extern long NtWaitForSingleObjectEx(void *handle, int mode, int alertable, void *timeout);
extern int fn_82A37680(void *queue, Message_82A33FC0 *message);

long fn_82A33FC0(Device_82A33FC0 *self, Request_82A33FC0 *req, void *buf, unsigned int len,
                 IoStatusBlock_82A33FC0 *ioStatus, LargeInt_82A33FC0 *byteOffset, void *event, void *apc,
                 int isSegment)
{
    long status;
    unsigned int bytes = 0;
    Message_82A33FC0 msg;
    long long curOffset;
    int isSync;
    int queued;
    long ret;

    if (!fn_82A33D80(self, req, byteOffset != 0 ? byteOffset->LowPart : (unsigned int)req->fileOffset, len)) {
        ret = 0xc000000d;
        goto done;
    }

    ioStatus->status = 0x103;
    ioStatus->information = 0;

    msg.type = 2;
    msg.handle = req->handle;
    msg.size = req->size;
    msg.offset = -1;
    msg.length = len;
    msg.buffer = req->buffer;
    msg.ioStatus = ioStatus;
    msg.userEvent = event;
    msg.apc = apc;
    msg.mapped = 0;
    msg.cached = 0;
    msg.f48 = 0;
    msg.f4c = 0;
    msg.f50 = 0;
    msg.f54 = 0;
    msg.f58 = 0;
    if ((req->flags & 8) == 0) {
        msg.cached = 1;
    }

    if (!isSegment) {
        msg.data = buf;
    } else if (len != 0) {
        msg.data = MmLockAndMapSegmentArray(0, buf, len, 0);
        if (msg.data == 0) {
            return 0xc000009a;
        }
        msg.mapped = 1;
    }

    if (apc == 0 && (req->flags & 0x20) != 0) {
        msg.event = req->event;
        msg.statusPtr = &status;
        msg.bytesOut = &bytes;
        RtlEnterCriticalSection(req->lock);
        curOffset = req->fileOffset;
        if (byteOffset != 0) {
            msg.byteOffset = byteOffset->QuadPart;
        } else {
            msg.byteOffset = curOffset;
        }
        isSync = 1;
    } else {
        msg.event = 0;
        msg.statusPtr = 0;
        msg.bytesOut = 0;
        msg.byteOffset = byteOffset->QuadPart;
        if (apc != 0) {
            long hr = self->vt->DupHandle(-2, &msg.mapped, 0);
            if (hr < 0) {
                return hr;
            }
        }
        curOffset = 0;
        status = 0;
        isSync = 0;
    }

    if ((req->options & 0x100000) == 0 && (event != 0 || apc != 0)) {
        msg.clearEvent = 0;
    } else {
        msg.clearEvent = req->handle;
        NtClearEvent(req->handle);
    }

    if (apc == 0 && event != 0) {
        NtClearEvent(event);
    }

    queued = fn_82A37680(self->queue, &msg);
    if (isSync) {
        if (queued != 0) {
            status = NtWaitForSingleObjectEx(req->event, 1, 0, 0);
            req->fileOffset = curOffset + bytes;
        } else {
            status = 0xc0000017;
        }
        ioStatus->status = status;
        ioStatus->information = bytes;
        RtlLeaveCriticalSection(req->lock);
        ret = status;
    } else if (queued != 0) {
        ret = 0x103;
    } else {
        self->vt->ReleaseHandle(msg.mapped);
        ret = 0xc0000017;
    }
done:
    return ret;
}
