typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern double __fctid(double);
extern double __fcfid(double);

typedef struct Angle_825E0EC8 {
    float value;  /* 0x00 */
    float target; /* 0x04 */
    char pad08[0x20];
} Angle_825E0EC8;

typedef struct Aim_825E0EC8 {
    Angle_825E0EC8 upper; /* 0x000 */
    Angle_825E0EC8 lower; /* 0x028 */
    int forced;           /* 0x050 */
    int found;            /* 0x054 */
    char pad058[0x0c];
    float bestScore; /* 0x064 */
    float bestAngle; /* 0x068 */
    char pad06c[0x2a4];
    int upperClamped; /* 0x310 */
    int lowerClamped; /* 0x314 */
} Aim_825E0EC8;

typedef struct Body_825E0EC8 {
    char pad00[0x20];
    __vector4 position; /* 0x20 */
    float pitch;        /* 0x30 */
    float gravity;      /* 0x34 */
    float speed;        /* 0x38 */
} Body_825E0EC8;

typedef struct Limits_825E0EC8 {
    int fixed;  /* 0x00 */
    int pad04;  /* 0x04 */
    int pad08;  /* 0x08 */
    int locked; /* 0x0c */
} Limits_825E0EC8;

typedef struct Rig_825E0EC8 {
    char pad000[0x110];
    Limits_825E0EC8 limits; /* 0x110 */
} Rig_825E0EC8;

typedef struct Input_825E0EC8 {
    char pad00[0x08];
    int manual; /* 0x08 */
    char pad0c[0x30];
    float yaw;          /* 0x3c */
    float throwGravity; /* 0x40 */
} Input_825E0EC8;

typedef struct Turret_825E0EC8 {
    char pad000[0xa0];
    Angle_825E0EC8 pitch; /* 0x0a0 */
    char pad0c8[0xcc];
    float turnRate; /* 0x194 */
    char pad198[0x13c];
    float charge; /* 0x2d4 */
} Turret_825E0EC8;

typedef struct Owner_825E0EC8 {
    char pad000[0xc0];
    float reach; /* 0x0c0 */
    char pad0c4[0x50];
    float heading; /* 0x114 */
} Owner_825E0EC8;

typedef struct Mover_825E0EC8 {
    char pad00[0x08];
    float heading; /* 0x08 */
} Mover_825E0EC8;

typedef struct Clock_825E0EC8 {
    char pad00[0xdc];
    float step; /* 0xdc */
} Clock_825E0EC8;

typedef struct Context_825E0EC8 {
    Owner_825E0EC8 *owner; /* 0x00 */
    Body_825E0EC8 *body;   /* 0x04 */
    int pad08;             /* 0x08 */
    Mover_825E0EC8 *mover; /* 0x0c */
    char pad10[0x10];
    Clock_825E0EC8 *clock; /* 0x20 */
    Rig_825E0EC8 *rig;     /* 0x24 */
    char pad28[0x08];
    Turret_825E0EC8 *turret; /* 0x30 */
    Aim_825E0EC8 *aim;       /* 0x34 */
    Body_825E0EC8 *target;   /* 0x38 */
    int pad3c;               /* 0x3c */
    Input_825E0EC8 *input;   /* 0x40 */
} Context_825E0EC8;

typedef struct Aimer_825E0EC8 {
    char pad00[0x68];
    int enabled; /* 0x68 */
} Aimer_825E0EC8;

typedef struct Self_825E0EC8 {
    char pad000[0x1a0];
    float margin; /* 0x1a0 */
    char pad1a4[0x32c];
    Aimer_825E0EC8 aimer; /* 0x4d0 */
} Self_825E0EC8;

extern float lbl_831DB304;
extern int fn_8261F628(Aimer_825E0EC8 *self, Limits_825E0EC8 *limits, __vector4 target, float angle,
                       float gravity, float speed, int mask, float *upper, float *lower, int *upperClamped,
                       int *lowerClamped, int *found, float *bestScore, float *bestAngle);
extern int fn_8261F420(Aimer_825E0EC8 *self, __vector4 target, float speed, float gravity, float angle,
                       int mask, float *score);
extern __vector4 fn_8255A1C8(__vector4 origin, float angle, float gravity, float speed);
extern int fn_8261EFD0(Aimer_825E0EC8 *self, __vector4 point);
extern int fn_8261EAE8(Aimer_825E0EC8 *self, __vector4 *to, __vector4 from, float radius, int a, int b, int c,
                       int d);
extern void fn_82621500(Angle_825E0EC8 *self, float value);
extern void fn_82621548(Angle_825E0EC8 *self, float dt);
extern void fn_826214A8(Angle_825E0EC8 *self, float angle, int apply);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float WrapAngle(float angle)
{
    double turns = angle * 0.15915494f;

    return (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831854820251465);
}

