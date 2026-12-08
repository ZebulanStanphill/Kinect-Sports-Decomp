typedef struct Value_8249B9D0 {
    int object;          /* 0x00 */
    int type;            /* 0x04 */
    unsigned char value; /* 0x08 */
} Value_8249B9D0;

typedef struct Hud_8249B9D0 {
    int movie; /* 0x00 */
    char pad4[0x48];
    int visible; /* 0x4C */
    char pad50[0xc];
    int locked; /* 0x5C */
} Hud_8249B9D0;

typedef struct Widget_8249B9D0 Widget_8249B9D0;

typedef struct WidgetVt_8249B9D0 {
    char pad0[0x78];
    void (*Show)(Widget_8249B9D0 *self); /* 0x78 */
    void (*Hide)(Widget_8249B9D0 *self); /* 0x7C */
} WidgetVt_8249B9D0;

struct Widget_8249B9D0 {
    WidgetVt_8249B9D0 *vt;
};

typedef struct Source_8249B9D0 Source_8249B9D0;

typedef struct SourceVt_8249B9D0 {
    char pad0[8];
    char *(*GetPlayer)(Source_8249B9D0 *self); /* 0x08 */
} SourceVt_8249B9D0;

struct Source_8249B9D0 {
    SourceVt_8249B9D0 *vt;
};

typedef struct Screen_8249B9D0 {
    char pad0[0x18];
    Widget_8249B9D0 *widget; /* 0x18 */
    char pad1C[0x3d8];
    Source_8249B9D0 *source; /* 0x3F4 */
} Screen_8249B9D0;

typedef struct Frontend_8249B9D0 {
    char pad0[0x14];
    Screen_8249B9D0 *screen; /* 0x14 */
    int busy;                /* 0x18 */
} Frontend_8249B9D0;

typedef struct Game_8249B9D0 {
    char pad0[0xd54];
    Frontend_8249B9D0 *frontend; /* 0xD54 */
} Game_8249B9D0;

typedef struct Settings_8249B9D0 {
    char pad0[0x24];
    void *trouble; /* 0x24 */
} Settings_8249B9D0;

typedef struct Tracker_8249B9D0 {
    char pad0[8];
    int mode;     /* 0x008 */
    int previous; /* 0x00C */
    int resume;   /* 0x010 */
    char pad14[0x3c];
    int time; /* 0x050 */
    char pad54[4];
    int startTime; /* 0x058 */
    char pad5C[0x14];
    Game_8249B9D0 *game; /* 0x070 */
    int paused;          /* 0x074 */
    char pad78[0xc];
    int f84; /* 0x084 */
    int f88; /* 0x088 */
    char pad8C[0x24];
    Hud_8249B9D0 *hud; /* 0x0B0 */
    char padB4[0x5c];
    Settings_8249B9D0 *settings; /* 0x110 */
} Tracker_8249B9D0;

extern void fn_82298280(Hud_8249B9D0 *hud);
extern void fn_82273CD8(Value_8249B9D0 *value, int type);
extern void fn_82273C88(Value_8249B9D0 *value);
extern void fn_82672C20(int movie, const char *path, Value_8249B9D0 *args, int count);
extern void *fn_8266EC60(void);
extern void fn_8266DAA0(void *self, int paused);
extern void fn_8266DA38(void *self, int paused);
extern void fn_828AAF70(void *self, unsigned char enable);
extern void fn_8249BC10(Tracker_8249B9D0 *self);

void fn_8249B9D0(Tracker_8249B9D0 *self, int mode)
{
    int previous;
    Frontend_8249B9D0 *frontend;
    Screen_8249B9D0 *screen;
    Hud_8249B9D0 *hud;
    Hud_8249B9D0 *target;
    Source_8249B9D0 *source;
    Value_8249B9D0 hide;
    Value_8249B9D0 show;

    if (self->mode == mode) {
        return;
    }
    switch (self->mode) {
    case 2:
        hud = self->hud;
        if (hud != 0) {
            hud->visible = 0;
            fn_82298280(hud);
            hide.object = 0;
            hide.type = 0;
            target = self->hud;
            fn_82273CD8(&hide, 2);
            hide.value = 0;
            fn_82672C20(target->movie, "_root.SetShowTroubleShooterText", &hide, 1);
            fn_82273C88(&hide);
        }
        if (self->paused != 0) {
            fn_8266DAA0(fn_8266EC60(), 0);
            fn_8266DA38(fn_8266EC60(), 0);
            self->paused = 0;
        }
        break;
    case 1:
        self->f84 = 0;
        break;
    }
    previous = self->mode;
    self->mode = mode;
    self->previous = previous;
    switch (mode) {
    case 3:
        if (self->game != 0) {
            frontend = self->game->frontend;
            screen = frontend->screen;
            if (screen != 0 && frontend->busy == 0) {
                if (screen->widget != 0) {
                    screen->widget->vt->Show(screen->widget);
                }
                source = screen->source;
                if (source != 0) {
                    fn_828AAF70(source->vt->GetPlayer(source) + 0x150, 1);
                }
            }
        }
        break;
    case 2:
        if (self->f88 == 0) {
            target = self->hud;
            if (target->locked == 0) {
                show.object = 0;
                show.type = 0;
                fn_82273CD8(&show, 2);
                show.value = 1;
                fn_82672C20(target->movie, "_root.SetShowTroubleShooterText", &show, 1);
                fn_82273C88(&show);
            }
        }
        if (self->settings->trouble != 0) {
            fn_8266DAA0(fn_8266EC60(), 1);
            fn_8266DA38(fn_8266EC60(), 1);
            self->paused = 1;
        }
        break;
    case 1:
        if (self->game != 0) {
            frontend = self->game->frontend;
            screen = frontend->screen;
            if (screen != 0 && frontend->busy == 0 && screen->widget != 0) {
                screen->widget->vt->Hide(screen->widget);
            }
        }
        self->startTime = self->time;
        self->resume = self->previous;
        fn_8249BC10(self);
        break;
    }
}
