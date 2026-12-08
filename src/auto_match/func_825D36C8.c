typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
__vector4 __VMXGetReg(int n);

typedef struct Obj_825D36C8 {
    const void *vt;
    char pad4[0x1c];
    __vector4 v20;               /* 0x20 */
    char pad30[0x10];
    unsigned int flags40;        /* 0x40 */
    char pad44[0xc];
    __vector4 v50;               /* 0x50 */
    char pad60[0x60];
    unsigned int mode;           /* 0xc0 */
    int c4;                      /* 0xc4 */
    int c8;                      /* 0xc8 */
    unsigned int color0;         /* 0xcc */
    unsigned int color1;         /* 0xd0 */
    float d4;                    /* 0xd4 */
    float d8;                    /* 0xd8 */
    float dc;                    /* 0xdc */
    float e0;                    /* 0xe0 */
    float e4;                    /* 0xe4 */
    float e8;                    /* 0xe8 */
    float ec;                    /* 0xec */
    float f0;                    /* 0xf0 */
    float f4;                    /* 0xf4 */
    float f8;                    /* 0xf8 */
    int fc;                      /* 0xfc */
    unsigned int alpha;          /* 0x100 */
    int f104;                    /* 0x104 */
} Obj_825D36C8;

extern Obj_825D36C8 *fn_825D4FE8(Obj_825D36C8 *self, void *parent, int kind);
extern const char lbl_821C9828[];

Obj_825D36C8 *fn_825D36C8(Obj_825D36C8 *self, void *parent, unsigned int mode, const __vector4 *pos, int c4,
                          int c8, float a, float b, float c, float d, float e, float f, float g,
                          unsigned int color0, unsigned int color1)
{
    __vector4 p;
    fn_825D4FE8(self, parent, (mode & 1) ? 0x1c : 0xe);

    self->vt = lbl_821C9828;
    p = *pos;
    self->mode = mode;
    self->fc = 0;
    self->color0 = (color0 << 24) | (color0 >> 8);
    self->color1 = (color1 << 24) | (color1 >> 8);
    self->alpha = color0 & 0xff;
    self->f104 = 0;
    self->c4 = c4;
    self->c8 = c8;
    self->d8 = a;
    self->e8 = b;
    self->f0 = b;
    self->ec = c;
    self->dc = d;
    self->e0 = d * e;
    self->e4 = 0.0f;
    self->d4 = f;
    self->f4 = g;
    self->f8 = 0.0f;
    self->v20 = p;
    self->v50 = __VMXGetReg(77);
    if ((mode & 2) != 0)
        self->flags40 |= 7;
    return self;
}
