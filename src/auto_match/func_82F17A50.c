typedef struct Image_82F17A50 {
    int pad0;
    int width;  /* 0x04 */
    int height; /* 0x08 */
    short padc;
    unsigned short bits; /* 0x0e */
    unsigned int format; /* 0x10 */
} Image_82F17A50;

typedef struct Result_82F17A50 {
    void *buf0;
    void *buf1;
    char pad[0x3918 - 8];
    int e3918;
    char pad2[0x392c - 0x391c];
    int e392c;
    int e3930;
    int e3934;
    int e3938;
    int pad393c;
    int e3940;
    int e3944;
    int e3948;
} Result_82F17A50;

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern Result_82F17A50 *fn_82F17960(int *status, Image_82F17A50 *a, Image_82F17A50 *b, int c, int d);
extern void fn_82EDEBE8(Result_82F17A50 *r, int w0, int h0, int w1, int h1);

static __forceinline int iabs_82F17A50(int x)
{
    return x < 0 ? -x : x;
}

/* Failures leave through shared labels, as the original's code shows: the paths that release one block set
   it and jump to `release` (the pointer is copied before the tag at both), and the status is stored from
   one `err` variable (which is what ranks `status` below `x0` among the saved registers in fn_82F17A50; the
   two functions have the same structure). */
Result_82F17A50 *fn_82F17A50(int *status, Image_82F17A50 *src0, Image_82F17A50 *src1, int x0, int y0, int x1,
                             int y1, int w, int h, int c, int outW, int outH, int outD, int d)
{
    Image_82F17A50 *img0;
    Image_82F17A50 *img1;
    Result_82F17A50 *r;
    unsigned int extra0;
    unsigned int extra1;
    void *block;
    int err;

    if (x0 < 0 || y0 < 0 || w < 0 || h < 0 || x1 < 0 || y1 < 0 || x0 + w > src0->width ||
        y0 + h > iabs_82F17A50(src0->height) || x1 + w > src1->width ||
        y1 + h > iabs_82F17A50(src1->height)) {
        err = 1;
        goto fail;
    }
    /* The two palette sizes are written differently: the original branches for the first and selects for
       the second, and one shared form gives the same code for both. */
    extra0 = 0;
    if (src0->format == 0 && src0->bits == 8) {
        extra0 = 0x400;
    } else if (src0->format == 3) {
        extra0 = 0xc;
    }
    img0 = (Image_82F17A50 *)fn_8265C940(extra0 + 0x28, 0x248c8000);
    if (img0 == 0) {
        err = 2;
        goto fail;
    }
    memcpy(img0, src0, extra0 + 0x28);
    if (src1->format == 0 && src1->bits == 8) {
        extra1 = 0x400;
    } else {
        extra1 = src1->format == 3 ? 0xc : 0;
    }
    img1 = (Image_82F17A50 *)fn_8265C940(extra1 + 0x28, 0x248c8000);
    if (img1 == 0) {
        err = 2;
        block = img0;
        goto fail_release;
    }
    memcpy(img1, src1, extra1 + 0x28);
    img0->width = w;
    img1->width = w;
    img0->height = src0->height > 0 ? h : -h;
    img1->height = src1->height > 0 ? h : -h;
    r = fn_82F17960(status, img0, img1, c, d);
    fn_8265C990(img0, 0x248c8000);
    fn_8265C990(img1, 0x248c8000);
    if (*status == 0) {
        r->e392c = x0;
        r->e3918 = 1;
        r->e3930 = y0;
        r->e3934 = x1;
        r->e3938 = y1;
        r->e3940 = outW;
        r->e3944 = outH;
        r->e3948 = outD;
        if (outW == 0 || outH == 0 || outD == 0) {
            outW = src0->width;
        }
        fn_82EDEBE8(r, outW, src0->height, src1->width, src1->height);
        return r;
    }
    if (r == 0) {
        return 0;
    }
    if (r->buf0 != 0) {
        fn_8265C990(r->buf0, 0x248c8000);
        r->buf0 = 0;
    }
    if (r->buf1 != 0) {
        fn_8265C990(r->buf1, 0x248c8000);
        r->buf1 = 0;
    }
    block = r;
    goto release;
fail_release:
    *status = err;
release:
    fn_8265C990(block, 0x248c8000);
    return 0;
fail:
    *status = err;
    return 0;
}
