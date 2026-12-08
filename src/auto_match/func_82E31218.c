typedef struct Descriptor Descriptor;
typedef struct Presentation Presentation;
typedef struct Source Source;

typedef struct DescriptorVtbl {
    void *reserved[2];
    void (*Release)(Descriptor *);
    char pad0C[0x10];
    int (*GetProtection)(Descriptor *, Descriptor **);
    char pad20[8];
    int (*GetContent)(Descriptor *, Descriptor **);
    int (*GetData)(Descriptor *, Descriptor **);
    char pad30[0x78];
    int (*GetStream)(Descriptor *, Descriptor **);
} DescriptorVtbl;

struct Descriptor {
    DescriptorVtbl *vtbl;
};

typedef struct PresentationVtbl {
    int (*QueryInterface)(Presentation *, const void *, void **);
    char pad04[0x8C];
    int (*AddStream)(Presentation *, Descriptor *);
    char pad94[0x10];
    int (*AddData)(Presentation *, Descriptor *);
    char padA8[0xC];
    int (*AddProtection)(Presentation *, Descriptor *);
    char padB8[0xC];
    void (*Destroy)(Presentation *, int);
} PresentationVtbl;

struct Presentation {
    PresentationVtbl *vtbl;
};

typedef struct SourceVtbl {
    char pad00[0x80];
    int (*CopyAttributes)(Source *, Presentation *);
    int (*GetStreamCount)(Source *, unsigned int *);
    int (*GetStream)(Source *, unsigned int, unsigned short *, Descriptor **);
    char pad8C[0x10];
    int (*GetDataCount)(Source *, unsigned int *);
    int (*GetData)(Source *, unsigned int, Descriptor **);
} SourceVtbl;

struct Source {
    SourceVtbl *vtbl;
    char pad04[0x50];
    char lock[0x1D8 - 0x54];
    Descriptor *protection;
};

typedef union ReadResult {
    int status;
    unsigned short streamNumber;
    unsigned int count;
} ReadResult;

typedef struct EnumerationCounts {
    unsigned int streams;
    unsigned int data;
} EnumerationCounts;

extern const char lbl_8215465C[];
extern int fn_82E2DE78(Source *source, unsigned int *count);
extern int fn_82E2FA90(Source *source, unsigned int index, Descriptor **out);
extern int fn_82E2EB60(char *presentation, Descriptor *item);
extern unsigned int *fn_82E31128(unsigned int *storage, int *status);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);

#define RELEASE_CLEAR(object) \
    do { \
        if ((object) != 0) { \
            (object)->vtbl->Release(object); \
            (object) = 0; \
        } \
    } while (0)

int fn_82E31218(Source *self, void **out)
{
    struct {
        ReadResult result;
        Descriptor *stream;
        Descriptor *streamData;
        Descriptor *data;
        Descriptor *dataItem;
        Descriptor *contentData;
        Descriptor *contentItem;
        Descriptor *protection;
        EnumerationCounts counts;
    } local;

    int hr = 0;
    Presentation *presentation;
    unsigned int *storage;
    Descriptor *content = 0;
    unsigned int contentCount;
    unsigned int index;
    Source *source = self;

    local.stream = 0;
    local.streamData = 0;
    local.data = 0;
    local.dataItem = 0;
    local.result.status = 0;
    local.contentData = 0;
    local.contentItem = 0;
    local.protection = 0;
    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    fn_82E50CB8(source->lock);
    storage = (unsigned int *)fn_82E50BE8(0x1E8, 0, 0, 0, 0);
    if (storage != 0) {
        presentation = (Presentation *)fn_82E31128(storage, &local.result.status);
        hr = local.result.status;
    } else {
        presentation = 0;
    }
    if (presentation == 0) {
        hr = 0x8007000E;
        goto cleanup;
    }
    if (hr < 0) {
        goto failed;
    }
    hr = source->vtbl->CopyAttributes(source, presentation);
    if (hr < 0) {
        goto failed;
    }
    local.counts.streams = 0;
    hr = source->vtbl->GetStreamCount(source, &local.counts.streams);
    if (hr < 0) {
        goto failed;
    }
    for (index = 0; index < local.counts.streams; index++) {
        local.result.streamNumber = 0;
        hr = source->vtbl->GetStream(source, index, &local.result.streamNumber, &local.stream);
        if (hr < 0) {
            goto failed;
        }
        hr = local.stream->vtbl->GetStream(local.stream, &local.streamData);
        if (hr < 0) {
            goto failed;
        }
        hr = presentation->vtbl->AddStream(presentation, local.streamData);
        if (hr < 0) {
            goto failed;
        }
        RELEASE_CLEAR(local.stream);
        RELEASE_CLEAR(local.streamData);
    }

    local.counts.data = 0;
    hr = source->vtbl->GetDataCount(source, &local.counts.data);
    if (hr < 0) {
        goto failed;
    }
    for (index = 0; index < local.counts.data; index++) {
        hr = source->vtbl->GetData(source, index, &local.data);
        if (hr < 0) {
            goto failed;
        }
        hr = local.data->vtbl->GetData(local.data, &local.dataItem);
        if (hr < 0) {
            goto failed;
        }
        hr = presentation->vtbl->AddData(presentation, local.dataItem);
        if (hr < 0) {
            goto failed;
        }
        RELEASE_CLEAR(local.data);
        RELEASE_CLEAR(local.dataItem);
    }

    local.result.count = 0;
    hr = fn_82E2DE78(source, &local.result.count);
    if (hr < 0) {
        goto failed;
    }
    contentCount = local.result.count;
    for (index = 0; index < contentCount; index++) {
        hr = fn_82E2FA90(source, index, &local.contentItem);
        content = local.contentItem;
        if (hr < 0) {
            goto failed;
        }
        hr = content->vtbl->GetContent(content, &local.contentData);
        if (hr < 0) {
            goto failed;
        }
        hr = fn_82E2EB60((char *)presentation, local.contentData);
        if (hr < 0) {
            goto failed;
        }
        content->vtbl->Release(content);
        content = 0;
        local.contentItem = 0;
        RELEASE_CLEAR(local.contentData);
    }

    if (source->protection != 0) {
        hr = source->protection->vtbl->GetProtection(source->protection, &local.protection);
        if (hr < 0) {
            goto failed;
        }
        hr = presentation->vtbl->AddProtection(presentation, local.protection);
        if (hr < 0) {
            goto failed;
        }
    }
    hr = presentation->vtbl->QueryInterface(presentation, lbl_8215465C, out);
    if (hr >= 0) {
        goto cleanup;
    }

failed:
    presentation->vtbl->Destroy(presentation, 1);
cleanup:
    RELEASE_CLEAR(local.stream);
    RELEASE_CLEAR(local.streamData);
    RELEASE_CLEAR(local.data);
    RELEASE_CLEAR(local.dataItem);
    if (content != 0) {
        content->vtbl->Release(content);
    }
    RELEASE_CLEAR(local.contentData);
    RELEASE_CLEAR(local.protection);
    fn_82E50F10(source->lock);
    return hr;
}
