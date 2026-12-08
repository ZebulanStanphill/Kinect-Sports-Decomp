typedef struct Texture_825C8590 {
    char pad0[0x20];
    unsigned int base;    /* 0x20 */
    char pad24[0xc];
    unsigned int mipBase; /* 0x30 */
} Texture_825C8590;

typedef struct Trail_825C8590 {
    int count;              /* 0x00 */
    int owner;              /* 0x04 */
    int target;             /* 0x08 */
    unsigned int dirty : 1; /* 0x0c */
    unsigned int padc : 31;
    char pad10[4];
    float time;             /* 0x14 */
    char pad18[4];
    unsigned int visible : 1; /* 0x1c */
    unsigned int pad1c : 31;
    char pad20[4];
    float fade;             /* 0x24 */
    char pad28[4];
    int head;               /* 0x2c */
    float offsetX;          /* 0x30 */
    float offsetY;          /* 0x34 */
    float length;           /* 0x38 */
    float width;            /* 0x3c */
    float speed;            /* 0x40 */
    float alpha;            /* 0x44 */
    float scale;            /* 0x48 */
    int a;                  /* 0x4c */
    int b;                  /* 0x50 */
    int c;                  /* 0x54 */
    char pad58[0x2c];
    Texture_825C8590 *texture; /* 0x84 */
} Trail_825C8590;

extern float lbl_831E4D44;
extern Texture_825C8590 *fn_8263C7F0(int width, int height, int levels, int depth, int usage, unsigned int format,
                                     int pool, int flags);
extern void fn_8263BDD8(Texture_825C8590 *texture, int level, int face, int box, unsigned int **data,
                        int *rowPitch, int *slicePitch, int *flags);
extern void fn_8262FBD8(Texture_825C8590 *texture, unsigned int base, unsigned int mipBase);

Trail_825C8590 *fn_825C8590(Trail_825C8590 *self, int a, int b, int c, int owner, int target)
{
    unsigned int *data;
    int rowPitch;
    int slicePitch;
    int flags;

    self->target = target;
    self->a = a;
    self->b = b;
    self->owner = owner;
    self->c = c;
    self->dirty = 0;
    self->length = 20.0f;
    self->time = 0.0f;
    self->fade = 0.0f;
    self->scale = 2.0f;
    self->visible = 0;
    self->count = 0;
    self->head = 0;
    self->speed = 15.0f;
    self->width = lbl_831E4D44;
    self->offsetX = 0.0f;
    self->offsetY = 0.0f;
    self->alpha = 0.0f;
    self->texture = fn_8263C7F0(1, 1, 1, 1, 0, 0x18280186, 0, 3);
    fn_8263BDD8(self->texture, 0, 0, 0, &data, &flags, &slicePitch, &rowPitch);
    *data = 0xff0064ff;
    fn_8262FBD8(self->texture, self->texture->base & ~0xfff, self->texture->mipBase & ~0xfff);
    return self;
}
