typedef struct Handle_8240C558 {
    void *p;
} Handle_8240C558;

typedef struct Sound_8240C558 {
    Handle_8240C558 handle;
    char pad4[0xc - 0x4];
    void **ctx;
} Sound_8240C558;

typedef struct Fade_8240C558 {
    char pad0[0x4];
    unsigned int active;
    char pad8[0x1cc - 0x8];
    int mode;
    float from;
    int enabled;
    float to;
    float range;
    float speed;
} Fade_8240C558;

typedef struct Camera_8240C558 {
    char pad0[0x4];
    char state[0x28 - 0x4];
    int target;
    char pad2C[0x54 - 0x2c];
    int mode;
    float from;
    float to;
    char pad60[0x68 - 0x60];
    float near;
    float far;
    char pad70[0x7c - 0x70];
    Fade_8240C558 *fade;
} Camera_8240C558;

typedef struct Hud_8240C558 {
    char pad0[0x1c];
    char layer[4];
} Hud_8240C558;

typedef struct Screen_8240C558 {
    char pad0[0x510];
    int dirty;
} Screen_8240C558;

typedef struct Scene_8240C558 {
    char pad0[0xf4];
    Screen_8240C558 *screen;
} Scene_8240C558;

typedef struct Text_8240C558 {
    char pad0[0xc];
    void *label;
} Text_8240C558;

typedef struct Game_8240C558 {
    char pad0[0xd4];
    Text_8240C558 *text;
} Game_8240C558;

typedef struct Round_8240C558 {
    char pad0[0x4];
    Game_8240C558 *game;
    char pad8[0x24 - 0x8];
    void **music;
    Hud_8240C558 *hud;
    Camera_8240C558 *camera;
    Sound_8240C558 *sound;
    Scene_8240C558 *scene;
    char pad38[0x50 - 0x38];
    int unk50;
    char pad54[0x68 - 0x54];
    int unk68;
    char pad6C[0xe0 - 0x6c];
    int round;
    char padE4[0xf8 - 0xe4];
    int started;
} Round_8240C558;

extern int lbl_821B80A0[];
extern const char *lbl_821BA6C0[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern void fn_82508078(void *music, const char *name, int flags);
extern void *fn_82535298(Handle_8240C558 *h, void *ctx, void *a, void *b);
extern void fn_82536288(Handle_8240C558 *h);
extern void fn_824556F0(Camera_8240C558 *camera, void *state);
extern void fn_8254EDB0(Fade_8240C558 *fade, int target, float near, float far);
extern void fn_82456AC8(Hud_8240C558 *hud, void *layer);
extern void fn_82358FD8(Game_8240C558 *game, unsigned short *buf, int size, const char *id);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *format, ...);
extern void fn_8229F688(void *label, const unsigned short *text, int flags);

static __forceinline void SetFade_8240C558(Fade_8240C558 *fade, int mode, float from, float to,
                                          float range)
{
    if (fade->active != 0) {
        fade->speed = 1.0f;
        fade->mode = mode;
        fade->range = range;
        fade->enabled = 1;
        fade->from = from;
        fade->to = to;
    }
}

void fn_8240C558(Round_8240C558 *self)
{
    Handle_8240C558 tmp;
    unsigned short format[0x40];
    unsigned short text[0x40];
    Camera_8240C558 *camera;
    int index;

    self->round++;
    self->unk50 = 0;
    self->started = 1;
    self->unk68 = 0;
    index = self->round - 1;
    if (index < 0)
        index = 0;
    if (index >= 2)
        index = 2;
    fn_82508078(*self->music, lbl_821BA6C0[lbl_821B80A0[index]], 0);
    tmp = self->sound->handle;
    tmp.p = fn_82535298(&tmp, *self->sound->ctx, lbl_83296BC0, lbl_83296BD0);
    fn_82536288(&tmp);
    camera = self->camera;
    fn_824556F0(camera, camera->state);
    fn_8254EDB0(camera->fade, camera->target, camera->near, camera->far);
    SetFade_8240C558(camera->fade, camera->mode, camera->from, camera->to, camera->far);
    fn_82456AC8(self->hud, self->hud->layer);
    self->scene->screen->dirty = 1;
    fn_82358FD8(self->game, format, 0x40, "round");
    fn_82528EE0(text, 0x40, format, self->round);
    fn_8229F688(self->game->text->label, text, 0);
}
