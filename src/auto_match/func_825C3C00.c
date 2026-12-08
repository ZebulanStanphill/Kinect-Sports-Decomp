#include "xdk/vectorintrinsics.h"

typedef struct Desc_825BBAC0 {
    __vector4 position;  /* 0x00 */
    __vector4 direction; /* 0x10 */
    char pad20[0x70];
    __vector4 position2;  /* 0x90 */
    __vector4 direction2; /* 0xa0 */
    char padb0[0x20];
    unsigned char flagA; /* 0xd0 */
    unsigned char flagB; /* 0xd1 */
    unsigned char padd2;
    unsigned char flagC; /* 0xd3 */
    char padd4[0x14];
    int index;          /* 0xe8 */
    int extra;          /* 0xec */
    unsigned int color; /* 0xf0 */
    char padf4[0xc];
} Desc_825BBAC0;

typedef struct Settings_825C3C00 {
    char pad0[0x828];
    float scale;
    float weight;
} Settings_825C3C00;

typedef struct Effects_825C3C00 {
    Settings_825C3C00 *settings;
} Effects_825C3C00;

typedef struct Plankton_825C3C00 {
    const void *vtable;
    Effects_825C3C00 *effects;
    void *effect1[2];
    void *effect2[2];
} Plankton_825C3C00;

extern const void *lbl_821C8EA8[];
extern const float lbl_82192730[7];
extern void fn_82520158(const char *name, unsigned int *hash, int flags);
extern void XMemSet(void *dst, int value, unsigned int size);
extern void *fn_82575FA8(Effects_825C3C00 *effects, unsigned int *name, Desc_825BBAC0 *desc, int a, int id,
                         float scale, int b, float c, int d, int e);

Plankton_825C3C00 *fn_825C3C00(Plankton_825C3C00 *self, Effects_825C3C00 *effects)
{
    Desc_825BBAC0 desc;
    unsigned int name1;
    unsigned int name2;
    float scale;
    float weight;
    int i;
    Settings_825C3C00 *settings;

    self->effects = effects;
    self->vtable = lbl_821C8EA8;
    settings = effects->settings;
    scale = settings->scale;
    XMemSet(&desc, 0, sizeof(desc));
    desc.color = 0x0feeb1e0;
    desc.direction2 = __VMXGetReg(72);
    desc.flagA = 1;
    fn_82520158("fxPlankton1Effect", &name1, 0);
    fn_82520158("fxPlankton2Effect", &name2, 0);
    weight = lbl_82192730[1];
    for (i = 0; i < 2; i++) {
        self->effect1[i] = fn_82575FA8(effects, &name1, &desc, 1, 0, scale, 0, weight, 0, 0);
        self->effect2[i] = fn_82575FA8(effects, &name2, &desc, 1, 0, scale, 0, weight, 0, 0);
    }
    return self;
}
