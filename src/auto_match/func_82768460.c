typedef struct Rect_82768460 {
    float left, top, right, bottom;
} Rect_82768460;

typedef struct Shape_82768460 {
    void (**vtable)(void *, Rect_82768460 *);
} Shape_82768460;

typedef struct Glyph_82768460 {
    float advance;
    short x, y;
    unsigned short width, height;
} Glyph_82768460;

typedef struct Font_82768460 {
    float (**vtable)(void *, unsigned int);
    char pad[28];
    Shape_82768460 **shapes;
    unsigned int shapeCount;
    char pad2[8];
    Glyph_82768460 *glyphs;
    unsigned int glyphCount;
} Font_82768460;

Rect_82768460 *fn_82768460(Font_82768460 *self, int index, Rect_82768460 *out)
{
    if (index == -1) {
        float width, height;
        out->left = 0.0f;
        out->top = 0.0f;
        width = self->vtable[10](self, index);
        out->right = out->left + width;
        height = self->vtable[11](self, index);
        out->bottom = out->top + height;
    } else if ((unsigned int)index < self->glyphCount) {
        Glyph_82768460 *glyph = &self->glyphs[index];
        float width = glyph->width * 0.05f;
        float height;
        if (width == 0.0f)
            width = glyph->advance;
        height = glyph->height * 0.05f;
        out->left = glyph->x * 0.05f;
        out->top = glyph->y * 0.05f;
        out->right = out->left + width;
        out->bottom = out->top + height;
    } else {
        Shape_82768460 *shape;
        out->left = 0.0f;
        out->right = 0.0f;
        out->bottom = 0.0f;
        out->top = 0.0f;
        if ((unsigned int)index < self->shapeCount && (shape = self->shapes[index]) != 0) {
            Rect_82768460 bounds;
            unsigned char valid;
            bounds.left = bounds.top = bounds.bottom = bounds.right = 0.0f;
            shape->vtable[5](shape, &bounds);
            valid = bounds.right >= bounds.left && bounds.bottom >= bounds.top;
            if (valid) {
                out->left = bounds.left;
                out->top = bounds.top;
                out->right = (bounds.right - bounds.left) + bounds.left;
                out->bottom = (bounds.bottom - bounds.top) + bounds.top;
            }
        }
    }
    return out;
}
