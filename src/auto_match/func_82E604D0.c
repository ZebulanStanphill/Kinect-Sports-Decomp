typedef struct Interface_82E604D0 Interface_82E604D0;

typedef struct Ratio_82E604D0 {
    unsigned int denominator;
    unsigned int numerator;
} Ratio_82E604D0;

typedef struct Rate_82E604D0 {
    char pad00[0x30];
    Ratio_82E604D0 ratio;
} Rate_82E604D0;

typedef struct Vtable_82E604D0 {
    int (*Query)(Interface_82E604D0 *, const void *, Interface_82E604D0 **);
    void *addRef;
    unsigned int (*Release)(Interface_82E604D0 *);
    void *reserved[33];
    int (*GetSource)(Interface_82E604D0 *, Interface_82E604D0 **);
    void *reserved94;
    const Rate_82E604D0 *(*GetRate)(Interface_82E604D0 *);
} Vtable_82E604D0;

struct Interface_82E604D0 {
    const Vtable_82E604D0 *vt;
};

extern const unsigned char lbl_821531D8[];
extern unsigned int fn_82E5FD40(int *source, unsigned int *value);

unsigned int fn_82E604D0(Interface_82E604D0 *self, unsigned int size, unsigned int packetSize)
{
    Interface_82E604D0 *source;
    Interface_82E604D0 *stream;
    unsigned int value;
    unsigned int result;
    int status;

    if (self == 0 || packetSize <= 12) {
        return 0;
    }
    source = 0;
    result = 0;
    stream = 0;
    status = self->vt->GetSource(self, &source);
    if (status >= 0) {
        if (source == 0) {
            status = 0xc00d36bb;
            goto releaseStream;
        }
        value = 0;
        if ((int)fn_82E5FD40((int *)source, &value) != 0) {
            result = size * 136 / ((value != 0 ? value : 1) * 8);
        } else {
            if (source->vt->Query(source, lbl_821531D8, &stream) >= 0) {
                const Ratio_82E604D0 *info = &stream->vt->GetRate(stream)->ratio;
                if (info->denominator != 0) {
                    unsigned __int64 rate = (unsigned __int64)info->numerator * 10000000 / info->denominator;
                    if (rate > 0) {
                        unsigned int scaled = (unsigned int)((unsigned __int64)size * rate / 80000000);
                        result = (unsigned int)(((scaled / (packetSize - 12) + 2) * 1360000000u) / rate);
                        goto releaseSource;
                    }
                }
            }
            result = 1360;
        }
    }
releaseSource:
    if (source != 0) {
        source->vt->Release(source);
        source = 0;
    }
releaseStream:
    if (stream != 0) {
        stream->vt->Release(stream);
    }
    return status < 0 ? 0 : result;
}
