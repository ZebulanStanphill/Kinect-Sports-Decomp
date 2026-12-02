typedef struct MV_82CA60E0 {
    signed char x;
    signed char y;
} MV_82CA60E0;

typedef struct MB_82CA60E0 {
    unsigned int pad : 12;
    unsigned int mode : 2;
} MB_82CA60E0;

typedef struct Decoder_82CA60E0 {
    unsigned char pad00[0x158];
    int stride; /* 0x158 */
} Decoder_82CA60E0;

static __forceinline signed char Median3(int a, int b, int c)
{
    int pickA = b - a;
    int pickB = ((b - c) ^ pickA) >> 31;
    pickA = ((c - a) ^ pickA) >> 31;
    return (signed char)((c & ~(pickB | pickA)) | (pickA & a) | (pickB & b));
}

void fn_82CA60E0(Decoder_82CA60E0 *decoder, MV_82CA60E0 *pred, MV_82CA60E0 *curMv, MB_82CA60E0 *mb,
                 int isLeftEdge, int isRightEdge, int isTopRow)
{
    MV_82CA60E0 mvA;
    MV_82CA60E0 mvC;
    MV_82CA60E0 mvB;
    int stride;
    unsigned int mode;

    if (isLeftEdge != 0) {
        mvA.x = mvA.y = 0;
    } else {
        mvA = curMv[-1];
    }

    if (isTopRow != 0) {
        *pred = mvA;
        return;
    }

    stride = decoder->stride;
    mvB = curMv[-stride];
    if (isRightEdge != 0) {
        mvC.x = 0;
        mvC.y = 0;
    } else {
        mvC = curMv[1 - stride];
    }

    pred->x = Median3(mvA.x, mvB.x, mvC.x);
    pred->y = Median3(mvA.y, mvB.y, mvC.y);

    mode = mb->mode;
    if (mode != 2) {
        *pred = (mode == 0) ? mvA : mvB;
    }
}
