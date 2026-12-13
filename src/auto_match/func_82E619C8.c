typedef struct Guid_82E619C8 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E619C8;

typedef struct PropertyKey_82E619C8 {
    Guid_82E619C8 fmtid;
    unsigned int pid;
} PropertyKey_82E619C8;

typedef struct Blob_82E619C8 {
    unsigned int size;
    unsigned int *data;
} Blob_82E619C8;

typedef struct PropVariant_82E619C8 {
    unsigned short vt;
    unsigned short reserved1;
    unsigned short reserved2;
    unsigned short reserved3;
    union {
        short iVal;
        short boolVal;
        Blob_82E619C8 blob;
    } u;
} PropVariant_82E619C8;

typedef struct Unknown_82E619C8 Unknown_82E619C8;
typedef struct PropertyStore_82E619C8 PropertyStore_82E619C8;
typedef struct StreamConfig_82E619C8 StreamConfig_82E619C8;
typedef struct Profile_82E619C8 Profile_82E619C8;
typedef struct ContentInfo_82E619C8 ContentInfo_82E619C8;
typedef struct Source_82E619C8 Source_82E619C8;
typedef struct Provider_82E619C8 Provider_82E619C8;

typedef struct UnknownVtbl_82E619C8 {
    int (*QueryInterface)(Unknown_82E619C8 *self, const Guid_82E619C8 *iid, void **out);
    unsigned int (*AddRef)(Unknown_82E619C8 *self);
    unsigned int (*Release)(Unknown_82E619C8 *self);
} UnknownVtbl_82E619C8;

struct Unknown_82E619C8 {
    const UnknownVtbl_82E619C8 *vtbl;
};

typedef struct PropertyStoreVtbl_82E619C8 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(PropertyStore_82E619C8 *self);
    void *GetCount;
    void *GetAt;
    int (*GetValue)(PropertyStore_82E619C8 *self, const PropertyKey_82E619C8 *key,
                    PropVariant_82E619C8 *value); /* 0x14 */
} PropertyStoreVtbl_82E619C8;

struct PropertyStore_82E619C8 {
    const PropertyStoreVtbl_82E619C8 *vtbl;
};

typedef struct StreamConfigVtbl_82E619C8 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(StreamConfig_82E619C8 *self);
    void *slots0c[12];
    int (*GetBlob)(StreamConfig_82E619C8 *self, const Guid_82E619C8 *key, void *buffer,
                   unsigned int bufferSize, unsigned int *blobSize); /* 0x3c */
    void *slots40[10];
    int (*SetBlob)(StreamConfig_82E619C8 *self, const Guid_82E619C8 *key, const void *buffer,
                   unsigned int bufferSize); /* 0x68 */
} StreamConfigVtbl_82E619C8;

struct StreamConfig_82E619C8 {
    const StreamConfigVtbl_82E619C8 *vtbl;
};

typedef struct ProfileVtbl_82E619C8 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(Profile_82E619C8 *self);
    void *slots0c[32];
    int (*GetStreamByNumber)(Profile_82E619C8 *self, unsigned short streamNumber,
                             StreamConfig_82E619C8 **stream); /* 0x8c */
} ProfileVtbl_82E619C8;

struct Profile_82E619C8 {
    const ProfileVtbl_82E619C8 *vtbl;
};

typedef struct ContentInfoVtbl_82E619C8 {
    int (*QueryInterface)(ContentInfo_82E619C8 *self, const Guid_82E619C8 *iid, void **out);
    void *AddRef;
    void *Release;
    void *slots0c[3];
    int (*GetProfile)(ContentInfo_82E619C8 *self, Profile_82E619C8 **profile); /* 0x18 */
    void *slots1c[2];
    int (*GetEncodingConfigurationPropertyStore)(ContentInfo_82E619C8 *self, unsigned short streamNumber,
                                                 PropertyStore_82E619C8 **store); /* 0x24 */
} ContentInfoVtbl_82E619C8;

struct ContentInfo_82E619C8 {
    const ContentInfoVtbl_82E619C8 *vtbl;
};

typedef struct SourceVtbl_82E619C8 {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    int (*GetCount)(Source_82E619C8 *self, const Guid_82E619C8 *kind, unsigned int *count); /* 0x0c */
    int (*GetItem)(Source_82E619C8 *self, const Guid_82E619C8 *kind, unsigned int index,
                   Unknown_82E619C8 **item); /* 0x10 */
} SourceVtbl_82E619C8;

