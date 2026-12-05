#include <string.h>

typedef struct Variant_82E63E98 {
    unsigned __int64 a;
    unsigned __int64 b;
} Variant_82E63E98;

typedef struct Stream_82E63E98 Stream_82E63E98;

typedef struct StreamVtbl_82E63E98 {
    void *slots[3];
    int (*Read)(Stream_82E63E98 *self, void *buf, unsigned int size, unsigned int *read);
} StreamVtbl_82E63E98;

struct Stream_82E63E98 {
    StreamVtbl_82E63E98 *vt;
};

typedef struct Sink_82E63E98 Sink_82E63E98;

typedef struct SinkVtbl_82E63E98 {
    void *slots[6];
    int (*Add)(Sink_82E63E98 *self, void *key, Variant_82E63E98 *value);
} SinkVtbl_82E63E98;

struct Sink_82E63E98 {
    SinkVtbl_82E63E98 *vt;
};

extern int fn_82E49100(Stream_82E63E98 *stream, Variant_82E63E98 *value);
extern void fn_82E50330(Variant_82E63E98 *value);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);

/* PropVariantInit */
#define VariantInit_82E63E98(pv) memset((pv), 0, sizeof(Variant_82E63E98))

int fn_82E63E98(char *self, Stream_82E63E98 *stream)
{
    int hr;
    Variant_82E63E98 value;
    unsigned int count;
    char key[16];
    char extra[16];

    fn_82E50CB8(self + 8);
    if (stream == 0) {
        hr = 0x80004003;
    } else {
        unsigned int i = 0;
        VariantInit_82E63E98(&value);
        hr = stream->vt->Read(stream, &count, 4, 0);
        if (hr >= 0 && count != 0) {
            do {
                hr = stream->vt->Read(stream, key, 0x10, 0);
                if (hr < 0) {
                    break;
                }
                hr = stream->vt->Read(stream, extra, 4, 0);
                if (hr < 0) {
                    break;
                }
                hr = fn_82E49100(stream, &value);
                if (hr < 0) {
                    break;
                }
                {
                    Sink_82E63E98 *sink = (Sink_82E63E98 *)(self - 4);
                    hr = sink->vt->Add(sink, key, &value);
                }
                fn_82E50330(&value);
                i++;
            } while (i < count);
        }
    }
    fn_82E50F10(self + 8);
    return hr;
}
