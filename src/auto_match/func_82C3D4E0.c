typedef struct Format_82C3D4E0 {
    int f0;
    int f4;
    int f8;
    int fc;
    unsigned short f10;
    unsigned short f12;
    unsigned int codec;          /* 0x14 */
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    unsigned int f2c;
    unsigned short extraSize;    /* 0x30 */
    char pad32[2];
    const void *extra;           /* 0x34 */
} Format_82C3D4E0;

typedef struct Source_82C3D4E0 {
    char pad0[8];
    Format_82C3D4E0 *format;
} Source_82C3D4E0;

typedef struct Decoder_82C3D4E0 {
    int a0;
    int a4;
    int a8;
    int ac;
    int a10;
    int a14;
    int f0;                      /* 0x18 */
    int f4;
    int f8;
    int fc;
    unsigned short f10;
    unsigned short f12;
    unsigned int codec;          /* 0x2c */
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    char state[0xc];             /* 0x44 */
    int isVideo;                 /* 0x50 */
    void *extra;                 /* 0x54 */
    unsigned short extraSize;    /* 0x58 */
    char pad5a[2];
    unsigned int f2c;            /* 0x5c */
    int a60;
    char pad64[0xc];
    int a70;
    char pad74[0x100c];
    int a1080;
    void *allocator;             /* 0x1084 */
    int handle;                  /* 0x1088 */
    char pad108c[4];
} Decoder_82C3D4E0;

typedef struct Owner_82C3D4E0 {
    char pad0[0x20];
    Decoder_82C3D4E0 *decoder;
    char state[4];               /* 0x24 */
} Owner_82C3D4E0;

extern int fn_82C10AD0(void *allocator, int tag, unsigned int size, void *out);
extern int fn_82C10630(void *allocator, void *callback, void *context, int *out);
extern int fn_82C498F8(void *state, void *owner, unsigned int codec, unsigned int f2c, float start, int f8,
                       int fc, int a60, void *extra, unsigned int size, int flags, float rate);
extern int fn_82C49C68(void *state);
extern int fn_82C3CD98(int status);
extern void fn_82C3D490(void);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

int fn_82C3D4E0(Owner_82C3D4E0 *self, Source_82C3D4E0 *src, int a60, int a0, int a4, void *allocator,
                int *out)
{
    Decoder_82C3D4E0 *dec = 0;
    int status;
    int result;

    status = fn_82C10AD0(allocator, 0x19, 0x1090, &dec);
    if (status < 0) {
        return status;
    }
    memset(dec, 0, 0x1090);
    dec->a0 = a0;
    dec->a4 = a4;
    dec->a8 = 0;
    dec->ac = 0;
    dec->a10 = 0;
    dec->a14 = 0;
    *(int *)dec->state = 0;
    dec->a70 = 0;
    dec->a1080 = 0;
    dec->f0 = src->format->f0;
    dec->f4 = src->format->f4;
    dec->f8 = src->format->f8;
    dec->fc = src->format->fc;
    dec->f10 = src->format->f10;
    dec->f12 = src->format->f12;
    dec->codec = src->format->codec;
    dec->f18 = src->format->f18;
    dec->f1c = src->format->f1c;
    dec->f20 = src->format->f20;
    dec->f24 = src->format->f24;
    dec->f28 = src->format->f28;
    dec->f2c = src->format->f2c;
    dec->a60 = a60;
    dec->isVideo = 0;
    if (src->format->extraSize != 0) {
        status = fn_82C10AD0(allocator, 0x19, src->format->extraSize, &dec->extra);
        if (status < 0) {
            return status;
        }
        memcpy(dec->extra, src->format->extra, src->format->extraSize);
        dec->extraSize = src->format->extraSize;
    }
    if (dec->codec == 0x57564331 || dec->codec == 0x574d5641 || dec->codec == 0x574d5633 ||
        dec->codec == 0x574d5632 || dec->codec == 0x57565032 || dec->codec == 0x574d5650 ||
        dec->codec == 0x574d5652 || dec->codec == 0x4d503453) {
        dec->isVideo = 1;
    }
    self->decoder = dec;
    result = fn_82C498F8(dec->state, self->state, dec->codec, dec->f2c, 0.0f, dec->f8, dec->fc, dec->a60,
                         dec->extra, src->format->extraSize, 0, (float)dec->f2c);
    status = fn_82C3CD98(result);
    if (status < 0) {
        return status;
    }
    if (dec->isVideo != 0) {
        result = fn_82C49C68(dec->state);
    }
    dec->isVideo = 0;
    status = fn_82C3CD98(result);
    if (status < 0) {
        return status;
    }
    dec->allocator = allocator;
    status = fn_82C10630(allocator, fn_82C3D490, dec, &dec->handle);
    if (status < 0) {
        return status;
    }
    *out = dec->handle;
    return status;
}
