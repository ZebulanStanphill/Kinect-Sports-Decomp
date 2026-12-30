void *memcpy(void *dst, const void *src, unsigned int n);

typedef struct Rect_829EB7E8 {
    int x;
    int y;
    int w;
    int h;
} Rect_829EB7E8;

typedef struct ImageDesc_829EB7E8 {
    char pad00[0x10];
    int width;  /* 0x10 */
    int height; /* 0x14 */
    int depth;  /* 0x18 */
} ImageDesc_829EB7E8;

typedef struct Channel_829EB7E8 {
    int mode;      /* 0x00 */
    void *weights; /* 0x04 */
    char pad08[0x7c];
} Channel_829EB7E8;

typedef struct Scaler_829EB7E8 {
    int dstWidth;           /* 0x00 */
    int dstHeight;          /* 0x04 */
    Rect_829EB7E8 rect;     /* 0x08 */
    int srcWidth;           /* 0x18 */
    int srcHeight;          /* 0x1c */
    int depth;              /* 0x20 */
    int dirty;              /* 0x24 */
    Channel_829EB7E8 chanX; /* 0x28 */
    Channel_829EB7E8 chanY; /* 0xac */
} Scaler_829EB7E8;

extern char *lbl_832179FC;

extern int fn_82A2AE60(const Rect_829EB7E8 *rect);
extern unsigned char fn_829E9A20(Scaler_829EB7E8 *self, const void *weights, int depth,
                                 Channel_829EB7E8 *chan);
extern void fn_82A2AE90(Rect_829EB7E8 *out, const Rect_829EB7E8 *in);
extern int fn_828A0BB0(const Rect_829EB7E8 *a, const Rect_829EB7E8 *b);
extern void fn_829EAC30(Scaler_829EB7E8 *self);
extern void *fn_82A28568(void *heap, int flags, unsigned int size);
extern int fn_829EACE8(Scaler_829EB7E8 *self);
extern int fn_829EAE90(Scaler_829EB7E8 *self, Channel_829EB7E8 *chan, int a3, int dstDim, int rectCoord,
                       int srcDim, int step, int a8);

static __forceinline void *AllocWeights(unsigned int count)
{
    unsigned int size = count <= 0x3fffffff ? count * 4 : (unsigned int)-1;
    return fn_82A28568(*(void **)(lbl_832179FC + 0x8f4cc), 0, size);
}

int fn_829EB7E8(Scaler_829EB7E8 *self, const ImageDesc_829EB7E8 *src, const ImageDesc_829EB7E8 *dst,
                const Rect_829EB7E8 *rect, int modeX, int modeY, const void *weightsX, const void *weightsY)
{
    Rect_829EB7E8 srcRect;
    Rect_829EB7E8 normRect;
    Rect_829EB7E8 tmpRect;
    const Rect_829EB7E8 *pRect;
    int hr;

    if (src->depth != dst->depth || src->depth == 0 || src->width == 0 || src->height == 0 ||
        dst->width == 0 || dst->height == 0 || (rect != 0 && fn_82A2AE60(rect) != 0)) {
        return (int)0x80070057;
    }

    if (modeX == 3) {
        if (weightsX == 0) {
            return (int)0x80070057;
        }
        if (fn_829E9A20(self, weightsX, src->depth, &self->chanX) != 0) {
            self->dirty = 1;
        }
    }

    if (modeY == 3) {
        if (weightsY == 0) {
            return (int)0x80070057;
        }
        if (fn_829E9A20(self, weightsY, src->depth, &self->chanY) != 0) {
            self->dirty = 1;
        }
    }

    if (rect != 0) {
        srcRect = *rect;
        pRect = &srcRect;
    } else {
        srcRect.x = 0;
        srcRect.y = 0;
        srcRect.w = dst->width;
        srcRect.h = dst->height;
        tmpRect = srcRect;
        pRect = &tmpRect;
    }

    fn_82A2AE90(&normRect, pRect);

    if (self->dirty == 0 && src->depth == self->depth && src->width == self->srcWidth &&
        src->height == self->srcHeight && dst->width == self->dstWidth && dst->height == self->dstHeight &&
        fn_828A0BB0(&normRect, &self->rect) != 0 && modeX == self->chanX.mode && modeY == self->chanY.mode) {
        return 0;
    }

    fn_829EAC30(self);

    self->srcWidth = src->width;
    self->dstWidth = dst->width;
    self->depth = src->depth;
    self->srcHeight = src->height;
    self->dstHeight = dst->height;
    self->rect = normRect;
    self->chanX.mode = modeX;
    self->chanY.mode = modeY;

    if (modeX == 3) {
        self->chanX.weights = AllocWeights((unsigned int)self->depth);
        if (self->chanX.weights == 0) {
            hr = (int)0x8007000e;
            goto cleanup;
        }
        memcpy(self->chanX.weights, weightsX, (unsigned int)self->depth * 4);
    }

    if (modeY == 3) {
        self->chanY.weights = AllocWeights((unsigned int)self->depth);
        if (self->chanY.weights == 0) {
            hr = (int)0x8007000e;
            goto cleanup;
        }
        memcpy(self->chanY.weights, weightsY, (unsigned int)self->depth * 4);
    }

    self->dirty = 0;
    hr = fn_829EACE8(self);
    if (hr >= 0) {
        hr = fn_829EAE90(self, &self->chanX, 0, self->dstWidth, self->rect.x, self->srcWidth, self->depth, 0);
        if (hr >= 0) {
            hr = fn_829EAE90(self, &self->chanY, 0, self->dstHeight, self->rect.y, self->srcHeight, 1, 0);
        }
    }
    if (hr != 0) {
    cleanup:
        fn_829EAC30(self);
    }
    return hr;
}
