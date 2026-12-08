// Per-frame update of a match: advances the timers, the fade-out and the countdown that start the
// music, the crowd reaction, the players in the roster (stopping the looped sound of the ones whose
// owner is gone), the camera light and the eased volume. Returns 2 while the match is paused.
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float v[4];
    unsigned int u[4];
} __vector4;

extern "C" {
__vector4 __VMXGetReg(int reg);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, int index);
__vector4 __vmaddfp(__vector4 a, __vector4 b, __vector4 c);
}

struct Functor_82362FB8 {
    void (*callback)(void); /* 0x00 */
    void *object;           /* 0x04 */
};

struct Function_82362FB8 {
    void *vt;                 /* 0x00 */
    Functor_82362FB8 functor; /* 0x04 */
    int pad;
    void *manager; /* 0x10 */
};

union Timer_82362FB8 {
    float value;
    unsigned int bits;
};

struct FadeOut_82362FB8 {
    float value; /* 0x00 */
    int pad04;
    Timer_82362FB8 time; /* 0x08 */
    char pad0c[0x1c];
    int kind; /* 0x28 */
};

struct Countdown_82362FB8 {
    int waiting; /* 0x00 */
    int pad04;
    int started; /* 0x08 */
    char pad0c[0x10];
    void *queueBegin; /* 0x1c */
    void *queueEnd;   /* 0x20 */
    char pad24[0xc];
    int armed;  /* 0x30 */
    float time; /* 0x34 */
};

struct Reaction_82362FB8 {
    char pad00[0x78];
    float duration; /* 0x78 */
    char pad7c[0xc];
    int active; /* 0x88 */
    float time; /* 0x8c */
};

struct Clock_82362FB8 {
    int unused0;
    float time; /* 0x04 */
};

struct ClockSlot_82362FB8 {
    Clock_82362FB8 *clock; /* 0x00 */
    int unused4;
};

struct Meter_82362FB8 {
    char pad00[0x6c];
};

struct Scene_82362FB8 {
    char pad000[0x114];
    void *owner; /* 0x114 */
};

struct Stage_82362FB8 {
    Scene_82362FB8 *scene; /* 0x00 */
};

struct Body_82362FB8 {
    char pad000[0x190];
    Stage_82362FB8 *stage; /* 0x190 */
};

struct Player_82362FB8 {
    char pad000[0x144];
    Body_82362FB8 *body; /* 0x144 */
};

struct Entry_82362FB8 {
    char pad00[0x14];
    int sound;               /* 0x14 */
    Player_82362FB8 *player; /* 0x18 */
    int playing;             /* 0x1c */
};

struct Node_82362FB8 {
    Node_82362FB8 *left;   /* 0x00 */
    Node_82362FB8 *parent; /* 0x04 */
    Node_82362FB8 *right;  /* 0x08 */
    char pad0c[0x4];
    Entry_82362FB8 entry; /* 0x10 */
    char color;           /* 0x30 */
    unsigned char isNil;  /* 0x31 */
};

struct Camera_82362FB8 {
    char pad00[0x10];
    __vector4 position; /* 0x10 */
};

struct Director_82362FB8 {
    virtual void Unused00();
    virtual void Unused04();
    virtual void Unused08();
    virtual Camera_82362FB8 *GetCamera();
    virtual void Unused10();
    virtual void Unused14();
    virtual void Unused18();
    virtual void Unused1C();
    virtual void Unused20();
    virtual void Unused24();
    virtual void Unused28();
    virtual void Update(float dt);
};

struct Self_82362FB8 {
    char pad000[0xa8];
    void *light; /* 0x0a8 */
    char pad0ac[0xdc];
    void *homeCrowd; /* 0x188 */
    char pad18c[0x40];
    void *awayCrowd; /* 0x1cc */
    char pad1d0[0x218];
    int paused;                  /* 0x3e8 */
    Director_82362FB8 *director; /* 0x3ec */
    char pad3f0[0x18];
    ClockSlot_82362FB8 clocks[2]; /* 0x408 */
    char pad418[0x44];
    Reaction_82362FB8 reaction; /* 0x45c */
    char pad4ec[0x4c];
    float volume; /* 0x538 */
    char pad53c[0xc];
    Meter_82362FB8 meters[3]; /* 0x548 */
    char pad68c[0x114];
    Node_82362FB8 *roster; /* 0x7a0 */
    char pad7a4[0x4c];
    FadeOut_82362FB8 fadeOut; /* 0x7f0 */
    char pad81c[0x4];
    Countdown_82362FB8 countdown; /* 0x820 */
};

