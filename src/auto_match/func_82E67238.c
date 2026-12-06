typedef struct BitBuffer_82E67238 {
    unsigned char *base;     /* 0x00 */
    int *starts;             /* 0x04 */
    int *ends;               /* 0x08 */
    unsigned char *limit;    /* 0x0c */
    int *startsLimit;        /* 0x10 */
    int *endsLimit;          /* 0x14 */
    unsigned char *readBase; /* 0x18 */
    int *readStarts;         /* 0x1c */
    int *readEnds;           /* 0x20 */
    unsigned char *writePos; /* 0x24 */
    unsigned int used;       /* 0x28 */
    int size;                /* 0x2c */
    unsigned int pad30[3];
    int count; /* 0x3c */
    unsigned int pad40;
    int f44;    /* 0x44 */
    int bitPos; /* 0x48 */
    unsigned int pad4c;
    unsigned int frameSize; /* 0x50 */
    unsigned int pad54;
    unsigned __int64 total58; /* 0x58 */
    unsigned __int64 total60; /* 0x60 */
    unsigned int frameCount;  /* 0x68 */
    unsigned int pad6c[2];
    unsigned char *cursor; /* 0x74 */
    int *startCursor;      /* 0x78 */
    int *endCursor;        /* 0x7c */
    unsigned int pad80[3];
    int f8c; /* 0x8c */
    int f90; /* 0x90 */
    unsigned int pad94;
    __int64 f98; /* 0x98 */
    unsigned int padA0[10];
    int fc8; /* 0xc8 */
    unsigned int padCC[9];
    int ff0; /* 0xf0 */
} BitBuffer_82E67238;

void *memmove(void *dst, const void *src, unsigned int size);

int fn_82E67238(void *self, BitBuffer_82E67238 *b, int compact)
{
    if (b->writePos > b->base + b->used) {
        return 0x80004005;
    }
    if (compact != 0) {
        memmove(b->base, b->limit, b->writePos - b->limit + (b->bitPos + 7) / 8);
        if (b->startCursor >= b->startsLimit) {
            memmove(b->starts, b->startsLimit, (b->startCursor - b->startsLimit + 1) * sizeof(int));
            memmove(b->ends, b->endsLimit, (b->endCursor - b->endsLimit + 1) * sizeof(int));
        }
    }
    b->cursor = b->cursor - b->size / b->count - b->size;
    b->startCursor = b->startCursor - b->count - 1;
    b->endCursor = b->endCursor - b->count - 1;
    b->writePos = b->writePos - b->size / b->count - b->size;
    return 0;
}