int fn_825E0EC8(Self_825E0EC8 *self, Context_825E0EC8 *context, float dt)
{
    float upper = context->aim->upper.target;
    float lower = context->aim->lower.target;
    float pitch = 0.0f;
    float upperAngle;
    float lowerAngle;
    float slack;
    float heading;
    float turn;
    int forced;
    Aimer_825E0EC8 *aimer;
    Aim_825E0EC8 *aim;
    Body_825E0EC8 *body;

    forced = context->aim->forced != 0 || context->input->manual != 0;
    aimer = &self->aimer;
    aim = context->aim;
    body = context->body;
    fn_8261F628(aimer, &context->rig->limits, body->position, body->pitch, body->gravity, body->speed, forced,
                &upper, &lower, &aim->upperClamped, &aim->lowerClamped, &aim->found, &aim->bestScore,
                &aim->bestAngle);
    if (context->aim->found == 0 && context->rig->limits.fixed != 0 && context->rig->limits.locked != 0) {
        return 0;
    }
    upperAngle = upper;
    lowerAngle = lower;
    slack = lbl_831DB304;
    if (context->aim->found != 0) {
        int blocked;
        __vector4 from;
        __vector4 to;

        upper = context->body->speed;
        fn_82621500(&context->aim->upper, upperAngle);
        fn_82621548(&context->aim->upper, dt);
        fn_82621500(&context->aim->lower, lowerAngle);
        fn_82621548(&context->aim->lower, dt);
        if (context->body->pitch > context->aim->upper.value) {
            fn_8261F420(aimer, context->body->position, context->body->speed, context->body->gravity,
                        context->aim->upper.target, forced, &upper);
            blocked = fn_8261EFD0(aimer, fn_8255A1C8(context->body->position, context->aim->upper.target,
                                                     context->body->gravity, context->body->speed));
            from = fn_8255A1C8(context->target->position, context->target->pitch, context->target->gravity,
                               context->target->speed);
            to = fn_8255A1C8(context->body->position, upperAngle, context->body->gravity,
                             context->body->speed);
            if (fn_8261EAE8(aimer, &to, from, 0.0f, 0, 0, 0, 0) != 0 || blocked != 0) {
                if (upper < context->owner->reach + self->margin) {
                    fn_826214A8(&context->aim->upper, upperAngle, 0);
                }
            }
        } else if (context->body->pitch < context->aim->lower.value) {
            fn_8261F420(aimer, context->body->position, context->body->speed, context->body->gravity,
                        context->aim->lower.target, forced, &upper);
            blocked = fn_8261EFD0(aimer, fn_8255A1C8(context->body->position, context->aim->lower.target,
                                                     context->body->gravity, context->body->speed));
            from = fn_8255A1C8(context->target->position, context->target->pitch, context->target->gravity,
                               context->target->speed);
            to = fn_8255A1C8(context->body->position, lowerAngle, context->body->gravity,
                             context->body->speed);
            if (fn_8261EAE8(aimer, &to, from, 0.0f, 0, 0, 0, 0) != 0 || blocked != 0) {
                if (upper < context->owner->reach + self->margin) {
                    fn_826214A8(&context->aim->lower, lowerAngle, 0);
                }
            }
        }
        if (forced != 0) {
            fn_826214A8(&context->aim->upper, upperAngle, 0);
            fn_826214A8(&context->aim->lower, lowerAngle, 0);
        }
        if (context->aim->lower.target > context->aim->upper.target) {
            fn_826214A8(&context->aim->lower, context->aim->upper.target, 0);
        }
        if (context->aim->upperClamped != 0) {
            pitch = slack;
        } else {
            pitch = Max(upperAngle - 0.1f, -1.5707964f);
        }
        if (pitch <= context->turret->pitch.target) {
            context->input->throwGravity = context->body->gravity;
        }
    }
    heading = context->mover->heading;
    if (context->input->yaw != 0.0f) {
        heading = context->input->yaw;
    }
    if (pitch > WrapAngle(heading)) {
        turn = context->clock->step * context->turret->turnRate;
        if (context->turret->charge > 0.98f) {
            if (context->owner->heading > context->mover->heading) {
                heading = context->owner->heading;
            }
        }
        pitch = heading + turn;
        if (context->aim->lowerClamped == 0) {
            float limit = lowerAngle - slack;

            if (pitch < limit) {
                if (context->aim->upperClamped != 0) {
                    pitch = limit;
                } else {
                    pitch = (lowerAngle + upperAngle) * 0.5f;
                }
            }
        }
    }
    fn_82621500(&context->turret->pitch, pitch);
    return 1;
}
