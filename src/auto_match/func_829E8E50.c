typedef struct Block_829E8E50 Block_829E8E50;

typedef struct BlockVt_829E8E50 {
    void (*destroy)(Block_829E8E50 *self, int flags);
    void *slot1;
    void (*release)(Block_829E8E50 *self);
} BlockVt_829E8E50;

struct Block_829E8E50 {
    const BlockVt_829E8E50 *vt; /* 0x00 */
    unsigned char *aligned;     /* 0x04 */
    unsigned char *raw;         /* 0x08 */
    int refs;                   /* 0x0c */
    unsigned int size;          /* 0x10 */
};

typedef struct Image_829E8E50 {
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
    Block_829E8E50 *block; /* 0x2c */
    int alignment;         /* 0x30 */
} Image_829E8E50;

typedef struct NuiContext_829E8E50 {
    char pad0[0x8f4cc];
    void *heap; /* 0x8F4CC */
} NuiContext_829E8E50;

extern NuiContext_829E8E50 *lbl_832179FC;
extern const BlockVt_829E8E50 lbl_82079AD0;
extern void *fn_82A28568(void *heap, int flags, unsigned int size);
extern unsigned char *fn_829EC230(Block_829E8E50 *block, unsigned char *data);

static __forceinline Block_829E8E50 *InitBlock(Block_829E8E50 *block)
{
    block->vt = &lbl_82079AD0;
    block->aligned = 0;
    block->raw = 0;
    block->refs = 1;
    block->size = 0;
    return block;
}

/* Wraps caller-owned pixels: makes sure the image has an unshared block (creating one if
   needed), attaches the data to it and records the layout and its alignment class. */
int fn_829E8E50(Image_829E8E50 *image, unsigned char *data, int width, int height, int bytesPerPixel,
                unsigned int pitch, int planes, int format)
{
    int hr = 0;
    Block_829E8E50 *block;
    int alignment;

    if (data == 0) {
        goto done;
    }
    if (image->block != 0 && image->block->refs > 1) {
        image->block->vt->release(image->block);
        image->block = 0;
    }
    block = image->block;
    if (block == 0) {
        void *memory = fn_82A28568(lbl_832179FC->heap, 0, sizeof(Block_829E8E50));

        Block_829E8E50 *created = memory != 0 ? InitBlock((Block_829E8E50 *)memory) : 0;

        image->block = created;
        block = created;
        if (block == 0) {
            hr = 0x8007000e;
            goto done;
        }
    }
    image->data = fn_829EC230(block, data);
    image->rowBytes = bytesPerPixel * planes;
    image->width = width;
    image->height = height;
    image->bytesPerPixel = bytesPerPixel;
    image->planes = planes;
    image->pitch = pitch;
    if (((unsigned int)data & 0x3f) == 0) {
        alignment = ((pitch & 0x3f) == 0) + 3;
    } else if (((unsigned int)data & 0xf) == 0) {
        alignment = ((pitch & 0xf) == 0) + 1;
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
