typedef struct Range_8240BAF0 {
    int start;
    int end;
    float weight;
    int flags;
    int mode;
} Range_8240BAF0;

typedef struct Side_8240BAF0 {
    char pad0[0x24];
    int active;
} Side_8240BAF0;

typedef struct Picker_8240BAF0 Picker_8240BAF0;
typedef struct PickerVtbl_8240BAF0 {
    void *pad0;
    Side_8240BAF0 *(*left)(Picker_8240BAF0 *self);
    Side_8240BAF0 *(*right)(Picker_8240BAF0 *self);
} PickerVtbl_8240BAF0;

struct Picker_8240BAF0 {
    PickerVtbl_8240BAF0 *vtbl;
    int pad4;
    Range_8240BAF0 first;
    int pad1c;
    Range_8240BAF0 second;
};

typedef struct Target_8240BAF0 {
    char pad0[4];
    void *ready;
    char pad8[0x1c4];
    int mode;
    float x;
    int enabled;
    float y;
    float z;
    float scale;
} Target_8240BAF0;

typedef struct Track_8240BAF0 {
    char pad0[0x24];
    int id;
    char pad28[0x2c];
    int mode;
    float x;
    float y;
    char pad60[8];
    float start;
    float z;
    char pad70[0xc];
    Target_8240BAF0 *target;
} Track_8240BAF0;

typedef struct Flags_8240BAF0 {
    char pad0[0x58];
    int started;
    int running;
} Flags_8240BAF0;

typedef struct Game_8240BAF0 {
    char pad0[0xd0];
    int scene;
    int camera;
} Game_8240BAF0;

typedef struct Clock_8240BAF0 {
    char pad0[0x14];
    int now;
    int camera;
} Clock_8240BAF0;

typedef struct Self_8240BAF0 {
    char pad0[4];
    Game_8240BAF0 *game;
    char pad8[0x24];
    Track_8240BAF0 *track;
    char pad30[0x14];
    Picker_8240BAF0 picker;
    char pad78[0x68];
    int pending;
    char padE4[8];
    int match;
    char padF0[0x18];
    Flags_8240BAF0 *flags;
} Self_8240BAF0;

extern int lbl_83276584;

extern void fn_82359698(Game_8240BAF0 *game, int state);
extern int fn_822B67F8(Side_8240BAF0 *side);
extern int fn_822B98A8(int player);
extern void fn_8229AD30(int camera, int index, int player);
extern void fn_8254EDB0(Target_8240BAF0 *target, int id, float start, float z);
extern Clock_8240BAF0 *fn_8225F160(void);
extern void fn_82264520(int match, int now, int left, int right);
extern void fn_8229ACA0(int camera, int scene);

static Range_8240BAF0 MakeRange_8240BAF0(void)
{
    Range_8240BAF0 range;

    range.start = 0;
    range.end = 0;
    range.weight = 0.0f;
    range.flags = 0;
    range.mode = 4;
    return range;
}

static void SetTarget_8240BAF0(Target_8240BAF0 *target, int mode, float x, float y, float scale)
{
    if (target->ready != 0) {
        target->mode = mode;
        target->x = x;
        target->enabled = 1;
        target->y = y;
        target->scale = scale;
        target->z = 1.0f;
    }
}

void fn_8240BAF0(Self_8240BAF0 *self)
{
    Picker_8240BAF0 *picker;
    Track_8240BAF0 *track;
    Flags_8240BAF0 *flags;
    Side_8240BAF0 *right;
    Side_8240BAF0 *left;
    int now;
    int camera;

    fn_82359698(self->game, 4);
    picker = &self->picker;
    self->pending = 0;
    picker->first = MakeRange_8240BAF0();
    picker->second = MakeRange_8240BAF0();
    camera = self->game->camera;
    fn_8229AD30(camera, 0, fn_822B98A8(fn_822B67F8(picker->vtbl->left(picker))));
    camera = self->game->camera;
    fn_8229AD30(camera, 1, fn_822B98A8(fn_822B67F8(picker->vtbl->right(picker))));

    track = self->track;
    fn_8254EDB0(track->target, track->id, track->start, track->z);
    SetTarget_8240BAF0(track->target, track->mode, track->x, track->y, track->z);

    now = fn_8225F160()->now;
    flags = self->flags;
    right = picker->vtbl->right(picker);
    left = picker->vtbl->left(picker);
    flags->started = 1;
    lbl_83276584++;
    fn_82264520(self->match, now, left->active != 0, right->active != 0);
    flags->running = 1;
    fn_8229ACA0(self->game->camera, self->game->scene);
}
