typedef unsigned uint;

typedef struct Lock {
    uint flags;
    void *src, *surface, *texture, *device;
} Lock;

typedef struct Rect {
    int left, top, right, bottom;
} Rect;

typedef struct Image {
    void *bits;
    int format, pitch;
    int origin[3];
    uint width, height, front, depth;
    Rect rect;
    int z0, z1, levels, face, offset;
    uint key;
    void *palette;
} Image;

typedef struct Desc {
    int format;
    uint type, usage, pool, multi, quality, width, height;
} Desc;

typedef struct Locked {
    int pitch;
    void *bits;
} Locked;

extern int fn_82923C40(Lock *);
extern void fn_8263CA78(void *, Desc *);
extern void fn_8262FF48(void *, void **);
extern void *fn_8263C7F0(uint, uint, int, uint, int, int, int, int);
extern void *fn_8263C550(void *, uint);
extern void fn_82BA02A8(int);
extern int fn_82923B48(void *, void *);
extern void fn_8262FEC8(void *);
extern void fn_82647460(void *);
extern void fn_8263CB10(void *, Locked *, Rect *, uint);
extern void fn_8262FE50(void *);

static __forceinline int partial(const Rect *r, const Desc *desc)
{
    return r->left != 0 || r->right != desc->width || r->top != 0 || r->bottom != desc->height;
}

static __forceinline int check(void *p)
{
    return p ? 0 : 0x8007000e;
}

static __forceinline int create(void **tex, uint w, uint h, uint level, int format, int pool)
{
    *tex = fn_8263C7F0(w, h, 1, level + 1, 0, format, pool, 3);
    return *tex ? 0 : 0x8007000e;
}

int fn_82923DA0(Lock *lock, Image *img, void *surface, void *palette, const Rect *rect, uint key, uint flags)
{
    Desc desc;
    Rect area, aligned;
    Locked data;
    int subrect, discard, useRect, hr;
    uint mode;
    int staging;
    void *target;
    fn_82923C40(lock);
    fn_8263CA78(surface, &desc);
    if (rect) {
        area = *rect;
        if (area.left < 0 || area.right > desc.width || area.left > area.right || area.top < 0 ||
            area.bottom > desc.height || area.top > area.bottom)
            return 0x8876086c;
        subrect = partial(&area, &desc);
        discard = !(flags & 1) && !subrect;
    } else {
        area.left = 0;
        area.top = 0;
        area.right = desc.width;
        area.bottom = desc.height;
        subrect = 0;
        discard = !(flags & 1);
    }
    staging = flags & 0x10000;
    if (staging) {
        uint width = desc.width, height = desc.height;
        uint level = 0;
        int format = desc.format & ~0x1c0;
        if (format >= 0x1a200012 && format <= 0x1a200014) {
            while (((width | height) << level) & 3)
                ++level;
        }
        {
            fn_8262FF48(surface, &lock->device);
            hr = create(&lock->texture, width << level, height << level, level, desc.format,
                        desc.pool == 3 ? 3 : 2);
        }
        if (hr < 0)
            goto fail;
        lock->surface = fn_8263C550(lock->texture, level);
        hr = check(lock->surface);
        if (hr >= 0) {
            if (!discard) {
                fn_82BA02A8(1);
                hr = fn_82923B48(surface, lock->surface);
                fn_82BA02A8(0);
                if (hr < 0)
                    return 0x80004001;
            }
            target = lock->surface;
            goto ready;
        }
    fail:
        if (lock->surface) {
            fn_8262FEC8(lock->surface);
            lock->surface = 0;
        }
        if (lock->texture) {
            fn_8262FEC8(lock->texture);
            lock->texture = 0;
        }
        if (lock->device) {
            fn_82647460(lock->device);
            lock->device = 0;
        }
        return hr;
    } else
        target = surface;
ready:
    mode = (flags & 1) << 4;
    useRect = (desc.format & 0x100) != 0x100 ? subrect : 0;
    if (useRect) {
        switch (desc.format & ~0x1c0) {
        case 0x1a200012:
        case 0x1a200013:
        case 0x1a200014:
            aligned.left = area.left & ~3;
            aligned.top = area.top & ~3;
            aligned.right = (area.right + 3) & ~3;
            aligned.bottom = (area.bottom + 3) & ~3;
            if (aligned.right > desc.width)
                aligned.right = desc.width;
            if (aligned.bottom > desc.height)
                aligned.bottom = desc.height;
            if (!partial(&aligned, &desc)) {
                useRect = 0;
                break;
            }
            goto needsRect;
        case 0x1a20000b:
        case 0x1a20000c:
            aligned.left = area.left & ~1;
            aligned.top = area.top;
            aligned.right = (area.right + 1) & ~1;
            aligned.bottom = area.bottom;
            if (aligned.right > desc.width)
                aligned.right = desc.width;
            if (!partial(&aligned, &desc)) {
                useRect = 0;
                break;
            }
            goto needsRect;
        needsRect:
            useRect = 1;
            break;
        default:
            aligned = area;
        }
    }
    if (!staging) {
        fn_82BA02A8(1);
        fn_8263CB10(target, &data, useRect ? &aligned : 0, mode & ~16);
        fn_82BA02A8(0);
    } else
        fn_8263CB10(target, &data, useRect ? &aligned : 0, mode & ~16);
    if (useRect) {
        area.left -= aligned.left;
        area.top -= aligned.top;
        area.right -= aligned.left;
        area.bottom -= aligned.top;
    }
    img->bits = data.bits;
    img->format = desc.format;
    img->pitch = data.pitch;
    img->origin[0] = 0;
    img->origin[1] = 0;
    img->origin[2] = 0;
    img->width = desc.width;
    img->height = desc.height;
    img->front = 0;
    img->depth = 1;
    img->rect = area;
    img->z0 = 0;
    img->z1 = 1;
    img->levels = 1;
    img->face = 0;
    img->offset = 0;
    img->key = key;
    img->palette = palette;
    lock->src = surface;
    lock->flags = flags;
    fn_8262FE50(surface);
    return 0;
}
