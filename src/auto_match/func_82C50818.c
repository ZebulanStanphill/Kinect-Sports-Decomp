typedef struct Frame_82C50818 {
    unsigned int y; /* 0x00 */
    unsigned int u; /* 0x04 */
    unsigned int v; /* 0x08 */
    unsigned char pad0C[0x26c - 0xc];
    int allocated;        /* 0x26c */
    unsigned char *extra; /* 0x270 */
} Frame_82C50818;

typedef struct Heap_82C50818 {
    int dummy;
} Heap_82C50818;

typedef struct Worker_82C50818 {
    unsigned char pad00[0x270];
    unsigned char *buffer; /* 0x270 */
} Worker_82C50818;

typedef struct Context_82C50818 {
    unsigned char pad00[8];
    Heap_82C50818 heap; /* 0x08 */
    unsigned char pad0C[0x2c8 - 0xc];
    int hasExtra; /* 0x2c8 */
    unsigned char pad2CC[0x45dc - 0x2cc];
    Worker_82C50818 *workers[1]; /* 0x45dc */
    unsigned char pad45E0[0x47e0 - 0x45e0];
    int workerCount; /* 0x47e0 */
    unsigned char pad47E4[0x4818 - 0x47e4];
    int extraEnabled; /* 0x4818 */
} Context_82C50818;

typedef struct Decoder_82C50818 {
    unsigned char pad00[0xdc];
    int lumaOffset;   /* 0xdc */
    int chromaOffset; /* 0xe0 */
    unsigned char padE4[0xea0 - 0xe4];
    Frame_82C50818 *cur;     /* 0xea0 */
    Frame_82C50818 *ref1;    /* 0xea4 */
    Frame_82C50818 *ref0;    /* 0xea8 */
    Frame_82C50818 *post;    /* 0xeac */
    Frame_82C50818 *out;     /* 0xeb0 */
    Frame_82C50818 *outPrev; /* 0xeb4 */
    unsigned char padEB8[8];
    unsigned char *curY;     /* 0xec0 */
    unsigned char *curU;     /* 0xec4 */
    unsigned char *curV;     /* 0xec8 */
    unsigned char *ref0Y;    /* 0xecc */
    unsigned char *ref0U;    /* 0xed0 */
    unsigned char *ref0V;    /* 0xed4 */
    unsigned char *postY;    /* 0xed8 */
    unsigned char *postU;    /* 0xedc */
    unsigned char *postV;    /* 0xee0 */
    unsigned char *ref0Base; /* 0xee4 */
    unsigned char *ref1Y;    /* 0xee8 */
    unsigned char *ref1U;    /* 0xeec */
    unsigned char *ref1V;    /* 0xef0 */
    unsigned char *ref1Base; /* 0xef4 */
    unsigned char *outY;     /* 0xef8 */
    unsigned char *outU;     /* 0xefc */
    unsigned char *outV;     /* 0xf00 */
    unsigned char *prevY;    /* 0xf04 */
    unsigned char *prevU;    /* 0xf08 */
    unsigned char *prevV;    /* 0xf0c */
    unsigned char *curBaseY; /* 0xf10 */
    unsigned char *curBaseU; /* 0xf14 */
    unsigned char *curBaseV; /* 0xf18 */
    unsigned char padF1C[0xf8c - 0xf1c];
    int chroma422; /* 0xf8c */
    unsigned char padF90[0x3ba4 - 0xf90];
    void *pool; /* 0x3ba4 */
    unsigned char pad3BA8[0x3c04 - 0x3ba8];
    int threaded; /* 0x3c04 */
    unsigned char pad3C08[0x3cb0 - 0x3c08];
    int profile; /* 0x3cb0 */
    unsigned char pad3CB4[0x5628 - 0x3cb4];
    int poolArg0; /* 0x5628 */
    int poolArg1; /* 0x562c */
    unsigned char pad5630[0x5710 - 0x5630];
    int needPost; /* 0x5710 */
    unsigned char pad5714[0x6070 - 0x5714];
    Context_82C50818 *context; /* 0x6070 */
} Decoder_82C50818;

extern char lbl_82196582[];
extern void *memset(void *dst, int value, unsigned int size);
extern int fn_82CAB0E0(Heap_82C50818 *heap, void *pool, int lumaSize, int chromaSize, int count,
                       int lineSize, int arg0, int arg1, int extra);
extern void fn_82CAAF00(void *pool, Frame_82C50818 **frame, int timeout);
extern unsigned char *fn_82C56398(Heap_82C50818 *heap, unsigned int size, char *tag);
extern void fn_82C69650(Decoder_82C50818 *d, int threads);

