typedef struct Shape_8276F5E8 Shape_8276F5E8;
typedef struct Provider_8276F5E8 Provider_8276F5E8;
typedef struct Obj_82761DE8 Obj_82761DE8;

struct Shape_8276F5E8 {
    struct {
        void *slots[6];
        void (*Outline)(Shape_8276F5E8 *, void *, float);
    } *vt;
};

struct Provider_8276F5E8 {
    struct {
        void *slots[6];
        Shape_8276F5E8 *(*Find)(Provider_8276F5E8 *, unsigned int, unsigned int);
    } *vt;
};

typedef struct Font_8276F5E8 {
    char pad00[0xc];
    Provider_8276F5E8 *provider;
} Font_8276F5E8;

typedef struct Glyph_8276F5E8 {
    Font_8276F5E8 *font;
    unsigned int id;
    char pad08[8];
    float x;
    float y;
} Glyph_8276F5E8;

typedef struct Rasterizer_8276F5E8 {
    char pad00[0x50];
    int low;
    int pad54;
    int high;
} Rasterizer_8276F5E8;

typedef struct Raster_8276F5E8 {
    char pad00[0xc];
    int size;
    int margin;
    char pad14[0x80];
    Rasterizer_8276F5E8 rasterizer;
    char padF0[0x10];
    char outline[1];
} Raster_8276F5E8;

typedef struct Pixels_8276F5E8 {
    char pad00[0xc];
    int stride;
    unsigned char *data;
} Pixels_8276F5E8;

typedef struct Image_8276F5E8 {
    char pad00[8];
    Pixels_8276F5E8 pixels;
} Image_8276F5E8;

extern const float lbl_820151B8;
extern const float lbl_820151BC;
extern void fn_82761DE8(Obj_82761DE8 *self);
extern void fn_827B3C10(int rasterizer);
extern void fn_827B4A50(void *self, void *list, float scale, int flags);
extern unsigned __int64 fn_827B44F8(int rasterizer);
extern void fn_827B36A8(int *rasterizer, unsigned int row, int dest, unsigned __int64 channels);
extern double fn_82F68918(double x);

void fn_8276F5E8(Raster_8276F5E8 *self, Image_8276F5E8 *dest, Glyph_8276F5E8 *glyph)
{
    Provider_8276F5E8 *provider = glyph->font->provider;
    unsigned int id = glyph->id;
    Shape_8276F5E8 *shape = provider->vt->Find(provider, id, 0);
    Rasterizer_8276F5E8 *rasterizer;
    unsigned int rows;
    unsigned int row;
    int x;
    int y;

    if (shape != 0) {
        shape->vt->Outline(shape, self->outline, (lbl_820151B8 / (float)self->size) * 0.5f);
        rasterizer = &self->rasterizer;
        fn_827B3C10((int)rasterizer);
        fn_827B4A50(rasterizer, self->outline, (float)self->size * lbl_820151BC, -1);
        if ((unsigned char)fn_827B44F8((int)rasterizer)) {
            float glyphX = glyph->x;
            rows = self->rasterizer.high - self->rasterizer.low + 1;
            x = (int)(float)fn_82F68918(glyphX) + self->margin;
            y = (int)(float)fn_82F68918(glyph->y) + self->margin;
            for (row = 0; row < rows; row++) {
                Pixels_8276F5E8 *pixels = &dest->pixels;
                fn_827B36A8((int *)rasterizer, row, (int)(pixels->data + (row + y) * pixels->stride + x), 1);
            }
        }
        fn_82761DE8((Obj_82761DE8 *)shape);
    }
}
