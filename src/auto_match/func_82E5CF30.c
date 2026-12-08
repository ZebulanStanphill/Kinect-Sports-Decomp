/* Checks that every selected stream of a presentation uses the expected major type and
 * that all of their format blocks are identical. */
typedef struct Guid_82E5CF30 {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} Guid_82E5CF30;

typedef struct Unknown_82E5CF30 Unknown_82E5CF30;

typedef struct UnknownVtbl_82E5CF30 {
    int (*QueryInterface)(Unknown_82E5CF30 *self, const void *iid, void *out);
    unsigned int (*AddRef)(Unknown_82E5CF30 *self);
    unsigned int (*Release)(Unknown_82E5CF30 *self);
    int (*GetMajorType)(Unknown_82E5CF30 *self, Guid_82E5CF30 *type);
    void *slot10;
    int (*GetStreamCount)(Unknown_82E5CF30 *self, unsigned int *count);
    int (*GetStreamByIndex)(Unknown_82E5CF30 *self, unsigned int index, unsigned short *id,
                            unsigned int *selected);
    void *slots1C[26];
    int (*GetFormatType)(Unknown_82E5CF30 *self, Guid_82E5CF30 *type);
    void *slot88;
    int (*GetStream)(Unknown_82E5CF30 *self, unsigned short id, Unknown_82E5CF30 **stream);
    int (*GetMediaType)(Unknown_82E5CF30 *self, Unknown_82E5CF30 **type);
    void *slot94;
    const void *(*GetFormat)(Unknown_82E5CF30 *self);
    void *slot9C;
    int (*GetDescriptor)(Unknown_82E5CF30 *self, unsigned int index,
                         Unknown_82E5CF30 **descriptor);
} UnknownVtbl_82E5CF30;

struct Unknown_82E5CF30 {
    UnknownVtbl_82E5CF30 *vtbl;
};

extern const Guid_82E5CF30 lbl_8202E618;
extern const Guid_82E5CF30 lbl_8214C300;
extern const Guid_82E5CF30 lbl_821537B8;
extern const Guid_82E5CF30 lbl_821531D8;
extern int memcmp(const void *a, const void *b, unsigned int n);
extern void *memset(void *dst, int value, unsigned int n);
extern void *memcpy(void *dst, const void *src, unsigned int n);

#define SAFE_RELEASE_82E5CF30(p) \
    if ((p) != 0) { \
        (p)->vtbl->Release(p); \
        (p) = 0; \
    }

int fn_82E5CF30(Unknown_82E5CF30 *source, unsigned int presentationIndex)
{
    int hr;
    int result = 1;
    Unknown_82E5CF30 *descriptor = 0;
    Unknown_82E5CF30 *stream = 0;
    Unknown_82E5CF30 *mediaType = 0;
    Unknown_82E5CF30 *format = 0;
    unsigned int index;

    if (source != 0) {
        if (source->vtbl->GetDescriptor(source, presentationIndex, &descriptor) < 0) {
            goto done;
        }
        {
        Guid_82E5CF30 majorType = lbl_8202E618;
        unsigned char firstFormat[0xb0];
        unsigned int count;

        if (descriptor->vtbl->GetMajorType(descriptor, &majorType) < 0) {
            goto done;
        }
        if (memcmp(&lbl_8214C300, &majorType, sizeof(majorType)) != 0) {
            goto failed;
        }
        memset(firstFormat, 0, sizeof(firstFormat));
        count = 0;
        hr = descriptor->vtbl->GetStreamCount(descriptor, &count);
        if (hr < 0) {
            goto done;
        }
        for (index = 0; index < count; index++) {
            unsigned short id = 0;
            unsigned int selected = 1;
            Guid_82E5CF30 formatType;
            const void *block;

            hr = descriptor->vtbl->GetStreamByIndex(descriptor, index, &id, &selected);
            if (hr < 0 || selected != 1) {
                result = 0;
                break;
            }
            if (source->vtbl->GetStream(source, id, &stream) < 0) {
                goto failed;
            }
            if (stream->vtbl->GetMediaType(stream, &mediaType) < 0) {
                goto failed;
            }
            SAFE_RELEASE_82E5CF30(stream);
            formatType = lbl_8202E618;
            hr = mediaType->vtbl->GetFormatType(mediaType, &formatType);
            if (hr < 0) {
                goto failed;
            }
            if (memcmp(&lbl_821537B8, &formatType, sizeof(formatType)) != 0) {
                result = 0;
                break;
            }
            hr = mediaType->vtbl->QueryInterface(mediaType, &lbl_821531D8, &format);
            if (hr < 0) {
                goto failed;
            }
            SAFE_RELEASE_82E5CF30(mediaType);
            block = format->vtbl->GetFormat(format);
            if (index == 0) {
                memcpy(firstFormat, block, sizeof(firstFormat));
            } else if (memcmp(firstFormat, block, sizeof(firstFormat)) != 0) {
                result = 0;
                break;
            }
            SAFE_RELEASE_82E5CF30(format);
        }
        result = hr >= 0 && result;
        goto done;
failed:
        result = 0;
        }
done:
        SAFE_RELEASE_82E5CF30(descriptor);
        SAFE_RELEASE_82E5CF30(stream);
        SAFE_RELEASE_82E5CF30(mediaType);
        SAFE_RELEASE_82E5CF30(format);
    }
    return result;
}
