#include "xdk/vectorintrinsics.h"

typedef struct {
    __vector4 position, normal;
} Point;

typedef struct {
    float impulse, solver;
    unsigned int flags;
    unsigned char friction, restitution;
    unsigned short reserved;
    float distance;
} Properties;

typedef struct {
    char pad[0xe0];

    struct Motion {
        char pad[0x60];
        __vector4 center;
        char pad70[0x50];
        __vector4 inertia;
        __vector4 linear, angular;
    } motion;

    char pad1d0[0x34];
    unsigned short listeners;
} Body;
typedef struct Owner Owner;

struct Owner {
    struct {
        char pad[12];
        void (*attach)(Owner *, void *);
        int pad10;
        void (*request)(Owner *, void *, int);
    } *vt;
};

typedef struct {
    int pad;
    Owner *owner;
} Output;

typedef struct {
    char pad[0x6d];
    unsigned char fast;
} Input;
typedef struct Manager Manager;

struct Manager {
    struct {
        char pad[0x14];
        void (*remove)(Manager *, int, Owner *);
    } *vt;

    int pad4, type;
    void *world;
    unsigned short reserved, delay;
    char data[0x24];
    void *constraint;

    struct {
        char pad[4];
        unsigned short count;
        char pad6[6];
        unsigned short capacity;
    } *atom;

    int pad40;
    char instance[0x14];
    Body *a, *b;
};

typedef struct {
    void *first, *second;
    int type, pad;
    Point *point;
    void *cache;
    Properties *props;
    float speed;
    int result;
    Manager *manager;
    Input *input;
    Output *output;
    unsigned short id, delay;
} Event;

extern int fn_82DC7DD0(void *, Owner *, Point **, Properties **);
extern Body *fn_82DAC508(Manager *, void *, void *, int, Properties *);
extern void fn_82DAEFD0(void *, Event *);
extern void fn_82DAD288(Body *, Event *);
extern const float lbl_8208E080, lbl_8209AA08, lbl_820288B0;

static __forceinline __vector4 velocity(struct Motion *body, __vector4 point)
{
    __vector4 arm = __vsubfp(point, body->center);
    const __vector4 *w = &body->angular;
    __vector4 p = __vmulfp(__vpermwi(*w, 99), __vpermwi(arm, 135));
    __vector4 q = __vmulfp(__vpermwi(*w, 135), __vpermwi(arm, 99));
    return __vaddfp(__vsubfp(p, q), body->linear);
}

static __forceinline float invMass(Body *b)
{
    float value;
    __stvewx(__vspltw(b->motion.inertia, 3), &value, 0);
    return value;
}

int fn_82DABA88(Manager *self, void *first, void *second, Input *input, Output *output, void *cache,
                Point *point)
{

    Properties *props;
    Body *a, *b;
    int id;
    Event e;
    float speed;
    __vector4 va, vb;
    int count = self->atom->count;
    if (self->reserved + count > self->atom->capacity - 2)
        return -1;
    if (!count)
        output->owner->vt->attach(output->owner, self->instance);
    {
        Point *dst;
        id = fn_82DC7DD0(self->data, output->owner, &dst, &props);
        {
            Point *stored = dst;
            stored->position = point->position;
            stored->normal = point->normal;
        }
    }
    a = fn_82DAC508(self, first, second, 10000, props);
    /* Find the other body regardless of the order returned by the contact lookup. */
    b = (Body *)((unsigned int)self->b ^ (unsigned int)self->a ^ (unsigned int)a);
    va = velocity(&a->motion, point->position);
    vb = velocity(&b->motion, point->position);
    __stvewx(__vmsum3fp(__vsubfp(va, vb), point->normal), &speed, 0);
    props->impulse = 0.0f;
    props->flags = 0;
    e.first = first;
    e.second = second;
    e.type = 1;
    e.point = point;
    e.cache = cache;
    e.props = props;
    e.speed = speed;
    e.manager = self;
    e.input = input;
    e.output = output;
    e.result = 0;
    e.id = (unsigned short)id;
    if (!self->type)
        e.delay = self->delay;
    else
        e.delay = 0;
    fn_82DAEFD0(self->world, &e);
    if (a->listeners)
        fn_82DAD288(a, &e);
    if (b->listeners)
        fn_82DAD288(b, &e);
    if (e.result == 1) {
        self->vt->remove(self, id, output->owner);
        return -1;
    }
    self->delay = e.delay;
    if (input->fast && (float)props->restitution * lbl_8208E080 == 0.0f && !a->listeners && !b->listeners) {
        float ia = invMass(a);
        float ib = invMass(b);
        float mass = 1.0f / (ib + ia + lbl_8209AA08);
        float impulse = mass * speed;
        props->impulse = impulse * lbl_820288B0;
        props->solver = 0.0f;
        props->distance = point->normal.w;
    } else
        output->owner->vt->request(output->owner, self->constraint, 1);
    return id;
}
