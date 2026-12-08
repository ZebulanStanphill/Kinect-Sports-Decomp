/* Corner kick update: when the run-up timer runs out, places the ball at the corner spot and
   starts the cross; when the kick timer runs out, plays the kick animation of the chosen kick;
   when the flight timer runs out, launches the ball. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Ref_8230E570 {
    void *object;            /* 0x00 */
    void *count;             /* 0x04 */
} Ref_8230E570;

typedef struct Corner_8230E570 {
    char pad0[8];
    float flightMin;         /* 0x08 */
    float flightMax;         /* 0x0c */
    float spotX;             /* 0x10 */
    float spotY;             /* 0x14 */
    char pad18[0x12c - 0x18];
} Corner_8230E570;

typedef struct Ball_8230E570 {
    char pad0[0xc00];
    __vector4 position;      /* 0xc00 */
} Ball_8230E570;

typedef struct World_8230E570 {
    char pad0[0x4b0];
    void *cross;             /* 0x4b0 */
    char pad4B4[0x508 - 0x4b4];
    Corner_8230E570 corners[1]; /* 0x508 */
    char pad634[0xe10 - 0x634];
    Ball_8230E570 *ball;     /* 0xe10 */
    char padE14[0xfa4 - 0xe14];
    int cornerActive;        /* 0xfa4 */
} World_8230E570;

typedef struct Model_8230E570 {
    char pad0[0x20];
    void *animator;          /* 0x20 */
} Model_8230E570;

typedef struct Player_8230E570 {
    char pad0[0x2c];
    int id;                  /* 0x2c */
    char pad30[0x114 - 0x30];
    Model_8230E570 *model;   /* 0x114 */
} Player_8230E570;

typedef struct Self_8230E570 {
    char pad0[0xc];
    Player_8230E570 *player; /* 0x00c */
    World_8230E570 *world;   /* 0x010 */
    char pad14[0x484 - 0x14];
    int active;              /* 0x484 */
    char pad488[0x4d4 - 0x488];
    unsigned int kick;       /* 0x4d4 */
    float flightTimer;       /* 0x4d8 */
    float kickTimer;         /* 0x4dc */
    float runUpTimer;        /* 0x4e0 */
    char pad4E4[0x4f0 - 0x4e4];
    __vector4 spot;          /* 0x4f0 */
} Self_8230E570;

extern void fn_8230F388(Self_8230E570 *self, float dt, int flag);
extern int fn_823CC7A0(void);
extern __vector4 *fn_82310F58(__vector4 *out, Self_8230E570 *self, float x, float y);
extern Ref_8230E570 *fn_82368750(Ref_8230E570 *out, World_8230E570 *world, int id);
extern void fn_823DB548(void *cross, Ref_8230E570 *target, float delay, float duration, float flight,
                        __vector4 spot, __vector4 up);
extern void fn_822315A0(void *count);
extern void fn_822C72E0(void *animator, const char *name);
extern void fn_8230E7F0(Self_8230E570 *self, float late);

void fn_8230E570(Self_8230E570 *self, float dt)
{
    World_8230E570 *world;
    Corner_8230E570 *corner;
    Ref_8230E570 *target;
    __vector4 up;
    __vector4 spot;
    __vector4 tmp;
    Ref_8230E570 ref;
    float flightMin;
    float flightMax;
    float delay;
    float duration;
    float time;

    fn_8230F388(self, dt, 0);
    if (self->active == 0) {
        return;
    }
    world = self->world;
    if (world->cornerActive == 0) {
        return;
    }
    if (self->runUpTimer > 0.0f) {
        time = self->runUpTimer - dt;
        self->runUpTimer = time;
        if (time <= 0.0f || self->flightTimer <= dt) {
            corner = &world->corners[fn_823CC7A0()];
            spot = *fn_82310F58(&tmp, self, corner->spotX, corner->spotY);
            up = __VMXGetReg(75);
            self->spot = spot;
            self->world->ball->position = spot;
            flightMin = corner->flightMin;
            flightMax = corner->flightMax;
            delay = self->runUpTimer;
            duration = flightMax - flightMin;
            spot = self->spot;
            target = fn_82368750(&ref, self->world, self->player->id);
            if (self->world->cross != 0) {
                fn_823DB548(self->world->cross, target, -delay >= 0.0f ? 0.0f : delay,
                            -duration >= 0.0f ? 0.0f : duration,
                            -(flightMin - flightMax) >= 0.0f ? flightMin : flightMax, spot, up);
            }
            if (target->count != 0) {
                fn_822315A0(target->count);
            }
        }
    }
    if (self->kickTimer > 0.0f) {
        if (self->kickTimer <= dt) {
            switch (self->kick) {
            case 0:
                fn_822C72E0(self->player->model->animator, "headerfromcorner");
                break;
            case 1:
                fn_822C72E0(self->player->model->animator, "leftkicklowfromcorner");
                break;
            case 2:
                fn_822C72E0(self->player->model->animator, "leftkickhighfromcorner");
                break;
            case 3:
                fn_822C72E0(self->player->model->animator, "rightkicklowfromcorner");
                break;
            case 4:
                fn_822C72E0(self->player->model->animator, "rightkickhighfromcorner");
                break;
            }
            self->flightTimer = dt - self->kickTimer + self->flightTimer;
        }
        self->kickTimer -= dt;
    }
    if (self->flightTimer > 0.0f) {
        if (self->flightTimer <= dt) {
            fn_8230E7F0(self, dt - self->flightTimer);
        }
        self->flightTimer -= dt;
    }
}
