typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern double fabs(double value);

typedef struct Player_82349750 Player_82349750;

typedef struct Target_82349750 {
    char pad0[0x14];
    void *model; /* 0x14 */
} Target_82349750;

typedef struct Lane_82349750 {
    char pad0[0x44];
    float *position; /* 0x44 */
} Lane_82349750;

typedef struct LaneSet_82349750 {
    char pad0[0x1c4];
    Lane_82349750 **lanes; /* 0x1c4 */
    char pad1c8[0x1d4 - 0x1c8];
    int current; /* 0x1d4 */
} LaneSet_82349750;

typedef struct Lanes_82349750 {
    char pad0[0x40];
    LaneSet_82349750 *set; /* 0x40 */
} Lanes_82349750;

typedef struct Track_82349750 {
    char pad0[0x174];
    char *lanes; /* 0x174 */
} Track_82349750;

typedef struct Body_82349750 {
    float position; /* 0x000 */
    char pad4[0xc - 0x4];
    Track_82349750 *track; /* 0x00c */
    char pad10[0x44 - 0x10];
    unsigned char slot; /* 0x044 */
    char pad45[0x180 - 0x45];
    Target_82349750 *lockOn; /* 0x180 */
} Body_82349750;

typedef struct Pose_82349750 {
    char pad0[0x30];
    __vector4 aim; /* 0x30 */
    int aiming;    /* 0x40 */
} Pose_82349750;

typedef struct Rig_82349750 {
    char pad0[0x70];
    Pose_82349750 pose; /* 0x70 */
} Rig_82349750;

struct Player_82349750 {
    char pad0[0x118];
    Rig_82349750 *rig; /* 0x118 */
    char pad11c[0x1a0 - 0x11c];
    Body_82349750 *body; /* 0x1a0 */
};

typedef struct Aim_82349750 {
    char pad0[0xc8];
    float time;              /* 0xc8 */
    float duration;          /* 0xcc */
    float reach;             /* 0xd0 */
    Target_82349750 *target; /* 0xd4 */
    float behind;            /* 0xd8 */
    float ahead;             /* 0xdc */
} Aim_82349750;

typedef struct Controller_82349750 {
    char pad0[0xc];
    Player_82349750 **player; /* 0x0c */
    Aim_82349750 *aim;        /* 0x10 */
} Controller_82349750;

extern void fn_8255E0B0(void *model, int index, __vector4 *out);
extern Player_82349750 *fn_8242E688(Track_82349750 *track, int slot);

void fn_82349750(Controller_82349750 *self, float dt)
{
    Player_82349750 *player;
    Player_82349750 *other;
    Player_82349750 *best;
    Target_82349750 *target;
    Aim_82349750 *aim;
    Body_82349750 *body;
    Lanes_82349750 *lanes;
    Lane_82349750 *lane;
    __vector4 point;
    Pose_82349750 *pose;
    float position;
    float bestDistance;
    float otherDistance;
    float distance;

    player = *self->player;
    target = player->body->lockOn;
    aim = self->aim;
    if (target != 0) {
        float time;
        self->aim->target = target;
        time = self->aim->time;
        if (time > self->aim->duration) {
            self->aim->time = 0.0f;
        }
    }
    if (aim->target != 0 && self->aim->time < self->aim->duration) {
        fn_8255E0B0(aim->target->model, 4, &point);
        pose = &player->rig->pose;
        pose->aim = point;
        pose->aiming = 1;
        aim = self->aim;
        aim->time = aim->time + dt;
    }
    body = player->body;
    lanes = (Lanes_82349750 *)(body->track->lanes + 0x1c);
    if (lanes->set->current == -1) {
        lane = 0;
    } else {
        lane = lanes->set->lanes[lanes->set->current];
    }
    if (aim->target == 0) {
        position = body->position;
        if (position > *lane->position - aim->reach) {
            best = fn_8242E688(player->body->track, player->body->slot - 1);
            other = fn_8242E688(player->body->track, player->body->slot + 1);
            bestDistance = 1000.0f;
            otherDistance = 1000.0f;
            if (best != 0) {
                bestDistance = position - best->body->position;
            }
            if (other != 0) {
                otherDistance = position - other->body->position;
            }
            if (!(fabs(bestDistance) < fabs(otherDistance))) {
                best = other;
            }
            if (best != 0) {
                distance = position - best->body->position;
                if (distance >= -self->aim->behind && distance < self->aim->ahead) {
                    aim->target = (Target_82349750 *)best;
                }
            }
        }
    }
}
