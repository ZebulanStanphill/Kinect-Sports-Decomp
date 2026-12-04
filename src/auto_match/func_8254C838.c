#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8254C838 {
    float m[4][4];
} Matrix_8254C838;

typedef struct Clock_8254C838 {
    char pad0000[0xabbc];
    float time; /* 0xabbc */
} Clock_8254C838;

typedef struct Camera_8254C838 {
    int pad00;
    void *target; /* 0x04 */
    char pad08[0xd4];
    float lastTime; /* 0xdc */
} Camera_8254C838;

extern float fn_828094D0(float x); /* tanf */
extern void fn_8254BC10(Camera_8254C838 *self, void *view, float scale, __vector4 position,
                        __vector4 direction);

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

float fn_8254C838(Camera_8254C838 *self, Clock_8254C838 *clock, void *view, float fov,
                  const Matrix_8254C838 *matrix, __vector4 position)
{
    float now = clock->time;
    float elapsed = now - self->lastTime;

    if (self->lastTime == 0.0f) {
        elapsed = 0.0f;
    }
    if (self->target != 0) {
        float x;
        float y;
        float z;
        float angle;
        float scale;

        self->lastTime = now;
        z = -matrix->m[2][2];
        y = -matrix->m[1][2];
        x = -matrix->m[0][2];
        angle = fov * 0.017453292f;
        scale = fn_828094D0(angle * 0.5f);
        fn_8254BC10(self, view, scale * 1.9209821f, position, VectorSet(x, y, z, 0.0f));
    }
    return elapsed;
}
