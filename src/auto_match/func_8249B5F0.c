#include "xdk/vectorintrinsics.h"

__vector4 __VMXGetReg(int);
extern double fabs(double);

typedef struct {
    float pad, low, pad8, high;
} Limits;

typedef struct {
    char pad[0x10];
    __vector4 position;
    int slot;
} Target;

typedef struct {
    char pad[0x41c];
    const void *vt;
} Dialog;

typedef struct {
    char pad[8];
    int mode;
    char padc[8];
    Target *targets[2];
    char pad1c[0x34];
    int pending;
    char pad54[0x34];
    int started, timer;
    char pad90[0x24];
    Dialog *dialog;
    char padb8[0x2c];
    void *strings;
    int pade8;
    Limits *limits;
    __vector4 offset, position;
} State;
typedef struct Controller Controller;

typedef struct {
    void *pad;
    int (*active)(Controller *);
} Methods;

struct Controller {
    Methods *vt;
};

extern const char lbl_821A8C90[];
extern void fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern void *fn_8265C9E0(unsigned);
extern void fn_8249C920(int, State *);
extern void fn_8229DCA8(Dialog *, unsigned short *, unsigned short *, unsigned short *, unsigned short *,
                        void (*)(int, State *), State *, int, int);
extern float fn_82F4E1F8(void);
extern void fn_82265140(int, __vector4, float);
extern void *fn_82F4EBC0(unsigned char);
extern unsigned char fn_82F4EFF8(void *);
extern Controller *fn_82F4EBE8(int);
extern __vector4 *fn_82F52188(__vector4 *, Controller *, int);
extern void fn_8229E090(Dialog *, int, int);
extern void fn_8249B9D0(State *, int);

void fn_8249B5F0(State *self, int start, int confirm, int reset, __vector4 position)
{
    if (start && !self->started) {
        int count, i;
        if (confirm) {
            Limits *bounds = self->limits;
            float extent = (float)fabs((bounds->low - bounds->high) * 0.5f + bounds->high);
            __vector4 limit = __vmulfp(__VMXGetReg(68), __vspltw(__lvlx(&extent, 0), 0));
            if (position.vector4_f32[2] > limit.vector4_f32[2]) {
                if (!self->dialog) {
                    unsigned short title[256], body[1024], yes[32], no[32];
                    Dialog *dialog;
                    self->position = position;
                    fn_82528BF8(self->strings, "skipconfirmationtitle", title, 256, 0, 0);
                    fn_82528BF8(self->strings, "skipconfirmationbody", body, 1024, 0, 0);
                    fn_82528BF8(self->strings, "skipconfirmationyes", yes, 32, 0, 0);
                    fn_82528BF8(self->strings, "skipconfirmationno", no, 32, 0, 0);
                    dialog = fn_8265C9E0(0x434);
                    if (dialog) {
                        dialog->vt = lbl_821A8C90;
                        fn_8229DCA8(dialog, title, body, yes, no, fn_8249C920, self, 1, 0);
                    } else
                        dialog = 0;
                    self->dialog = dialog;
                }
                return;
            }
            fn_82265140(0, position, fn_82F4E1F8());
        }
        self->offset = position;
        count = 0;
        for (i = 0; i < 2; i++) {
            void *input = fn_82F4EBC0((unsigned char)i);
            if (input && fn_82F4EFF8(input))
                count++;
        }
        if (count > 0) {
            for (i = 0; i < 2; i++) {
                Target *target = self->targets[i];
                Controller *controller = target->slot >= 0 ? fn_82F4EBE8(target->slot) : 0;
                if (controller && controller->vt->active(controller)) {
                    __vector4 out;
                    target->position = *fn_82F52188(&out, controller, 1);
                }
            }
        }
    }
    self->timer = 0;
    self->started = 1;
    if (!start && self->dialog) {
        fn_8229E090(self->dialog, 0, 0);
        self->dialog = 0;
    }
    if (reset && self->mode == 2) {
        if (self->dialog) {
            fn_8229E090(self->dialog, 0, 1);
            self->dialog = 0;
        }
        self->pending = 0;
        fn_8249B9D0(self, 3);
    }
}
