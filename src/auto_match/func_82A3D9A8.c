// Stream ring buffer: copies up to `size` bytes from the read pointer (+0x2B04, limited by the end
// at +0x2B08) to base + offset with an inlined unaligned VMX copy (64-byte blocks with dcbt
// prefetch, then 16-byte blocks, the rest through _blkmov), mirrors the first 0x101 bytes of the
// buffer after its end (base + guard), stores the write position masked by +0x08 and returns how
// many bytes were short of the request, or -1 when the read ran out.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __lvrx(const void *base, int offset);
__vector4 __vor(__vector4 a, __vector4 b);
void __stvlx(__vector4 v, void *base, int offset);
void __stvrx(__vector4 v, void *base, int offset);
void __dcbt(int offset, const void *base);

extern void *_blkmov(void *dst, const void *src, unsigned int n);

typedef struct Stream_82A3D9A8 {
    unsigned char *base;            /* 0x0000 */
    int guard;                      /* 0x0004 */
    unsigned int mask;              /* 0x0008 */
    char pad000c[0x2af8];
    unsigned char *read;            /* 0x2b04 */
    unsigned char *readEnd;         /* 0x2b08 */
    char pad2b0c[0x3ac];
    unsigned int position;          /* 0x2eb8 */
} Stream_82A3D9A8;

static __forceinline __vector4 LoadUnaligned(const unsigned char *p, int offset)
{
    return __vor(__lvlx(p, offset), __lvrx(p, offset + 16));
}

static __forceinline void StoreUnaligned(__vector4 v, unsigned char *p, int offset)
{
    __stvlx(v, p, offset);
    __stvrx(v, p, offset + 16);
}

static __forceinline unsigned char *Copy(unsigned char *dst, const unsigned char **psrc, int size, unsigned char *end)
{
    const unsigned char *src = *psrc;
    unsigned char *end16;

    if (dst >= src && dst < src + 0x40) {
        if (dst < src + 0x10)
            goto tail;
        end16 = dst + (size & ~15);
    } else {
        unsigned char *end64 = dst + (size & ~63);
        end16 = dst + (size & ~15);
        while (dst < end64) {
            __vector4 a, b, c, d;
            __dcbt(0x80, src);
            __dcbt(0x80, dst);
            a = LoadUnaligned(src, 0);
            b = LoadUnaligned(src, 0x10);
            c = LoadUnaligned(src, 0x20);
            d = LoadUnaligned(src, 0x30);
            src += 0x40;
            StoreUnaligned(a, dst, 0);
            StoreUnaligned(b, dst, 0x10);
            StoreUnaligned(c, dst, 0x20);
            StoreUnaligned(d, dst, 0x30);
            dst += 0x40;
        }
    }
    while (dst < end16) {
        __vector4 a = LoadUnaligned(src, 0);
        src += 0x10;
        StoreUnaligned(a, dst, 0);
        dst += 0x10;
    }
tail:
    if (dst < end) {
        int n = end - dst;
        _blkmov(dst, src, n);
        src += n;
        dst += n;
    }
    *psrc = src;
    return dst;
}

static __forceinline void Mirror(unsigned char *dst, int guard, int size)
{
    unsigned char *end = dst + size;

    if (dst < end)
        _blkmov(dst, dst - guard, end - dst);
}

int fn_82A3D9A8(Stream_82A3D9A8 *self, int offset, int size)
{
    const unsigned char *src = self->read;
    int available = self->readEnd - src;
    unsigned char *base = self->base;
    int guard = self->guard;
    int requested = offset + size;
    unsigned char *start, *dst, *wantEnd, *end;
    int written, n;

    if (size >= available)
        size = available;
    start = base + offset;
    wantEnd = requested + base;
    end = start + size;
    dst = Copy(start, &src, size, end);
    written = dst - start + offset;
    if (end != wantEnd)
        return -1;
    self->read = (unsigned char *)src;
    n = requested > 0x101 ? 0x101 : requested;
    Mirror(base + (offset + guard), guard, n - offset);
    self->position = self->mask & written;
    return written - requested;
}
