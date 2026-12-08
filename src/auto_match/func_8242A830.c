typedef struct String_8242A830 {
    char data[0x1c];
} String_8242A830;

typedef struct Vector_8242A830 {
    void *first; /* 0x00 */
    void *last;  /* 0x04 */
    void *end;   /* 0x08 */
} Vector_8242A830;

typedef struct TargetList_8242A830 {
    int first;               /* 0x00 */
    int last;                /* 0x04 */
    int end;                 /* 0x08 */
    int pad0c;               /* 0x0c */
    int world;               /* 0x10 */
    Vector_8242A830 pending; /* 0x14 */
    int pad20;               /* 0x20 */
} TargetList_8242A830;

typedef struct Targets_8242A830 {
    void *vt;                  /* 0x00 */
    TargetList_8242A830 *list; /* 0x04 */
} Targets_8242A830;

typedef struct TargetDesc_8242A830 {
    unsigned int id; /* 0x00 */
    char name[0x84]; /* 0x04 */
} TargetDesc_8242A830;

typedef struct CameraShake_8242A830 {
    void *owner;      /* 0x00 */
    float duration;   /* 0x04 */
    float time;       /* 0x08 */
    float phase;      /* 0x0c */
    float amplitude;  /* 0x10 */
    float frequencyX; /* 0x14 */
    float frequencyY; /* 0x18 */
    float damping;    /* 0x1c */
} CameraShake_8242A830;

typedef struct TrackingCamera_8242A830 {
    void *vt;                    /* 0x00 */
    void *node;                  /* 0x04 */
    CameraShake_8242A830 *shake; /* 0x08 */
} TrackingCamera_8242A830;

typedef struct FollowSettings_8242A830 {
    unsigned char data[0x6c];
} FollowSettings_8242A830;

typedef struct Settings_8242A830 {
    char pad00[0x238];
    FollowSettings_8242A830 follow; /* 0x238 */
} Settings_8242A830;

typedef struct FollowState_8242A830 {
    Targets_8242A830 *targets;        /* 0x00 */
    float time;                       /* 0x04 */
    float blend;                      /* 0x08 */
    int mode;                         /* 0x0c */
    FollowSettings_8242A830 settings; /* 0x10 */
    int current;                      /* 0x7c */
    int next;                         /* 0x80 */
    float weight;                     /* 0x84 */
} FollowState_8242A830;

typedef struct Follow_8242A830 {
    void *vt;                    /* 0x00 */
    FollowState_8242A830 *state; /* 0x04 */
} Follow_8242A830;

typedef struct Ring_8242A830 {
    int first; /* 0x00 */
    int last;  /* 0x04 */
    int end;   /* 0x08 */
    int count; /* 0x0c */
    int head;  /* 0x10 */
} Ring_8242A830;

typedef struct History_8242A830 {
    Ring_8242A830 ring; /* 0x00 */
    char samples[0x40]; /* 0x14 */
    int current;        /* 0x54 */
    unsigned int flags; /* 0x58 */
    float x;            /* 0x5c */
    float y;            /* 0x60 */
    float z;            /* 0x64 */
    float vx;           /* 0x68 */
    float vy;           /* 0x6c */
    float vz;           /* 0x70 */
    unsigned int next;  /* 0x74 */
} History_8242A830;

typedef struct World_8242A830 {
    char pad000[0x8c8];
    int followMode; /* 0x8c8 */
} World_8242A830;

typedef struct Desc_8242A830 {
    char pad00[0x30];
    World_8242A830 *world; /* 0x30 */
    char pad34[0x08];
    int scene; /* 0x3c */
    char pad40[0x10];
    int targetsName; /* 0x50 */
    char pad54[0x18];
    int rig; /* 0x6c */
    char pad70[0x14];
    int lensName; /* 0x84 */
} Desc_8242A830;

