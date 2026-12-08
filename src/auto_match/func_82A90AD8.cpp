#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x18>;

struct Stream_82A90AD8;

struct StreamVtbl_82A90AD8 {
    void *f0;
    unsigned char (*IsOpen)(Stream_82A90AD8 *self); /* 0x04 */
    void *f8;
    unsigned char (*Seek)(Stream_82A90AD8 *self, int position);                   /* 0x0c */
    unsigned char (*Read)(Stream_82A90AD8 *self, void *buf, int size, int *read); /* 0x10 */
};

struct Stream_82A90AD8 {
    StreamVtbl_82A90AD8 *vtbl;
};

struct Scale_82A90AD8 {
    float value;
};

struct Def_82A90AD8 {
    Scale_82A90AD8 scale[2];
};

struct Plane_82A90AD8 {
    int pad[10];
    int a; /* 0x28 */
    int b; /* 0x2c */
    int c; /* 0x30 */
};

struct Elem_82A90AD8 {
    Plane_82A90AD8 p[2];
};

struct Layout_82A90AD8 {
    int count;          /* 0x00 */
    Elem_82A90AD8 elem; /* 0x04 */
};

static __forceinline Scale_82A90AD8 MakeScale(float value)
{
    Scale_82A90AD8 s;
    s.value = value;
    return s;
}

static __forceinline int PlaneBits(const Plane_82A90AD8 *p)
{
    return p->c + p->b + p->a;
}

extern "C" {
void fn_82A8F350(Def_82A90AD8 *def, Elem_82A90AD8 *elem, SwappedBlock_82A86CB0<0x18> *block, unsigned int bit,
                 int out);

int fn_82A90AD8(Def_82A90AD8 **defs, Stream_82A90AD8 *stream, Layout_82A90AD8 *layout, int out, int count,
                int *indices, int stride)
{
    int i;

    struct {
        Def_82A90AD8 local;
        int pad;
        Scale_82A90AD8 second;
        unsigned char buf[0x20];
        SwappedBlock_82A86CB0<0x18> block;
    } L;

    Def_82A90AD8 *given;
    Def_82A90AD8 *def;
    int bits;
    int bit;
    int first;

    for (i = count - 1; i >= 0; i--) {
        if (indices[i] < 0 || indices[i] >= layout->count) {
            return 0;
        }
    }
    given = *defs;
    L.local.scale[0].value = 1e-5f;
    L.second = L.local.scale[0];
    L.local.scale[1].value = L.second.value;
    def = given ? given : &L.local;
    bits = PlaneBits(&layout->elem.p[0]) + PlaneBits(&layout->elem.p[1]);
    for (i = count - 1; i >= 0; i--) {
        bit = *indices * bits + 0x144;
        if (bits > 0) {
            first = bit >> 3;
            if (!stream->vtbl->IsOpen(stream) || !stream->vtbl->Seek(stream, first) ||
                !stream->vtbl->Read(stream, L.buf, ((bit + bits + 7) >> 3) - first, (int *)&L.local)) {
                return 0;
            }
        }
        L.block.Set(L.buf, 0x18);
        fn_82A8F350(def, &layout->elem, &L.block, bit & 7, out);
        out += stride;
        indices++;
    }
    return 1;
}
}
