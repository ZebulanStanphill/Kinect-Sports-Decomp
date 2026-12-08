typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Actor_8231F518 {
    char pad00[0x28];
    int teamId;   /* 0x28 */
    int playerId; /* 0x2c */
    char pad30[0x80 - 0x30];
    __vector4 position; /* 0x80 */
} Actor_8231F518;

typedef struct Animator_8231F518 {
    char pad00[0x20];
    void *player; /* 0x20 */
} Animator_8231F518;

typedef struct Owner_8231F518 {
    char pad000[0x28];
    int teamId;   /* 0x028 */
    int playerId; /* 0x02c */
    char pad030[0x114 - 0x30];
    Animator_8231F518 *animator; /* 0x114 */
} Owner_8231F518;

typedef struct Ball_8231F518 {
    char pad000[0x54];
    unsigned int holder; /* 0x054 */
    unsigned int state;  /* 0x058 */
    char pad05c[0xa18 - 0x5c];
    char tracker[0x10]; /* 0xa18 */
} Ball_8231F518;

typedef struct Pass_8231F518 {
    unsigned char lob;  /* 0x00 */
    unsigned char fake; /* 0x01 */
    char pad02[0x10 - 0x2];
    __vector4 target;   /* 0x10 */
    int delay;          /* 0x20 */
    int receiverTeam;   /* 0x24 */
    int receiverPlayer; /* 0x28 */
    int count;          /* 0x2c */
} Pass_8231F518;

typedef struct PlayerId_8231F518 {
    int teamId;   /* 0x0 */
    int playerId; /* 0x4 */
} PlayerId_8231F518;

typedef struct ThrowIn_8231F518 {
    char pad00[0xc];
    Owner_8231F518 *owner; /* 0x0c */
    Ball_8231F518 *ball;   /* 0x10 */
    char pad14[0x40 - 0x14];
    Actor_8231F518 *receiver;  /* 0x40 */
    Actor_8231F518 *preferred; /* 0x44 */
    float delay;               /* 0x48 */
    unsigned int passes;       /* 0x4c */
    unsigned char started;     /* 0x50 */
} ThrowIn_8231F518;

extern unsigned int lbl_83265A28;

extern void fn_822C72E0(void *player, const char *name);
extern void fn_823CDBB0(Ball_8231F518 *ball, int teamId, int playerId, __vector4 *target, Pass_8231F518 *pass,
                        int flags);
extern void fn_823C2148(Ball_8231F518 *ball, unsigned char active, unsigned char reset);
extern Actor_8231F518 *fn_8231F730(ThrowIn_8231F518 *self, Actor_8231F518 *excluded);
extern void fn_8230C220(void *tracker, PlayerId_8231F518 *id);

static __forceinline float RandomRange(float low, float high)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (random.value - 1.0f) * (high - low) + low;
}

int fn_8231F518(ThrowIn_8231F518 *self, float delta)
{
    int result = 1;

    if (*(unsigned int *)&self->delay != 0) {
        float time = self->delay - delta;

        self->delay = -time >= 0.0f ? 0.0f : time;
    }
    if (self->delay == 0.0f || self->started) {
        unsigned int passes = self->passes;

        if (passes == 0) {
            if (!self->started) {
                self->started = 1;
                self->delay = 0.75f;
                fn_822C72E0(self->owner->animator->player, "throwin");
            } else if (self->delay == 0.0f) {
                Actor_8231F518 *receiver = self->receiver;
                Pass_8231F518 pass;

                pass.count = 1;
                result = 0;
                pass.delay = 0;
                pass.lob = 0;
                pass.fake = 0;
                pass.receiverTeam = receiver->teamId;
                pass.target = receiver->position;
                pass.receiverPlayer = receiver->playerId;
                fn_823CDBB0(self->ball, self->owner->teamId, self->owner->playerId, &pass.target, &pass, 1);
                fn_823C2148(self->ball, 0, 1);
            }
        } else {
            Actor_8231F518 *next = self->preferred;

            if (next == 0 || passes != 1) {
                next = fn_8231F730(self, self->receiver);
            }
            if (next != 0) {
                self->passes = passes - 1;
                self->receiver = next;
                self->delay = RandomRange(0.25f, 0.25f);
            } else {
                self->delay = 0.0f;
                self->passes = 0;
            }
        }
    }
    if (self->ball->state != 0x11 && self->ball->holder != 0x11) {
        PlayerId_8231F518 id;

        id.teamId = self->owner->teamId;
        id.playerId = self->owner->playerId;
        fn_8230C220(self->ball->tracker, &id);
    }
    return result;
}
