#include "xdk/vectorintrinsics.h"

typedef struct {
    int reserved[3], keepFloor, useLengths;
    float neck, shoulder, upperArm, forearm, hand, spine, hipToSpine, hip, thigh, shin, foot, height;
} Config;

typedef struct {
    int parent, child;
    float length;
} Bone;

typedef struct {
    int reserved, mode;
    float height;
    unsigned char keepFloor;
} Filter;

typedef struct {
    int state;
    char pad[28];
    __vector4 joints[20];
} Skeleton;

typedef struct {
    char pad[0x330];
    __vector4 segments[8];
} Measurements;

extern void *fn_82F4ECE8(void);
extern void *memcpy(void *, const void *, unsigned);
extern void fn_824B4298(void *, const void *, unsigned);
extern float fn_82F593C8(float, float);

int fn_82F55368(Filter *self, Measurements **source, const Skeleton *input, Skeleton *output)
{
    Config c;
    memcpy(&c, fn_82F4ECE8(), sizeof(c));
    self->height = c.height;
    self->mode = c.useLengths != 0;
    self->keepFloor = c.keepFloor == 1;
    {
        Bone bones[19] = {{0, 1, c.hipToSpine}, {1, 2, c.spine},    {2, 3, c.neck},   {2, 4, c.shoulder},
                          {4, 5, c.upperArm},   {5, 6, c.forearm},  {6, 7, c.hand},   {2, 8, c.shoulder},
                          {8, 9, c.upperArm},   {9, 10, c.forearm}, {10, 11, c.hand}, {0, 12, c.hip},
                          {12, 13, c.thigh},    {13, 14, c.shin},   {14, 15, c.foot}, {0, 16, c.hip},
                          {16, 17, c.thigh},    {17, 18, c.shin},   {18, 19, c.foot}};
        int i;
        __vector4 *joints, delta[19];
        float lengths[19], target[19];
        if (!input || !output || input->state != 2)
            return 0;
        joints = output->joints;
        fn_824B4298(joints, input->joints, sizeof(output->joints));
        for (i = 0; i < 19; ++i) {
            __vector4 v = __vsubfp(joints[bones[i].child], joints[bones[i].parent]);
            __vector4 dot = __vmsum3fp(v, v);
            __vector4 half = __vcfsx(__vspltisw(1), 1);
            __vector4 inv = __vrsqrtefp(dot);
            __vector4 error = __vnmsubfp(__vmulfp(dot, half), __vmulfp(inv, inv), half);
            __vector4 len = __vmulfp(dot, __vmaddfp(inv, error, inv));
            delta[i] = v;
            len = __vsel(len, dot, __vcmpeqfp(dot, __vspltisw(0)));
            lengths[i] = len.x;
        }
        if (self->mode == 1) {
            for (i = 0; i < 19; ++i)
                target[i] = bones[i].length;
        }
        if (self->mode == 0) {
            __vector4 *m = (*source)->segments;
            float h = fn_82F593C8(m[4].x, m[5].x) + fn_82F593C8(m[6].x, m[7].x) + m[3].x + m[1].x + m[0].x;
            float scale;
            if (h <= 0.0f)
                return 0;
            scale = self->height / h;
            for (i = 0; i < 19; ++i)
                target[i] = lengths[i] * scale;
        }
        for (i = 0; i < 19; ++i) {
            if (lengths[i] != 0.0f) {
                __vector4 direction = delta[i];
                float ratio = target[i] / lengths[i];
                joints[bones[i].child] =
                    __vmaddfp(direction, __vspltw(__lvlx(&ratio, 0), 0), joints[bones[i].parent]);
            }
        }
        if (self->keepFloor) {
            int lowest = 0;
            float offset;
            for (i = 1; i < 20; ++i)
                if (joints[i].y < joints[lowest].y)
                    lowest = i;
            offset = joints[lowest].y - input->joints[lowest].y;
            for (i = 0; i < 20; ++i)
                joints[i].y -= offset;
        }
    }
    return 1;
}
