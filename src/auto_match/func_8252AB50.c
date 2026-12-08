#include "xdk/vectorintrinsics.h"

typedef struct Scene_8252AB50 Scene_8252AB50;

typedef struct Packet_8252AB50 {
    void *object;
    __vector4 *transform;
    char pad08[8];
    char start[16];
    char end[16];
    float weights[2][4];
    char pad50[0x28];
    unsigned int flags[2];
    int parameters[2];
} Packet_8252AB50;

struct Scene_8252AB50 {
    char pad00[0xf0];
    __vector4 transform[4];
    char pad130[0xa0];
    int disabled;
    Scene_8252AB50 *owner;
    char pad1D8[8];
    unsigned int flags[2];
    char pad1E8[8];
    float weights[2][4];
    float multipliers[2];
    int enabled[2];
    int parameters[2];
    char pad228[0x698];
    void *object;
};

extern Packet_8252AB50 *fn_825A1660(void *);
extern void fn_8255D288(Scene_8252AB50 *, void *, void *);
extern Scene_8252AB50 *lbl_83280B88[];
extern const float lbl_821CA45C[];

Packet_8252AB50 *fn_8252AB50(Scene_8252AB50 *self, Scene_8252AB50 *const *active, void *owner)
{
    Packet_8252AB50 *packet = fn_825A1660(owner);
    __vector4 *transform = packet->transform;
    const __vector4 *input = self->transform;
    __vector4 x, y, z, w;
    float unit;
    int i;

    packet->object = self->object;
    x = input[0];
    y = input[1];
    z = input[2];
    w = input[3];
    transform[0] = x;
    transform[1] = y;
    transform[2] = z;
    transform[3] = w;
    fn_8255D288(self, packet->start, packet->end);
    packet->parameters[0] = self->parameters[0];
    packet->parameters[1] = self->parameters[1];
    unit = lbl_821CA45C[1];

    for (i = 0; i < 2; ++i) {
        unsigned int flags = self->flags[i];
        float amount;
        if (self->disabled != 0 || self->enabled[i] == 0) {
            flags |= 0x400;
        }
        if (self == active[i]) {
            flags |= 0x8000;
        }
        if (self->owner != 0 && lbl_83280B88[i + 4] == self->owner) {
            flags |= 0x100000;
        }
        amount = self->multipliers[i];
        packet->weights[i][0] = (self->weights[i][0] - unit) * amount + unit;
        packet->weights[i][1] = (self->weights[i][1] - unit) * amount + unit;
        packet->weights[i][2] = (self->weights[i][2] - unit) * amount + unit;
        packet->weights[i][3] = (self->weights[i][3] - unit) * amount + unit;
        packet->flags[i] = flags;
    }
    return packet;
}
