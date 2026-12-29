#include "xdk/vectorintrinsics.h"

typedef struct {
    unsigned int base, used, size;
    unsigned int *cur, *end;
    void *owner;
} Buffer_82646018;

typedef struct {
    unsigned int left, top, right, bottom;
} Rect_82646018;

typedef struct {
    unsigned int x, y;
} Point_82646018;

typedef struct {
    char pad0[0x24];
    unsigned int size;
} Surface_82646018;

typedef struct {
    char pad00[0x30];
    unsigned int *cursor;
    int pad34;
    unsigned int *limit;
    char pad3c[0x2a90 - 0x3c];
    unsigned int *readPtr;
    char pad2a94[0x20];
    unsigned int predication, predicationCount;
    unsigned char stateFlags, flags1, flags2, tiled;
    char pad2ac0[0x2c3c - 0x2ac0];
    unsigned int shift;
    char pad2c40[0x304b - 0x2c40];
    unsigned char suspended;
    char pad304c[0x3148 - 0x304c];
    Surface_82646018 *targets[5];
    char pad315c[0x3218 - 0x315c];

    struct Viewport_82646018 {
        float data[7];
    } viewport;

    Rect_82646018 scissor;
    char pad3244[0x10];
    unsigned int tile, x3258, tiling, mode;
    Surface_82646018 *surface;
    Surface_82646018 *savedTargets[5];
    unsigned int count;
    Rect_82646018 rects[15];
    Point_82646018 offsets[15];
    unsigned int indices[15];
    unsigned int pitch, storagePitch, width, height, flags;
    char pad3438[8];
    __vector4 color;
    float depth;
    unsigned int stencil;
    char pad3458[0x18];
    Buffer_82646018 bufA;
    char pad3488[0x60];
    Buffer_82646018 bufB, cmd;
} Device_82646018;

extern unsigned int *fn_82645110(Device_82646018 *);
extern unsigned int *fn_82643B08(Buffer_82646018 *);
extern void fn_82639EA8(Device_82646018 *, const void *);
extern void fn_82637398(Device_82646018 *, int);
extern const unsigned int lbl_821CC030[];

static __forceinline unsigned int *reserve(Buffer_82646018 *buf, int words)
{
    unsigned int *p = buf->cur;
    if (p + words > buf->end)
        p = fn_82643B08(buf);
    return p;
}

static __forceinline unsigned char TargetsUnchanged(Device_82646018 *device)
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

static __forceinline unsigned char UsesSavedTargets(Device_82646018 *device)
{
    return (device->stateFlags & 0x10) ? 1 : TargetsUnchanged(device);
}

static __forceinline void resetTile(Device_82646018 *device)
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

extern void fn_82645D88(Device_82646018 *, int, unsigned int, unsigned int);
extern void fn_82639DB0(Device_82646018 *, const Rect_82646018 *);
extern void fn_8263DF30(Device_82646018 *, int, Rect_82646018 *, const __vector4 *, float, unsigned int);
extern void fn_82637840(Device_82646018 *, float, float, float, float, float, float);
extern void fn_8264EFE0(Device_82646018 *);
extern unsigned int *fn_82643A48(Device_82646018 *, int);
extern const Rect_82646018 lbl_821CC048;

void fn_82646018(Device_82646018 *d, unsigned int flags, unsigned int count, const Rect_82646018 *rects,
                 const __vector4 *color, float depth, unsigned int stencil)
{
    unsigned int i, width = 0, height = 0;
    unsigned int *p;
    d->count = count;
    for (i = 0; i < count; ++i) {
        width = width > rects[i].right ? width : rects[i].right;
        height = height > rects[i].bottom ? height : rects[i].bottom;
        d->rects[i].left = rects[i].left;
        d->rects[i].top = rects[i].top;
        d->rects[i].right = rects[i].right;
        d->rects[i].bottom = rects[i].bottom;
        d->offsets[i].x = rects[i].left & ~31u;
        d->offsets[i].y = rects[i].top & ~31u;
    }
    if (flags & 2)
        fn_82645D88(d, (flags >> 2) & 1, count, width);
    d->flags = flags;
    d->width = width;
    d->height = height;
    if (!(flags & 1) && !(d->tiled & 0x20)) {
        struct Viewport_82646018 saved;
        Rect_82646018 scissor, clear;
        unsigned int w = 0, h = 0;
        for (i = 0; i < count; ++i) {
            unsigned int x = d->rects[i].right - d->offsets[i].x;
            unsigned int y = d->rects[i].bottom - d->offsets[i].y;
            w = w > x ? w : x;
            h = h > y ? h : y;
        }
        clear.left = 0;
        clear.top = 0;
        clear.right = w;
        clear.bottom = h;
        saved = d->viewport;
        scissor = d->scissor;
        fn_82639EA8(d, lbl_821CC030);
        fn_82639DB0(d, &lbl_821CC048);
        fn_8263DF30(d, 0x3f, &clear, color, depth, stencil);
        fn_82637840(d, saved.data[0], saved.data[1], saved.data[2], saved.data[3], saved.data[4],
                    saved.data[5]);
        fn_82639DB0(d, &scissor);
    }
    if (color)
        d->color = *color;
    else {
        unsigned __int64 *rgba = (unsigned __int64 *)&d->color;
        rgba[0] = 0;
        rgba[1] = 0;
    }
    d->depth = depth;
    d->stencil = stencil;
    d->surface = d->targets[0] ? d->targets[0] : d->targets[4];
    d->savedTargets[0] = d->targets[0];
    d->savedTargets[1] = d->targets[1];
    d->savedTargets[2] = d->targets[2];
    d->savedTargets[3] = d->targets[3];
    d->savedTargets[4] = d->targets[4];
    d->mode = 2;
    d->stateFlags |= 0x20;
    resetTile(d);
    fn_8264EFE0(d);
    {
        unsigned int *q = reserve(&d->cmd, 1);
        *q = 0x86000000;
        p = d->cursor;
        d->cmd.cur = q + 1;
    }
    if (p > d->limit)
        p = fn_82645110(d);
    *++p = 0xc0004600;
    *++p = 0x19;
    d->cursor = p;
    p = fn_82643A48(d, 0x46);
    if (p)
        d->cursor = p;
    fn_82639EA8(d, lbl_821CC030);
    fn_82637398(d, 1);
}
