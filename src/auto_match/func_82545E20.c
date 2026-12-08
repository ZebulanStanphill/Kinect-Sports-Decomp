typedef struct Device_82545E20 {
    char pad0000[0x10];
    unsigned __int64 dirty; /* 0x0010 */
    char pad0018[0x291c];
    unsigned int pad2934 : 25;
    unsigned int zFunc : 3; /* 0x2934 */
    unsigned int pad2934lo : 4;
    char pad2938[0x164];
    unsigned int f2a9c;     /* 0x2a9c */
    char pad2aa0[0x10];
    unsigned int f2ab0;     /* 0x2ab0 */
} Device_82545E20;

typedef struct Viewport_82545E20 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minZ;
    float maxZ;
} Viewport_82545E20;

typedef struct Color_82545E20 {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
} Color_82545E20;

/* lbl_8326AF54 and the settings block that follows it (lbl_8326B370) */
typedef struct Screen_82545E20 {
    int active;             /* 0x000 */
    char pad004[0x424];
    void *target;           /* 0x428 */
    char pad42c[0x10];
    void *depth;            /* 0x43c */
    char pad440[0x94];
    union {
        unsigned int value;
        Color_82545E20 bytes;
    } clearColor;           /* 0x4d4 */
    int pad4d8;
    unsigned int width;     /* 0x4dc */
    unsigned int height;    /* 0x4e0 */
    char pad4e4[0x38];
    int f51c;               /* 0x51c */
    int f520;               /* 0x520 */
} Screen_82545E20;

typedef struct Frame_82545E20 {
    char pad000[0x328];
    int started; /* 0x328 */
} Frame_82545E20;

extern Device_82545E20 *lbl_8320A898;
extern Screen_82545E20 lbl_8326AF54;
extern Frame_82545E20 lbl_83296890;

extern void fn_825315E0(Device_82545E20 *device);
extern void fn_82645110(Device_82545E20 *device);
extern void fn_8263A1B8(Device_82545E20 *device, unsigned int index, void *target);
extern void fn_8263A508(Device_82545E20 *device, void *depth);
extern void fn_8263DE70(Device_82545E20 *device, unsigned int count, const void *rects, unsigned int flags,
                        unsigned int color, float z, unsigned int stencil, unsigned int edram);
extern void fn_82544918(int mode, Device_82545E20 *device);
extern void fn_82639EA8(Device_82545E20 *device, const Viewport_82545E20 *viewport);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

void fn_82545E20(unsigned int clearFlags, int restart)
{
    Device_82545E20 *d;
    Viewport_82545E20 vp;
    unsigned int c;

    lbl_83296890.started = 1;
    fn_825315E0(lbl_8320A898);
    d = lbl_8320A898;
    d->f2ab0 = d->f2a9c;
    fn_82645110(d);
    lbl_8326AF54.active = 1;
    if (restart != 0) {
        lbl_8326AF54.active = 1;
    }
    fn_8263A1B8(lbl_8320A898, 0, lbl_8326AF54.target);
    fn_8263A508(lbl_8320A898, lbl_8326AF54.depth);
    if (clearFlags != 0) {
        c = lbl_8326AF54.clearColor.value;
        fn_8263DE70(lbl_8320A898, 0, 0, clearFlags, (c << 24) | ((c >> 8) & 0xffff00) | lbl_8326AF54.clearColor.bytes.b, 0.0f, 0, 0);
    }
    lbl_8326AF54.f51c = 0;
    lbl_8326AF54.f520 = 1;
    fn_82544918(1, lbl_8320A898);
    vp.x = 0;
    vp.y = 0;
    vp.width = lbl_8326AF54.width;
    vp.height = lbl_8326AF54.height;
    vp.minZ = 1.0f;
    vp.maxZ = 0.0f;
    fn_82639EA8(lbl_8320A898, &vp);
    d = lbl_8320A898;
    d->zFunc = 6;
    SetDirty(&d->dirty, 0x800);
    SetDirty(&d->dirty, 0x20000);
}
