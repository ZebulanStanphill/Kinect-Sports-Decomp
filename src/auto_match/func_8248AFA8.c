typedef struct Texture_8248AFA8 Texture_8248AFA8;
typedef struct BaseTexture_8248AFA8 BaseTexture_8248AFA8;
typedef struct Surface_8248AFA8 Surface_8248AFA8;

typedef struct SurfaceParams_8248AFA8 {
    int base;
    int pad4[3];
} SurfaceParams_8248AFA8;

typedef struct LevelDesc_8248AFA8 {
    char pad0[0x20];
    unsigned int width;  /* 0x20 */
    unsigned int height; /* 0x24 */
    char pad28[0x2c - 0x28];
    unsigned int depth;  /* 0x2c */
    char pad30[0x40 - 0x30];
} LevelDesc_8248AFA8;

typedef struct Canvas_8248AFA8 {
    void *vtbl;                 /* 0x00 */
    Surface_8248AFA8 *surface;  /* 0x04 */
    int f08;                    /* 0x08 */
    Texture_8248AFA8 *texture;  /* 0x0c */
    int pitch;                  /* 0x10 */
    unsigned char *pixels;      /* 0x14 */
    int f18;                    /* 0x18 */
    char pad1c[0x2c - 0x1c];
    unsigned int width;         /* 0x2c */
    unsigned int height;        /* 0x30 */
    unsigned int viewWidth;     /* 0x34 */
    unsigned int viewHeight;    /* 0x38 */
    unsigned int size;          /* 0x3c */
    int f40;                    /* 0x40 */
    char state[0x14];           /* 0x44 */
    int f58;                    /* 0x58 */
} Canvas_8248AFA8;

extern void *lbl_821BEA4C[];
extern void *XMemSet(void *dest, int value, unsigned int count);
extern Surface_8248AFA8 *fn_8263C910(unsigned int width, unsigned int height, int format, int multisample,
                                     SurfaceParams_8248AFA8 *params);
extern Texture_8248AFA8 *fn_8263C7F0(int width, int height, int levels, int usage, int flags, int format,
                                     int pool, int kind);
extern void fn_8263BDD8(BaseTexture_8248AFA8 *texture, int level, int rect, int flags, unsigned char **data,
                        int *pitch, int *a, int *b);
extern void fn_82A94798(Texture_8248AFA8 *texture, int level, LevelDesc_8248AFA8 *desc);

Canvas_8248AFA8 *fn_8248AFA8(Canvas_8248AFA8 *self)
{
    SurfaceParams_8248AFA8 params;
    LevelDesc_8248AFA8 desc;
    unsigned char *data;
    int pitch;
    int a;
    int b;

    self->vtbl = lbl_821BEA4C;
    self->width = 0x140;
    self->height = 0x100;
    self->viewWidth = 0x140;
    self->viewHeight = 0x100;
    self->f58 = 0;
    XMemSet(self->state, 0, sizeof(self->state));
    XMemSet(&params, 0, sizeof(params));
    params.base = 0x800 - ((self->height + 15) & ~15) * ((self->width + 79) / 80 * 80) * 4 / 0x1400;
    self->surface = fn_8263C910(self->width, self->height, 0x18280186, 0, &params);
    self->texture = fn_8263C7F0(self->width, self->height, 1, 1, 0x204, 0x18280186, 1, 3);
    fn_8263BDD8((BaseTexture_8248AFA8 *)self->texture, 0, 0, 0, &data, &pitch, &a, &b);
    self->pitch = pitch;
    self->pixels = data;
    fn_82A94798(self->texture, 0, &desc);
    self->size = desc.width * desc.height * desc.depth;
    XMemSet(self->pixels, 0, self->size);
    self->f08 = 0;
    self->f40 = 0;
    self->f18 = 0;
    return self;
}
