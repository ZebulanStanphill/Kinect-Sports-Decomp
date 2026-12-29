typedef struct Image_82920050 {
    unsigned format;
    void *data, *palette;
    unsigned width, height, depth;
    unsigned left, top, right, bottom, front, back;
    unsigned pitch, slicePitch;
    int ownsData, ownsPalette, load;
    unsigned resourceType, fileFormat;
    struct Image_82920050 *mip, *face;
} Image_82920050;

typedef struct Info_82920050 {
    unsigned width, height, depth, levels, format, resourceType, fileFormat;
} Info_82920050;

extern void *fn_8265C940(unsigned, unsigned);
extern void fn_8265C990(void *, unsigned);
extern unsigned fn_828F1408(unsigned);
extern void fn_8291CAB8(Image_82920050 *);
extern void fn_82AA8098(void *, unsigned, unsigned, void *, unsigned, unsigned, unsigned, unsigned, unsigned,
                        unsigned);
extern void *memset(void *, int, unsigned);
extern int fn_8291FFD8(Image_82920050 *, const void *, unsigned);
extern int fn_8291E560(Image_82920050 *, const void *, unsigned);
extern int fn_8291E8E0(Image_82920050 *, const void *, unsigned);
extern int fn_8291F2D0(Image_82920050 *, const void *, unsigned);
extern int fn_8291FB38(Image_82920050 *, const void *, unsigned);
extern int fn_8291EFD8(Image_82920050 *, const void *, unsigned);
extern int fn_8291D9A8(Image_82920050 *, const void *, unsigned);
extern int fn_8291CFA0(Image_82920050 *, const void *, unsigned);
extern int fn_8291CB98(Image_82920050 *, const void *, unsigned);

static __forceinline void Release(Image_82920050 *image)
{
    if (image) {
        fn_8291CAB8(image);
        fn_8265C990(image, 0x24810000);
    }
}

int fn_82920050(Image_82920050 *self, const void *src, unsigned size, Info_82920050 *info, int load)
{
    unsigned i;
    Image_82920050 *face, *level;
    int hr, convert;
    if (!src || !size)
        return 0x8876086c;
    if (!info && !load)
        return 0;
    {
        unsigned formats[9] = {0, 5, 4, 1, 3, 8, 7, 2, 6};
        for (i = 0; i < 9; i++) {
            convert = 1;
            self->load = load;
            self->resourceType = 3;
            self->fileFormat = formats[i];
            switch (self->fileFormat) {
            case 0:
                hr = fn_8291FFD8(self, src, size);
                break;
            case 5:
                hr = fn_8291EFD8(self, src, size);
                convert = 0;
                break;
            case 4:
                hr = fn_8291FB38(self, src, size);
                break;
            case 1:
                hr = fn_8291E560(self, src, size);
                convert = 0;
                break;
            case 3:
                hr = fn_8291F2D0(self, src, size);
                break;
            case 8:
                hr = fn_8291CB98(self, src, size);
                break;
            case 7:
                hr = fn_8291CFA0(self, src, size);
                break;
            case 2:
                hr = fn_8291E8E0(self, src, size);
                break;
            case 6:
                hr = fn_8291D9A8(self, src, size);
                break;
            }
            if (hr >= 0)
                break;
            if (self->data && self->ownsData)
                fn_8265C990(self->data, 0x24810000);
            if (self->palette && self->ownsPalette)
                fn_8265C990(self->palette, 0x24810000);
            Release(self->mip);
            Release(self->face);
            self->data = 0;
            self->palette = 0;
            self->ownsData = 0;
            self->ownsPalette = 0;
            self->mip = 0;
            self->face = 0;
        }
    }
    if (i == 9)
        return 0x88760b59;
    if (convert && load) {
        for (face = self; face; face = face->face) {
            for (level = face; level; level = level->mip) {
                int sliceBytes = level->pitch * level->height;
                unsigned int imageBytes = sliceBytes * level->depth;
                void *data = fn_8265C940(imageBytes, 0x24810000);
                if (!data)
                    return 0x8007000e;
                fn_82AA8098(data, level->pitch, level->slicePitch, level->data, level->pitch,
                            level->slicePitch, level->width, level->height, level->depth, level->format);
                if (level->ownsData)
                    fn_8265C990(level->data, 0x24810000);
                level->data = data;
                level->ownsData = 1;
            }
        }
    }
    if (info) {
        memset(info, 0, sizeof(*info));
        info->width = self->width;
        info->height = self->height;
        info->depth = self->depth;
        info->levels = 1;
        info->format = fn_828F1408(self->format);
        info->resourceType = self->resourceType;
        info->fileFormat = self->fileFormat;
        for (level = self; level->mip; level = level->mip)
            info->levels++;
    }
    for (face = self; face; face = face->face) {
        for (level = face; level; level = level->mip) {
            level->left = 0;
            level->top = 0;
            level->right = level->width;
            level->bottom = level->height;
            level->front = 0;
            level->back = level->depth;
        }
    }
    return 0;
}
