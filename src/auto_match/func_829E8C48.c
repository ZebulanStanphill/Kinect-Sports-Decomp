typedef struct Block_829E8C48 Block_829E8C48;

typedef struct BlockVt_829E8C48 {
    void (*destroy)(Block_829E8C48 *self, int flags);
    void *slot1;
    void (*release)(Block_829E8C48 *self);
} BlockVt_829E8C48;

struct Block_829E8C48 {
    const BlockVt_829E8C48 *vt; /* 0x00 */
    unsigned char *aligned;     /* 0x04 */
    unsigned char *raw;         /* 0x08 */
    int refs;                   /* 0x0c */
    unsigned int size;          /* 0x10 */
};

typedef struct Image_829E8C48 {
    int unk00;             /* 0x00 */
    int status;            /* 0x04 */
    int format;            /* 0x08 */
    int unk0c;             /* 0x0c */
    int width;             /* 0x10 */
    int height;            /* 0x14 */
    int bytesPerPixel;     /* 0x18 */
    unsigned int rowBytes; /* 0x1c */
    int planes;            /* 0x20 */
    unsigned int pitch;    /* 0x24 */
    unsigned char *data;   /* 0x28 */
    Block_829E8C48 *block; /* 0x2c */
    int alignment;         /* 0x30 */
} Image_829E8C48;

typedef struct NuiContext_829E8C48 {
    char pad0[0x8f4cc];
    void *heap; /* 0x8F4CC */
} NuiContext_829E8C48;

extern NuiContext_829E8C48 *lbl_832179FC;
extern const BlockVt_829E8C48 lbl_82079AD0;
extern void *fn_82A28568(void *heap, int flags, unsigned int size);
extern unsigned char *fn_829EC0F8(Block_829E8C48 *block, unsigned int size, int mode, unsigned char clear);

static __forceinline Block_829E8C48 *InitBlock(Block_829E8C48 *block)
{
    block->vt = &lbl_82079AD0;
    block->aligned = 0;
    block->raw = 0;
    block->refs = 1;
    block->size = 0;
    return block;
}

int fn_829E8C48(Image_829E8C48 *image, int width, int height, int bytesPerPixel, int planes, int format,
                int mode)
{
    int hr = 0;
    unsigned int rowBytes;
    int mask;
    unsigned __int64 pitch;
    unsigned __int64 total;
    unsigned int size;
    unsigned char *data;
    Block_829E8C48 *block;
    int alignment;
    int invalid;

    invalid = width <= 0 || height <= 0 || bytesPerPixel <= 0;
    if (invalid) {
        hr = 0x80070057;
        goto done;
    }
    rowBytes = bytesPerPixel * planes;
    mask = 3;
    if (mode == 2) {
        mask = 0xf;
    } else if (mode == 4) {
        mask = 0x3f;
    }
    pitch = ((unsigned __int64)rowBytes * width + mask) & ~(__int64)mask;
    total = height * pitch;
    if (total > 0xffffffff) {
        hr = 0x8007000e;
        goto done;
    }
    size = (unsigned int)total;
    if (image->block != 0 && image->block->refs > 1) {
        image->block->vt->release(image->block);
        image->block = 0;
    }
    block = image->block;
    if (block == 0) {
        void *memory = fn_82A28568(lbl_832179FC->heap, 0, sizeof(Block_829E8C48));

        Block_829E8C48 *created = memory != 0 ? InitBlock((Block_829E8C48 *)memory) : 0;

        image->block = created;
        block = created;
        if (block == 0) {
            hr = 0x8007000e;
            goto done;
        }
    }
    data = fn_829EC0F8(block, size, mode, 0);
    if (data == 0) {
        if (image->block != 0) {
            image->block->vt->destroy(image->block, 1);
        }
        image->block = 0;
        hr = 0x8007000e;
        goto done;
    }
    image->data = data;
    image->width = width;
    image->height = height;
    image->bytesPerPixel = bytesPerPixel;
    image->planes = planes;
    image->rowBytes = rowBytes;
    image->pitch = (unsigned int)pitch;
    if (((unsigned int)data & 0x3f) == 0) {
        alignment = ((image->pitch & 0x3f) == 0) + 3;
    } else if (((unsigned int)data & 0xf) == 0) {
        alignment = ((image->pitch & 0xf) == 0) + 1;
    } else {
        alignment = 0;
    }
    image->alignment = alignment;
    image->format = format;

done:
    if (hr < 0) {
        image->status = hr;
    }
    return hr;
}
