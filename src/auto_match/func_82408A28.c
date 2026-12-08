typedef struct Control_82408A28 Control_82408A28;
typedef struct Hud_82408A28 Hud_82408A28;
typedef struct View_82408A28 View_82408A28;

typedef struct HudProvider_82408A28 HudProvider_82408A28;

typedef struct HudProviderVtable_82408A28 {
    void *unused;
    Hud_82408A28 *(*first)(HudProvider_82408A28 *);
    Hud_82408A28 *(*second)(HudProvider_82408A28 *);
} HudProviderVtable_82408A28;

struct HudProvider_82408A28 {
    const HudProviderVtable_82408A28 *vtable;
};

typedef struct Drone_82408A28 {
    char pad0[0x24];
    int variant; /* 0x24 */
    char pad28[8];
    char label[1]; /* 0x30 */
} Drone_82408A28;

typedef struct State_82408A28 {
    char pad0[4];
    struct Team_82408A28 *team; /* 0x04 */
    char pad08[0x30];
    Drone_82408A28 *drone; /* 0x38 */
    char pad3c[4];
    int phase; /* 0x40 */
    char pad44[0x9c];
    int round;  /* 0xe0 */
    int rounds; /* 0xe4 */
    char padE8[4];
    int isAlternate; /* 0xec */
} State_82408A28;

typedef struct Team_82408A28 {
    char pad0[0xd4];
    struct Panel_82408A28 *panel; /* 0xd4 */
} Team_82408A28;

typedef struct Panel_82408A28 {
    char pad0[0xc];
    Control_82408A28 *control; /* 0x0c */
    char pad10[4];
    void *text; /* 0x14 */
    char pad18[4];
    void *locale; /* 0x1c */
    char pad20[0x48];
    char alternateText[0x129c - 0x68]; /* 0x68 */
    char items[0x24cc - 0x129c];       /* 0x129c */
    int selection;                     /* 0x24cc */
} Panel_82408A28;

struct Hud_82408A28 {
    char pad0[0x24];
    int variant; /* 0x24 */
    char pad28[0xec];
    View_82408A28 *view; /* 0x114 */
    char pad118[0x688];
    int knockedDown; /* 0x7a0 */
};

struct View_82408A28 {
    char pad0[0x20];
    void *movie; /* 0x20 */
    char pad24[0xa0];
    float delay; /* 0xc4 */
};

typedef struct World_82408A28 {
    char pad0[0xf0];
    int update; /* 0xf0 */
    char padF4[0x2f8];
    void *provider; /* 0x3ec */
} World_82408A28;

typedef struct Screen_82408A28 {
    char pad0[8];
    World_82408A28 *world;          /* 0x08 */
    void **audio;                   /* 0x0c */
    State_82408A28 *state;          /* 0x10 */
    HudProvider_82408A28 *provider; /* 0x14 */
    float progress;                 /* 0x18 */
    float initialProgress;          /* 0x1c */
    char pad20[0xc];
    int counter; /* 0x2c */
    char pad30[4];
    int initialized; /* 0x34 */
    char pad38[0xc];
    float timeout; /* 0x44 */
    char pad48[8];
    unsigned int mode; /* 0x50 */
    float delay;       /* 0x54 */
} Screen_82408A28;

typedef struct String_82408A28 {
    union {
        char inlineText[16];
        char *text;
    } storage;

    unsigned int size;
    unsigned int capacity;
} String_82408A28;

extern void *fn_82230110(void *str, const char *text);
extern void fn_82230300(void *str, char release, int size);
extern void fn_822942C8(Panel_82408A28 *panel, int action);
extern void fn_82294320(Panel_82408A28 *panel);
extern void fn_8229A000(void *items);
extern void fn_82299BF0(void *dst, const void *label, const void *text);
extern void fn_8229D418(void *dst, const void *label, const void *text);
extern void fn_8229F5A8(Control_82408A28 *control);
extern void fn_8229F618(Control_82408A28 *control);
extern void fn_822BE9A0(Hud_82408A28 *hud);
extern int fn_822C72E0(void *movie, const char *label);
extern void fn_822C8C08(View_82408A28 *view, const char *label);
extern void fn_82358FD8(void *locale, unsigned short *dst, int capacity, const char *key);
extern void fn_8240C558(State_82408A28 *state);
extern void fn_8240C6D8(State_82408A28 *state);
extern void fn_82508078(void *audio, const char *cue, int flags);
extern const char *lbl_821939A4[13];
extern const char *lbl_821BA6C0[0x98 / 4];

static __forceinline void ShowPoints(Screen_82408A28 *self, String_82408A28 *first, String_82408A28 *second)
{
    View_82408A28 *view;
    HudProvider_82408A28 *provider;

    fn_82230110(first, "dronepoints");
    provider = self->provider;
    view = provider->vtable->first(provider)->view;
    fn_822C8C08(view, first->capacity < 16 ? first->storage.inlineText : first->storage.text);
    fn_82230300(first, 1, 0);
    fn_82230110(second, "dronepoints");
    provider = self->provider;
    view = provider->vtable->second(provider)->view;
    fn_822C8C08(view, second->capacity < 16 ? second->storage.inlineText : second->storage.text);
    fn_82230300(second, 1, 0);
}

