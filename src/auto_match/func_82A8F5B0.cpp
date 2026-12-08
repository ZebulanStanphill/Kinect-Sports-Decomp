#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x200>;

struct Stream_82A8F5B0;
struct StreamVtbl_82A8F5B0 {
    void *f0;
    unsigned char (*IsOpen)(Stream_82A8F5B0 *self);                              /* 0x04 */
    unsigned int (*Tell)(Stream_82A8F5B0 *self);                                 /* 0x08 */
    unsigned char (*Seek)(Stream_82A8F5B0 *self, int position);                  /* 0x0c */
    unsigned char (*Read)(Stream_82A8F5B0 *self, void *buf, int size, int *read); /* 0x10 */
};
struct Stream_82A8F5B0 {
    StreamVtbl_82A8F5B0 *vt;
};

struct Context_82A8F5B0 {
    float epsilon;
    float scale;
};

struct Format_82A8F5B0 {
    int pad0[10];
    int f28;      /* 0x28 */
    int f2c;      /* 0x2c */
    int f30;      /* 0x30 */
    int pad34[10];
    int p5c;      /* 0x5c */
    int p60;      /* 0x60 */
    int p64;      /* 0x64 */
};

struct Header_82A8F5B0 {
    int count;                 /* 0x00 */
    Format_82A8F5B0 fmt; /* 0x04 */
};

extern "C" {
void fn_82A8F350(Context_82A8F5B0 *ctx, Format_82A8F5B0 *fmt, SwappedBlock_82A86CB0<0x200> *block, int pos,
                 int dst);

bool fn_82A8F5B0(Context_82A8F5B0 **pctx, Stream_82A8F5B0 *s, Header_82A8F5B0 *h, int dst, int count,
                          int stride)
{
    int read;
    Context_82A8F5B0 def;
    unsigned char buf[0x200];
    SwappedBlock_82A86CB0<0x200> block;
    Context_82A8F5B0 *ctx;
    Format_82A8F5B0 *fmt;
    int bits;
    unsigned int total;
    int pos;
    int len;
    int n;

    def.epsilon = 1e-5f;
    def.scale = 1e-5f;
    ctx = *pctx != 0 ? *pctx : &def;
    fmt = &h->fmt;
    bits = fmt->f30 + fmt->f2c + fmt->f28 + fmt->p64 + fmt->p60 + fmt->p5c;
    total = (h->count * bits + 0x14b) >> 3;
    if (count < 1)
        return s->vt->IsOpen(s) && s->vt->Seek(s, total);
    if (count > h->count)
        count = h->count;
    if (!s->vt->IsOpen(s) || !s->vt->Seek(s, 0x28))
        return 0;
    pos = 4;
    n = (bits * count + 0xb) >> 3;
    if (n >= 0x200)
        n = 0x200;
    if (!s->vt->Read(s, buf, n, &read))
        return 0;
    len = n;
    for (;;) {
        int off;
        int need;
        int size;

        block.Set(buf, len);
        while (count != 0 && pos <= 0x1000 - bits) {
            fn_82A8F350(ctx, fmt, &block, pos, dst);
            count--;
            dst += stride;
            pos += bits;
        }
        if (count == 0)
            break;
        off = pos >> 3;
        n = 0x200 - off;
        SwappedBlock_82A86CB0_detail::CopyBytes(buf, buf + off, n);
        pos &= 7;
        need = (count * bits + pos + 7) >> 3;
        if (need <= n)
            need = n;
        size = need - n;
        if (size >= off)
            size = off;
        if (!s->vt->Read(s, buf + n, size, &read))
            return 0;
        len = n + size;
    }
    if (s->vt->Tell(s) < total) {
        StreamVtbl_82A8F5B0 *vt = s->vt;
        vt->Seek(s, total - vt->Tell(s));
    }
    return 1;
}
}
