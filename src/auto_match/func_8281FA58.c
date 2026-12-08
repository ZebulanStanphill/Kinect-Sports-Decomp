typedef struct VideoMode_8281FA58 {
    unsigned long displayWidth;  /* 0x00 */
    unsigned long displayHeight; /* 0x04 */
    int isInterlaced;            /* 0x08 */
    int isWideScreen;            /* 0x0c */
    int isHiDef;                 /* 0x10 */
    float refreshRate;           /* 0x14 */
    unsigned long videoStandard; /* 0x18 */
    unsigned long reserved[5];
} VideoMode_8281FA58;

typedef struct Timer_8281FA58 {
    void *vtable;                /* 0x00 */
    int pad04;
    char state[0x60];            /* 0x08 */
    __int64 elapsed;             /* 0x68 */
    __int64 accumulated;         /* 0x70 */
    int frames;                  /* 0x78 */
    float refreshRate;           /* 0x7c */
    float frameTime;             /* 0x80 */
    float frameScale;            /* 0x84 */
    float speed;                 /* 0x88 */
    int pad8C;
    __int64 maxDelta;            /* 0x90 */
    int mode;                    /* 0x98 */
    unsigned char paused;        /* 0x9c */
    unsigned char enabled;       /* 0x9d */
} Timer_8281FA58;

extern char lbl_821B9BC8[];
void *memset(void *dst, int value, unsigned int size);
extern void *XMemSet(void *dst, int value, unsigned int size);
extern void XGetVideoMode(VideoMode_8281FA58 *mode);
extern void fn_8281F890(Timer_8281FA58 *self, unsigned char reset);

Timer_8281FA58 *fn_8281FA58(Timer_8281FA58 *self)
{
    VideoMode_8281FA58 mode;

    self->speed = 1.0f;
    self->vtable = lbl_821B9BC8;
    self->refreshRate = 0.0f;
    self->frameScale = 1.0f;
    { float *pFrameTime = &self->frameTime; *pFrameTime = 0.0f; }
    self->mode = 2;
    self->frames = 0;
    self->maxDelta = 500000;
    self->paused = 0;
    self->enabled = 1;
    memset(self->state, 0, 0x70);
    XMemSet(&mode, 0, sizeof(mode));
    XGetVideoMode(&mode);
    self->refreshRate = mode.refreshRate;
    self->elapsed = 0;
    self->frameTime = 1.0f / mode.refreshRate;
    self->accumulated = 0;
    self->frameScale = self->frameTime * 60.0f;
    fn_8281F890(self, 1);
    return self;
}
