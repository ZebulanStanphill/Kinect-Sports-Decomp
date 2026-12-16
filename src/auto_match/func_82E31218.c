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

extern const char lbl_8215465C[];
extern int fn_82E2DE78(Source *source, unsigned int *count);
extern int fn_82E2FA90(Source *source, unsigned int index, Descriptor **out);
extern int fn_82E2EB60(Presentation *presentation, Descriptor *item);
extern Presentation *fn_82E31128(void *storage, int *status);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);

#define RELEASE_CLEAR(object)                                                                                \
    do {                                                                                                     \
        if ((object) != 0) {                                                                                 \
            (object)->vtbl->Release(object);                                                                 \
            (object) = 0;                                                                                    \
        }                                                                                                    \
    } while (0)

int fn_82E31218(Source *self, void **out)
{
    Descriptor *stream = 0;
    Descriptor *streamCopy = 0;
    Descriptor *data = 0;
    Descriptor *dataCopy = 0;
    int hr = 0;
    Descriptor *contentCopy = 0;
    Descriptor *content = 0;
    Descriptor *protection = 0;
    Presentation *presentation;
    void *storage;
    unsigned int streamCount;
    unsigned int dataCount;
    unsigned int contentCount;
    unsigned int index;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    fn_82E50CB8(self->lock);
    storage = fn_82E50BE8(0x1E8, 0, 0, 0, 0);
    if (storage != 0) {
        presentation = fn_82E31128(storage, &hr);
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
    hr = self->vtbl->CopyAttributes(self, presentation);
    if (hr < 0) {
        goto failed;
    }
    streamCount = 0;
    hr = self->vtbl->GetStreamCount(self, &streamCount);
    if (hr < 0) {
        goto failed;
    }
    for (index = 0; index < streamCount; index++) {
        unsigned short streamNumber = 0;

        hr = self->vtbl->GetStream(self, index, &streamNumber, &stream);
        if (hr < 0) {
            goto failed;
        }
        hr = stream->vtbl->GetStream(stream, &streamCopy);
        if (hr < 0) {
            goto failed;
        }
        hr = presentation->vtbl->AddStream(presentation, streamCopy);
        if (hr < 0) {
            goto failed;
        }
        RELEASE_CLEAR(stream);
        RELEASE_CLEAR(streamCopy);
    }

    dataCount = 0;
    hr = self->vtbl->GetDataCount(self, &dataCount);
    if (hr < 0) {
        goto failed;
    }
    for (index = 0; index < dataCount; index++) {
        hr = self->vtbl->GetData(self, index, &data);
        if (hr < 0) {
            goto failed;
        }
        hr = data->vtbl->GetData(data, &dataCopy);
        if (hr < 0) {
            goto failed;
        }
        hr = presentation->vtbl->AddData(presentation, dataCopy);
        if (hr < 0) {
            goto failed;
        }
        RELEASE_CLEAR(data);
        RELEASE_CLEAR(dataCopy);
    }

    contentCount = 0;
    hr = fn_82E2DE78(self, &contentCount);
    if (hr < 0) {
        goto failed;
    }
    for (index = 0; index < contentCount; index++) {
        hr = fn_82E2FA90(self, index, &content);
        if (hr < 0) {
            goto failed;
        }
        hr = content->vtbl->GetContent(content, &contentCopy);
        if (hr < 0) {
            goto failed;
        }
        hr = fn_82E2EB60(presentation, contentCopy);
        if (hr < 0) {
            goto failed;
        }
        RELEASE_CLEAR(content);
        RELEASE_CLEAR(contentCopy);
    }

    if (self->protection != 0) {
        hr = self->protection->vtbl->GetProtection(self->protection, &protection);
        if (hr < 0) {
            goto failed;
        }
        hr = presentation->vtbl->AddProtection(presentation, protection);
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
    RELEASE_CLEAR(stream);
    RELEASE_CLEAR(streamCopy);
    RELEASE_CLEAR(data);
    RELEASE_CLEAR(dataCopy);
    RELEASE_CLEAR(content);
    RELEASE_CLEAR(contentCopy);
    RELEASE_CLEAR(protection);
    fn_82E50F10(self->lock);
    return hr;
}
