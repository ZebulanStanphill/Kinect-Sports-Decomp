typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Settings_82561778 {
    char pad0[0xc0];
    unsigned int defaultA; /* 0xc0 */
    unsigned int defaultB; /* 0xc4 */
} Settings_82561778;

typedef struct Emitter_82561778 {
    int f0;           /* 0x00 */
    int f4;           /* 0x04 */
    int f8;           /* 0x08 */
    int enabled;      /* 0x0c */
    __vector4 offset; /* 0x10 */
    char pad20[0x10];
    __vector4 velocity; /* 0x30 */
    __vector4 color;    /* 0x40 */
    float scale[3];     /* 0x50 */
    char pad5c[4];
    float fadeIn;  /* 0x60 */
    float fadeOut; /* 0x64 */
    float range;   /* 0x68 */
    int mode;      /* 0x6c */
    char pad70[0x14];
    char name[0x21]; /* 0x84 */
    char pada5[3];
    unsigned int flags; /* 0xa8 */
    char padac[8];
    int fb4;               /* 0xb4 */
    int fb8;               /* 0xb8 */
    unsigned int defaultA; /* 0xbc */
    unsigned int defaultB; /* 0xc0 */
    float weight;          /* 0xc4 */
    float time;            /* 0xc8 */
    int fcc;               /* 0xcc */
    int visible;           /* 0xd0 */
} Emitter_82561778;

extern __vector4 lbl_82196750;
extern Settings_82561778 lbl_8326B370;

static __forceinline void CopyName(char *dst, const char *src, unsigned int size)
{
    char *end = dst + size;

    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end) {
        dst[-1] = 0;
    }
}

void fn_82561778(Emitter_82561778 *self, const char *name, unsigned int flags)
{
    __vector4 zero;

    self->flags = flags;
    zero = __VMXGetReg(77);
    self->offset = zero;
    self->velocity = __VMXGetReg(77);
    if (flags & 1) {
        self->scale[2] = 0.0f;
        self->scale[1] = 0.0f;
        self->scale[0] = 0.0f;
    } else {
        self->color = lbl_82196750;
    }
    self->mode = 3;
    self->fadeIn = 23.054667f;
    self->fadeOut = 0.01f;
    self->range = 100.0f;
    CopyName(self->name, name, sizeof(self->name));
    self->f0 = 0;
    self->f4 = 0;
    self->f8 = 0;
    self->fb4 = 0;
    self->fb8 = 0;
    self->defaultA = lbl_8326B370.defaultA;
    self->defaultB = lbl_8326B370.defaultB;
    self->weight = 1.0f;
    self->time = 0.0f;
    self->visible = 1;
    self->enabled = 1;
    self->fcc = 0;
}
