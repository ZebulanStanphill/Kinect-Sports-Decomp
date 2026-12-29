typedef struct {
    float rgba[4];
} Color_82646390;

typedef struct {
    unsigned int base, used, size;
    unsigned int *cur, *end;
    void *owner;
} Buffer_82646390;

typedef struct {
    unsigned int left, top, right, bottom;
} Rect_82646390;

typedef struct {
    unsigned int x, y;
} Point_82646390;

typedef struct {
    char pad0[0x24];
    unsigned int size;
} Surface_82646390;

typedef struct {
    char pad00[0x30];
    unsigned int *cursor;
    int pad34;
    unsigned int *limit;
    char pad3c[0x2a90 - 0x3c];
    /* The GPU updates this counter asynchronously. Match the volatile read in fn_82646AF0. */
    volatile unsigned int *readPtr;
    char pad2a94[0x20];
    unsigned int predication, predicationCount;
    unsigned char stateFlags, flags1, flags2, tiled;
    char pad2ac0[0x2c3c - 0x2ac0];
    unsigned int shift;
    char pad2c40[0x304b - 0x2c40];
    unsigned char suspended;
    char pad304c[0x3148 - 0x304c];
    Surface_82646390 *targets[5];
    char pad315c[0x3218 - 0x315c];
    float viewport[7];
    Rect_82646390 scissor;
    char pad3244[0x10];
    unsigned int tile, x3258, tiling, mode;
    Surface_82646390 *surface;
    Surface_82646390 *savedTargets[5];
    unsigned int count;
    Rect_82646390 rects[15];
    Point_82646390 offsets[15];
    unsigned int indices[15];
    unsigned int pitch, storagePitch, width, height, flags;
    char pad3438[8];
    Color_82646390 color;
    float depth;
    unsigned int stencil;
    char pad3458[0x18];
    Buffer_82646390 bufA;
    char pad3488[0x60];
    Buffer_82646390 bufB, cmd;
} Device_82646390;

extern unsigned int *fn_82645110(Device_82646390 *);
extern unsigned int *fn_82643B08(Buffer_82646390 *);
extern void fn_82639EA8(Device_82646390 *, const void *);
extern void fn_82637398(Device_82646390 *, int);
extern const unsigned int lbl_821CC030[];

static __forceinline unsigned int *reserve(Buffer_82646390 *buf, int words)
{
    unsigned int *p = buf->cur;
    if (p + words > buf->end)
        p = fn_82643B08(buf);
    return p;
}

static __forceinline unsigned char TargetsUnchanged(Device_82646390 *device)
{
    if ((device->stateFlags & 0x20) &&
        (device->savedTargets[0] == device->targets[0] || device->targets[0] == 0) &&
        (device->savedTargets[1] == device->targets[1] || device->targets[1] == 0) &&
        (device->savedTargets[2] == device->targets[2] || device->targets[2] == 0) &&
        (device->savedTargets[3] == device->targets[3] || device->targets[3] == 0) &&
        (device->savedTargets[4] == device->targets[4] || device->targets[4] == 0)) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char UsesSavedTargets(Device_82646390 *device)
{
    return (device->stateFlags & 0x10) ? 1 : TargetsUnchanged(device);
}

static __forceinline void resetTile(Device_82646390 *device)
{
    device->tiling = 0;
    device->stateFlags =
        (device->stateFlags & 0xfe) | ((!(device->stateFlags & 8) && !(device->stateFlags & 4) &&
                                        !device->suspended && UsesSavedTargets(device)) &
                                       1);
    device->tile = -1;
    device->x3258 = 0;
    device->predication = 0;
    device->predicationCount = 0;
}

extern void fn_8264EF50(void);
extern void fn_826458A0(Device_82646390 *, unsigned int, void (*)(void), unsigned int);
extern void fn_82645EA8(Device_82646390 *, unsigned int);
extern int fn_8264F1D8(Device_82646390 *, unsigned int);
extern void fn_82639238(Device_82646390 *, unsigned int);
extern void fn_8263E9F0(Device_82646390 *, unsigned int, Rect_82646390 *, int, int, void *,
                        const Rect_82646390 *, int, int, const Color_82646390 *, float, unsigned int, int);

static __forceinline unsigned int gpuAddress(unsigned int p)
{
    if (!p)
        return 0;
    return (((p >> 20) + 0x200) & 0x1000) + (p & 0x1fffffff) - 0x40000000;
}

int fn_82646390(Device_82646390 *d, unsigned int flags, const Rect_82646390 *rects, void *target,
                const Color_82646390 *color, float depth, unsigned int stencil, int options)
{
    unsigned int counter = *d->readPtr;
    unsigned int *p;
    unsigned int size, i;
    int result;

    if (!rects && target)
        rects = d->rects;
    if (target) {
        for (i = 0; i < d->count; ++i) {
            unsigned int dims = d->surface->size;
            Rect_82646390 rect = rects[i];
            if (rect.right == (dims >> 18) + 1)
                rect.right = (rect.right + 7) & ~7;
            if (rect.bottom == ((dims >> 3) & 0x7fff) + 1)
                rect.bottom = (rect.bottom + 7) & ~7;
            fn_82645EA8(d, 3u << (i * 2));
            fn_82639238(d, (~(unsigned int)d->tiled >> 4) & 2);
            if (i < d->count - 1) {
                unsigned int mask = flags;
                if (d->targets[0])
                    mask |= 0x100;
                if (d->targets[4])
                    mask |= 0x200;
                fn_8263E9F0(d, mask, &rect, 0, 0, target, &rects[i], 0, 0, &d->color, d->depth, d->stencil,
                            0);
            } else {
                fn_8263E9F0(d, flags, &rect, 0, 0, target, &rects[i], 0, 0, color, depth, stencil, options);
            }
        }
    }
    fn_82645EA8(d, 0);
    fn_82639238(d, 2);
    size = 0x1000000u << d->shift;
    if (d->flags & 0x3f000000)
        size = d->flags & 0x3f000000;
    if (d->count != 1) {
        fn_82645EA8(d, 0x80000000);
        fn_826458A0(d, size, fn_8264EF50, gpuAddress(d->cmd.base));
        fn_82645EA8(d, 0);
        fn_82645110(d);
        p = reserve(&d->cmd, 2);
        p[1] = 0x80000000;
        p[0] = 0x88000000;
        d->cmd.cur = p + 2;
        p = reserve(&d->cmd, 3);
        p[0] = 0x89000000;
        p[1] = gpuAddress(d->bufA.base);
        p[2] = gpuAddress(d->bufB.base);
        d->cmd.cur = p + 3;
    } else {
        fn_82645110(d);
    }
    p = reserve(&d->cmd, 1);
    *p = 0x87000000;
    d->cmd.cur = p + 1;
    d->surface = 0;
    d->tiled &= 0xcf;
    d->stateFlags &= 0xdf;
    resetTile(d);
    result = fn_8264F1D8(d, size);
    fn_82639EA8(d, lbl_821CC030);
    if (result) {
        fn_82637398(d, 0);
        return 0x8007000e;
    }
    return 0;
}
