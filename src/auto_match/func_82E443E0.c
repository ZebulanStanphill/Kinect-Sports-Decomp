typedef long HRESULT;

typedef struct _GUID {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

typedef struct PropVariant_82E443E0 {
    unsigned short vt;
    unsigned short reserved[3];
    union {
        long lVal;
        struct {
            unsigned long cbSize;
            unsigned char *pBlobData;
        } blob;
    } u;
} PropVariant_82E443E0;

typedef struct Unknown_82E443E0 Unknown_82E443E0;

typedef struct UnknownVt_82E443E0 {
    HRESULT (*QueryInterface)(Unknown_82E443E0 *self, const GUID *iid, void **out);
    unsigned long (*AddRef)(Unknown_82E443E0 *self);
    unsigned long (*Release)(Unknown_82E443E0 *self);
    HRESULT (*GetCount)(Unknown_82E443E0 *self, const GUID *key, unsigned int *count);              /* 0x0C */
    HRESULT (*GetItem)(Unknown_82E443E0 *self, const GUID *key, unsigned int index, Unknown_82E443E0 **out);
    HRESULT (*GetValue)(Unknown_82E443E0 *self, const GUID *key, PropVariant_82E443E0 *value);      /* 0x14 */
} UnknownVt_82E443E0;

struct Unknown_82E443E0 {
    UnknownVt_82E443E0 *vt;
};

typedef struct Source_82E443E0 Source_82E443E0;

typedef struct SourceVt_82E443E0 {
    void *pad00[9];
    HRESULT (*GetStream)(Source_82E443E0 *self, unsigned short id, Unknown_82E443E0 **out); /* 0x24 */
} SourceVt_82E443E0;

struct Source_82E443E0 {
    SourceVt_82E443E0 *vt;
    char pad4[0x18];
    Unknown_82E443E0 *streams; /* 0x1C */
};

typedef struct StreamInfo_82E443E0 {
    char pad0[8];
    long bitrate; /* 0x08 */
} StreamInfo_82E443E0;

#pragma pack(push, 1)
typedef struct WaveHeader_82E443E0 {
    char pad0[9];
    unsigned short extraSize; /* 0x09 */
    unsigned long dataSize;   /* 0x0B */
} WaveHeader_82E443E0;
#pragma pack(pop)

extern const GUID lbl_8202E618;
extern const GUID lbl_82154B18;
extern const GUID lbl_821530C4;
extern const GUID lbl_82153878;
extern const GUID lbl_820F8EB8;
extern const GUID lbl_820ED058;

extern void fn_82E72FB8(PropVariant_82E443E0 *value);
extern void fn_82E4FE40(void *buffer);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern HRESULT fn_82E5C7D8(Unknown_82E443E0 *stream, unsigned short *id);
extern HRESULT fn_82E5C778(Unknown_82E443E0 *stream, GUID *type);
extern unsigned int fn_82E5C838(Unknown_82E443E0 *stream);
extern void *fn_82E5C818(Unknown_82E443E0 *stream);
extern HRESULT fn_82E5CC08(Unknown_82E443E0 *stream, void *buffer, unsigned int size);
int memcmp(const void *a, const void *b, unsigned int size);
void *memcpy(void *dst, const void *src, unsigned int size);
void *memset(void *dst, int value, unsigned int size);

#define min(a, b) (((a) < (b)) ? (a) : (b))

HRESULT fn_82E443E0(Source_82E443E0 *self)
{
    PropVariant_82E443E0 value;
    GUID type = lbl_8202E618;
    unsigned int count;
    Unknown_82E443E0 *stream;
    Unknown_82E443E0 *properties;
    unsigned short id;
    unsigned char *buffer;
    unsigned int i;
    unsigned int size;
    HRESULT hr;

    memset(&value, 0, sizeof(value));
    count = 0;
    stream = 0;
    properties = 0;
    id = 0;
    buffer = 0;
    hr = self->streams->vt->GetCount(self->streams, &lbl_82154B18, &count);
    if (hr < 0) {
        goto done;
    }
    for (i = 0; count > i; i++) {
        if (stream != 0) {
            stream->vt->Release(stream);
            stream = 0;
        }
        if (properties != 0) {
            properties->vt->Release(properties);
            properties = 0;
        }
        fn_82E72FB8(&value);
        if (buffer != 0) {
            fn_82E4FE40(buffer);
        }
        buffer = 0;
        hr = self->streams->vt->GetItem(self->streams, &lbl_82154B18, i, &stream);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82E5C7D8(stream, &id);
        if (hr < 0) {
            goto done;
        }
        hr = self->vt->GetStream(self, id, &properties);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82E5C778(stream, &type);
        if (hr < 0) {
            goto done;
        }
        if (memcmp(&lbl_820ED058, &type, sizeof(GUID)) == 0) {
            hr = properties->vt->GetValue(properties, &lbl_821530C4, &value);
            if (hr < 0) {
                goto done;
            }
            if (hr != 0) {
                hr = 0;
                continue;
            }
            if (value.vt == 3 && value.u.lVal > 0 && fn_82E5C838(stream) >= 0x12) {
                StreamInfo_82E443E0 *info = fn_82E5C818(stream);

                if (info == 0) {
                    hr = 0x8000ffff;
                    goto done;
                }
                info->bitrate = value.u.lVal;
            }
        } else if (memcmp(&lbl_820F8EB8, &type, sizeof(GUID)) == 0) {
            hr = properties->vt->GetValue(properties, &lbl_82153878, &value);
            if (hr < 0) {
                goto done;
            }
            if (hr != 0) {
                hr = 0;
                continue;
            }
            if (value.vt == 0x41 && value.u.blob.cbSize + 0x28 < 0xffff) {
                size = value.u.blob.cbSize + 0x33;
                buffer = fn_82E50BE8(size, 0, 0, 0, 0);
                if (buffer == 0) {
                    hr = 0x8007000e;
                    goto done;
                }
                memcpy(buffer, fn_82E5C818(stream), min(size, fn_82E5C838(stream)));
                memcpy(buffer + size - value.u.blob.cbSize, value.u.blob.pBlobData, value.u.blob.cbSize);
                ((WaveHeader_82E443E0 *)buffer)->extraSize = (unsigned short)(value.u.blob.cbSize + 0x28);
                ((WaveHeader_82E443E0 *)buffer)->dataSize = value.u.blob.cbSize + 0x28;
                hr = fn_82E5CC08(stream, buffer, size);
                if (hr < 0) {
                    goto done;
                }
            }
        }
    }
done:
    if (stream != 0) {
        stream->vt->Release(stream);
        stream = 0;
    }
    if (properties != 0) {
        properties->vt->Release(properties);
        properties = 0;
    }
    fn_82E72FB8(&value);
    if (buffer != 0) {
        fn_82E4FE40(buffer);
    }
    return hr;
}
