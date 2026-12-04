typedef struct FetchConstant_825437D8 {
    /* word 0 */
    unsigned int word0hi : 16;
    unsigned int clampY : 3;
    unsigned int clampX : 3;
    unsigned int word0lo : 10;
    unsigned int word1;
    unsigned int word2;
    /* word 3 */
    unsigned int word3hi : 7;
    unsigned int mipFilter : 2;
    unsigned int word3lo : 23;
    unsigned int word4;
    /* word 5 */
    unsigned int word5hi : 30;
    unsigned int dimension : 2;
} FetchConstant_825437D8;

typedef struct Device_825437D8 {
    char pad000[0x18];
    unsigned __int64 dirty; /* 0x018 */
    char pad020[0x460];
    FetchConstant_825437D8 fetch[32]; /* 0x480 */
} Device_825437D8;

typedef struct Technique_825437D8 {
    char pad00[0x10];
    unsigned int sampler; /* 0x10 */
} Technique_825437D8;

typedef struct Pass_825437D8 {
    int pad0;
    Technique_825437D8 *technique; /* 0x4 */
    int pad8;
} Pass_825437D8;

typedef struct Effect_825437D8 {
    char pad00[0x24];
    Pass_825437D8 *passes; /* 0x24 */
} Effect_825437D8;

typedef struct EffectEntry_825437D8 {
    Effect_825437D8 *effect; /* 0x0 */
    void *params;            /* 0x4 */
    int pad8;
    int padc;
} EffectEntry_825437D8;

typedef struct EffectTable_825437D8 {
    char pad00[0x4c];
    EffectEntry_825437D8 *entries; /* 0x4c */
} EffectTable_825437D8;

typedef struct Scene_825437D8 {
    int pad0;
    EffectTable_825437D8 *effects; /* 0x4 */
} Scene_825437D8;

typedef struct Renderer_825437D8 {
    Device_825437D8 *device; /* 0x0000 */
    char pad0004[0x18];
    unsigned int f1c; /* 0x001c */
    unsigned int f20; /* 0x0020 */
    char pad0024[0x802c];
    unsigned int sampler; /* 0x8050 */
    char pad8054[0x281c];
    void *texture; /* 0xa870 */
} Renderer_825437D8;

extern char lbl_821960D0[];

extern void fn_828461E8(Effect_825437D8 *effect, void *params, Device_825437D8 *device, const void *matrix,
                        int pass, int a, int b, int c);
extern void fn_8263CBB0(Device_825437D8 *device, unsigned int sampler, void *texture, unsigned __int64 mask);
extern void fn_82639380(Device_825437D8 *device, unsigned int sampler, unsigned int value);
extern void fn_82639528(Device_825437D8 *device, unsigned int sampler, unsigned int value);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetClampX(Device_825437D8 *d, unsigned int sampler, unsigned int value)
{
    d->fetch[sampler].clampX = value;
    SetDirty(&d->dirty, 0x40000ULL);
}

static __forceinline void SetClampY(Device_825437D8 *d, unsigned int sampler, unsigned int value)
{
    d->fetch[sampler].clampY = value;
    SetDirty(&d->dirty, 0x40000ULL);
}

static __forceinline void SetMipFilter(Device_825437D8 *d, unsigned int sampler, unsigned int value)
{
    d->fetch[sampler].mipFilter = value;
    SetDirty(&d->dirty, 0x40000ULL);
}

static __forceinline void SetDimension(Device_825437D8 *d, unsigned int sampler, unsigned int value)
{
    d->fetch[sampler].dimension = value;
    SetDirty(&d->dirty, 0x40000ULL);
}

void fn_825437D8(Renderer_825437D8 *self, Scene_825437D8 *scene, int index, unsigned int kind, int pass)
{
    EffectEntry_825437D8 *entry = &scene->effects->entries[index];
    Effect_825437D8 *effect = entry->effect;
    int p;

    if (pass == -1) {
        if (kind != 5) {
            p = kind == 7 ? 2 : 0;
        } else {
            p = 1;
        }
    } else {
        p = pass;
    }
    fn_828461E8(effect, entry->params, self->device, lbl_821960D0, p, 0, 0, 0);
    self->f1c = 0;
    self->f20 = 0;
    self->sampler = effect->passes[p].technique->sampler;
    fn_8263CBB0(self->device, 0xd, self->texture, 0x40000ULL);
    SetClampX(self->device, 0xd, 6);
    SetClampY(self->device, 0xd, 6);
    fn_82639380(self->device, 0xd, 0);
    SetMipFilter(self->device, 0xd, 0);
    fn_82639528(self->device, 0xd, 0);
    SetDimension(self->device, 0xd, 1);
}
