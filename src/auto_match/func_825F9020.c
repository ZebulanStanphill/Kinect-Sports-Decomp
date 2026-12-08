/* Creates the screen droplet effect: its three vertex declarations and shader pairs (trail, trail
 * end, splat), the five droplet textures and the starting state. */
typedef struct VertexElement_825F9020 {
    unsigned short stream;    /* 0x00 */
    unsigned short offset;    /* 0x02 */
    unsigned int type;        /* 0x04 */
    unsigned char method;     /* 0x08 */
    unsigned char usage;      /* 0x09 */
    unsigned char usageIndex; /* 0x0a */
} VertexElement_825F9020;

typedef struct Droplets_825F9020 {
    int count;               /* 0x00 */
    float nextDrop;          /* 0x04 */
    int pad08;               /* 0x08 */
    float fade;              /* 0x0c */
    int trailCount;          /* 0x10 */
    int endCount;            /* 0x14 */
    float amount;            /* 0x18 */
    int splatCount;          /* 0x1c */
    int state;               /* 0x20 */
    float scale;             /* 0x24 */
    int frame;               /* 0x28 */
    int active;              /* 0x2c */
    void *trailAlphaMap;     /* 0x30 */
    void *endAlphaMap;       /* 0x34 */
    void *splat1Texture;     /* 0x38 */
    void *splat2Texture;     /* 0x3c */
    void *splat3Texture;     /* 0x40 */
    void *vertexShader;      /* 0x44 */
    void *pixelShader;       /* 0x48 */
    void *endVertexShader;   /* 0x4c */
    void *endPixelShader;    /* 0x50 */
    void *splatVertexShader; /* 0x54 */
    void *splatPixelShader;  /* 0x58 */
    char drops[0x9c40];      /* 0x5c */
} Droplets_825F9020;

extern unsigned int lbl_83265A28;
extern float lbl_831DB300;
extern float lbl_831E4868;

Droplets_825F9020 *fn_82522DF8(unsigned int size);
void *fn_82631BF8(VertexElement_825F9020 *elements);
void fn_82520158(const char *name, void **out, int flags);
void *fn_8251F720(void **resource, int index);
void *fn_82631830(void *data);
void *fn_82631488(void *data);
void fn_8251FA58(void *data);
void fn_826438C0(void *shader, int stream, void *declaration, int *stride, int flags);
void fn_8262FEC8(void *declaration);

static __forceinline float NextRandom(unsigned int *seed)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

static __forceinline void LoadShaders(const char *vertexName, const char *pixelName, void **vertexShader,
                                      void **pixelShader)
{
    void *pixelResource;
    void *vertexResource;
    void *data;

    fn_82520158(vertexName, &vertexResource, 0);
    fn_82520158(pixelName, &pixelResource, 0);
    data = fn_8251F720(&vertexResource, 0);
    *vertexShader = fn_82631830(data);
    fn_8251FA58(data);
    data = fn_8251F720(&pixelResource, 0);
    *pixelShader = fn_82631488(data);
    fn_8251FA58(data);
}

Droplets_825F9020 *fn_825F9020(void)
{
    Droplets_825F9020 *self = fn_82522DF8(sizeof(Droplets_825F9020));

    self->count = 0;
    {
        VertexElement_825F9020 trailElements[] = {
            {0, 0, 0x2a23b9, 0, 0, 0},
            {0, 12, 0x182886, 0, 10, 0},
            {0xff, 0, 0xffffffff, 0, 0, 0},
        };
        VertexElement_825F9020 endElements[] = {
            {0, 0, 0x1a23a6, 0, 0, 0},
            {0, 16, 0x182886, 0, 10, 0},
            {0xff, 0, 0xffffffff, 0, 0, 0},
        };
        VertexElement_825F9020 splatElements[] = {
            {0, 0, 0x1a23a6, 0, 0, 0},
            {0, 16, 0x2a23b9, 0, 5, 0},
            {0, 28, 0x182886, 0, 10, 0},
            {0xff, 0, 0xffffffff, 0, 0, 0},
        };
        void *trailDeclaration;
        void *endDeclaration;
        void *splatDeclaration;

        self->nextDrop = NextRandom(&lbl_83265A28) * 0.03f - lbl_831DB300;
        trailDeclaration = fn_82631BF8(trailElements);
        endDeclaration = fn_82631BF8(endElements);
        splatDeclaration = fn_82631BF8(splatElements);

        LoadShaders("screenDropletVertexShader", "screenDropletPixelShader", &self->vertexShader,
                    &self->pixelShader);
        LoadShaders("screenDropletEndVertexShader", "screenDropletEndPixelShader", &self->endVertexShader,
                    &self->endPixelShader);
        LoadShaders("screenDropletSplatVertexShader", "screenDropletSplatPixelShader",
                    &self->splatVertexShader, &self->splatPixelShader);
        {
            int trailStride = 16;
            int endStride = 20;
            int splatStride = 32;

            fn_826438C0(self->vertexShader, 0, trailDeclaration, &trailStride, 0);
            fn_826438C0(self->endVertexShader, 0, endDeclaration, &endStride, 0);
            fn_826438C0(self->splatVertexShader, 0, splatDeclaration, &splatStride, 0);
        }
        fn_8262FEC8(splatDeclaration);
        fn_8262FEC8(endDeclaration);
        fn_8262FEC8(trailDeclaration);
    }
    {
        void *trailAlphaMap;
        void *endAlphaMap;
        void *splat1Texture;
        void *splat2Texture;
        void *splat3Texture;

        fn_82520158("screenDropletTrailAlphaMap", &trailAlphaMap, 0);
        fn_82520158("screenDropletEndAlphaMap", &endAlphaMap, 0);
        fn_82520158("screenDropletSplat1Texture", &splat1Texture, 0);
        fn_82520158("screenDropletSplat2Texture", &splat2Texture, 0);
        fn_82520158("screenDropletSplat3Texture", &splat3Texture, 0);
        self->trailAlphaMap = fn_8251F720(&trailAlphaMap, 0);
        self->endAlphaMap = fn_8251F720(&endAlphaMap, 0);
        self->splat1Texture = fn_8251F720(&splat1Texture, 0);
        self->splat2Texture = fn_8251F720(&splat2Texture, 0);
        self->splat3Texture = fn_8251F720(&splat3Texture, 0);
    }
    self->scale = 1.0f;
    self->trailCount = 0;
    self->endCount = 0;
    self->splatCount = 0;
    self->state = 0;
    self->frame = 0;
    self->fade = 0.63f;
    self->active = 0;
    self->amount = lbl_831E4868;
    return self;
}
