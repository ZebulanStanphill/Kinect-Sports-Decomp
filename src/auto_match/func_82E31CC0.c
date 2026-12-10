#include <string.h>

typedef struct Guid_82E31CC0 {
    unsigned int d1;
    unsigned short d2;
    unsigned short d3;
    unsigned char d4[8];
} Guid_82E31CC0;

typedef struct Unknown_82E31CC0 Unknown_82E31CC0;

typedef struct UnknownVtbl_82E31CC0 {
    long (*QueryInterface)(Unknown_82E31CC0 *self, const Guid_82E31CC0 *iid, Unknown_82E31CC0 **out);
    unsigned long (*AddRef)(Unknown_82E31CC0 *self);
    unsigned long (*Release)(Unknown_82E31CC0 *self);
    void *f0c;
    long (*GetChild)(Unknown_82E31CC0 *self, Unknown_82E31CC0 **out);
    void *f14[17];
    long (*SetUINT64)(Unknown_82E31CC0 *self, const Guid_82E31CC0 *key, unsigned __int64 value);
    void *f5c[2];
    long (*SetString)(Unknown_82E31CC0 *self, const Guid_82E31CC0 *key, const wchar_t *value);
} UnknownVtbl_82E31CC0;

struct Unknown_82E31CC0 {
    UnknownVtbl_82E31CC0 *vt;
};

#pragma pack(push, 4)

typedef struct Source_82E31CC0 {
    int unk0;
    int unk4;
    char lock[0x40];    /* 0x08 */
    char streams[0x68]; /* 0x48 */
    unsigned int count; /* 0xb0 */
    char padB4[0xe0];
    unsigned __int64 duration; /* 0x194 */
} Source_82E31CC0;

#pragma pack(pop)

extern const Guid_82E31CC0 lbl_82153DDC;
extern const Guid_82E31CC0 lbl_821545BC;
extern const Guid_82E31CC0 lbl_8214BFC0;
extern const Guid_82E31CC0 lbl_8214BFE0;

extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern int fn_82E2F3F8(void *list, unsigned int index, Unknown_82E31CC0 **out);
extern long fn_82E32038(unsigned int count, Unknown_82E31CC0 **streams, Unknown_82E31CC0 **out);
extern long fn_82E318B0(void *owner, Unknown_82E31CC0 *descriptor);
extern long fn_82E62AD8(Unknown_82E31CC0 *descriptor);

#define SAFE_RELEASE(p)                                                                                      \
    if ((p) != 0) {                                                                                          \
        (p)->vt->Release(p);                                                                                 \
        (p) = 0;                                                                                             \
    }

long fn_82E31CC0(Source_82E31CC0 *self, Unknown_82E31CC0 **out)
{
    long hr;
    unsigned int count;
    unsigned int i;
    Unknown_82E31CC0 **streams;
    Unknown_82E31CC0 *descriptor;
    Unknown_82E31CC0 *media;
    Unknown_82E31CC0 *child;
    Unknown_82E31CC0 *stream;
    Unknown_82E31CC0 *entry;
    Unknown_82E31CC0 *item;

    fn_82E50CB8(self->lock);
    if (out == 0) {
        hr = 0x80004003;
        fn_82E50F10(self->lock);
        return hr;
    }
    *out = 0;
    hr = 0;
    count = self->count;
    descriptor = 0;
    media = 0;
    child = 0;
    stream = 0;
    streams = fn_82E50BE8(count <= 0x3fffffff ? count * 4 : 0xffffffff, 0, 0, 0, 0);
    if (streams == 0) {
        hr = 0x8007000E;
        goto release;
    }
    memset(streams, 0, count * 4);
    for (i = 0; i < self->count; i++) {
        int found = fn_82E2F3F8(self->streams, i, &entry);
        // The lookup initializes entry on both success and failure.
        unsigned int mask = found ? -1 : 0;
        unsigned int address = mask & (unsigned int)entry;
        if (address != 0) {
            item = (Unknown_82E31CC0 *)address;
            SAFE_RELEASE(media);
            hr = item->vt->QueryInterface(item, &lbl_821545BC, &media);
            if (hr < 0) {
                goto cleanup;
            }
            SAFE_RELEASE(child);
            hr = media->vt->GetChild(media, &child);
            if (hr < 0) {
                goto cleanup;
            }
            SAFE_RELEASE(stream);
            hr = child->vt->QueryInterface(child, &lbl_82153DDC, &stream);
            if (hr < 0) {
                goto cleanup;
            }
            streams[i] = stream;
            stream = 0;
        }
    }
    if (hr < 0) {
        goto cleanup;
    }
    hr = fn_82E32038(count, streams, &descriptor);
    if (hr < 0) {
        goto cleanup;
    }
    hr = fn_82E318B0((char *)self - 0x4c, descriptor);
    if (hr < 0) {
        goto cleanup;
    }
    hr = descriptor->vt->SetUINT64(descriptor, &lbl_8214BFC0, self->duration);
    if (hr < 0) {
        goto cleanup;
    }
    hr = descriptor->vt->SetString(descriptor, &lbl_8214BFE0, L"application/vnd.ms-asf");
    if (hr < 0) {
        goto cleanup;
    }
    hr = fn_82E62AD8(descriptor);
    if (hr < 0) {
        goto cleanup;
    }
    *out = descriptor;
    if (descriptor != 0) {
        descriptor->vt->AddRef(descriptor);
    }
cleanup:
    for (i = 0; i < count; i++) {
        SAFE_RELEASE(streams[i]);
    }
    fn_82E4FE40(streams);
release:
    SAFE_RELEASE(descriptor);
    SAFE_RELEASE(media);
    SAFE_RELEASE(child);
    SAFE_RELEASE(stream);
    fn_82E50F10(self->lock);
    return hr;
}
