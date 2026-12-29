#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 rows[4];
} Matrix_825B5AD8;

typedef struct {
    Matrix_825B5AD8 *local;
    int pad4;
    unsigned short count;
    short padA;
    char bounds[0x20], customBounds[0x20];
    Matrix_825B5AD8 *world;
    int pad50;
    char customWorldBounds[0x20], worldBounds[0x20];
} Mesh_825B5AD8;

typedef struct __declspec(align(16)) {
    void *material;
    int type;
    unsigned int index;
    char pad0C[0x14];
    int skip;
    float weight;
    unsigned int flags;
    int pad2c[2];
    float amount;
    Mesh_825B5AD8 *mesh;
    int custom, world, transparent, pad48[2];
} Draw_825B5AD8;

typedef struct {
    char pad0[0x20];
    int value;
} Info_825B5AD8;

typedef struct Renderer_825B5AD8 Renderer_825B5AD8;

typedef struct {
    void *destroy;
    void (*draw)(Renderer_825B5AD8 *, Draw_825B5AD8 *, Matrix_825B5AD8 *, void *, const __vector4 *, int,
                 int);
} Methods_825B5AD8;
typedef struct Model_825B5AD8 Model_825B5AD8;

typedef struct {
    void *pad[15];
    Info_825B5AD8 *(*getInfo)(Model_825B5AD8 *);
} ModelMethods_825B5AD8;

typedef struct {
    __vector4 color, tint, pad20, extra;
    int enabled;
    float weight;
} Settings_825B5AD8;

typedef struct {
    unsigned int count;
    Model_825B5AD8 **models;
} Children_825B5AD8;

struct Model_825B5AD8 {
    ModelMethods_825B5AD8 *vt;
    char pad4[0x1c];
    Settings_825B5AD8 settings;
    char pad70[0x10];
    Mesh_825B5AD8 *meshes[4];
    int world, enabled;
    char state[0x19c - 0x98];
    int values[3], pad1a8;
    Renderer_825B5AD8 *renderer;
    char pad1b0[0x28];
    Children_825B5AD8 children;
};

struct Renderer_825B5AD8 {
    Methods_825B5AD8 *vt;
    Model_825B5AD8 *model;
    Renderer_825B5AD8 *alternate;
};

typedef struct {
    Matrix_825B5AD8 *matrix;
    void *context;
    int a, b, flag, enabled;
    __vector4 color, base, tint, extra;
    float weight;
    int values[3];
    int value;
    void *bounds;
} Params_825B5AD8;

extern const float ltcg_pool_0_0f;
extern const Matrix_825B5AD8 lbl_8329EAD0;
extern void *XMemCpy(void *, const void *, unsigned int);
extern void fn_82555EA8(void *, Draw_825B5AD8 *);
extern void fn_825404D0(void *, Info_825B5AD8 *, Draw_825B5AD8 *, Params_825B5AD8 *);

void fn_825B5AD8(Renderer_825B5AD8 *self, Draw_825B5AD8 *draw, const Matrix_825B5AD8 *input, void *context,
                 const __vector4 *color, int a, int b)
{
    Matrix_825B5AD8 matrix;

    int world;
    unsigned int index;
    Mesh_825B5AD8 *mesh;
    Children_825B5AD8 *children;
    void *bounds;
    Info_825B5AD8 *info;
    Settings_825B5AD8 *settings;
    if ((draw->type == 8 || draw->type == 128 || draw->type == 64 ||
         (draw->type == 1 && draw->transparent)) &&
        color->vector4_f32[3] == ltcg_pool_0_0f)
        return;
    matrix = *input;
    if (draw->world || (self->model->enabled && self->model->world)) {
        matrix.rows[0] = lbl_8329EAD0.rows[0];
        matrix.rows[1] = lbl_8329EAD0.rows[1];
        matrix.rows[2] = lbl_8329EAD0.rows[2];
        matrix.rows[3] = lbl_8329EAD0.rows[3];
        world = 1;
    } else
        world = 0;

    if (draw->type == 1 && draw->amount != ltcg_pool_0_0f && self->alternate) {
        Mesh_825B5AD8 *source = self->model->meshes[draw->index];
        Draw_825B5AD8 copy = *draw;
        copy.mesh = source;
        self->alternate->vt->draw(self->alternate, &copy, &matrix, context, color, a, b);
        return;
    }
    {
        Params_825B5AD8 params;
        index = draw->index;
        mesh = draw->mesh ? draw->mesh : self->model->meshes[index];
        children = &self->model->children;
        if (children->count && mesh) {
            Matrix_825B5AD8 *src = world ? mesh->world : mesh->local;
            if (src) {
                unsigned int count = mesh->count;
                unsigned int i;
                for (i = 0; i < children->count; ++i) {
                    if (children->models[i]) {
                        Mesh_825B5AD8 *other = children->models[i]->meshes[index];
                        Matrix_825B5AD8 *dest = world ? other->world : other->local;
                        Renderer_825B5AD8 *renderer;
                        if (dest)
                            XMemCpy(dest, src, count * sizeof(*src));
                        renderer = children->models[i]->renderer;
                        renderer->vt->draw(renderer, draw, &matrix, context, color, a, b);
                    }
                }
            }
        }
        bounds = 0;
        if (mesh) {
            void *selected;
            if (draw->mesh && draw->custom)
                selected = world ? mesh->customWorldBounds : mesh->customBounds;
            else
                selected = world ? mesh->worldBounds : mesh->bounds;
            bounds = selected;
        }
        if (!draw->skip)
            fn_82555EA8(self->model->state, draw);
        info = self->model->vt->getInfo(self->model);
        settings = &self->model->settings;
        params.matrix = &matrix;
        params.context = context;
        params.a = a;
        params.b = b;
        params.flag = draw->flags & 1;
        params.color = *(draw->flags & 2 ? color : &settings->color);
        params.enabled = settings->enabled || (draw->flags & 2);
        {
            float weight = draw->flags & 4 ? draw->weight : settings->weight;
            Model_825B5AD8 *model = self->model;
            int value = info->value;
            int x = model->values[0], y = model->values[1], z = model->values[2];
            __vector4 base = settings->color, tint = settings->tint, extra = settings->extra;
            params.weight = weight;
            params.base = base;
            params.tint = tint;
            params.extra = extra;
            params.values[0] = x;
            params.values[1] = y;
            params.values[2] = z;
            params.value = value;
            params.bounds = bounds;
        }
        fn_825404D0(draw->material, info, draw, &params);
    }
}
