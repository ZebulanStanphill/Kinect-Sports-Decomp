typedef struct Camera_82350688 Camera_82350688;

typedef struct CameraVtbl_82350688 {
    void *slots[14];
    void (*update)(Camera_82350688 *self, float scale, int frozen); /* 0x38 */
    void (*follow)(Camera_82350688 *self, float scale);             /* 0x3c */
    void (*blend)(Camera_82350688 *self, float scale);              /* 0x40 */
} CameraVtbl_82350688;

struct Camera_82350688 {
    CameraVtbl_82350688 *vt;
};

typedef struct Settings_82350688 {
    char pad00[4];
    unsigned char enabled; /* 0x04 */
} Settings_82350688;

typedef struct Game_82350688 {
    char pad00[8];
    int mode; /* 0x08 */
} Game_82350688;

typedef struct Controller_82350688 {
    char pad00[8];
    int state;                /* 0x08 */
    char pad0c[8];
    char *context;            /* 0x14 */
    Camera_82350688 *camera;  /* 0x18 */
    char pad1c[0x3d4 - 0x1c];
    void *target;             /* 0x3d4 */
    char pad3d8[0x3ec - 0x3d8];
    int tracking;             /* 0x3ec */
} Controller_82350688;

extern int *fn_82512C30(void);
extern Game_82350688 *fn_8249ABC0(void);
extern Settings_82350688 *fn_82250A18(void);
extern int fn_8226FE40(void *target);
extern void fn_82354750(Controller_82350688 *self);
extern void fn_82354840(Controller_82350688 *self);
extern void fn_82356690(Controller_82350688 *self);
extern Settings_82350688 *lbl_832975B0;
extern float lbl_8327F880[8];

static const float zero = 0.0f;

void fn_82350688(Controller_82350688 *self)
{
    Game_82350688 *game;
    Settings_82350688 *settings;
    float scale;

    if (*fn_82512C30() != 0) {
        return;
    }
    game = fn_8249ABC0();
    if (game->mode == 2 || game->mode == 1) {
        settings = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
        if (settings->enabled == 0) {
            return;
        }
    }
    if (self->state == 10) {
        return;
    }
    scale = zero;
    if (!(*(float *)(self->context + 0x838) > zero)) {
        scale = *(float *)(self->context + 0x820) * lbl_8327F880[5];
    }
    switch (self->state) {
    case 2:
        fn_82354750(self);
        break;
    case 9:
        if (self->camera != 0) {
            self->camera->vt->follow(self->camera, scale);
        }
        break;
    case 15:
        if (self->tracking != 0 && self->target != 0 && fn_8226FE40(self->target) != 0) {
            fn_82356690(self);
        }
        break;
    case 16:
        fn_82354840(self);
        break;
    }
    if (self->camera != 0) {
        self->camera->vt->blend(self->camera, scale);
        self->camera->vt->update(self->camera, scale, self->state == 9);
    }
}
