#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x200>;

struct Stream_82A88A08;
struct StreamVtbl_82A88A08 {
    void *f0;
    unsigned char (*IsOpen)(Stream_82A88A08 *self);                              /* 0x04 */
    unsigned int (*Tell)(Stream_82A88A08 *self);                                 /* 0x08 */
    unsigned char (*Seek)(Stream_82A88A08 *self, int position);                  /* 0x0c */
    unsigned char (*Read)(Stream_82A88A08 *self, void *buf, int size, int *read); /* 0x10 */
};
struct Stream_82A88A08 {
    StreamVtbl_82A88A08 *vt;
};

struct Tolerance_82A88A08 {
    float epsilon;
    int pad4;
};

struct Context_82A88A08 {
    float epsilon;
    int pad4[7];
};

struct Format_82A88A08 {
    int pad0[10];
    int b28; /* 0x28 */
    int b2c; /* 0x2c */
    int b30; /* 0x30 */
    int b34; /* 0x34 */
    int pad38[2];
    int b40; /* 0x40 */
    int pad44[2];
    int b4c; /* 0x4c */
    int pad50[2];
    int b58; /* 0x58 */
};

struct Header_82A88A08 {
    int count;                 /* 0x00 */
    Format_82A88A08 fmt; /* 0x04 */
};

extern "C" {
void fn_82A884C0(Context_82A88A08 *ctx, Format_82A88A08 *fmt, SwappedBlock_82A86CB0<0x200> *block, int pos,
                 int dst);

bool fn_82A88A08(Context_82A88A08 **pctx, Stream_82A88A08 *s, Header_82A88A08 *h, int dst, int count,
                          int stride)
{
    union {
        int read;
        Tolerance_82A88A08 scratch;
    } u;
    Context_82A88A08 def;
    unsigned char buf[0x200];
    SwappedBlock_82A86CB0<0x200> block;
    Context_82A88A08 *ctx;
    Format_82A88A08 *fmt;
    int bits;
    unsigned int total;
    int pos;
    int len;
    int n;

    u.scratch.epsilon = 1e-5f;
    u.scratch = u.scratch;
    def.epsilon = u.scratch.epsilon;
    ctx = *pctx != 0 ? *pctx : &def;
    fmt = &h->fmt;
    bits = fmt->b58 + fmt->b34 + fmt->b30 + fmt->b2c + fmt->b28 + fmt->b4c + fmt->b40 + 64;
    total = (h->count * bits + 0x1b9) >> 3;
    if (count < 1)
        return s->vt->IsOpen(s) && s->vt->Seek(s, total);
    if (count > h->count)
        count = h->count;
    if (!s->vt->IsOpen(s) || !s->vt->Seek(s, 0x36))
        return 0;
    pos = 2;
    n = (bits * count + 9) >> 3;
    if (n >= 0x200)
        n = 0x200;
    if (!s->vt->Read(s, buf, n, &u.read))
        return 0;
    len = n;
    for (;;) {
        int off;
        int need;
        int size;

        block.Set(buf, len);
        while (count != 0 && pos <= 0x1000 - bits) {
            fn_82A884C0(ctx, fmt, &block, pos, dst);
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
        if (!s->vt->Read(s, buf + n, size, &u.read))
            return 0;
        len = n + size;
    }
    if (s->vt->Tell(s) < total) {
        StreamVtbl_82A88A08 *vt = s->vt;
        vt->Seek(s, total - vt->Tell(s));
    }
    return 1;
}
}
