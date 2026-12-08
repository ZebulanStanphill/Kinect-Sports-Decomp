typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Switch_822B6198 Switch_822B6198;

typedef struct SwitchVtbl_822B6198 {
    void *slots[15];
    unsigned char (*isOn)(Switch_822B6198 *self); /* 0x3C */
} SwitchVtbl_822B6198;

struct Switch_822B6198 {
    SwitchVtbl_822B6198 *vt;
};

typedef struct Owner_822B6198 {
    char pad000[0x7d4];
    Switch_822B6198 tracking; /* 0x7D4 */
} Owner_822B6198;

typedef struct Target_822B6198 Target_822B6198;

typedef struct TargetVtbl_822B6198 {
    void *slot0;
    Owner_822B6198 *(*getOwner)(Target_822B6198 *self); /* 0x04 */
} TargetVtbl_822B6198;

struct Target_822B6198 {
    TargetVtbl_822B6198 *vt;
};

typedef struct Camera_822B6198 {
    char pad00[0x14];
    Target_822B6198 *target; /* 0x14 */
    char pad18[0x8];
    void *focus;             /* 0x20 */
    char pad24[0xb0];
    int following;           /* 0xD4 */
} Camera_822B6198;

typedef struct Updater_822B6198 Updater_822B6198;

typedef struct UpdaterVtbl_822B6198 {
    void *slot0;
    void (*update)(Updater_822B6198 *self, float dt);     /* 0x04 */
    void (*lateUpdate)(Updater_822B6198 *self, float dt); /* 0x08 */
} UpdaterVtbl_822B6198;

struct Updater_822B6198 {
    UpdaterVtbl_822B6198 *vt;
};

typedef struct Body_822B6198 {
    __vector4 position;  /* 0x00 */
    __vector4 velocity;  /* 0x10 */
    __vector4 rotation;  /* 0x20 */
    __vector4 spin;      /* 0x30 */
    char pad40[0x4];
    float drag;          /* 0x44 */
    char pad48[0x4];
    float spinDrag;      /* 0x4C */
} Body_822B6198;

typedef struct State_822B6198 {
    __vector4 force;     /* 0x00 */
    __vector4 torque;    /* 0x10 */
    char pad20[0xc];
    int contacts;        /* 0x2C */
} State_822B6198;

typedef struct World_822B6198 World_822B6198;

typedef struct Controller_822B6198 Controller_822B6198;

typedef struct ControllerVtbl_822B6198 {
    void *slot0;
    void (*apply)(Controller_822B6198 *self, World_822B6198 *world, State_822B6198 *state, float dt); /* 0x04 */
} ControllerVtbl_822B6198;

struct Controller_822B6198 {
    ControllerVtbl_822B6198 *vt;
};

typedef struct ControllerRef_822B6198 {
    Controller_822B6198 *controller; /* 0x0 */
    void *counter;                   /* 0x4 */
} ControllerRef_822B6198;

typedef struct WorldVtbl_822B6198 {
    void *slots[3];
    void (*begin)(World_822B6198 *self, State_822B6198 *state, float dt); /* 0x0C */
    void (*end)(World_822B6198 *self, float dt);                          /* 0x10 */
} WorldVtbl_822B6198;

struct World_822B6198 {
    WorldVtbl_822B6198 *vt;
    char pad04[0x20];
    Body_822B6198 *body;                /* 0x24 */
    char pad28[0x8];
    ControllerRef_822B6198 *first;      /* 0x30 */
    ControllerRef_822B6198 *last;       /* 0x34 */
};

typedef struct Scene_822B6198 {
    char pad00[0x20];
    World_822B6198 *world;   /* 0x20 */
    char pad24[0x2c];
    State_822B6198 state;    /* 0x50 */
} Scene_822B6198;

typedef struct Player_822B6198 {
    char pad000[0x114];
    void *voice;             /* 0x114 */
} Player_822B6198;

typedef struct Music_822B6198 {
    int f00;                 /* 0x00 */
    Player_822B6198 *player; /* 0x04 */
    char pad08[0x4];
    void *track;             /* 0x0C */
    char pad10[0x4];
    float fade;              /* 0x14 */
} Music_822B6198;

typedef struct Crowd_822B6198 {
    char pad00[0x20];
    void *active;            /* 0x20 */
} Crowd_822B6198;

typedef struct Audio_822B6198 {
    char pad000[0x4];
    void *mixer;             /* 0x004 */
    char pad008[0x20];
    char listener[0x48];     /* 0x028 */
    char ambience[0xe0];     /* 0x070 */
    char effects[0x170];     /* 0x150 */
    Crowd_822B6198 crowd;    /* 0x2C0 */
    char pad2E4[0x44];
    Music_822B6198 music;    /* 0x328 */
} Audio_822B6198;

typedef struct Callback_822B6198 Callback_822B6198;

typedef struct CallbackVtbl_822B6198 {
    void *slot0;
    void (*call)(Callback_822B6198 *self, float dt); /* 0x04 */
} CallbackVtbl_822B6198;

struct Callback_822B6198 {
    CallbackVtbl_822B6198 *vt;
};

typedef struct Function_822B6198 {
    char storage[0x10];
    Callback_822B6198 *impl; /* 0x10 */
    int f14;                 /* 0x14 */
} Function_822B6198;

