typedef struct Device_82542E08 {
    char pad0000[0x10];
    unsigned __int64 dirty; /* 0x0010 */
    char pad0018[0x2ec0];
    unsigned int state;     /* 0x2ed8 */
} Device_82542E08;

typedef struct Shader_82542E08 {
    char pad00[0x24];
    void *code; /* 0x24 */
} Shader_82542E08;

typedef struct Material_82542E08 {
    char pad00[0x14];
    Shader_82542E08 *shader; /* 0x14 */
} Material_82542E08;

typedef struct Renderer_82542E08 {
    Device_82542E08 *device; /* 0x0000 */
    char pad0004[0xc];
    unsigned int f10;        /* 0x0010 */
    unsigned int f14;        /* 0x0014 */
    int f18;              /* 0x0018 */
    unsigned int f1c;        /* 0x001c */
    unsigned int f20;        /* 0x0020 */
    unsigned int f24;        /* 0x0024 */
    unsigned int f28;        /* 0x0028 */
    unsigned int f2c;        /* 0x002c */
    unsigned int f30;     /* 0x0030 */
    char pad0034[0x801c];
    int f8050;           /* 0x8050 */
} Renderer_82542E08;

extern void fn_82542830(Renderer_82542E08 *self, int index);
extern void fn_82542F28(Renderer_82542E08 *self, Material_82542E08 *material, int pass, int flags);

void fn_82542E08(Renderer_82542E08 *self, Material_82542E08 *material, int count, int flags)
{
    Device_82542E08 *device;
    int i;

    if (material->shader != 0 && material->shader->code != 0) {
        device = self->device;
        self->f10 = 0;
        self->f14 = 0;
        self->f1c = 0;
        self->f20 = 0;
        self->f24 = 0;
        self->f28 = 0;
        self->f2c = 0;
        self->f30 = -1;
        self->f18 = -1;
        device->state = 0;
        self->f8050 = -1;
        device->dirty |= 0x80000ULL;
        for (i = 0; i < count; i++) {
            fn_82542830(self, i);
            fn_82542F28(self, material, 4, flags);
        }
    }
}
