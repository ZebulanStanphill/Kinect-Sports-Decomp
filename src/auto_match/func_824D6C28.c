#include "xdk/vectorintrinsics.h"

double fabs(double x);
#pragma intrinsic(fabs)

typedef struct Side_824D6C28 {
    char pad0[0x68];
    int flag68;
    int flag6c;
} Side_824D6C28;

typedef struct Owner_824D6C28 {
    char pad0[0x144];
    Side_824D6C28 *sideA; /* 0x144 */
    Side_824D6C28 *sideB; /* 0x148 */
    char pad14c[0x18];
    void *skeleton; /* 0x164 */
} Owner_824D6C28;

typedef struct Tuning_824D6C28 {
    char pad0[0x1bc];
    float threshold; /* 0x1bc */
} Tuning_824D6C28;

typedef struct Vec4_824D6C28 {
    float x, y, z, w;
} Vec4_824D6C28;

extern Tuning_824D6C28 lbl_831D40A8;
extern Vec4_824D6C28 *fn_824D6A88(Vec4_824D6C28 *out, Owner_824D6C28 *self, int mode, int side, int world);
extern int fn_824D6E28(Owner_824D6C28 *self, __vector4 pos);
extern Vec4_824D6C28 *fn_822B6A58(Vec4_824D6C28 *out, void *skeleton, int joint);

float fn_824D6C28(Owner_824D6C28 *self, int checkX, __vector4 pos, int *outA, int *outB)
{
    int matchA;
    int matchB;
    Vec4_824D6C28 tmp;

    if (self->sideA != 0 && self->sideB != 0) {
        if (checkX != 0) {
            fn_824D6A88(&tmp, self, 2, 1, 1);
            matchA = (fabs((double)(tmp.x - pos.vector4_f32[0])) < lbl_831D40A8.threshold) ? 1 : 0;
            fn_824D6A88(&tmp, self, 2, 0, 1);
            matchB = (fabs((double)(tmp.x - pos.vector4_f32[0])) < lbl_831D40A8.threshold) ? 1 : 0;
        } else {
            matchA = 1;
            matchB = 1;
        }

        if (fn_824D6E28(self, pos) != 0) {
            if (matchA != 0 && self->sideA->flag68 != 0) {
                *outA = 1;
                *outB = 0;
                return 1.0f;
            }
            if (matchB != 0 && self->sideB->flag68 != 0) {
                *outA = 0;
                *outB = 1;
                return 1.0f;
            }
            fn_822B6A58(&tmp, self->skeleton, 3);
            if (pos.vector4_f32[1] < tmp.y) {
                if (matchA != 0 && self->sideA->flag6c != 0) {
                    *outA = 1;
                    *outB = 0;
                    return 0.0f;
                }
                if (matchB != 0 && self->sideB->flag6c != 0) {
                    *outA = 0;
                    *outB = 1;
                    return 0.0f;
                }
            }
        }

        fn_822B6A58(&tmp, self->skeleton, 2);
        if (pos.vector4_f32[1] < tmp.y) {
            return 0.0f;
        }
    }
    *outA = 0;
    *outB = 0;
    return 0.0f;
}
