typedef struct {
    unsigned int x, y, width, height;
    float minDepth, maxDepth;
} Viewport_825B0068;

typedef struct {
    char pad0[0x18];
    unsigned __int64 dirty;
    char pad20[0x480 - 0x20];
    unsigned int state;
    char pad484[0x3148 - 0x484];
    void *target;
    char pad314c[0x3218 - 0x314c];
    float viewport[6];
} Device_825B0068;

typedef struct {
    char pad0[0x14];
    void *texture;
} Face_825B0068;

typedef struct {
    char pad0[0x20];
    unsigned int color;
    char pad24[0xc];
} Entry_825B0068;

typedef struct {
    void *texture;
    char pad04[0xc];
    Face_825B0068 *faces[6];
    int state;
} Cube_825B0068;

extern Cube_825B0068 lbl_83282200;
extern Entry_825B0068 lbl_831D4F50[6];
extern Device_825B0068 *lbl_8320A898;
extern void *lbl_8326AF58[];
extern Face_825B0068 *fn_8251F720(void **, int);
extern void fn_8262FE50(void *);
extern void fn_8263A1B8(Device_825B0068 *, int, void *);
extern void fn_82639EA8(Device_825B0068 *, const Viewport_825B0068 *);
extern void fn_82837D98(void *, int, void **);
extern void fn_825456F0(void *);
extern void fn_8263E9F0(Device_825B0068 *, int, void *, int, int, void *, int, int, unsigned int, int, float,
                        int, int);
extern void fn_8251FA58(void *);

static __forceinline void markDirty(unsigned __int64 *mask)
{
    *mask |= 0x80000000u;
}

void fn_825B0068(void **queue)
{
    Face_825B0068 *faces[6];
    Viewport_825B0068 saved, viewport;
    Device_825B0068 *device;
    void *target;
    float depth;
    int i;
    for (i = 0; i < 6; ++i)
        faces[i] = fn_8251F720(&queue[i], 0);
    target = lbl_8320A898->target;
    if (target)
        fn_8262FE50(target);
    device = lbl_8320A898;
    saved.x = (unsigned int)device->viewport[0];
    saved.y = (unsigned int)device->viewport[1];
    saved.width = (unsigned int)device->viewport[2];
    saved.height = (unsigned int)device->viewport[3];
    saved.minDepth = device->viewport[4];
    saved.maxDepth = device->viewport[5];
    fn_8263A1B8(device, 0, lbl_8326AF58[0x270 / 4]);
    depth = 1.0f;
    viewport.x = 0;
    viewport.y = 0;
    viewport.width = 128;
    viewport.height = 128;
    viewport.minDepth = 0.0f;
    viewport.maxDepth = depth;
    fn_82639EA8(lbl_8320A898, &viewport);
    device = lbl_8320A898;
    device->state = (device->state & ~(7u << 10)) | (1u << 11);
    markDirty(&device->dirty);
    device = lbl_8320A898;
    device->state = (device->state & ~(7u << 13)) | (1u << 14);
    markDirty(&device->dirty);
    for (i = 0; i < 6; ++i) {
        Face_825B0068 *face = faces[i];
        void *surface;
        fn_82837D98(face->texture, 0, &surface);
        fn_825456F0(surface);
        fn_8263E9F0(lbl_8320A898, 0, 0, 0, 0, lbl_83282200.texture, 0, 0, lbl_831D4F50[i].color, 0, depth, 0,
                    0);
        if (lbl_83282200.faces[i])
            fn_8251FA58(lbl_83282200.faces[i]);
        lbl_83282200.faces[i] = face;
    }
    lbl_83282200.state = 3;
    fn_8263A1B8(lbl_8320A898, 0, target);
    fn_82639EA8(lbl_8320A898, &saved);
}
