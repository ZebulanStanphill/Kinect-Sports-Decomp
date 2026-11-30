#include "xdk/vectorintrinsics.h"

typedef struct Params_825A3100 {
    int material;        /* 0x00 */
    float y;             /* 0x04 */
    float value08;       /* 0x08 */
    float value0c;       /* 0x0c */
    float value10;       /* 0x10 */
    float value14;       /* 0x14 */
    float value18;       /* 0x18 */
    int value1c;         /* 0x1c */
    unsigned int flag20; /* 0x20 */
    unsigned int flag24; /* 0x24 */
    unsigned int flag28; /* 0x28 */
    unsigned int flag2c; /* 0x2c */
    int pad30;
    int value34; /* 0x34 */
} Params_825A3100;

typedef struct Object_825A3100 {
    char pad00[0x10];
    __vector4 position; /* 0x10 */
    char pad20[8];
    unsigned char active; /* 0x28 */
    char pad29[0x2b];
    float value54; /* 0x54 */
    char pad58[8];
    float value60; /* 0x60 */
    char pad64[4];
    float value68; /* 0x68 */
    char pad6c[0x2c];
    float value98; /* 0x98 */
    int value9c;   /* 0x9c */
    char padA0[3];
    unsigned char flagA3; /* 0xa3 */
    char padA4[4];
    float valueA8; /* 0xa8 */
    char padAC[0x20];
    unsigned char flagCC; /* 0xcc */
    unsigned char mode;   /* 0xcd */
    unsigned char flagCE; /* 0xce */
    char padCF;
    int valueD0;          /* 0xd0 */
    unsigned char flagD4; /* 0xd4 */
} Object_825A3100;

extern Params_825A3100 *fn_8251F720(const unsigned int *key, int flags);
extern int fn_8251FA58(int arg);
extern int fn_82520158(const char *name, unsigned int *key, int flags);
extern void fn_82D8E4C0(Object_825A3100 *self, int material);

void fn_825A3100(Object_825A3100 *self, __vector4 *position, const unsigned int *key)
{
    unsigned int selected;
    Params_825A3100 *params;
    __vector4 initial;
    int value9c;

    if (*key != 0) {
        selected = *key;
    } else {
        fn_82520158("havokParams", &selected, 0);
    }
    params = fn_8251F720(&selected, 0);
    fn_82D8E4C0(self, params->material);
    initial.vector4_f32[0] = 0.0f;
    initial.vector4_f32[2] = 0.0f;
    initial.vector4_f32[3] = 0.0f;
    initial.vector4_f32[1] = params->y;
    self->mode = 2;
    self->active = 1;
    self->position = initial;
    self->value54 = params->value08;
    self->value60 = params->value0c;
    self->value68 = params->value10;
    self->valueA8 = params->value14;
    self->value98 = params->value18;
    value9c = params->value1c;
    *position = initial;
    self->value9c = value9c;
    self->flagCE = params->flag20 != 0;
    self->flagCC = params->flag24 != 0;
    self->flagD4 = params->flag28 != 0;
    self->flagA3 = params->flag2c != 0;
    self->valueD0 = params->value34;
    fn_8251FA58((int)params);
}
