typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

typedef struct Unknown_82E61220 Unknown_82E61220;
typedef struct UnknownVtbl_82E61220 {
    int (*QueryInterface)(Unknown_82E61220 *self, const GUID *iid, void **out);
    unsigned long (*AddRef)(Unknown_82E61220 *self);
    unsigned long (*Release)(Unknown_82E61220 *self);
    void *slot0c;
    int (*GetObject)(Unknown_82E61220 *self, const GUID *key, void *unused, Unknown_82E61220 **out);
    void *slots14[2];
    int (*GetUINT32)(Unknown_82E61220 *self, const GUID *key, unsigned int *value);
} UnknownVtbl_82E61220;
struct Unknown_82E61220 {
    UnknownVtbl_82E61220 *vtbl;
};

typedef struct Streams_82E61220 Streams_82E61220;
typedef struct StreamsVtbl_82E61220 {
    void *slots[33];
    int (*GetCount)(Streams_82E61220 *self, unsigned int *count);
    int (*GetByIndex)(Streams_82E61220 *self, unsigned int index, unsigned short *number,
                      Unknown_82E61220 **stream);
} StreamsVtbl_82E61220;
struct Streams_82E61220 {
    StreamsVtbl_82E61220 *vtbl;
};

extern const GUID lbl_82154AA8;
extern const GUID lbl_8214C2A0;
extern const GUID lbl_8214C290;
extern const GUID lbl_8214C720;
extern const double lbl_82154EB8;

int fn_82E626F0(Unknown_82E61220 *header, unsigned int *packetSize);
int fn_82E5E1F0(Unknown_82E61220 *stream, const GUID *key, unsigned int *value, int flags);
unsigned int fn_82E604D0(Unknown_82E61220 *stream, unsigned int bitrate, unsigned int packetSize);

int fn_82E61220(Streams_82E61220 *streams, Unknown_82E61220 *source, unsigned int *rate,
                unsigned int *total, unsigned int *bitrates, unsigned int *windows, unsigned int *flags,
                unsigned int maxNumber)
{
    Unknown_82E61220 *header;
    Unknown_82E61220 *object;
    Unknown_82E61220 *stream;
    unsigned int packetSize;
    unsigned int count;
    unsigned int value;
    unsigned short number;
    unsigned int bitrate;
    unsigned int window;
    unsigned int i;
    int hr;

    if (streams == 0 || source == 0 || bitrates == 0 || windows == 0 || flags == 0) {
        return 0x80070057;
    }
    if (total == 0 || rate == 0) {
        return 0x80004003;
    }
    *total = 0;
    *rate = 0;
    stream = 0;
    header = 0;
    object = 0;
    hr = source->vtbl->GetObject(source, &lbl_82154AA8, 0, &object);
    if (hr < 0) {
        goto done;
    }
    header = object;
    object = 0;
    packetSize = 0;
    hr = fn_82E626F0(header, &packetSize);
    if (hr < 0) {
        goto done;
    }
    if (packetSize == 0) {
        hr = 0xc00d36b6;
        goto done;
    }
    count = 0;
    hr = streams->vtbl->GetCount(streams, &count);
    if (hr < 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        unsigned int extra;

        number = 0;
        hr = streams->vtbl->GetByIndex(streams, i, &number, &stream);
        if (hr < 0) {
            goto done;
        }
        if (number <= maxNumber) {
            value = 0;
            hr = fn_82E5E1F0(stream, &lbl_8214C2A0, &value, 0);
            if (hr < 0) {
                goto done;
            }
            bitrate = value;
            if (bitrate == 0) {
                hr = fn_82E5E1F0(stream, &lbl_8214C290, &value, 0);
                if (hr < 0) {
                    goto done;
                }
                bitrate = value;
            }
            extra = 0;
            hr = stream->vtbl->GetUINT32(stream, &lbl_8214C720, &extra);
            if (hr < 0) {
                extra = 0;
                hr = 0;
            }
            flags[number] = extra & 0x80000000;
            window = fn_82E604D0(stream, bitrate, packetSize);
            if (stream != 0) {
                stream->vtbl->Release(stream);
                stream = 0;
            }
            bitrates[number] = bitrate;
            windows[number] = window;
            *total += bitrate;
        } else {
            hr = 0x8000ffff;
            break;
        }
    }
    if (hr < 0) {
        goto done;
    }
    *rate = (unsigned int)((double)(*total / ((packetSize - 12) * 8)) * lbl_82154EB8);
done:
    if (stream != 0) {
        stream->vtbl->Release(stream);
        stream = 0;
    }
    if (header != 0) {
        header->vtbl->Release(header);
    }
    if (object != 0) {
        object->vtbl->Release(object);
    }
    return hr;
}
