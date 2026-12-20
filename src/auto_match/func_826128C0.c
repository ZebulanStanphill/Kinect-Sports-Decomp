typedef struct Handle_826128C0 {
    void *object;
} Handle_826128C0;

typedef struct Desc_826128C0 {
    char pad00[0x48];
    Handle_826128C0 texture; /* 0x48 */
    Handle_826128C0 mask;    /* 0x4c */
    int additive;            /* 0x50 */
    float width;             /* 0x54 */
    float aspect;            /* 0x58 */
    float height;            /* 0x5c */
    float x;                 /* 0x60 */
    float y;                 /* 0x64 */
    float z;                 /* 0x68 */
    float depth;             /* 0x6c */
    unsigned int color;      /* 0x70 */
} Desc_826128C0;

typedef struct Scene_826128C0 {
    char pad00[0x4c];
    int layer;    /* 0x4c */
    char list[4]; /* 0x50 */
} Scene_826128C0;

void *fn_8251F720(Handle_826128C0 *handle, int flags);
void *fn_8265C9E0(unsigned int size);
void fn_825D36C8(void *self, int layer, int flags, void *list, void *texture, void *mask, float x,
                 float width, float scale, float height, float y, float z, float depth, unsigned int color,
                 unsigned int tint);

void fn_826128C0(Desc_826128C0 *desc, Scene_826128C0 *scene)
{
    void *texture;
    void *mask;
    void *mem;
    unsigned int color;
    unsigned int tint;
    float height;
    int flags;
    float width;
    float scale;
    float z;
    float x;
    float depth;
    int layer;
    float y;

    if (desc->texture.object == 0) {
        return;
    }
    texture = fn_8251F720(&desc->texture, 0);
    if (desc->mask.object != 0) {
        mask = fn_8251F720(&desc->mask, 0);
    } else {
        mask = 0;
    }
    height = desc->height;
    color = desc->color | 0xff;
    tint = desc->color | 0xff;
    width = desc->width;
    scale = desc->aspect / (width * height);
    flags = desc->additive != 0 ? 4 : 0;
    z = desc->z;
    x = desc->x;
    depth = desc->depth;
    y = desc->y;
    layer = scene->layer;
    mem = fn_8265C9E0(0x110);
    if (mem != 0) {
        fn_825D36C8(mem, layer, flags, scene->list, texture, mask, x, width, scale, height, y, z, depth,
                    color, tint);
    }
}
