#include "xdk/vectorintrinsics.h"

float __fres(float);

typedef struct Matrix_824FC710 {
    __vector4 r[4];
} Matrix_824FC710;

typedef struct Frame_824FC710 {
    char pad00[0x50];
    Matrix_824FC710 world; /* 0x50 */
} Frame_824FC710;

typedef struct Mgr_824FC710 Mgr_824FC710;

typedef struct MgrVt_824FC710 {
    char pad00[0x14];
    int (*fn14)(Mgr_824FC710 *); /* 0x14 */
    char pad18[0x54];
    int (*fn6c)(Mgr_824FC710 *, int *id, unsigned char *flag); /* 0x6c */
} MgrVt_824FC710;

struct Mgr_824FC710 {
    MgrVt_824FC710 *vt;
};

typedef struct Object_824FC710 {
    char pad00[0x50];
    __vector4 previous;     /* 0x50 */
    __vector4 lastPosition; /* 0x60 */
    __vector4 position;     /* 0x70 */
    char pad80[0x40];
    __vector4 direction; /* 0xc0 */
    char padd0[0xa0];
    int dirty; /* 0x170 */
    char pad174[0x44];
    Frame_824FC710 *frame; /* 0x1b8 */
    char pad1bc[0x704];
    Mgr_824FC710 *mgr; /* 0x8c0 */
} Object_824FC710;

typedef struct Skel_824FC710 Skel_824FC710;

typedef struct SkelVt_824FC710 {
    void *f0;
    int (*isActive)(Skel_824FC710 *); /* 0x04 */
} SkelVt_824FC710;

struct Skel_824FC710 {
    SkelVt_824FC710 *vt;
};

typedef struct BlendTarget_824FC710 {
    char pad00[0x74];
    float weight; /* 0x74 */
} BlendTarget_824FC710;

typedef struct Channel_824FC710 {
    float a;
    float b;
    float c;
} Channel_824FC710;

typedef struct Channels_824FC710 {
    char pad00[0x18];
    Channel_824FC710 items[6]; /* 0x18..0x60 */
} Channels_824FC710;

typedef struct Ring_824FC710 {
    __vector4 *begin;   /* 0x00 */
    __vector4 *end;     /* 0x04 */
    __vector4 *head;    /* 0x08 */
    __vector4 *tail;    /* 0x0c */
    unsigned int count; /* 0x10 */
} Ring_824FC710;

typedef struct Actor_824FC710 {
    Object_824FC710 *obj; /* 0x00 */
    int field04;          /* 0x04 */
    void *p08;            /* 0x08 */
    char pad0c[0x08];
    Skel_824FC710 *skel;       /* 0x14 */
    BlendTarget_824FC710 *p18; /* 0x18 */
    Channels_824FC710 *p1c;    /* 0x1c */
    char pad20[0x04];
    void *p24;  /* 0x24 */
    int flag28; /* 0x28 */
    char pad2c[0x04];
    __vector4 v30;      /* 0x30 */
    Ring_824FC710 ring; /* 0x40 */
} Actor_824FC710;

extern void *fn_82F51D60(Skel_824FC710 *skel);
extern unsigned char fn_82F51E28(Skel_824FC710 *skel);
extern int fn_82F4FEB8(void);
extern void fn_82F520B0(Skel_824FC710 *skel, int id, unsigned char flag);
extern void fn_82F51AC0(Skel_824FC710 *skel, float dt, int a, int b);
extern void fn_8234E808(Channels_824FC710 *channels);
extern void fn_823AD790(Ring_824FC710 *ring, const __vector4 *vel);
extern int fn_8250E5E0(void *p24, int field04);
extern void fn_827F2D60(void *p08, int handle, float f, int mode, int zero);
extern void fn_8250E790(void *p24, float dt, __vector4 dir, __vector4 avg);
extern void fn_8250EC68(void *p24);
extern void fn_824FCD30(Actor_824FC710 *self);
extern int fn_825279F8(Object_824FC710 *obj);
extern void fn_82528948(Object_824FC710 *obj);

extern const __vector4 lbl_8329EA20;

