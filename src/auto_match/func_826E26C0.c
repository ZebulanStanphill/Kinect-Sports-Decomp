typedef struct Stream_826E26C0 Stream_826E26C0;

typedef struct ImageBase_826E26C0 {
    int pad0[3];
    int pitch;             /* 0x0c -> Image+0x14 */
    unsigned char *pixels; /* 0x10 -> Image+0x18 */
} ImageBase_826E26C0;

typedef struct Image_826E26C0 {
    char pad0[8];
    ImageBase_826E26C0 base; /* 0x08 */
} Image_826E26C0;

typedef struct ZlibState_826E26C0 ZlibState_826E26C0;

typedef struct ZlibStateVtbl_826E26C0 {
    void *slots[2];
    void (*inflate)(ZlibState_826E26C0 *self, Stream_826E26C0 *stream, unsigned char *out, int size);
} ZlibStateVtbl_826E26C0;

struct ZlibState_826E26C0 {
    ZlibStateVtbl_826E26C0 *vt;
};

typedef struct States_826E26C0 {
    char pad0[0x28];
    ZlibState_826E26C0 *zlib; /* 0x28 */
} States_826E26C0;

typedef struct Loader_826E26C0 {
    char pad0[0x10];
    States_826E26C0 *states;   /* 0x10 */
    char log[0x14];            /* 0x14 */
    char local[0x2ec];         /* 0x28 */
    Stream_826E26C0 *external; /* 0x314 */
} Loader_826E26C0;

typedef struct TagInfo_826E26C0 {
    int tagType;
} TagInfo_826E26C0;

extern int lbl_831E7E64;
extern unsigned char *fn_8267B890(int heap, int size, int align);
extern void fn_8267BE38(void *ptr);
extern void fn_8267C498(Image_826E26C0 *img);
extern Image_826E26C0 *fn_82680AC8(int format, int width, int height, int heap);
extern unsigned short fn_826A6A38(Loader_826E26C0 *loader);
extern void fn_826A9280(void *log, const char *fmt, ...);
extern unsigned char fn_826DF4E8(Loader_826E26C0 *loader);
extern int fn_826DF848(Loader_826E26C0 *loader);
extern void fn_826DFA28(void *log, const char *fmt, ...);
extern void fn_826E20C0(Image_826E26C0 *img);
extern void fn_826F4A18(Loader_826E26C0 *loader, unsigned int *id, Image_826E26C0 *img);

static __forceinline Stream_826E26C0 *GetStream_826E26C0(Loader_826E26C0 *loader)
{
    return loader->external ? loader->external : (Stream_826E26C0 *)loader->local;
}

static __forceinline unsigned char *GetScanline_826E26C0(ImageBase_826E26C0 *base, int y)
{
    return base->pixels + base->pitch * y;
}

static __forceinline unsigned char *GetScanlineY_826E26C0(ImageBase_826E26C0 *base, int y)
{
    return base->pixels + y * base->pitch;
}

