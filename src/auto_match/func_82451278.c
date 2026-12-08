/* Enters a camera state: places the view half a unit above the state's start position, resets
   the view's limits and zoom, restarts the track's animations and registers the screen
   rectangle (narrowed by the view's margin) of the player. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int reg);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, int index);
__vector4 __vmaddfp(__vector4 a, __vector4 b, __vector4 c);

typedef struct Position_82451278 {
    __vector4 v;
} Position_82451278;

typedef struct Vec3_82451278 {
    float x;
    float y;
    float z;
} Vec3_82451278;

typedef struct Rect_82451278 {
    float left;   /* 0x00 */
    float top;    /* 0x04 */
    float right;  /* 0x08 */
    float bottom; /* 0x0c */
} Rect_82451278;

typedef struct Fade_82451278 {
    char pad00[0x10];
    float time; /* 0x10 */
} Fade_82451278;

typedef struct Overlay_82451278 {
    char pad00[0x10];
    Fade_82451278 *fade; /* 0x10 */
} Overlay_82451278;

typedef struct Camera_82451278 {
    char pad000[0x1d0];
    int resets; /* 0x1d0 */
    char pad1d4[0x7c0 - 0x1d4];
    Overlay_82451278 *overlay; /* 0x7c0 */
} Camera_82451278;

typedef struct CameraSlot_82451278 {
    Camera_82451278 *camera; /* 0x00 */
    char pad04[0x28];
    int locked; /* 0x2c */
} CameraSlot_82451278;

typedef struct Limits_82451278 {
    char pad000[0x104];
    float nearMin; /* 0x104 */
    float nearMax; /* 0x108 */
    char pad10c[0x10];
    float farMin; /* 0x11c */
    float farMax; /* 0x120 */
    char pad124[0x10];
    float rangeMin; /* 0x134 */
    float rangeMax; /* 0x138 */
} Limits_82451278;

typedef struct View_82451278 View_82451278;

typedef struct ViewVtbl_82451278 {
    void *unused00;
    void (*LookAt)(View_82451278 *self, void *target, __vector4 position, Vec3_82451278 up);
} ViewVtbl_82451278;

struct View_82451278 {
    ViewVtbl_82451278 *vtbl;   /* 0x00 */
    CameraSlot_82451278 *slot; /* 0x04 */
    char pad08[0xc];
    Limits_82451278 *limits; /* 0x14 */
    char pad18[0xc];
    int zoomMin; /* 0x24 */
    int zoomMax; /* 0x28 */
    char pad2c[4];
    unsigned char moving; /* 0x30 */
    char pad31[7];
    unsigned char turning; /* 0x38 */
    char pad39[7];
    float blend; /* 0x40 */
    char pad44[0xc];
    float margin; /* 0x50 */
};

typedef struct Clip_82451278 {
    void **maps; /* 0x00 */
    char pad04[0xc];
    int current; /* 0x10 */
} Clip_82451278;

typedef struct ClipList_82451278 {
    Clip_82451278 **items; /* 0x00 */
} ClipList_82451278;

typedef struct Info_82451278 {
    char pad00[0x54];
    int kind;    /* 0x54 */
    float speed; /* 0x58 */
    char pad5c[0x10];
} Info_82451278;

typedef struct Source_82451278 {
    char pad000[0x238];
    Info_82451278 info; /* 0x238 */
} Source_82451278;

typedef struct Marker_82451278 {
    int unused000;
    void *owner; /* 0x004 */
    char pad008[0x1c4];
    int kind;     /* 0x1cc */
    float speed;  /* 0x1d0 */
    int enabled;  /* 0x1d4 */
    float scale;  /* 0x1d8 */
    float width;  /* 0x1dc */
    float height; /* 0x1e0 */
} Marker_82451278;

typedef struct Stage_82451278 {
    char pad000[0x8c8];
    Marker_82451278 *marker; /* 0x8c8 */
} Stage_82451278;

typedef struct Scene_82451278 {
    char pad00[0x5c];
    Source_82451278 *source; /* 0x5c */
    char pad60[0x3c];
    Stage_82451278 *stage; /* 0x9c */
} Scene_82451278;

typedef struct Track_82451278 {
    char pad000[0x8];
    ClipList_82451278 *clips; /* 0x008 */
    char pad00c[0xc8];
    void *sound; /* 0x0d4 */
    char pad0d8[0x9c];
    Scene_82451278 *scene; /* 0x174 */
} Track_82451278;

typedef struct Context_82451278 {
    Track_82451278 *track; /* 0x000 */
    char pad004[0x114];
    int zoom; /* 0x118 */
    char pad11c[0x50];
    float time; /* 0x16c */
    char pad170[0x3c];
    int request; /* 0x1ac */
} Context_82451278;

typedef struct Options_82451278 {
    char pad00[0x44];
    unsigned char mirrored; /* 0x44 */
} Options_82451278;

typedef struct Hud_82451278 {
    char pad00[0x3c];
    struct Hud_82451278 *inner; /* 0x3c: the inner object's own word at 0x3c is its visible flag */
} Hud_82451278;

typedef struct Panel_82451278 {
    char pad00[0x20];
    Hud_82451278 *hud; /* 0x20 */
} Panel_82451278;

