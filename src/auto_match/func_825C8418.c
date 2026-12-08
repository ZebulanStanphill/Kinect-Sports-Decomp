typedef struct TextureInfo_825C8418 {
    unsigned char pad00[0x18];
    unsigned int width;
    unsigned int height;
} TextureInfo_825C8418;

typedef struct Device_825C8418 {
    char pad00[0x20];
    unsigned int address;
} Device_825C8418;

typedef struct Shader_825C8418 {
    void *vertex;
    void *pixel;
    void *perturbation;
    unsigned int slots[4];
    float phase;
    float strength;
} Shader_825C8418;

extern const unsigned char lbl_831C02E0[];
extern unsigned char lbl_8327009C[];

extern void fn_82520158(const char *name, void *id, int flags);
extern void *fn_8251F720(const void *id, int flags);
extern void fn_8251FA58(void *asset);
extern void *fn_82631830(void *asset);
extern void *fn_82631488(void *asset);
extern void *fn_82631BF8(const void *declaration);
extern void fn_826438C0(void *shader, unsigned int slot, void *declaration, const unsigned int *usage,
                        unsigned int flags);
extern void fn_8262FEC8(void *declaration);
extern Device_825C8418 *fn_82544528(void);
extern void fn_8263B758(Device_825C8418 *device, int level, TextureInfo_825C8418 *info);
extern void fn_82A93C18(unsigned int width, unsigned int height, unsigned int depth, unsigned int levels,
                        unsigned int format, unsigned int type, unsigned int flags, unsigned int usage,
                        unsigned int pitch, void *header, unsigned int base, unsigned int reserved);
extern void fn_82A93F08(void *header, unsigned int base, unsigned int mip);

void fn_825C8418(Shader_825C8418 *self)
{
    unsigned int ids[3];
    __declspec(align(16)) TextureInfo_825C8418 info;
    void *asset;
    void *declaration;
    Device_825C8418 *device;
    unsigned int base;
    unsigned int i;

    fn_82520158("fxChameleonVertexShader", &ids[0], 0);
    fn_82520158("fxChameleonPixelShader", &ids[1], 0);
    fn_82520158("fxChameleonPerturbationTexture", &ids[2], 0);
    asset = fn_8251F720(&ids[0], 0);
    self->vertex = fn_82631830(asset);
    fn_8251FA58(asset);
    asset = fn_8251F720(&ids[1], 0);
    self->pixel = fn_82631488(asset);
    fn_8251FA58(asset);
    self->perturbation = fn_8251F720(&ids[2], 0);
    ids[2] = 8;
    declaration = fn_82631BF8(lbl_831C02E0);
    fn_826438C0(self->vertex, 0, declaration, &ids[2], 0);
    fn_8262FEC8(declaration);
    device = fn_82544528();
    fn_8263B758(device, 0, &info);
    base = device->address & ~0xfffu;
    fn_82A93C18(info.width, info.height, 1, 0, 0x18280186, 0, 0, 0, info.width * 4, lbl_8327009C, 0, 0);
    fn_82A93F08(lbl_8327009C, base, 0);
    for (i = 0; i < 2; ++i) {
        self->slots[i] = 0;
        self->slots[i + 2] = 0;
    }
    self->phase = 0.0f;
    self->strength = 0.0f;
}
