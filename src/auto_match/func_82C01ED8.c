typedef struct Buffer_82C01ED8 Buffer_82C01ED8;
typedef struct BufferVt_82C01ED8 {
    void *slots00[18];
    void (*SetLength)(Buffer_82C01ED8 *self, unsigned int length); /* 0x48 */
    void *slot4c;
    unsigned char *(*GetData)(Buffer_82C01ED8 *self);              /* 0x50 */
} BufferVt_82C01ED8;

struct Buffer_82C01ED8 {
    BufferVt_82C01ED8 *vt;
};

typedef struct Reader_82C01ED8 Reader_82C01ED8;
typedef struct ReaderVt_82C01ED8 {
    void *slots00[29];
    unsigned int (*GetHeaderSize)(Reader_82C01ED8 *self); /* 0x74 */
} ReaderVt_82C01ED8;

struct Reader_82C01ED8 {
    ReaderVt_82C01ED8 *vt;
    char pad004[0x30 - 0x4];
    Buffer_82C01ED8 *buffer;     /* 0x030 */
    char pad034[0x80 - 0x34];
    unsigned __int64 timestamp;  /* 0x080 */
    char pad088[0x1f4 - 0x88];
    int state;                   /* 0x1f4 */
    char pad1f8[0x1fc - 0x1f8];
    unsigned int streamId;       /* 0x1fc */
    int started;                 /* 0x200 */
    char pad204[0x208 - 0x204];
    void *decoder;               /* 0x208 */
    char pad20c[0x21c - 0x20c];
    unsigned int pending;        /* 0x21c */
    int ended;                   /* 0x220 */
};

extern int fn_82C09238(void *decoder, unsigned char *data, unsigned int size, unsigned int *consumed,
                       unsigned __int64 *timestamp, unsigned int *flags, int mode);
extern int fn_82C09700(void *decoder, unsigned short streamId);
extern int fn_82C08D70(void *decoder);
extern int fn_82C09348(void *decoder, unsigned int *streamId, unsigned int *pending, int timeout);

int fn_82C01ED8(Reader_82C01ED8 *self, unsigned int size, unsigned int *written)
{
    int status = 0;
    int hr;
    unsigned int consumed;
    unsigned int flags;
    unsigned int streamId;
    unsigned __int64 timestamp;
    unsigned char *buffer;
    unsigned char *data;

    *written = 0;
    buffer = self->buffer->vt->GetData(self->buffer);
    data = buffer + self->vt->GetHeaderSize(self);
    __try {
        if (self->pending != 0) {
            consumed = 0;
            status = fn_82C09238(self->decoder, data + *written, size < self->pending ? size : self->pending,
                                 &consumed, &timestamp, &flags, 2);
            self->pending -= consumed;
            size -= consumed;
            *written += consumed;
            if (self->vt->GetHeaderSize(self) >= 8) {
                self->timestamp = timestamp;
                *(unsigned __int64 *)buffer = timestamp;
            }
        }
        while (status == 0 && size != 0 && self->ended == 0) {
            while (self->pending == 0) {
                if (self->started == 0) {
                    status = fn_82C09700(self->decoder, (unsigned short)self->streamId);
                } else if (self->state == 5) {
                    self->state = 1;
                    status = fn_82C08D70(self->decoder);
                }
                status = fn_82C09348(self->decoder, &streamId, &self->pending, -1);
                if (status != 0) {
                    if (status == 0x21) {
                        self->ended = 1;
                    }
                    break;
                }
            }
            if (self->pending == 0) {
                break;
            }
            consumed = 0;
            status = fn_82C09238(self->decoder, data + *written, size < self->pending ? size : self->pending,
                                 &consumed, &timestamp, &flags, 2);
            self->pending -= consumed;
            size -= consumed;
            *written += consumed;
            if (self->vt->GetHeaderSize(self) >= 8) {
                self->timestamp = timestamp;
                *(unsigned __int64 *)buffer = timestamp;
            }
        }
        if (status == 0x21) {
            status = 0;
        }
        hr = 0 != status ? 0x8000FFFF : 0;
        if (hr >= 0 && *written != 0) {
            BufferVt_82C01ED8 *vt = self->buffer->vt;
            vt->SetLength(self->buffer, self->vt->GetHeaderSize(self) + *written);
        }
    } __except (1) {
        hr = 0x80004005;
    }
    return hr;
}
