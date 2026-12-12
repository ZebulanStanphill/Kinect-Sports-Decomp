#include "game/SwappedBlock_82A86CB0.h"

extern template struct SwappedBlock_82A86CB0<0x200>;

struct Stream_82A88550 {
    virtual void f0();
    virtual bool IsOpen();
    virtual unsigned int Tell();
    virtual bool Skip(unsigned int size);
    virtual bool Read(void *buffer, unsigned int size, unsigned int *read);
};

struct Context_82A88550 {
    float epsilon;
    int pad4[3];
};

struct Vec3Fmt {
    int pad0[10];
    int bx, by, bz;

    int Bits() const
    {
        return bx + by + bz;
    }
};

struct ScalarFmt {
    int bits;
    int f4;
    int f8;

    int Bits() const
    {
        return bits;
    }
};

struct PairFmt {
    ScalarFmt a;
    ScalarFmt b;

    int Bits() const
    {
        return a.Bits() + b.Bits();
    }
};

struct InnerFmt {
    Vec3Fmt v;
    ScalarFmt s;
    PairFmt p;
};

struct TailFmt {
    int bits;
    int f4;
    int f8;

    int Bits() const
    {
        return bits + 32;
    }
};

struct Format_82A88550 {
    InnerFmt inner;
    TailFmt tail;
};

struct Header_82A88550 {
    int count;
    Format_82A88550 fmt;
};

extern "C" void fn_82A88328(Context_82A88550 *ctx, Format_82A88550 *fmt, SwappedBlock_82A86CB0<0x200> *block,
                            int pos, char *dst);

extern "C" bool fn_82A88550(Context_82A88550 **pctx, Stream_82A88550 *s, Header_82A88550 *h, char *dst,
                            int count, int stride)
{
    unsigned int read;
    Context_82A88550 def;
    unsigned char buf[0x200];
    SwappedBlock_82A86CB0<0x200> block;
    Context_82A88550 *ctx;
    Format_82A88550 *fmt;
    int bits;
    unsigned int total;
    int pos;
    int remaining;
    int size;

    def.epsilon = 1e-5f;
    ctx = *pctx != 0 ? *pctx : &def;
    fmt = &h->fmt;
    const PairFmt *p = &fmt->inner.p;
    bits = fmt->inner.v.Bits() + fmt->inner.s.Bits() + p->Bits() + fmt->tail.Bits();
    total = (h->count * bits + 0x1b9) >> 3;
    if (count < 1) {
        return s->IsOpen() && s->Skip(total);
    }
    if (count > h->count) {
        count = h->count;
    }
    if (!s->IsOpen() || !s->Skip(0x36)) {
        return false;
    }
    pos = 2;
    size = (bits * count + 9) >> 3;
    if (size >= 0x200) {
        size = 0x200;
    }
    if (!s->Read(buf, size, &read)) {
        return false;
    }
    block.Set(buf, size);
    remaining = count;
again:
    for (; remaining != 0; remaining--) {
        if (pos > 0x1000 - bits) {
            break;
        }
        fn_82A88328(ctx, fmt, &block, pos, dst);
        dst += stride;
        pos += bits;
    }
    if (remaining != 0) {
        int used = pos >> 3;
        int kept = 0x200 - used;

        SwappedBlock_82A86CB0_detail::CopyBytes(buf, buf + used, kept);
        pos &= 7;
        int need = (remaining * bits + pos + 7) >> 3;
        size = (need > kept ? need : kept) - kept;
        if (size >= used) {
            size = used;
        }
        if (!s->Read(buf + kept, size, &read)) {
            return false;
        }
        block.Set(buf, size + kept);
        goto again;
    }
    if (s->Tell() < total) {
        s->Skip(total - s->Tell());
    }
    return true;
}
