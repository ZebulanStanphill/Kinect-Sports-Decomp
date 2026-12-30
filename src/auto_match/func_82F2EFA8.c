typedef struct BmpInfo_82F2EFA8 {
    unsigned int biSize;
    int biWidth;
    int biHeight;
    unsigned short biPlanes;
    unsigned short biBitCount;
    int biCompression;
    unsigned int biSizeImage;
} BmpInfo_82F2EFA8;

typedef struct Scaler_82F2EFA8 Scaler_82F2EFA8;
typedef void (*ScaleFn_82F2EFA8)(Scaler_82F2EFA8 *self, int start, int end);

struct Scaler_82F2EFA8 {
    char pad0[0x44];
    int doH;
    int doV;
    ScaleFn_82F2EFA8 hFn;
    ScaleFn_82F2EFA8 vFn;
    unsigned int numThreads;
    int srcW;
    int srcH;
    int dstW;
    int dstH;
    int pad68;
    int uvShift;
    int pad70;
    const BmpInfo_82F2EFA8 *bmi;
    void *src;
    void *dst;
    void *tmpBuf;
    void *curBuf;
    int f88;
};

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82F2CD38(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2CF10(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2D130(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2D370(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2D5A0(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2D778(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2DAA0(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2E0E8(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2E2D0(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2E488(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2E6D0(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2E900(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2EC80(Scaler_82F2EFA8 *, int, int);
extern void fn_82F2EDA8(Scaler_82F2EFA8 *, int, int);

int fn_82F2EFA8(Scaler_82F2EFA8 *self, const BmpInfo_82F2EFA8 *bmi, void *src, void *dst, int dstW, int dstH)
{
    int comp;

    self->bmi = bmi;
    self->src = src;
    self->dst = dst;

    if (dstH < 0) {
        dstH = -dstH;
    }

    if (dstW < 0 || bmi == 0 || src == 0 || dst == 0 || dstW == 0 || dstH == 0 || self->tmpBuf == 0 ||
        self->dstW != dstW || self->dstH != dstH || bmi->biWidth != self->srcW ||
        bmi->biHeight != self->srcH) {
        return 0;
    }

    self->curBuf = self->tmpBuf;
    comp = bmi->biCompression;

    if (comp != 0) {
        if (comp == 0x32595559) {
            self->hFn = fn_82F2CD38;
            self->vFn = fn_82F2D370;
        } else if (comp == 0x59565955) {
            self->hFn = fn_82F2D5A0;
            self->vFn = fn_82F2D370;
        } else if ((unsigned int)comp == 0x56323136U) {
            self->hFn = fn_82F2CF10;
            self->vFn = fn_82F2D130;
        } else if (comp == 3) {
            if (bmi->biBitCount == 0x10) {
                self->hFn = fn_82F2E6D0;
                self->vFn = fn_82F2E900;
            } else if (bmi->biBitCount == 0x20) {
                self->hFn = fn_82F2E0E8;
                self->vFn = fn_82F2E488;
            }
        } else if ((unsigned int)comp == 0x41595556U) {
            self->hFn = fn_82F2E0E8;
            self->vFn = fn_82F2E488;
        } else {
            self->uvShift = 1;
            if ((unsigned int)comp == 0x50343232U) {
                self->uvShift = 2;
            }
            self->hFn = fn_82F2D778;
            self->vFn = fn_82F2DAA0;
        }
    } else {
        if (bmi->biBitCount == 0x18) {
            self->hFn = fn_82F2E2D0;
            self->vFn = fn_82F2E488;
        } else if (bmi->biBitCount == 0x20) {
            self->hFn = fn_82F2E0E8;
            self->vFn = fn_82F2E488;
        } else if (bmi->biBitCount == 0x10) {
            self->hFn = fn_82F2E6D0;
            self->vFn = fn_82F2E900;
        } else if (bmi->biBitCount == 8) {
            self->hFn = fn_82F2EC80;
            self->vFn = fn_82F2EDA8;
        }
    }

    self->srcH = bmi->biHeight;
    self->srcW = bmi->biWidth;
    self->doH = 1;
    self->doV = 1;

    if (self->dstW == self->srcW && self->dstH == self->srcH) {
        memcpy(dst, src, bmi->biSizeImage);
        return 1;
    }

    if (self->f88 == 0 && self->dstH == self->srcH &&
        ((comp == 0 && (bmi->biBitCount >= 0x18 || bmi->biBitCount == 8)) || comp == 0x39555659 ||
         comp == 0x32315659 || comp == 0x56555949 || comp == 0x30323449)) {
        self->curBuf = dst;
        self->doV = 0;
    }

    if (self->dstW == self->srcW &&
        ((comp == 0 && (bmi->biBitCount >= 0x18 || bmi->biBitCount == 8)) || comp == 0x39555659 ||
         comp == 0x32315659 || comp == 0x56555949 || comp == 0x30323449)) {
        if (self->numThreads > 1) {
            self->doH = 0;
        }
        self->curBuf = src;
        self->doH = 0;
    } else if (self->numThreads == 1 && self->f88 == 0) {
        self->hFn(self, 0, self->srcH);
    }

    if (self->doV != 0) {
        if (self->numThreads == 1) {
            self->vFn(self, 0, self->dstH);
            return 1;
        }
    } else if (self->numThreads > 1) {
        self->doV = 0;
    }

    return 1;
}