void fn_82408A28(Screen_82408A28 *self, unsigned int mode)
{
    State_82408A28 *state;
    Panel_82408A28 *panel;
    Hud_82408A28 *hud;
    HudProvider_82408A28 *provider;
    Drone_82408A28 *drone;
    String_82408A28 second2;
    String_82408A28 first2;
    String_82408A28 second3;
    String_82408A28 first3;
    unsigned short text2[0x400];
    unsigned short text3[0x400];
    unsigned short alternate3[0x400];
    unsigned short alternate2[0x400];
    int phase;
    int key;
    const char **keys;

    switch (mode) {
    case 3:
        self->world->update = 0;
        provider = self->provider;
        hud = provider->vtable->first(provider);
        keys = lbl_821939A4;
        phase = self->state->phase;
        self->delay = phase == 0 ? hud->view->delay : 5.0f;
        panel = self->state->team->panel;
        fn_8229A000(panel->items);
        panel->selection = -1;
        fn_8229F618(self->state->team->panel->control);
        switch (phase) {
        case 1:
            fn_822942C8(self->state->team->panel, 2);
            break;
        case 2:
            key = 1;
            if (self->state->isAlternate != 0) {
                fn_82508078(*self->audio, lbl_821BA6C0[0x84 / 4], 0);
                key = 4;
            }
            state = self->state;
            drone = state->drone;
            panel = state->team->panel;
            if (drone->variant != 0) {
                fn_82358FD8(panel->locale, text2, 0x400, keys[key]);
                fn_8229D418(panel->text, drone->label, text2);
            } else {
                fn_82358FD8(panel->locale, alternate2, 0x400, keys[key]);
                fn_82299BF0(panel->alternateText, drone->label, alternate2);
            }
            break;
        case 3:
            state = self->state;
            drone = state->drone;
            panel = state->team->panel;
            if (drone->variant != 0) {
                fn_82358FD8(panel->locale, text3, 0x400, keys[0]);
                fn_8229D418(panel->text, drone->label, text3);
            } else {
                fn_82358FD8(panel->locale, alternate3, 0x400, keys[0]);
                fn_82299BF0(panel->alternateText, drone->label, alternate3);
            }
            break;
        case 4:
            fn_822942C8(self->state->team->panel, 5);
            fn_82508078(*self->audio, lbl_821BA6C0[0x8c / 4], 0);
            break;
        case 5:
            fn_822942C8(self->state->team->panel, 3);
            break;
        case 6:
            fn_822942C8(self->state->team->panel, 6);
            break;
        }
        if (phase == 3 || phase == 2 || phase == 6) {
            const char *normal = "drone";
            const char *knockdown = "droneknockdown";
            const char *mixed = "dronemsmd";
            View_82408A28 *view;
            provider = self->provider;
            if (provider->vtable->first(provider)->knockedDown == 0) {
                provider = self->provider;
                hud = provider->vtable->first(provider);
                view = hud->view;
                fn_822C8C08(view, hud->variant != 0 ? mixed : normal);
            } else {
                provider = self->provider;
                hud = provider->vtable->first(provider);
                fn_822C72E0(hud->view->movie, knockdown);
            }
            provider = self->provider;
            if (provider->vtable->second(provider)->knockedDown == 0) {
                provider = self->provider;
                hud = provider->vtable->second(provider);
                view = hud->view;
                fn_822C8C08(view, hud->variant != 0 ? mixed : normal);
            } else {
                provider = self->provider;
                hud = provider->vtable->second(provider);
                fn_822C72E0(hud->view->movie, knockdown);
            }
        } else {
            ShowPoints(self, &first3, &second3);
        }
        fn_8240C6D8(self->state);
        break;
    case 2:
        provider = self->provider;
        self->delay = provider->vtable->first(provider)->view->delay;
        panel = self->state->team->panel;
        fn_8229A000(panel->items);
        panel->selection = -1;
        fn_8229F618(self->state->team->panel->control);
        ShowPoints(self, &first2, &second2);
        fn_822942C8(self->state->team->panel, 10);
        fn_8240C6D8(self->state);
        break;
    case 1: {
        typedef void *(*GetObject_82408A28)(void *);
        typedef void (*UpdateObject_82408A28)(void *);
        void *objectProvider;
        void *object;

        fn_822942C8(self->state->team->panel, 9);
        self->progress = self->initialProgress;
        self->initialized = 1;
        self->counter = 0;
        self->timeout = 40.0f;
        objectProvider = self->world->provider;
        object = (*(GetObject_82408A28 **)objectProvider)[3](objectProvider);
        (*(UpdateObject_82408A28 **)object)[2](object);
        provider = self->provider;
        fn_822BE9A0(provider->vtable->first(provider));
        provider = self->provider;
        fn_822BE9A0(provider->vtable->second(provider));
        fn_8240C558(self->state);
        fn_8229F5A8(self->state->team->panel->control);
        break;
    }
    case 0:
        state = self->state;
        if (state->round + 1 == state->rounds)
            fn_822942C8(state->team->panel, 11);
        else
            fn_82294320(state->team->panel);
        self->delay = 2.5f;
        break;
    }
    self->mode = mode;
}
