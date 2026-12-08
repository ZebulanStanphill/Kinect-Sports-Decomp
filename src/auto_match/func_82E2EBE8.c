#include <string.h>

typedef struct Guid_82E2EBE8 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E2EBE8;

typedef struct Unknown_82E2EBE8 Unknown_82E2EBE8;
typedef struct UnknownVtbl_82E2EBE8 {
    int (*QueryInterface)(Unknown_82E2EBE8 *self, const Guid_82E2EBE8 *iid, void **out);
    unsigned int (*AddRef)(Unknown_82E2EBE8 *self);
    unsigned int (*Release)(Unknown_82E2EBE8 *self);
} UnknownVtbl_82E2EBE8;
struct Unknown_82E2EBE8 {
    UnknownVtbl_82E2EBE8 *vt;
};

typedef struct Item_82E2EBE8 Item_82E2EBE8;
typedef struct ItemVtbl_82E2EBE8 {
    void *slots[2];
    unsigned int (*Release)(Item_82E2EBE8 *self);
    int (*GetType)(Item_82E2EBE8 *self, Guid_82E2EBE8 *type);
} ItemVtbl_82E2EBE8;
struct Item_82E2EBE8 {
    ItemVtbl_82E2EBE8 *vt;
};

typedef struct Buffer_82E2EBE8 Buffer_82E2EBE8;
typedef struct BufferVtbl_82E2EBE8 {
    void *slots[2];
    unsigned int (*Release)(Buffer_82E2EBE8 *self);
    int (*SetLength)(Buffer_82E2EBE8 *self, unsigned int length);
    void *slot4;
    int (*Lock)(Buffer_82E2EBE8 *self, void **data, unsigned int *max_length);
} BufferVtbl_82E2EBE8;
struct Buffer_82E2EBE8 {
    BufferVtbl_82E2EBE8 *vt;
};

typedef struct Reader_82E2EBE8 Reader_82E2EBE8;
typedef struct ReaderVtbl_82E2EBE8 {
    void *slots[2];
    unsigned int (*Release)(Reader_82E2EBE8 *self);
    int (*GetCount)(Reader_82E2EBE8 *self, const Guid_82E2EBE8 *key, unsigned int *count);
    int (*GetItem)(Reader_82E2EBE8 *self, const Guid_82E2EBE8 *key, unsigned int index,
                   Item_82E2EBE8 **item);
    void *slots5[3];
    int (*Reset)(Reader_82E2EBE8 *self, const Guid_82E2EBE8 *key);
    void *slot9;
    int (*Parse)(Reader_82E2EBE8 *self, Unknown_82E2EBE8 *source, Buffer_82E2EBE8 *buffer,
                 Unknown_82E2EBE8 **out);
} ReaderVtbl_82E2EBE8;
struct Reader_82E2EBE8 {
    ReaderVtbl_82E2EBE8 *vt;
};

typedef struct Obj_82E2EBE8 {
    char pad0[0x90];
    Unknown_82E2EBE8 *source;     /* 0x90 */
    char pad94[0x100 - 0x94];
    char list_a[0x16c - 0x100];   /* 0x100 */
    char list_b[0x1d8 - 0x16c];   /* 0x16c */
    Unknown_82E2EBE8 *info;       /* 0x1d8 */
} Obj_82E2EBE8;

extern const Guid_82E2EBE8 lbl_82154C18;
extern const Guid_82E2EBE8 lbl_8202E618;
extern const Guid_82E2EBE8 lbl_821549D8;
extern const Guid_82E2EBE8 lbl_82154A68;
extern const Guid_82E2EBE8 lbl_82154A78;
extern const Guid_82E2EBE8 lbl_82154978;
extern const Guid_82E2EBE8 lbl_82154A98;

extern int fn_82E59298(unsigned int size, Buffer_82E2EBE8 **out);
extern int fn_82E55A50(Item_82E2EBE8 *item, Unknown_82E2EBE8 **out);
extern int fn_82E56698(Item_82E2EBE8 *item, Unknown_82E2EBE8 **out);
extern int fn_82E57548(Item_82E2EBE8 *item, Unknown_82E2EBE8 **out);
extern int fn_82E2DFA0(void *list, Unknown_82E2EBE8 *entry, int arg);
extern int fn_82E2E068(void *list, Unknown_82E2EBE8 *entry, int arg);

