typedef struct Matrix_826ED8F0 {
    float a, b, tx, c, d, ty;
} Matrix_826ED8F0;

typedef struct Renderer_826ED8F0 {
    struct {
        void *pad[8];
        void (*matrix)(struct Renderer_826ED8F0 *, Matrix_826ED8F0 *);
        void *pad24;
        void (*color)(struct Renderer_826ED8F0 *, void *);
        void *pad2c[4];
        void (*vertices)(struct Renderer_826ED8F0 *, void *, unsigned int, int, void *);
        void (*indices)(struct Renderer_826ED8F0 *, void *, unsigned int, int, void *);
    } *vt;
} Renderer_826ED8F0;

typedef struct Context_826ED8F0 {
    struct {
        char pad[12];
        Renderer_826ED8F0 *renderer;
    } *display;

    char pad4[32];
    float scale;
} Context_826ED8F0;

typedef struct Params_826ED8F0 {
    Context_826ED8F0 *context;
    char (*fills)[40];
    char (*lines)[24];
    Matrix_826ED8F0 matrix;
    char color[24];
    float tolerance;
    int pad40;
    int quality;
    void *useStyles;
} Params_826ED8F0;

typedef struct Batch_826ED8F0 {
    unsigned int meshes, strokes;
    int primitive, indexCount, shape;
} Batch_826ED8F0;

typedef struct Stroke_826ED8F0 {
    int style;
    char pad[84];
} Stroke_826ED8F0;

typedef struct Shape_826ED8F0 {
    char pad[0x14c];
    int style;
    int pad150;
} Shape_826ED8F0;

typedef struct Geometry_826ED8F0 {
    char pad[8];
    float width, height, scale;
    char pad14;
    unsigned char multi;
    char pad16;
    unsigned char mode;
    int pad18;
    char (*meshes)[40];
    unsigned int meshCount;
    int pad24;
    Stroke_826ED8F0 *strokes;
    unsigned int strokeCount;
    int pad30;
    unsigned int vertexCount;
    char pad38[16];
    Renderer_826ED8F0 *renderer;
    int pad4c;
    Batch_826ED8F0 *batches;
    unsigned int count;
    char pad58[16];
    Shape_826ED8F0 **shapes;
    void **gradients;
} Geometry_826ED8F0;

extern const float lbl_8200D8C4, lbl_8200D8C8;
extern void fn_8268CEC0(Matrix_826ED8F0 *, Matrix_826ED8F0 *);
extern void fn_8270DF10(Shape_826ED8F0 *, Context_826ED8F0 *, void *, Matrix_826ED8F0 *);
extern void fn_8277B700(void *, Renderer_826ED8F0 *, void *);
extern void fn_826EB3A8(void *, Context_826ED8F0 *, void *, void *, int, int, float, void *, unsigned char);
extern void fn_826EC678(Stroke_826ED8F0 *, Context_826ED8F0 *, void *, Matrix_826ED8F0 *, float, float,
                        unsigned char, unsigned char, unsigned char);

static __forceinline void copyMatrix_826ED8F0(Matrix_826ED8F0 *dst, Matrix_826ED8F0 *src)
{
    dst->a = src->a;
    dst->b = src->b;
    dst->tx = src->tx;
    dst->c = src->c;
    dst->d = src->d;
    dst->ty = src->ty;
}

void fn_826ED8F0(Geometry_826ED8F0 *self, Params_826ED8F0 *params, unsigned char flags)
{
    Renderer_826ED8F0 *renderer = params->context->display->renderer;
    Matrix_826ED8F0 matrix, scale;
    unsigned char detailed, dirty;
    float offset;
    unsigned int i, mesh, stroke, j;
    copyMatrix_826ED8F0(&matrix, &params->matrix);
    scale.a = self->scale;
    scale.b = 0.0f;
    scale.tx = 0.0f;
    scale.c = 0.0f;
    scale.d = self->scale;
    scale.ty = 0.0f;
    fn_8268CEC0(&matrix, &scale);
    renderer->vt->color(renderer, params->color);
    detailed = 0;
    if (params->quality > 2 || params->tolerance < lbl_8200D8C8)
        detailed = 1;
    offset = lbl_8200D8C4 / params->context->scale;
    dirty = 1;
    i = 0;
    mesh = 0;
    stroke = 0;
    for (; i < self->count; ++i) {
        int index = self->batches[i].shape;
        if (index != -1) {
            Shape_826ED8F0 *shape = &(*self->shapes)[index];
            fn_8270DF10(shape, params->context, params->fills[shape->style], &matrix);
            dirty = 1;
        } else {
            void *gradients;
            if (dirty) {
                struct {
                    Renderer_826ED8F0 **data;
                    unsigned char owned;
                } range;

                range.data = &self->renderer;
                range.owned = 0;
                if (self->vertexCount)
                    fn_8277B700(&self->vertexCount, renderer, &range);
                else {
                    Renderer_826ED8F0 **binding = renderer == self->renderer ? &self->renderer : 0;
                    if (binding)
                        renderer->vt->vertices(renderer, 0, 0, 0, &range);
                }
                renderer->vt->matrix(renderer, &matrix);
                dirty = 0;
            }
            gradients = 0;
            if (self->gradients)
                gradients = *self->gradients;
            for (j = 0; j < self->batches[i].meshes && mesh < self->meshCount; ++j, ++mesh) {
                fn_826EB3A8(self->meshes[mesh], params->context, params->useStyles ? params->fills : 0,
                            params->useStyles, self->batches[i].primitive, self->batches[i].indexCount,
                            self->scale, gradients, self->multi);
            }
            if (!self->batches[i].strokes)
                continue;
            {
                Matrix_826ED8F0 shifted;
                copyMatrix_826ED8F0(&shifted, &matrix);
                shifted.tx += offset;
                shifted.ty += offset;
                renderer->vt->matrix(renderer, &shifted);
            }
            for (j = 0; j < self->batches[i].strokes && stroke < self->strokeCount; ++j, ++stroke) {
                Stroke_826ED8F0 *line = &self->strokes[stroke];
                fn_826EC678(line, params->context, params->lines[line->style], &params->matrix, self->height,
                            self->width, self->mode, detailed, flags);
            }
            dirty = 1;
        }
    }
    renderer->vt->vertices(renderer, 0, 0, 0, 0);
    renderer->vt->indices(renderer, 0, 0, 0, 0);
}
