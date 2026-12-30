typedef struct Texture_8248D3C0 {
    unsigned int pad00[8];
    unsigned int f20;
    unsigned int pad24[3];
    unsigned int f30;
} Texture_8248D3C0;

typedef struct LockedRect_8248D3C0 {
    unsigned int pitch;
    void *bits;
} LockedRect_8248D3C0;

typedef struct SurfaceInfo_8248D3C0 {
    unsigned int f00;
    unsigned int width;
    unsigned int height;
    unsigned int pad0C[12];
} SurfaceInfo_8248D3C0;

typedef struct VideoModulator_8248D3C0 {
    void *vtbl;
    Texture_8248D3C0 *tex1;
    LockedRect_8248D3C0 rect1;
    SurfaceInfo_8248D3C0 info1;
    Texture_8248D3C0 *tex2;
    LockedRect_8248D3C0 rect2;
    SurfaceInfo_8248D3C0 info2;
    void *pixelShader;
    void *vertexShader;
    void *renderTarget;
    float color[4];
} VideoModulator_8248D3C0;

typedef struct VertexElem_8248D3C0 {
    unsigned short stream;
    unsigned short offset;
    unsigned int type;
    unsigned char method;
    unsigned char usage;
    unsigned char usageIndex;
    unsigned char pad;
} VertexElem_8248D3C0;

typedef struct SurfaceParams_8248D3C0 {
    unsigned int base;
    unsigned int colorExpBias;
    unsigned int hiZFunc;
    unsigned int hiZBase;
} SurfaceParams_8248D3C0;

extern void *fn_82230110(void *out, const char *str);
extern unsigned char fn_82580E60(void *name, void **out);
extern unsigned char fn_82580EF8(void *name, void **out);
extern void fn_8262FBD8(Texture_8248D3C0 *tex, unsigned int a, unsigned int b);
extern void fn_8262FEC8(void *decl);
extern void *fn_82631BF8(const VertexElem_8248D3C0 *elems);
extern void fn_8263BDD8(Texture_8248D3C0 *tex, int a, int b, int c, void **outPtr, unsigned int *outPitch,
                        int *outD1, int *outD2);
extern Texture_8248D3C0 *fn_8263C7F0(unsigned int w, unsigned int h, int levels, int usage, int flags,
                                     unsigned int format, int pool, int type);
extern void *fn_8263C910(unsigned int w, unsigned int h, unsigned int format, int msaa,
                         const SurfaceParams_8248D3C0 *params);
extern void fn_826438C0(void *vs, int idx, void *decl, unsigned int *stride, int flags);
extern void fn_82A94798(Texture_8248D3C0 *tex, int level, SurfaceInfo_8248D3C0 *info);
extern void *memset(void *dst, int c, unsigned int n);

extern unsigned int lbl_821BEAC4;
extern unsigned int lbl_83281124;

static __forceinline int CreateTexture_8248D3C0(unsigned int w, unsigned int h, int levels, int usage,
                                                unsigned int format, int pool, Texture_8248D3C0 **out)
{
    *out = fn_8263C7F0(w, h, 1, levels, usage, format, pool, 3);
    return (*out != 0) ? 0 : -1;
}

static __forceinline void LockRect_8248D3C0(Texture_8248D3C0 *tex, LockedRect_8248D3C0 *out)
{
    void *bits;
    unsigned int pitch;
    int d1;
    int d2;
    fn_8263BDD8(tex, 0, 0, 0, &bits, &pitch, &d1, &d2);
    out->pitch = pitch;
    out->bits = bits;
}

static __forceinline unsigned int BytesPerPixel_8248D3C0(unsigned int fmt)
{
    int f = fmt & 0x3f;
    if (f == 0x15 || f == 0x20 || f == 0x25)
        return 8;
    return 4;
}

VideoModulator_8248D3C0 *fn_8248D3C0(VideoModulator_8248D3C0 *self)
{
    void *decl;

    self->vtbl = &lbl_821BEAC4;
    self->color[0] = 1.0f;
    self->color[1] = 1.0f;
    self->color[2] = 1.0f;
    self->color[3] = 1.0f;

    CreateTexture_8248D3C0(0x140, 0x100, 1, 0x200, 0x18280186, 0, &self->tex1);
    LockRect_8248D3C0(self->tex1, &self->rect1);
    memset(self->rect1.bits, 0, self->rect1.pitch * 0x100);
    fn_8262FBD8(self->tex1, self->tex1->f20 & ~0xfffu, self->tex1->f30 & ~0xfffu);
    fn_82A94798(self->tex1, 0, &self->info1);

    CreateTexture_8248D3C0(0x280, 0x1e0, 1, 0x200, 0x18280186, 0, &self->tex2);
    LockRect_8248D3C0(self->tex2, &self->rect2);
    memset(self->rect2.bits, 0, self->rect2.pitch * 0x1e0);
    fn_8262FBD8(self->tex2, self->tex2->f20 & ~0xfffu, self->tex2->f30 & ~0xfffu);
    fn_82A94798(self->tex2, 0, &self->info2);

    if (lbl_83281124 != 0) {
        struct {
            char s[0x1c];
        } tmp;

        fn_82580EF8(fn_82230110(&tmp, "globalPixelShader_videoModulator"), &self->pixelShader);
        fn_82580E60(fn_82230110(&tmp, "globalVertexShader_videoModulator"), &self->vertexShader);
    }
    {
        VertexElem_8248D3C0 elems[3];
        elems[0].stream = 0;
        elems[0].offset = 0;
        elems[0].type = 0x2c23a5;
        elems[0].method = 0;
        elems[0].usage = 0;
        elems[0].usageIndex = 0;
        elems[1].stream = 0;
        elems[1].offset = 8;
        elems[1].type = 0x2c23a5;
        elems[1].method = 0;
        elems[1].usage = 5;
        elems[1].usageIndex = 0;
        elems[2].stream = 0xff;
        elems[2].offset = 0;
        elems[2].type = 0xffffffff;
        elems[2].method = 0;
        elems[2].usage = 0;
        elems[2].usageIndex = 0;
        decl = fn_82631BF8(elems);
    }
    if (decl != 0) {
        unsigned int stride = 0x10;
        fn_826438C0(self->vertexShader, 0, decl, &stride, 0);
        fn_8262FEC8(decl);
    }
    {
        unsigned int w = self->info2.width;
        unsigned int h = self->info2.height;
        unsigned int aw = ((w + 0x4f) / 0x50) * 0x50;
        unsigned int ah = (h + 0xf) & ~0xfu;
        SurfaceParams_8248D3C0 params = {0};
        params.colorExpBias = 0;
        params.hiZFunc = 0;
        params.hiZBase = 0;
        params.base = (ah * aw * BytesPerPixel_8248D3C0(0x18280186)) / 0x1400;
        self->renderTarget = fn_8263C910(w, h, 0x18280186, 0, &params);
    }
    return self;
}
