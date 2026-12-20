typedef struct {
    char pad0[0x18];
    unsigned __int64 base;
    int stride;
    char pad1[0x6c - 0x24];
    int count;
    int pad70;
    unsigned int flags;
    char pad2[0x80 - 0x78];
    unsigned __int64 total;
    char pad3[0x94 - 0x88];
    unsigned int consumed;
    char pad4[0x9c - 0x98];
    int mode;
} Stream_830503D0;

unsigned int fn_830503D0(Stream_830503D0 *s, unsigned __int64 *pos, int unused, unsigned int n,
                         unsigned char active)
{
    Stream_830503D0 *self = s;
    unsigned int size;
    unsigned __int64 cur;
    unsigned __int64 base;
    if (active && (self->flags & 0x8000000) == 0 && (self->mode & 0x1e000000) != 0x8000000) {
        size = self->count * self->stride;
        base = self->base;
        cur = *pos;
        if (n + cur < size + base || (self->flags & 0x20000000) != 0) {
            self->flags &= ~0x10000000;
        } else {
            self->flags |= 0x10000000;
            n = (unsigned int)base - (unsigned int)cur + size;
        }
    } else {
        n = 0;
    }
    self->consumed += n;
    self->total += n;
    return n;
}
