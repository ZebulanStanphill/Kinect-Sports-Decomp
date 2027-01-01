#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x40];
    unsigned mode;
} Action;

typedef struct {
    char pad[0x54];
    int state;
    char pad58[0x48];
    Action *action;
    char padA4[0x934];
    int ready;
} Game;

typedef struct {
    char pad[0x20];
    __vector4 pos;
    char pad30[0x70];
    int active;
} Target;

typedef struct {
    Target *ptr;
    void *control;
} Ref;

typedef struct {
    char pad[0x240];
    Game *game;
    char pad244[8];
    Ref target;
    char pad254[0x30];
    int mode;
    float elapsed;
    char pad28c[12];
    char *base, *side, *special, *settings;
    char pad2a8[0x1c];
    void *manager;
    float offset;
    char pad2cc[12];
    void *effect;
    char pad2dc[12];
    int handle;
} Camera;

extern char lbl_831CB348[], lbl_831D1CA8[];
extern float lbl_831D2610[];
extern void fn_8237E710(Camera *, int, int);
extern Ref *fn_824D2AE8(Ref *, Ref *);
extern float fn_82809CB0(float);
extern void fn_822315A0(void *);
extern void fn_8237E468(Camera *);
extern void fn_8237E330(Camera *);
extern void fn_8237E180(Camera *);
extern void fn_8237CE20(Camera *, float);
extern void fn_8237FA88(Camera *, char *, float);
extern int fn_82570840(void *, void **, int, void *);
extern int fn_825709D8(void *, int, __vector4 *, float, float);

void fn_8237CB48(Camera *self, float dt, int reset)
{
    Game *game;
    self->elapsed += dt;
    game = self->game;
    switch (game->state) {
    case 0:
        if (reset)
            fn_8237E710(self, 2, 1);
        break;
    case 5:
        if (game->ready && self->mode != 5)
            fn_8237E710(self, 5, 1);
        break;
    case 6:
        if (self->mode != 3)
            fn_8237E710(self, 3, 1);
        break;
    case 12:
    case 15:
        if (self->mode != 4 && ((int)game->action == 0 || game->action->mode != 1))
            fn_8237E710(self, 4, 1);
        break;
    case 18:
        fn_8237E710(self, 1, 0);
        break;
    default:
        if (self->mode != 2)
            fn_8237E710(self, 2, self->mode != 1);
        break;
    }
    {
        Ref target;
        fn_824D2AE8(&target, &self->target);
        if (target.ptr && target.ptr->active) {
            __vector4 p = target.ptr->pos;
            if (fn_82809CB0(p.z) < lbl_831D2610[27]) {
                self->offset = p.x;
                if (self->offset > 0.0f)
                    self->offset = lbl_831D2610[50] + self->offset;
                else
                    self->offset -= lbl_831D2610[50];
            }
        }
        if (target.control)
            fn_822315A0(target.control);
    }
    self->settings = lbl_831CB348 + 0x2c;
    switch (self->mode) {
    case 0:
    case 1:
        self->base = lbl_831D1CA8;
        fn_8237FA88(self, self->base + 0x24, dt);
        break;
    case 2:
        fn_8237CE20(self, dt);
        fn_8237FA88(self, self->base + 0x24, dt);
        break;
    case 3:
        fn_8237E180(self);
        fn_8237FA88(self, self->side + 0x1c, dt);
        break;
    case 4:
        fn_8237E330(self);
        fn_8237FA88(self, self->side + 0x1c, dt);
        break;
    case 5:
        fn_8237E468(self);
        fn_8237FA88(self, self->special + 0x3c, dt);
        break;
    }
    if (self->handle == -1) {
        if (self->effect && self->manager)
            self->handle = fn_82570840(self->manager, &self->effect, 1, (char *)self + 0x20);
    } else {
        float amount = 1.0f;
        __vector4 color;
        if (self->mode == 2)
            amount = 0.0f;
        color = __vspltw(__lvlx(&amount, 0), 0);
        fn_825709D8(self->manager, self->handle, &color, amount, 1.0f);
    }
}
