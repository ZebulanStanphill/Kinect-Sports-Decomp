typedef struct VideoMode_82655748 {
    unsigned int width;      /* 0x00 */
    unsigned int height;     /* 0x04 */
    unsigned int interlaced; /* 0x08 */
    char padc[0x10];
    unsigned int pixelClock; /* 0x1c */
    char pad20[0x10];
} VideoMode_82655748;

typedef struct Device_82655748 {
    char pad0[0x5504];
    unsigned int displayHeight; /* 0x5504 */
    unsigned int displayWidth;  /* 0x5508 */
} Device_82655748;

typedef struct Filter_82655748 {
    unsigned int taps; /* 0x000 */
    char pad4[0x284];
    unsigned int phases; /* 0x288 */
} Filter_82655748;

typedef struct Scaler_82655748 {
    Filter_82655748 vertical;   /* 0x000 */
    Filter_82655748 horizontal; /* 0x28c */
    unsigned int startY;        /* 0x518 */
    unsigned int endY;          /* 0x51c */
    unsigned int startX;        /* 0x520 */
    unsigned int endX;          /* 0x524 */
    unsigned int pitch;         /* 0x528 */
    char pad52c[0x8];
    unsigned int offsetX;      /* 0x534 */
    unsigned int offsetY;      /* 0x538 */
    unsigned int bufferWidth;  /* 0x53c */
    unsigned int bufferHeight; /* 0x540 */
    unsigned int flags;        /* 0x544 */
    unsigned int sourceStart;  /* 0x548 */
    unsigned int sourceSize;   /* 0x54c */
    unsigned int enable;       /* 0x550 */
    unsigned int tapControl;   /* 0x554 */
    char pad558[0x4];
    unsigned int control;        /* 0x55c */
    unsigned int horizontalStep; /* 0x560 */
    unsigned int horizontalInit; /* 0x564 */
    char pad568[0x4];
    unsigned int verticalStepLimit; /* 0x56c */
    unsigned int verticalStep;      /* 0x570 */
    unsigned int verticalInit;      /* 0x574 */
    unsigned int verticalInitOdd;   /* 0x578 */
    unsigned int lineBuffer;        /* 0x57c */
} Scaler_82655748;

extern unsigned int *__imp_VdGpuClockInMHz;

extern void VdQueryVideoMode(VideoMode_82655748 *mode);
extern void *memset(void *dst, int value, unsigned int size);
extern void fn_826554A8(Filter_82655748 *filter, unsigned int interlaced, int kind, int coefficients,
                        float ratio, unsigned int taps, int vertical);

static __forceinline unsigned int InitialPhase(unsigned int phases, unsigned int taps, float scale)
{
    return (unsigned int)(((float)phases * scale + (float)taps + 1.0f) * 64.0f + 0.5f);
}

