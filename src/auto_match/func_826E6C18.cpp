#include "zlib-1.2.3/zlib.h"

struct Source_826E6C18 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual int GetSize();
};

extern "C" {
void fn_8267C4C8(Source_826E6C18 *p);
void fn_8267C4F0(Source_826E6C18 *p);
voidpf fn_826E6BB0(voidpf opaque, uInt items, uInt size);
void fn_826E6BC0(voidpf opaque, voidpf address);
}

struct Inflater_826E6C18 {
    Source_826E6C18 *source;
    z_stream stream;
    int size;
    int consumed;
    unsigned char finished;
    int error;
    int f4C;
    int f50;
    int f54;

    Inflater_826E6C18(Source_826E6C18 *src);
};

static __forceinline void InitStream(z_stream *zs, voidpf opaque)
{
    zs->zalloc = fn_826E6BB0;
    zs->zfree = fn_826E6BC0;
    zs->opaque = opaque;
    zs->next_in = 0;
    zs->avail_in = 0;
    zs->next_out = 0;
    zs->avail_out = 0;
    zs->data_type = 0;
    zs->adler = 0;
    zs->reserved = 0;
}

Inflater_826E6C18::Inflater_826E6C18(Source_826E6C18 *src)
{
    source = 0;
    if (src != 0) {
        fn_8267C4C8(src);
        if (source != 0) {
            fn_8267C4F0(source);
        }
    }
    source = src;
    size = src->GetSize();
    consumed = 0;
    finished = 0;
    error = 0;
    InitStream(&stream, this);
    if (inflateInit(&stream) != Z_OK) {
        error = 1;
    } else {
        f54 = 0;
        f50 = 0;
        f4C = 0;
    }
}