void fn_826E26C0(Loader_826E26C0 *loader, TagInfo_826E26C0 *tagInfo)
{
    unsigned short charId = fn_826A6A38(loader);
    unsigned char fmt = fn_826DF4E8(loader);
    unsigned short width = fn_826A6A38(loader);
    unsigned short height = fn_826A6A38(loader);
    Image_826E26C0 *img;
    ZlibState_826E26C0 *zlib;
    unsigned int resourceId;

    fn_826A9280(loader->log, "  DefBitsLossless2: tagInfo.TagType = %d, id = %d, fmt = %d, w = %d, h = %d\n",
                tagInfo->tagType, charId, fmt, width, height);

    img = 0;
    zlib = loader->states->zlib;
    if (zlib == 0) {
        fn_826DFA28(loader->log, "Error: GFxZlibState is not set - can't load zipped image data\n");
    } else {
        int heap = fn_826DF848(loader);
        if (tagInfo->tagType == 0x14) {
            img = fn_82680AC8(2, width, height, heap);
            if (fmt == 3) {
                int colorCount = fn_826DF4E8(loader) + 1;
                int palSize = colorCount * 3;
                int pitch = (width + 3) & ~3;
                int bufSize = height * pitch + palSize;
                unsigned char *buf = fn_8267B890(lbl_831E7E64, bufSize, 0);
                int y;
                zlib->vt->inflate(zlib, GetStream_826E26C0(loader), buf, bufSize);
                for (y = 0; y < height; y++) {
                    unsigned char *dst = GetScanline_826E26C0(&img->base, y);
                    unsigned char *src = palSize + buf + y * pitch;
                    int x;
                    for (x = 0; x < width; x++) {
                        unsigned char *p = buf + src[x] * 3;
                        dst[0] = p[0];
                        dst[1] = p[1];
                        dst[2] = p[2];
                        dst += 3;
                    }
                }
                fn_8267BE38(buf);
            } else if (fmt == 4) {
                int pitch = (width * 2 + 3) & ~3;
                int bufSize = height * pitch;
                unsigned char *buf = fn_8267B890(lbl_831E7E64, bufSize, 0);
                int y;
                zlib->vt->inflate(zlib, GetStream_826E26C0(loader), buf, bufSize);
                for (y = 0; y < height; y++) {
                    unsigned char *dst = GetScanline_826E26C0(&img->base, y);
                    unsigned char *s = buf + y * pitch;
                    int x;
                    for (x = 0; x < width; x++) {
                        unsigned short px = (unsigned short)(s[0] | (s[1] << 8));
                        s += 2;
                        dst[0] = (unsigned char)((px >> 7) & 0xf8);
                        dst[1] = (unsigned char)((px >> 2) & 0xf8);
                        dst[2] = (unsigned char)((px & 0x1f) << 3);
                        dst += 3;
                    }
                }
                fn_8267BE38(buf);
            } else if (fmt == 5) {
                int pitch = width * 4;
                int bufSize = height * pitch;
                unsigned char *buf = fn_8267B890(lbl_831E7E64, bufSize, 0);
                int y;
                zlib->vt->inflate(zlib, GetStream_826E26C0(loader), buf, bufSize);
                for (y = 0; y < height; y++) {
                    unsigned char *dst = GetScanlineY_826E26C0(&img->base, y);
                    unsigned char *s = buf + y * pitch;
                    int x;
                    for (x = 0; x < width; x++) {
                        unsigned char g = s[2];
                        unsigned char b = s[3];
                        unsigned char r = s[1];
                        s += 4;
                        dst[1] = g;
                        dst[0] = r;
                        dst[2] = b;
                        dst += 3;
                    }
                }
                fn_8267BE38(buf);
            }
        } else {
            img = fn_82680AC8(1, width, height, heap);
            if (fmt == 3) {
                int colorCount = fn_826DF4E8(loader) + 1;
                int palSize = colorCount * 4;
                int pitch = (width + 3) & ~3;
                int bufSize = height * pitch + palSize;
                unsigned char *buf = fn_8267B890(lbl_831E7E64, bufSize, 0);
                int y;
                zlib->vt->inflate(zlib, GetStream_826E26C0(loader), buf, bufSize);
                for (y = 0; y < height; y++) {
                    unsigned char *dst = GetScanlineY_826E26C0(&img->base, y);
                    unsigned char *src = buf + palSize + y * pitch;
                    int x;
                    for (x = 0; x < width; x++) {
                        unsigned char *p = buf + src[x] * 4;
                        dst[0] = p[0];
                        dst[1] = p[1];
                        dst[2] = p[2];
                        dst[3] = p[3];
                        dst += 4;
                    }
                }
                fn_8267BE38(buf);
            } else if (fmt == 4) {
                int pitch = (width * 2 + 3) & ~3;
                int bufSize = height * pitch;
                unsigned char *buf = fn_8267B890(lbl_831E7E64, bufSize, 0);
                int y;
                zlib->vt->inflate(zlib, GetStream_826E26C0(loader), buf, bufSize);
                for (y = 0; y < height; y++) {
                    unsigned char *dst = GetScanline_826E26C0(&img->base, y);
                    unsigned char *s = buf + y * pitch;
                    int x;
                    for (x = 0; x < width; x++) {
                        unsigned short px = (unsigned short)(s[0] | (s[1] << 8));
                        s += 2;
                        dst[0] = 0xff;
                        dst[1] = (unsigned char)((px >> 7) & 0xf8);
                        dst[2] = (unsigned char)((px >> 2) & 0xf8);
                        dst[3] = (unsigned char)((px & 0x1f) << 3);
                        dst += 4;
                    }
                }
                fn_8267BE38(buf);
            } else if (fmt == 5) {
                int y;
                zlib->vt->inflate(zlib, GetStream_826E26C0(loader), img->base.pixels, width * height * 4);
                for (y = 0; y < height; y++) {
                    unsigned char *dst = GetScanlineY_826E26C0(&img->base, y);
                    int x;
                    for (x = 0; x < width; x++) {
                        unsigned char a = dst[0];
                        dst[0] = dst[1];
                        dst[1] = dst[2];
                        dst[2] = dst[3];
                        dst[3] = a;
                        dst += 4;
                    }
                }
                fn_826E20C0(img);
            }
        }
    }

    resourceId = charId;
    fn_826F4A18(loader, &resourceId, img);
    if (img != 0) {
        fn_8267C498(img);
    }
}
