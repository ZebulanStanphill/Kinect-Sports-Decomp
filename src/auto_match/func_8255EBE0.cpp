#include <new>
#include "xdk/vectorintrinsics.h"

typedef struct Key_8255EBE0 {
    char rotation[0xc];
    unsigned short translation[4];
    unsigned short scale[4];
} Key_8255EBE0;

typedef struct Pose_8255EBE0 {
    Key_8255EBE0 *begin;
    Key_8255EBE0 *end;
    Key_8255EBE0 *capacity;
    char padc[0x4];
    unsigned char weights[1];
} Pose_8255EBE0;

typedef struct Bone_8255EBE0 {
    __vector4 rotation;
    __vector4 translation;
    __vector4 scale;
} Bone_8255EBE0;

typedef struct Skeleton_8255EBE0 {
    char pad0[0x2e];
    unsigned short base;
    char pad30[0x2];
    unsigned short rows;
    char pad34[0x50];
    float *weights;
} Skeleton_8255EBE0;

struct Animator_8255EBE0;

typedef struct AnimatorVtbl_8255EBE0 {
    void *fn0;
    void *fn4;
    void *fn8;
    void (*Update)(Animator_8255EBE0 *self);
} AnimatorVtbl_8255EBE0;

struct Animator_8255EBE0 {
    const AnimatorVtbl_8255EBE0 *vtable;
};

extern "C" {
int fn_8255EF20(Animator_8255EBE0 *self);
void fn_8255EFC8(Animator_8255EBE0 *self, int lock);
Bone_8255EBE0 *fn_827F3BA8(Animator_8255EBE0 *self);
Skeleton_8255EBE0 *fn_827F3C20(Animator_8255EBE0 *self);
unsigned int fn_827F3EB0(Animator_8255EBE0 *self);
unsigned int fn_827FA1E8(Skeleton_8255EBE0 *skeleton);
void fn_824967B0(Pose_8255EBE0 *pose);
void fn_82491D70(Pose_8255EBE0 *pose, unsigned int count);
void fn_82491EF0(Pose_8255EBE0 *pose);
Key_8255EBE0 *fn_8255E948(Key_8255EBE0 *out, __vector4 rotation, __vector4 translation, __vector4 scale);
}

static __forceinline void Key_Construct(Key_8255EBE0 *dst, const Key_8255EBE0 *src)
{
    new (dst) Key_8255EBE0(*src);
}

static __inline unsigned char Pose_Inside(const Pose_8255EBE0 *pose, const Key_8255EBE0 *key)
{
    return key < pose->end && pose->begin <= key;
}

static __forceinline void Pose_PushBack(Pose_8255EBE0 *pose, const Key_8255EBE0 *key)
{
    if (Pose_Inside(pose, key)) {
        int index = key - pose->begin;
        if (pose->end == pose->capacity) {
            fn_82491EF0(pose);
        }
        key = &pose->begin[index];
        Key_Construct(pose->end, key);
        pose->end++;
    } else {
        if (pose->end == pose->capacity) {
            fn_82491EF0(pose);
        }
        Key_Construct(pose->end, key);
        pose->end++;
    }
}

static __forceinline const unsigned int *Min(const unsigned int *a, const unsigned int *b)
{
    return *b < *a ? b : a;
}

extern "C" void fn_8255EBE0(Animator_8255EBE0 *self, Pose_8255EBE0 *pose)
{
    int lock = fn_8255EF20(self);
    Bone_8255EBE0 *bone;
    Skeleton_8255EBE0 *skeleton;
    const float *in;
    unsigned int n;
    unsigned int size;
    unsigned int count;
    unsigned int i;

    self->vtable->Update(self);
    fn_824967B0(pose);
    fn_82491D70(pose, fn_827F3EB0(self));
    bone = fn_827F3BA8(self);
    for (i = 0; i < fn_827F3EB0(self); bone++, i++) {
        Key_8255EBE0 key;
        Pose_PushBack(pose, fn_8255E948(&key, bone->rotation, bone->translation, bone->scale));
    }
    skeleton = fn_827F3C20(self);
    in = &skeleton->weights[skeleton->rows * 12 + skeleton->base];
    n = fn_827FA1E8(skeleton);
    size = pose->end - pose->begin;
    count = *Min(&size, &n);
    for (i = 0; i < count; i++) {
        pose->weights[i] = (unsigned char)(in[i] + 0.5f);
    }
    fn_8255EFC8(self, lock);
}
