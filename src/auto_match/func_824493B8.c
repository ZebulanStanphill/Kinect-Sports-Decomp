/* Handle javelin state transitions and report the throw distance and landing position. */

#include "xdk/vectorintrinsics.h"
typedef struct Event_824493B8 Event;

typedef struct Player_824493B8 {
    char pad[0x2c];
    int id;
    int pad30;
    void *audio;
} Player;

typedef struct Athlete_824493B8 {
    char pad[0x24];
    Player *player;
    char pad28[8];
    char position[0x50];
    __vector4 origin;
    char pad90[0x110];
    char *controller;
} Athlete;

typedef struct Session_824493B8 {
    char pad[0x1ec];
    int id;
} Session;

typedef struct Meter_824493B8 {
    char pad[0x7c];
    int active;
    int pad80;
    float value;
} Meter;

typedef struct Display_824493B8 {
    int unused;
    Meter *meter;
} Display;

typedef struct Scene_824493B8 {
    char pad[8];
    char events[0x14];
    char effects[0x40];
    Session *session;
    Display display;
} Scene;

typedef struct Model_824493B8 {
    char pad[0xd4];
    void *audio;
    char padD8[0x9c];
    Scene *scene;
} Model;

typedef struct Context_824493B8 {
    Model *model;
    char pad[0x144];
    unsigned index;
} Context;

typedef struct Projectile_824493B8 {
    char pad[0x50];
    __vector4 landing;
} Projectile;

typedef struct Settings_824493B8 {
    int pad;
    Projectile **projectile;
    char pad8[0xc];
    unsigned char *mode;
} Settings;

struct Event_824493B8 {
    struct {
        void *pad[16];
        int *(*distance)(int *, Event *, int);
        void *unused;
        int (*valid)(Event *);
    } *methods;

    char pad[0x3c];
    Context *context;
    Settings *settings;
    int *record;
};

extern void fn_822611B0(int, int, float, __vector4, __vector4);
extern void fn_822612A0(int, int, float, float, __vector4, __vector4);
extern void fn_82291C30(void *, int, int, int, void *, int);
extern void fn_822B17A8(void *, int, int);
extern void fn_82340AF0(void *, int, int);
extern Athlete *fn_8242C1B8(Model *);
extern void fn_82436190(Event *, int);
extern void fn_824395F8(void *, int, int, float);
extern void fn_8243D2D8(void *, const char *, int, int);
extern __vector4 fn_82452CF8(Event *, int, int);
extern float fn_824E17D8(Player *);

static __forceinline void landed(Event *event)
{
    fn_8243D2D8(event->context->model->scene->events, "event_javelin_landed", 0, 0);
}

static __forceinline void play(Event *event, int sound)
{
    Athlete *athlete = fn_8242C1B8(event->context->model);
    fn_82291C30(event->context->model->audio, 22, sound, 1, athlete->position, 1);
}

static __forceinline __vector4 landing(Event *event)
{
    Projectile *p = *event->settings->projectile;
    return p ? p->landing : __VMXGetReg(77);
}

void fn_824493B8(Event *event, int previous, int state)
{
    int current, finalDistance, best, attempt;
    fn_82452CF8(event, previous, state);
    switch (state) {
    case 15: {
        Player *player;
        int *record;
        landed(event);
        if (event->settings->mode[0xb0] == 6) {
            player = fn_8242C1B8(event->context->model)->player;
            if (player && player->audio)
                fn_822B17A8(player->audio, 43, 0);
        }
        record = event->record;
        if (*event->methods->distance(&current, event, 0) > record[4] && event->context->index + 1 == 1)
            fn_82436190(event, 1);
        player = fn_8242C1B8(event->context->model)->player;
        if (player) {
            __vector4 origin = fn_8242C1B8(event->context->model)->origin;
            __vector4 pos = landing(event);
            float distance = *event->methods->distance(&finalDistance, event, 0) * 0.01f;
            fn_822611B0(event->context->model->scene->session->id, player->id, distance, pos, origin);
        }
        break;
    }
    case 14: {
        float distance = *event->methods->distance(&best, event, 1) * 0.01f;
        fn_824395F8(event->context->model->scene->effects, 4, 1, distance);
        break;
    }
    case 12:
    case 13: {
        Player *player;
        fn_824395F8(event->context->model->scene->effects, 6, 0, 0.0f);
        {
            Athlete *a = fn_8242C1B8(event->context->model);
            fn_82340AF0(a->controller + 0x194, 15, 1);
        }
        if (previous == 14)
            landed(event);
        if (previous == 14 && event->methods->valid(event))
            play(event, 30);
        else if (state == 13)
            play(event, 31);
        else
            play(event, 29);
        player = fn_8242C1B8(event->context->model)->player;
        if (player) {
            __vector4 origin = fn_8242C1B8(event->context->model)->origin;
            __vector4 pos = landing(event);
            float distance = *event->methods->distance(&attempt, event, 0) * 0.01f;
            int playerId = player->id;
            int sessionId = event->context->model->scene->session->id;
            fn_822612A0(sessionId, playerId, fn_824E17D8(player), distance, pos, origin);
        }
        break;
    }
    case 9: {
        Display *display = &event->context->model->scene->display;
        display->meter->active = 1;
        display->meter->value = 1.0f;
        break;
    }
    }
    if (previous == 14)
        landed(event);
}
