/* Updates every player object of the active groups: binds the first group's leader to its
   controller, hands the objects the shared listener data, and fades each object's volume
   towards the level its team's state asks for. */
typedef struct Self_8235D648 Self_8235D648;
typedef struct Object_8235D648 Object_8235D648;

typedef struct Model_8235D648 Model_8235D648;

typedef struct ModelVtbl_8235D648 {
    void *unused[32];
    float (*GetVolume)(Model_8235D648 *self, int channel); /* 0x80 */
} ModelVtbl_8235D648;

struct Model_8235D648 {
    ModelVtbl_8235D648 *vtbl; /* 0x00 */
    char pad04[0x8c];
    int controlled; /* 0x90 */
};

typedef struct Owner_8235D648 {
    char pad000[0x1d0];
    int muted; /* 0x1d0 */
    char pad1d4[0x8c0 - 0x1d4];
    Model_8235D648 *model; /* 0x8c0 */
} Owner_8235D648;

typedef struct Controller_8235D648 {
    char pad0000[0x3a00];
    void *listener; /* 0x3a00 */
    void *tuning;   /* 0x3a04 */
    void *mixer;    /* 0x3a08 */
} Controller_8235D648;

typedef struct Round_8235D648 {
    char pad00[0x2c];
    int state; /* 0x2c */
    char pad30[0xc];
    int finished; /* 0x3c */
} Round_8235D648;

typedef struct Team_8235D648 {
    Self_8235D648 *game; /* 0x000 */
    char pad004[0x2c];
    Round_8235D648 *round; /* 0x030 */
    char pad034[0x27c];
    int phase; /* 0x2b0 */
} Team_8235D648;

typedef struct ObjectVtbl_8235D648 {
    void *unused[9];
    void (*Refresh)(Object_8235D648 *self); /* 0x24 */
} ObjectVtbl_8235D648;

struct Object_8235D648 {
    ObjectVtbl_8235D648 *vtbl; /* 0x000 */
    char pad004[0x10];
    Owner_8235D648 *owner; /* 0x014 */
    char pad018[0xc];
    Controller_8235D648 *controller; /* 0x024 */
    char pad028[0x104];
    int useModelVolume; /* 0x12c */
    float volume;       /* 0x130 */
    char pad134[0x6c];
    int cheering; /* 0x1a0 */
    char pad1a4[0x3c];
    int waving; /* 0x1e0 */
    char pad1e4[0x54];
    Team_8235D648 *team; /* 0x238 */
    void *listener;      /* 0x23c */
    void *tuning;        /* 0x240 */
    char pad244[0x1a0];
    float excitement; /* 0x3e4 */
};

typedef struct ObjectList_8235D648 {
    char pad00[0x8];
    unsigned int count; /* 0x08 */
} ObjectList_8235D648;

typedef struct Group_8235D648 {
    ObjectList_8235D648 **lists; /* 0x00 */
    char pad04[0xc];
    int current; /* 0x10 */
} Group_8235D648;

typedef struct GroupVector_8235D648 {
    Group_8235D648 **begin; /* 0x00 */
    Group_8235D648 **end;   /* 0x04 */
} GroupVector_8235D648;

typedef struct ControllerVector_8235D648 {
    Controller_8235D648 **begin; /* 0x00 */
    Controller_8235D648 **end;   /* 0x04 */
} ControllerVector_8235D648;

struct Self_8235D648 {
    char pad000[0x8];
    GroupVector_8235D648 *groups; /* 0x008 */
    char pad00c[0x14];
    ControllerVector_8235D648 **controllersBegin; /* 0x020 */
    ControllerVector_8235D648 **controllersEnd;   /* 0x024 */
    char pad028[0x178];
    char listener[0x480]; /* 0x1a0 */
    float volume;         /* 0x620 */
    char pad624[0x5dc];
    char mixer[0x34]; /* 0xc00 */
    int bindLeader;   /* 0xc34 */
    char padc38[0x10];
    int silenceLate; /* 0xc48 */
    int online;      /* 0xc4c */
    char padc50[0x68];
    int fading; /* 0xcb8 */
};

typedef struct Tuning_8235D648 {
    char pad00[0x90];
    float fadeRate; /* 0x90 */
} Tuning_8235D648;

extern Tuning_8235D648 lbl_831D1710;

extern Object_8235D648 *fn_822ABA88(ObjectList_8235D648 *list, unsigned int index);
extern void fn_822B70F0(Object_8235D648 *self, float volume, int index);
extern void fn_822B7178(Object_8235D648 *self, float volume);
extern Object_8235D648 *fn_82417F58(Team_8235D648 *team);
extern __declspec(noreturn) void fn_82F622E0(const char *message);

