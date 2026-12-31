typedef struct Screen_825FA440 {
    char pad0[0xc0];
    unsigned int width;  /* 0xc0 */
    unsigned int height; /* 0xc4 */
} Screen_825FA440;

typedef struct VertexElement_825FA440 {
    unsigned short stream;
    unsigned short offset;
    int type;
    unsigned char method;
    unsigned char usage;
    unsigned char index;
} VertexElement_825FA440;

typedef struct SurfaceInfo_825FA440 {
    unsigned char data[0x34];
} SurfaceInfo_825FA440;

typedef struct Resource_825FA440 Resource_825FA440;

typedef struct VertexBuffer_825FA440 {
    char pad0[0x18];
    unsigned int address; /* 0x18 */
    unsigned int size;    /* 0x1c */
} VertexBuffer_825FA440;

typedef struct Blobs_825FA440 {
    unsigned char initialized;           /* 0x00 */
    unsigned char visible;               /* 0x01 */
    int refCount;                        /* 0x04 */
    unsigned int capacity;               /* 0x08 */
    int count;                           /* 0x0c */
    char pad10[8];                       /* 0x10 */
    float threshold;                     /* 0x18 */
    float scale;                         /* 0x1c */
    float radius;                        /* 0x20 */
    float falloff;                       /* 0x24 */
    float alpha;                         /* 0x28 */
    float red;                           /* 0x2c */
    float green;                         /* 0x30 */
    float blue;                          /* 0x34 */
    void *target;                        /* 0x38 */
    SurfaceInfo_825FA440 targetInfo;     /* 0x3c */
    void *ballVertexShader;              /* 0x70 */
    void *ballPixelShader;               /* 0x74 */
    void *restoreVertexShader;           /* 0x78 */
    void *restorePixelShader;            /* 0x7c */
    void *combineVertexShader;           /* 0x80 */
    void *combinePixelShader;            /* 0x84 */
    VertexBuffer_825FA440 *vertexBuffer; /* 0x88 */
    void *vertices;                      /* 0x8c */
    void *balls;                         /* 0x90 */
    unsigned char *ballFlags;            /* 0x94 */
} Blobs_825FA440;

extern Screen_825FA440 lbl_8326B370;

extern void *fn_82522DF8(unsigned int size);
extern void fn_82522ED8(void *p);
extern int fn_8226D318(unsigned int width, unsigned int height, unsigned int format, int mode);
extern void *fn_8263C910(unsigned int width, unsigned int height, unsigned int format, int a, int *desc);
extern SurfaceInfo_825FA440 fn_82544718(unsigned int width, unsigned int height, unsigned int format, int a,
                                        int b);
extern VertexBuffer_825FA440 *fn_82630040(unsigned int size, int a, int b);
extern void *fn_8262F8D8(VertexBuffer_825FA440 *buffer, int a, int b, unsigned int address, int c,
                         unsigned int base, unsigned int size, int d, int flags);
extern void fn_8262FBD8(VertexBuffer_825FA440 *buffer, unsigned int address, int a);
extern void fn_8262FEC8(void *resource);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);
extern void *fn_82631BF8(VertexElement_825FA440 *elements);
extern void fn_82520158(const char *name, int *id, int flags);
extern Resource_825FA440 *fn_8251F720(int *id, int flags);
extern void fn_8251FA58(Resource_825FA440 *resource);
extern void *fn_82631830(Resource_825FA440 *resource);
extern void *fn_82631488(Resource_825FA440 *resource);
extern void fn_826438C0(void *shader, int a, void *decl, unsigned int *stride, int b);

static __inline long CreateTarget_825FA440(unsigned int width, unsigned int height, unsigned int format,
                                           int multisample, int *desc, void **target)
{
    *target = fn_8263C910(width, height, format, multisample, desc);
    return *target != 0 ? 0 : 0x8007000E;
}

static __inline long CreateVertexBuffer_825FA440(unsigned int size, int usage, int pool,
                                                 VertexBuffer_825FA440 **buffer)
{
    *buffer = fn_82630040(size, usage, pool);
    return *buffer != 0 ? 0 : 0x8007000E;
}

