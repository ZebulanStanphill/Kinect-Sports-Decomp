struct Overlapped_82C054E0 {
    unsigned int internal;     /* 0x0 */
    unsigned int internalHigh; /* 0x4 */
    unsigned int offset;       /* 0x8 */
    unsigned int offsetHigh;   /* 0xc */
};

class Request_82C054E0
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void *GetBuffer();
    virtual void v2c();
    virtual Overlapped_82C054E0 *GetOverlapped();
    virtual void SetFailed(int failed);
    virtual void v38();
    virtual void SetPosition(unsigned __int64 position);
    virtual void v40();
    virtual void SetSequence(unsigned __int64 sequence);

    int pad04;
    Request_82C054E0 *next; /* 0x8 */
};

class Reader_82C054E0
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual int OnReadError();

    char pad08[0x2c - 0x8];
    void *file;     /* 0x2c */
    int reachedEnd; /* 0x30 */
    int pad34;
    unsigned __int64 dataStart; /* 0x38 */
    unsigned __int64 dataSize;  /* 0x40 */
    unsigned __int64 position;  /* 0x48 */
    unsigned __int64 queued;    /* 0x50 */
    unsigned __int64 readStart; /* 0x58 */
    unsigned __int64 sequence;  /* 0x60 */
    unsigned int chunkSize;     /* 0x68 */
    unsigned int requestCount;  /* 0x6c */
    int pending;                /* 0x70 */
    int pad74;
    unsigned int flags; /* 0x78 */
    int pad7c;
    Request_82C054E0 *current;  /* 0x80 */
    Request_82C054E0 *requests; /* 0x84 */
};

extern "C" int fn_82A2A108(void *file, void *buffer, unsigned int size, unsigned int *read,
                           Overlapped_82C054E0 *overlapped);
extern "C" unsigned int fn_82A1F470(void);

extern "C" int fn_82C054E0(Reader_82C054E0 *self)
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
            Overlapped_82C054E0 *overlapped = request->GetOverlapped();
            unsigned __int64 offset = (unsigned int)(self->chunkSize * i) + start;

            if ((self->flags & 8) != 0 && offset >= self->dataStart + self->dataSize) {
                offset = self->dataStart & ~(unsigned __int64)0x7ff;
                start = offset;
            }
            request->SetFailed(0);
            request->SetPosition(offset);
            request->SetSequence(self->sequence++);
            overlapped->offset = (unsigned int)offset;
            overlapped->offsetHigh = (unsigned int)(offset >> 32);
            if (fn_82A2A108(self->file, request->GetBuffer(), self->chunkSize, 0, overlapped) == 0) {
                unsigned int error = fn_82A1F470();

                if (error == 0x26) {
                    request->SetFailed(1);
                    if (i == 0) {
                        self->reachedEnd = 1;
                    }
                    if ((self->flags & 8) == 0) {
                        break;
                    }
                } else if (error != 0x3e5) {
                    request->SetFailed(1);
                    hr = self->OnReadError();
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
