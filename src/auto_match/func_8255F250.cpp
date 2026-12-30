extern "C" __declspec(noreturn) void fn_82F63108(void);
#include "xdk/vectorintrinsics.h"

struct Node_8255F250 {
    char pad00[0x10];
    float x;
    float y;
    float z;
    unsigned char flags;
};

struct Vec4_8255F250 {
    __vector4 v;
};

struct FunctorImpl_8255F250 {
    virtual void slot0();
    virtual Vec4_8255F250 invoke(const __vector4 &in);
};

struct Functor_8255F250 {
    char pad00[0x10];
    FunctorImpl_8255F250 *impl;

    __forceinline Vec4_8255F250 operator()(const __vector4 &in)
    {
        if (impl == 0)
            fn_82F63108();
        return impl->invoke(in);
    }
};

struct Event_8255F250 {
    unsigned short size;
    char pad02[0xa];
    unsigned short type;
};

struct EventInfo_8255F250 {
    unsigned int pad0;
    unsigned int pad4;
    unsigned int expectedSize;
};

struct Self_8255F250 {
    char pad00[0x110];
    void *f110;
    unsigned int f114;
    int f118;
    char pad11c[0x164 - 0x11c];
    Event_8255F250 *events;
    unsigned int pad168;
    int f16c;
    void *f170;
    unsigned int pad174;
    unsigned int f178;
    unsigned int f17c;
    unsigned int frameCount;
    unsigned int pad184;
    float elapsed;
    unsigned int pad18c;
    Functor_8255F250 functor;
};

extern "C" {
extern const EventInfo_8255F250 lbl_8218E688[];
extern const float ltcg_pool_0_0f;

extern void fn_82563578(void *, unsigned int, Event_8255F250 *, void *, unsigned int);
extern void fn_82563688(void *, unsigned int, Event_8255F250 *, void *, unsigned int);
extern void fn_827F2360(Self_8255F250 *, float);
extern Node_8255F250 *fn_827F4038(Self_8255F250 *);
extern __declspec(noreturn) void fn_82F63108(void);
}

static __forceinline __vector4 MakeVec3(const float *x, const float *y, const float *z, const float *w)
{
    __vector4 vx, vy, vz, vw;
    vy = __lvlx(y, 0);
    vx = __lvlx(x, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vw = __lvlx(w, 0);
    vz = __lvlx(z, 0);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

extern "C" void fn_8255F250(Self_8255F250 *self, float dt)
{
    if (self->f114 != 0) {
        if (self->events != 0 && self->frameCount == 0 && self->f16c != 0 && self->f110 != 0) {
            fn_82563578(self->f110, self->f17c, self->events, self->f170, self->f178);
        }
        self->elapsed += dt;
        self->frameCount += 1;
    }
    fn_827F2360(self, (float)(1 - self->f118) * dt);
    if (self->functor.impl != 0) {
        Node_8255F250 *node = fn_827F4038(self);
        if ((node->flags & 0x70) != 0) {
            float *py = &node->y;
            float *px = &node->x;
            float *pz = &node->z;
            __vector4 in = MakeVec3(px, py, pz, &ltcg_pool_0_0f);
            Vec4_8255F250 out = self->functor(in);
            *px = out.v.vector4_f32[0];
            *py = out.v.vector4_f32[1];
            *pz = out.v.vector4_f32[2];
        }
    }
    if (self->events != 0 && self->f16c != 0 && self->f118 == 0 && self->f110 != 0) {
        void *f110 = self->f110;
        void *f170 = self->f170;
        unsigned int f178 = self->f178;
        unsigned int f17c = self->f17c;
        if (f170 != 0) {
            Event_8255F250 *ev = self->events;
            while (ev->type != 0) {
                if (ev->type >= 50 || lbl_8218E688[ev->type].expectedSize == ev->size) {
                    fn_82563688(f110, f17c, ev, f170, f178);
                }
                ev = (Event_8255F250 *)((char *)ev + ev->size);
            }
        }
    }
}
