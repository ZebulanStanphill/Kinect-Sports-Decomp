typedef struct SurfaceDesc_825F3C00 {
    int f00[6];
    int width;  /* 0x18 */
    int height; /* 0x1c */
} SurfaceDesc_825F3C00;

typedef struct Surface_825F3C00 {
    char pad0[0x20];
    unsigned int address; /* 0x20 */
} Surface_825F3C00;

typedef struct Self_825F3C00 {
    void *vertexShader; /* 0x00 */
    void *pixelShader;  /* 0x04 */
    int f08;            /* 0x08 */
} Self_825F3C00;

extern char lbl_831BFA10[];
extern char lbl_832700F0[];

extern void fn_82520158(const char *name, int *handle, int flags);
extern void *fn_8251F720(int *handle, int flags);
extern void fn_8251FA58(void *data);
extern void *fn_82631830(void *data);
extern void *fn_82631488(void *data);
extern void *fn_82631BF8(void *decl);
extern void fn_826438C0(void *shader, int a, void *layout, int *count, int b);
extern void fn_8262FEC8(void *layout);
extern Surface_825F3C00 *fn_82544528(void);
extern void fn_8263B758(Surface_825F3C00 *surface, int level, SurfaceDesc_825F3C00 *desc);
extern void fn_82A93C18(int, int, int, int, int, int, int, int, int, void *, int, int);
extern void fn_82A93F08(void *texture, unsigned int address, int b);

void fn_825F3C00(Self_825F3C00 *self)
{
    int handles[2];
    void *data;
    void *layout;
    Surface_825F3C00 *surface;
    SurfaceDesc_825F3C00 desc;
    unsigned int address;

    fn_82520158("fxGhostBlocksVertexShader", &handles[0], 0);
    fn_82520158("fxGhostBlocksPixelShader", &handles[1], 0);
    data = fn_8251F720(&handles[0], 0);
    self->vertexShader = fn_82631830(data);
    fn_8251FA58(data);
    data = fn_8251F720(&handles[1], 0);
    self->pixelShader = fn_82631488(data);
    fn_8251FA58(data);
    handles[1] = 8;
    layout = fn_82631BF8(lbl_831BFA10);
    fn_826438C0(self->vertexShader, 0, layout, &handles[1], 0);
    fn_8262FEC8(layout);
    surface = fn_82544528();
    fn_8263B758(surface, 0, &desc);
    address = surface->address & 0xfffff000;
    fn_82A93C18(desc.width, desc.height, 1, 0, 0x18280186, 0, 0, 0, desc.width * 4, lbl_832700F0, 0, 0);
    fn_82A93F08(lbl_832700F0, address, 0);
    self->f08 = 0;
}
