typedef struct Value_8247BC60 {
    int first; /* 0x0 */
    int type;  /* 0x4 */

    union {
        double number;
        const char *text;
    } value; /* 0x8 */
} Value_8247BC60;

typedef struct Reference_8247BC60 {
    void *object;     /* 0x0 */
    void *references; /* 0x4 */
} Reference_8247BC60;

typedef struct Light_8247BC60 {
    char pad0[0xb0];
    unsigned char bright; /* 0xB0 */
} Light_8247BC60;

typedef struct Model_8247BC60 {
    char pad0[0x44];
    int venue; /* 0x44 */
    char pad48[4];
    void *indoorBackground; /* 0x4C */
    char pad50[4];
    void *outdoorBackground; /* 0x54 */
    char pad58[0xc];
    void *customBackground; /* 0x64 */
    char pad68[4];
    int useCustomBackground; /* 0x6C */
    char pad70[0x14];
    Light_8247BC60 *light; /* 0x84 */
} Model_8247BC60;

typedef struct Screen_8247BC60 {
    char pad0[0x10];
    Model_8247BC60 *model; /* 0x10 */
    char pad14[0x10];
    void *title;    /* 0x24 */
    void *subtitle; /* 0x28 */
} Screen_8247BC60;

typedef struct Profile_8247BC60 {
    char pad0[0x100];
    int level; /* 0x100 */
} Profile_8247BC60;

typedef struct Menu_8247BC60 {
    char pad0[0x14];
    Screen_8247BC60 *screen; /* 0x14 */
    char pad18[0x18];
    int mode;   /* 0x30 */
    void *game; /* 0x34 */
    int shown;  /* 0x38 */
    int active; /* 0x3C */
    char pad40[8];
    int showBack; /* 0x48 */
    char pad4c[4];
    int backgroundPending; /* 0x50 */
    char pad54[0x1c];
    void *localizer;           /* 0x70 */
    void *panel;               /* 0x74 */
    Profile_8247BC60 *profile; /* 0x78 */
    float time;                /* 0x7C */
} Menu_8247BC60;

extern void fn_822815C8(Screen_8247BC60 *screen);
extern int fn_82281530(Screen_8247BC60 *screen);
extern int fn_82528BF8(void *mgr, const char *key, unsigned short *buf, int n, int a, int b);
extern void fn_82284A40(void *panel, unsigned short *title, unsigned short *text);
extern Reference_8247BC60 *fn_82279C58(Reference_8247BC60 *, void *);
extern int fn_82486958(void *game);
extern void fn_82273CD8(Value_8247BC60 *, int);
extern void fn_82273C88(Value_8247BC60 *);
extern void fn_82672C20(void *, const char *, Value_8247BC60 *, int);
extern void fn_822315A0(void *);
extern void fn_82280850(Model_8247BC60 *model);
extern void fn_822A5480(void *obj, const unsigned short *text);
extern void fn_822848B8(void *panel);
extern void fn_82284B08(void *panel, float dt);

void fn_8247BC60(Menu_8247BC60 *self, float dt, int lighting)
{
    Screen_8247BC60 *screen;
    Model_8247BC60 *model;
    Light_8247BC60 *light;
    void *background;

    self->time += dt;
    if (self->screen != 0) {
        fn_822815C8(self->screen);
        if (self->panel != 0) {
            unsigned short text[0x20] = L"";
            int showBack = 0;

            if (fn_82281530(self->screen) == 0) {
                const char *key = "back";

                switch (self->mode) {
                case 0:
                    key = "backtocrowd";
                    break;
                case 1:
                    key = "backtogamemode";
                    break;
                }
                fn_82528BF8(self->localizer, key, text, 0x20, 0, 1);
                showBack = 1;
            }
            if (showBack != self->showBack) {
                fn_82284A40(self->panel, text, 0);
                self->showBack = showBack;
            }
        }
        if (self->mode == 2 && self->backgroundPending != 0) {
            model = self->screen->model;
            if (model->useCustomBackground != 0) {
                background = model->customBackground;
            } else {
                background = *((model->venue == 1 || model->venue == 0) ? &model->indoorBackground
                                                                        : &model->outdoorBackground);
            }
            if (background != 0) {
                Reference_8247BC60 movie;

                void *object;

                fn_82279C58(&movie, background);
                object = movie.object;
                if (object != 0) {
                    Value_8247BC60 value;
                    int index = fn_82486958(self->game);

                    value.first = 0;
                    value.type = 0;
                    fn_82273CD8(&value, 3);
                    value.value.number = index + 1;
                    fn_82672C20(object, "SetBackground", &value, 1);
                    self->backgroundPending = 0;
                    fn_82273C88(&value);
                }
                if (movie.references != 0) {
                    fn_822315A0(movie.references);
                }
            }
        }
    }
    if (self->profile != 0 && lighting != 0 && (light = self->screen->model->light) != 0) {
        if (self->profile->level > 0x32) {
            light->bright = 1;
        } else {
            light->bright = 0;
        }
    }
    if (self->active != 0 && fn_82281530(self->screen) == 0) {
        if (self->shown != 0) {
            screen = self->screen;
            fn_82280850(screen->model);
            if (screen->title != 0) {
                fn_822A5480(screen->title, L"");
            }
            if (screen->subtitle != 0) {
                fn_822A5480(screen->subtitle, L"");
            }
            if (self->panel != 0) {
                fn_822848B8(self->panel);
                self->panel = 0;
            }
        }
        self->shown = 0;
    }
    if (self->panel != 0) {
        fn_82284B08(self->panel, dt);
    }
}
