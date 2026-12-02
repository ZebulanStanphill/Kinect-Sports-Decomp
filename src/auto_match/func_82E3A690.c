typedef struct Object_82E3A690 Object_82E3A690;

typedef struct ObjectVtbl_82E3A690 {
    long (*QueryInterface)(Object_82E3A690 *self, const void *iid, void **out);
    unsigned long (*AddRef)(Object_82E3A690 *self);
    unsigned long (*Release)(Object_82E3A690 *self);
    long (*Slot0C)(Object_82E3A690 *self, void *a, void *b, void *c);
    long (*Slot10)(Object_82E3A690 *self);
    long (*Slot14)(Object_82E3A690 *self, void *a, void *b, void *c);
    void *slot18;
    long (*Seek)(Object_82E3A690 *self, unsigned __int64 position);
    void *slot20;
    long (*Read)(Object_82E3A690 *self, void *buffer, unsigned int size, unsigned int *read);
    void *slots28[5];
    long (*GetCount)(Object_82E3A690 *self, unsigned int *count);
    long (*GetItem)(Object_82E3A690 *self, unsigned int index, Object_82E3A690 **item);
    long (*GetMaxSize)(Object_82E3A690 *self, unsigned int *size);
    void *slot48;
    long (*GetOffset)(Object_82E3A690 *self, Object_82E3A690 *item, unsigned __int64 *offset);
} ObjectVtbl_82E3A690;

struct Object_82E3A690 {
    ObjectVtbl_82E3A690 *vt;
};

typedef struct Sample_82E3A690 Sample_82E3A690;

typedef struct SampleVtbl_82E3A690 {
    long (*QueryInterface)(Sample_82E3A690 *self, const void *iid, void **out);
    unsigned long (*AddRef)(Sample_82E3A690 *self);
    unsigned long (*Release)(Sample_82E3A690 *self);
    long (*SetLength)(Sample_82E3A690 *self, unsigned int length);
} SampleVtbl_82E3A690;

struct Sample_82E3A690 {
    SampleVtbl_82E3A690 *vt;
};

extern long fn_82E65EE8(unsigned int size, Object_82E3A690 **buffer);
extern long fn_82E65CB8(Object_82E3A690 *buffer, Sample_82E3A690 **sample);

long fn_82E3A690(void *self, Object_82E3A690 *source, Object_82E3A690 *stream, unsigned __int64 base)
{
    Object_82E3A690 *buffer;
    Sample_82E3A690 *sample;
    Object_82E3A690 *item;
    unsigned int maxSize;
    unsigned int count;
    unsigned int i;
    void *data;
    unsigned int bytesRead;
    unsigned int status;
    unsigned __int64 offset;
    long hr;

    if (source == 0 || stream == 0)
        return 0x80004003;
    buffer = 0;
    sample = 0;
    item = 0;
    maxSize = 0;
    if (source->vt->GetMaxSize(source, &maxSize) < 0)
        goto done;
    if (fn_82E65EE8(maxSize, &buffer) < 0)
        goto done;
    if (fn_82E65CB8(buffer, &sample) < 0)
        goto done;
    count = 0;
    if (source->vt->GetCount(source, &count) < 0)
        goto done;
    for (i = 0; i < count; i++) {
        if (source->vt->GetItem(source, i, &item) < 0)
            goto done;
        offset = 0;
        if (source->vt->GetOffset(source, item, &offset) < 0)
            goto done;
        data = 0;
        if (buffer->vt->Slot0C(buffer, &data, 0, 0) < 0)
            goto done;
        if (stream->vt->Seek(stream, offset + base) < 0)
            goto done;
        bytesRead = 0;
        hr = stream->vt->Read(stream, data, maxSize, &bytesRead);
        buffer->vt->Slot10(buffer);
        if (hr < 0)
            goto done;
        if (sample->vt->SetLength(sample, bytesRead) < 0)
            goto done;
        status = 0;
        if (item->vt->Slot14(item, sample, 0, &status) < 0)
            goto done;
        if (item != 0) {
            item->vt->Release(item);
            item = 0;
        }
    }
done:
    if (buffer != 0) {
        buffer->vt->Release(buffer);
        buffer = 0;
    }
    if (sample != 0) {
        sample->vt->Release(sample);
        sample = 0;
    }
    if (item != 0)
        item->vt->Release(item);
    return 0;
}
