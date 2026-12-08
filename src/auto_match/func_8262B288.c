typedef struct Shader_8262B288 Shader_8262B288;

typedef struct Entry_8262B288 {
    unsigned int key;
    unsigned int value;
} Entry_8262B288;

typedef struct Device_8262B288 {
    char pad0[0x10];
    unsigned __int64 dirty;  /* 0x10 */
    char pad18[0x2904 - 0x18];
    float depthBias;         /* 0x2904 */
    char pad2908[0x2934 - 0x2908];
    unsigned int depthState; /* 0x2934 */
    char pad2938[0x293c - 0x2938];
    unsigned int blendState; /* 0x293c */
    char pad2940[0x2948 - 0x2940];
    unsigned int clipState;  /* 0x2948 */
    char pad294c[0x2ed8 - 0x294c];
    unsigned int mode;       /* 0x2ed8 */
    char pad2edc[0x2f14 - 0x2edc];
    unsigned int enable;     /* 0x2f14 */
    char pad2f18[0x3158 - 0x2f18];
    unsigned int hiZ;        /* 0x3158 */
} Device_8262B288;

typedef struct Context_8262B288 {
    Device_8262B288 *device;
} Context_8262B288;

extern Entry_8262B288 lbl_831C1CE8[];
extern Shader_8262B288 *lbl_8327F91C;
extern Shader_8262B288 *lbl_8327F94C;

extern void fn_82631920(Device_8262B288 *device, Shader_8262B288 *shader);
extern void fn_82631578(Device_8262B288 *device, Shader_8262B288 *shader);
extern void fn_82637B30(Device_8262B288 *device, int enable);
extern void fn_82637EC0(Device_8262B288 *device, int enable);
extern void fn_82637FF0(Device_8262B288 *device, unsigned int color);
extern void fn_82637C50(Device_8262B288 *device, unsigned int value);
extern void fn_82637CE0(Device_8262B288 *device, unsigned int value);
extern void fn_82637DE0(Device_8262B288 *device, unsigned int value);
extern void fn_82637E50(Device_8262B288 *device, unsigned int value);
extern void fn_82637BC0(Device_8262B288 *device, unsigned int value);
extern void fn_82637D70(Device_8262B288 *device, unsigned int value);
extern void fn_82540FA0(Context_8262B288 *context, void *target);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetHiZEnable(Device_8262B288 *device, unsigned int enable)
{
    device->enable = enable;
    device->depthState = (device->depthState & ~2) | ((enable & (device->hiZ != 0 ? 1 : 0)) << 1);
}

void fn_8262B288(void *unused, Context_8262B288 **contextRef)
{
    Context_8262B288 *context = *contextRef;
    Device_8262B288 *device = context->device;

    device->mode = lbl_831C1CE8[8].value;
    SetDirty(&device->dirty, 0x80000);
    fn_82631920(device, lbl_8327F91C);
    fn_82631578(device, lbl_8327F94C);
    device->clipState &= ~7;
    SetDirty(&device->dirty, 0x40);
    fn_82637B30(device, 1);
    fn_82637EC0(device, 1);
    fn_82637FF0(device, 0x40ffffff);
    fn_82637C50(device, 6);
    fn_82637CE0(device, 7);
    fn_82637DE0(device, 0xc);
    fn_82637E50(device, 0);
    fn_82637BC0(device, 0);
    fn_82637D70(device, 0);
    device->blendState |= 8;
    SetDirty(&device->dirty, 0x40200);
    device->blendState = (device->blendState & ~7) | 4;
    SetDirty(&device->dirty, 0x200);
    device->depthBias = 0.0f;
    SetDirty(&device->dirty, 0x8000000);
    SetHiZEnable(device, 1);
    SetDirty(&device->dirty, 0x20800);
    device->depthState |= 4;
    SetDirty(&device->dirty, 0x800);
    fn_82540FA0(context, 0);
}