extern "C" {
extern char lbl_821BA96C[];
void fn_82455990(void);
void fn_823588D0(Self_82362FB8 *self, float dt);
void fn_82456168(Meter_82362FB8 *self, float delta);
void fn_825521F0(float, float, Function_82362FB8 *);
void fn_82456508(Countdown_82362FB8 *self);
int fn_8255FA88(void *other);
void fn_825077E8(Player_82362FB8 *player, int *sound, int flags);
void fn_824C8210(void *light, __vector4 color);
float fn_82365488(void *crowd);
void fn_82458DC8(float *volume, float value);
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Min(float a, float b)
{
    return b - a >= 0.0f ? a : b;
}

static __forceinline void CountDown(Timer_82362FB8 *timer, float dt)
{
    float r = timer->value - dt;

    timer->value = -r >= 0.0f ? 0.0f : r;
}

static __forceinline Node_82362FB8 *Next(Node_82362FB8 *node)
{
    if (!node->isNil) {
        Node_82362FB8 *next = node->right;

        if (!next->isNil) {
            while (!next->left->isNil) {
                next = next->left;
            }
            node = next;
        } else {
            next = node->parent;
            while (!next->isNil && node == next->right) {
                node = next;
                next = next->parent;
            }
            node = next;
        }
    }
    return node;
}

extern "C" int fn_82362FB8(Self_82362FB8 *self, float dt)
{
    ClockSlot_82362FB8 *slot;
    ClockSlot_82362FB8 *end;
    Meter_82362FB8 *meter;
    Camera_82362FB8 *camera;
    Node_82362FB8 *node;
    Node_82362FB8 *head;
    float home;
    float away;
    float step;
    float change;

    fn_823588D0(self, dt);
    slot = self->clocks;
    for (end = slot + 2; slot != end; slot++) {
        Clock_82362FB8 *clock = slot->clock;

        clock->time += dt;
    }
    meter = self->meters;
    fn_82456168(meter, dt);
    fn_82456168(meter + 1, dt);
    fn_82456168(meter + 2, dt);
    {
        FadeOut_82362FB8 *fade = &self->fadeOut;

        if (self->fadeOut.kind == 3 && fade->time.bits != 0) {
            CountDown(&fade->time, dt);
            if (fade->time.value == 0.0f) {
                Functor_82362FB8 functor;
                Function_82362FB8 callback;

                functor.callback = fn_82455990;
                functor.object = fade;
                callback.vt = lbl_821BA96C;
                callback.functor = functor;
                callback.manager = &callback;
                fn_825521F0(0.0f, fade->value, &callback);
                fade->kind = 2;
            }
        }
    }
    {
        Countdown_82362FB8 *countdown = &self->countdown;

        if (self->countdown.started == 0 && countdown->armed != 0) {
            if (countdown->queueBegin != countdown->queueEnd) {
                fn_82456508(countdown);
                countdown->time = 0.0f;
            }
            if (countdown->time > 0.25f) {
                Function_82362FB8 none;

                none.manager = 0;
                fn_825521F0(0.0f, 0.5f, &none);
                countdown->waiting = 0;
                countdown->started = 1;
            } else {
                countdown->time += dt;
            }
        }
    }
    {
        Reaction_82362FB8 *reaction = &self->reaction;

        if (reaction->active != 0) {
            reaction->time += dt;
            if (reaction->time > reaction->duration) {
                reaction->active = 0;
            }
        }
    }
    self->director->Update(dt);
    head = self->roster;
    for (node = head->left; node != head; node = Next(node)) {
        Entry_82362FB8 *entry = &node->entry;

        if (node->entry.player != 0 && node->entry.player->body != 0) {
            void *owner = node->entry.player->body->stage->scene->owner;

            if (owner == 0 || fn_8255FA88(owner) != 0) {
                if (entry->playing != 0) {
                    entry->playing = 0;
                    fn_825077E8(entry->player, &entry->sound, 0);
                }
            }
        }
    }
    camera = self->director->GetCamera();
    fn_824C8210(self->light, __vmaddfp(__VMXGetReg(72), Replicate(1.2000000476837158f), camera->position));
    home = fn_82365488(self->homeCrowd);
    away = fn_82365488(self->awayCrowd);
    step = dt * 0.800000011920929f;
    change = Min(Max(Max(home, away) - self->volume, -step), step);
    fn_82458DC8(&self->volume, change + self->volume);
    return self->paused != 0 ? 2 : 0;
}
