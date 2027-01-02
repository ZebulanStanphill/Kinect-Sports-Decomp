extern "C" {
float __fsqrts(float);

#define ONE_OVER_180 (1.0f / 180.0f)
#define ONE_MINUS_SQRT_HALF 0.292894f
#define SQRT_HALF 0.707106f
#define SQRT_TWO 1.41421356f

extern const float lbl_821753A0;

typedef struct Allocator_82FE11F8 Allocator_82FE11F8;

typedef struct AllocatorVtbl_82FE11F8 {
    void *fn0;
    void *(*alloc)(Allocator_82FE11F8 *self, unsigned int size);
    void (*free)(Allocator_82FE11F8 *self, void *ptr);
} AllocatorVtbl_82FE11F8;

struct Allocator_82FE11F8 {
    AllocatorVtbl_82FE11F8 *vtbl;
};

typedef struct Buffer_82FE11F8 {
    float *data;           /* +0x0 */
    unsigned int mask;     /* +0x4 */
    unsigned int pad8;     /* +0x8 */
    unsigned short stride; /* +0xc */
    unsigned short frames; /* +0xe */
} Buffer_82FE11F8;

typedef struct Filter4_82FE11F8 {
    unsigned char data[0x10];
} Filter4_82FE11F8;

typedef struct Filter2_82FE11F8 {
    unsigned char data[0x0c];
} Filter2_82FE11F8;

typedef struct Delay_82FE11F8 {
    unsigned int len;
    unsigned char pad[0x08];
} Delay_82FE11F8;

typedef struct ErFilter_82FE11F8 {
    unsigned char pad[0x24];
    int type; /* +0x24 */
} ErFilter_82FE11F8;

typedef struct FdnUnit_82FE11F8 {
    unsigned char pad[0x60];
    Delay_82FE11F8 delay; /* +0x60 */
} FdnUnit_82FE11F8;

typedef struct Params_82FE11F8 {
    float spread;
    unsigned char pad04[0x30];
    float lfeGain;
    float dry;
    float erWet;
    float wet;
} Params_82FE11F8;

typedef struct Reverb_82FE11F8 {
    unsigned int pad0;            /* +0x00 */
    Filter4_82FE11F8 filters4[4]; /* +0x04 */
    Filter2_82FE11F8 filters2[2]; /* +0x44 */
    unsigned char pad5c[0x30];    /* +0x5c */
    Delay_82FE11F8 preDelay;      /* +0x8c */
    Delay_82FE11F8 erDelay;       /* +0x98 */
    unsigned char pada4[0x1c];    /* +0xa4 */
    float scale;                  /* +0xc0 */
    unsigned int fdnCount;        /* +0xc4 */
    unsigned char padc8[0x04];    /* +0xc8 */
    unsigned char erFilterCount;  /* +0xcc */
    unsigned char padcd[0x03];    /* +0xcd */
    unsigned char hasER;          /* +0xd0 */
    unsigned char padd1[0x03];    /* +0xd1 */
    FdnUnit_82FE11F8 *fdnUnits;   /* +0xd4 */
    ErFilter_82FE11F8 *erFilters; /* +0xd8 */
    void *erUnit;                 /* +0xdc */
    unsigned char pade0[0x10];    /* +0xe0 */
    Params_82FE11F8 cur;
    unsigned char pad134[0x3c];    /* +0x134 */
    unsigned char enableErFilters; /* +0x170 */
    unsigned char pad171[0x2f];    /* +0x171 */
    Allocator_82FE11F8 *allocator; /* +0x1a0 */
    unsigned char pad1a4[0x0c];    /* +0x1a4 */
    Params_82FE11F8 prev;
} Reverb_82FE11F8;

extern void *XMemSet(void *dst, int val, unsigned int size);
extern void *fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_82FE09B8(Reverb_82FE11F8 *self, Buffer_82FE11F8 *buf, float *out, unsigned int frames,
                        unsigned int offset);
extern void fn_82FE0A58(Reverb_82FE11F8 *self, float *buf, unsigned int frames);
extern void fn_82FE3FB8(ErFilter_82FE11F8 *filter, float *buf, unsigned int frames);
extern void fn_82FE4280(Delay_82FE11F8 *delay, float *buf, unsigned int frames);
extern void fn_82FE4340(Delay_82FE11F8 *delay, float *in, float *out, unsigned int frames);
extern void fn_82FE4728(void *erUnit, float *in, float *outL, float *outR, unsigned int frames);
extern void fn_82FE4F50(FdnUnit_82FE11F8 *unit, float *in, float *out, unsigned int frames);
extern void fn_82FE5618(Filter4_82FE11F8 *filter, float *buf, unsigned int frames);
extern void fn_82FE59B8(Filter2_82FE11F8 *filter, float *buf, unsigned int frames);
extern void fn_82FE5AE0(float *buf, float gain, unsigned int frames);
extern void fn_82FE5BA8(float *dst, float *in0, float *in1, float dry0, float dry1, float w0_prev,
                        float w0_cur, float w1_prev, float w1_cur, unsigned int frames);

int fn_82FE11F8(Reverb_82FE11F8 *self, Buffer_82FE11F8 *buf)
{
    unsigned int numBufs = 4 + self->hasER;
    float *scratch = (float *)self->allocator->vtbl->alloc(self->allocator, numBufs * 1024);
    float *tmp1;
    float *outBufs[2];
    float *erL;
    float *erR;
    float prevCos;
    float prevSin;
    float curCos;
    float curSin;
    float tmp;
    unsigned int remaining;
    unsigned int offset;

    if (scratch == 0) {
        return 52;
    }

    tmp1 = scratch + 256;
    outBufs[0] = scratch + 512;
    outBufs[1] = scratch + 768;
    erL = 0;
    erR = 0;
    if (self->hasER != 0) {
        erL = scratch + 1024;
        erR = scratch + 1280;
    }

    prevCos = (self->prev.spread * ONE_OVER_180) * lbl_821753A0 + SQRT_HALF;
    tmp = 1.0f - prevCos * prevCos;
    prevSin = (tmp > 0.0f) ? __fsqrts(tmp) : 0.0f;

    curCos = (self->cur.spread * ONE_OVER_180) * lbl_821753A0 + SQRT_HALF;
    tmp = 1.0f - curCos * curCos;
    curSin = (tmp > 0.0f) ? __fsqrts(tmp) : 0.0f;

    remaining = buf->frames;
    offset = 0;
    while (remaining != 0) {
        unsigned int chunk = remaining < 256 ? remaining : 256;
        unsigned int i;
        unsigned int chMask;
        unsigned int chIdx;

        fn_82FE09B8(self, buf, scratch, chunk, offset);

        if (self->erDelay.len > 0) {
            fn_82FE4340(&self->erDelay, scratch, tmp1, chunk);
        } else {
            fn_82A1DDC0(tmp1, scratch, chunk * 4);
        }

        if (self->preDelay.len > 0) {
            fn_82FE4280(&self->preDelay, scratch, chunk);
        }

        if (self->hasER != 0) {
            fn_82FE4728(self->erUnit, scratch, erL, erR, chunk);
            if (self->enableErFilters != 0) {
                unsigned char k;
                for (k = 0; k < self->erFilterCount; k++) {
                    if (self->erFilters[k].type == 1) {
                        fn_82FE3FB8(&self->erFilters[k], erL, chunk);
                        fn_82FE3FB8(&self->erFilters[k] + 1, erR, chunk);
                        k++;
                    }
                }
            }
        }

        for (i = 0; i < 4; i++) {
            fn_82FE5618(&self->filters4[i], tmp1, chunk);
        }

        fn_82FE0A58(self, tmp1, chunk);
        XMemSet(outBufs[0], 0, 2048);

        for (i = 0; i < self->fdnCount; i++) {
            fn_82FE4280(&self->fdnUnits[i].delay, tmp1, chunk);
            fn_82FE4F50(&self->fdnUnits[i], tmp1, outBufs[i & 1], chunk);
        }

        {
            float g = self->scale * SQRT_TWO;
            for (i = 0; i < 2; i++) {
                fn_82FE5AE0(outBufs[i], g, chunk);
            }
        }

        for (i = 0; i < 2; i++) {
            fn_82FE59B8(&self->filters2[i], outBufs[i], chunk);
        }

        chMask = buf->mask;
        chIdx = 0;

        if (chMask & 1) {
            float *dst = buf->data + offset;
            fn_82FE5BA8(dst, outBufs[0], outBufs[1], self->prev.dry, self->cur.dry, self->prev.wet * prevCos,
                        self->cur.wet * curCos, self->prev.wet * prevSin, self->cur.wet * curSin, chunk);
            if (self->hasER != 0) {
                fn_82FE5BA8(dst, erL, erR, 1.0f, 1.0f, self->prev.erWet * prevCos, self->cur.erWet * curCos,
                            self->prev.erWet * prevSin, self->cur.erWet * curSin, chunk);
            }
            chIdx = 1;
        }

        if (chMask & 2) {
            float *dst = buf->data + buf->stride * chIdx + offset;
            fn_82FE5BA8(dst, outBufs[0], outBufs[1], self->prev.dry, self->cur.dry, self->prev.wet * prevSin,
                        self->cur.wet * curSin, self->prev.wet * prevCos, self->cur.wet * curCos, chunk);
            if (self->hasER != 0) {
                fn_82FE5BA8(dst, erL, erR, 1.0f, 1.0f, self->prev.erWet * prevSin, self->cur.erWet * curSin,
                            self->prev.erWet * prevCos, self->cur.erWet * curCos, chunk);
            }
            chIdx++;
        }

        if (chMask & 4) {
            float *dst = buf->data + buf->stride * chIdx + offset;
            float wCur = self->cur.wet * SQRT_HALF;
            float wPrev = self->prev.wet * SQRT_HALF;
            fn_82FE5BA8(dst, outBufs[0], outBufs[1], self->prev.dry, self->cur.dry, wPrev, wCur, wPrev, wCur,
                        chunk);
            if (self->hasER != 0) {
                float eCur = self->cur.erWet * SQRT_HALF;
                float ePrev = self->prev.erWet * SQRT_HALF;
                fn_82FE5BA8(dst, erL, erR, 1.0f, 1.0f, ePrev, eCur, ePrev, eCur, chunk);
            }
            chIdx++;
        }

        if (chMask & 8) {
            float *dst = buf->data + buf->stride * chIdx + offset;
            float curW = self->cur.wet;
            float prevW = self->prev.wet;
            float wCur = self->cur.lfeGain * curW * SQRT_HALF;
            float wPrev = prevW * self->prev.lfeGain * SQRT_HALF;
            fn_82FE5BA8(dst, outBufs[0], outBufs[1], self->prev.dry, self->cur.dry, wPrev, wCur, wPrev, wCur,
                        chunk);
        }

        self->prev.dry = self->cur.dry;
        self->prev.erWet = self->cur.erWet;
        self->prev.wet = self->cur.wet;
        self->prev.lfeGain = self->cur.lfeGain;
        prevCos = curCos;
        prevSin = curSin;
        remaining -= chunk;
        offset += chunk;
    }

    self->allocator->vtbl->free(self->allocator, scratch);
    return 1;
}
}
