typedef struct Stream_82E40EC8 Stream_82E40EC8;

typedef struct StreamVtbl_82E40EC8 {
    void *slots[4];
    int (*GetLength)(Stream_82E40EC8 *self, unsigned __int64 *length); /* 0x10 */
} StreamVtbl_82E40EC8;

struct Stream_82E40EC8 {
    StreamVtbl_82E40EC8 *vt;
};

typedef struct Reader_82E40EC8 {
    char pad0[0x44];
    unsigned int flags; /* 0x44 */
    void *source;       /* 0x48 */
} Reader_82E40EC8;

extern int fn_82E406B8(Reader_82E40EC8 *self, Stream_82E40EC8 *stream, unsigned __int64 pos,
                       unsigned __int64 *read);

static __forceinline int IsOpen_82E40EC8(Reader_82E40EC8 *self)
{
    return (self->flags & 1) == 0 && self->source != 0;
}

int fn_82E40EC8(Reader_82E40EC8 *self, Stream_82E40EC8 *stream)
{
    int hr;
    unsigned __int64 length = 0;
    unsigned __int64 pos = 0;
    unsigned __int64 read;

    if (stream == 0) {
        hr = 0x80004003;
        goto done;
    }
    if (!IsOpen_82E40EC8(self)) {
        hr = 0xc00d36bb;
        goto done;
    }
    hr = stream->vt->GetLength(stream, &length);
    if (hr < 0) {
        goto done;
    }
    while (pos < length) {
        read = 0;
        hr = fn_82E406B8(self, stream, pos, &read);
        if (hr < 0) {
            hr = 0;
            goto done;
        }
        pos += read;
    }
done:
    return hr;
}
