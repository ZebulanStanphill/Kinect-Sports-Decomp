/* Copies the three planes of the source frame into the destination frame row by row, or (when
   deferred copies are enabled) queues a copy record on the destination surface instead. */
extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Surface_82C74C30 Surface_82C74C30;

typedef struct CopyRecord_82C74C30 {
    int kind;                 /* 0x00 */
    Surface_82C74C30 *source; /* 0x04 */
    int format;               /* 0x08 */
    int strideA;              /* 0x0C */
    int strideB;              /* 0x10 */
    int offsetA;              /* 0x14 */
    int offsetB;              /* 0x18 */
    int pad1C[10];
} CopyRecord_82C74C30;

struct Surface_82C74C30 {
    char pad000[0x30];
    CopyRecord_82C74C30 records[8]; /* 0x030 */
    int recordCount;                /* 0x250 */
    char pad254[0x268 - 0x254];
    int frameId; /* 0x268 */
};

typedef struct Decoder_82C74C30 {
    char pad0000[0x8c];
    int format; /* 0x08C */
    char pad0090[0xc8 - 0x90];
    int rows;             /* 0x0C8 */
    unsigned int strideA; /* 0x0CC */
    unsigned int strideB; /* 0x0D0 */
    char pad00D4[0xdc - 0xd4];
    unsigned int offsetA; /* 0x0DC */
    unsigned int offsetB; /* 0x0E0 */
    char pad00E4[0xea0 - 0xe4];
    Surface_82C74C30 *source; /* 0xEA0 */
    char pad0EA4[0xeb0 - 0xea4];
    Surface_82C74C30 *dest; /* 0xEB0 */
    char pad0EB4[0xec0 - 0xeb4];
    unsigned char *sourcePlanes[3]; /* 0xEC0 */
    char pad0ECC[0xef8 - 0xecc];
    unsigned char *destPlanes[3]; /* 0xEF8 */
    char pad0F04[0x3e5c - 0xf04];
    int deferCopies; /* 0x3E5C */
    char pad3E60[0x4fc0 - 0x3e60];
    int copyDisabled; /* 0x4FC0 */
} Decoder_82C74C30;

void fn_82C74C30(Decoder_82C74C30 *dec)
{
    unsigned char *srcA = dec->sourcePlanes[0] + dec->offsetA;
    unsigned char *srcB1 = dec->sourcePlanes[1] + dec->offsetB;
    unsigned char *srcB2 = dec->sourcePlanes[2] + dec->offsetB;
    unsigned char *dstA = dec->destPlanes[0] + dec->offsetA;
    unsigned char *dstB1 = dec->destPlanes[1] + dec->offsetB;
    unsigned char *dstB2 = dec->destPlanes[2] + dec->offsetB;
    int i;

    dec->dest->frameId = dec->source->frameId;
    if (dec->deferCopies != 0 && dec->copyDisabled == 0) {
        Surface_82C74C30 *surface = dec->dest;
        CopyRecord_82C74C30 *record = &surface->records[surface->recordCount];
        surface->recordCount++;
        record->kind = 2;
        record->source = dec->source;
        record->strideA = dec->strideA;
        record->strideB = dec->strideB;
        record->format = dec->format;
        record->offsetA = dec->offsetA;
        record->offsetB = dec->offsetB;
        return;
    }
    for (i = 0; i < dec->rows; i++) {
        memcpy(dstB1, srcB1, dec->strideB);
        dstB1 += dec->strideB;
        srcB1 += dec->strideB;
        memcpy(dstB2, srcB2, dec->strideB);
        dstB2 += dec->strideB;
        srcB2 += dec->strideB;
        memcpy(dstA, srcA, dec->strideA);
        dstA += dec->strideA;
        srcA += dec->strideA;
        memcpy(dstA, srcA, dec->strideA);
        dstA += dec->strideA;
        srcA += dec->strideA;
    }
}
