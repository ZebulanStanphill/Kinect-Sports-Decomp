typedef struct Owner_825746C0 {
    char pad0[0x828];
    float scale; /* 0x828 */
} Owner_825746C0;

typedef struct ScreenFilter_825746C0 {
    Owner_825746C0 *owner; /* 0x0 */
    int unk4;              /* 0x4 */
    unsigned char unk8;    /* 0x8 */
    int unkC[7];           /* 0xc */
    int unk28;             /* 0x28 */
    float unk2C;           /* 0x2c */
    unsigned char unk30;   /* 0x30 */
    float unk34;           /* 0x34 */
    float color[4];        /* 0x38 */
    float offset[4];       /* 0x48 */
    void *vertexShader;    /* 0x58 */
    void *pixelShader;     /* 0x5c */
    int unk60[17];         /* 0x60 */
    void *child;           /* 0xa4 */
    int unkA8;             /* 0xa8 */
    int enabled;           /* 0xac */
    float scale;           /* 0xb0 */
} ScreenFilter_825746C0;

typedef void (*Callback_825746C0)(Owner_825746C0 *owner, ScreenFilter_825746C0 *filter);

extern Callback_825746C0 lbl_832810E0;
extern const unsigned char lbl_831C10A4[];
extern void fn_82520158(const char *name, unsigned int *key, int flags);
extern void *fn_8251F720(const unsigned int *key, int flags);
extern void fn_8251FA58(void *resource);
extern void *fn_82631830(void *resource);
extern void *fn_82631488(void *resource);
extern void *fn_82631BF8(const void *elements);
extern void fn_826438C0(void *shader, int slot, void *layout, const unsigned int *stride, unsigned int flags);
extern void fn_8262FEC8(void *layout);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_825C3C00(void *memory, ScreenFilter_825746C0 *filter);

ScreenFilter_825746C0 *fn_825746C0(ScreenFilter_825746C0 *self, Owner_825746C0 *owner)
{
    struct {
        unsigned int vertex;
        unsigned int pixel;
    } keys;

    void *memory;
    void *resource;
    void *layout;

    self->owner = owner;
    self->unk60[1] = 0;
    self->unk60[0] = 0;
    self->unk60[2] = 0;
    self->unk60[3] = 0;
    self->unk60[4] = 0;
    self->unk60[5] = 0;
    self->unk60[6] = 0;
    self->unk60[7] = 0;
    self->unk60[8] = 0;
    self->unk60[9] = 0;
    self->unk60[10] = 0;
    self->unk60[11] = 0;
    self->unk60[12] = 0;
    self->unk60[13] = 0;
    self->unk60[14] = 0;
    self->unk60[15] = 0;
    self->unk60[16] = 0;
    self->unkA8 = 0;
    self->enabled = 1;
    self->scale = owner->scale;
    self->unk4 = 0;
    self->unk8 = 0;
    memory = fn_8265C9E0(0x18);
    self->child = memory ? fn_825C3C00(memory, self) : 0;
    self->unkC[0] = 0;
    self->unkC[1] = 0;
    self->unkC[2] = 0;
    self->unkC[3] = 0;
    self->unkC[4] = 0;
    self->unkC[5] = 0;
    self->unkC[6] = 0;
    self->unk2C = 0.0f;
    self->unk28 = 0;
    self->unk34 = 0.0f;
    self->unk30 = 0;
    self->color[0] = 1.0f;
    self->color[1] = 0.0f;
    self->color[2] = 0.0f;
    self->color[3] = 0.0f;
    self->offset[0] = 0.0f;
    self->offset[1] = 1.0f;
    self->offset[2] = 0.0f;
    self->offset[3] = 0.0f;
    fn_82520158("fxEffectLoaderScreenFilterVertexShader", &keys.vertex, 0);
    fn_82520158("fxEffectLoaderScreenFilterPixelShader", &keys.pixel, 0);
    resource = fn_8251F720(&keys.vertex, 0);
    self->vertexShader = fn_82631830(resource);
    fn_8251FA58(resource);
    resource = fn_8251F720(&keys.pixel, 0);
    self->pixelShader = fn_82631488(resource);
    fn_8251FA58(resource);
    keys.pixel = 8;
    layout = fn_82631BF8(lbl_831C10A4);
    fn_826438C0(self->vertexShader, 0, layout, &keys.pixel, 0);
    fn_8262FEC8(layout);
    if (lbl_832810E0 != 0) {
        lbl_832810E0(owner, self);
    }
    return self;
}
