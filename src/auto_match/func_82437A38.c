typedef struct Value_82437A38 {
    void *object;
    int type;
    unsigned char boolean;
    char pad9[7];
} Value_82437A38;

typedef struct View_82437A38 {
    void *movie;
} View_82437A38;

typedef struct Avatar_82437A38 {
    char pad0[0xc];
    View_82437A38 *view;
} Avatar_82437A38;

typedef struct Display_82437A38 {
    char pad0[0x40];
    unsigned int mode;
} Display_82437A38;

typedef struct Position_82437A38 {
    char pad0[0xc4];
    int split;
} Position_82437A38;

typedef struct Scene_82437A38 {
    char pad0[0xa0];
    int display;
    char pada4[0x2c];
    void *positions;
    Avatar_82437A38 *avatar;
    char padd8[0x9c];
    Position_82437A38 *position;
} Scene_82437A38;

typedef struct State_82437A38 {
    Scene_82437A38 *scene;
    char pad4[0xf4];
    int multiple;
    char padfc[0x24];
    char selection[0x28];
    int index;
    char pad14c[0x80];
    int initialized;
} State_82437A38;

typedef struct Screen_82437A38 {
    char pad0[0x40];
    State_82437A38 *state;
} Screen_82437A38;

typedef struct Entry_82437A38 {
    char pad0[0x2c];
    void *selection;
} Entry_82437A38;

extern void fn_8229ACA0(Avatar_82437A38 *, void *);
extern void fn_8229AD30(Avatar_82437A38 *, int, void *);
extern void fn_822922E8(Avatar_82437A38 *, int, int);
extern void fn_8229F758(View_82437A38 *, float, float, float, unsigned int);
extern void *fn_822B67F8(Entry_82437A38 *);
extern void *fn_822B98A8(void *);
extern Entry_82437A38 *fn_8242C1B8(Scene_82437A38 *);
extern Entry_82437A38 *fn_8242C298(Scene_82437A38 *);
extern int fn_8242C348(Scene_82437A38 *);
extern int fn_8242C410(Scene_82437A38 *);
extern int fn_8243E700(void *, void *, int);
extern void fn_82273CD8(Value_82437A38 *, int);
extern void fn_82273C88(Value_82437A38 *);
extern void fn_82672C20(void *, const char *, Value_82437A38 *, int);

void fn_82437A38(Screen_82437A38 *self)
{
    Scene_82437A38 *scene = self->state->scene;
    int display = scene->display;

    if (display != 0 && ((Display_82437A38 *)display)->mode == 1) {
        fn_8229ACA0(self->state->scene->avatar, self->state->scene->positions);
    } else {
        Entry_82437A38 *entry;
        Avatar_82437A38 *avatar;
        Value_82437A38 value;
        View_82437A38 *view;
        int show;

        fn_8229ACA0(scene->avatar, 0);
        if (self->state->multiple != 0) {
            entry = fn_8242C1B8(self->state->scene);
            avatar = self->state->scene->avatar;
            fn_8229AD30(avatar, 0, fn_822B98A8(fn_822B67F8(entry)));
            if (fn_8242C348(self->state->scene) != 0) {
                scene = self->state->scene;
                avatar = scene->avatar;
                fn_8229AD30(avatar, 1, fn_822B98A8(fn_822B67F8(fn_8242C298(scene))));
            }
        } else {
            entry = fn_8242C1B8(self->state->scene);
            avatar = self->state->scene->avatar;
            fn_8229AD30(avatar, 0, fn_822B98A8(fn_822B67F8(entry)));
        }

        show = (unsigned int)(self->state->index + 1) > 1;
        view = self->state->scene->avatar->view;
        value.object = 0;
        value.type = 0;
        fn_82273CD8(&value, 2);
        value.boolean = show != 0;
        fn_82672C20(view->movie, "_root.mainCtrl.setPositionShowState", &value, 1);
        fn_82273C88(&value);
    }

    {
        State_82437A38 *state = self->state;
        if (state->multiple != 0) {
            View_82437A38 *view = state->scene->avatar->view;
            unsigned int player = 0;
            if (state->scene->position->split != 0) {
                float zero = 0.0f;
                fn_8229F758(view, zero, zero, zero, 0);
                view = self->state->scene->avatar->view;
                fn_8229F758(view, zero, zero, zero, 1);
            } else {
                fn_8229F758(view, 0.0f, 0.0f, 0.0f, player);
            }
        }
    }
    if (self->state->multiple == 0) {
        Entry_82437A38 *entry = fn_8242C1B8(self->state->scene);
        State_82437A38 *state = self->state;
        int selection = fn_8243E700(state->selection, entry->selection, 0);
        if (selection == 0)
            selection = fn_8242C410(state->scene);
        fn_822922E8(state->scene->avatar, 0, selection);
    }
    self->state->initialized = 1;
}