typedef struct LensData_8242A830 {
    char pad00[0x44];
    float nearFov; /* 0x44 */
    float farFov;  /* 0x48 */
} LensData_8242A830;

typedef struct Scene_8242A830 {
    char pad00[0x60];
    int root; /* 0x60 */
} Scene_8242A830;

typedef struct Rig_8242A830 {
    char pad00[0x40];
    Settings_8242A830 *settings; /* 0x40 */
} Rig_8242A830;

typedef struct Camera_8242A830 {
    unsigned char active;           /* 0x000 */
    Scene_8242A830 *scene;          /* 0x004 */
    Targets_8242A830 targets;       /* 0x008 */
    TrackingCamera_8242A830 camera; /* 0x010 */
    Rig_8242A830 rig;               /* 0x01c */
    Follow_8242A830 follow;         /* 0x060 */
    int field68[13];                /* 0x068 */
    World_8242A830 *world;          /* 0x09c */
    char pada0[0x18];
    int fieldb8;              /* 0x0b8 */
    int fieldbc;              /* 0x0bc */
    int fieldc0;              /* 0x0c0 */
    int fieldc4;              /* 0x0c4 */
    unsigned char flagc8;     /* 0x0c8 */
    unsigned char flagc9;     /* 0x0c9 */
    unsigned char flagca;     /* 0x0ca */
    unsigned char flagcb;     /* 0x0cb */
    float zoom;               /* 0x0cc */
    float zoomTarget;         /* 0x0d0 */
    char lens[0x40];          /* 0x0d4 */
    float nearFov;            /* 0x114 */
    float farFov;             /* 0x118 */
    History_8242A830 history; /* 0x11c */
} Camera_8242A830;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82440988(Scene_8242A830 **out, int *scene);
extern void fn_8243D958(Vector_8242A830 *self);
extern void *fn_8251F720(int *name, int flags);
extern unsigned int fn_8251FBA8(void *data);
extern void fn_8251FA58(void *data);
extern void fn_82230110(String_8242A830 *s, const char *text);
extern void fn_82230300(String_8242A830 *s, int built, unsigned int new_size);
extern void fn_8243D160(Targets_8242A830 *self, String_8242A830 *name, TargetDesc_8242A830 *desc);
extern void fn_82441BD0(TrackingCamera_8242A830 *self, const char *name, int *link, Targets_8242A830 *t);
extern void fn_824388D8(Rig_8242A830 *rig, int owner, int *desc);
extern void fn_824C5588(char *lens, LensData_8242A830 *data, World_8242A830 *world);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);
extern char lbl_821B96BC[];
extern char lbl_821B9B48[];
extern char lbl_821B90FC[];

static __forceinline TargetList_8242A830 *InitTargetList(TargetList_8242A830 *list, World_8242A830 *world)
{
    list->first = 0;
    list->last = 0;
    list->end = 0;
    list->pending.first = 0;
    list->pending.last = 0;
    list->pending.end = 0;
    list->world = (int)world;
    fn_8243D958(&list->pending);
    return list;
}

static __forceinline CameraShake_8242A830 *InitShake(CameraShake_8242A830 *shake, void *owner)
{
    shake->owner = owner;
    shake->duration = 100.0f;
    shake->time = 0.0f;
    shake->phase = -1.9101f;
    shake->amplitude = 0.0f;
    shake->frequencyX = 10.0f;
    shake->frequencyY = 10.0f;
    shake->damping = 0.138f;
    return shake;
}

static __forceinline FollowState_8242A830 *InitFollow(FollowState_8242A830 *state, Targets_8242A830 *targets,
                                                      World_8242A830 *world, Rig_8242A830 *rig)
{
    state->targets = targets;
    state->time = 0.0f;
    state->blend = 0.0f;
    state->mode = world->followMode;
    state->settings = rig->settings->follow;
    state->current = 0;
    state->next = 0;
    state->weight = 0.0f;
    return state;
}

