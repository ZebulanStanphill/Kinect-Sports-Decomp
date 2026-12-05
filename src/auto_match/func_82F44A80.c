typedef struct Rect_82F44A80 {
    int left;   /* 0x00 */
    int top;    /* 0x04 */
    int right;  /* 0x08 */
    int bottom; /* 0x0c */
} Rect_82F44A80;

typedef struct Image_82F44A80 {
    unsigned short *pixels; /* 0x00: 64-byte aligned into raw */
    Rect_82F44A80 rect;     /* 0x04 */
    void *raw;              /* 0x14 */
} Image_82F44A80;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_82EDFFC0(Rect_82F44A80 *dst, void *src);

static __forceinline int IsRectEmpty(Rect_82F44A80 *r)
{
    return r->left >= r->right || r->top >= r->bottom;
}

int fn_82F44A80(Image_82F44A80 *image, void *src)
{
    Rect_82F44A80 *rect = &image->rect;
    unsigned int count;
    unsigned int size;
    unsigned char *p;

    fn_82EDFFC0(rect, src);
    if (image->pixels != 0) {
        fn_8265C990(image->pixels, 0x248c8000);
        image->pixels = 0;
    }
    if (IsRectEmpty(rect)) {
        return 0;
    }
    count = (rect->bottom - rect->top) * (rect->right - rect->left) + 0x40;
    size = count * 2;
    if (count > 0x7fffffff) {
        size = 0xffffffff;
    }
    p = (unsigned char *)fn_8265C940(size, 0x248c8000);
    image->raw = p;
    if (p == 0) {
        return -3;
    }
    p = (unsigned char *)(((unsigned int)p + 0x3f) & ~0x3f);
    image->pixels = (unsigned short *)p;
    return p == 0 ? -3 : 0;
}
