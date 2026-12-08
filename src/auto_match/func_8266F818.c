extern double fn_82F65E20(double x); /* log */
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8267A0E0(unsigned int width, unsigned int height, unsigned int levels, int flags, int format,
                        void *out);
extern int fn_8263C538(void *surface);

typedef struct Viewport_8266F818 {
    unsigned int bufferWidth;
    unsigned int bufferHeight;
    int left;
    int top;
    unsigned int width;
    unsigned int height;
    int scissorLeft;
    int scissorTop;
    int scissorWidth;
    int scissorHeight;
    float scale;
    float aspectRatio;
    int flags;
} Viewport_8266F818;

typedef struct Texture_8266F818 Texture_8266F818;

struct Texture_8266F818 {
    struct {
        void *pad[6];
        float (*getWidth)(Texture_8266F818 *);
        float (*getHeight)(Texture_8266F818 *);
    } *vt;
};

typedef struct Renderer_8266F818 Renderer_8266F818;

struct Renderer_8266F818 {
    struct {
        void *pad[25];
        void (*setViewport)(Renderer_8266F818 *, const Viewport_8266F818 *);
    } *vt;
};

typedef struct Surface_8266F818 {
    void *surface;
    void *texture;
    void *memory;
} Surface_8266F818;

typedef struct Target_8266F818 {
    char pad0[0xC];
    Texture_8266F818 *texture;
    Renderer_8266F818 *renderer;
    char pad14[0xB8 - 0x14];
    Surface_8266F818 *surface;
    int offsetX;
    int offsetY;
    unsigned int width;
    unsigned int height;
    float scale;
    float rotation;
    int pad0xD4;
    int handle;
} Target_8266F818;

/* Creates the render surface matching the texture size, with the given mip count (or one derived from it). */
void fn_8266F818(Target_8266F818 *self, int levels, int format)
{
    unsigned int width = (unsigned int)self->texture->vt->getWidth(self->texture);
    unsigned int height = (unsigned int)self->texture->vt->getHeight(self->texture);
    unsigned int mipLevels;
    Surface_8266F818 *surface;
    Viewport_8266F818 viewport;

    if (width == 0 || height == 0) {
        return;
    }
    if (levels > 0) {
        mipLevels = levels;
    } else {
        unsigned int size = width < height ? width : height;
        unsigned int log2Size = (unsigned int)((float)fn_82F65E20((float)size) / (float)fn_82F65E20(2.0));

        mipLevels = log2Size > 4 ? log2Size - 4 : 1;
    }
    surface = (Surface_8266F818 *)fn_8265C9E0(sizeof(Surface_8266F818));
    if (surface != 0) {
        surface->surface = 0;
        surface->texture = 0;
        surface->memory = 0;
    } else {
        surface = 0;
    }
    self->surface = surface;
    fn_8267A0E0(width, height, mipLevels, 0, format, surface);
    self->handle = fn_8263C538(self->surface->surface);
    viewport.bufferWidth = width;
    viewport.bufferHeight = height;
    viewport.width = width;
    viewport.left = 0;
    viewport.top = 0;
    viewport.height = height;
    viewport.aspectRatio = 1.0f;
    viewport.flags = 0;
    viewport.scale = 1.0f;
    viewport.scissorHeight = 0;
    self->scale = 1.0f;
    self->width = width;
    self->rotation = 0.0f;
    viewport.scissorWidth = 0;
    self->height = height;
    viewport.scissorTop = 0;
    viewport.scissorLeft = 0;
    self->offsetX = 0;
    self->offsetY = 0;
    self->renderer->vt->setViewport(self->renderer, &viewport);
}
