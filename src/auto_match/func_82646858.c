#include "xdk/vectorintrinsics.h"

typedef struct {
    unsigned int base, used, size;
    unsigned int *cur, *end;
    void *owner;
} Buffer_82646858;

typedef struct {
    unsigned int left, top, right, bottom;
} Rect_82646858;

typedef struct {
    unsigned int x, y;
} Point_82646858;

typedef struct {
    float data[7];
} Viewport_82646858;

typedef struct {
    char pad00[0x10];
    unsigned __int64 dirty10;
    char pad18[0x10];
    unsigned __int64 dirty28;
    char pad30[0x2880 - 0x30];
    unsigned int reg2880;
    char pad2884[0x2934 - 0x2884];
    unsigned int reg2934;
    char pad2938[0x2abc - 0x2938];
    unsigned char stateFlags;
    unsigned char flags1;
    unsigned char flags2;
    unsigned char tiled;
    char pad2ac0[0x3218 - 0x2ac0];
    Viewport_82646858 viewport;
    Rect_82646858 scissor;
    char pad3244[8];
    unsigned int x324c;
    unsigned int x3250;
    char pad3254[0xc];
    unsigned int mode;
    char pad3264[0x18];
    unsigned int count;
    Rect_82646858 rects[15];
    Point_82646858 offsets[15];
    unsigned int indices[15];
    unsigned int pitch, storagePitch, width, height, flags;
    char pad3438[8];
    __vector4 color;
    float depth;
    unsigned int stencil;
    char pad3458[0xa8];
    Buffer_82646858 cmd;
} Device_82646858;

extern unsigned int *fn_82645110(Device_82646858 *);
extern void fn_8264EFE0(Device_82646858 *);
extern unsigned int *fn_82643B08(Buffer_82646858 *);
extern void fn_82637398(Device_82646858 *, int);
extern void fn_82639EA8(Device_82646858 *, const void *);
extern void fn_82639DB0(Device_82646858 *, const Rect_82646858 *);
extern void fn_82645EA8(Device_82646858 *, unsigned int);
extern void fn_8263DF30(Device_82646858 *, int, Rect_82646858 *, const __vector4 *, float, unsigned int);
extern void fn_82637840(Device_82646858 *, float, float, float, float, float, float);
extern const unsigned int lbl_821CC030[];
extern const Rect_82646858 lbl_821CC048;

static __forceinline unsigned int *reserve(Buffer_82646858 *buf, int words)
{
    unsigned int *p = buf->cur;
    if (p + words > buf->end)
        p = fn_82643B08(buf);
    return p;
}

void fn_82646858(Device_82646858 *d, unsigned int param)
{
    unsigned int *q;
    unsigned __int64 dirty28;

    if (!(d->stateFlags & 0x20)) {
        d->mode = 1;
        fn_8264EFE0(d);
    } else {
        fn_82645110(d);
    }

    q = reserve(&d->cmd, 1);
    *q = 0x83000000;
    d->cmd.cur = q + 1;

    d->stateFlags |= 0x40;
    d->x3250 = (d->reg2934 >> 4) & 7;
    dirty28 = d->dirty28 | (1ULL << 37);
    if (d->tiled & 0x20) {
        if (d->storagePitch != (d->reg2880 & 0x3fff))
            dirty28 |= (1ULL << 57);
    }

    {
        unsigned char *f1 = &d->flags1;
        *f1 = (unsigned char)((*f1 & ~0x40) | ((~param & 1) << 6));
    }
    d->dirty10 |= 8;
    d->dirty28 = dirty28;
    d->x324c = (unsigned int)-1;
    fn_82637398(d, 1);

    if (!(d->flags & 1) && (d->tiled & 0x20)) {
        Viewport_82646858 saved;
        Rect_82646858 scissor, clear;
        unsigned int i, w = 0, h = 0;
        int clearFlags;

        for (i = 0; i < d->count; ++i) {
            unsigned int x = d->rects[i].right - d->offsets[i].x;
            unsigned int y = d->rects[i].bottom - d->offsets[i].y;
            w = w > x ? w : x;
            h = h > y ? h : y;
        }

        saved = d->viewport;
        scissor = d->scissor;
        fn_82639EA8(d, lbl_821CC030);
        fn_82639DB0(d, &lbl_821CC048);

        clear.left = 0;
        clear.top = 0;
        clear.right = d->width;
        clear.bottom = d->height;
        fn_82645EA8(d, 1);
        fn_8263DF30(d, 0x30, &clear, &d->color, d->depth, d->stencil);

        clearFlags = 0x0f;
        if (!(d->tiled & 0x10))
            clearFlags |= 0x30;
        clear.right = w;
        clear.bottom = h;
        clear.left = 0;
        clear.top = 0;
        fn_82645EA8(d, 2);
        fn_8263DF30(d, clearFlags, &clear, &d->color, d->depth, d->stencil);

        fn_82645EA8(d, 0);
        fn_82637840(d, saved.data[0], saved.data[1], saved.data[2], saved.data[3], saved.data[4],
                    saved.data[5]);
        fn_82639DB0(d, &scissor);
    }
}
