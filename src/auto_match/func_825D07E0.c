#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 rows[4];
} Matrix;

typedef struct {
    Matrix transform;
    char bounds[0x20];
    int level[4];
} Instance;
typedef struct Material Material;

struct Material {
    struct {
        char pad[0x3c];
        void *(*get)(Material *);
    } *vtable;
};

typedef struct {
    int count[2][9];
    char pad48[8];
    float min[4], max[4];
    char pad70[0x18];
    Material *material;
    int filter;
    void *texture, *pad94, *detail;
    char pad9c[4];
    float y, x, z;
    char padac[0x24];
    int levels;
    char padd4[12];
    float constants[4];
    float value;
    int changed, reserved;
    Instance *items;
} Group;

typedef struct {
    int pad;
    Group *begin, *end;
    char padc[8];
    unsigned short count;
} Scene;

typedef struct {
    unsigned hi : 16;
    unsigned v : 3;
    unsigned u : 3;
    unsigned lo : 10;
    unsigned extra[2];
    unsigned high : 7;
    unsigned mode : 2;
    unsigned low : 23;
    unsigned tail[2];
} Sampler;

typedef struct {
    unsigned __int64 vertex, unused, dirty, textures;
    char pad20[0x600 - 0x20];
    Sampler slot[2];
    char pad630[0xee0 - 0x630];
    float constants[8];
    char padf00[0x2948 - 0xf00];
    unsigned cull;
} Device;

typedef struct {
    Device *device;
    char pad[0xabb8 - 4];
    int state, padbc;
    float x, y, z;
    char padcc[0x18];
    int enabled;
} Renderer;

typedef struct {
    Matrix *matrices;
    int count, first, index, flags, mode;
    char rest[0x60 - 0x18];
    float bias;
    char tail[0x1c];
} Batch;

typedef struct {
    __vector4 data[5];
} Draw;

extern char lbl_8329EAD0[];
extern const float ltcg_pool_0_0f;

extern void fn_82639380(Device *, int, int);
extern void fn_82639528(Device *, int, int);
extern void fn_825D1F60(Device *, float, __vector4);
extern void fn_8263CBB0(Device *, int, void *, unsigned __int64);
extern void fn_82541458(Renderer *, void *, int, int, float);
extern int fn_827EB678(void *, float *, float *, unsigned char *);
extern void fn_825D1D80(Group *, void *, __vector4);
extern void fn_825D1B08(Group *, int, __vector4);
extern void fn_825413A8(Renderer *);
extern void fn_8260B550(void *, int, void *, void *, float, int, int, float, float);
extern void fn_825402B0(Draw *, Renderer *, int, int, int, int, int);
extern void fn_825404D0(Renderer *, void *, Draw *, Batch *);
extern void fn_82541578(Renderer *, int);

static __forceinline void Mark(unsigned __int64 *mask, unsigned __int64 bits)
{
    *mask |= bits;
}

static __forceinline void Configure(Device *device, int slot, unsigned mask)
{
    device->slot[slot].mode = 1;
    Mark(&device->textures, mask);
    device->slot[slot].u = 2;
    Mark(&device->textures, mask);
    device->slot[slot].v = 2;
    Mark(&device->textures, mask);
}

void fn_825D07E0(Scene *scene, Renderer *renderer, __vector4 light, float time, __vector4 position,
                 void *frustum, int view)
{
    Group *group, *end;
    Device *device;
    void *texture;
    int changed;
    if (!scene->count)
        return;
    group = scene->begin;
    end = scene->end;
    if (group == end)
        return;
    device = renderer->device;
    device->cull &= ~7u;
    Mark(&device->dirty, 0x40);
    fn_82639380(device, 16, 1);
    Configure(device, 0, 0x8000);
    fn_82639380(device, 17, 1);
    fn_82639528(device, 17, 1);
    Configure(device, 1, 0x4000);
    fn_825D1F60(device, time, light);
    texture = group->texture;
    fn_8263CBB0(device, 16, texture, 0x8000);
    fn_8263CBB0(device, 17, group->detail, 0x4000);
    fn_82639528(device, 16, 1);
    fn_82541458(renderer, 0, 4, 0, 1.0f);
    changed = 1;
    renderer->enabled = 0;
    for (; group < end; ++group) {
        unsigned char visible;
        int level;
        changed |= group->changed;
        if (!fn_827EB678(frustum, group->min, group->max, &visible))
            continue;
        fn_825D1D80(group, frustum, position);
        fn_825D1B08(group, view, position);
        if (group->count[view][8])
            continue;
        if (changed) {
            __vector4 zero, pair, vec;
            if (texture != group->texture) {
                fn_8263CBB0(device, 16, group->texture, 0x8000);
                fn_8263CBB0(device, 17, group->detail, 0x4000);
                texture = group->texture;
            }
            if (!group->filter)
                fn_82639528(device, 16, 0);
            device->constants[4] = group->constants[0];
            device->constants[5] = group->constants[1];
            device->constants[6] = group->constants[2];
            device->constants[7] = group->constants[3];
            Mark(&device->vertex, 1ull << 34);
            zero = __lvlx(&ltcg_pool_0_0f, 0);
            pair = __vrlimi(__lvlx(&group->value, 0), zero, 4, 3);
            vec = __vrlimi(pair, __vrlimi(zero, zero, 4, 3), 3, 2);
            device->constants[0] = vec.x;
            device->constants[1] = vec.y;
            device->constants[2] = vec.z;
            device->constants[3] = vec.w;
            Mark(&device->vertex, 1ull << 34);
            renderer->x = group->x;
            renderer->y = group->y;
            renderer->z = group->z;
            fn_825413A8(renderer);
        }

        for (level = 0; level < group->levels - 1; level++) {
            int left, cursor;
            if (!group->count[view][level])
                continue;
            fn_8260B550(group->material->vtable->get(group->material), renderer->state, lbl_8329EAD0,
                        lbl_8329EAD0, 10.0f, level, level, 1.0f, ltcg_pool_0_0f);
            cursor = 0;
            left = group->count[view][level];
            while (left > 0) {
                /* Draw up to 300 transforms from this level per batch. */
                Matrix matrices[300];
                Draw draw;
                Batch batch;
                int i, n = left < 300 ? left : 300;
                for (i = 0; i < n; ++i) {
                    while (group->items[cursor].level[view] != level)
                        ++cursor;
                    matrices[i].rows[0] = group->items[cursor].transform.rows[0];
                    matrices[i].rows[1] = group->items[cursor].transform.rows[1];
                    matrices[i].rows[2] = group->items[cursor].transform.rows[2];
                    matrices[i].rows[3] = group->items[cursor].transform.rows[3];
                    ++cursor;
                }
                fn_825402B0(&draw, renderer, 4, 0, view, 1, 0);
                batch.matrices = matrices;
                batch.count = n;
                batch.first = 0;
                batch.index = -1;
                batch.flags = 0;
                batch.mode = 0;
                batch.bias = ltcg_pool_0_0f;
                fn_825404D0(renderer, group->material->vtable->get(group->material), &draw, &batch);
                left -= n;
            }
        }
    }
    fn_82541578(renderer, 4);
    renderer->enabled = 1;
    device->cull = (device->cull & ~7u) | 2;
    Mark(&device->dirty, 0x40);
    fn_8263CBB0(device, 16, 0, 0x8000);
    fn_8263CBB0(device, 17, 0, 0x4000);
}
