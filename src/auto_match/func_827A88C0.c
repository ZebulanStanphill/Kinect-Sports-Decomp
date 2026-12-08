typedef struct Glyph_827A88C0 {
    unsigned int compact : 1; /* 0x00, top bit */
    unsigned int pad00 : 31;
    char pad04[0xc];
    int x; /* 0x10 */

    union {
        struct {
            int width;  /* 0x14 */
            int height; /* 0x18 */
        } full;

        struct {
            unsigned short width;  /* 0x14 */
            unsigned short height; /* 0x16 */
        } small;
    } size;
} Glyph_827A88C0;

typedef struct Layout_827A88C0 {
    Glyph_827A88C0 **glyphs; /* 0x00 */
    unsigned int count;      /* 0x04 */
    char pad08[0xc];
    unsigned int current; /* 0x14 */
    char pad18[4];
    float left; /* 0x1c */
    char pad20[4];
    float right; /* 0x24 */
} Layout_827A88C0;

static __forceinline int GetWidth(Glyph_827A88C0 *glyph)
{
    if (glyph->compact)
        return glyph->size.small.width;
    return glyph->size.full.width;
}

static __forceinline int GetHeight(Glyph_827A88C0 *glyph)
{
    if (glyph->compact)
        return glyph->size.small.height;
    return glyph->size.full.height;
}

typedef struct Bounds_827A88C0 {
    float x;      /* 0x0 */
    float width;  /* 0x4 */
    float height; /* 0x8 */
} Bounds_827A88C0;

static __forceinline void GetBounds(Glyph_827A88C0 *glyph, Bounds_827A88C0 *bounds)
{
    bounds->x = (float)glyph->x;
    bounds->width = (float)GetWidth(glyph);
    bounds->height = (float)GetHeight(glyph);
}

int fn_827A88C0(Layout_827A88C0 *self, float offset)
{
    Glyph_827A88C0 *glyph;
    float limit;
    float top;
    float bottom;
    float size;
    Bounds_827A88C0 bounds;

    if (self->current < self->count) {
        glyph = self->glyphs[self->current];
        if (GetWidth(glyph) != 0 && GetHeight(glyph) != 0) {
            GetBounds(glyph, &bounds);
            limit = self->right - self->left + 20.0f;
            top = bounds.x + offset;
            if (top <= limit && top + bounds.height > limit)
                return 1;
        }
    }
    return 0;
}
