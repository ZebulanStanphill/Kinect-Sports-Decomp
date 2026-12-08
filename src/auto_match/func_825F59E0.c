typedef struct State_825F59E0 {
    int initialized;
    int shader;
} State_825F59E0;

typedef struct Device_825F59E0 {
    char pad[0x20];
    unsigned int flags;
} Device_825F59E0;

typedef struct Parameters_825F59E0 {
    char pad[0x18];
    unsigned int size;
    unsigned int format;
} Parameters_825F59E0;

extern unsigned int lbl_83270124[5];
extern unsigned char lbl_8327025C[];
extern unsigned char lbl_831BF8D8[];
extern void fn_82520158(const char *, unsigned int *, int);
extern int fn_8251F720(unsigned int *, int);
extern void fn_8251FA58(int);
extern Device_825F59E0 *fn_82544528(void);
extern void fn_8262FEC8(int);
extern int fn_82631830(int);
extern int fn_82631BF8(void *);
extern void fn_8263B758(Device_825F59E0 *, int, Parameters_825F59E0 *);
extern void fn_826438C0(int, int, int, unsigned int *, int);
extern void fn_82A93C18(unsigned int, unsigned int, int, int, int, int, int, int, unsigned int, void *, int,
                        int);
extern void fn_82A93F08(void *, unsigned int, int);

void fn_825F59E0(State_825F59E0 *self)
{
    unsigned int descriptor[4];
    Parameters_825F59E0 parameters;
    Device_825F59E0 *device;
    unsigned int flags;
    int resource;

    fn_82520158("fxVolumetricDecalRenderVertexShader", &lbl_83270124[0], 0);
    fn_82520158("fxVolumetricDecalRenderRipplePixelShader", &lbl_83270124[1], 0);
    fn_82520158("fxVolumetricDecalRenderVertexShader", &lbl_83270124[2], 0);
    fn_82520158("fxVolumetricDecalRenderBackgroundPixelShader", &lbl_83270124[3], 0);
    fn_82520158("fxScorchMarkTexture", &lbl_83270124[4], 0);
    fn_82520158("fxVolumetricDecalCullVertexShader", descriptor, 0);
    resource = fn_8251F720(descriptor, 0);
    self->shader = fn_82631830(resource);
    fn_8251FA58(resource);
    descriptor[0] = 12;
    resource = fn_82631BF8(lbl_831BF8D8);
    fn_826438C0(self->shader, 0, resource, descriptor, 0);
    fn_8262FEC8(resource);
    self->initialized = 0;
    device = fn_82544528();
    fn_8263B758(device, 0, &parameters);
    flags = device->flags & 0xfffff000;
    fn_82A93C18(parameters.size, parameters.format, 1, 0, 0x18280186, 0, 0, 0, parameters.size * 4,
                lbl_8327025C, 0, 0);
    fn_82A93F08(lbl_8327025C, flags, 0);
}
