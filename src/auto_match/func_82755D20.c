typedef struct Rect_82755D20 {
    float x1, y1, x2, y2;
} Rect_82755D20;

typedef struct Matrix_82755D20 {
    float m[6];
} Matrix_82755D20;

typedef struct Color_82755D20 {
    float m[8];
} Color_82755D20;

typedef struct Style_82755D20 {
    int color;
    unsigned short size;
    unsigned char mode, flags, blurX, blurY, strength, pad;
} Style_82755D20;

typedef struct Params_82755D20 {
    Style_82755D20 text, shadow;
    int offset;
    short x, y;
} Params_82755D20;

typedef struct Data_82755D20 {
    char pad[16];
    Rect_82755D20 bounds;
    Matrix_82755D20 matrix;
    char pad38[12];
    unsigned char flags;
} Data_82755D20;

typedef struct Clip_82755D20 {
    char pad[0xc8];
    Rect_82755D20 bounds;
} Clip_82755D20;

typedef struct Entry_82755D20 {
    int pad[2];
    int resource;
} Entry_82755D20;

typedef struct Cache_82755D20 {
    char pad[0x18];
    unsigned char ready;
    char reserved[3];

    Entry_82755D20 entry;
} Cache_82755D20;

typedef struct Context_82755D20 {
    struct {
        int pad[5];
        unsigned flags;
    } *renderer;

    char pad[0x3c];
    Matrix_82755D20 *matrix;
    Color_82755D20 *color;
} Context_82755D20;

typedef struct Text_82755D20 {
    Clip_82755D20 *(**vtable)(struct Text_82755D20 *);
    char pad[32];
    Color_82755D20 color;
    Matrix_82755D20 matrix;
    char pad5c[12];
    Data_82755D20 *data;
    char lines[24];
    Rect_82755D20 bounds;
    char pad94[0xa4];
    char style[28];
    Cache_82755D20 *cache;
    unsigned char flags;
} Text_82755D20;

extern void fn_8268CEC0(Matrix_82755D20 *, Matrix_82755D20 *);
extern void fn_8268D5D8(Color_82755D20 *, Color_82755D20 *);
extern void fn_8268D280(Matrix_82755D20 *, Rect_82755D20 *, Rect_82755D20 *);
extern void fn_827554A8(Params_82755D20 *, void *);
extern void fn_827AF5B8(void *, void *, void *, void *, int, float, float);
extern void fn_82758E40(void *, void *, void *, void *, int, int);
extern void fn_827A9CF0(void *, void *, void *, void *, int, Params_82755D20 *, int);

static __forceinline void initStyle(Style_82755D20 *s)
{
    s->color = 0;
    s->size = 0;
    s->mode = 0;
    s->flags = 0;
    s->blurX = 0;
    s->blurY = 0;
    s->strength = 16;
    s->pad = 0;
}

void fn_82755D20(Text_82755D20 *self, Context_82755D20 *ctx)
{
    Data_82755D20 *data = self->data;
    Matrix_82755D20 matrix;
    Color_82755D20 color;
    Rect_82755D20 bounds, *clip;
    Params_82755D20 params;
    Cache_82755D20 *cache;
    unsigned char visible;
    matrix.m[0] = ctx->matrix->m[0];
    matrix.m[1] = ctx->matrix->m[1];
    matrix.m[2] = ctx->matrix->m[2];
    matrix.m[3] = ctx->matrix->m[3];
    matrix.m[4] = ctx->matrix->m[4];
    matrix.m[5] = ctx->matrix->m[5];
    fn_8268CEC0(&matrix, &self->matrix);
    color = *ctx->color;
    fn_8268D5D8(&color, &self->color);
    bounds.x1 = 0;
    bounds.y1 = 0;
    bounds.x2 = 0;
    bounds.y2 = 0;
    fn_8268D280(&matrix, &bounds, &data->bounds);
    clip = &self->vtable[16](self)->bounds;
    visible = !(clip->y2 < bounds.y1 || bounds.y2 < clip->y1 || bounds.x2 < clip->x1 || clip->x2 < bounds.x1);
    if (!visible && !(ctx->renderer->flags & 0x100))
        return;
    initStyle(&params.text);
    initStyle(&params.shadow);
    params.offset = 0;
    params.x = 0;
    params.y = 0;
    fn_827554A8(&params, self->style);
    if (data->flags & 1) {
        params.text.flags |= 3;
        params.shadow.flags |= 3;
    }
    fn_8268CEC0(&matrix, &data->matrix);
    cache = self->cache;
    if (cache) {
        int resource;
        Entry_82755D20 *entry;
        unsigned char empty;
        if (!cache->ready) {
            fn_827AF5B8(cache, &cache->entry, self->lines, &self->bounds, 0, 0.0f, 0.0f);
            cache->ready = 1;
        }
        entry = &self->cache->entry;
        resource = entry->resource;
        empty =
            !resource || (unsigned char)(!*(unsigned *)(resource + 0x54) && !*(unsigned *)(resource + 0x60));
        if (!empty)
            fn_82758E40(entry, ctx, &matrix, &color, 0, 0);
    }
    fn_827A9CF0(self->lines, ctx, &matrix, &color, (self->flags >> 1) & 1, &params, 0);
    self->flags &= ~2;
}
