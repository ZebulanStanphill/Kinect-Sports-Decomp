typedef struct Overlapped_82C054E0 {
    unsigned int internal;     /* 0x0 */
    unsigned int internalHigh; /* 0x4 */
    unsigned int offset;       /* 0x8 */
    unsigned int offsetHigh;   /* 0xc */
} Overlapped_82C054E0;

typedef struct Request_82C054E0 Request_82C054E0;
typedef struct RequestVt_82C054E0 {
    void *slots00[10];
    void *(*GetBuffer)(Request_82C054E0 *self);                   /* 0x28 */
    void *slot2c;
    Overlapped_82C054E0 *(*GetOverlapped)(Request_82C054E0 *self); /* 0x30 */
    void (*SetFailed)(Request_82C054E0 *self, int failed);        /* 0x34 */
    void *slot38;
    void (*SetPosition)(Request_82C054E0 *self, unsigned __int64 position); /* 0x3c */
    void *slot40;
    void (*SetSequence)(Request_82C054E0 *self, unsigned __int64 sequence); /* 0x44 */
} RequestVt_82C054E0;

struct Request_82C054E0 {
    RequestVt_82C054E0 *vt;
    int pad04;
    Request_82C054E0 *next; /* 0x8 */
};

typedef struct Reader_82C054E0 Reader_82C054E0;
typedef struct ReaderVt_82C054E0 {
    void *slots00[8];
    int (*OnReadError)(Reader_82C054E0 *self); /* 0x20 */
} ReaderVt_82C054E0;

struct Reader_82C054E0 {
    ReaderVt_82C054E0 *vt;
    char pad04[0x2c - 0x4];
    void *file;                   /* 0x2c */
    int reachedEnd;               /* 0x30 */
    int pad34;
    unsigned __int64 dataStart;   /* 0x38 */
    unsigned __int64 dataSize;    /* 0x40 */
    unsigned __int64 position;    /* 0x48 */
    unsigned __int64 queued;      /* 0x50 */
    unsigned __int64 readStart;   /* 0x58 */
    unsigned __int64 sequence;    /* 0x60 */
    unsigned int chunkSize;       /* 0x68 */
    unsigned int requestCount;    /* 0x6c */
    int pending;                  /* 0x70 */
    int pad74;
    unsigned int flags;           /* 0x78 */
    int pad7c;
    Request_82C054E0 *current;    /* 0x80 */
    Request_82C054E0 *requests;   /* 0x84 */
};

extern int fn_82A2A108(void *file, void *buffer, unsigned int size, unsigned int *read,
                       Overlapped_82C054E0 *overlapped);
extern unsigned int fn_82A1F470(void);

int fn_82C054E0(Reader_82C054E0 *self)
{
    Request_82C054E0 *request = self->requests;
    int i = 0;
    int hr = 0;
    unsigned __int64 start;

    self->pending = 0;
    self->queued = 0;
    self->current = request;
    self->sequence = 1;
    self->position = self->readStart & ~(unsigned __int64)0x7ff;
    start = self->position;
    for (i = 0; i < self->requestCount; i++) {
        {
            Overlapped_82C054E0 *overlapped = request->vt->GetOverlapped(request);
            unsigned __int64 offset = (unsigned int)(self->chunkSize * i) + start;
            unsigned int size;

            if ((self->flags & 8) != 0 && offset >= self->dataStart + self->dataSize) {
                offset = self->dataStart & ~(unsigned __int64)0x7ff;
                start = offset;
            }
            request->vt->SetFailed(request, 0);
            request->vt->SetPosition(request, offset);
            request->vt->SetSequence(request, self->sequence++);
            overlapped->offset = (unsigned int)offset;
            overlapped->offsetHigh = (unsigned int)(offset >> 32);
            size = self->chunkSize;
            if (fn_82A2A108(self->file, request->vt->GetBuffer(request), size, 0, overlapped) == 0) {
                unsigned int error = fn_82A1F470();

                if (error == 0x26) {
                    request->vt->SetFailed(request, 1);
                    if (i == 0) {
                        self->reachedEnd = 1;
                    }
                    if ((self->flags & 8) == 0) {
                        break;
                    }
                } else if (error != 0x3e5) {
                    request->vt->SetFailed(request, 1);
                    hr = self->vt->OnReadError(self);
                    if (i == 0) {
                        self->reachedEnd = 1;
                    }
                    break;
                }
            }
            request = request->next;
            self->queued = self->queued + self->chunkSize;
        }
    }
    return hr;
}
