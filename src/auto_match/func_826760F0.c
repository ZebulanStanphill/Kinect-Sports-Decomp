/* Creates a texture's D3D texture from an image: picks the texture format and mip count for the
   image's format, converts 24-bit images to 32-bit (swapping the byte order of 32-bit pixels),
   then loads each mip level into the texture's surfaces. Returns 1 when done (or when there is no
   image) and 0 on failure. */

enum {
    IMAGE_ARGB8888 = 1,
    IMAGE_RGB888 = 2,
    IMAGE_A8 = 9,
    IMAGE_DXT1 = 10,
    IMAGE_DXT3 = 11,
    IMAGE_DXT5 = 12
};

/* D3D formats: the texture's and the source data's. */
#define TEXTURE_ARGB8888 0x18280186
#define TEXTURE_RGB888 0x1a200152
#define TEXTURE_A8 0x04900102
#define TEXTURE_DXT1 0x1a200052
#define TEXTURE_DXT3 0x1a200053
#define TEXTURE_DXT5 0x1a200054
#define SOURCE_ARGB8888 0x1a200086
#define SOURCE_A8 0x04900002

typedef struct ImageData_826760F0 {
    int format;             /* 0x00 */
    unsigned int width;     /* 0x04 */
    unsigned int height;    /* 0x08 */
    unsigned int pitch;     /* 0x0c */
    unsigned char *data;    /* 0x10 */
    unsigned int dataSize;  /* 0x14 */
    unsigned int mipLevels; /* 0x18 */
} ImageData_826760F0;

typedef struct Image_826760F0 {
    void *vtbl;              /* 0x00 */
    int refCount;            /* 0x04 */
    ImageData_826760F0 data; /* 0x08 */
    char pad24[0x30 - 0x24];
} Image_826760F0;

typedef struct Rect_826760F0 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Rect_826760F0;

typedef struct Renderer_826760F0 {
    char pad00[0xd8];
    void *device; /* 0xd8 */
} Renderer_826760F0;

typedef struct Texture_826760F0 Texture_826760F0;

typedef struct TextureVtbl_826760F0 {
    void *slots[17];
    void (*releaseTexture)(Texture_826760F0 *self); /* 0x44 */
} TextureVtbl_826760F0;

struct Texture_826760F0 {
    TextureVtbl_826760F0 *vtbl; /* 0x00 */
    char pad04[0x1c - 0x4];
    Renderer_826760F0 *renderer; /* 0x1c */
    char pad20[0x28 - 0x20];
    void *texture; /* 0x28 */
    char pad2c[0x34 - 0x2c];
    int format; /* 0x34 */
};

extern void *lbl_831E7E64;

extern void *fn_8267B890(void *heap, int size, int flags);
extern Image_826760F0 *fn_826809F0(void *memory, int format, unsigned int width, unsigned int height);
extern Image_826760F0 *fn_82680AC8(int format, unsigned int width, unsigned int height, void *heap);
extern void fn_8267C498(Image_826760F0 *image);
extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_82675B10(unsigned char *dst, unsigned int width, unsigned int height, unsigned int pitch,
                        const unsigned char *src, unsigned int srcWidth, unsigned int srcHeight,
                        unsigned int srcPitch, unsigned int bytesPerPixel);
extern int fn_8267A0E0(unsigned int width, unsigned int height, unsigned int levels, int flags, int format,
                       void **texture);
extern void *fn_8263C550(void *texture, unsigned int level);
extern int fn_828F1498(void *surface, const void *palette, const Rect_826760F0 *rect, const void *source,
                       int format, unsigned int pitch, const void *sourcePalette,
                       const Rect_826760F0 *sourceRect, int packed, unsigned int parentWidth,
                       unsigned int parentHeight, unsigned int filter, unsigned int colorKey);
