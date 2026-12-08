typedef struct Vec2_8226D970 {
    float x;
    float y;
} Vec2_8226D970;

typedef struct Settings_8226D970 {
    float values[0x1c]; /* 0x00 */
} Settings_8226D970;

typedef struct Renderer_8226D970 {
    char pad0[0x38];
    Settings_8226D970 settings; /* 0x38 */
    Vec2_8226D970 viewport;     /* 0xA8 */
} Renderer_8226D970;

typedef struct Buffers_8226D970 {
    char pad0[0x80];
    int *frames[4]; /* 0x80 */
} Buffers_8226D970;

typedef struct Camera_8226D970 {
    char pad0[0xc];
    float nearPlane; /* 0x0C */
} Camera_8226D970;

typedef struct Handler_8226D970 Handler_8226D970;

typedef struct HandlerVtbl_8226D970 {
    void *destroy;
    void (*update)(Handler_8226D970 *self, float dt); /* 0x04 */
} HandlerVtbl_8226D970;

struct Handler_8226D970 {
    HandlerVtbl_8226D970 *vt;
};

typedef struct Layer_8226D970 {
    int id;                    /* 0x000 */
    Handler_8226D970 *handler; /* 0x004 */
    char pad8[0x24];
    char title[0x800];         /* 0x02C */
    char subtitle[0x880];      /* 0x82C */
    int hidden;                /* 0x10AC */
} Layer_8226D970;

typedef struct LayerNode_8226D970 {
    struct LayerNode_8226D970 *next; /* 0x0 */
    struct LayerNode_8226D970 *prev; /* 0x4 */
    Layer_8226D970 layer;            /* 0x8 */
} LayerNode_8226D970;

typedef struct Config_8226D970 {
    int mode; /* 0x0 */
} Config_8226D970;

typedef struct Movie_8226D970 {
    char pad0[0x8];
    void *clip; /* 0x8 */
} Movie_8226D970;

typedef struct Root_8226D970 {
    char pad0[0x1a4];
    unsigned int cursor; /* 0x1A4 */
} Root_8226D970;

typedef struct Manager_8226D970 {
    Buffers_8226D970 *buffers;     /* 0x000 */
    Root_8226D970 *root;           /* 0x004 */
    char pad8[0x44];
    void *view;                    /* 0x04C */
    char pad50[0x4];
    Renderer_8226D970 *renderer;   /* 0x054 */
    void *sound;                   /* 0x058 */
    void *effects;                 /* 0x05C */
    float dt;                      /* 0x060 */
    unsigned int frame;            /* 0x064 */
    float stateTime;               /* 0x068 */
    char pad6c[0x28];
    int pendingTitle;              /* 0x094 */
    int stateChanged;              /* 0x098 */
    int updating;                  /* 0x09C */
    int state;                     /* 0x0A0 */
    char pada4[0x4];
    LayerNode_8226D970 *layers;    /* 0x0A8 */
    char padac[0x58];
    Movie_8226D970 *movie;         /* 0x104 */
    char pad108[0x4];
    int cursorPending;             /* 0x10C */
    int titleText;                 /* 0x110 */
    char pad114[0x4];
    int subtitleText;              /* 0x118 */
    char pad11c[0x124];
    Config_8226D970 *config;       /* 0x240 */
} Manager_8226D970;

typedef struct Clock_8226D970 {
    char pad0[0x14];
    float dt; /* 0x14 */
} Clock_8226D970;

typedef struct Cursors_8226D970 {
    char pad0[0x24];
    unsigned int arrow; /* 0x24 */
} Cursors_8226D970;

