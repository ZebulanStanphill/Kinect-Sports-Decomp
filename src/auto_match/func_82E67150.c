typedef struct BitBuffer_82E67150 {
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
    unsigned int pad28;      /* 0x28 */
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
} BitBuffer_82E67150;

typedef struct Decoder_82E67150 {
    unsigned char pad00[0x107f8];
    BitBuffer_82E67150 buffer; /* 0x107f8 */
} Decoder_82E67150;

void fn_82E67150(Decoder_82E67150 *decoder)
{
    BitBuffer_82E67150 *b = &decoder->buffer;
    int size;

    b->readBase = b->base;
    size = b->size;
    b->limit = b->base + size / b->count + size;
    b->startsLimit = b->starts + b->count + 1;
    b->endsLimit = b->ends + b->count + 1;
    b->readStarts = b->starts;
    b->readEnds = b->ends;
    b->f8c = 0;
    b->cursor = b->base;
    b->f90 = 0;
    b->f98 = 0;
    b->endCursor = b->ends;
    b->startCursor = b->starts;
    b->f44 = 0;
    b->bitPos = 0;
    b->writePos = b->base;
    decoder->buffer.ff0 = 0;
    decoder->buffer.total60 = (unsigned __int64)decoder->buffer.frameCount * decoder->buffer.frameSize;
    decoder->buffer.total58 = decoder->buffer.total60;
    b->fc8 = 0;
}
