typedef struct Stream_82E2F790 Stream_82E2F790;

typedef struct StreamVtbl_82E2F790 {
    void *slot0;
    unsigned long (*AddRef)(Stream_82E2F790 *self);  /* 0x04 */
    unsigned long (*Release)(Stream_82E2F790 *self); /* 0x08 */
    void *slots[31];
    unsigned short (*GetId)(Stream_82E2F790 *self); /* 0x88 */
} StreamVtbl_82E2F790;

struct Stream_82E2F790 {
    StreamVtbl_82E2F790 *vt;
};

/* Block list of stream pointers. */
typedef struct List_82E2F790 {
    char blocks[0x68];
    unsigned int count; /* 0x68 */
} List_82E2F790;

typedef struct Source_82E2F790 {
    char pad0[0x54];
    char lock[0x40];       /* 0x54 */
    List_82E2F790 streams; /* 0x94 */
} Source_82E2F790;

extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern int fn_82E2F3F8(List_82E2F790 *list, unsigned int index, Stream_82E2F790 **out);

/* Returns an AddRef'd stream with the given identifier. */
long fn_82E2F668(Source_82E2F790 *self, unsigned short id, Stream_82E2F790 **out)
{
    Stream_82E2F790 *found = 0;
    Stream_82E2F790 *stream = 0;
    long hr = 0;
    unsigned int i;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    fn_82E50CB8(self->lock);
    for (i = 0; i < self->streams.count; i++) {
        int ok = fn_82E2F3F8(&self->streams, i, &found);
        stream = found;
        if (!ok || stream == 0) {
            break;
        }
        if (stream->vt->GetId(stream) == id) {
            break;
        }
    }
    if (stream == 0) {
        hr = 0xc00d36bb;
    } else if (stream->vt->GetId(stream) != id) {
        hr = 0xc00d36b3;
    } else {
        *out = stream;
        stream->vt->AddRef(stream);
    }
    fn_82E50F10(self->lock);
    return hr;
}