struct Source_82E619C8 {
    const SourceVtbl_82E619C8 *vtbl;
};

typedef struct ProviderVtbl_82E619C8 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(Provider_82E619C8 *self);
    void *slots0c[7];
    int (*GetObject)(Provider_82E619C8 *self, Unknown_82E619C8 **object); /* 0x28 */
} ProviderVtbl_82E619C8;

struct Provider_82E619C8 {
    const ProviderVtbl_82E619C8 *vtbl;
};

extern const Guid_82E619C8 lbl_820F8F08;
extern const Guid_82E619C8 lbl_8214C290;
extern const Guid_82E619C8 lbl_8214C2A0;
extern const Guid_82E619C8 lbl_82154AA8;
extern const Guid_82E619C8 lbl_8215ED68;

/* Encoder property keys read from each stream's property store. Only this function uses
 * them; they sit together in the constant pool and are addressed from the first one. */
static const PropertyKey_82E619C8 s_keyBucket1Bitrate = {
    { 0x23A0E3B5, 0xFC62, 0x4AB8, { 0xB7, 0x7C, 0x6E, 0x0C, 0x28, 0xAB, 0x30, 0x16 } }, 0
};
static const PropertyKey_82E619C8 s_keyBucket1Window = {
    { 0x036F6B60, 0xAD43, 0x485C, { 0x86, 0xC6, 0x21, 0xA6, 0xDB, 0x2C, 0x1B, 0xA3 } }, 0
};
static const PropertyKey_82E619C8 s_keyBucket2Bitrate = {
    { 0x82FF7C67, 0x6554, 0x4749, { 0xA3, 0x2B, 0x36, 0x90, 0xDD, 0x1A, 0xE8, 0xDE } }, 0
};
static const PropertyKey_82E619C8 s_keyBucket2Window = {
    { 0xCD95E5B7, 0x9143, 0x47FB, { 0xA9, 0xD2, 0x9D, 0xB7, 0x5F, 0x2E, 0x74, 0xBE } }, 0
};
static const PropertyKey_82E619C8 s_keyVbrEnabled = {
    { 0xE48D9459, 0x6ABE, 0x4EB5, { 0x92, 0x11, 0x60, 0x08, 0x0C, 0x1A, 0xB9, 0x84 } }, 20
};
static const PropertyKey_82E619C8 s_keyCorrectedBucket = {
    { 0xA2F152FB, 0x8AD9, 0x4A11, { 0xB3, 0x45, 0x2C, 0xE2, 0xFA, 0xD8, 0x72, 0x3D } }, 1
};

extern int fn_82E50330(PropVariant_82E619C8 *value);
extern int fn_82E5A018(Unknown_82E619C8 *item, unsigned short *streamNumber);
extern int fn_82E5F1F0(StreamConfig_82E619C8 *stream, Unknown_82E619C8 *item);
extern int fn_82E5FA90(Profile_82E619C8 *profile, Unknown_82E619C8 *item);
extern int fn_82E61548(Profile_82E619C8 *profile, Unknown_82E619C8 *object, Source_82E619C8 *source);
void *memset(void *dst, int value, unsigned int size);

#define SAFE_RELEASE(p) \
    if (p) { \
        (p)->vtbl->Release(p); \
        (p) = 0; \
    }

