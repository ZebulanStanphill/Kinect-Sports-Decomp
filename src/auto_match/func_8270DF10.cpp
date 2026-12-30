struct GRectI_8270DF10 {
    int Left;
    int Top;
    int Right;
    int Bottom;

    int Width() const
    {
        return Right - Left;
    }

    int Height() const
    {
        return Bottom - Top;
    }

    int Area() const
    {
        return Width() * Height();
    }
};

struct BitmapDesc_8270DF10 {
    float x1;
    float y1;
    float x2;
    float y2;
    float u1;
    float v1;
    float u2;
    float v2;
    unsigned int color;
};

struct Image_8270DF10 {
    virtual void v0() = 0;
    virtual unsigned int GetWidth() = 0;
    virtual unsigned int GetHeight() = 0;
    virtual void *GetTexture(void *) = 0;
    virtual void v4() = 0;
    virtual GRectI_8270DF10 GetRect() = 0;
};

struct Renderer_8270DF10 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void DrawBitmaps(BitmapDesc_8270DF10 *, int, int, int, void *, void *, void *) = 0;
};

struct DisplayContextInner_8270DF10 {
    unsigned char pad[12];
    Renderer_8270DF10 *renderer;
};

struct DisplayContext_8270DF10 {
    DisplayContextInner_8270DF10 *inner;
};

struct GlyphStrip_8270DF10 {
    unsigned int pad0;
    BitmapDesc_8270DF10 bitmaps[9];
    unsigned int count;
    unsigned int pad14c;
    void *cachedTex;
};

extern "C" Image_8270DF10 *fn_8275AAF0(void *);

extern "C" void fn_8270DF10(GlyphStrip_8270DF10 *self, DisplayContext_8270DF10 *ctx, void *imgKey, void *mat)
{
    if (self->count != 0) {
        Image_8270DF10 *img = fn_8275AAF0(imgKey);
        if (img != 0) {
            void *tex = img->GetTexture(ctx->inner->renderer);
            GRectI_8270DF10 rect = img->GetRect();
            if (rect.Area() != 0 && self->cachedTex != tex) {
                float sx = (float)rect.Width() / (float)img->GetWidth();
                float sy = (float)rect.Height() / (float)img->GetHeight();
                float ox = (float)rect.Left / (float)img->GetWidth();
                float oy = (float)rect.Top / (float)img->GetHeight();
                for (unsigned int i = 0; i < self->count; ++i) {
                    BitmapDesc_8270DF10 &b = self->bitmaps[i];
                    b.u1 = b.u1 * sx + ox;
                    b.v1 = b.v1 * sy + oy;
                    b.u2 = b.u2 * sx + ox;
                    b.v2 = b.v2 * sy + oy;
                }
                self->cachedTex = tex;
            }
            ctx->inner->renderer->DrawBitmaps(self->bitmaps, self->count, 0, self->count, tex, mat, 0);
        }
    }
}
