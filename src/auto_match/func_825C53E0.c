typedef struct Screen_825C53E0 {
    char pad0[0xc0];
    unsigned int width;  /* 0xc0 */
    unsigned int height; /* 0xc4 */
} Screen_825C53E0;

typedef struct VertexElement_825C53E0 {
    unsigned short stream;
    unsigned short offset;
    int type;
    unsigned char method;
    unsigned char usage;
    unsigned char index;
} VertexElement_825C53E0;

typedef struct Resource_825C53E0 {
    char pad0[0x14];
    void *data; /* 0x14 */
} Resource_825C53E0;

typedef struct HeatHaze_825C53E0 {
    void *vtable;                    /* 0x00 */
    int owner;                       /* 0x04 */
    int active;                      /* 0x08 */
    void *spineVertexShader;         /* 0x0c */
    void *finVertexShader;           /* 0x10 */
    void *intensityPixelShader;      /* 0x14 */
    void *passVertexShader;          /* 0x18 */
    void *passPixelShader;           /* 0x1c */
    Resource_825C53E0 *perturbation; /* 0x20 */
    void *perturbationTexture;       /* 0x24 */
    void *target;                    /* 0x28 */
    float strength;                  /* 0x2c */
} HeatHaze_825C53E0;

extern char lbl_821C9048[];
extern Screen_825C53E0 lbl_8326B370;
extern VertexElement_825C53E0 lbl_831C0364[];

extern void fn_82520158(const char *name, int *id, int flags);
extern Resource_825C53E0 *fn_8251F720(int *id, int flags);
extern void fn_8251FA58(Resource_825C53E0 *resource);
extern void *fn_82631830(Resource_825C53E0 *resource);
extern void *fn_82631488(Resource_825C53E0 *resource);
extern void *fn_82631BF8(VertexElement_825C53E0 *elements);
extern void fn_826438C0(void *shader, int a, void *decl, unsigned int *size, int b);
extern void fn_8262FEC8(void *decl);
extern void *fn_8263C910(unsigned int width, unsigned int height, unsigned int format, int a, int *desc);
extern void fn_82837D98(void *data, int a, void **out);

static __inline unsigned int EdramTiles_825C53E0(unsigned int width, unsigned int height, unsigned int format,
                                                 int mode)
{
    int fmt = format & 0x3f;
    unsigned int bytes = 4;
    unsigned int w = width;
    unsigned int h = height;
    unsigned int alignedW, alignedH;
    if (mode >= 1)
        h = height * 2;
    if (mode == 2)
        w = width * 2;
    alignedW = (w + 0x4f) / 0x50 * 0x50;
    alignedH = (h + 15) & ~15;
    if (fmt == 0x15 || fmt == 0x20 || fmt == 0x25)
        bytes = 8;
    return alignedH * alignedW * bytes / 0x1400;
}

HeatHaze_825C53E0 *fn_825C53E0(HeatHaze_825C53E0 *self, int owner)
{
    Resource_825C53E0 *resource;
    void *decl;

    self->owner = owner;
    self->active = 0;
    self->vtable = lbl_821C9048;
    {
        int spineVs;
        int finVs;
        int intensityPs;
        int passVs;
        int passPs;

        fn_82520158("fxHeatHazeSpineVertexShader", &spineVs, 0);
        fn_82520158("fxHeatHazeFinVertexShader", &finVs, 0);
        fn_82520158("fxHeatHazeIntensityPixelShader", &intensityPs, 0);
        fn_82520158("fxHeatHazePassVertexShader", &passVs, 0);
        fn_82520158("fxHeatHazePassPixelShader", &passPs, 0);
        resource = fn_8251F720(&spineVs, 0);
        self->spineVertexShader = fn_82631830(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&finVs, 0);
        self->finVertexShader = fn_82631830(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&intensityPs, 0);
        self->intensityPixelShader = fn_82631488(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&passVs, 0);
        self->passVertexShader = fn_82631830(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&passPs, 0);
        self->passPixelShader = fn_82631488(resource);
        fn_8251FA58(resource);
    }
    {
        unsigned int size;

        decl = fn_82631BF8((VertexElement_825C53E0 *)((char *)lbl_831C0364 - 0x54));
        size = 0x20;
        fn_826438C0(self->spineVertexShader, 0, decl, &size, 0);
        fn_8262FEC8(decl);
        decl = fn_82631BF8((VertexElement_825C53E0 *)((char *)lbl_831C0364 - 0x24));
        size = 0x14;
        fn_826438C0(self->finVertexShader, 0, decl, &size, 0);
        fn_8262FEC8(decl);
        decl = fn_82631BF8(lbl_831C0364);
        size = 8;
        fn_826438C0(self->passVertexShader, 0, decl, &size, 0);
        fn_8262FEC8(decl);
    }
    {
        int desc[4];

        desc[1] = 0;
        desc[2] = 0;
        desc[3] = 0;
        desc[0] = 0x800 - EdramTiles_825C53E0(lbl_8326B370.width, lbl_8326B370.height, 0x18280186, 0);
        self->target = fn_8263C910(lbl_8326B370.width, lbl_8326B370.height, 0x18280186, 0, desc);
    }
    {
        int name;

        fn_82520158("fxHeatHazePerturbationTexture", &name, 0);
        self->perturbation = fn_8251F720(&name, 0);
    }
    {
        void *texture;

        fn_82837D98(self->perturbation->data, 0, &texture);
        self->strength = 0.0f;
        self->perturbationTexture = texture;
    }
    return self;
}
