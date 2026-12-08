#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0xa20>;

struct Stream_82A90C70;

struct StreamVtbl_82A90C70 {
    void *f0;
    unsigned char (*IsOpen)(Stream_82A90C70 *self); /* 0x04 */
    void *f8;
    unsigned char (*Seek)(Stream_82A90C70 *self, int position);                   /* 0x0c */
    unsigned char (*Read)(Stream_82A90C70 *self, void *buf, int size, int *read); /* 0x10 */
};

struct Stream_82A90C70 {
    StreamVtbl_82A90C70 *vtbl;
};

struct Scale_82A90C70 {
    float value;
};

struct Def_82A90C70 {
    Scale_82A90C70 scale[3];
    int count; /* 0x0c */
    int pad10[2];
};

struct Layout_82A90C70 {
    int count;    /* 0x00 */
    int fields;   /* 0x04 */
    int bitsWide; /* 0x08 */
};

extern "C" {
void fn_82A90828(Def_82A90C70 *def, int *fields, SwappedBlock_82A86CB0<0xa20> *block, unsigned int bit,
                 int out);

int fn_82A90C70(Def_82A90C70 **defs, Stream_82A90C70 *stream, Layout_82A90C70 *layout, int out, int count,
                int *indices, int stride)
{
    int i;

    struct {
        union {
            int read;
            Scale_82A90C70 scratch;
        } u;

        Scale_82A90C70 second;
        int pad58[2];
        Def_82A90C70 local;
        Scale_82A90C70 third;
        int pad7c;
        unsigned char buf[0xa20];
        SwappedBlock_82A86CB0<0xa20> block;
    } L;

    Def_82A90C70 *given;
    Def_82A90C70 *def;
    int bits;
    int bit;
    int first;

    for (i = count - 1; i >= 0; i--) {
        if (indices[i] < 0 || indices[i] >= layout->count) {
            return 0;
        }
    }
    L.local.count = 0x48;
    L.u.scratch.value = 1e-5f;
    given = *defs;
    L.second = L.u.scratch;
    L.u.scratch.value = 1e-5f;
    L.third = L.u.scratch;
    L.local.scale[0].value = 1e-5f;
    L.local.scale[1].value = L.second.value;
    L.local.scale[2].value = L.third.value;
    def = given ? given : &L.local;
    bits = layout->bitsWide;
    for (i = count - 1; i >= 0; i--) {
        bit = *indices * bits + 0x7b70;
        if (bits > 0) {
            first = bit >> 3;
            if (!stream->vtbl->IsOpen(stream) || !stream->vtbl->Seek(stream, first) ||
                !stream->vtbl->Read(stream, L.buf, ((bit + bits + 7) >> 3) - first, &L.u.read)) {
                return 0;
            }
        }
        L.block.Set(L.buf, 0xa20);
        fn_82A90828(def, &layout->fields, &L.block, bit & 7, out);
        out += stride;
        indices++;
    }
    return 1;
}
}