int fn_82655748(Device_82655748 *device, unsigned int sourceStart, unsigned int sourceSize,
                unsigned int destStart, unsigned int destSize, unsigned int bufferSize, int *verticalKind,
                int verticalCoefficients, int *horizontalKind, int horizontalCoefficients,
                Scaler_82655748 *scaler)
{
    VideoMode_82655748 mode;
    unsigned int interlaced;
    unsigned int fields;
    unsigned int displayWidth;
    unsigned int displayHeight;
    unsigned int sourceX;
    unsigned int sourceY;
    unsigned int sourceWidth;
    unsigned int sourceHeight;
    unsigned int destX;
    unsigned int destY;
    unsigned int destWidth;
    unsigned int destHeight;
    unsigned int horizontalTaps;
    unsigned int verticalTaps;
    unsigned int limit;
    unsigned int clock;
    float horizontalRatio;
    float verticalRatio;
    float clockRatio;

    VdQueryVideoMode(&mode);
    interlaced = mode.interlaced;
    fields = (interlaced != 0) + 1;
    if (sourceStart == 0 && sourceSize == 0)
        sourceSize = bufferSize;
    displayWidth = device->displayWidth;
    displayHeight = device->displayHeight;
    sourceX = sourceStart >> 16;
    sourceY = sourceStart & 0xffff;
    sourceWidth = sourceSize >> 16;
    sourceHeight = sourceSize & 0xffff;
    destX = destStart >> 16;
    destY = destStart & 0xffff;
    destWidth = destSize >> 16;
    destHeight = destSize & 0xffff;
    if (*horizontalKind == 0) {
        if (sourceWidth == destWidth)
            *horizontalKind = 7;
        else
            *horizontalKind = sourceWidth < destWidth ? 1 : 5;
    }
    if (*verticalKind == 0) {
        if (sourceHeight == destHeight / fields)
            *verticalKind = interlaced != 0 ? 5 : 7;
        else
            *verticalKind = sourceHeight < destHeight / fields ? 1 : 5;
    }
    horizontalRatio = (float)sourceWidth / (float)destWidth;
    if (horizontalRatio >= 4.0f && horizontalRatio <= 4.00001)
        horizontalRatio = 4.0f;
    verticalRatio = (float)sourceHeight * (float)fields / (float)destHeight;
    if (verticalRatio >= 4.0f && verticalRatio <= 4.00001)
        verticalRatio = 4.0f;
    else if (verticalRatio >= 3.0f && verticalRatio <= 3.00001)
        verticalRatio = 3.0f;
    else if (verticalRatio >= 2.0f && verticalRatio <= 2.00001)
        verticalRatio = 2.0f;
    clock = *__imp_VdGpuClockInMHz;
    horizontalTaps = clock / mode.pixelClock * 2;
    if (horizontalTaps > 10)
        horizontalTaps = 10;
    verticalTaps = 0x1e00 / sourceWidth - 1;
    limit = verticalTaps <= 6 ? verticalTaps : 6;
    clockRatio = (float)clock / ((float)mode.pixelClock * horizontalRatio);
    if (limit < (unsigned int)clockRatio) {
        if (verticalTaps > 6)
            verticalTaps = 6;
    } else {
        verticalTaps = (unsigned int)clockRatio;
    }
    memset(scaler, 0, sizeof(*scaler));
    fn_826554A8(&scaler->vertical, interlaced, *verticalKind, verticalCoefficients, verticalRatio,
                verticalTaps, 1);
    fn_826554A8(&scaler->horizontal, interlaced, *horizontalKind, horizontalCoefficients, horizontalRatio,
                horizontalTaps, 0);
    scaler->flags = 0;
    scaler->enable = 1;
    scaler->sourceSize = (sourceWidth & 0xfff) << 16 | (sourceHeight & 0xfff);
    scaler->lineBuffer = (((sourceWidth + 3) >> 2) - 1) & 0x3ff;
    scaler->sourceStart = (sourceX & 0xfff) << 16 | (sourceY & 0xfff);
    scaler->bufferHeight = ((bufferSize & 0xffff) + 1) & ~1;
    scaler->offsetX = 0;
    scaler->offsetY = 0;
    scaler->tapControl =
        ((scaler->vertical.taps - 1) & ~0xf00 | ((scaler->horizontal.taps - 1) << 8) & 0xf00) & 0xf07;
    scaler->bufferWidth = ((bufferSize >> 16) + 0x1f) & ~0x1f;
    scaler->pitch = ((bufferSize >> 16) + 0x1f) & ~0x1f;
    scaler->startY = destY & 0xfff;
    scaler->endY = (displayHeight - destHeight - destY) & 0xfff;
    scaler->startX = destX & 0xfff;
    scaler->endX = (displayWidth - destWidth - destX) & 0xfff;
    scaler->verticalStep = (scaler->vertical.phases << ((interlaced == 0) + 4)) & 0x3ffffff;
    scaler->horizontalStep = (scaler->horizontal.phases & 0x1fffff) << 5;
    scaler->control = 0;
    scaler->verticalStepLimit = 0x1000000;
    scaler->horizontalInit =
        (InitialPhase(scaler->horizontal.phases, scaler->horizontal.taps, 1.9073486e-06f) & 0x7ff) << 9;
    if (interlaced != 0) {
        scaler->verticalInitOdd =
            (InitialPhase(scaler->vertical.phases, scaler->vertical.taps, 2.861023e-06f) & 0x3ff) << 9;
        scaler->verticalInit =
            (InitialPhase(scaler->vertical.phases, scaler->vertical.taps, 9.536743e-07f) & 0x3ff) << 9;
    } else {
        scaler->verticalInit =
            (InitialPhase(scaler->vertical.phases, scaler->vertical.taps, 1.9073486e-06f) & 0x3ff) << 9;
    }
    return 1;
}
