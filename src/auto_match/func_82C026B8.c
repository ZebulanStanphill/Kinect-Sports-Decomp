typedef struct Stream_82C026B8 Stream_82C026B8;
typedef struct Reader_82C026B8 Reader_82C026B8;

typedef struct StreamVt_82C026B8 {
    void *QueryInterface;
    unsigned int (*AddRef)(Stream_82C026B8 *self);
} StreamVt_82C026B8;

struct Stream_82C026B8 {
    StreamVt_82C026B8 *vt;
};

typedef struct ReaderVt_82C026B8 {
    void *slots[19];
    void (*Reset)(Reader_82C026B8 *self); /* 0x4c */
} ReaderVt_82C026B8;

struct Reader_82C026B8 {
    ReaderVt_82C026B8 *vt; /* 0x000 */
    char pad04[0x30];
    Stream_82C026B8 *stream; /* 0x034 */
    char pad38[0x1d0];
    void *handle; /* 0x208 */
};

extern void *fn_82C088D8(Reader_82C026B8 *self);
extern int fn_82C02288(Reader_82C026B8 *self);

int fn_82C026B8(Reader_82C026B8 *self, Stream_82C026B8 *stream)
{
    int hr;

    stream->vt->AddRef(stream);
    self->vt->Reset(self);
    self->stream = stream;
    __try {
        self->handle = fn_82C088D8(self);
        hr = self->handle != 0 ? 0 : 0x8000FFFF;
    } __except (1) {
        hr = 0x80004005;
    }
    if (hr >= 0) {
        hr = fn_82C02288(self);
    }
    return hr;
}