typedef struct Fade_822B6198 {
    char pad00[0xc];
    float time;              /* 0x0C */
    void *sound;             /* 0x10 */
    char pad14[0x20];
    int volume;              /* 0x34 */
} Fade_822B6198;

typedef struct Game_822B6198 {
    char pad000[0x18];
    Fade_822B6198 *fade;            /* 0x018 */
    char pad01C[0x8];
    Camera_822B6198 *camera;        /* 0x024 */
    char pad028[0xe8];
    Updater_822B6198 *updater;      /* 0x110 */
    Scene_822B6198 *scene;          /* 0x114 */
    Audio_822B6198 *audio;          /* 0x118 */
    char pad11C[0x24];
    Function_822B6198 onUpdate;     /* 0x140 */
} Game_822B6198;

extern unsigned char fn_8288B760(Target_822B6198 *target);
extern void fn_822C8D28(Scene_822B6198 *scene);
extern __vector4 fn_822C67A0(__vector4 value, __vector4 rate, float drag, float dt);
extern void fn_8234EDA8(void *listener, void *focus);
extern void fn_8234D950(void *ambience, float dt);
extern void fn_8234B968(void *effects);
extern void *fn_8234B238(void *crowd, float dt);
extern void fn_8234B338(void *crowd);
extern int fn_8255FA88(void *voice);
extern float fn_827F4968(void *track);
extern unsigned char fn_827F58E8(void *track);
extern void fn_8255F788(Player_822B6198 *player, float volume);
extern void fn_827F5730(void *track, float volume, float fade);
extern void fn_827EF828(void *mixer, float dt);
extern void fn_822B8030(Audio_822B6198 *audio);
extern void fn_82F63108(void);
extern void fn_822B7480(Game_822B6198 *self);
extern int fn_825529B0(void **sound);
extern void fn_82535F50(void *sound, int volume);

static __forceinline void *GetFocus(Camera_822B6198 *camera)
{
    int following;

    if (camera->target != 0 && !fn_8288B760(camera->target)) {
        Switch_822B6198 *tracking = &camera->target->vt->getOwner(camera->target)->tracking;

        following = tracking->vt->isOn(tracking);
    } else {
        following = camera->following;
    }
    if (following != 0) {
        return camera->focus;
    }
    return 0;
}

void fn_822B6198(Game_822B6198 *self, float dt)
{
    Camera_822B6198 *camera = self->camera;
    void *focus;
    Scene_822B6198 *scene;
    State_822B6198 *state;
    World_822B6198 *world;
    Body_822B6198 *body;
    ControllerRef_822B6198 *it;
    ControllerRef_822B6198 *last;
    Audio_822B6198 *audio;
    Music_822B6198 *music;
    Fade_822B6198 *fade;
    float zero;

    if (camera != 0) {
        focus = GetFocus(camera);
    } else {
        focus = 0;
    }
    self->updater->vt->update(self->updater, dt);
    scene = self->scene;
    fn_822C8D28(scene);
    state = &scene->state;
    world = scene->world;
    world->vt->begin(world, state, dt);
    body = world->body;
    body->rotation = fn_822C67A0(body->rotation, body->spin, body->spinDrag, dt);
    body->position = fn_822C67A0(body->position, body->velocity, body->drag, dt);
    body->spin = __VMXGetReg(77);
    body->velocity = __VMXGetReg(77);
    world->vt->end(world, dt);
    it = world->first;
    last = world->last;
    if (it != last) {
        ControllerRef_822B6198 *cursor = it;

        do {
            cursor->controller->vt->apply(cursor->controller, world, state, dt);
            cursor++;
        } while (cursor != last);
    }
    state->force = __VMXGetReg(77);
    state->contacts = 0;
    state->torque = __VMXGetReg(77);
    audio = self->audio;
    fn_8234EDA8(audio->listener, focus);
    fn_8234D950(audio->ambience, dt);
    fn_8234B968(audio->effects);
    {
        Crowd_822B6198 *crowd = &audio->crowd;

        if (crowd->active != 0) {
            fn_8234B338(fn_8234B238(crowd, dt));
        }
    }
    music = &audio->music;
    zero = 0.0f;
    if (music->player->voice != 0 && fn_8255FA88(music->player->voice) != 0) {
        if (fn_827F4968(music->track) == zero) {
            if (fn_827F58E8(music->track)) {
                fn_8255F788(music->player, zero);
            }
        } else {
            fn_827F5730(music->track, zero, music->fade);
        }
    }
    fn_827EF828(audio->mixer, dt);
    fn_822B8030(audio);
    self->updater->vt->lateUpdate(self->updater, dt);
    if (self->onUpdate.impl != 0) {
        Function_822B6198 *function = &self->onUpdate;

        if (function->impl == 0) {
            fn_82F63108();
        }
        function->impl->vt->call(function->impl, dt);
    }
    fn_822B7480(self);
    fade = self->fade;
    {
        float time = fade->time - dt;

        fade->time = time >= zero ? time : zero;
    }
    if (fn_825529B0(&fade->sound) != 0) {
        fn_82535F50(fade->sound, fade->volume);
    }
}