static __forceinline ObjectList_8235D648 *CurrentList(const Group_8235D648 *group)
{
    return group->lists[group->current];
}

static __forceinline Controller_8235D648 **At(const ControllerVector_8235D648 *vector, unsigned int index)
{
    if ((unsigned int)(vector->end - vector->begin) <= index) {
        fn_82F622E0("invalid vector<T> subscript");
    }
    return &vector->begin[index];
}

static __forceinline void SetController(Object_8235D648 *object, Controller_8235D648 *controller)
{
    if (object->controller != controller) {
        object->controller = controller;
        if (controller != 0) {
            object->owner->model->controlled = 1;
        } else {
            object->owner->model->controlled = 0;
        }
        object->vtbl->Refresh(object);
    }
}

static __forceinline void SetListener(Object_8235D648 *object, void *listener, void *mixer)
{
    object->listener = listener;
    if (object->controller != 0) {
        object->controller->listener = listener;
        object->controller->mixer = mixer;
    }
}

static __forceinline void SetTuning(Object_8235D648 *object, void *tuning)
{
    object->tuning = tuning;
    if (object->controller != 0) {
        object->controller->tuning = tuning;
    }
}

static __forceinline int Level(const Self_8235D648 *game)
{
    return game->online != 0 ? 3 : 0;
}

static __forceinline float GetVolume(const Object_8235D648 *object)
{
    if (object->useModelVolume != 0) {
        Model_8235D648 *model = object->owner->model;

        if (model != 0) {
            return model->vtbl->GetVolume(model, 0);
        }
        return 1.0f;
    }
    return object->volume;
}

static __forceinline void SetMuted(Owner_8235D648 *owner, unsigned char muted)
{
    owner->muted = muted != 0;
}

void fn_8235D648(Self_8235D648 *self)
{
    GroupVector_8235D648 *groups;
    int i;
    unsigned int j;

    groups = self->groups;
    for (i = 0; i < groups->end - groups->begin; i++) {
        Group_8235D648 *group = groups->begin[i];

        for (j = 0; j < CurrentList(group)->count; j++) {
            Object_8235D648 *object = fn_822ABA88(CurrentList(group), j);

            if (self->bindLeader != 0 && j == 0 &&
                (unsigned int)(self->controllersEnd - self->controllersBegin) > (unsigned int)i) {
                ControllerVector_8235D648 *controllers = self->controllersBegin[i];

                if (controllers->end - controllers->begin != 0) {
                    SetController(object, *At(controllers, 0));
                }
            }
            SetListener(object, self->listener, self->mixer);
            SetTuning(object, &lbl_831D1710);
            if ((int)object->controller != 0) {
                Team_8235D648 *team = object->team;

                if ((int)team != 0) {
                    int level = Level(self);

                    if (level >= 3 && self->fading != 0) {
                        int leader;
                        float target;
                        float volume;

                        if (fn_82417F58(team) != 0 && fn_82417F58(team) == object) {
                            leader = 1;
                            if (((object->cheering != 0 || object->waving != 0) &&
                                 (Level(team->game) < 4 || object->excitement + 0.75f > 1.0f)) ||
                                (level < 4 && (int)team->round != 0 && team->round->state != 2 &&
                                 team->round->finished == 0)) {
                                goto phase;
                            }
                            target = 1.0f;
                        } else {
                            leader = 0;
                        phase:
                            if (team->phase >= 3 && team->phase < 7) {
                                target = 1.0f;
                            } else {
                                target = 0.0f;
                            }
                        }
                        if (level >= 4 && (int)team->round != 0 && team->round->state != 2) {
                            target = 0.30000001192092896f;
                        }
                        volume = GetVolume(object);
                        volume += (target - GetVolume(object)) * lbl_831D1710.fadeRate;
                        if (!leader) {
                            volume = target;
                        }
                        if (target > volume) {
                            volume = target;
                        }
                        if (volume < 0.10000000149011612f) {
                            volume = 0.0f;
                        }
                        fn_822B7178(object, volume);
                        SetMuted(object->owner, volume < 0.10000000149011612f);
                    } else {
                        fn_822B70F0(object, self->volume, 0);
                    }
                    if (self->silenceLate != 0 && object->team->phase >= 3) {
                        fn_822B70F0(object, 1.0f, 0);
                        object->owner->muted = 0;
                    }
                }
            } else {
                fn_822B70F0(object, 1.0f, 0);
            }
        }
        groups = self->groups;
    }
}