static __forceinline void InitTargets(Targets_8242A830 *targets, World_8242A830 *world)
{
    TargetList_8242A830 *list;

    targets->vt = lbl_821B96BC;
    list = (TargetList_8242A830 *)fn_8265C9E0(0x24);
    targets->list = list ? InitTargetList(list, world) : 0;
}

static __forceinline void InitCamera(TrackingCamera_8242A830 *camera, Scene_8242A830 **scene,
                                     Targets_8242A830 *targets)
{
    CameraShake_8242A830 *shake;

    fn_82441BD0(camera, "Tracking Camera", &(*scene)->root, targets);
    camera->vt = lbl_821B9B48;
    shake = (CameraShake_8242A830 *)fn_8265C9E0(0x20);
    camera->shake = shake ? InitShake(shake, scene) : 0;
}

static __forceinline void InitRing(Ring_8242A830 *ring)
{
    ring->first = 0;
    ring->last = 0;
    ring->end = 0;
    ring->count = 0;
    ring->head = 0;
}

static __forceinline void InitHistory(History_8242A830 *history)
{
    InitRing(&history->ring);
    memset(history->samples, 0, 0x40);
}

Camera_8242A830 *fn_8242A830(Camera_8242A830 *self, int owner, Desc_8242A830 *desc)
{
    String_8242A830 name;
    World_8242A830 *world;
    TargetDesc_8242A830 *targets;
    TargetDesc_8242A830 *target;
    FollowState_8242A830 *follow;
    LensData_8242A830 *lens;
    int i;

    self->active = 1;
    fn_82440988(&self->scene, &desc->scene);
    InitTargets(&self->targets, desc->world);
    targets = (TargetDesc_8242A830 *)fn_8251F720(&desc->targetsName, 0);
    if (targets != 0) {
        target = targets;
        for (i = 0; i < (int)(fn_8251FBA8(targets) / 0x88); i++) {
            fn_82230110(&name, target->name);
            if (target->id != 0) {
                fn_8243D160(&self->targets, &name, target);
            }
            target++;
            fn_82230300(&name, 1, 0);
        }
        fn_8251FA58(targets);
    }
    InitCamera(&self->camera, &self->scene, &self->targets);
    fn_824388D8(&self->rig, owner, &desc->rig);
    world = desc->world;
    self->follow.vt = lbl_821B90FC;
    follow = (FollowState_8242A830 *)fn_8265C9E0(0x88);
    self->follow.state = follow ? InitFollow(follow, &self->targets, world, &self->rig) : 0;
    self->field68[0] = 0;
    self->field68[1] = 0;
    self->field68[2] = 0;
    self->field68[3] = 0;
    self->field68[4] = 0;
    self->field68[5] = 0;
    self->field68[6] = 0;
    self->field68[7] = 0;
    self->field68[8] = 0;
    self->field68[9] = 0;
    self->field68[10] = 0;
    self->field68[11] = 0;
    self->field68[12] = 0;
    self->world = desc->world;
    self->fieldb8 = 0;
    self->fieldbc = 0;
    self->fieldc0 = 0;
    self->fieldc4 = 0;
    self->flagc8 = 0;
    self->flagc9 = 0;
    self->flagca = 1;
    self->flagcb = 0;
    self->zoom = 0.0f;
    self->zoomTarget = 0.5f;
    lens = (LensData_8242A830 *)fn_8251F720(&desc->lensName, 0);
    fn_824C5588(self->lens, lens, self->world);
    self->nearFov = lens->nearFov;
    self->farFov = lens->farFov;
    fn_8251FA58(lens);
    InitHistory(&self->history);
    self->history.current = -1;
    self->history.x = 0.0f;
    self->history.y = 0.0f;
    self->history.flags = 0;
    self->history.z = 0.0f;
    self->history.next = 0xffffffff;
    self->history.vx = 0.0f;
    self->history.vy = 0.0f;
    self->history.vz = 0.0f;
    return self;
}