static __forceinline __vector4 Transform3(__vector4 v, Matrix_824FC710 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline float Length3(__vector4 v)
{
    __vector4 d, one, zero, half, rsq, mask, rt, rsq2, err, len;
    __vector4 res;

    d = __vmsum3fp(v, v);
    one = __vspltisw(1);
    zero = __vspltisw(0);
    half = __vcfsx(one, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, half);
    rsq2 = __vmulfp(rsq, rsq);
    err = __vnmsubfp(rt, rsq2, half);
    rsq = __vmaddfp(rsq, err, rsq);
    len = __vmulfp(d, rsq);
    res = __vsel(len, d, mask);
    return res.x;
}

static __forceinline __vector4 *RingHead(Ring_824FC710 *r)
{
    __vector4 *p;
    if (r->count == 0) {
        p = 0;
    } else {
        p = r->head;
    }
    return p;
}

static __forceinline void SetBlend(Channels_824FC710 *ch, float t)
{
    Channel_824FC710 *p = &ch->items[0];
    Channel_824FC710 *end = &ch->items[6];
    for (; p != end; ++p) {
        p->c = (p->b - p->a) * t + p->a;
    }
    fn_8234E808(ch);
}

void fn_824FC710(Actor_824FC710 *self, float dt)
{
    Ring_824FC710 *ring;
    __vector4 sum;
    __vector4 *cur;
    __vector4 avg;
    float speed;
    Object_824FC710 *obj;
    __vector4 pos;
    int state;

    if (fn_82F51D60(self->skel) == 0 || fn_82F51E28(self->skel) == 0) {
        Mgr_824FC710 *mgr = self->obj->mgr;
        if (mgr->vt->fn14(mgr) != 0) {
            unsigned char flag;
            int id;
            if (mgr->vt->fn6c(mgr, &id, &flag) == 0) {
                id = fn_82F4FEB8();
                flag = 1;
            }
            fn_82F520B0(self->skel, id, flag);
        }
    }

    fn_82F51AC0(self->skel, dt, 0, 2);
    if (self->skel->vt->isActive(self->skel) != 0 && (self->p18 == 0 || self->p18->weight > 0.75f)) {
        SetBlend(self->p1c, 1.0f);
    } else {
        SetBlend(self->p1c, 0.0f);
    }

    ring = &self->ring;
    {
        float invDt = __fres(dt);
        __vector4 zero = __VMXGetReg(77);
        __vector4 diff = __vsubfp(self->v30, self->obj->previous);
        __vector4 m = __vsel(diff, zero, lbl_8329EA20);
        __vector4 vel = __vmulfp(m, Replicate(&invDt));
        fn_823AD790(ring, &vel);
    }

    sum = __VMXGetReg(77);
    cur = RingHead(ring);
    while (cur != 0) {
        sum = __vaddfp(sum, *cur);
        ++cur;
        if (cur == ring->end) {
            cur = ring->begin;
        }
        cur = (cur != ring->tail) ? cur : 0;
    }

    {
        float invCount = __fres((float)(__int64)self->ring.count);
        avg = __vmulfp(sum, Replicate(&invCount));
    }
    speed = Length3(avg);
    if (speed > 0.08f) {
        if (self->flag28 != 0) {
            int h = fn_8250E5E0(self->p24, self->field04);
            fn_827F2D60(self->p08, h, 0.5f, 18, 0);
            self->flag28 = 0;
        }
        fn_8250E790(self->p24, dt, self->obj->direction, avg);
    } else if (self->flag28 == 0) {
        fn_8250EC68(self->p24);
        fn_824FCD30(self);
    }

    obj = self->obj;
    pos = self->v30;
    state = fn_825279F8(obj);
    if (state != 0 && state != 3) {
        __vector4 v = Transform3(pos, obj->frame->world);
        __vector4 zero = __VMXGetReg(77);
        __vector4 mask = __VMXGetReg(67);
        obj->position = __vsel(v, zero, mask);
    } else {
        obj->position = pos;
    }
    obj->dirty = 0;
    obj->lastPosition = obj->position;
    fn_82528948(obj);
}
