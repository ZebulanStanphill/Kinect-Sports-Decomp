#include "xdk/vectorintrinsics.h"

typedef struct Matrix_825C3DE8 {
    float m[4][4];
} Matrix_825C3DE8;

typedef struct View_825C3DE8 {
    char pad00[0x40];
    Matrix_825C3DE8 matrix;
    char pad80[0xa0 - 0x80];
    int valid;
    char pada4[0xb0 - 0xa4];
} View_825C3DE8;

typedef struct Marker_825C3DE8 {
    char pad000[0xa0];
    __vector4 position;
    char padb0[0x190 - 0xb0];
    int visible;
} Marker_825C3DE8;

typedef struct Pair_825C3DE8 {
    char pad00[0x8];
    Marker_825C3DE8 *markers[2];
    Marker_825C3DE8 *shadows[2];
} Pair_825C3DE8;

typedef struct World_825C3DE8 {
    char pad000[0x8c4];
    void *ground;
} World_825C3DE8;

extern View_825C3DE8 lbl_83296BE0[2];
extern Matrix_825C3DE8 lbl_83296890;
extern unsigned int fn_82560690(int arg);
extern int fn_82577EE0(void *ground, __vector4 *position, float *height, int flags);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline int World_ProbeGround(World_825C3DE8 *world, __vector4 *position, float *height)
{
    if (!world->ground) {
        return 0;
    }
    return fn_82577EE0(world->ground, position, height, 0);
}

void fn_825C3DE8(Pair_825C3DE8 *self, World_825C3DE8 *world)
{
    const Matrix_825C3DE8 *matrix;
    unsigned int count;
    unsigned int i;
    float height;

    count = fn_82560690(0);
    for (i = 0; i < 2; i++) {
        if (i < count) {
            if (self->markers[i] && self->shadows[i]) {
                if (lbl_83296BE0[i].valid) {
                    matrix = &lbl_83296BE0[i].matrix;
                } else {
                    matrix = &lbl_83296890;
                }
                self->markers[i]->position =
                    VectorSet(-(matrix->m[0][0] * matrix->m[3][0] + matrix->m[0][1] * matrix->m[3][1] +
                                matrix->m[0][2] * matrix->m[3][2]),
                              -(matrix->m[1][0] * matrix->m[3][0] + matrix->m[1][1] * matrix->m[3][1] +
                                matrix->m[1][2] * matrix->m[3][2]),
                              -(matrix->m[2][0] * matrix->m[3][0] + matrix->m[2][1] * matrix->m[3][1] +
                                matrix->m[2][2] * matrix->m[3][2]),
                              0.0f);
                if (World_ProbeGround(world, &self->markers[i]->position, &height)) {
                    height = height - 15.0f;
                    if (height < self->markers[i]->position.vector4_f32[1]) {
                        self->markers[i]->position.vector4_f32[1] = height;
                    }
                    self->shadows[i]->position = self->markers[i]->position;
                    self->markers[i]->visible = 1;
                    self->shadows[i]->visible = 1;
                } else {
                    self->markers[i]->visible = 0;
                    self->shadows[i]->visible = 0;
                }
            }
        } else {
            if (self->markers[i]) {
                self->markers[i]->visible = 0;
            }
            if (self->shadows[i]) {
                self->shadows[i]->visible = 0;
            }
        }
    }
}
