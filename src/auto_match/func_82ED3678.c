typedef struct Frame_82ED3678 {
    int pad00;
    unsigned int *motion; /* 0x04 */
    unsigned char pad08[0x4024];
} Frame_82ED3678;

typedef struct Decoder_82ED3678 {
    unsigned char pad0000[0x2d0];
    int mbWidth;            /* 0x02d0 */
    unsigned char pad02d4[0x6a80];
    int fieldMode;          /* 0x6d54 */
    unsigned char pad6d58[0xde0];
    int interlaced;         /* 0x7b38 */
} Decoder_82ED3678;

typedef struct History_82ED3678 {
    unsigned char pad00[0x10];
    unsigned int height;        /* 0x10 */
    unsigned int stride;        /* 0x14 */
    Frame_82ED3678 *frames;     /* 0x18 */
    int frameCount;             /* 0x1c */
    unsigned char pad20[0x8];
    int first;                  /* 0x28 */
    int last;                   /* 0x2c */
    int current;                /* 0x30 */
    unsigned char pad34[0x4];
    Decoder_82ED3678 *decoder;  /* 0x38 */
    unsigned char pad3c[0xc];
    unsigned int threshold;     /* 0x48 */
} History_82ED3678;

static Frame_82ED3678 *GetFrame_82ED3678(History_82ED3678 *history)
{
    int index;

    if (history->last < 0) {
        return 0;
    }
    index = history->current;
    if (index < 0) {
        index = history->last - history->first + 1;
        if (index < 0) {
            index += history->frameCount;
            if (index <= -1) {
                return 0;
            }
        }
    }
    return &history->frames[index];
}

int fn_82ED3678(History_82ED3678 *history, int row, int col, int *below, int *inRange)
{
    Frame_82ED3678 *frame;
    Decoder_82ED3678 *decoder;
    unsigned int *motion;
    unsigned int threshold;
    int belowCount;
    int count;
    int passes;
    int i;

    belowCount = 0;
    count = 0;
    frame = GetFrame_82ED3678(history);
    if (frame == 0) {
        return 0;
    }
    decoder = history->decoder;
    if (decoder->interlaced != 0 && decoder->fieldMode != 0) {
        row *= 2;
        passes = 2;
        if (row >= (int)(history->height >> 4)) {
            row = (history->height >> 4) - 1;
        }
    } else {
        passes = 1;
    }
    for (i = 0; i < passes; i++) {
        unsigned int a;
        unsigned int b;
        unsigned int c;
        unsigned int d;
        int index;

        row += i;
        index = (decoder->mbWidth * row * 2 + col) * 2;
        motion = &frame->motion[index];
        a = motion[0];
        if (a >= 30 && a < 60) {
            count++;
        }
        b = motion[1];
        if (b >= 30 && b < 60) {
            count++;
        }
        motion = &frame->motion[history->stride * 2 + index];
        c = motion[0];
        if (c >= 30 && c < 60) {
            count++;
        }
        d = motion[1];
        if (d >= 30 && d < 60) {
            count++;
        }
        if (below != 0) {
            threshold = history->threshold;
            belowCount += (d <= threshold) + (c <= threshold) + (b <= threshold) + (a <= threshold);
        }
    }
    if (below != 0) {
        if (passes == 1) {
            *below = belowCount;
        } else {
            *below = belowCount >> 1;
            count >>= 1;
        }
    }
    if (inRange != 0) {
        *inRange = count;
    }
    return count >= 3;
}
