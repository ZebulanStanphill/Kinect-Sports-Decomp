typedef struct Mat4_825EEAD8 {
    float m[16];
} Mat4_825EEAD8;

typedef struct Device_825EEAD8 {
    char pad0[0x10];
    unsigned __int64 dirty10; /* 0x10 */
    char pad18[0x2904 - 0x18];
    float alphaRef; /* 0x2904 */
    char pad2908[0x2934 - 0x2908];
    unsigned int bits2934; /* 0x2934 */
    int pad2938;
    unsigned int bits293c; /* 0x293c */
    char pad2940[0x2f14 - 0x2940];
    unsigned int depthEnable; /* 0x2f14 */
    char pad2f18[0x3158 - 0x2f18];
    int depthTarget; /* 0x3158 */
} Device_825EEAD8;

typedef struct CmdBuf_825EEAD8 {
    Device_825EEAD8 *device; /* 0x00 */
} CmdBuf_825EEAD8;

typedef struct World_825EEAD8 {
    char pad0[0x7e4];
    void *f_7e4; /* 0x7e4 */
} World_825EEAD8;

typedef struct View_825EEAD8 {
    char pad0[0x174];
    char viewport[0x200 - 0x174]; /* 0x174 */
} View_825EEAD8;

typedef struct Scene_825EEAD8 {
    World_825EEAD8 *world; /* 0x00 */
    char pad04[0x90 - 0x04];
    Mat4_825EEAD8 mat90; /* 0x90 */
    char padd0[0x9c0 - 0xd0];
    Mat4_825EEAD8 mat9c0; /* 0x9c0 */
    char pada00[0xae4 - 0xa00];
    int f_ae4; /* 0xae4 */
    char padae8[0xaf0 - 0xae8];
    unsigned int frame; /* 0xaf0 */
} Scene_825EEAD8;

typedef struct Entry_825EEAD8 {
    void *rec; /* 0x00 */
    char pad04[0xc];
    int f10; /* 0x10 */
    int pad14;
} Entry_825EEAD8;

typedef struct Self_825EEAD8 {
    int pad0;
    Scene_825EEAD8 *scene; /* 0x04 */
    int *arr;              /* 0x08 */
    int pad0c;
    int viewIdx; /* 0x10 */
    int pad14;
    void *renderer; /* 0x18 */
    void *f1c;      /* 0x1c */
    int pad20;
    CmdBuf_825EEAD8 *cmdBufs[3]; /* 0x24 */
} Self_825EEAD8;

typedef struct PassCtx_825EEAD8 {
    int data[20]; /* 0x50 bytes */
} PassCtx_825EEAD8;

extern void *fn_825C7348(int index);
extern void fn_82623298(CmdBuf_825EEAD8 *cmdBuf, void *a, void *b);
extern void fn_82622CC0(Self_825EEAD8 *self, CmdBuf_825EEAD8 *cmdBuf);
extern void fn_82639EA8(Device_825EEAD8 *device, void *viewport);
extern void fn_8263DE70(Device_825EEAD8 *device, int a, int b, int c, unsigned int color, float z, int d,
                        int e);
extern void fn_825402B0(PassCtx_825EEAD8 *ctx, void *renderer, int a, int b, int c, int d, int e);
extern void fn_82540870(void *renderer, Mat4_825EEAD8 *mat);
extern void fn_82540B48(void *renderer, Mat4_825EEAD8 *mat);
extern void fn_82540438(int a, void *renderer, int b);
extern void fn_825EA908(Self_825EEAD8 *self, void *rec, PassCtx_825EEAD8 *ctx);
extern void fn_8257FF90(void *worldObj, PassCtx_825EEAD8 *ctx, int viewIdx, Device_825EEAD8 *device,
                        void *f1c);
extern void *fn_825C73C8(int index);
extern void fn_8263FB38(Device_825EEAD8 *device, int a, int b, void *tex, int c, int d, int e, int f, float z,
                        int g, int h);
