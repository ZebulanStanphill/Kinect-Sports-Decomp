typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Matrix_8262AA30 {
    __vector4 rows[4];
} Matrix_8262AA30;

typedef struct Source_8262AA30 {
    char pad000[0x4c];
    void *body;             /* 0x04C */
    __vector4 offset;       /* 0x050 */
    char pad060[0x90];
    Matrix_8262AA30 transform; /* 0x0F0 */
    char pad130[0x790];
    void *skeleton;         /* 0x8C0 */
} Source_8262AA30;

typedef struct Attachment_8262AA30 {
    Matrix_8262AA30 transform; /* 0x00 */
    void *skeleton;         /* 0x40 */
    int bone;               /* 0x44 */
    float weight;           /* 0x48 */
    int parent;             /* 0x4C */
    int child;              /* 0x50 */
} Attachment_8262AA30;

typedef struct Effect_8262AA30 {
    void *vtable;                    /* 0x0000 */
    char pad0004[0x14];
    float size;                      /* 0x0018 */
    char pad001C[0x4];
    __vector4 offset;                /* 0x0020 */
    int visible;                     /* 0x0030 */
    int enabled;                     /* 0x0034 */
    char pad0038[0x8];
    unsigned int flags;              /* 0x0040 */
    char pad0044[0xc];
    void *texture;                   /* 0x0050 */
    float radius;                    /* 0x0054 */
    char pad0058[0xc808];
    float fade;                      /* 0xC860 */
    float spread;                    /* 0xC864 */
    float time;                      /* 0xC868 */
    char padC86C[0x4];
    Attachment_8262AA30 attachment;  /* 0xC870 */
    char padC8D0[0x17a0];
    int attached;                    /* 0xE070 */
    char padE074[0x3c];
    char bounds[0x10];               /* 0xE0B0 */
    char extents[0x4];               /* 0xE0C0 */
    float delay;                     /* 0xE0C4 */
    Source_8262AA30 *source;         /* 0xE0C8 */
    int owner;                       /* 0xE0CC */
    unsigned char started;           /* 0xE0D0 */
    unsigned char finished;          /* 0xE0D1 */
    unsigned char looping;           /* 0xE0D2 */
    char padE0D3[0x21];
    unsigned char paused;            /* 0xE0F4 */
    char padE0F5[0x3];
    void *first;                     /* 0xE0F8 */
    void *last;                      /* 0xE0FC */
    void *end;                       /* 0xE100 */
} Effect_8262AA30;

extern char lbl_821CB8A4[];
extern void fn_825D4FE8(Effect_8262AA30 *self, void *scene, int kind);
extern void *fn_8263C7F0(int width, int height, int levels, int usage, int a, int format, int b, int pool);
extern void fn_8255D288(Source_8262AA30 *source, void *bounds, void *out);

Effect_8262AA30 *fn_8262AA30(Effect_8262AA30 *self, void *scene, Source_8262AA30 *source, int owner,
                             int once)
{
    fn_825D4FE8(self, scene, 3);
    self->delay = 0.0f;
    self->owner = owner;
    self->source = source;
    self->started = 0;
    self->vtable = lbl_821CB8A4;
    self->finished = 0;
    self->looping = once == 0;
    self->first = 0;
    self->last = 0;
    self->end = 0;
    self->texture = fn_8263C7F0(0x80, 0x80, 1, 1, 0, 0x18280186, 0, 3);
    fn_8255D288(source, self->bounds, &self->size);
    self->size = self->size * 3.0f;
    if (source != 0) {
        Attachment_8262AA30 *attachment = &self->attachment;
        int attached;

        if (source->body != 0 && source->skeleton != 0) {
            attachment->skeleton = source->skeleton;
            attachment->bone = -1;
            attachment->parent = -1;
            attachment->weight = 1.0f;
            attachment->child = -1;
            attachment->transform = source->transform;
            attached = 1;
        } else {
            attached = 0;
        }
        self->attached = attached;
        fn_8255D288(source, self->bounds, self->extents);
        self->offset = source->offset;
    } else {
        self->attached = 0;
    }
    self->radius = self->size * 1.5f + *(float *)((char *)self + 0x24);
    self->paused = 0;
    self->time = 0.0f;
    self->flags |= 6;
    self->fade = 0.0f;
    self->spread = self->size * 0.7f;
    self->visible = 1;
    self->enabled = 1;
    return self;
}
