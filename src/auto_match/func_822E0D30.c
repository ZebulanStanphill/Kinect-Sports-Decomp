#include "xdk/vectorintrinsics.h"

typedef struct SharedPtr_822E0D30 {
    void *px;                      /* 0x0 */
    struct RefCount_822E0D30 *rep; /* 0x4 */
} SharedPtr_822E0D30;

typedef struct Player_822E0D30 {
    char pad000[0x20];
    __vector4 position; /* 0x20 */
} Player_822E0D30;

typedef struct State_822E0D30 {
    char pad000[0x24];
    int id; /* 0x24 */
} State_822E0D30;

typedef struct Self_822E0D30 {
    char pad00[0x14];
    State_822E0D30 *state; /* 0x14 */
} Self_822E0D30;

extern float lbl_831CD598[51];
extern const float lbl_821CA45C[2];

extern void fn_822315A0(struct RefCount_822E0D30 *rep);
extern int fn_824D68B0(int id, int side, int strict, float range, float *params, float scale,
                       __vector4 position);

int fn_822E0D30(Self_822E0D30 *self, SharedPtr_822E0D30 *player, int side, unsigned int near, int *hit,
                int *kind)
{
    int id = self->state->id;
    float *table = lbl_831CD598;
    float *params = table + 24;
    float scale;
    int value;
    int success = 0;

    if (near == 0) {
        params = table + 28;
    }
    scale = lbl_821CA45C[1];
    if (fn_824D68B0(id, side, 1, table[32], params, scale, ((Player_822E0D30 *)player->px)->position)) {
        *kind = 1;
        success = 1;
        value = 1;
    } else if (side != 1 && fn_824D68B0(id, side, 0, table[32], params, scale,
                                        ((Player_822E0D30 *)player->px)->position)) {
        *kind = 2;
        success = 1;
        value = 0;
    }
    if (success != 0) {
        *hit = value;
    }
    if (player->rep != 0) {
        fn_822315A0(player->rep);
    }
    return success;
}
