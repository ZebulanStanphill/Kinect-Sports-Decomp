#include "xdk/vectorintrinsics.h"

typedef struct Lane82422A88 {
    unsigned char pad00[0x1d0];
    __vector4 pos;
} Lane82422A88;

typedef struct Cfg82422A88 {
    unsigned char pad00[0x268];
    float f268;
    unsigned int pad26c;
    float f270;
    unsigned char pad274[0x28];
    float spacing;
} Cfg82422A88;

typedef struct Self82422A88 {
    unsigned int pad00;
    Lane82422A88 *lane;
    Cfg82422A88 *cfg;
} Self82422A88;

typedef struct Pin82422A88 {
    __vector4 pos;
    int active;
    unsigned int idx;
    unsigned int pad18[2];
} Pin82422A88;

typedef struct Rack82422A88 {
    Pin82422A88 pins[15];
    unsigned int count;
} Rack82422A88;

extern float fn_82809950(float);
extern float fn_82809868(float);
extern const __vector4 lbl_821962C0;

void fn_82422A88(Self82422A88 *self, Rack82422A88 *out)
{
    float s = fn_82809950(0.5235988f);
    float c = fn_82809868(0.5235988f);
    unsigned int i;
    __vector4 lanePos;

    out->count = 10;
    for (i = 0; i < 15; i++) {
        out->pins[i].pos = lbl_821962C0;
        out->pins[i].active = 1;
        out->pins[i].idx = i;
    }

    lanePos = self->lane->pos;
    out->pins[0].pos.z = self->cfg->f268 * 0.5f + lanePos.z;
    out->pins[0].pos.z -= self->cfg->f270;
    out->pins[0].pos.x = 0.0f;
    out->pins[0].pos.y = 0.01f;

    {
        float z1 = self->cfg->spacing * c;
        float z2;
        float z3;

        out->pins[1].pos.z = z1;
        out->pins[1].pos.x = self->cfg->spacing * s;
        out->pins[1].pos = __vsubfp(out->pins[0].pos, out->pins[1].pos);
        out->pins[1].pos.y = 0.01f;

        out->pins[2].pos.z = z1;
        out->pins[2].pos.x = -(self->cfg->spacing * s);
        out->pins[2].pos = __vsubfp(out->pins[0].pos, out->pins[2].pos);
        out->pins[2].pos.y = 0.01f;

        z2 = self->cfg->spacing * c * 2.0f;
        out->pins[3].pos.z = z2;
        out->pins[3].pos.x = self->cfg->spacing * s * 2.0f;
        out->pins[4].pos.z = z2;
        out->pins[4].pos.x = 0.0f;
        out->pins[4].pos = __vsubfp(out->pins[0].pos, out->pins[4].pos);
        out->pins[4].pos.y = 0.01f;
        out->pins[3].pos = __vsubfp(out->pins[0].pos, out->pins[3].pos);
        out->pins[3].pos.y = 0.01f;

        out->pins[5].pos.z = self->cfg->spacing * c * 2.0f;
        out->pins[5].pos.x = self->cfg->spacing * s * -2.0f;
        out->pins[5].pos = __vsubfp(out->pins[0].pos, out->pins[5].pos);
        out->pins[5].pos.y = 0.01f;

        z3 = self->cfg->spacing * c * 3.0f;
        out->pins[6].pos.z = z3;
        out->pins[6].pos.x = self->cfg->spacing * s * 3.0f;
        out->pins[6].pos = __vsubfp(out->pins[0].pos, out->pins[6].pos);
        out->pins[6].pos.y = 0.01f;

        out->pins[7].pos.z = self->cfg->spacing * c;
        out->pins[7].pos.x = self->cfg->spacing * s;
        out->pins[7].pos = __vsubfp(out->pins[4].pos, out->pins[7].pos);
        out->pins[7].pos.y = 0.01f;

        out->pins[8].pos.z = self->cfg->spacing * c;
        out->pins[8].pos.x = -(self->cfg->spacing * s);
        out->pins[8].pos = __vsubfp(out->pins[4].pos, out->pins[8].pos);
        out->pins[8].pos.y = 0.01f;

        out->pins[9].pos.z = z3;
        out->pins[9].pos.x = self->cfg->spacing * s * -3.0f;
        out->pins[9].pos = __vsubfp(out->pins[0].pos, out->pins[9].pos);
        out->pins[9].pos.y = 0.01f;
    }

    for (i = 0; i < out->count; i++) {
        out->pins[i].pos.x += lanePos.x;
    }
}