extern void fn_8262FEC8(void *surface);
extern void fn_82675868(unsigned int *width, unsigned int *height, unsigned char *data);
extern unsigned char *fn_826805A8(const ImageData_826760F0 *image, unsigned int level, unsigned int *width,
                                  unsigned int *height, unsigned int *size);
extern unsigned int fn_82680500(int format, unsigned int width, unsigned int height);
extern unsigned int fn_8267FD48(int format, unsigned int width);
extern void fn_8267A538(Texture_826760F0 *self, void *arg);

static __forceinline unsigned char IsCompressed(int format)
{
    return format >= IMAGE_DXT1 && format <= IMAGE_DXT5;
}

static __forceinline unsigned int Max(unsigned int a, unsigned int b)
{
    return a < b ? b : a;
}

unsigned long _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

static __forceinline unsigned char *Scanline(const ImageData_826760F0 *data, unsigned int y)
{
    return data->data + data->pitch * y;
}

static __forceinline int Fail(Texture_826760F0 *self, Image_826760F0 *copy)
{
    self->vtbl->releaseTexture(self);
    if (copy != 0) {
        fn_8267C498(copy);
    }
    return 0;
}

int fn_826760F0(Texture_826760F0 *self, ImageData_826760F0 *image)
{
    unsigned int bytesPerPixel;
    unsigned int width;
    unsigned int height;
    unsigned int levels;
    unsigned int textureLevels;
    unsigned int level;
    Image_826760F0 *copy;
    Rect_826760F0 rect;

    if (self->renderer == 0 || self->renderer->device == 0) {
        return 0;
    }
    self->vtbl->releaseTexture(self);
    if (image == 0 || image->data == 0) {
        fn_8267A538(self, 0);
        return 1;
    }
    switch (image->format) {
    case IMAGE_ARGB8888:
        bytesPerPixel = 4;
        self->format = TEXTURE_ARGB8888;
        break;
    case IMAGE_RGB888:
        bytesPerPixel = 3;
        self->format = TEXTURE_RGB888;
        break;
    case IMAGE_A8:
        bytesPerPixel = 1;
        self->format = TEXTURE_A8;
        break;
    case IMAGE_DXT1:
        bytesPerPixel = 1;
        self->format = TEXTURE_DXT1;
        break;
    case IMAGE_DXT3:
        bytesPerPixel = 1;
        self->format = TEXTURE_DXT3;
        break;
    case IMAGE_DXT5:
        bytesPerPixel = 1;
        self->format = TEXTURE_DXT5;
        break;
    default:
        return 0;
    }
    width = image->width;
    height = image->height;
    if (!IsCompressed(image->format) && image->mipLevels <= 1) {
        unsigned int w;
        unsigned int h;

        levels = 1;
        w = width;
        h = height;
        while (w > 1 || h > 1) {
            w >>= 1;
            h >>= 1;
            levels++;
        }
    } else {
        levels = Max(image->mipLevels, 1);
    }
    copy = 0;
    if (!IsCompressed(image->format) && (image->format == IMAGE_RGB888 || image->format == IMAGE_ARGB8888)) {
        void *memory = fn_8267B890(lbl_831E7E64, sizeof(Image_826760F0), 0);
        Image_826760F0 *converted;

        converted = memory != 0
                        ? fn_826809F0(memory, image->format == IMAGE_RGB888 ? IMAGE_ARGB8888 : image->format,
                                      width, height)
                        : 0;
        copy = converted;
        if (copy != 0) {
            if (width == image->width && height == image->height) {
                if (image->format == IMAGE_RGB888) {
                    unsigned int y;

                    for (y = 0; y < height; y++) {
                        const unsigned char *src = Scanline(image, y);
                        unsigned char *dst = Scanline(&copy->data, y);
                        unsigned int x;

                        for (x = 0; x < width; x++) {
                            dst[0] = src[0];
                            dst[1] = src[1];
                            dst[2] = src[2];
                            dst[3] = 0xff;
                            src += 3;
                            dst += 4;
                        }
                    }
                } else if (image->format == IMAGE_ARGB8888) {
                    fn_82A1DDC0(copy->data.data, image->data, image->pitch * image->height);
                }
            } else {
                fn_82675B10(copy->data.data, width, height, copy->data.pitch, image->data, image->width,
                            image->height, image->pitch, bytesPerPixel);
            }
            if (image->mipLevels > 1) {
                levels = 1;
            }
            if (copy->data.format == IMAGE_ARGB8888) {
                ImageData_826760F0 *data = &copy->data;
                unsigned int y;

                for (y = 0; y < height; y++) {
                    unsigned int *row = (unsigned int *)Scanline(data, y);
                    unsigned int x;

                    for (x = 0; x < width; x++) {
                        row[x] = _byteswap_ulong(row[x]);
                    }
                }
                bytesPerPixel = 4;
            }
        }
    }
    if (image->mipLevels <= 1 && bytesPerPixel != 1) {
        textureLevels = 1;
    } else {
        textureLevels = Max(levels - 1, 1);
    }
    if (fn_8267A0E0(width, height, textureLevels, 0, self->format, &self->texture) != 0) {
        if (copy != 0) {
            fn_8267C498(copy);
        }
        return 0;
    }
    if (!IsCompressed(image->format) && image->mipLevels <= 1) {
        ImageData_826760F0 *source;

        if (bytesPerPixel == 1 && textureLevels > 1 && copy == 0) {
            copy = fn_82680AC8(image->format, image->width, image->height, 0);
            fn_82A1DDC0(copy->data.data, image->data, image->pitch * image->height);
        }
        source = copy != 0 ? &copy->data : image;
        rect.right = width;
        rect.bottom = height;
        rect.left = 0;
        rect.top = 0;
        for (level = 0; level < textureLevels; level++) {
            void *surface = fn_8263C550(self->texture, level);
            int format;
            unsigned int pitch;
            int result;

            if (surface == 0) {
                return Fail(self, copy);
            }
            if (bytesPerPixel == 1) {
                format = SOURCE_A8;
                pitch = rect.right;
            } else {
                format = SOURCE_ARGB8888;
                pitch = source->pitch;
            }
            result =
                fn_828F1498(surface, 0, 0, source->data, format, pitch, 0, &rect, 0, 0, 0, 0xffffffff, 0);
            fn_8262FEC8(surface);
            if (result != 0) {
                return Fail(self, copy);
            }
            if (level < textureLevels - 1) {
                fn_82675868(&rect.right, &rect.bottom, source->data);
            }
        }
    } else {
        ImageData_826760F0 *source = copy != 0 ? &copy->data : image;
        int format = self->format;

        rect.bottom = height;
        rect.right = width;
        rect.left = 0;
        rect.top = 0;
        if (self->format == TEXTURE_ARGB8888) {
            format = SOURCE_ARGB8888;
        } else if (self->format == TEXTURE_A8) {
            format = SOURCE_A8;
        }
        for (level = 0; level < textureLevels; level++) {
            void *surface = fn_8263C550(self->texture, level);
            unsigned int w;
            unsigned int h;
            unsigned char *data;
            unsigned int pitch;
            int result;

            if (surface == 0) {
                return Fail(self, copy);
            }
            data = fn_826805A8(source, level, &w, &h, 0);
            rect.bottom = h;
            rect.right = w;
            if (IsCompressed(image->format)) {
                pitch = fn_82680500(source->format, w, 1);
            } else {
                pitch = fn_8267FD48(source->format, w);
            }
            result = fn_828F1498(surface, 0, 0, data, format, pitch, 0, &rect, 0, 0, 0, 0xffffffff, 0);
            fn_8262FEC8(surface);
            if (result != 0) {
                return Fail(self, copy);
            }
        }
    }
    fn_8267A538(self, 0);
    if (copy != 0) {
        fn_8267C498(copy);
    }
    return 1;
}
