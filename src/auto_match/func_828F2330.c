typedef struct {
    unsigned reserved[15];
    unsigned textureCaps;
    unsigned pad40[6];
    unsigned maxWidth, maxHeight;
    unsigned pad60[2];
    unsigned maxAspect;
    unsigned pad6c[49];
} Caps_828F2330;

extern void *memset(void *, int, unsigned);
extern int *fn_828F13C0(int);
extern int fn_828F1438(void *, unsigned, int, int *);
extern void fn_82648AD8(void *, Caps_828F2330 *);

#define DEFAULT_SIZE ((unsigned)-1)
#define IS_POWER_OF_TWO(x) ((((x) - 1) & (x)) == 0)

int fn_828F2330(void *device, unsigned *width, unsigned *height, unsigned *depth, unsigned *mips, int usage,
                int *format, int type)
{
    Caps_828F2330 caps;
    unsigned w, h, d, levels, mask;
    int chosen, base;
    memset(&caps, 0, sizeof(caps));
    if (!device)
        return 0x8876086c;
    if (usage == -1)
        usage = 0;
    chosen = fn_828F1438(device, usage, type, fn_828F13C0(format ? *format : -1));
    base = chosen & ~0x1c0;
    if (base == ~0x1c0)
        return 0x8876086a;
    w = width ? *width : DEFAULT_SIZE;
    h = height ? *height : DEFAULT_SIZE;
    d = depth ? *depth : DEFAULT_SIZE;
    levels = mips ? *mips : DEFAULT_SIZE;
    if (w == DEFAULT_SIZE && h == DEFAULT_SIZE) {
        w = h = 256;
    } else {
        if (w == DEFAULT_SIZE)
            w = h;
        else if (h == DEFAULT_SIZE)
            h = w;
        if (!w)
            w = 1;
        if (!h)
            h = 1;
    }
    if (type == 18)
        w = h = w > h ? w : h;
    if (d == DEFAULT_SIZE || !d)
        d = 1;
    fn_82648AD8(device, &caps);
    if (type == 17) {
        if (d > 1024)
            d = 1024;
        if (w > 2048)
            w = 2048;
        if (h > 2048)
            h = 2048;
    } else {
        if (w > caps.maxWidth)
            w = caps.maxWidth;
        if (h > caps.maxHeight)
            h = caps.maxHeight;
        if (type == 3) {
            if (caps.textureCaps & 32)
                caps.maxAspect = 1;
            if (caps.maxAspect) {
                if (w > caps.maxAspect * h)
                    w = caps.maxAspect * h;
                if (h > caps.maxAspect * w)
                    h = caps.maxAspect * w;
            }
        }
    }
    mask = 0;
    switch (type) {
    case 3:
        mask = 2;
        break;
    case 17:
        mask = 0x40000;
        break;
    case 18:
        mask = 0x20000;
        break;
    }
    if (levels == 1 && (caps.textureCaps & 0x100) && (base < 0x1a200012 || base > 0x1a200014))
        mask = 0;
    if (mask & caps.textureCaps) {
        unsigned size;
        size = w;
        for (w = 1; w < size; w <<= 1) {
        }
        size = h;
        for (h = 1; h < size; h <<= 1) {
        }
        size = d;
        for (d = 1; d < size; d <<= 1) {
        }
    }
    if (base >= 0x1a200012 && base <= 0x1a200014) {
        w = (w + 3) & ~3;
        h = (h + 3) & ~3;
    }
    mask = 0;
    switch (type) {
    case 3:
        mask = 0x4000;
        break;
    case 17:
        mask = 0x8000;
        break;
    case 18:
        mask = 0x10000;
        break;
    }
    if (!(mask & caps.textureCaps)) {
        levels = 1;
    } else if ((caps.textureCaps & 0x100) &&
               (!IS_POWER_OF_TWO(w) || !IS_POWER_OF_TWO(h) || !IS_POWER_OF_TWO(d))) {
        levels = 1;
    } else {
        unsigned x, y, z, max;
        {
            unsigned n = w;
            x = 0;
            while (n) {
                ++x;
                n >>= 1;
            }
        }
        {
            unsigned n = h;
            y = 0;
            while (n) {
                ++y;
                n >>= 1;
            }
        }
        {
            unsigned n = d;
            z = 0;
            while (n) {
                ++z;
                n >>= 1;
            }
        }
        max = x > y ? x : y;
        if (type == 17 && z > max)
            max = z;
        if (levels > max || !levels)
            levels = max;
    }
    if (width)
        *width = w;
    if (height)
        *height = h;
    if (depth)
        *depth = d;
    if (mips)
        *mips = levels;
    if (format)
        *format = chosen;
    return 0;
}
