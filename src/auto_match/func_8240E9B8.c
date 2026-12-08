typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Node_8240E9B8 {
    char pad000[0x190];
    int visible; /* 0x190 */
} Node_8240E9B8;

typedef struct Locator_8240E9B8 {
    char pad0[0x4];
    Node_8240E9B8 *node; /* 0x4 */
} Locator_8240E9B8;

typedef struct Model_8240E9B8 {
    char pad000[0x128];
    char locators[0x10]; /* 0x128 */
} Model_8240E9B8;

typedef struct Effects_8240E9B8 {
    char pad000[0x93c];
    void *trails; /* 0x93c */
} Effects_8240E9B8;

typedef struct Ball_8240E9B8 {
    char pad000[0x4c];
    Effects_8240E9B8 *effects; /* 0x04c */
    char pad050[0x8c0 - 0x50];
    Model_8240E9B8 *model; /* 0x8c0 */
} Ball_8240E9B8;

typedef struct Tuning_8240E9B8 {
    char pad000[0x2ac];
    float fastSpeed; /* 0x2ac */
    float slowSpeed; /* 0x2b0 */
    char pad2b4[0xcb8 - 0x2b4];
    int fast; /* 0xcb8 */
} Tuning_8240E9B8;

typedef struct Listener_8240E9B8 Listener_8240E9B8;

typedef struct ListenerVtbl_8240E9B8 {
    void (*Release)(Listener_8240E9B8 *self); /* 0x0 */
} ListenerVtbl_8240E9B8;

struct Listener_8240E9B8 {
    ListenerVtbl_8240E9B8 *vt; /* 0x0 */
};

typedef struct Segment_8240E9B8 {
    __vector4 point; /* 0x00 */
    int valid;       /* 0x10 */
    char pad14[0xc];
} Segment_8240E9B8;

typedef struct Trail_8240E9B8 {
    char pad000[0xc];
    int state;                   /* 0x00c */
    float time;                  /* 0x010 */
    float duration;              /* 0x014 */
    Listener_8240E9B8 *listener; /* 0x018 */
    int listenerData;            /* 0x01c */
    int listenerFlags;           /* 0x020 */
    Tuning_8240E9B8 **tuning;    /* 0x024 */
    Ball_8240E9B8 *ball;         /* 0x028 */
    int phase;                   /* 0x02c */
    char pad030[0x34 - 0x30];
    int hits;            /* 0x034 */
    int bounces;         /* 0x038 */
    int spins;           /* 0x03c */
    int mode;            /* 0x040 */
    int flags;           /* 0x044 */
    float height;        /* 0x048 */
    float distance;      /* 0x04c */
    __vector4 lastPoint; /* 0x050 */
    float minHeight;     /* 0x060 */
    float maxHeight;     /* 0x064 */
    float speed;         /* 0x068 */
    float targetSpeed;   /* 0x06c */
    float spin;          /* 0x070 */
    int count;           /* 0x074 */
    int first;           /* 0x078 */
    int last;            /* 0x07c */
    int enabled;         /* 0x080 */
    int fading;          /* 0x084 */
    int faded;           /* 0x088 */
    float fade;          /* 0x08c */
    float fadeTime;      /* 0x090 */
    float alpha;         /* 0x094 */
    char pad098[0xd8 - 0x98];
    int timer; /* 0x0d8 */
    char pad0dc[0xe0 - 0xdc];
    Segment_8240E9B8 segments[4]; /* 0x0e0 */
    __vector4 start;              /* 0x160 */
    int startValid;               /* 0x170 */
    int startSize;                /* 0x174 */
    int startEnabled;             /* 0x178 */
    int startFlags;               /* 0x17c */
    __vector4 end;                /* 0x180 */
    float endTime;                /* 0x190 */
    int endValid;                 /* 0x194 */
    char pad198[0x1a0 - 0x198];
    __vector4 spinAxis;    /* 0x1a0 */
    int spinValid;         /* 0x1b0 */
    float spinTime;        /* 0x1b4 */
    int spinCount;         /* 0x1b8 */
    float spinAngle;       /* 0x1bc */
    __vector4 bouncePoint; /* 0x1c0 */
    int bounceValid;       /* 0x1d0 */
    char pad1d4[0x1e0 - 0x1d4];
    __vector4 landPoint; /* 0x1e0 */
    char history[0x68];  /* 0x1f0 */
    int historyCount;    /* 0x258 */
    float historyTime;   /* 0x25c */
    int historyIndex;    /* 0x260 */
    void *effect;        /* 0x264 */
    char pad268[0x280 - 0x268];
    int effectFlags; /* 0x280 */
} Trail_8240E9B8;