Blobs_825FA440 *fn_825FA440(unsigned int color, unsigned int capacity)
{
    Blobs_825FA440 *self;
    Resource_825FA440 *resource;
    void *ballDecl;
    void *combineDecl;
    unsigned int width;
    unsigned int height;
    long hr;

    if (capacity == 0) {
        return 0;
    }
    self = (Blobs_825FA440 *)fn_82522DF8(sizeof(Blobs_825FA440));
    if (self == 0) {
        return 0;
    }
    self->refCount = 1;
    self->balls = fn_82522DF8(capacity * 0x50);
    if (self->balls == 0) {
        fn_82522ED8(self);
        return 0;
    }
    self->ballFlags = (unsigned char *)fn_82522DF8(capacity);
    if (self->ballFlags == 0) {
        fn_82522ED8(self->balls);
        fn_82522ED8(self);
        return 0;
    }
    width = lbl_8326B370.width;
    height = lbl_8326B370.height;
    {
        int desc[4];

        desc[0] = fn_8226D318(width, height, 0x1a220197, 0);
        desc[1] = 0;
        desc[2] = 0;
        desc[3] = 0;
        hr = CreateTarget_825FA440(width, height, 0x1a2201bf, 0, desc, &self->target);
    }
    if (hr < 0) {
        fn_82522ED8(self->balls);
        fn_82522ED8(self);
        return 0;
    }
    self->targetInfo = fn_82544718(width, height, 0x1a22ab60, 0, 0);
    if (capacity > 100000) {
        self->capacity = 100000;
    } else {
        self->capacity = capacity;
    }
    hr = CreateVertexBuffer_825FA440(self->capacity * 0x70, 0, 0, &self->vertexBuffer);
    if (hr < 0) {
        fn_8262FEC8(self->target);
        fn_82522ED8(self->balls);
        fn_82522ED8(self);
        return 0;
    }
    self->vertices =
        fn_8262F8D8(self->vertexBuffer, 10, 0, self->vertexBuffer->address & ~3, 0,
                    self->vertexBuffer->address & ~3, self->vertexBuffer->size & 0x3fffffc, 0, 0x3000000);
    memset(self->vertices, 0, self->capacity * 0x70);
    fn_8262FBD8(self->vertexBuffer, self->vertexBuffer->address & ~3, 0);
    {
        VertexElement_825FA440 elements[4] = {
            {0, 0, 0x1a23a6, 0, 0, 0},
            {0, 0x10, 0x2c235f, 0, 0, 1},
            {0, 0x14, 0x2c23a5, 0, 5, 0},
            {0xff, 0, -1, 0, 0, 0},
        };

        ballDecl = fn_82631BF8(elements);
        elements[0].type = 0x2c23a5;
        elements[0].stream = 0;
        elements[0].offset = 0;
        elements[0].method = 0;
        elements[0].usage = 0;
        elements[0].index = 0;
        elements[1].type = 0x2c23a5;
        elements[1].stream = 0;
        elements[1].offset = 8;
        elements[1].method = 0;
        elements[1].usage = 5;
        elements[1].index = 0;
        elements[2].stream = 0xff;
        elements[2].offset = 0;
        elements[2].type = -1;
        elements[2].method = 0;
        elements[2].usage = 0;
        elements[2].index = 0;
        combineDecl = fn_82631BF8(elements);
    }
    {
        int ballVs;
        int ballPs;
        int restoreVs;
        int restorePs;
        int combineVs;
        int combinePs;

        fn_82520158("fxBlobsVertexShaderBall", &ballVs, 0);
        fn_82520158("fxBlobsPixelShaderBall", &ballPs, 0);
        fn_82520158("fxBlobsRestoreVertexShader", &restoreVs, 0);
        fn_82520158("fxBlobsRestorePixelShader", &restorePs, 0);
        fn_82520158("fxBlobsCombineVertexShader", &combineVs, 0);
        fn_82520158("fxBlobsCombinePixelShader", &combinePs, 0);
        resource = fn_8251F720(&ballVs, 0);
        self->ballVertexShader = fn_82631830(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&ballPs, 0);
        self->ballPixelShader = fn_82631488(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&restoreVs, 0);
        self->restoreVertexShader = fn_82631830(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&restorePs, 0);
        self->restorePixelShader = fn_82631488(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&combineVs, 0);
        self->combineVertexShader = fn_82631830(resource);
        fn_8251FA58(resource);
        resource = fn_8251F720(&combinePs, 0);
        self->combinePixelShader = fn_82631488(resource);
        fn_8251FA58(resource);
    }
    {
        unsigned int ballStride;
        unsigned int combineStride;

        ballStride = 0x1c;
        combineStride = 0x10;
        fn_826438C0(self->ballVertexShader, 0, ballDecl, &ballStride, 0);
        fn_826438C0(self->restoreVertexShader, 0, combineDecl, &combineStride, 0);
        fn_826438C0(self->combineVertexShader, 0, combineDecl, &combineStride, 0);
    }
    fn_8262FEC8(ballDecl);
    fn_8262FEC8(combineDecl);
    self->count = 0;
    self->threshold = 0.5f;
    self->scale = 1.0f;
    self->falloff = 5.0f;
    self->radius = 3.0f;
    self->alpha = (float)(color >> 24) * (1.0f / 255.0f);
    self->blue = (float)(color & 0xff) * (1.0f / 255.0f);
    self->green = (float)((color >> 8) & 0xff) * (1.0f / 255.0f);
    self->red = (float)((color >> 16) & 0xff) * (1.0f / 255.0f);
    self->initialized = 1;
    self->visible = 1;
    return self;
}
