#include <string.h>

struct Guid_82E2EBE8 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

struct Unknown_82E2EBE8 {
    virtual int QueryInterface(const Guid_82E2EBE8 *iid, void **out) = 0;
    virtual unsigned int AddRef() = 0;
    virtual unsigned int Release() = 0;
};

struct Item_82E2EBE8 : Unknown_82E2EBE8 {
    virtual int GetType(Guid_82E2EBE8 *type) = 0;
};

struct Buffer_82E2EBE8 : Unknown_82E2EBE8 {
    virtual int SetLength(unsigned int length) = 0;
    virtual int Slot4() = 0;
    virtual int Lock(void **data, unsigned int *maxLength) = 0;
};

struct Reader_82E2EBE8 : Unknown_82E2EBE8 {
    virtual int GetCount(const Guid_82E2EBE8 *key, unsigned int *count) = 0;
    virtual int GetItem(const Guid_82E2EBE8 *key, unsigned int index, Item_82E2EBE8 **item) = 0;
    virtual int Slot5() = 0;
    virtual int Slot6() = 0;
    virtual int Slot7() = 0;
    virtual int Reset(const Guid_82E2EBE8 *key) = 0;
    virtual int Slot9() = 0;
    virtual int Parse(Unknown_82E2EBE8 *source, Buffer_82E2EBE8 *buffer, Unknown_82E2EBE8 **out) = 0;
};

struct Obj_82E2EBE8 {
    char pad0[0x90];
    Unknown_82E2EBE8 *source; /* 0x90 */
    char pad94[0x100 - 0x94];
    char list_a[0x16c - 0x100]; /* 0x100 */
    char list_b[0x1d8 - 0x16c]; /* 0x16c */
    Unknown_82E2EBE8 *info;     /* 0x1d8 */
};

extern "C" const Guid_82E2EBE8 lbl_82154C18;
extern "C" const Guid_82E2EBE8 lbl_8202E618;
extern "C" const Guid_82E2EBE8 lbl_821549D8;
extern "C" const Guid_82E2EBE8 lbl_82154A68;
extern "C" const Guid_82E2EBE8 lbl_82154A78;
extern "C" const Guid_82E2EBE8 lbl_82154978;
extern "C" const Guid_82E2EBE8 lbl_82154A98;

extern "C" int fn_82E59298(unsigned int size, Buffer_82E2EBE8 **out);
extern "C" int fn_82E55A50(Item_82E2EBE8 *item, Unknown_82E2EBE8 **out);
extern "C" int fn_82E56698(Item_82E2EBE8 *item, Unknown_82E2EBE8 **out);
extern "C" int fn_82E57548(Item_82E2EBE8 *item, Unknown_82E2EBE8 **out);
extern "C" int fn_82E2DFA0(void *list, Unknown_82E2EBE8 *entry, int arg);
extern "C" int fn_82E2E068(void *list, Unknown_82E2EBE8 *entry, int arg);

extern "C" int fn_82E2EBE8(Obj_82E2EBE8 *self, const void *data, unsigned int size)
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
    hr = self->source->QueryInterface(&lbl_82154C18, (void **)&reader);
    if (hr < 0)
        goto cleanup;
    hr = reader->Reset(&lbl_8202E618);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E59298(size, &buffer);
    if (hr < 0)
        goto cleanup;
    dest = 0;
    hr = buffer->Lock(&dest, 0);
    if (hr < 0)
        goto cleanup;
    memcpy(dest, data, size);
    hr = buffer->SetLength(size);
    if (hr < 0)
        goto cleanup;
    parsed = 0;
    hr = reader->Parse(self->source, buffer, &parsed);
    if (hr < 0)
        goto cleanup;
    count = 0;
    hr = reader->GetCount(&lbl_8202E618, &count);
    if (hr < 0)
        goto cleanup;
    for (i = 0; i < count; i++) {
        if (item != 0) {
            item->Release();
            item = 0;
        }
        hr = reader->GetItem(&lbl_8202E618, i, &item);
        if (hr < 0)
            goto cleanup;
        type = lbl_8202E618;
        hr = item->GetType(&type);
        if (hr < 0)
            goto cleanup;
        if (memcmp(&lbl_821549D8, &type, sizeof(type)) == 0 ||
            memcmp(&lbl_82154A68, &type, sizeof(type)) == 0 ||
            memcmp(&lbl_82154A78, &type, sizeof(type)) == 0) {
            if (stream != 0) {
                stream->Release();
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
                track->Release();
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
                info->Release();
                info = 0;
            }
            hr = fn_82E57548(item, &info);
            if (hr < 0)
                goto cleanup;
            if (self->info != 0) {
                self->info->Release();
                self->info = 0;
            }
            self->info = info;
            info = 0;
        }
    }
    reader->Reset(&lbl_8202E618);
cleanup:
    if (reader != 0) {
        reader->Release();
        reader = 0;
    }
    if (buffer != 0) {
        buffer->Release();
        buffer = 0;
    }
    if (item != 0) {
        item->Release();
        item = 0;
    }
    if (stream != 0) {
        stream->Release();
        stream = 0;
    }
    if (track != 0) {
        track->Release();
        track = 0;
    }
    if (info != 0) {
        info->Release();
    }
    return hr;
oom:
    hr = 0x8007000e;
    goto cleanup;
}
