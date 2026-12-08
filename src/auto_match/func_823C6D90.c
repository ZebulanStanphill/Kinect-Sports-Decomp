typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Triple_823C6D90 {
    float x;
    float y;
    float z;
} Triple_823C6D90;

typedef struct Player_823C6D90 {
    unsigned short mode; /* 0x00 */
    char padding2[0x1e];
    __vector4 position; /* 0x20 */
} Player_823C6D90;

typedef struct World_823C6D90 {
    char padding[0x284];
    Player_823C6D90 *players[2]; /* 0x284 */
} World_823C6D90;

typedef struct Unit_823C6D90 {
    char padding[0x2c];
    int side; /* 0x2c */
} Unit_823C6D90;

typedef struct Self_823C6D90 {
    char padding[0x1c0];
    __vector4 focus; /* 0x1c0 */
    char padding1d0[0x70];
    World_823C6D90 *world; /* 0x240 */
    char padding244[0x1c];
    void *useTarget; /* 0x260 */
    char padding264[0x3c];
    void *rig; /* 0x2a0 */
} Self_823C6D90;

extern void fn_823CB830(Unit_823C6D90 *unit, void *rig, __vector4 *position, __vector4 *offset,
                        Triple_823C6D90 *scale, int flags);
extern void fn_823C9098(__vector4 position, float x, __vector4 offset, float y, float z, __vector4 *target,
                        Triple_823C6D90 *angles);
extern double fn_82F65018(double y, double x);

void fn_823C6D90(Self_823C6D90 *self, Unit_823C6D90 *unit, __vector4 *target, Triple_823C6D90 *angles,
                 int flags)
{
    Triple_823C6D90 scale;
    __vector4 position;
    __vector4 offset;
    __vector4 eye;
    __vector4 origin;
    Player_823C6D90 *player;
    float heading;

    fn_823CB830(unit, self->rig, &position, &offset, &scale, flags);
    player = self->world->players[unit->side == 0];
    switch (player->mode) {
    case 0:
        origin = player->position;
        break;
    case 1:
        origin = player->position;
        break;
    case 2:
        origin = player->position;
        break;
    }
    eye = position;
    position = __vsubfp(origin, eye);
    heading = (float)fn_82F65018(-position.vector4_f32[0], -position.vector4_f32[2]);
    fn_823C9098(eye, scale.x, offset, heading, scale.z, target, angles);
    if (self->useTarget != 0) {
        position = __vsubfp(origin, *target);
    } else {
        position = __vsubfp(origin, self->focus);
    }
    angles->y = (float)fn_82F65018(-position.vector4_f32[0], -position.vector4_f32[2]);
}
