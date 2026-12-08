#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0xa20>;

struct Stream_82A90E00;

struct StreamVtbl_82A90E00 {
    void *f0;
    unsigned char (*IsOpen)(Stream_82A90E00 *self); /* 0x04 */
    void *f8;
    unsigned char (*Seek)(Stream_82A90E00 *self, int position);                   /* 0x0c */
    unsigned char (*Read)(Stream_82A90E00 *self, void *buf, int size, int *read); /* 0x10 */
};

struct Stream_82A90E00 {
    StreamVtbl_82A90E00 *vtbl;
};

struct Scale_82A90E00 {
    float value;
};

struct Def_82A90E00 {
    Scale_82A90E00 scale[4];
    int count; /* 0x10 */
    int pad14;
};

struct Layout_82A90E00 {
    int count;    /* 0x00 */
    int fields;   /* 0x04 */
    int bitsWide; /* 0x08 */
};

extern "C" {
extern const float lbl_82196284;

void fn_82A908E0(Def_82A90E00 *def, int *fields, SwappedBlock_82A86CB0<0xa20> *block, unsigned int bit,
                 int out);

int fn_82A90E00(Def_82A90E00 **defs, Stream_82A90E00 *stream, Layout_82A90E00 *layout, int out, int count,
                int *indices, int stride)
{
    int i;

    struct {
        union {
            int read;
            Scale_82A90E00 scratch;
        } u;

        Scale_82A90E00 second;
        int pad58[2];
        Def_82A90E00 local;
        int pad78[4];
        Scale_82A90E00 third;
        int pad8c[5];
        unsigned char buf[0xa20];
        SwappedBlock_82A86CB0<0xa20> block;
    } L;

    Def_82A90E00 *given;
    Def_82A90E00 *def;
    int bits;
    int bit;
    int first;

    for (i = count - 1; i >= 0; i--) {
        if (indices[i] < 0 || indices[i] >= layout->count) {
            return 0;
        }
    }
    given = *defs;
    L.local.count = 0x48;
    L.u.scratch.value = 1e-5f;
    L.second = L.u.scratch;
    L.u.scratch.value = 1e-5f;
    L.third = L.u.scratch;
    L.local.scale[2].value = L.third.value;
    L.local.scale[0].value = 1e-5f;
    L.local.scale[3].value = lbl_82196284;
    L.local.scale[1].value = L.second.value;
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
        fn_82A908E0(def, &layout->fields, &L.block, bit & 7, out);
        out += stride;
        indices++;
    }
    return 1;
}
}
