extern void fn_826311B8(void *p, unsigned int start, void *src, unsigned int count, unsigned __int64 mask);
typedef struct Hdr_828586B0 {
    char *data;
    unsigned short start;
    unsigned short count;
} Hdr_828586B0;
typedef struct Desc_828586B0 {
    int unk0;
    Hdr_828586B0 hdr;
} Desc_828586B0;
typedef struct Owner_828586B0 {
    int unk0;
    void *target;
} Owner_828586B0;
static __forceinline unsigned __int64 Mask_828586B0(unsigned int start, unsigned int count)
{
    unsigned int first = start >> 2;
    unsigned int last = (start + count - 1) >> 2;
    return (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first;
}
void fn_828586B0(Owner_828586B0 *self, Desc_828586B0 *d, int off) { Hdr_828586B0 *h = &d->hdr; char *src = h->data + off; unsigned int c = h->count; unsigned int s = h->start; unsigned __int64 m = Mask_828586B0(s, c); fn_826311B8(self->target, s, src, c, m); }
