typedef struct Texture_826805A8 {
    int format;
    unsigned int width;
    unsigned int height;
    unsigned int depth;
    unsigned int offset;
    unsigned int size;
    unsigned int levels;
} Texture_826805A8;

static __forceinline unsigned int Max_826805A8(unsigned int a, unsigned int b)
{
    return (a > b) ? a : b;
}

extern unsigned int fn_82680500(int format, unsigned int width, unsigned int height);

unsigned int fn_826805A8(Texture_826805A8 *t, unsigned int level, unsigned int *width, unsigned int *height,
                         unsigned int *depth)
{
    unsigned int w;
    unsigned int h;
    unsigned int d;
    unsigned int offset;
    unsigned int i;

    if (level > t->levels)
        return 0;
    if (level == 0) {
        if (width != 0)
            *width = t->width;
        if (height != 0)
            *height = t->height;
        if (depth != 0)
            *depth = t->depth;
        return t->offset;
    }
    w = t->width;
    h = t->height;
    d = t->depth;
    offset = t->offset;
    for (i = 0; i < level; i++) {
        offset += fn_82680500(t->format, w, h);
        w = Max_826805A8(1, w >> 1);
        h = Max_826805A8(1, h >> 1);
        d >>= 1;
    }
    if (width != 0)
        *width = w;
    if (height != 0)
        *height = h;
    if (depth != 0)
        *depth = d;
    if (offset >= t->offset + t->size)
        return 0;
    return offset;
}
