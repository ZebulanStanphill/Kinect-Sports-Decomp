// GFx Xbox 360 renderer: DrawBitmaps. Draws a run of textured quads (glyphs)
// through the bitmap vertex buffer, 48 quads per DrawPrimitiveUP call.

struct Color_826788C0 {
    unsigned int raw;
    Color_826788C0(const Color_826788C0 &c) { raw = c.raw; }
    Color_826788C0 &operator=(const Color_826788C0 &c)
    {
        raw = c.raw;
        return *this;
    }
};

struct GlyphVertex_826788C0 {
    float x;
    float y;
    float z;
    float w;
    float u;
    float v;
    Color_826788C0 color;

    void SetVertex2D(float x_, float y_, float u_, float v_, Color_826788C0 c)
    {
        x = x_;
        y = y_;
        u = u_;
        v = v_;
        color = c;
    }
};

struct BitmapDesc_826788C0 {
    float left;
    float top;
    float right;
    float bottom;
    float texLeft;
    float texTop;
    float texRight;
    float texBottom;
    Color_826788C0 color;
};

struct Texture_826788C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual unsigned char IsValid();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual int GetKind();
    virtual void Bind(int stage, int wrapMode, int sampleMode, bool flag);

    int pad04[12];
    int format;
};

struct Counter_826788C0 {
    int value;
    void Add(int n) { value += n; }
};

struct Renderer_826788C0 {
    char pad00[0x10];
    unsigned char modeSet;
    char pad11[0x1c - 0x11];
    int vertexDecl;
    char pad20[0xd8 - 0x20];
    void *device;
    char padDC[0x134 - 0xdc];
    char identityCxform[0x178 - 0x134];
    Counter_826788C0 triangles;
    int pad17C;
    Counter_826788C0 primitives;
    char pad184[0x1ac - 0x184];
    Counter_826788C0 drawCalls;
    int pad1B0;
    Counter_826788C0 drawTriangles;
    char pad1B8[0x1d0 - 0x1b8];
    int blendMode;
    char pad1D4[0x260 - 0x1d4];
    GlyphVertex_826788C0 bitmapVertexBuffer[0x120];
};

extern "C" {
void fn_82637B30(void *device, int decl);
void fn_8263CBB0(void *device, int stage, int texture, unsigned __int64 mask);
void fn_82640058(void *device, int primitiveType, int count, void *data, int stride);
void fn_82677570(Renderer_826788C0 *self, void *cxform, int n);
void fn_826776A0(Renderer_826788C0 *self, int mode);
void fn_826777B8(Renderer_826788C0 *self, int mode);
void fn_82677E98(Renderer_826788C0 *self, int shader);
void fn_82678428(Renderer_826788C0 *self, int matrix);
unsigned char fn_8267A5F0(Texture_826788C0 *texture);
void fn_826788C0(Renderer_826788C0 *self, BitmapDesc_826788C0 *bitmapList, int listSize, int startIndex,
                 int count, Texture_826788C0 *texture, int matrix);
}

void fn_826788C0(Renderer_826788C0 *self, BitmapDesc_826788C0 *bitmapList, int listSize, int startIndex,
                 int count, Texture_826788C0 *texture, int matrix)
{
    int shader;
    int ibitmap;
    int ivertex;
    int stage;

    if (!self->modeSet || !bitmapList || !texture) {
        return;
    }
    if (!texture->IsValid() && !fn_8267A5F0(texture)) {
        return;
    }

    fn_82677570(self, self->identityCxform, 2);
    fn_826776A0(self, self->blendMode);
    fn_826777B8(self, 1);
    if (self->vertexDecl != 1) {
        fn_82637B30(self->device, 1);
        self->vertexDecl = 1;
    }

    if (texture->GetKind() == 2) {
        if (self->blendMode == 3 || self->blendMode == 6) {
            shader = 10;
        } else {
            shader = 9;
        }
    } else if (texture->GetKind() == 1) {
        if (self->blendMode == 3 || self->blendMode == 6) {
            shader = 8;
        } else {
            shader = 7;
        }
    } else {
        bool isAlpha = texture->format == 0x4900102 || texture->format == 0x4900002;
        if (isAlpha) {
            shader = 4;
        } else if (self->blendMode == 3 || self->blendMode == 6) {
            shader = 6;
        } else {
            shader = 5;
        }
    }
    fn_82677E98(self, shader);

    texture->Bind(0, 1, 1, 0 == texture->GetKind());
    fn_82678428(self, matrix);

    ibitmap = 0;
    while (ibitmap < count) {
        for (ivertex = 0; ivertex < 0x120 && ibitmap < count; ibitmap++, ivertex += 6) {
            BitmapDesc_826788C0 &bd = bitmapList[ibitmap + startIndex];
            GlyphVertex_826788C0 *pv = self->bitmapVertexBuffer + ivertex;

            pv[0].SetVertex2D(bd.left, bd.top, bd.texLeft, bd.texTop, bd.color);
            pv[1].SetVertex2D(bd.right, bd.top, bd.texRight, bd.texTop, bd.color);
            pv[2].SetVertex2D(bd.left, bd.bottom, bd.texLeft, bd.texBottom, bd.color);
            pv[3].SetVertex2D(bd.left, bd.bottom, bd.texLeft, bd.texBottom, bd.color);
            pv[4].SetVertex2D(bd.right, bd.top, bd.texRight, bd.texTop, bd.color);
            pv[5].SetVertex2D(bd.right, bd.bottom, bd.texRight, bd.texBottom, bd.color);
        }
        if (ivertex) {
            fn_82640058(self->device, 4, ivertex / 3 * 3, self->bitmapVertexBuffer, 0x1c);
            self->primitives.Add(1);
            self->drawCalls.Add(1);
        }
    }
    self->triangles.Add(count * 2);
    self->drawTriangles.Add(count * 2);

    for (stage = 0; stage < 4; stage++) {
        fn_8263CBB0(self->device, stage, 0, 0x8000000000000000ULL >> (unsigned)(stage + 32));
    }
}
