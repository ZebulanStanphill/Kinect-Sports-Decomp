extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Renderer_82676998 {
    unsigned char pad00[0x24];
    unsigned int flags;
    unsigned char pad28[0xB0];
    void *device;
} Renderer_82676998;

typedef struct Texture_82676998 {
    unsigned char pad00[0x1C];
    Renderer_82676998 *renderer;
    unsigned char pad20[0x8];
    void *tex;
} Texture_82676998;

typedef struct UpdateRect_82676998 {
    int destX;
    int destY;
    int srcX1;
    int srcY1;
    int srcX2;
    int srcY2;
} UpdateRect_82676998;

typedef struct Image_82676998 {
    int format;
    int width;
    int height;
    int pitch;
    unsigned char *data;
} Image_82676998;

typedef struct LockedRect_82676998 {
    int pitch;
    unsigned char *bits;
} LockedRect_82676998;

typedef struct Rect_82676998 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82676998;

extern unsigned char fn_8267A5F0(Texture_82676998 *self);
extern int fn_8263CBB0(void *device, int stage, void *tex, unsigned __int64 flags);
extern void fn_8263C7D8(void *tex, int level, LockedRect_82676998 *locked, Rect_82676998 *rect,
                        unsigned int flags);
extern void fn_8263C620(void *tex, int level);

void fn_82676998(Texture_82676998 *self, int level, int count, UpdateRect_82676998 *rects,
                 Image_82676998 *img)
{
    int bpp = 0;
    unsigned int convertRgb = 0;
    int i;

    if (img->format == 1) {
        bpp = 4;
    } else if (img->format == 2) {
        convertRgb = 1;
        bpp = 4;
    } else if (img->format == 9) {
        bpp = 1;
    }

    if (self->tex != 0 || fn_8267A5F0(self)) {
        fn_8263CBB0(self->renderer->device, 0, 0, 0x80000000u);
        fn_8263CBB0(self->renderer->device, 1, 0, 0x40000000u);

        for (i = 0; i < count; i++) {
            LockedRect_82676998 locked;
            Rect_82676998 rc;
            unsigned int lockFlags = (self->renderer->flags & 2) ? 0x1000 : 0;
            int srcX;
            int srcY;
            int h;
            int w;
            rc.left = rects[i].destX;
            rc.top = rects[i].destY;
            w = rects[i].srcX2 - rects[i].srcX1;
            h = rects[i].srcY2 - rects[i].srcY1;
            srcX = rects[i].srcX1;
            srcY = rects[i].srcY1;
            rc.bottom = h + rc.top - 1;
            rc.right = w + rc.left - 1;

            fn_8263C7D8(self->tex, level, &locked, &rc, lockFlags);

            if (convertRgb && img->format == 2) {
                unsigned char *dst = locked.bits;
                int y;
                for (y = 0; y < h; y++) {
                    int x;
                    x = 0;
                    if (w > 0) {
                        do {
                            *(dst + y * locked.pitch + x * bpp + 0) =
                                *(img->data + (srcY + y) * img->pitch + (srcX + x) * 3 + 0);
                            *(dst + y * locked.pitch + x * bpp + 1) =
                                *(img->data + (srcY + y) * img->pitch + (srcX + x) * 3 + 1);
                            *(dst + y * locked.pitch + x * bpp + 2) =
                                *(img->data + (srcY + y) * img->pitch + (srcX + x) * 3 + 2);
                            *(dst + y * locked.pitch + x * bpp + 3) = 0xFF;
                            x++;
                        } while (x < w);
                    }
                }
            } else {
                unsigned char *dst = locked.bits;
                int y;
                for (y = 0; y < h; y++) {
                    memcpy(dst + y * locked.pitch,
                           img->data + (y + srcY) * img->pitch + srcX * bpp, w * bpp);
                }
            }

            fn_8263C620(self->tex, level);
        }
    }
}
