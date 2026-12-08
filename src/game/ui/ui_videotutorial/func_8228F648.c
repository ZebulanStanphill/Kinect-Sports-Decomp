typedef struct VideoTutorial_8228F648 VideoTutorial_8228F648;

typedef struct Bound_8228F648 {
    void (*fn)(VideoTutorial_8228F648 *self);
    VideoTutorial_8228F648 *self;
} Bound_8228F648;

typedef struct Callable_8228F648 {
    const void *vtbl;
    Bound_8228F648 bound;
    int pad;
} Callable_8228F648;

typedef struct Function_8228F648 {
    Callable_8228F648 storage;
    Callable_8228F648 *impl;
} Function_8228F648;

typedef struct {
    int f0;
    void (*assertFn)(int, int, int, const char *func, const char *file, int line);
} Glob_83276774;

struct VideoTutorial_8228F648 {
    char pad0[0x58];
    int active;
    int wipe;
    int opened;
    char pad64[0x88 - 0x64];
    int wipeDone;
};

extern Glob_83276774 lbl_83276774;
extern const char lbl_821A9CC8[];
extern const float lbl_8218E8E8;
extern void fn_825521F0(float from, float to, Function_8228F648 *done);
extern void fn_8228F7F0(VideoTutorial_8228F648 *self);

void fn_8228F648(VideoTutorial_8228F648 *self, int effect)
{
    if (self->active != 0 && self->opened == 0) {
        if (self->wipe != 0) {
            if (effect == 0) {
                Function_8228F648 done;
                Bound_8228F648 bound;
                bound.fn = fn_8228F7F0;
                bound.self = self;
                self->wipeDone = 0;
                done.storage.vtbl = lbl_821A9CC8;
                done.storage.bound = bound;
                done.impl = &done.storage;
                fn_825521F0(1.0f, lbl_8218E8E8, &done);
            }
        } else {
            if (lbl_83276774.assertFn != 0) {
                lbl_83276774.assertFn(0, 0, 1, "ui::VideoTutorial::OpenWipeEffect",
                    "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\ui\\ui_videotutorial.cpp", 0x2b5);
            }
        }
        self->opened = 1;
    }
}
