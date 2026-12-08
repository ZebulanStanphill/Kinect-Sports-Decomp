/* Scaleform image creator: builds an image-info object for a create request, either from an
   existing image (type 1), from a file loaded through the file opener (type 2), or empty. When
   textures are wanted, the image is first uploaded through the render config's renderer. */
typedef struct Image_82684730 {
    void *vtable;         /* 0x0 */
    int refCount;         /* 0x4 */
    char data[4];         /* 0x8 */
    unsigned int width;   /* 0xc */
    unsigned int height;  /* 0x10 */
} Image_82684730;

typedef struct Texture_82684730 Texture_82684730;
typedef struct {
    void *f0;
    void *f4;
    unsigned char (*InitTexture)(Texture_82684730 *self, void *image, int flags);
} TextureVt_82684730;
struct Texture_82684730 {
    TextureVt_82684730 *vt;
};

typedef struct Renderer_82684730 Renderer_82684730;
typedef struct {
    void *f0;
    void *f4;
    Texture_82684730 *(*CreateTexture)(Renderer_82684730 *self);
} RendererVt_82684730;
struct Renderer_82684730 {
    RendererVt_82684730 *vt;
};

typedef struct RenderConfig_82684730 {
    char pad0[0xc];
    Renderer_82684730 *renderer; /* 0xc */
    char pad10[0x1c - 0x10];
    unsigned int flags; /* 0x1c */
} RenderConfig_82684730;

typedef struct FileOpener_82684730 FileOpener_82684730;
typedef struct {
    void *f0;
    void *(*OpenFile)(FileOpener_82684730 *self, const char *url, int flags, int mode);
} FileOpenerVt_82684730;
struct FileOpener_82684730 {
    FileOpenerVt_82684730 *vt;
};

typedef struct Source_82684730 {
    char pad0[0x8];
    int format;            /* 0x8 */
    char padc[0x10 - 0xc];
    unsigned int url;      /* 0x10 */
    unsigned short width;  /* 0x14 */
    unsigned short height; /* 0x16 */
} Source_82684730;

typedef struct CreateInfo_82684730 {
    int type;                          /* 0x0 */
    int use;                           /* 0x4 */
    char pad8[0x10 - 0x8];
    void *source;                      /* 0x10 */
    FileOpener_82684730 *fileOpener;   /* 0x14 */
    RenderConfig_82684730 *renderConfig; /* 0x18 */
    int arg1c;                         /* 0x1c */
    int arg20;                         /* 0x20 */
    int arg24;                         /* 0x24 */
    void *heap;                        /* 0x28 */
    unsigned char keepData;            /* 0x2c */
} CreateInfo_82684730;

typedef struct Creator_82684730 {
    char pad0[0xc];
    unsigned char keepImage; /* 0xc */
} Creator_82684730;

extern void *lbl_831E7E64;

extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void *fn_826895E8(void *self, int width, int height);
extern void *fn_82689650(void *self, Image_82684730 *image, unsigned int width, unsigned int height, int keepData);
extern void *fn_826896B8(void *self, Texture_82684730 *texture, unsigned int width, unsigned int height);
extern Image_82684730 *fn_82684338(void *file, int format, int use, int arg1c, int arg20, int arg24, void *heap);
extern void fn_8267C4F0(void *file);
extern void fn_8267C498(Image_82684730 *image);
extern void fn_82670230(Texture_82684730 *texture);

void *fn_82684730(Creator_82684730 *self, CreateInfo_82684730 *info)
{
    void *heap = info->heap ? info->heap : lbl_831E7E64;
    Image_82684730 *image;
    unsigned int width;
    unsigned int height;
    void *mem;
    void *result;

    switch (info->type) {
    case 1:
            image = (Image_82684730 *)info->source;
            if (image != 0) {
                image->refCount++;
            }
            width = image->width;
            height = image->height;
        break;
    default:
            mem = fn_8267B890(heap, 0x24, 0);
            if (mem != 0) {
                return fn_826895E8(mem, 0, 0);
            }
            return 0;
    
    case 2: {
            Source_82684730 *source = (Source_82684730 *)info->source;
            void *file = info->fileOpener->vt->OpenFile(info->fileOpener, (const char *)(source->url & ~3) + 8,
                                                        0x21, 0x1b6);
            if (file == 0) {
                return 0;
            }
            image = fn_82684338(file, ((Source_82684730 *)info->source)->format, info->use, info->arg1c,
                                info->arg20, info->arg24, info->heap);
            if (image == 0) {
                fn_8267C4F0(file);
                return 0;
            }
            width = ((Source_82684730 *)info->source)->width;
            height = ((Source_82684730 *)info->source)->height;
            fn_8267C4F0(file);
        break;
    }
    }

    if (self->keepImage != 0) {
    create:
        mem = fn_8267B890(heap, 0x24, 0);
        result = mem ? fn_82689650(mem, image, width, height, 0) : 0;
    } else {
        RenderConfig_82684730 *config = info->renderConfig;
        Renderer_82684730 *renderer;
        Texture_82684730 *texture;

        if (config == 0 || (renderer = config->renderer) == 0) {
            fn_8267C498(image);
            return 0;
        }
        if ((config->flags & 0x10000) != 0) {
            goto create;
        }
        if (info->keepData != 0 && (config->flags & 0x100000) == 0) {
            mem = fn_8267B890(heap, 0x24, 0);
            result = mem ? fn_82689650(mem, image, width, height, 1) : 0;
        } else {
            texture = renderer->vt->CreateTexture(renderer);
            if (texture != 0) {
                if (texture->vt->InitTexture(texture, image->data, 1)) {
                    mem = fn_8267B890(heap, 0x24, 0);
                    result = mem ? fn_826896B8(mem, texture, width, height) : 0;
                    fn_82670230(texture);
                    fn_8267C498(image);
                    return result;
                }
                fn_82670230(texture);
            }
            result = 0;
        }
    }
    fn_8267C498(image);
    return result;
}