typedef struct Screen_82451278 {
    char pad00[0xfc];
    Panel_82451278 *panel; /* 0xfc */
} Screen_82451278;

typedef struct Player_82451278 {
    char pad000[0x24];
    Screen_82451278 *screen; /* 0x024 */
    char pad028[0x178];
    Options_82451278 *options; /* 0x1a0 */
} Player_82451278;

typedef struct Requests_82451278 {
    char pad00[0xec];
    Rect_82451278 *screen; /* 0xec */
} Requests_82451278;

typedef struct Self_82451278 Self_82451278;

typedef struct SelfVtbl_82451278 {
    void *unused[7];
    Position_82451278 (*GetPosition)(Self_82451278 *self, float time, unsigned char mirrored); /* 0x1c */
    Position_82451278 (*GetTarget)(Self_82451278 *self, float time, unsigned char mirrored);   /* 0x20 */
} SelfVtbl_82451278;

struct Self_82451278 {
    SelfVtbl_82451278 *vtbl; /* 0x00 */
    char pad04[0x3c];
    Context_82451278 *context; /* 0x40 */
    View_82451278 *view;       /* 0x44 */
};

extern const Vec3_82451278 lbl_821CA1A0;

extern Player_82451278 *fn_8242C1B8(Track_82451278 *track);
extern int fn_8242C410(Track_82451278 *track);
extern void *fn_822ABA88(void *map, unsigned int key);
extern int fn_82338740(void *animation, float time);
extern void fn_824334C0(Self_82451278 *self);
extern void fn_82291E90(void *sound, unsigned int a, unsigned int b);
extern Requests_82451278 *fn_8249ABC0(void);
extern void fn_8249D128(Rect_82451278 *queue, unsigned int request);
extern int fn_8249D070(Rect_82451278 *queue, Rect_82451278 rect);

static __forceinline void Increment(int *value)
{
    ++*value;
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

void fn_82451278(Self_82451278 *self)
{
    Player_82451278 *player = fn_8242C1B8(self->context->track);
    __vector4 position;
    Position_82451278 target;
    __vector4 up;
    View_82451278 *view;
    Camera_82451278 *camera;
    Overlay_82451278 *overlay;
    Hud_82451278 *hud;
    Scene_82451278 *scene;
    Marker_82451278 *marker;
    Context_82451278 *context;
    Requests_82451278 *requests;
    Track_82451278 *track;
    float zoom;
    Rect_82451278 rect;
    float margin;
    int i;

    position = self->vtbl->GetPosition(self, 0.0f, player->options->mirrored).v;
    up = __VMXGetReg(72);
    target = self->vtbl->GetTarget(self, 0.0f, player->options->mirrored);
    target.v.vector4_f32[1] += 3.1415927410125732f;
    self->view->vtbl->LookAt(self->view, self->context->track->scene->stage,
                             __vmaddfp(up, Replicate(0.5f), position), lbl_821CA1A0);
    view = self->view;
    camera = view->slot->camera;
    if ((int)camera != 0 && camera->resets == 0) {
        Increment(&camera->resets);
    }
    view->slot->locked = 0;
    view = self->view;
    view->limits->nearMin = 0.0f;
    view->limits->nearMax = 20.0f;
    view->limits->farMin = 20.0f;
    view->limits->farMax = 30.0f;
    view->limits->rangeMin = 30.0f;
    view->limits->rangeMax = 100000.0f;
    overlay = self->view->slot->camera->overlay;
    if (overlay != 0 && overlay->fade != 0) {
        overlay->fade->time = 0.0010000000474974513f;
    }
    context = self->context;
    track = context->track;
    for (i = 0; i < fn_8242C410(track); i++) {
        Clip_82451278 *clip = track->clips->items[i];

        fn_82338740(fn_822ABA88(clip->maps[clip->current], 0), context->time);
        context = self->context;
        track = context->track;
    }
    fn_824334C0(self);
    hud = fn_8242C1B8(self->context->track)->screen->panel->hud;
    if (hud != 0) {
        hud->inner->inner = 0;
    }
    fn_82291E90(self->context->track->sound, 0, 0);
    self->view->moving = 0;
    self->view->turning = 0;
    self->view->blend = 0.0f;
    zoom = (float)self->context->zoom * 0.008f;
    self->view->zoomMin = (int)(zoom * 100.0f);
    zoom = (float)self->context->zoom * 0.005f;
    self->view->zoomMax = (int)(zoom * 100.0f);
    margin = self->view->margin;
    if (self->context->request != -1) {
        context = self->context;
        requests = fn_8249ABC0();
        fn_8249D128(requests->screen, context->request);
    }
    rect = *fn_8249ABC0()->screen;
    rect.left += margin;
    rect.right -= margin;
    requests = fn_8249ABC0();
    context = self->context;
    context->request = fn_8249D070(requests->screen, rect);
    scene = self->context->track->scene;
    marker = scene->stage->marker;
    if (marker != 0) {
        Info_82451278 info = scene->source->info;

        if (marker->owner != 0) {
            marker->scale = 1.5f;
            marker->enabled = 1;
            marker->speed = info.speed;
            marker->kind = info.kind;
            marker->width = 1.0f;
            marker->height = 1.0f;
        }
    }
}