extern void fn_82623338(CmdBuf_825EEAD8 *cmdBuf);

static __forceinline void SetBits2934(unsigned int *p, unsigned int e)
{
    *p = (*p & 0xfffffffd) | ((e & 1) << 1);
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetZEnable(Device_825EEAD8 *d, unsigned int v)
{
    unsigned int e = v;

    d->depthEnable = v;
    if (d->depthTarget == 0) {
        e = 0;
    }
    SetBits2934(&d->bits2934, e);
    SetDirty(&d->dirty10, 0x20800);
}

static __forceinline void SetZWriteEnable(Device_825EEAD8 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xfffffffb) | ((v & 1) << 2);
    SetDirty(&d->dirty10, 0x800);
}

static __forceinline void SetZFunc(Device_825EEAD8 *d, unsigned int v)
{
    d->bits2934 = (d->bits2934 & 0xffffff8f) | ((v & 7) << 4);
    SetDirty(&d->dirty10, 0x20800);
}

static __forceinline void SetAlphaTestEnable(Device_825EEAD8 *d, unsigned int v)
{
    d->bits293c = (d->bits293c & 0xfffffff7) | ((v & 1) << 3);
    SetDirty(&d->dirty10, 0x40200);
}

static __forceinline void SetAlphaRef(Device_825EEAD8 *d, float v)
{
    d->alphaRef = v;
    SetDirty(&d->dirty10, 0x8000000);
}

static __forceinline void SetAlphaFunc(Device_825EEAD8 *d, unsigned int v)
{
    d->bits293c = (d->bits293c & 0xfffffff8) | (v & 7);
    SetDirty(&d->dirty10, 0x200);
}

void fn_825EEAD8(Self_825EEAD8 *self)
{
    CmdBuf_825EEAD8 *cmdBuf = self->cmdBufs[self->scene->frame % 3];
    Device_825EEAD8 *device = cmdBuf->device;
    PassCtx_825EEAD8 ctx;
    Mat4_825EEAD8 matA;
    Mat4_825EEAD8 matB;
    Scene_825EEAD8 *scene;
    int count;

    fn_82623298(cmdBuf, fn_825C7348(4), fn_825C7348(5));
    fn_82622CC0(self, cmdBuf);
    fn_82639EA8(device, ((View_825EEAD8 *)self->scene)[self->viewIdx].viewport);

    SetZEnable(device, 1);
    SetZWriteEnable(device, 1);
    SetZFunc(device, 6);
    SetAlphaTestEnable(device, 1);
    SetAlphaRef(device, 0.501960813999176f);
    SetAlphaFunc(device, 4);

    fn_8263DE70(device, 0, 0, 0x11, 0xff000000, 0.0f, 0, 0);
    fn_825402B0(&ctx, self->renderer, 0x10, self->scene->f_ae4, self->viewIdx, 1, 0);

    scene = self->scene;
    matA = scene->mat9c0;
    matB = scene->mat90;
    fn_82540870(self->renderer, &matA);
    fn_82540B48(self->renderer, &matB);
    fn_82540438(0, self->renderer, 0x10);

    {
        int i;

        count = self->arr[self->viewIdx + 1];
        for (i = 0; i < count; i++) {
            Entry_825EEAD8 *entry = &((Entry_825EEAD8 *)self->arr[self->viewIdx + 3])[i];

            if (entry->f10 != 0) {
                fn_825EA908(self, entry->rec, &ctx);
            }
        }
    }

    fn_8257FF90(self->scene->world->f_7e4, &ctx, self->viewIdx, device, self->f1c);
    SetAlphaTestEnable(device, 0);
    fn_8263FB38(device, 0, 0, fn_825C73C8(0), 0, 0, 0, 0, 0.0f, 0, 0);
    fn_82623338(cmdBuf);
}
