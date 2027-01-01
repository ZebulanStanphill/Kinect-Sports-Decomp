extern void *memset(void *, int, unsigned);

typedef struct {
    unsigned code, tail[3];
} Guid_82E26710;

typedef struct {
    int left, top, right, bottom;
} Rect_82E26710;

typedef struct {
    unsigned size, width;
    int height;
    unsigned short planes, bits;
    unsigned compression, imageSize;
    int reserved[4];
    unsigned mask[3];
} Bitmap_82E26710;

typedef struct {
    Guid_82E26710 major, subtype;
    int fixed, compressed;
    unsigned sampleSize;
    Guid_82E26710 format;
    void *owner;
    unsigned size;
    Rect_82E26710 *data;
} Media_82E26710;

typedef struct {
    unsigned id;
    const Guid_82E26710 *subtype;
    unsigned compression, bits, storageBits, blockWidth, mask[3];
} Format_82E26710;

extern const Guid_82E26710 lbl_821533D8, lbl_821533E8, lbl_82153408, lbl_82153448, lbl_8208E050;
extern const Guid_82E26710 *lbl_83187448;
extern Format_82E26710 lbl_83187510[57];
extern int fn_82E260A8(unsigned, int *);
extern int fn_82E26138(unsigned, unsigned *);
extern unsigned fn_82E26630(unsigned, unsigned, unsigned);
extern int memcmp(const void *, const void *, unsigned);
extern int abs(int);

static __forceinline int known(unsigned id)
{
    unsigned i;
    for (i = 0; i != 57; ++i)
        if (id == lbl_83187510[i].id)
            return 1;
    return 0;
}

static __forceinline Guid_82E26710 subtype(unsigned id)
{
    Guid_82E26710 value = lbl_8208E050;
    value.code = id;
    return value;
}

#define SAME(id) (memcmp(&media->format, &id, 16) == 0)

int fn_82E26710(unsigned format, unsigned width, unsigned height, int pitch, Media_82E26710 *media)
{
    int status = 0;
    unsigned available = 0, i, aligned;
    Bitmap_82E26710 *bmp;
    Rect_82E26710 *source, *target;
    if (SAME(lbl_821533D8) || SAME(lbl_82153408)) {
        bmp = (Bitmap_82E26710 *)((char *)media->data + 0x30);
        source = media->data;
        target = media->data + 1;
    } else if (SAME(lbl_821533E8) || SAME(lbl_82153448)) {
        bmp = (Bitmap_82E26710 *)((char *)media->data + 0x48);
        source = media->data;
        target = media->data + 1;
    } else
        goto invalid;

    if (SAME(lbl_821533D8)) {
        if (media->size < 0x58)
            goto invalid;
        available = media->size - 0x30;
    } else if (SAME(lbl_821533E8)) {
        if (media->size < 0x70)
            goto invalid;
        available = media->size - 0x48;
    } else if (SAME(lbl_82153408)) {
        if (media->size < 0x68)
            goto invalid;
        available = 40;
    } else if (SAME(lbl_82153448)) {
        if (media->size < 0x88)
            goto invalid;
        available = 40;
    }
    memset(target, 0, sizeof(*target));
    memset(source, 0, sizeof(*source));
    bmp->width = width;
    bmp->height = height;
    bmp->planes = 1;
    for (i = 0; i != 57; ++i)
        if (format == lbl_83187510[i].id)
            goto found;
    {
        bmp->compression = format;
        bmp->bits = 0;
        bmp->imageSize = 0;
        media->compressed = 1;
        media->subtype = subtype(format);
        goto end;
    }
found:
    if (!pitch) {
        unsigned blocks = width / lbl_83187510[i].blockWidth;
        if (width % lbl_83187510[i].blockWidth)
            ++blocks;
        aligned = blocks * lbl_83187510[i].blockWidth;
        pitch = blocks * lbl_83187510[i].storageBits / 8;
        if (!fn_82E260A8(format, 0))
            pitch = -pitch;
    } else
        aligned = (abs(pitch) * 8 / lbl_83187510[i].storageBits) * lbl_83187510[i].blockWidth;
    if (aligned < width)
        aligned = width;
    if (aligned != width) {
        target->bottom = bmp->height;
        target->right = bmp->width;
        bmp->width = aligned;
    }
    if (!fn_82E260A8(format, 0) && pitch > 0)
        bmp->height = -bmp->height;
    if (lbl_83187510[i].compression == -1)
        bmp->compression = format;
    else
        bmp->compression = lbl_83187510[i].compression;
    if (lbl_83187510[i].subtype == lbl_83187448)
        media->subtype = subtype(format);
    else
        media->subtype = *lbl_83187510[i].subtype;
    media->sampleSize = bmp->imageSize = fn_82E26630(format, height, bmp->width);
    bmp->bits = (unsigned short)(lbl_83187510[i].bits / lbl_83187510[i].blockWidth);
    media->compressed = !known(format);
    media->fixed = fn_82E26138(format, 0);
    if (lbl_83187510[i].compression == 3) {
        if (available < 52)
            goto invalid;
        bmp->mask[0] = lbl_83187510[i].mask[0];
        bmp->mask[1] = lbl_83187510[i].mask[1];
        bmp->mask[2] = lbl_83187510[i].mask[2];
    }
    *source = *target;
    goto end;
invalid:
    status = 0x80070057;
end:
    return status;
}
