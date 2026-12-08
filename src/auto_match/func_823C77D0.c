typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Target_823C77D0 {
    unsigned short kind;
    char pad2[0x1e];
    __vector4 position;
} Target_823C77D0;

typedef struct Reference_823C77D0 {
    char pad0[0x50];
    __vector4 position;
} Reference_823C77D0;

typedef struct Scene_823C77D0 {
    char pad0[0x284];
    Target_823C77D0 *targets[2];
    char pad28C[0xb84];
    Reference_823C77D0 *reference;
    char padE14[0x18];
    int side;
} Scene_823C77D0;

typedef struct State_823C77D0 {
    char pad0[0x1a0];
    __vector4 destination;
    char pad1B0[0x10];
    __vector4 origin;
    char pad1D0[0x20];
    unsigned int angles[3];
    char pad1FC[0x18];
    unsigned int newAngles[3];
    char pad220[8];
    float time;
    char pad22C[0x14];
    Scene_823C77D0 *scene;
} State_823C77D0;

extern struct Config_823C77D0 {
    char pad0[0x190];
    float offset;
    float time;
} lbl_831D2D90;

extern double fn_82F65018(double y, double x);

void fn_823C77D0(State_823C77D0 *self)
{
    Scene_823C77D0 *scene = self->scene;
    int side = scene->side;
    Target_823C77D0 *target = scene->targets[side == 0];
    __vector4 position;
    __vector4 delta;
    unsigned short kind = target->kind;
    unsigned int pitch;

    union {
        float angle;
        unsigned int word;
    } yaw;

    unsigned int roll;

    if (kind <= 1)
        position = target->position;
    else if (kind < 3)
        position = target->position;

    pitch = self->angles[0];
    yaw.word = self->angles[1];
    roll = self->angles[2];
    if (side == 0)
        position.vector4_f32[2] = lbl_831D2D90.offset + position.vector4_f32[2];
    else
        position.vector4_f32[2] -= lbl_831D2D90.offset;
    delta = __vsubfp(scene->reference->position, self->origin);
    yaw.angle = (float)fn_82F65018(-delta.vector4_f32[0], -delta.vector4_f32[2]);
    self->time = lbl_831D2D90.time;
    self->newAngles[0] = pitch;
    self->newAngles[2] = roll;
    self->newAngles[1] = yaw.word;
    self->destination = position;
}