extern __vector4 lbl_821962C0;

extern Locator_8240E9B8 *fn_825735B8(void *locators, const char *name);
extern void fn_82536288(Listener_8240E9B8 **listener);
extern void fn_82573868(Ball_8240E9B8 *ball, void *history);
extern void *XMemSet(void *data, int value, unsigned int size);
extern void fn_82575DF0(void *trails, void *effect);
extern void fn_824106F8(Trail_8240E9B8 *self, int flags, Effects_8240E9B8 *effects);

static __forceinline float GetSpeed(Trail_8240E9B8 *self)
{
    if ((*self->tuning)->fast != 0) {
        return (*self->tuning)->fastSpeed;
    }
    return (*self->tuning)->slowSpeed;
}

void fn_8240E9B8(Trail_8240E9B8 *self)
{
    void *locators;

    self->phase = 0;
    locators = self->ball->model->locators;
    if (locators != 0) {
        Locator_8240E9B8 *locator = fn_825735B8(locators, "trailLocator1");

        if (locator != 0) {
            locator->node->visible = 0;
        }
    }
    if (self->listener != 0) {
        self->listener->vt->Release(self->listener);
    }
    fn_82536288(&self->listener);
    self->listenerData = 0;
    self->state = 0;
    self->listenerFlags = 0;
    self->time = 0.0f;
    self->duration = 0.0f;
    self->height = 0.0f;
    self->distance = 0.0f;
    self->lastPoint = lbl_821962C0;
    self->minHeight = 0.0f;
    self->maxHeight = 3.402823466e+38f;
    self->speed = GetSpeed(self);
    self->targetSpeed = GetSpeed(self);
    self->hits = 0;
    self->spin = 0.0f;
    self->bounces = 0;
    self->mode = 2;
    self->fade = 0.0f;
    self->fadeTime = 0.0f;
    self->spins = 0;
    self->alpha = 0.0f;
    self->timer = 0;
    self->count = 0;
    self->first = 0;
    self->last = 0;
    self->enabled = 1;
    self->fading = 0;
    self->faded = 0;
    self->flags = 0;
    self->segments[0].valid = 0;
    self->segments[0].point = lbl_821962C0;
    self->segments[1].valid = 0;
    self->segments[1].point = lbl_821962C0;
    self->segments[2].valid = 0;
    self->segments[2].point = lbl_821962C0;
    self->segments[3].valid = 0;
    self->segments[3].point = lbl_821962C0;
    self->startEnabled = 1;
    self->start = lbl_821962C0;
    self->startSize = 0x18;
    self->startValid = 0;
    self->startFlags = 0;
    self->endValid = 0;
    self->end = lbl_821962C0;
    self->endTime = 0.0f;
    self->spinValid = 0;
    self->spinAxis = lbl_821962C0;
    self->effectFlags = 0;
    self->spinTime = 0.0f;
    self->spinCount = 0;
    self->spinAngle = 0.0f;
    self->bounceValid = 0;
    self->bouncePoint = lbl_821962C0;
    self->historyIndex = 0;
    self->landPoint = lbl_821962C0;
    self->historyTime = 0.0f;
    if (self->historyCount != 0) {
        fn_82573868(self->ball, self->history);
    }
    XMemSet(self->history, 0, sizeof(self->history));
    self->historyCount = 0;
    if (self->effect != 0) {
        fn_82575DF0(self->ball->effects->trails, self->effect);
        self->effect = 0;
    }
    if (self->ball->effects != 0) {
        fn_824106F8(self, 0, self->ball->effects);
    }
}
