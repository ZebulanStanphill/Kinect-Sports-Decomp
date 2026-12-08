unsigned long _byteswap_ulong(unsigned long value);

typedef struct MediaBuffer_82F3CEA8 MediaBuffer_82F3CEA8;

typedef struct MediaBufferVtbl_82F3CEA8 {
    void *queryInterface; /* 0x00 */
    unsigned long (*addRef)(MediaBuffer_82F3CEA8 *self);  /* 0x04 */
    unsigned long (*release)(MediaBuffer_82F3CEA8 *self); /* 0x08 */
    void *setLength;      /* 0x0C */
    void *getMaxLength;   /* 0x10 */
    long (*getBufferAndLength)(MediaBuffer_82F3CEA8 *self, unsigned char **buffer,
                               unsigned long *length); /* 0x14 */
} MediaBufferVtbl_82F3CEA8;

struct MediaBuffer_82F3CEA8 {
    MediaBufferVtbl_82F3CEA8 *vtable;
};

typedef struct Guid_82F3CEA8 {
    unsigned long data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82F3CEA8;

typedef struct Sink_82F3CEA8 Sink_82F3CEA8;

typedef struct SinkVtbl_82F3CEA8 {
    void *unknown0[8];
    long (*setFormat)(Sink_82F3CEA8 *self, const void *format); /* 0x20 */
    void *unknown24;
    long (*process)(Sink_82F3CEA8 *self, void *stream, MediaBuffer_82F3CEA8 *buffer,
                    unsigned long *consumed); /* 0x28 */
} SinkVtbl_82F3CEA8;

struct Sink_82F3CEA8 {
    SinkVtbl_82F3CEA8 *vtable;
};

typedef struct Parser_82F3CEA8 {
    void *vtable;                 /* 0x00 */
    int unknown4[2];              /* 0x04 */
    void *stream;                 /* 0x0C */
    Guid_82F3CEA8 id;             /* 0x10 */
    unsigned __int64 payloadSize; /* 0x20 */
    unsigned char unknown28[0x24];
    unsigned char version;        /* 0x4C */
    unsigned char kind;           /* 0x4D */
    unsigned char unknown4e[2];
    unsigned long dataSize;       /* 0x50 */
    Sink_82F3CEA8 *sink;          /* 0x54 */
    unsigned char unknown58[0x108];
    int headerParsed;             /* 0x160 */
} Parser_82F3CEA8;

extern const char lbl_8202E618[16];
void fn_82E39C50(Guid_82F3CEA8 *guid, const unsigned char **pp);
long fn_82E59158(MediaBuffer_82F3CEA8 *buffer, unsigned long offset, MediaBuffer_82F3CEA8 **out);
long fn_82F3CCA8(Parser_82F3CEA8 *self);

long fn_82F3CEA8(Parser_82F3CEA8 *self, MediaBuffer_82F3CEA8 *buffer, unsigned long *processed)
{
    MediaBuffer_82F3CEA8 *rest;
    unsigned char *data;
    unsigned long length;
    unsigned long offset;
    unsigned __int64 size;
    long hr;

    if (self->stream == 0) {
        return 0xC00D36B6;
    }
    if (buffer == 0) {
        return 0x80070057;
    }
    data = 0;
    length = 0;
    hr = buffer->vtable->getBufferAndLength(buffer, &data, &length);
    if (hr < 0) {
        return hr;
    }
    if (processed == 0 || (length != 0 && data == 0)) {
        return 0x80070057;
    }
    *processed = 0;
    offset = 0;
    if (self->headerParsed == 0) {
        const unsigned char *cursor;
        const unsigned char *p;

        if (length < 0x1e) {
            *processed = 0x1e;
            return 0xC00D36B1;
        }
        hr = self->sink->vtable->setFormat(self->sink, lbl_8202E618);
        cursor = data;
        fn_82E39C50(&self->id, &cursor);
        p = cursor;
        size = ((unsigned __int64)_byteswap_ulong(((const unsigned long *)p)[1]) << 32) |
               _byteswap_ulong(((const unsigned long *)p)[0]);
        p += 8;
        self->payloadSize = size;
        if (size >= 0xa00000) {
            return 0xC00D3A9A;
        }
        self->dataSize = _byteswap_ulong(*(const unsigned long *)p);
        p += 4;
        self->version = *p;
        p++;
        self->kind = *p;
        if (self->kind != 2) {
            return 0xC00D3A9A;
        }
        self->headerParsed = 1;
        offset = 0x1e;
        if (size > 0x1e) {
            hr = 0x400D3A98;
        }
    }
    rest = 0;
    if (length > offset) {
        unsigned long consumed;

        consumed = 0;
        if (offset != 0) {
            hr = fn_82E59158(buffer, offset, &rest);
            if (hr < 0) {
                goto done;
            }
        } else {
            rest = buffer;
            buffer->vtable->addRef(buffer);
        }
        hr = self->sink->vtable->process(self->sink, self->stream, rest, &consumed);
        if (hr >= 0) {
            offset += consumed;
        }
    }
done:
    *processed = offset;
    if (hr == 0) {
        hr = fn_82F3CCA8(self);
    }
    if (rest != 0) {
        rest->vtable->release(rest);
    }
    return hr;
}
