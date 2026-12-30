#include "xdk/vectorintrinsics.h"

typedef struct Average_82A07C40 {
    float distance;
    float weight;
} Average_82A07C40;

typedef struct Listener_82A07C40 Listener_82A07C40;

typedef struct ListenerVtbl_82A07C40 {
    void *slots[22];
    void (*OnMeasured)(Listener_82A07C40 *self, int index, float *lengths); /* 0x58 */
} ListenerVtbl_82A07C40;

struct Listener_82A07C40 {
    ListenerVtbl_82A07C40 *vtbl;
};

typedef struct Measurement_82A07C40 {
    unsigned char padding0[0x40a0];
    Average_82A07C40 averages[10]; /* 0x40a0 */
    unsigned char padding1[0x4144 - 0x40f0];
    int index; /* 0x4144 */
} Measurement_82A07C40;

extern void fn_82A022A0(Average_82A07C40 *avg, __vector4 a, __vector4 b);
extern void fn_82A02760(Measurement_82A07C40 *self, Average_82A07C40 *averages);
extern Listener_82A07C40 *lbl_83218C34;

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline int IsZero3(__vector4 v)
{
    return v.vector4_f32[0] == 0.0f && v.vector4_f32[1] == 0.0f && v.vector4_f32[2] == 0.0f;
}

void fn_82A07C40(Measurement_82A07C40 *self, const __vector4 *joints, __vector4 left, __vector4 right)
{
    int i;

    {
        Average_82A07C40 averages[10];
        __vector4 j2, j4, j5, j6, j8, j9, j10, j13, j14, j17, j18;

        for (i = 0; i < 10; i++) {
            averages[i].distance = 0.0f;
            averages[i].weight = 0.0f;
        }
        j5 = joints[5];
        j4 = joints[4];
        fn_82A022A0(&averages[0], j4, j5);
        j9 = joints[9];
        j8 = joints[8];
        fn_82A022A0(&averages[0], j8, j9);
        j6 = joints[6];
        fn_82A022A0(&averages[1], j5, j6);
        j10 = joints[10];
        fn_82A022A0(&averages[1], j9, j10);
        fn_82A022A0(&averages[8], j6, joints[7]);
        fn_82A022A0(&averages[8], j10, joints[11]);
        j13 = joints[13];
        fn_82A022A0(&averages[2], left, j13);
        j17 = joints[17];
        fn_82A022A0(&averages[2], right, j17);
        j14 = joints[14];
        fn_82A022A0(&averages[3], j13, j14);
        j18 = joints[18];
        fn_82A022A0(&averages[3], j17, j18);
        j2 = joints[2];
        fn_82A022A0(&averages[4], j2, joints[3]);
        fn_82A022A0(&averages[9], j14, joints[15]);
        fn_82A022A0(&averages[9], j18, joints[19]);
        if (!IsZero3(left) && !IsZero3(right) && !IsZero3(j2)) {
            fn_82A022A0(&averages[5], __vmulfp(__vaddfp(left, right), Replicate(0.5f)), j2);
        }
        fn_82A022A0(&averages[6], j4, j8);
        fn_82A022A0(&averages[7], j4, j2);
        fn_82A022A0(&averages[7], j8, j2);
        fn_82A02760(self, averages);
    }
    if (lbl_83218C34 != 0) {
        float lengths[10];

        for (i = 0; i < 10; i++) {
            lengths[i] = self->averages[i].distance;
        }
        lbl_83218C34->vtbl->OnMeasured(lbl_83218C34, self->index, lengths);
    }
}
