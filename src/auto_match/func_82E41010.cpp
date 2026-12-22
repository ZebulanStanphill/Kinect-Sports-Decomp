/* Opens a media source on a byte stream: queries the presentation interfaces, caches
 * the media type attributes and starts the source, releasing every temporary on exit. */
struct Unknown_82E41010 {
    virtual int QueryInterface(const void *iid, void *out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual int Method0C(const void *key, void *out);
    virtual int Method10(const void *key, int flags, void *out);
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int Method28(void *out);
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int Method38(void *out);
};

typedef struct MediaSource_82E41010 {
    char pad0[0x8];
    char lock[0x3c];
    unsigned int flags;
    char clock[0x4];
    char presentationTime[0x4];
    Unknown_82E41010 *mediaType;
    unsigned int frameRate;
    char frameSize[0x8];
    int opened;
    char pad64[0x148];
    char streamState[0x4];
} MediaSource_82E41010;

extern "C" char lbl_8215ED68[];
extern "C" char lbl_82154C18[];
extern "C" char lbl_82154C58[];
extern "C" char lbl_820ED018[];
extern "C" char lbl_82154B18[];
extern "C" char lbl_82154AA8[];
extern "C" char lbl_82154C68[];
extern "C" char lbl_821549B8[];
extern "C" void fn_82E50CB8(void *lock);
extern "C" void fn_82E50F10(void *lock);

class AutoLock_82E41010
{
  public:
    __forceinline AutoLock_82E41010(void *lock) : m_lock(lock)
    {
        fn_82E50CB8(lock);
    }

    __forceinline ~AutoLock_82E41010()
    {
        fn_82E50F10(m_lock);
    }

  private:
    void *m_lock;
};

extern "C" int fn_82E3FD48(MediaSource_82E41010 *self);
extern "C" int fn_82E59440(Unknown_82E41010 *object, const void *service, const void *iid, void *out);
extern "C" int fn_82E3E4D8(void *state, int value, int flags);
extern "C" int fn_82E626B0(Unknown_82E41010 *type, unsigned int *out);
extern "C" int fn_82E626F0(Unknown_82E41010 *type, unsigned int *out);
extern "C" int fn_82E62630(Unknown_82E41010 *type, void *out);
extern "C" int fn_82E3D570(MediaSource_82E41010 *self, Unknown_82E41010 *mediaType);
extern "C" int fn_82E59E00(void *clock);
extern "C" int fn_82E40CB8(MediaSource_82E41010 *self, Unknown_82E41010 *mediaType, Unknown_82E41010 *stream);
extern "C" int fn_82E3EC48(MediaSource_82E41010 *self);

#define SAFE_RELEASE_82E41010(p)                                                                             \
    if ((p) != 0) {                                                                                          \
        (p)->Release();                                                                                      \
        (p) = 0;                                                                                             \
    }

extern "C" int fn_82E41010(MediaSource_82E41010 *self, Unknown_82E41010 *stream)
{
    int hr;
    Unknown_82E41010 *mediaType;
    Unknown_82E41010 *presentation;
    Unknown_82E41010 *descriptor;
    Unknown_82E41010 *byteStream;
    Unknown_82E41010 *service;
    Unknown_82E41010 *clockService;
    Unknown_82E41010 *attributes;
    unsigned int numerator;
    unsigned int denominator;
    unsigned int characteristics;

    AutoLock_82E41010 lock(self->lock);
    if (stream == 0) {
        return 0x80070057;
    }
    byteStream = 0;
    presentation = 0;
    attributes = 0;
    mediaType = 0;
    service = 0;
    descriptor = 0;
    clockService = 0;
    do {
        hr = fn_82E3FD48(self);
        if (hr < 0) {
            break;
        }
        hr = stream->QueryInterface(lbl_8215ED68, &byteStream);
        if (hr < 0) {
            break;
        }
        hr = byteStream->Method28(&presentation);
        if (hr < 0) {
            break;
        }
        hr = presentation->QueryInterface(lbl_82154C18, &attributes);
        if (hr < 0) {
            break;
        }
        hr = fn_82E59440(presentation, lbl_820ED018, lbl_82154C58, &service);
        if (hr < 0) {
            break;
        }
        hr = service->QueryInterface(lbl_82154C18, &mediaType);
        if (hr < 0) {
            break;
        }
        self->mediaType = mediaType;
        if (mediaType != 0) {
            mediaType->AddRef();
        }
        if (mediaType == 0) {
            hr = 0xC00D36BB;
            break;
        }
        characteristics = 0;
        hr = mediaType->Method0C(lbl_82154B18, &characteristics);
        if (hr < 0) {
            break;
        }
        hr = fn_82E3E4D8(self->streamState, 5, 0);
        if (hr < 0) {
            break;
        }
        if (mediaType->Method10(lbl_82154AA8, 0, &descriptor) < 0) {
            hr = 0xC00D3A9A;
            break;
        }
        numerator = 0;
        denominator = 0;
        hr = fn_82E626B0(descriptor, &numerator);
        if (hr < 0) {
            break;
        }
        hr = fn_82E626F0(descriptor, &denominator);
        if (hr < 0) {
            break;
        }
        if (numerator != denominator) {
            hr = 0xC00D36BB;
            break;
        }
        self->frameRate = numerator;
        hr = fn_82E62630(descriptor, self->frameSize);
        if (hr < 0) {
            break;
        }
        hr = fn_82E3D570(self, mediaType);
        if (hr < 0) {
            break;
        }
        hr = fn_82E59440(presentation, lbl_821549B8, lbl_82154C68, &clockService);
        if (hr < 0) {
            break;
        }
        hr = clockService->Method38(self->presentationTime);
        if (hr < 0) {
            break;
        }
        hr = fn_82E59E00(self->clock);
        if (hr < 0) {
            break;
        }
        if (self->flags & 1) {
            hr = fn_82E40CB8(self, mediaType, stream);
            if (hr < 0) {
                break;
            }
        } else {
            hr = fn_82E3EC48(self);
            if (hr >= 0) {
                hr = 0;
            }
        }
    } while (0);
    SAFE_RELEASE_82E41010(byteStream);
    SAFE_RELEASE_82E41010(presentation);
    SAFE_RELEASE_82E41010(attributes);
    SAFE_RELEASE_82E41010(mediaType);
    SAFE_RELEASE_82E41010(service);
    SAFE_RELEASE_82E41010(descriptor);
    SAFE_RELEASE_82E41010(clockService);
    if (hr < 0) {
        fn_82E3FD48(self);
    } else {
        self->opened = 1;
    }
    return hr;
}
