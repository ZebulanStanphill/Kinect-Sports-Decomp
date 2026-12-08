typedef void (*PlaneCopy)(unsigned char *dst, unsigned char *src, unsigned int width, unsigned int pitch);
typedef void (*BlockFilter)(void *decoder, unsigned char *block, unsigned int column, unsigned int row,
                            unsigned int quant, unsigned int pitch);
typedef void (*Deblock)(unsigned char *luma, unsigned char *chromaU, unsigned char *chromaV,
                        unsigned int quant, unsigned int lumaPitch, unsigned int uPitch,
                        unsigned int vPitch);

extern Deblock lbl_8329F140;
extern PlaneCopy lbl_8329F150;
extern PlaneCopy lbl_8329F154;
extern BlockFilter lbl_8329F158;
extern BlockFilter lbl_8329F15C;

typedef struct FilterJob {
    int pending;              /* 0x00 */
    void *source;             /* 0x04 */
    unsigned int lumaPitch;   /* 0x08 */
    unsigned int chromaPitch; /* 0x0c */
    int lumaOffset;           /* 0x10 */
    int chromaOffset;         /* 0x14 */
    unsigned int columns;     /* 0x18 */
    unsigned int rows;        /* 0x1c */
    int mode;                 /* 0x20 */
    unsigned int quant;       /* 0x24 */
    int lumaRowStep;          /* 0x28 */
    int chromaRowStep;        /* 0x2c */
    int deblock;              /* 0x30 */
    unsigned int rowStart;    /* 0x34 */
    unsigned int rowEnd;      /* 0x38 */
    char pad3C[8];
} FilterJob;

typedef struct FilterQueue {
    char pad00[0x30];
    FilterJob jobs[8]; /* 0x30 */
    int count;         /* 0x250 */
    char pad254[0x268 - 0x254];
    int frameType; /* 0x268 */
} FilterQueue;

typedef struct Frame {
    char pad00[0x268];
    int frameType; /* 0x268 */
} Frame;

typedef struct Decoder {
    char pad00[0x88];
    unsigned int columns; /* 0x88 */
    unsigned int rows;    /* 0x8c */
    char pad90[0xC8 - 0x90];
    int mode;                 /* 0xc8 */
    unsigned int lumaPitch;   /* 0xcc */
    unsigned int chromaPitch; /* 0xd0 */
    char padD4[8];
    int lumaOffset;    /* 0xdc */
    int chromaOffset;  /* 0xe0 */
    int lumaRowStep;   /* 0xe4 */
    int chromaRowStep; /* 0xe8 */
    char padEC[0xF8 - 0xEC];
    unsigned int quant; /* 0xf8 */
    char padFC[0xEA0 - 0xFC];
    Frame *source; /* 0xea0 */
    char padEA4[0xEB0 - 0xEA4];
    FilterQueue *queue; /* 0xeb0 */
    char padEB4[0xEC0 - 0xEB4];
    unsigned char *curY; /* 0xec0 */
    unsigned char *curU; /* 0xec4 */
    unsigned char *curV; /* 0xec8 */
    char padECC[0xEF8 - 0xECC];
    unsigned char *outY; /* 0xef8 */
    unsigned char *outU; /* 0xefc */
    unsigned char *outV; /* 0xf00 */
    char padF04[0x3CD8 - 0xF04];
    int deblock; /* 0x3cd8 */
    char pad3CDC[0x3E5C - 0x3CDC];
    int threaded; /* 0x3e5c */
    char pad3E60[0x4FC0 - 0x3E60];
    int flushing; /* 0x4fc0 */
} Decoder;

