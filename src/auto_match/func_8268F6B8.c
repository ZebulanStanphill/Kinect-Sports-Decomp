typedef struct SysAlloc_8268F6B8 SysAlloc_8268F6B8;

typedef struct SysAllocVtbl_8268F6B8 {
    unsigned int (*GetGranularity)(SysAlloc_8268F6B8 *self);
} SysAllocVtbl_8268F6B8;

struct SysAlloc_8268F6B8 {
    SysAllocVtbl_8268F6B8 *vt;
};

typedef struct Segment_8268F6B8 {
    unsigned int addr;
    unsigned int size;
    unsigned int used;
} Segment_8268F6B8;

typedef struct Heap_8268F6B8 {
    void *vt;
    SysAlloc_8268F6B8 *sysAlloc;
    unsigned int granularity;
    unsigned int shift;
    unsigned int reserve;
    unsigned int minAlign;
    unsigned int footprint;
    Segment_8268F6B8 segments[32];
    unsigned int numSegments;
    int lastSegment;
    unsigned char flag;
    unsigned int f1a8;
} Heap_8268F6B8;

extern unsigned char lbl_8200E1B0[];
extern char lbl_82005EE8[];

static __forceinline unsigned char UpperBit_8268F6B8(unsigned int x)
{
    if (x & 0xffff0000) {
        return (x & 0xff000000) ? lbl_8200E1B0[x >> 24] + 24 : lbl_8200E1B0[(x >> 16) & 0xff] + 16;
    }
    return (x & 0xff00) ? lbl_8200E1B0[(x >> 8) & 0xff] + 8 : lbl_8200E1B0[x & 0xff];
}

static __forceinline unsigned int Align_8268F6B8(unsigned int v, unsigned int a)
{
    return (v + a - 1) & ~(a - 1);
}

static __forceinline void Reset_8268F6B8(Heap_8268F6B8 *h)
{
    h->footprint = 0;
    h->numSegments = 0;
    h->lastSegment = -1;
}

Heap_8268F6B8 *fn_8268F6B8(Heap_8268F6B8 *h, SysAlloc_8268F6B8 *sysAlloc, unsigned int reserve,
                           unsigned int minAlign, unsigned char flag)
{
    h->sysAlloc = sysAlloc;
    h->reserve = reserve;
    h->granularity = 0;
    h->vt = lbl_82005EE8;
    if (minAlign == 0)
        minAlign = 1;
    h->minAlign = minAlign;
    h->flag = flag;
    Reset_8268F6B8(h);
    h->f1a8 = 0;
    h->granularity = sysAlloc->vt->GetGranularity(sysAlloc);
    h->shift = UpperBit_8268F6B8(h->granularity);
    Reset_8268F6B8(h);
    h->minAlign = Align_8268F6B8(h->minAlign, h->granularity);
    return h;
}
