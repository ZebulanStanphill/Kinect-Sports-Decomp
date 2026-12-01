#include "xdk/vectorintrinsics.h"

typedef struct Effects_82575FA8 Effects_82575FA8;

typedef struct Desc_82560100 {
    __vector4 position;  /* 0x0 */
    __vector4 direction; /* 0x10 */
    char pad20[0x70];
    __vector4 position2;  /* 0x90 */
    __vector4 direction2; /* 0xa0 */
    char padb0[0x20];
    unsigned char flagA; /* 0xd0 */
    char padd1[2];
    unsigned char flagC; /* 0xd3 */
    char padd4[0x14];
    int index;          /* 0xe8 */
    int extra;          /* 0xec */
    unsigned int color; /* 0xf0 */
    char padf4[0xc];
} Desc_82560100;

typedef struct Owner_82560100 {
    char pad0[0x828];
    float scale; /* 0x828 */
    char pad82c[0x110];
    Effects_82575FA8 *effects; /* 0x93c */
} Owner_82560100;

extern const float lbl_82192730[7];
extern void *XMemSet(void *, int, unsigned int);
extern void *fn_82575FA8(Effects_82575FA8 *, unsigned int *, void *, int, int, float, int, float, int, int);

void *fn_82560100(Owner_82560100 *self, unsigned int *name, const __vector4 *position, float factor,
                  const __vector4 *direction, int id, int options, int extra)
{
    float scale = self->scale;
    Desc_82560100 desc;
    __vector4 value;
    Effects_82575FA8 *effects;
    float duration;
    int isDefault;

    XMemSet(&desc, 0, sizeof(desc));
    value = *position;
    desc.color = 0x0feeb1e0;
    desc.flagA = 1;
    desc.position2 = value;
    desc.position = value;
    if (direction != 0) {
        value = *direction;
        desc.direction2 = value;
        desc.direction = value;
    } else {
        desc.direction2 = __VMXGetReg(72);
        desc.direction = __VMXGetReg(72);
    }
    effects = self->effects;
    desc.extra = 0;
    desc.index = -1;
    desc.flagC = 0;
    if (factor == 0.0f) {
        duration = lbl_82192730[1];
    } else {
        duration = factor;
    }
    if (factor == lbl_82192730[1]) {
        isDefault = 1;
    } else {
        isDefault = 0;
    }
    return fn_82575FA8(effects, name, &desc, isDefault, 0, scale, id, duration, options, extra);
}
