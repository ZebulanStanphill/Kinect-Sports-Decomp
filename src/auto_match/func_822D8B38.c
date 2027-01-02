#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 velocity;
    char pad[0x30];
    float limit;
} Motion;

typedef struct {
    char pad[0x80];
    __vector4 position;
} Body;

typedef struct {
    char pad[0x24];
    Motion *motion;
    char pad28[0x28];
    int state;
    Body *body;
    void *world;
    __vector4 start, target, direction, rotation;
    int unused;
    float duration, time;
} Jump;

typedef struct {
    void *ptr, *rep;
} Shared;

typedef struct {
    char bytes[28];
} Name;

extern float lbl_831CB000[];
extern void fn_822C6880(Motion *, __vector4);
extern __vector4 fn_825613E0(__vector4, float, float);
extern void fn_82374520(Shared *, void *);
extern void fn_822CDCF8(Body *, __vector4 *, __vector4 *);
extern float fn_8255A070(__vector4);
extern void fn_8253FDC8(float, float *, float *);
extern void fn_82230110(Name *, const char *);
extern void fn_822D8DB0(Jump *, Name *);
extern void fn_82230300(Name *, int, int);
extern void fn_822315A0(void *);

void fn_822D8B38(Jump *self)
{
    Shared ball;
    Name name;
    Motion *motion;
    __vector4 axis, trig;
    float angle;
    fn_822C6880(self->motion, __VMXGetReg(77));
    motion = self->motion;
    motion->velocity = fn_825613E0(__VMXGetReg(77), -motion->limit, motion->limit);
    fn_82374520(&ball, self->world);
    self->duration = lbl_831CB000[24];
    self->time = 0.0f;
    fn_822CDCF8(self->body, &self->target, &self->direction);
    self->start = self->body->position;
    axis = __VMXGetReg(72);
    angle = fn_8255A070(__vsubfp(self->target, self->start));
    {
        __vector4 d, h, rsq, rt, mask, rcp, zero, result;

        d = __vmsum3fp(axis, axis);
        h = __vspltisw(1);
        zero = __vspltisw(0);
        h = __vcfsx(h, 1);
        rsq = __vrsqrtefp(d);
        rt = __vmulfp(d, h);
        mask = __vcmpeqfp(d, zero);
        rcp = __vmulfp(rsq, rsq);
        h = __vnmsubfp(rt, rcp, h);
        rsq = __vmaddfp(rsq, h, rsq);
        result = __vmulfp(axis, rsq);
        axis = __vsel(result, d, mask);
    }
    fn_8253FDC8(angle * 0.5f, &trig.z, &trig.w);
    trig.x = trig.y = trig.z;
    self->rotation = __vmulfp(__vrlimi(__vupkd3d(__vspltisw(0), 1), axis, 14, 0), trig);
    self->state = 0;
    fn_82230110(&name, "prejump_run");
    fn_822D8DB0(self, &name);
    fn_82230300(&name, 1, 0);
    if (ball.rep)
        fn_822315A0(ball.rep);
}
