extern int abs(int);

typedef struct Desc_82CA2900 {
    int pad0;
    unsigned int w;
    int h;
    unsigned short pad_c;
    unsigned short fmt;
    unsigned int type;
} Desc_82CA2900;

typedef struct Res_82CA2900 {
    char pad[0x38f8];
    int f38f8;
    char pad2[0x390c - 0x38fc];
    int f390c;
    int f3910;
    int f3914;
    int f3918;
    int pad_391c;
    int f3920;
    int f3924;
    int f3928;
} Res_82CA2900;

extern Desc_82CA2900 *fn_82C53960(int, int);
extern void fn_82C53970(void *);
extern Res_82CA2900 *fn_82CA2878(int *, Desc_82CA2900 *, Desc_82CA2900 *, int);
extern void fn_82CD31A8(Res_82CA2900 *, int, int, int, int);
extern void *memcpy(void *, const void *, unsigned int);

Res_82CA2900 *fn_82CA2900(int *error, Desc_82CA2900 *source, Desc_82CA2900 *destination, int srcX, int srcY,
                          int dstX, int dstY, int width, int height, int s5c, int s64, int s6c, int s74)
{
    int srcExtra, dstExtra;
    Desc_82CA2900 *srcCopy;
    Desc_82CA2900 *dstCopy;
    Res_82CA2900 *r;

    srcExtra = 0;
    if (srcX < 0 || srcY < 0 || width < 0 || height < 0 || dstX < 0 || dstY < 0 ||
        (unsigned int)(srcX + width) > source->w ||
        (unsigned int)(srcY + height) > (unsigned int)abs(source->h) ||
        (unsigned int)(dstX + width) > destination->w ||
        (unsigned int)(dstY + height) > (unsigned int)abs(destination->h)) {
        *error = 1;
        return 0;
    }
    if (source->type == 0 && source->fmt == 8) {
        srcExtra = 0x400;
    } else if (source->type == 3) {
        srcExtra = 0xc;
    }
    srcCopy = fn_82C53960(srcExtra + 0x28, 0);
    if (srcCopy == 0) {
        *error = 2;
        return 0;
    }
    memcpy(srcCopy, source, srcExtra + 0x28);
    if (destination->type == 0 && destination->fmt == 8) {
        dstExtra = 0x400;
    } else {
        dstExtra = destination->type == 3 ? 0xc : 0;
    }
    dstCopy = fn_82C53960(dstExtra + 0x28, 0);
    if (dstCopy == 0) {
        *error = 2;
        fn_82C53970(srcCopy);
        return 0;
    }
    memcpy(dstCopy, destination, dstExtra + 0x28);
    srcCopy->w = width;
    dstCopy->w = width;
    srcCopy->h = source->h > 0 ? height : -height;
    dstCopy->h = destination->h > 0 ? height : -height;
    r = fn_82CA2878(error, srcCopy, dstCopy, s5c);
    fn_82C53970(srcCopy);
    fn_82C53970(dstCopy);
    if (*error == 0) {
        r->f390c = srcX;
        r->f38f8 = 1;
        r->f3910 = srcY;
        r->f3914 = dstX;
        r->f3918 = dstY;
        r->f3920 = s64;
        r->f3924 = s6c;
        r->f3928 = s74;
        if (s64 == 0 || s6c == 0 || s74 == 0) {
            fn_82CD31A8(r, source->w, source->h, destination->w, destination->h);
        } else {
            fn_82CD31A8(r, s64, source->h, destination->w, destination->h);
        }
        return r;
    }
    if (r != 0) {
        fn_82C53970(r);
    }
    return 0;
}
