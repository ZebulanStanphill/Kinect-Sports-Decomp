typedef struct Vec2_82271C18 {
    float x; /* 0x00 */
    float y; /* 0x04 */
} Vec2_82271C18;

typedef struct Settings_82271C18 {
    unsigned char enabled; /* 0x00 */
    float strength;        /* 0x04 */
    float falloff;         /* 0x08 */
    float softness;        /* 0x0c */
    float angle;           /* 0x10 */
} Settings_82271C18;

typedef struct Wipe_82271C18 {
    void *vt;                   /* 0x00 */
    Settings_82271C18 settings; /* 0x04 */
    int handle;                 /* 0x18 */
    Vec2_82271C18 center;       /* 0x1c */
    float duration;             /* 0x24 */
    float inner;                /* 0x28 */
    float outer;                /* 0x2c */
    float radius;               /* 0x30 */
} Wipe_82271C18;

typedef struct Screen_82271C18 {
    char pad00[0x48];
    int width;  /* 0x48 */
    int height; /* 0x4c */
} Screen_82271C18;

typedef struct Manager_82271C18 {
    char pad00[0x0c];
    float fadeTime; /* 0x0c */
} Manager_82271C18;

typedef struct Self_82271C18 {
    char pad00[0x4c];
    Screen_82271C18 *screen; /* 0x4c */
    void *transition;        /* 0x50 */
    char pad54[0x64];
    int context; /* 0xb8 */
    int flipped; /* 0xbc */
} Self_82271C18;

typedef struct Tuning_82271C18 {
    char pad00[0xa4];
    float speed; /* 0xa4 */
    char pada8[0x1c];
    float lineInner;        /* 0xc4 */
    float lineOuter;        /* 0xc8 */
    int padcc;              /* 0xcc */
    Vec2_82271C18 lineFrom; /* 0xd0 */
    Vec2_82271C18 lineTo;   /* 0xd8 */
    float lineStrength;     /* 0xe0 */
    int lineEnabled;        /* 0xe4 */
    float lineFalloff;      /* 0xe8 */
    float lineSoftness;     /* 0xec */
    float circleInner;      /* 0xf0 */
    float circleOuter;      /* 0xf4 */
    char padf8[0x0c];
    float circleStrength; /* 0x104 */
    int circleEnabled;    /* 0x108 */
    float circleFalloff;  /* 0x10c */
    float circleSoftness; /* 0x110 */
    char pad114[0xc4];
} Tuning_82271C18;

extern Tuning_82271C18 lbl_831D0F80;
extern unsigned int lbl_83265A28;
extern char lbl_821A7E4C[];
extern char lbl_821A7E60[];
extern Manager_82271C18 *fn_82275128(void);
extern float fn_82809CB0(float value);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_8226A7C0(void *self, Vec2_82271C18 *to, Vec2_82271C18 *from, float duration, float inner,
                         float outer, Settings_82271C18 *settings);
extern void fn_8226C610(Screen_82271C18 *screen, void *transition);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline void InitBase(Wipe_82271C18 *wipe, const Settings_82271C18 *settings)
{
    wipe->handle = -1;
    wipe->settings = *settings;
}

static __forceinline Wipe_82271C18 *InitClose(Wipe_82271C18 *wipe, const Vec2_82271C18 *center,
                                              const Settings_82271C18 *settings, float duration, float inner,
                                              float outer, float radius)
{
    InitBase(wipe, settings);
    wipe->duration = duration;
    wipe->inner = inner;
    wipe->outer = outer;
    wipe->radius = radius;
    wipe->vt = lbl_821A7E60;
    wipe->center = *center;
    return wipe;
}

