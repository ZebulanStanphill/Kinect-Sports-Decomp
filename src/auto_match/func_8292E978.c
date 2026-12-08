typedef void (*Convert_8292E978)(void);

typedef struct Box_8292E978 {
    unsigned int left;   /* 0x00 */
    unsigned int top;    /* 0x04 */
    unsigned int right;  /* 0x08 */
    unsigned int bottom; /* 0x0C */
    unsigned int front;  /* 0x10 */
    unsigned int back;   /* 0x14 */
} Box_8292E978;

typedef struct Source_8292E978 {
    char pad00[0x10];
    Box_8292E978 box;     /* 0x10 */
    char pad28[0x18];
    unsigned int unk40;   /* 0x40 */
} Source_8292E978;

typedef struct Surface_8292E978 {
    void *vt;                 /* 0x000 */
    unsigned int format;      /* 0x004 */
    char pad008[0x34];
    Box_8292E978 rect;        /* 0x03C */
    char pad054[0x34];
    unsigned int blockSize;   /* 0x088 */
    Convert_8292E978 read;    /* 0x08C */
    Convert_8292E978 write;   /* 0x090 */
    Box_8292E978 box;         /* 0x094 */
    Box_8292E978 alignedBox;  /* 0x0AC */
    Box_8292E978 alignedRect; /* 0x0C4 */
    unsigned int rowWords;    /* 0x0DC */
    unsigned int rows;        /* 0x0E0 */
    unsigned int depth;       /* 0x0E4 */
    int lockedX;              /* 0x0E8 */
    int lockedY;              /* 0x0EC */
    unsigned int unkF0;       /* 0x0F0 */
    unsigned int unkF4;       /* 0x0F4 */
    unsigned int unkF8;       /* 0x0F8 */
    unsigned int unkFC;       /* 0x0FC */
} Surface_8292E978;

extern char lbl_8202F09C[];
extern void fn_82924CD8(Surface_8292E978 *self, Source_8292E978 *src, int a, int b);
extern void fn_829B2110(void);
extern void fn_829B2710(void);
extern void fn_829B3080(void);
extern void fn_829B30E0(void);
extern void fn_829B3140(void);
extern void fn_829B3158(void);
void *memcpy(void *dst, const void *src, unsigned int n);

Surface_8292E978 *fn_8292E978(Surface_8292E978 *self, Source_8292E978 *src)
{
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;

    fn_82924CD8(self, src, 0, 1);
    self->vt = lbl_8202F09C;
    switch (self->format & ~0x1c0) {
    case 0x1a200012:
        self->blockSize = 8;
        self->write = fn_829B2710;
        self->read = fn_829B2110;
        break;
    case 0x1a200013:
        self->blockSize = 0x10;
        self->write = fn_829B3140;
        self->read = fn_829B3080;
        break;
    case 0x1a200014:
        self->blockSize = 0x10;
        self->write = fn_829B3158;
        self->read = fn_829B30E0;
        break;
    }
    self->box = src->box;
    left = self->rect.left & ~3;
    top = self->rect.top & ~3;
    right = (self->rect.right + 3) & ~3;
    bottom = (self->rect.bottom + 3) & ~3;
    self->lockedX = -1;
    self->lockedY = -1;
    self->alignedRect.left = left;
    self->alignedRect.right = right;
    self->alignedRect.bottom = bottom;
    self->alignedRect.front = self->rect.front;
    self->alignedRect.top = top;
    self->rowWords = (right - left) >> 2;
    self->alignedRect.back = self->rect.back;
    self->rows = (bottom - top) >> 2;
    self->depth = self->rect.back - self->rect.front;
    self->unkF0 = 0;
    self->unkF4 = 0;
    self->unkF8 = 0;
    self->alignedBox.right = (self->box.right + 3) & ~3;
    self->alignedBox.bottom = (self->box.bottom + 3) & ~3;
    self->alignedBox.top = self->box.top & ~3;
    self->alignedBox.front = self->box.front;
    self->alignedBox.left = self->box.left & ~3;
    self->alignedBox.back = self->box.back;
    self->unkFC = src->unk40;
    return self;
}
