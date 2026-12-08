typedef struct Box_82B98C40 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
    unsigned int front;
    unsigned int back;
} Box_82B98C40;

typedef struct Desc_82B98C40 {
    char pad0[0x10];
    Box_82B98C40 box;      /* 0x10 */
    char pad28[0x40 - 0x28];
    unsigned int flags;    /* 0x40 */
} Desc_82B98C40;

typedef void (*BlockFunc_82B98C40)(void);

typedef struct Codec_82B98C40 {
    const void *vtable;              /* 0x0 */
    unsigned int format;             /* 0x4 */
    char pad8[0x3C - 0x8];
    Box_82B98C40 surfaceBox;         /* 0x3C */
    char pad54[0x88 - 0x54];
    unsigned int blockSize;          /* 0x88 */
    BlockFunc_82B98C40 decodeBlock;  /* 0x8C */
    BlockFunc_82B98C40 encodeBlock;  /* 0x90 */
    Box_82B98C40 box;                /* 0x94 */
    Box_82B98C40 alignedBox;         /* 0xAC */
    Box_82B98C40 alignedSurfaceBox;  /* 0xC4 */
    unsigned int blocksWide;         /* 0xDC */
    unsigned int blocksHigh;         /* 0xE0 */
    unsigned int depth;              /* 0xE4 */
    int cachedX;                     /* 0xE8 */
    int cachedY;                     /* 0xEC */
    unsigned int cacheF0;            /* 0xF0 */
    unsigned int cacheF4;            /* 0xF4 */
    unsigned int cacheF8;            /* 0xF8 */
    unsigned int flags;              /* 0xFC */
} Codec_82B98C40;

extern const void *lbl_820DC938[4];
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_82B8F788(Codec_82B98C40 *self, const Desc_82B98C40 *desc, int a, int b);
extern void fn_82BBECA8(void);
extern void fn_82BBEEF0(void);
extern void fn_82BBEF70(void);
extern void fn_82BBF178(void);
extern void fn_82BBF2C0(void);
extern void fn_82BBF428(void);
extern void fn_82BBFC10(void);
extern void fn_82BBFC70(void);
extern void fn_82BBFCD0(void);
extern void fn_82BBFCE8(void);

Codec_82B98C40 *fn_82B98C40(Codec_82B98C40 *self, const Desc_82B98C40 *desc)
{
    fn_82B8F788(self, desc, 0, 1);
    self->vtable = lbl_820DC938;
    switch (self->format & ~0x100) {
    case 0x1A200052:
        self->blockSize = 8;
        self->encodeBlock = fn_82BBF178;
        self->decodeBlock = fn_82BBECA8;
        break;
    case 0x1A200053:
        self->blockSize = 16;
        self->encodeBlock = fn_82BBFCD0;
        self->decodeBlock = fn_82BBFC10;
        break;
    case 0x1A200054:
        self->blockSize = 16;
        self->encodeBlock = fn_82BBFCE8;
        self->decodeBlock = fn_82BBFC70;
        break;
    case 0x1A20007A:
        self->blockSize = 8;
        self->encodeBlock = fn_82BBF2C0;
        self->decodeBlock = fn_82BBEEF0;
        break;
    case 0x1A20007B:
        self->blockSize = 8;
        self->encodeBlock = fn_82BBF428;
        self->decodeBlock = fn_82BBEF70;
        break;
    }
    memcpy(&self->box, &desc->box, sizeof(Box_82B98C40));
    self->cachedX = -1;
    self->cachedY = -1;
    self->cacheF0 = 0;
    self->cacheF4 = 0;
    self->cacheF8 = 0;
    self->alignedSurfaceBox.left = self->surfaceBox.left & ~3;
    self->alignedSurfaceBox.top = self->surfaceBox.top & ~3;
    self->alignedSurfaceBox.right = (self->surfaceBox.right + 3) & ~3;
    self->alignedSurfaceBox.bottom = (self->surfaceBox.bottom + 3) & ~3;
    self->blocksWide = (self->alignedSurfaceBox.right - self->alignedSurfaceBox.left) >> 2;
    self->blocksHigh = (self->alignedSurfaceBox.bottom - self->alignedSurfaceBox.top) >> 2;
    self->alignedSurfaceBox.front = self->surfaceBox.front;
    self->alignedSurfaceBox.back = self->surfaceBox.back;
    self->depth = self->alignedSurfaceBox.back - self->alignedSurfaceBox.front;
    self->alignedBox.left = self->box.left & ~3;
    self->alignedBox.top = self->box.top & ~3;
    self->alignedBox.right = (self->box.right + 3) & ~3;
    self->alignedBox.bottom = (self->box.bottom + 3) & ~3;
    self->alignedBox.front = self->box.front;
    self->alignedBox.back = self->box.back;
    self->flags = desc->flags;
    return self;
}