int fn_82E619C8(ContentInfo_82E619C8 *contentInfo, Source_82E619C8 *source)
{
    Profile_82E619C8 *profile = 0;
    PropVariant_82E619C8 value;
    PropVariant_82E619C8 number;
    unsigned int count = 0;
    Unknown_82E619C8 *item = 0;
    unsigned short streamNumber = 0;
    StreamConfig_82E619C8 *stream = 0;
    PropertyStore_82E619C8 *store = 0;
    unsigned int blobSize = 0;
    Unknown_82E619C8 *extra = 0;
    Unknown_82E619C8 *object = 0;
    Provider_82E619C8 *provider = 0;
    unsigned int bucket1[3];
    unsigned int bucket2[3];
    unsigned int i;
    int hr;

    memset(&value, 0, sizeof(value));
    memset(&number, 0, sizeof(number));

    hr = contentInfo->vtbl->GetProfile(contentInfo, &profile);
    if (hr < 0)
        goto done;
    hr = source->vtbl->GetCount(source, &lbl_820F8F08, &count);
    if (hr < 0)
        goto done;

    for (i = 0; i < count; i++) {
        SAFE_RELEASE(item);
        hr = source->vtbl->GetItem(source, &lbl_820F8F08, i, &item);
        if (hr < 0)
            goto done;
        hr = fn_82E5A018(item, &streamNumber);
        if (hr < 0)
            goto done;
        SAFE_RELEASE(stream);
        hr = profile->vtbl->GetStreamByNumber(profile, streamNumber, &stream);
        if (hr < 0)
            goto done;
        SAFE_RELEASE(store);
        hr = contentInfo->vtbl->GetEncodingConfigurationPropertyStore(contentInfo, streamNumber, &store);
        if (hr < 0)
            goto done;
        hr = stream->vtbl->GetBlob(stream, &lbl_8214C290, bucket1, sizeof(bucket1), &blobSize);
        if (hr < 0)
            goto done;
        hr = stream->vtbl->GetBlob(stream, &lbl_8214C2A0, bucket2, sizeof(bucket2), &blobSize);
        if (hr < 0)
            goto done;

        fn_82E50330(&value);
        if (store->vtbl->GetValue(store, &s_keyCorrectedBucket, &value) == 0) {
            unsigned int bitrate = value.u.blob.data[0];
            unsigned int window = value.u.blob.data[1];

            if (bitrate == bucket1[0] && window > bucket1[1])
                bucket1[1] = window;
            if (bitrate == bucket2[0] && window > bucket2[1])
                bucket2[1] = window;
        }

        fn_82E50330(&value);
        if (store->vtbl->GetValue(store, &s_keyVbrEnabled, &value) == 0 && value.vt == 11 &&
            value.u.boolVal == -1) {
            fn_82E50330(&number);
            memset(&number, 0, sizeof(number));
            if (store->vtbl->GetValue(store, &s_keyBucket1Bitrate, &number) == 0 && number.vt == 3)
                bucket1[0] = number.u.iVal;
            fn_82E50330(&number);
            memset(&number, 0, sizeof(number));
            if (store->vtbl->GetValue(store, &s_keyBucket2Bitrate, &number) == 0 && number.vt == 3)
                bucket2[0] = number.u.iVal;
            fn_82E50330(&number);
            memset(&number, 0, sizeof(number));
            if (store->vtbl->GetValue(store, &s_keyBucket1Window, &number) == 0 && number.vt == 3)
                bucket1[1] = number.u.iVal;
            fn_82E50330(&number);
            memset(&number, 0, sizeof(number));
            if (store->vtbl->GetValue(store, &s_keyBucket2Window, &number) == 0 && number.vt == 3)
                bucket2[1] = number.u.iVal;
        }

        if (bucket1[1] == 0)
            bucket1[1] = 3000;
        if (bucket2[1] == 0)
            bucket2[1] = 3000;

        hr = stream->vtbl->SetBlob(stream, &lbl_8214C290, bucket1, sizeof(bucket1));
        if (hr < 0)
            goto done;
        hr = stream->vtbl->SetBlob(stream, &lbl_8214C2A0, bucket2, sizeof(bucket2));
        if (hr < 0)
            goto done;
        hr = fn_82E5F1F0(stream, item);
        if (hr < 0)
            goto done;
    }

    hr = source->vtbl->GetItem(source, &lbl_82154AA8, 0, &extra);
    if (hr < 0)
        goto done;
    hr = fn_82E5FA90(profile, extra);
    if (hr < 0)
        goto done;
    hr = contentInfo->vtbl->QueryInterface(contentInfo, &lbl_8215ED68, (void **)&provider);
    if (hr < 0)
        goto done;
    hr = provider->vtbl->GetObject(provider, &object);
    if (hr < 0)
        goto done;
    hr = fn_82E61548(profile, object, source);

done:
    SAFE_RELEASE(profile);
    SAFE_RELEASE(item);
    SAFE_RELEASE(stream);
    SAFE_RELEASE(store);
    SAFE_RELEASE(extra);
    SAFE_RELEASE(object);
    SAFE_RELEASE(provider);
    fn_82E50330(&value);
    fn_82E50330(&number);
    return hr;
}
