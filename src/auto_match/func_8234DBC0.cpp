#include <math.h>

typedef struct Scalar_8234DBC0 {
    float value;
} Scalar_8234DBC0;

typedef struct Channel_8234DBC0 {
    void *vtable;   /* 0x0 */
    Scalar_8234DBC0 target; /* 0x4 */
    float current;  /* 0x8 */
} Channel_8234DBC0;

typedef struct Blend_8234DBC0 {
    Channel_8234DBC0 channels[3]; /* 0x00 */
    float weight;                 /* 0x24 */
} Blend_8234DBC0;

typedef struct Skeleton_8234DBC0 Skeleton_8234DBC0;

typedef struct SkeletonVt_8234DBC0 {
    void *slots[5];
    int (*GetBoneId)(Skeleton_8234DBC0 *self, int index); /* 0x14 */
} SkeletonVt_8234DBC0;

struct Skeleton_8234DBC0 {
    SkeletonVt_8234DBC0 *vt;
};

typedef struct Model_8234DBC0 {
    char pad0[0x1b4];
    Skeleton_8234DBC0 *skeleton; /* 0x1b4 */
} Model_8234DBC0;

extern "C" char lbl_821B1D28[];
extern "C" void fn_827EFC90(void *animator, unsigned short bone, Channel_8234DBC0 *channel, int flags);

extern "C" Blend_8234DBC0 *fn_8234DBC0(Blend_8234DBC0 *self, const Scalar_8234DBC0 *targets, void *animator, Model_8234DBC0 *model)
{
    Skeleton_8234DBC0 *skeleton;

    self->channels[0].vtable = lbl_821B1D28;
    self->channels[0].target = targets[0];
    self->channels[0].current = 0.0f;
    self->channels[1].vtable = lbl_821B1D28;
    self->channels[1].target = targets[1];
    self->channels[1].current = 0.0f;
    self->channels[2].vtable = lbl_821B1D28;
    self->channels[2].target = targets[2];
    self->channels[2].current = 0.0f;
    self->weight = 0.0f;
    skeleton = model->skeleton;
    if (fabs(targets[0].value) > 2.0e-07f) {
        unsigned short bone = skeleton->vt->GetBoneId(skeleton, 0);

        fn_827EFC90(animator, bone, &self->channels[0], 0);
    }
    if (fabs(targets[1].value) > 2.0e-07f) {
        unsigned short bone = skeleton->vt->GetBoneId(skeleton, 1);

        fn_827EFC90(animator, bone, &self->channels[1], 0);
    }
    if (fabs(targets[2].value) > 2.0e-07f) {
        unsigned short bone = skeleton->vt->GetBoneId(skeleton, 2);

        fn_827EFC90(animator, bone, &self->channels[2], 0);
    }
    return self;
}
