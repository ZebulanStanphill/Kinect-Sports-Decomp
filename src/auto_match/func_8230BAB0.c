#include "xdk/vectorintrinsics.h"

typedef struct State_8230BAB0 {
    char pad[8];
    void ***lists;
    char padc[0x284 - 0xc];
    void *bounds[4];
    char pad294[0x2d0 - 0x294];
    __vector4 positions[4];
    char pad310[0xe10 - 0x310];
    void *source;
} State_8230BAB0;

typedef struct Owner_8230BAB0 {
    char pad[0xc];

    struct {
        char pad[0x2c];
        int index;
    } *player;

    State_8230BAB0 *state;
} Owner_8230BAB0;

typedef struct Params_8230BAB0 {
    __vector4 data[7];
} Params_8230BAB0;

extern __vector4 *fn_822AA718(__vector4 *, void *);
extern void fn_824FECB8(void *, Params_8230BAB0 *);
extern int fn_824FF1D8(Params_8230BAB0 *, __vector4 *, __vector4 *, __vector4, __vector4);
extern int fn_8255C890(void *, __vector4 *, __vector4 *);
extern const float lbl_821917A8[];

int fn_8230BAB0(Owner_8230BAB0 *self)
{
    struct {
        __vector4 directionOrHigh, normal, point, low;
    } hit;

    Params_8230BAB0 params;
    State_8230BAB0 *state = self->state;
    int index = self->player->index;
    __vector4 position = state->positions[index];
    fn_822AA718(&hit.directionOrHigh, (*state->lists)[index]);
    fn_824FECB8(self->state->source, &params);
    if (fn_824FF1D8(&params, &hit.point, &hit.normal, position, hit.directionOrHigh)) {
        float margin;
        fn_8255C890(self->state->bounds[self->player->index], &hit.low, &hit.directionOrHigh);
        margin = lbl_821917A8[6];
        hit.low.x += margin;
        hit.directionOrHigh.x -= margin;
        hit.directionOrHigh.y -= margin;
        if (hit.point.x > hit.low.x && hit.point.x < hit.directionOrHigh.x &&
            hit.point.y < hit.directionOrHigh.y)
            return 1;
    }
    return 0;
}
