typedef struct Vector_829E2FF8 {
    char *vt;
    float v[4];
} Vector_829E2FF8;

typedef struct Settings_829E2FF8 {
    char pad0[0x8];
    int f08; /* 0x08 */
    char padc[0x4];
    float f10; /* 0x10 */
    float f14; /* 0x14 */
    int f18;   /* 0x18 */
    int f1c;   /* 0x1c */
    int f20;   /* 0x20 */
    char pad24[0x4];
    __int64 f28; /* 0x28 */
    int f30;     /* 0x30 */
    float f34;   /* 0x34 */
    float f38;   /* 0x38 */
    char pad3c[0x4];
    Vector_829E2FF8 f40; /* 0x40 */
    float f54;           /* 0x54 */
    float f58;           /* 0x58 */
    int f5c;             /* 0x5c */
    float f60;           /* 0x60 */
    float f64;           /* 0x64 */
    int f68;             /* 0x68 */
    unsigned char f6c;   /* 0x6c */
    unsigned char f6d;   /* 0x6d */
    char pad6e[0x2];
    float f70;         /* 0x70 */
    float f74;         /* 0x74 */
    unsigned char f78; /* 0x78 */
    char pad79[0x3];
    float f7c;         /* 0x7c */
    float f80;         /* 0x80 */
    int f84;           /* 0x84 */
    int f88;           /* 0x88 */
    unsigned char f8c; /* 0x8c */
    char pad8d[0x3];
    float f90; /* 0x90 */
} Settings_829E2FF8;

extern void fn_829E5388(Vector_829E2FF8 *self);

Settings_829E2FF8 *fn_829E2FF8(Settings_829E2FF8 *self)
{
    self->f08 = 0;
    self->f10 = 100.0f;
    self->f14 = 100.0f;
    self->f18 = 1;
    self->f1c = 1;
    self->f20 = 4;
    self->f28 = 1;
    self->f30 = 0;
    self->f34 = 60.0f;
    self->f38 = 84.0f;
    fn_829E5388(&self->f40);
    self->f54 = 0.54f;
    self->f58 = 0.54f;
    self->f5c = 0;
    self->f60 = 0.0f;
    self->f64 = 1.0f;
    self->f68 = 2;
    self->f6c = 0;
    self->f6d = 0;
    self->f70 = 0.19f;
    self->f74 = 0.04f;
    self->f78 = 0;
    self->f7c = 0.0f;
    self->f80 = 0.0f;
    self->f84 = 0;
    self->f88 = 0;
    self->f8c = 0;
    self->f90 = 2.0f;
    return self;
}
