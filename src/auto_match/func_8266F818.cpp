extern "C" {
double fn_82F65E20(double x);
void *fn_8265C9E0(unsigned int size);
void fn_8267A0E0(unsigned int width, unsigned int height, unsigned int levels, int flags, int format,
                 void *out);
int fn_8263C538(void *surface);
}

struct Viewport_8266F818 {
    int bufferWidth;
    int bufferHeight;
    int left;
    int top;
    int width;
    int height;
    int scissorLeft;
    int scissorTop;
    int scissorWidth;
    int scissorHeight;
    float scale;
    float aspectRatio;
    int flags;

    Viewport_8266F818(int bw, int bh, int l, int t, int w, int h, int f = 0)
    {
        bufferWidth = bw;
        bufferHeight = bh;
        left = l;
        top = t;
        width = w;
        height = h;
        flags = f;
        scale = aspectRatio = 1.0f;
        scissorLeft = scissorTop = scissorWidth = scissorHeight = 0;
    }
};

struct Texture_8266F818 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual float GetWidth();
    virtual float GetHeight();
};

struct Renderer_8266F818 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void SetViewport(const Viewport_8266F818 &vp);
};

struct Surface_8266F818 {
    void *surface;
    void *texture;
    void *memory;

    Surface_8266F818() : surface(0), texture(0), memory(0)
    {
    }

    void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }
};

struct Target_8266F818 {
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
};

/* Creates the render surface matching the texture size, with the given mip count (or one derived from it). */
extern "C" void fn_8266F818(Target_8266F818 *self, int levels, int format)
{
    unsigned int width = (unsigned int)self->texture->GetWidth();
    unsigned int height = (unsigned int)self->texture->GetHeight();
    unsigned int mipLevels;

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
    self->surface = new Surface_8266F818();
    fn_8267A0E0(width, height, mipLevels, 0, format, self->surface);
    void *d3dSurface = self->surface->surface;
    self->handle = fn_8263C538(d3dSurface);
    Viewport_8266F818 vp(width, height, 0, 0, width, height);
    self->offsetX = 0;
    self->offsetY = 0;
    self->width = width;
    self->height = height;
    self->scale = 1.0f;
    self->rotation = 0.0f;
    self->renderer->SetViewport(vp);
}