void fn_82C74D98(Decoder *d, unsigned int rowStart, unsigned int rowEnd, int inPlace)
{
    Decoder *self = d;
    unsigned char *srcY = self->curY + self->lumaOffset;
    unsigned char *srcU = self->curU + self->chromaOffset;
    unsigned char *srcV = self->curV + self->chromaOffset;
    unsigned char *dstY;
    unsigned char *dstU;
    unsigned char *dstV;
    int lumaRowStep;
    int chromaRowStep;
    unsigned int lumaPitch;
    unsigned int chromaPitch;
    unsigned int columns;
    unsigned int row;
    unsigned int column;

    if (self->threaded != 0 && self->flushing == 0) {
        FilterQueue *queue = self->queue;
        FilterJob *job = &queue->jobs[queue->count++];
        job->pending = 1;
        job->source = self->source;
        job->mode = self->mode;
        job->lumaPitch = self->lumaPitch;
        job->chromaPitch = self->chromaPitch;
        job->lumaOffset = self->lumaOffset;
        job->chromaOffset = self->chromaOffset;
        job->columns = self->columns;
        job->rows = self->rows;
        job->quant = self->quant;
        job->lumaRowStep = self->lumaRowStep;
        job->chromaRowStep = self->chromaRowStep;
        job->deblock = self->deblock;
        job->rowStart = rowStart;
        job->rowEnd = rowEnd;
        return;
    }

    self->queue->frameType = self->source->frameType;
    dstY = self->lumaOffset + self->outY;
    dstV = self->outV + self->chromaOffset;
    lumaRowStep = self->lumaRowStep;
    dstU = d->chromaOffset + self->outU;
    lumaPitch = self->lumaPitch;
    columns = self->columns;
    chromaPitch = self->chromaPitch;
    chromaRowStep = self->chromaRowStep;

    for (row = rowStart; row < rowEnd; row++) {
        unsigned char *src = srcY;
        unsigned char *dst = inPlace ? srcY : dstY;
        for (column = 0; column < columns; column++) {
            if (inPlace == 0) {
                lbl_8329F150(dst, src, self->lumaPitch, lumaPitch);
            }
            lbl_8329F15C(self, dst, column, row, d->quant, lumaPitch);
            dst += 16;
            src += 16;
        }
        srcY += self->lumaRowStep;
        dstY += lumaRowStep;
    }

    for (row = rowStart; row < rowEnd; row++) {
        unsigned char *src = srcU;
        unsigned char *dst = inPlace ? srcU : dstU;
        for (column = 0; column < columns; column++) {
            if (inPlace == 0) {
                lbl_8329F154(dst, src, self->chromaPitch, chromaPitch);
            }
            lbl_8329F158(self, dst, column, row, self->quant, chromaPitch);
            dst += 8;
            src += 8;
        }
        srcU += self->chromaRowStep;
        dstU = chromaRowStep + dstU;
    }

    for (row = rowStart; row < rowEnd; row++) {
        unsigned char *src = srcV;
        unsigned char *dst = inPlace ? srcV : dstV;
        for (column = 0; column < columns; column++) {
            if (inPlace == 0) {
                lbl_8329F154(dst, src, self->chromaPitch, chromaPitch);
            }
            lbl_8329F158(self, dst, column, row, self->quant, chromaPitch);
            dst += 8;
            src += 8;
        }
        srcV += self->chromaRowStep;
        dstV = chromaRowStep + dstV;
    }

    if (self->deblock != 0) {
        dstY = self->outY + self->lumaOffset;
        dstU = self->chromaOffset + self->outU;
        dstV = self->outV + self->chromaOffset;
        for (row = rowStart; row < rowEnd; row++) {
            unsigned char *y = dstY;
            unsigned char *u = dstU;
            unsigned char *v = dstV;
            for (column = 0; column < columns; column++) {
                if (column != 0 && column != self->columns - 1 && row != 0 && row != self->rows - 1) {
                    lbl_8329F140(y, u, v, self->quant, lumaPitch, chromaPitch, chromaPitch);
                }
                y += 16;
                u += 8;
                v += 8;
            }
            dstY += lumaRowStep;
            dstU = chromaRowStep + dstU;
            dstV = chromaRowStep + dstV;
        }
    }
}
