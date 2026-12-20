#include "xdk/vectorintrinsics.h"

typedef struct Entry_8235F5F0 {
    int active;      /* 0x15ec */
    float period;    /* 0x15f0 */
    float base;      /* 0x15f4 */
    float amplitude; /* 0x15f8 */
    int flagA;       /* 0x15fc */
    char pad10[0xc];
    int flagB; /* 0x160c */
    char pad24[0x44];
} Entry_8235F5F0;

typedef struct Self_8235F5F0 {
    char pad0[0xc18];
    int enabled; /* 0xc18 */
    char padc1c[0x15ec - 0xc1c];
    Entry_8235F5F0 entries[18]; /* 0x15ec */
    char pad[0x2b2c - 0x15ec - 18 * 0x68];
    int current; /* 0x2b2c */
    char pad2b30[0x84];
    int running; /* 0x2bb4 */
    float timer; /* 0x2bb8 */
    int pad2bbc;
    void *target; /* 0x2bc0 */
} Self_8235F5F0;

extern float fn_82809868(float x);
extern int fn_8253C548(void *target, __vector4 *v, int flags);
extern void fn_8235F238(Self_8235F5F0 *self, float dt);
extern void fn_8235F038(Self_8235F5F0 *self, float dt);
extern void fn_8235F458(Self_8235F5F0 *self);
extern float lbl_821CA45C[];

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

void fn_8235F5F0(Self_8235F5F0 *self, float dt)
{
    Self_8235F5F0 *cur;

    if (self->enabled == 0 || self->running == 0) {
        return;
    }
    self->timer -= dt;
    cur = (Self_8235F5F0 *)((char *)self + self->current * 0x68);
    if (cur->entries[0].active != 0 && cur->entries[0].amplitude > 0.0f) {
        __vector4 v;
        float r = lbl_821CA45C[1] / cur->entries[0].period;
        float base = cur->entries[0].base;
        float x = r * self->timer;
        v = VectorSet(0.0f, 0.0f, fn_82809868(x) * cur->entries[0].amplitude + base, 0.0f);
        fn_8253C548(self->target, &v, 0);
    }
    if (self->entries[self->current].flagB != 0) {
        fn_8235F238(self, dt);
    }
    if (self->entries[self->current].flagA != 0) {
        fn_8235F038(self, dt);
    }
    if (self->timer <= 0.0f) {
        fn_8235F458(self);
    }
}
