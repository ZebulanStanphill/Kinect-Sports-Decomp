#include "xdk/vectorintrinsics.h"

void *memset(void *dst, int value, unsigned int size);

typedef struct Joint_830791B8 {
    __vector4 v00;
    __vector4 v10;
    __vector4 v20; /* 0x20 */
    char pad30[0x160];
} Joint_830791B8; /* 0x190 */

typedef struct SourceBone_830791B8 {
    int parent; /* 0x00 */
    int pad04[3];
    __vector4 v10; /* 0x10 */
    __vector4 v20;
    __vector4 v30; /* 0x30 */
    __vector4 v40;
    __vector4 v50; /* 0x50 */
} SourceBone_830791B8; /* 0x60 */

typedef struct Source_830791B8 {
    unsigned int count;
    SourceBone_830791B8 *bones;
} Source_830791B8;

typedef struct Skeleton_830791B8 {
    __vector4 root;             /* 0x0000 */
    Joint_830791B8 joints[72];  /* 0x0010 */
    Joint_830791B8 *slots[25];  /* 0x7090 */
    float scale;                /* 0x70f4 */
    int field70F8;              /* 0x70f8 */
    unsigned char flag;         /* 0x70fc */
} Skeleton_830791B8;

extern void fn_82BA02A8(Joint_830791B8 *joint);
extern __vector4 fn_8306ECB8(void);
extern void fn_83078540(Joint_830791B8 *joint, unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                        unsigned int e);
extern void fn_83078D98(Joint_830791B8 *joint, Skeleton_830791B8 *owner, Joint_830791B8 *parent, __vector4 a,
                        __vector4 b);

static __forceinline Joint_830791B8 *GetJoint(Skeleton_830791B8 *self, int index)
{
    if (index >= 0 && index < sizeof(self->joints) / sizeof(self->joints[0])) {
        return &self->joints[index];
    }
    return 0;
}

static __forceinline float VectorGetX(__vector4 v)
{
    return v.vector4_f32[0];
}

Skeleton_830791B8 *fn_830791B8(Skeleton_830791B8 *self, Source_830791B8 *src, unsigned char flag)
{
    Joint_830791B8 *joint;
    unsigned int i;

    {
        Joint_830791B8 *p = self->joints;
        int n = 71;
        do {
            fn_82BA02A8(p);
            p++;
            n--;
        } while (n >= 0);
    }
    self->flag = flag;
    self->field70F8 = 0;
    memset(self->joints, 0, sizeof(self->joints));
    fn_83078D98(&self->joints[0], self, 0, src->bones[0].v10, fn_8306ECB8());
    self->root = src->bones[0].v50;
    for (i = 1; i < 72; i++) {
        if (i >= src->count) {
            break;
        }
        fn_83078D98(GetJoint(self, i), self, GetJoint(self, src->bones[i].parent), src->bones[i].v30,
                    src->bones[i].v50);
    }
    joint = &self->joints[0];
    fn_83078540(joint, 0, 4, 8, 20, 0);
    self->slots[0] = joint;
    joint = &self->joints[1];
    fn_83078540(joint, 0, 4, 8, 20, 0);
    self->slots[1] = joint;
    joint = &self->joints[5];
    fn_83078540(joint, 0, 4, 8, 20, 0);
    self->slots[2] = joint;
    joint = &self->joints[14];
    fn_83078540(joint, 3, 2, 20, 20, 2);
    self->slots[3] = joint;
    joint = &self->joints[19];
    fn_83078540(joint, 3, 2, 20, 20, 2);
    self->slots[4] = joint;
    joint = &self->joints[12];
    fn_83078540(joint, 4, 5, 20, 20, 0);
    self->slots[5] = joint;
    joint = &self->joints[20];
    fn_83078540(joint, 4, 5, 20, 20, 0);
    self->slots[6] = joint;
    joint = &self->joints[25];
    fn_83078540(joint, 5, 6, 20, 20, 0);
    self->slots[7] = joint;
    joint = &self->joints[33];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[8] = joint;
    joint = &self->joints[2];
    fn_83078540(joint, 12, 13, 20, 20, 1);
    self->slots[9] = joint;
    joint = &self->joints[6];
    fn_83078540(joint, 13, 14, 20, 20, 1);
    self->slots[10] = joint;
    joint = &self->joints[11];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[11] = joint;
    joint = &self->joints[21];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[12] = joint;
    joint = &self->joints[16];
    fn_83078540(joint, 8, 9, 20, 20, 0);
    self->slots[13] = joint;
    joint = &self->joints[22];
    fn_83078540(joint, 8, 9, 20, 20, 0);
    self->slots[14] = joint;
    joint = &self->joints[28];
    fn_83078540(joint, 9, 10, 20, 20, 0);
    self->slots[15] = joint;
    joint = &self->joints[36];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[16] = joint;
    joint = &self->joints[3];
    fn_83078540(joint, 16, 17, 20, 20, 1);
    self->slots[17] = joint;
    joint = &self->joints[8];
    fn_83078540(joint, 17, 18, 20, 20, 1);
    self->slots[18] = joint;
    joint = &self->joints[15];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[19] = joint;
    joint = &self->joints[23];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[20] = joint;
    joint = &self->joints[31];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[22] = joint;
    joint = &self->joints[34];
    fn_83078540(joint, 20, 20, 20, 20, 0);
    self->slots[24] = joint;
    joint = &self->joints[27];
    fn_83078540(joint, 4, 5, 20, 20, 0);
    self->slots[21] = joint;
    joint = &self->joints[30];
    fn_83078540(joint, 8, 9, 20, 20, 0);
    self->slots[23] = joint;
    joint = &self->joints[10];
    self->scale = VectorGetX(joint->v20);
    return self;
}