static __forceinline Wipe_82271C18 *InitOpen(Wipe_82271C18 *wipe, const Vec2_82271C18 *center,
                                             const Settings_82271C18 *settings, float duration, float inner,
                                             float outer)
{
    InitBase(wipe, settings);
    wipe->vt = lbl_821A7E4C;
    wipe->center = *center;
    wipe->duration = duration;
    wipe->inner = inner;
    wipe->outer = outer;
    wipe->radius = 0.0f;
    return wipe;
}

int fn_82271C18(Self_82271C18 *self, int type, int context, int extend)
{
    Vec2_82271C18 from;
    Settings_82271C18 settings;
    float speed = lbl_831D0F80.speed;
    float width;
    float height;
    float half;
    float near;
    float far;
    float reach;
    Wipe_82271C18 *wipe;
    void *line;
    unsigned char coin;

    if (self->transition != 0) {
        return 0;
    }
    if (extend != 0) {
        float time = speed + 0.25f;
        Manager_82271C18 *manager = fn_82275128();

        if (time > manager->fadeTime) {
            manager->fadeTime = time;
        }
    }
    self->context = context;
    self->flipped = self->flipped == 0;
    if (type == 3) {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        coin = (int)lbl_83265A28 > 0;
        type = coin ? 1 : 0;
    }
    width = (float)self->screen->width;
    height = (float)self->screen->height;
    switch (type) {
    case 2:
        half = width * 0.5f;
        from.x = half;
        from.y = height * 0.5f;
        settings.enabled = lbl_831D0F80.circleEnabled != 0;
        settings.strength = lbl_831D0F80.circleStrength;
        settings.falloff = lbl_831D0F80.circleFalloff;
        settings.softness = lbl_831D0F80.circleSoftness;
        settings.angle = 3.1415927f;
        near = fn_82809CB0(half);
        far = fn_82809CB0(width - half);
        reach = Max(near, far);
        wipe = (Wipe_82271C18 *)fn_8265C9E0(0x34);
        self->transition = wipe ? InitClose(wipe, &from, &settings, reach / speed, lbl_831D0F80.circleInner,
                                            lbl_831D0F80.circleOuter, reach)
                                : 0;
        break;
    case 1: {
        Vec2_82271C18 to;

        from.x = lbl_831D0F80.lineFrom.x;
        from.y = lbl_831D0F80.lineFrom.y;
        to.x = lbl_831D0F80.lineTo.x;
        to.y = lbl_831D0F80.lineTo.y;
        settings.enabled = lbl_831D0F80.lineEnabled != 0;
        settings.strength = lbl_831D0F80.lineStrength;
        settings.falloff = lbl_831D0F80.lineFalloff;
        settings.softness = lbl_831D0F80.lineSoftness;
        settings.angle = 3.1415927f;
        half = to.x;
        near = fn_82809CB0(half);
        far = fn_82809CB0(width - half);
        line = fn_8265C9E0(0x44);
        if (line != 0) {
            line = fn_8226A7C0(line, &to, &from, Max(near, far) / speed, lbl_831D0F80.lineInner,
                               lbl_831D0F80.lineOuter, &settings);
        } else {
            line = 0;
        }
        self->transition = line;
        break;
    }
    case 0: {
        Vec2_82271C18 to;

        half = width * 0.5f;
        to.x = half;
        to.y = height * 0.5f;
        settings.enabled = lbl_831D0F80.circleEnabled != 0;
        settings.strength = lbl_831D0F80.circleStrength;
        settings.falloff = lbl_831D0F80.circleFalloff;
        settings.softness = lbl_831D0F80.circleSoftness;
        settings.angle = 3.1415927f;
        near = fn_82809CB0(half);
        far = fn_82809CB0(width - half);
        wipe = (Wipe_82271C18 *)fn_8265C9E0(0x34);
        self->transition = wipe ? InitOpen(wipe, &to, &settings, Max(near, far) / speed,
                                           lbl_831D0F80.circleInner, lbl_831D0F80.circleOuter)
                                : 0;
        break;
    }
    }
    fn_8226C610(self->screen, self->transition);
    return 1;
}
