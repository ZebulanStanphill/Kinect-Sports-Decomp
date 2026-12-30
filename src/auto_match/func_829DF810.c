typedef struct Image_829DF810 {
    int pad0;
    int w;
    int h;
} Image_829DF810;

typedef struct Buffer_829DF810 {
    void *ptr;
    int pad4;
} Buffer_829DF810;

typedef struct ImgWrap_829DF810 {
    Image_829DF810 *img;
    void *buf;
    int mode;
} ImgWrap_829DF810;

typedef struct Ctx_829DF810 {
    ImgWrap_829DF810 *wrap;
    void *p4;
    int p5;
    int p6;
    float f10;
    int pad14;
    float f18;
} Ctx_829DF810;

typedef struct Input_829DF810 {
    char pad0[0x14];
    unsigned short val14;
} Input_829DF810;

extern Buffer_829DF810 *fn_829D47B0(Buffer_829DF810 *buf, unsigned int size);
extern void *memset(void *dst, int val, unsigned int size);
extern unsigned char fn_829DF4B0(Ctx_829DF810 *ctx, Input_829DF810 *in, int *rect);
extern void fn_829D3900(int mode, void *p4, int rx, int ry, unsigned short v14, int *ox, int *oy);
extern int fn_829DE440(Image_829DF810 *img, void *pixels, int *rect, void *out, void *buf, int w);
extern void fn_82A28E60(void *heap, int flags, void *ptr);
extern char *lbl_832179FC;
extern const float kOneHalf_829DF810;
extern const float kZero_829DF810;

#define MAX_829DF810(a, b) ((a) > (b) ? (a) : (b))
#define MIN_829DF810(a, b) ((a) < (b) ? (a) : (b))

unsigned char fn_829DF810(Input_829DF810 *in, Image_829DF810 *img, void *pixels, void *p4, int p5, int p6,
                          int *outRect, void *out)
{
    Buffer_829DF810 buf;
    ImgWrap_829DF810 wrap;
    int coords[4];
    int rect[4];
    Ctx_829DF810 ctx;
    unsigned char ok;

    fn_829D47B0(&buf, 0x4b000);
    memset(buf.ptr, 0, 0x4b000);

    wrap.img = img;
    wrap.buf = buf.ptr;
    wrap.mode = 2;

    ctx.wrap = &wrap;
    ctx.p4 = p4;
    ctx.p5 = p5;
    ctx.p6 = p6;
    ctx.f10 = kOneHalf_829DF810;
    ctx.f18 = kZero_829DF810;

    if (!fn_829DF4B0(&ctx, in, rect)) {
        if (buf.ptr != 0) {
            fn_82A28E60(*(void **)(lbl_832179FC + 0x8f4cc), 0, buf.ptr);
        }
        return 0;
    }

    fn_829D3900(2, p4, rect[0], rect[1], in->val14, &coords[0], &coords[1]);
    fn_829D3900(2, p4, rect[2], rect[3], in->val14, &coords[2], &coords[3]);

    outRect[0] = MIN_829DF810(MAX_829DF810(0, coords[0]), img->w);
    outRect[1] = MIN_829DF810(MAX_829DF810(0, coords[1]), img->h);
    outRect[2] = MIN_829DF810(MAX_829DF810(coords[0], coords[2]), img->w);
    outRect[3] = MIN_829DF810(MAX_829DF810(coords[1], coords[3]), img->h);

    ok = fn_829DE440(img, pixels, outRect, out, buf.ptr, img->w) >= 0;
    if (buf.ptr != 0) {
        fn_82A28E60(*(void **)(lbl_832179FC + 0x8f4cc), 0, buf.ptr);
    }
    return ok;
}
