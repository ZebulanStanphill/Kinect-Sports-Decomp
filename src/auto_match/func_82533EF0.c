#include "xdk/vectorintrinsics.h"

typedef struct Object_82533EF0 {
    char pad00[16];
    __vector4 position, velocity, origin;
    char pad40[0x44];
    char name[1];
} Object_82533EF0;

typedef struct Vec3_82533EF0 {
    float x, y, z;
} Vec3_82533EF0;

typedef struct Listener_82533EF0 Listener_82533EF0;
typedef struct ListenerVtable_82533EF0 {
    void *first;
    void (*update)(Listener_82533EF0 *, Vec3_82533EF0 *, Vec3_82533EF0 *, Vec3_82533EF0 *, Vec3_82533EF0 *);
} ListenerVtable_82533EF0;

struct Listener_82533EF0 {
    ListenerVtable_82533EF0 *vt;
};

typedef struct Audio_82533EF0 Audio_82533EF0;
typedef struct AudioVtable_82533EF0 {
    void *slots[6];
    void (*pause)(Audio_82533EF0 *, Listener_82533EF0 *, int);
} AudioVtable_82533EF0;

struct Audio_82533EF0 {
    AudioVtable_82533EF0 *vt;
};

typedef struct State_82533EF0 {
    int pad;
    Listener_82533EF0 *listener;
    int index;
    unsigned char paused;
} State_82533EF0;

extern struct {
    char pad[0x10];
    Object_82533EF0 *objects[1];
} lbl_83280B88;
extern Audio_82533EF0 *lbl_8327F858;
extern int fn_82560690(int);
extern void fn_82561880(const Object_82533EF0 *, __vector4 *);
extern void fn_825619C0(const Object_82533EF0 *, __vector4 *);
extern void fn_82810530(Vec3_82533EF0 *, Vec3_82533EF0 *);
extern void fn_828102A8(Vec3_82533EF0 *, Vec3_82533EF0 *, float);
extern void fn_82810208(Vec3_82533EF0 *, Vec3_82533EF0 *, Vec3_82533EF0 *);
extern int stricmp(const char *, const char *);

static __forceinline __vector4 QuaternionMultiply(__vector4 a, __vector4 b, __vector4 sign)
{
    __vector4 neg = __vxor(a, sign);
    __vector4 ax = neg, ay = neg, az = neg, aw = neg;
    __vector4 rx, ry, rz, rw;

    ax = __vrlimi(ax, a, 0xb, 0);
    ay = __vrlimi(ay, a, 0xd, 0);
    aw = __vrlimi(aw, a, 0x1, 0);
    az = __vrlimi(az, a, 0x7, 0);
    rx = __vmsum4fp(ax, __vpermwi(b, 228));
    ry = __vmsum4fp(ay, __vpermwi(b, 177));
    rz = __vmsum4fp(az, __vpermwi(b, 78));
    rw = __vmsum4fp(aw, b);
    return __vmrghw(__vmrghw(rx, rz), __vmrghw(ry, rw));
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 RotateAxis(__vector4 q, __vector4 axis)
{
    __vector4 sign = __vspltisw(-1);
    __vector4 conj;
    sign = __vslw(sign, sign);
    axis = __vrlimi(__vspltisw(0), axis, 0xe, 0);
    conj = __vrlimi(__vxor(q, sign), q, 1, 0);
    axis = QuaternionMultiply(conj, axis, sign);
    axis = QuaternionMultiply(axis, q, sign);
    return Normalize3(axis);
}

static __forceinline void Store3(Vec3_82533EF0 *out, __vector4 value)
{
    __vector4 x = __vspltw(value, 0);
    __vector4 y = __vspltw(value, 1);
    __vector4 z = __vspltw(value, 2);
    __stvewx(x, out, 0);
    __stvewx(y, out, 4);
    __stvewx(z, out, 8);
}

int fn_82533EF0(State_82533EF0 *self)
{
    Object_82533EF0 *object = lbl_83280B88.objects[self->index];
    if (fn_82560690(2) && object) {
        Vec3_82533EF0 position, forward, up, velocity, offset;
        __vector4 value, q;
        if (self->paused == 1) {
            lbl_8327F858->vt->pause(lbl_8327F858, self->listener, 0);
            self->paused = 0;
        }
        if ((unsigned)(stricmp(object->name, "player_embedded") == 0) > 0) {
            __vector4 origin = object->origin;
            float distance = -2.0f;
            fn_82561880(object, &q);
            value = __vmaddfp(Normalize3(q), __vspltw(__lvlx(&distance, 0), 0), origin);
        } else {
            value = object->position;
        }
        Store3(&position, value);
        fn_825619C0(object, &q);
        Store3(&forward, RotateAxis(q, __VMXGetReg(68)));
        Store3(&up, RotateAxis(q, __VMXGetReg(72)));
        fn_82810530(&forward, &offset);
        fn_828102A8(&offset, &offset, 2.0f);
        fn_82810208(&position, &offset, &position);
        Store3(&velocity, object->velocity);
        self->listener->vt->update(self->listener, &position, &forward, &up, &velocity);
    } else if (!self->paused) {
        lbl_8327F858->vt->pause(lbl_8327F858, self->listener, 1);
        self->paused = 1;
    }
    return 0;
}