int fn_82E2EBE8(Obj_82E2EBE8 *self, const void *data, unsigned int size)
{
    int hr;
    Item_82E2EBE8 *item;
    Reader_82E2EBE8 *reader;
    Unknown_82E2EBE8 *stream;
    Unknown_82E2EBE8 *track;
    Buffer_82E2EBE8 *buffer;
    Unknown_82E2EBE8 *info;
    unsigned int count;
    void *dest;
    Unknown_82E2EBE8 *parsed;
    unsigned int i;
    Guid_82E2EBE8 type;

    if (data == 0) {
        if (size != 0) {
            return 0x80004003;
        }
        return 0;
    }
    reader = 0;
    buffer = 0;
    item = 0;
    stream = 0;
    track = 0;
    info = 0;
    hr = self->source->vt->QueryInterface(self->source, &lbl_82154C18, (void **)&reader);
    if (hr < 0)
        goto cleanup;
    hr = reader->vt->Reset(reader, &lbl_8202E618);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59298(size, &buffer);
    if (hr < 0)
        goto cleanup;
    dest = 0;
    hr = buffer->vt->Lock(buffer, &dest, 0);
    if (hr < 0)
        goto cleanup;
    memcpy(dest, data, size);
    hr = buffer->vt->SetLength(buffer, size);
    if (hr < 0)
        goto cleanup;
    parsed = 0;
    hr = reader->vt->Parse(reader, self->source, buffer, &parsed);
    if (hr < 0)
        goto cleanup;
    count = 0;
    hr = reader->vt->GetCount(reader, &lbl_8202E618, &count);
    if (hr < 0)
        goto cleanup;
    for (i = 0; i < count; i++) {
        if (item != 0) {
            item->vt->Release(item);
            item = 0;
        }
        hr = reader->vt->GetItem(reader, &lbl_8202E618, i, &item);
        if (hr < 0)
            goto cleanup;
        type = lbl_8202E618;
        hr = item->vt->GetType(item, &type);
        if (hr < 0)
            goto cleanup;
        if (memcmp(&lbl_821549D8, &type, sizeof(type)) == 0 ||
            memcmp(&lbl_82154A68, &type, sizeof(type)) == 0 ||
            memcmp(&lbl_82154A78, &type, sizeof(type)) == 0) {
            if (stream != 0) {
                stream->vt->Release(stream);
                stream = 0;
            }
            hr = fn_82E55A50(item, &stream);
            if (hr < 0)
                goto cleanup;
            if (fn_82E2DFA0(self->list_a, stream, 0) == 0)
                goto oom;
            stream = 0;
        } else if (memcmp(&lbl_82154978, &type, sizeof(type)) == 0) {
            if (track != 0) {
                track->vt->Release(track);
                track = 0;
            }
            hr = fn_82E56698(item, &track);
            if (hr < 0)
                goto cleanup;
            if (fn_82E2E068(self->list_b, track, 0) == 0)
                goto oom;
            track = 0;
        } else if (memcmp(&lbl_82154A98, &type, sizeof(type)) == 0) {
            if (info != 0) {
                info->vt->Release(info);
                info = 0;
            }
            hr = fn_82E57548(item, &info);
            if (hr < 0)
                goto cleanup;
            if (self->info != 0) {
                self->info->vt->Release(self->info);
                self->info = 0;
            }
            self->info = info;
            info = 0;
        }
    }
    reader->vt->Reset(reader, &lbl_8202E618);
cleanup:
    if (reader != 0) {
        reader->vt->Release(reader);
        reader = 0;
    }
    if (buffer != 0) {
        buffer->vt->Release(buffer);
        buffer = 0;
    }
    if (item != 0) {
        item->vt->Release(item);
        item = 0;
    }
    if (stream != 0) {
        stream->vt->Release(stream);
        stream = 0;
    }
    if (track != 0) {
        track->vt->Release(track);
        track = 0;
    }
    if (info != 0) {
        info->vt->Release(info);
    }
    return hr;
oom:
    hr = 0x8007000e;
    goto cleanup;
}
