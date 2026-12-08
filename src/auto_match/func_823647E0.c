typedef struct Device_823647E0 Device_823647E0;

typedef struct DeviceVtbl_823647E0 {
    void *pad0[3];
    void *(*getContext)(Device_823647E0 *self); /* 0xc */
    void *pad10[5];
    void (*reset)(Device_823647E0 *self);        /* 0x24 */
} DeviceVtbl_823647E0;

struct Device_823647E0 {
    DeviceVtbl_823647E0 *vtbl;
};

typedef struct Effect_823647E0 {
    char pad0[0x4];
    void *active;      /* 0x4 */
    char pad8[0x1cc - 0x8];
    int mode;          /* 0x1cc */
    float x;           /* 0x1d0 */
    int enabled;       /* 0x1d4 */
    float y;           /* 0x1d8 */
    float z;           /* 0x1dc */
    float weight;      /* 0x1e0 */
} Effect_823647E0;

typedef struct View_823647E0 {
    char pad0[0xc];
    char nearTarget[0x4];  /* 0xc */
    char farTarget[0x24];  /* 0x10 */
    int farMode;           /* 0x34 */
    char pad38[0x4c - 0x38];
    int nearMode;          /* 0x4c */
    char pad50[0x54 - 0x50];
    int mode;              /* 0x54 */
    float x;               /* 0x58 */
    float y;               /* 0x5c */
    float start;           /* 0x60 */
    float end;             /* 0x64 */
    char pad68[0x6c - 0x68];
    float z;               /* 0x6c */
    char pad70[0x7c - 0x70];
    Effect_823647E0 *effect; /* 0x7c */
} View_823647E0;

typedef struct Scene_823647E0 {
    char pad0[0xac];
    int state;             /* 0xac */
    char padB0[0xb4 - 0xb0];
    int sound;             /* 0xb4 */
    char padB8[0x3ec - 0xb8];
    Device_823647E0 *device; /* 0x3ec */
    char pad3F0[0x3f4 - 0x3f0];
    void *text;            /* 0x3f4 */
    char pad3F8[0x45c - 0x3f8];
    View_823647E0 view;    /* 0x45c */
    char pad4DC[0x7b0 - 0x4dc];
    char menu[0x4];        /* 0x7b0 */
} Scene_823647E0;

typedef struct Player_823647E0 {
    char pad0[0x24];
    int present;           /* 0x24 */
    char pad28[0x168 - 0x28];
    void *pad;             /* 0x168 */
    int close;             /* 0x16c */
} Player_823647E0;

typedef struct Audio_823647E0 {
    char pad0[0x110];
    void *mixer;           /* 0x110 */
} Audio_823647E0;

extern const char *lbl_821BA6C0[38];
extern void fn_82455D40(void *context, Player_823647E0 *player);
extern void fn_82508078(void *text, const char *name, int flags);
extern void fn_824569A8(void *menu);
extern Audio_823647E0 *fn_8249ABC0(void);
extern void fn_8249D980(void *mixer, int sound);
extern void fn_82359928(Scene_823647E0 *self, int state);
extern unsigned char fn_8288B760(void *pad);
extern void fn_824556F0(View_823647E0 *view, void *target);
extern void fn_8254EDB0(Effect_823647E0 *effect, int mode, float start, float end);

static __forceinline void SetEffect_823647E0(Effect_823647E0 *effect, int mode, float x, float y, float z)
{
    if (effect->active != 0) {
        effect->mode = mode;
        effect->z = z;
        effect->weight = 1.0f;
        effect->enabled = 1;
        effect->y = y;
        effect->x = x;
    }
}

void fn_823647E0(Scene_823647E0 *self, Player_823647E0 *player)
{
    int isClose;
    Audio_823647E0 *audio;
    View_823647E0 *view;
    Effect_823647E0 *effect;
    int mode;
    float x;
    float y;
    float z;

    self->device->vtbl->reset(self->device);
    fn_82455D40(self->device->vtbl->getContext(self->device), player);
    fn_82508078(self->text, lbl_821BA6C0[11], 0);
    fn_824569A8(self->menu);
    if (self->state != 1) {
        audio = fn_8249ABC0();
        if (self->sound != -1) {
            fn_8249D980(audio->mixer, self->sound);
            self->sound = -1;
        }
        self->state = 1;
    }
    fn_82359928(self, 1);
    if (player->present != 0) {
        if (player->pad != 0) {
            isClose = fn_8288B760(player->pad);
        } else {
            isClose = player->close;
        }
        if (isClose != 0) {
            view = &self->view;
            fn_824556F0(view, view->nearTarget);
            fn_8254EDB0(view->effect, view->nearMode, view->start, view->end);
            goto done;
        }
    }
    view = &self->view;
    fn_824556F0(view, view->farTarget);
    fn_8254EDB0(view->effect, view->farMode, view->start, view->end);
done:
    effect = view->effect;
    mode = view->mode;
    x = view->x;
    y = view->y;
    z = view->z;
    if (effect->active != 0) {
        effect->mode = mode;
        effect->z = z;
        effect->weight = 1.0f;
        effect->enabled = 1;
        effect->y = y;
        effect->x = x;
    }
}
