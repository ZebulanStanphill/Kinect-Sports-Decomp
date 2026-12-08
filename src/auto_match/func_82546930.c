typedef struct ViewportF_82546930 {
    float x;
    float y;
    float width;
    float height;
    float minZ;
    float maxZ;
} ViewportF_82546930;

typedef struct Viewport_82546930 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minZ;
    float maxZ;
} Viewport_82546930;

typedef struct Device_82546930 {
    char pad0000[0x3218];
    ViewportF_82546930 viewport; /* 0x3218 */
} Device_82546930;

typedef struct Settings_82546930 {
    char pad000[0xc0];
    unsigned int width;  /* 0x0c0 */
    unsigned int height; /* 0x0c4 */
    char pad0c8[0x34];
    int ffc;             /* 0x0fc */
    char pad100[0x8];
    int last;            /* 0x108 */
    int current;         /* 0x10c */
    int changed;         /* 0x110 */
} Settings_82546930;

typedef struct Frame_82546930 {
    char pad000[0x328];
    int started; /* 0x328 */
} Frame_82546930;

extern Device_82546930 *lbl_8320A898;
extern Settings_82546930 lbl_8326B370;
extern Frame_82546930 lbl_83296890;

extern void fn_82639EA8(Device_82546930 *device, const Viewport_82546930 *viewport);
extern void fn_8263DE70(Device_82546930 *device, unsigned int count, const void *rects, unsigned int flags,
                        unsigned int color, float z, unsigned int stencil, unsigned int edram);
extern void fn_825467B8(void);
extern void fn_825611A8(void);
extern void fn_825315E0(Device_82546930 *device);

static __forceinline void GetViewport(Device_82546930 *d, Viewport_82546930 *vp)
{
    vp->x = (unsigned int)d->viewport.x;
    vp->y = (unsigned int)d->viewport.y;
    vp->width = (unsigned int)d->viewport.width;
    vp->height = (unsigned int)d->viewport.height;
    vp->minZ = d->viewport.minZ;
    vp->maxZ = d->viewport.maxZ;
}

void fn_82546930(void)
{
    if (lbl_8326B370.changed != 0) {
        Device_82546930 *d = lbl_8320A898;
        Viewport_82546930 saved;
        Viewport_82546930 full;

        GetViewport(d, &saved);
        full.x = 0;
        full.y = 0;
        full.width = lbl_8326B370.width;
        full.height = lbl_8326B370.height;
        full.minZ = saved.minZ;
        full.maxZ = saved.maxZ;
        fn_82639EA8(d, &full);
        fn_8263DE70(lbl_8320A898, 0, 0, 0xf, 0, 1.0f, 0, 0);
        fn_82639EA8(lbl_8320A898, &saved);
    }
    fn_825467B8();
    {
        int changed = lbl_8326B370.current != lbl_8326B370.last;

        lbl_8326B370.last = lbl_8326B370.current;
        lbl_8326B370.changed = changed;
        if (changed) {
            fn_825611A8();
        }
    }
    lbl_83296890.started = 1;
    fn_825315E0(lbl_8320A898);
    lbl_8326B370.ffc = 0;
}
