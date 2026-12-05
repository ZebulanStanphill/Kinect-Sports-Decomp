typedef struct Sample_82E71308 Sample_82E71308;
typedef struct Reader_82E71308 Reader_82E71308;
typedef struct Self_82E71308 Self_82E71308;

typedef struct SampleVtbl_82E71308 {
    void *QueryInterface;
    unsigned int (*AddRef)(Sample_82E71308 *self);
    unsigned int (*Release)(Sample_82E71308 *self);
    void *slots[8];
    int (*Read)(Sample_82E71308 *self, unsigned int offset, unsigned short stream, int arg,
                unsigned __int64 *out);
} SampleVtbl_82E71308;

struct Sample_82E71308 {
    SampleVtbl_82E71308 *vt;
};

typedef struct ReaderVtbl_82E71308 {
    void *slots[17];
    int (*GetBase)(Reader_82E71308 *self, unsigned int *out);
    int (*Find)(Reader_82E71308 *self, unsigned __int64 pos, Sample_82E71308 **sample, int *extra);
    int (*GetStart)(Reader_82E71308 *self, Sample_82E71308 *sample, unsigned __int64 *out);
    int (*GetOffset)(Reader_82E71308 *self, Sample_82E71308 *sample, unsigned __int64 *out);
} ReaderVtbl_82E71308;

struct Reader_82E71308 {
    ReaderVtbl_82E71308 *vt;
};

typedef struct SelfVtbl_82E71308 {
    void *slot0;
    void *slot1;
    int (*GetUnit)(Self_82E71308 *self, unsigned int *unit);
} SelfVtbl_82E71308;

struct Self_82E71308 {
    SelfVtbl_82E71308 *vt;
    int a;
    unsigned short stream;
    char pad0a[0x30 - 0xa];
    unsigned __int64 origin;
    char pad38[0x58 - 0x38];
    Reader_82E71308 *reader;
};

extern int fn_82E6FC88(Self_82E71308 *self, unsigned __int64 pos);

int fn_82E71308(Self_82E71308 *self, unsigned __int64 position, int flags, unsigned __int64 *outPosition,
                Sample_82E71308 **outSample, int *outExtra)
{
    int hr;
    Sample_82E71308 *sample;
    int extra;
    unsigned int unit;
    unsigned __int64 start;
    unsigned int base;
    unsigned __int64 offset;
    unsigned __int64 pos;
    unsigned short stream;

    if (outPosition == 0) {
        return 0x80004003;
    }
    *outPosition = 0;
    if (self->reader == 0) {
        return 0xc00d36bb;
    }
    sample = 0;
    extra = 0;
    unit = 0;
    hr = self->vt->GetUnit(self, &unit);
    if (hr < 0) {
        goto done;
    }
    hr = self->reader->vt->Find(self->reader, unit * position, &sample, &extra);
    if (hr < 0) {
        goto done;
    }
    start = 0;
    hr = self->reader->vt->GetStart(self->reader, sample, &start);
    if (hr < 0) {
        goto done;
    }
    base = 0;
    hr = self->reader->vt->GetBase(self->reader, &base);
    if (hr < 0) {
        goto done;
    }
    offset = 0;
    hr = self->reader->vt->GetOffset(self->reader, sample, &offset);
    if (hr < 0) {
        goto done;
    }
    if (position - offset > 0xffffffff) {
        hr = 0xc00d3a9a;
        goto done;
    }
    stream = self->stream;
    pos = 0;
    hr = sample->vt->Read(sample, (unsigned int)position - (unsigned int)offset, stream, flags, &pos);
    if (hr < 0) {
        goto done;
    }
    *outPosition = self->origin + base + pos + start;
    hr = fn_82E6FC88(self, *outPosition);
    if (hr < 0) {
        goto done;
    }
    if (outSample != 0) {
        *outSample = sample;
        sample->vt->AddRef(sample);
    }
    if (outExtra != 0) {
        *outExtra = extra;
    }
done:
    if (sample != 0) {
        sample->vt->Release(sample);
    }
    return hr;
}