extern Clock_8226D970 lbl_8327F880;
extern Cursors_8226D970 lbl_8326B370;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern Manager_8226D970 *fn_82270B70(void);
extern int fn_82272008(Manager_8226D970 *self);
extern int fn_82272268(Manager_8226D970 *self);
extern int fn_822720D8(Manager_8226D970 *self);
extern int fn_822724D0(Manager_8226D970 *self);
extern int fn_82272608(Manager_8226D970 *self);
extern int fn_82272770(Manager_8226D970 *self);
extern void fn_822715B0(Manager_8226D970 *self, float dt);
extern void fn_82271378(Manager_8226D970 *self, float dt);
extern void fn_822A85C8(void *effects, float dt);
extern void fn_8226B6A8(void *view, float dt);
extern Settings_8226D970 fn_82272BA0(void);
extern void fn_827EF828(void *sound, float dt);
extern void fn_827EFFE8(void *sound);
extern void fn_827F0180(void *sound, int buffer, int flag, void *a, void *b);
extern Camera_8226D970 *fn_82275128(void);
extern void fn_8228C2C8(int text, const char *value);
extern unsigned int fn_8266F580(void *clip);

static __forceinline Vec2_8226D970 MakeVec2(float x, float y)
{
    Vec2_8226D970 v;
    v.x = x;
    v.y = y;
    return v;
}

void fn_8226D970(void)
{
    Manager_8226D970 *self = fn_82270B70();
    float dt;
    int state;
    int allowTitle;
    LayerNode_8226D970 *node;
    LayerNode_8226D970 *last;
    Renderer_8226D970 *renderer;

    if (self->updating != 0) {
        return;
    }
    self->updating = 1;
    dt = lbl_8327F880.dt;
    self->dt = dt;
    self->stateTime = self->stateTime + dt;
    self->frame = (self->frame + 1) & 3;
    allowTitle = 1;
    state = self->state;
    switch (self->state) {
    case 0:
        state = fn_82272008(self);
        allowTitle = 0;
        break;
    case 1:
        state = fn_82272268(self);
        allowTitle = 0;
        break;
    case 2:
        state = fn_822720D8(self);
        break;
    case 3:
        state = fn_822724D0(self);
        break;
    case 4:
        state = fn_82272608(self);
        break;
    case 5:
        state = fn_82272770(self);
        break;
    }
    fn_822715B0(self, dt);
    if (state != self->state) {
        self->state = state;
        self->stateChanged = 1;
        self->stateTime = 0.0f;
    } else {
        self->stateChanged = 0;
    }
    fn_82271378(self, dt);
    fn_822A85C8(self->effects, dt);
    if (self->state != 0) {
        fn_8226B6A8(self->view, dt);
        renderer = self->renderer;
        if (renderer != 0) {
            renderer->settings = fn_82272BA0();
        }
        if (self->renderer != 0) {
            self->renderer->viewport = MakeVec2(1000.0f, 1000.0f);
        }
        fn_827EF828(self->sound, dt);
        fn_827EFFE8(self->sound);
        fn_827F0180(self->sound, *self->buffers->frames[self->frame], 1, 0, 0);
    }
    if (self->state != 0) {
        int mode = self->config->mode;
        if (mode == 2 || mode == 3) {
            Camera_8226D970 *camera = fn_82275128();
            if (camera->nearPlane < 0.25f) {
                camera->nearPlane = 0.25f;
            }
        }
    }
    last = self->layers->next;
    for (node = self->layers; node != last; node = node->prev) {
        Layer_8226D970 *layer = &node->prev->layer;
        Handler_8226D970 *handler;
        if (layer->hidden == 0) {
            if (self->pendingTitle != 0 && allowTitle != 0) {
                self->pendingTitle = 0;
                if (self->titleText != 0) {
                    fn_8228C2C8(self->titleText, layer->title);
                }
                if (self->subtitleText != 0) {
                    fn_8228C2C8(self->subtitleText, layer->subtitle);
                }
            }
            handler = layer->handler;
            if ((int)handler != 0) {
                handler->vt->update(handler, dt);
                break;
            }
        }
    }
    if (self->cursorPending != 0 && (int)self->movie != 0 && fn_8266F580(self->movie->clip) != 0) {
        unsigned int cursor;
        Root_8226D970 *root;
        self->cursorPending = 0;
        cursor = fn_8266F580(self->movie->clip);
        root = self->root;
        if (cursor != 0) {
            root->cursor = cursor;
        } else {
            root->cursor = lbl_8326B370.arrow;
        }
    }
    self->updating = 0;
}