int fn_82C50818(Decoder_82C50818 *d, int width, int height, int threads)
{
    int alignedWidth = (width + 15) & ~15;
    int alignedHeight = (height + 15) & ~15;
    Heap_82C50818 *heap = &d->context->heap;
    int chromaWidth;
    int chromaHeight;
    int lumaSize;
    int chromaSize;
    int mbWidth;
    int mbHeight;
    int rc;

    if (d->chroma422 != 0) {
        chromaWidth = alignedWidth >> 2;
        chromaHeight = alignedHeight;
    } else {
        chromaWidth = alignedWidth >> 1;
        chromaHeight = alignedHeight >> 1;
    }
    if (d->profile == 7) {
        alignedHeight = (alignedHeight + 31) & ~31;
        chromaHeight = alignedHeight >> 1;
    }
    mbWidth = alignedWidth >> 4;
    mbHeight = alignedHeight >> 4;
    lumaSize = (alignedHeight + 64) * (alignedWidth + 64);
    chromaSize = (chromaHeight + 32) * (chromaWidth + 32);

    if (d->threaded == 0) {
        int count = 0;
        if (d->needPost != 0) {
            count = 1;
        }
        if (threads != 0) {
            count = threads - 6;
        }
        rc = fn_82CAB0E0(heap, d->pool, lumaSize, chromaSize, count + 6,
                         ((d->profile == 7) * 7 + 1) * (alignedWidth + 64), d->poolArg0, d->poolArg1,
                         d->context->hasExtra != 0 ? d->context->extraEnabled != 0 : 0);
        if (rc != 0) {
            return rc;
        }
        if (threads != 0) {
            Context_82C50818 *ctx = d->context;
            int i;
            fn_82C69650(d, threads);
            for (i = 0; i < ctx->workerCount; i++) {
                int bufferSize;
                bufferSize = (mbHeight + 1) * mbWidth * 16;
                ctx->workers[i]->buffer = fn_82C56398(heap, bufferSize, lbl_82196582);
                if (ctx->workers[i]->buffer == 0) {
                    return -9;
                }
            }
            return 0;
        }
        fn_82CAAF00(d->pool, &d->post, -1);
        if (d->post == 0) {
            return -9;
        }
        d->post->allocated = 1;
        fn_82CAAF00(d->pool, &d->ref1, -1);
        if (d->ref1 == 0) {
            return -9;
        }
        d->ref1->allocated = 1;
    } else {
        rc = fn_82CAB0E0(heap, d->pool, lumaSize, chromaSize, threads > 4 ? threads : 4,
                         ((d->profile == 7) * 7 + 1) * (alignedWidth + 64), d->poolArg0, d->poolArg1,
                         d->context->hasExtra != 0 ? d->context->extraEnabled != 0 : 0);
        if (rc != 0) {
            return rc;
        }
        if (threads != 0) {
            Context_82C50818 *ctx = d->context;
            int i;
            fn_82C69650(d, threads);
            for (i = 0; i < ctx->workerCount; i++) {
                ctx->workers[i]->buffer =
                    fn_82C56398(heap, (mbHeight + 1) * (alignedWidth >> 4) * 16, lbl_82196582);
                if (ctx->workers[i]->buffer == 0) {
                    return -9;
                }
            }
            return 0;
        }
    }

    fn_82CAAF00(d->pool, &d->cur, -1);
    if (d->cur == 0) {
        return -9;
    }
    d->cur->allocated = 1;
    fn_82CAAF00(d->pool, &d->ref0, -1);
    if (d->ref0 == 0) {
        return -9;
    }
    d->ref0->allocated = 1;
    fn_82CAAF00(d->pool, &d->out, -1);
    if (d->out == 0) {
        return -9;
    }
    d->out->allocated = 1;
    fn_82CAAF00(d->pool, &d->outPrev, -1);
    if (d->outPrev == 0) {
        return -9;
    }
    d->outPrev->allocated = 1;

    d->cur->extra = fn_82C56398(heap, mbWidth * 16 + mbHeight + 1, lbl_82196582);
    if (d->cur->extra == 0) {
        return -9;
    }
    d->curY = (unsigned char *)d->cur->y;
    d->curU = (unsigned char *)d->cur->u;
    d->curV = (unsigned char *)d->cur->v;
    d->curBaseY = d->lumaOffset + d->curY;
    d->curBaseU = d->chromaOffset + d->curU;
    d->curBaseV = d->curV + d->chromaOffset;
    memset(d->curY, 0, lumaSize);
    memset(d->curU, 0x80, chromaSize);
    memset(d->curV, 0x80, chromaSize);

    d->ref0Y = (unsigned char *)d->ref0->y;
    d->ref0U = (unsigned char *)d->ref0->u;
    d->ref0V = (unsigned char *)d->ref0->v;
    if (d->ref0Y != 0) {
        d->ref0Base = d->lumaOffset + d->ref0Y;
    } else {
        d->ref0Base = 0;
    }
    d->outY = (unsigned char *)d->out->y;
    d->outU = (unsigned char *)d->out->u;
    d->outV = (unsigned char *)d->out->v;
    d->prevY = (unsigned char *)d->outPrev->y;
    d->prevU = (unsigned char *)d->outPrev->u;
    d->prevV = (unsigned char *)d->outPrev->v;
    if (d->post != 0) {
        d->postY = (unsigned char *)d->post->y;
        d->postU = (unsigned char *)d->post->u;
        d->postV = (unsigned char *)d->post->v;
    }
    if (d->ref1 != 0) {
        d->ref1Y = (unsigned char *)d->ref1->y;
        d->ref1U = (unsigned char *)d->ref1->u;
        d->ref1V = (unsigned char *)d->ref1->v;
        if (d->ref1Y != 0) {
            d->ref1Base = d->ref1Y + d->lumaOffset;
        } else {
            d->ref1Base = 0;
        }
    }
    return 0;
}
