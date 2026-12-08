typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
double fabs(double value);

typedef union Timer_824D7F50 {
    float value;
    unsigned int bits;
} Timer_824D7F50;

typedef struct Pose_824D7F50 {
    __vector4 position; /* 0x00 */
    __vector4 rotation; /* 0x10 */
    __vector4 scale;    /* 0x20 */
} Pose_824D7F50;

typedef struct Source_824D7F50 Source_824D7F50;

typedef struct SourceVtbl_824D7F50 {
    void *slot0;
    void *slot1;
    int (*Query)(Source_824D7F50 *self, __vector4 *focus, float *weight, int *first, int *second); /* 0x08 */
} SourceVtbl_824D7F50;

struct Source_824D7F50 {
    SourceVtbl_824D7F50 *vtable; /* 0x00 */
    char pad4[0x10 - 4];
    int count; /* 0x10 */
    char pad14[0x40 - 0x14];
    __vector4 focus; /* 0x40 */
    float weight;    /* 0x50 */
    int first;       /* 0x54 */
    int second;      /* 0x58 */
    char pad5C[0x78 - 0x5c];
    int locked; /* 0x78 */
};

typedef struct Context_824D7F50 {
    char pad0[0xf4];
    Source_824D7F50 *source; /* 0xf4 */
} Context_824D7F50;

typedef struct Inner_824D7F50 Inner_824D7F50;

typedef struct InnerVtbl_824D7F50 {
    void *slot0;
    void *slot1;
    void (*Update)(Inner_824D7F50 *self, Context_824D7F50 *context, __vector4 position, float speed,
                   __vector4 target, float blend, __vector4 up, __vector4 offset, void *track,
                   __vector4 limits, Pose_824D7F50 *poses, __vector4 focus, float weight, int first,
                   int second, int blending, __vector4 fromFocus, __vector4 fromPosition,
                   __vector4 fromRotation, int fromIndex, int mode, __vector4 *outFocus, int *outIndex,
                   int *index, void *user); /* 0x08 */
} InnerVtbl_824D7F50;

struct Inner_824D7F50 {
    InnerVtbl_824D7F50 *vtable;
};

typedef struct Blender_824D7F50 {
    void *vtable; /* 0x00 */
    char pad4[0x10 - 4];
    Inner_824D7F50 *inner; /* 0x10 */
    Timer_824D7F50 timer;  /* 0x14 */
    char pad18[0x20 - 0x18];
    __vector4 up; /* 0x20 */
    int index;    /* 0x30 */
    char pad34[0x40 - 0x34];
    __vector4 focus;    /* 0x40 */
    __vector4 position; /* 0x50 */
    __vector4 rotation; /* 0x60 */
} Blender_824D7F50;

extern int fn_824CD030(Context_824D7F50 *context);

void fn_824D7F50(Blender_824D7F50 *self, Context_824D7F50 *context, __vector4 position, float dt,
                 __vector4 target, float speed, __vector4 up, __vector4 offset, __vector4 limits, float blend,
                 void *track, Pose_824D7F50 *poses, int *updated, int *finished, __vector4 *outFocus,
                 int *index, void *user, int *first, int *second, int mode)
{
    __vector4 focus;
    float weight;
    int hit;
    int active;
    Source_824D7F50 *source;

    *updated = 0;
    *finished = 0;
    if (fn_824CD030(context) == 0) {
        return;
    }
    if (self->timer.bits != 0) {
        float left = self->timer.value - dt;
        self->timer.value = -left >= 0.0f ? 0.0f : left;
    }
    hit = context->source->vtable->Query(context->source, &focus, &weight, first, second);
    active = self->timer.value > 0.0f;
    if (hit == 0 && !active) {
        int outIndex;

        source = context->source;
        focus = source->focus;
        weight = source->weight;
        *first = source->first;
        *second = source->second;
        if (source->count <= 1) {
            return;
        }
        if (source->locked != 0) {
            return;
        }
        self->timer.value = 1.5f;
        self->inner->vtable->Update(self->inner, context, position, (float)fabs(speed), target, blend, up,
                                    offset, track, limits, poses, focus, weight, *first, *second, 0,
                                    __VMXGetReg(77), __VMXGetReg(77), __VMXGetReg(77), 0, mode, outFocus,
                                    &outIndex, index, user);
        self->up = up;
        self->focus = *outFocus;
        self->index = outIndex;
        self->position = poses[*index].position;
        self->rotation = poses[*index].rotation;
        *updated = 1;
        return;
    }
    {
        int outIndex;

        self->inner->vtable->Update(self->inner, context, position, (float)fabs(speed), target, blend,
                                    active ? self->up : up, offset, track, limits, poses, focus, weight,
                                    *first, *second, active, active ? self->focus : __VMXGetReg(77),
                                    active ? self->position : __VMXGetReg(77),
                                    active ? self->rotation : __VMXGetReg(77), active ? self->index : 0, mode,
                                    outFocus, &outIndex, index, user);
    }
    *updated = 1;
    if (hit != 0) {
        *finished = 1;
        self->timer.value = 0.0f;
    }
}
