#include <string.h>

typedef struct Box_82924CD8 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
    unsigned int front;
    unsigned int back;
} Box_82924CD8;

typedef struct Desc_82924CD8 {
    char *data;               /* 0x00 */
    unsigned int format;      /* 0x04 */
    unsigned int rowPitch;    /* 0x08 */
    unsigned int slicePitch;  /* 0x0c */
    char pad10[0x18];
    Box_82924CD8 box;         /* 0x28 */
    int altTable;             /* 0x40 */
    int needRow;              /* 0x44 */
    unsigned int filter;      /* 0x48 */
    unsigned int colorKey;    /* 0x4c */
} Desc_82924CD8;

typedef struct Codec_82924CD8 {
    const void *vtable;       /* 0x00 */
    unsigned int format;      /* 0x04 */
    unsigned int kind;        /* 0x08 */
    int offsetData;           /* 0x0c */
    unsigned int filter;      /* 0x10 */
    unsigned int unk14;       /* 0x14 */
    int colorKey;             /* 0x18 */
    unsigned int unk1C;       /* 0x1c */
    char *data;               /* 0x20 */
    float keyColor[4];        /* 0x24 */
    const unsigned int *table; /* 0x34 */
    void *unk38;              /* 0x38 */
    Box_82924CD8 box;         /* 0x3c */
    unsigned int unk54;       /* 0x54 */
    void *unk58;              /* 0x58 */
    void *row;                /* 0x5c */
    unsigned int rowPitch;    /* 0x60 */
    unsigned int slicePitch;  /* 0x64 */
    unsigned int width;       /* 0x68 */
    unsigned int height;      /* 0x6c */
    unsigned int depth;       /* 0x70 */
    unsigned int rowBytes;    /* 0x74 */
    unsigned int pixelBytes;  /* 0x78 */
} Codec_82924CD8;

extern const char lbl_8202EE2C[];
extern const unsigned int lbl_8315AA38[2][32];
extern const float lbl_82005328;

extern void *fn_8265C940(unsigned int size, unsigned int tag);

static void SetColor(float *color, unsigned int argb)
{
    const float scale = lbl_82005328;
    unsigned int red = (argb >> 16) & 0xff;
    unsigned int green = (argb >> 8) & 0xff;
    unsigned int blue = argb & 0xff;
    unsigned int alpha = argb >> 24;

    color[1] = (float)green * scale;
    color[2] = (float)blue * scale;
    color[0] = (float)red * scale;
    color[3] = (float)alpha * scale;
}

Codec_82924CD8 *fn_82924CD8(Codec_82924CD8 *self, const Desc_82924CD8 *desc, unsigned int bits,
                            unsigned int kind)
{

    self->vtable = lbl_8202EE2C;
    self->data = desc->data;
    self->format = desc->format & ~0x100;
    self->rowPitch = desc->rowPitch;
    self->slicePitch = desc->slicePitch;
    memcpy(&self->box, &desc->box, sizeof(Box_82924CD8));
    self->table = desc->altTable ? lbl_8315AA38[1] : lbl_8315AA38[0];
    self->kind = kind;
    self->pixelBytes = bits >> 3;
    self->unk58 = 0;
    self->offsetData = bits != 0;
    self->unk54 = 0;
    self->colorKey = desc->colorKey;
    self->unk38 = 0;
    self->unk1C = 0;
    self->filter = desc->filter;
    self->unk14 = 0;
    if (self->colorKey != 0) {
        SetColor(self->keyColor, desc->colorKey);
    }
    if (self->kind == 2 && (self->format & ~0x1c0) != 0x2a200a05) {
        self->filter = 0;
    }
    if (self->kind == 3) {
        self->filter = 0;
    }
    self->width = self->box.right - self->box.left;
    self->rowBytes = self->pixelBytes * self->width;
    self->height = self->box.bottom - self->box.top;
    self->depth = self->box.back - self->box.front;
    if (self->offsetData) {
        self->data += self->box.front * self->slicePitch + self->box.top * self->rowPitch
                      + self->pixelBytes * self->box.left;
        self->box.right = self->width;
        self->box.left = 0;
        self->box.top = 0;
        self->box.bottom = self->height;
        self->box.front = 0;
        self->box.back = self->depth;
    }
    if (desc->needRow) {
        self->row = fn_8265C940((self->width + 2) * 16, 0x24810000);
        if (self->row != 0) {
            memset(self->row, 0, (self->width + 2) * 16);
        }
    } else {
        self->row = 0;
    }
    return self;
}
