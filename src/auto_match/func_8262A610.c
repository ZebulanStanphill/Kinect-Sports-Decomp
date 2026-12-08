typedef struct Device_8262A610 {
    char pad0[0x10];
    unsigned __int64 dirty;     /* 0x10 */
    unsigned __int64 dirtyHigh; /* 0x18 */
    char pad20[0x480 - 0x20];
    unsigned int blendControl; /* 0x480 */
    char pad484[0x2904 - 0x484];
    float alphaRef; /* 0x2904 */
    char pad2908[0x2934 - 0x2908];
    unsigned int depthControl; /* 0x2934 */
    char pad2938[0x293C - 0x2938];
    unsigned int colorControl; /* 0x293c */
    char pad2940[0x2948 - 0x2940];
    unsigned int cullMode; /* 0x2948 */
    char pad294C[0x2ED8 - 0x294C];
    unsigned int viewportFlags; /* 0x2ed8 */
} Device_8262A610;

typedef struct Context_8262A610 {
    Device_8262A610 *device; /* 0x0 */
} Context_8262A610;

typedef struct Self_8262A610 {
    char pad0[0x96C];
    void *batcher; /* 0x96c */
} Self_8262A610;

typedef struct Settings_8262A610 {
    char pad0[0x8C];
    unsigned int viewportFlags; /* 0x8c */
} Settings_8262A610;

typedef struct Shaders_8262A610 {
    char pad0[0x18];
    void *pixelShader; /* 0x18 */
} Shaders_8262A610;

extern void *lbl_8327F8B0;
extern Shaders_8262A610 lbl_8327F940;
extern Settings_8262A610 lbl_831C1CE8;

extern void fn_82637B30(Device_8262A610 *device, int enable);
extern void fn_82637BC0(Device_8262A610 *device, unsigned int value);
extern void fn_82637C50(Device_8262A610 *device, unsigned int value);
extern void fn_82637CE0(Device_8262A610 *device, unsigned int value);
extern void fn_82637D70(Device_8262A610 *device, unsigned int value);
extern void fn_82637DE0(Device_8262A610 *device, unsigned int value);
extern void fn_82637E50(Device_8262A610 *device, unsigned int value);
extern void fn_82631920(Device_8262A610 *device, void *shader);
extern void fn_82631578(Device_8262A610 *device, void *shader);
extern void fn_82547F50(void *batcher, int flags, Device_8262A610 *device);
extern void fn_82540FA0(Context_8262A610 *context, int flags);

static __forceinline void ClearFlags(unsigned int *flags, unsigned int mask)
{
    *flags &= ~mask;
}

static __forceinline void SetFlags(unsigned int *flags, unsigned int mask)
{
    *flags |= mask;
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

void fn_8262A610(Self_8262A610 *self, Context_8262A610 **contextRef)
{
    Context_8262A610 *context;
    Device_8262A610 *device;

    context = *contextRef;
    device = context->device;
    ClearFlags(&device->depthControl, 4);
    SetDirty(&device->dirty, 0x800);
    fn_82637B30(device, 1);
    SetFlags(&device->colorControl, 8);
    SetDirty(&device->dirty, 0x40200);
    device->alphaRef = 0.019607844f;
    SetDirty(&device->dirty, 0x8000000);
    fn_82637BC0(device, 0);
    fn_82637C50(device, 6);
    fn_82637CE0(device, 7);
    ClearFlags(&device->cullMode, 7);
    SetDirty(&device->dirty, 0x40);
    fn_82637D70(device, 0);
    fn_82637DE0(device, 0xC);
    fn_82637E50(device, 7);
    ClearFlags(&device->blendControl, 0x1C00);
    SetDirty(&device->dirtyHigh, 0x80000000);
    ClearFlags(&device->blendControl, 0xE000);
    SetDirty(&device->dirtyHigh, 0x80000000);
    fn_82631920(device, lbl_8327F8B0);
    device->viewportFlags = lbl_831C1CE8.viewportFlags;
    SetDirty(&device->dirty, 0x80000);
    fn_82631578(device, lbl_8327F940.pixelShader);
    fn_82547F50(self->batcher, 0, device);
    fn_82540FA0(context, 0);
}
