typedef struct VideoTutorial_8228F648 VideoTutorial_8228F648;

typedef struct Bound_8228F648 {
    void (*fn)(VideoTutorial_8228F648 *self);
    VideoTutorial_8228F648 *self;
} Bound_8228F648;

typedef struct Callable_8228F648 {
    const void *vtable;
    Bound_8228F648 bound;
    int pad;
} Callable_8228F648;

typedef struct Function_8228F648 {
    Callable_8228F648 storage;
    Callable_8228F648 *impl; /* 0x10 */
} Function_8228F648;

typedef void (*AssertFn_8228F648)(int, int, int, const char *function, const char *file, int line);

typedef struct Hooks_8228F648 {
    int pad0;
    AssertFn_8228F648 assertFn; /* 0x04 */
} Hooks_8228F648;

struct VideoTutorial_8228F648 {
    char pad0[0x58];
    int active; /* 0x58 */
    int wipe;   /* 0x5c */
    int opened; /* 0x60 */
    char pad64[0x88 - 0x64];
    int wipeDone; /* 0x88 */
};

extern Hooks_8228F648 lbl_83276774;
extern const char lbl_821A9CC8[];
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
                done.storage.vtable = lbl_821A9CC8;
                done.storage.bound = bound;
                done.impl = &done.storage;
                fn_825521F0(1.0f, 0.5f, &done);
            }
        } else {
            if (lbl_83276774.assertFn != 0) {
                lbl_83276774.assertFn(0, 0, 1, "ui::VideoTutorial::OpenWipeEffect",
                                      "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\ui\\"
                                      "ui_videotutorial.cpp",
                                      0x2b5);
            }
        }
        self->opened = 1;
    }
}
