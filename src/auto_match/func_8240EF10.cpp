#include "xdk/vectorintrinsics.h"

struct Body_8240EF10 {
    char pad0[8];
    int world;
    char padc[0x20];
    int filter;
    char pad30[0xf0];
    __vector4 position;
    char pad130[0x30];
    __vector4 rotation;
    char pad170[0x40];
    __vector4 linear, angular;
};

struct Target_8240EF10 {
    char pad0[0x4c];
    void *data;
    char pad50[0x330];

    struct Settings {
        char pad[0x138];
        unsigned flags;
    } settings;

    char pad4bc[0x304];
    Body_8240EF10 *body;
    void *other;
    char pad7c8[8];
    unsigned flags;
};

struct Listener_8240EF10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void release(int);
};

struct Tuning_8240EF10 {
    char pad0[0x174];
    int mode;
    char pad178[0x29c8];
    int disabled;
};

struct Ball_8240EF10 {
    char pad0[8];
    int active;
    char padc[0x18];
    Tuning_8240EF10 **owner;
    Target_8240EF10 *target;
    int state;
    char pad30[0x140];
    int rebuild, filter, update;
    char pad17c[0xf4];
    Listener_8240EF10 *listener;
};

extern "C" {
void fn_82D89BD8(Body_8240EF10 *);
void fn_824118B0(Ball_8240EF10 *, float);
void fn_82411E50(Ball_8240EF10 *);
void fn_82412040(Ball_8240EF10 *);
void fn_82412308(Ball_8240EF10 *);
void fn_824108A0(Ball_8240EF10 *, float);
void fn_8253F768(Target_8240EF10 *);
void fn_82D89B48(Body_8240EF10 *, Listener_8240EF10 *);
void fn_82CE4118(Body_8240EF10 *);
void fn_8240E5F8(Ball_8240EF10 *, Tuning_8240EF10 **, int, __vector4, __vector4, __vector4, __vector4);
void fn_8253F598(Target_8240EF10 *);
void fn_82571418(void *, Body_8240EF10 *, void *, int, int, unsigned, unsigned);
void fn_822E83E0(Body_8240EF10 *, const __vector4 *);
void fn_8240DEC0(Body_8240EF10 *, const __vector4 *);
void fn_82D85148(int, Body_8240EF10 *, int, int);

void fn_8240EF10(Ball_8240EF10 *self, float dt)
{
    if (self->active && self->target)
        self->target->flags |= 4;
    fn_82D89BD8(self->target->body);
    Tuning_8240EF10 *tuning = *self->owner;
    if (!tuning->disabled && self->state != 2 && self->state != 9 && self->state != 1) {
        if (tuning->mode == 2) {
            fn_824118B0(self, dt);
            fn_82411E50(self);
        }
        fn_82412040(self);
    }
    if (self->state >= 4 && self->state <= 8) {
        fn_82412308(self);
        fn_824108A0(self, dt);
    }
    if (self->rebuild) {
        Body_8240EF10 *body = self->target->body;
        __vector4 pos = body->position, rot = body->rotation, linear = body->linear, angular = body->angular;
        fn_8253F768(self->target);
        if (self->listener) {
            fn_82D89B48(self->target->body, self->listener);
            if (self->listener)
                self->listener->release(1);
            self->listener = 0;
        }
        fn_82CE4118(body);
        self->target->body = 0;
        self->target->other = 0;
        fn_8240E5F8(self, self->owner, self->filter, pos, rot, linear, angular);
        fn_8253F598(self->target);
        Target_8240EF10 *target = self->target;
        Target_8240EF10::Settings *settings = &target->settings;
        int a = 10, b = 5;
        if (target->settings.flags & 0x200) {
            a = 1;
            b = 1;
        }
        fn_82571418(settings, target->body, target->data, a, b, settings->flags & 4, settings->flags & 8);
        __vector4 l = linear;
        fn_822E83E0(self->target->body, &l);
        __vector4 w = angular;
        fn_8240DEC0(self->target->body, &w);
        self->rebuild = 0;
    }
    if (self->state != 2 && self->update && self->target->body->world) {
        self->target->body->filter = self->filter;
        Body_8240EF10 *body = self->target->body;
        fn_82D85148(body->world, body, 0, 1);
        self->update = 0;
    }
}
}
