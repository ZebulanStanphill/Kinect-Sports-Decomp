/* Resolves a material's optional texture handles: the base texture, the overlay texture with its
   blend mode, and the list of extra layers. */
typedef struct Handle_82578308 {
    int value;
} Handle_82578308;

typedef struct Source_82578308 {
    char pad0[0xc0];
    Handle_82578308 base;      /* 0xc0 */
    Handle_82578308 overlay;   /* 0xc4 */
    int layerCount;            /* 0xc8 */
    Handle_82578308 layers[4]; /* 0xcc */
    int blend;                 /* 0xdc */
} Source_82578308;

typedef struct Material_82578308 {
    char pad0[0x8];
    int hasBase;    /* 0x08 */
    int hasOverlay; /* 0x0c */
    char pad10[0xa4];
    void *baseTexture;    /* 0xb4 */
    void *overlayTexture; /* 0xb8 */
    int layerCount;       /* 0xbc */
    void **layers;        /* 0xc0 */
    int blend;            /* 0xc4 */
} Material_82578308;

extern const Handle_82578308 lbl_82196288;

extern int fn_825200A8(const Handle_82578308 *a, const Handle_82578308 *b);
extern void *fn_8251F720(const Handle_82578308 *handle, int flags);
extern void fn_8251FA58(void *resource);
extern void *fn_82631830(void *resource);
extern void *fn_82631488(void *resource);
extern void *fn_8265CA60(unsigned int size);

static __forceinline void AllocateLayers(void ***layers, int count)
{
    if (count != 0) {
        *layers = fn_8265CA60((unsigned int)count <= 0x3fffffff ? count * 4 : 0xffffffff);
    } else {
        *layers = 0;
    }
}

void fn_82578308(Material_82578308 *self, Source_82578308 *source)
{
    void *resource;
    int count;
    int i;

    self->hasBase = !fn_825200A8(&source->base, &lbl_82196288);
    self->hasOverlay = !fn_825200A8(&source->overlay, &lbl_82196288);
    if (self->hasOverlay) {
        resource = fn_8251F720(&source->overlay, 0);
        self->overlayTexture = fn_82631830(resource);
        fn_8251FA58(resource);
        self->blend = source->blend;
    }
    if (self->hasBase != 0) {
        resource = fn_8251F720(&source->base, 0);
        self->baseTexture = fn_82631488(resource);
        fn_8251FA58(resource);
        count = source->layerCount;
        self->layerCount = count;
        AllocateLayers(&self->layers, count);
        for (i = 0; i < self->layerCount; i++) {
            self->layers[i] = fn_8251F720(&source->layers[i], 0);
        }
    }
}
