#include "xdk/vectorintrinsics.h"

typedef struct Listener_82463098 Listener_82463098;
typedef struct Methods_82463098 {
    void *pad00[7];
    unsigned char (*blocked)(Listener_82463098 *listener);
} Methods_82463098;

struct Listener_82463098 {
    Methods_82463098 *methods;
};

typedef struct Ref_82463098 {
    Listener_82463098 *listener;
    void *reference;
} Ref_82463098;

typedef struct Event_82463098 {
    int code;
    int value;
} Event_82463098;

typedef struct Controller_82463098 {
    char pad00[0x78];
    char events[4];
} Controller_82463098;

typedef struct State_82463098 {
    char pad00[4];
    Controller_82463098 *controller;
    char pad08[0x20];
    Ref_82463098 *first;
    Ref_82463098 *last;
    char pad30[0x10];
    char transition[0x1f0];
    float start;
    float nextStart;
    float stop;
    float nextStop;
    char pad240[4];
    unsigned char blocked;
    char pad245[3];
    void *capture;
    char pad24c[0x34];
    unsigned char available;
    unsigned char pad281;
    unsigned char format;
    char pad283[0xd];
    __vector4 position;
    __vector4 orientation;
    char pad2b0[0x30];
    int phase;
    char settings[4];
} State_82463098;

extern unsigned char fn_8223AAC0(void *reference);
extern void fn_822315A0(void *reference);
extern void Notify_82463098(Listener_82463098 *listener, int phase);
extern void *fn_82297E28(void *allocation, void *settings, int flags);
extern void fn_82298138(void *capture);
extern void fn_825603C8(int mode, void *transition, int enabled);
extern void fn_825604A0(void *transition);
extern void fn_8257C8F0(Controller_82463098 *controller, Event_82463098 *event);
extern void fn_8257CB40(void *events, Event_82463098 *event, int enabled);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *allocation);
extern void *fn_82F4EBC0(int index);
extern __vector4 *fn_82F4EF10(__vector4 *position, void *input);
extern __vector4 *fn_82F4EF20(__vector4 *orientation, void *input, int a, int b);
extern unsigned char fn_82F4EFF0(void *input);
extern unsigned char fn_82F4F008(void *input);

void fn_82463098(State_82463098 *self, int phase)
{
    Ref_82463098 *item;
    Ref_82463098 *last;

    if (self->phase == phase) {
        return;
    }
    item = self->first;
    last = self->last;
    for (; item != last; ++item) {
        void *reference = item->reference;
        Listener_82463098 *listener = item->listener;
        if (reference != 0 && fn_8223AAC0(reference)) {
            if (listener->methods->blocked(listener)) {
                fn_822315A0(reference);
                return;
            }
            fn_822315A0(reference);
        }
    }
    if (self->phase == 6) {
        self->blocked = 0;
    }

    switch (phase) {
    case 4:
        self->start = self->nextStart;
        break;
    case 7:
        self->stop = self->nextStop;
        break;
    case 8:
        {
            Event_82463098 event = {0x71, 8};
            fn_8257C8F0(self->controller, &event);
            fn_8257CB40(self->controller->events, &event, 1);
        }
        break;
    case 9:
        {
            Event_82463098 event = {0x71, 8};
            fn_8257C8F0(self->controller, &event);
            fn_8257CB40(self->controller->events, &event, 1);
        }
        break;
    case 10:
        {
            void *input = fn_82F4EBC0(0);
            __vector4 position;
            __vector4 orientation;
            void *capture;
            self->available = fn_82F4EFF0(input);
            self->position = *fn_82F4EF10(&position, input);
            self->orientation = *fn_82F4EF20(&orientation, input, 0, 0);
            self->format = fn_82F4F008(input);
            fn_825603C8(0, self->transition, 1);
            capture = fn_8265C9E0(0x88);
            if (capture != 0) {
                capture = fn_82297E28(capture, self->settings, 0);
            }
            self->capture = capture;
        }
        break;
    case 11:
        {
            void *capture = self->capture;
            if (capture != 0) {
                fn_82298138(capture);
                fn_8265CA20(capture);
                self->capture = 0;
            }
        }
        break;
    case 12:
        {
            Event_82463098 event;
            event.code = 0x72;
            event.value = 8;
            fn_8257C8F0(self->controller, &event);
            fn_8257CB40(self->controller->events, &event, 1);
            fn_825604A0(self->transition);
        }
        break;
    }

    item = self->first;
    last = self->last;
    self->phase = phase;
    for (; item != last; ++item) {
        Notify_82463098(item->listener, phase);
    }
}
