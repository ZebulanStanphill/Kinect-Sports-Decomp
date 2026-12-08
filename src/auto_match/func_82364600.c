typedef struct Effect_82364600 {
    char pad0[0x4];
    void *active;      /* 0x4 */
    char pad8[0x1cc - 0x8];
    int mode;          /* 0x1cc */
    float x;           /* 0x1d0 */
    int enabled;       /* 0x1d4 */
    float y;           /* 0x1d8 */
    float z;           /* 0x1dc */
    float weight;      /* 0x1e0 */
} Effect_82364600;

typedef struct View_82364600 {
    char pad0[0xc];
    char nearTarget[0x4];  /* 0xc */
    char farTarget[0x20];  /* 0x10 */
    int knockMode;         /* 0x30 */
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
    Effect_82364600 *effect; /* 0x7c */
} View_82364600;

typedef struct Player_82364600 {
    char pad0[0x24];
    int present;           /* 0x24 */
    char pad28[0x168 - 0x28];
    void *pad;             /* 0x168 */
    int close;             /* 0x16c */
} Player_82364600;

typedef struct Slot_82364600 {
    Player_82364600 *player; /* 0x0 */
    char pad4[0x44 - 0x4];
} Slot_82364600;

typedef struct Clip_82364600 {
    char pad0[0xb0];
    unsigned int frames;   /* 0xb0 */
} Clip_82364600;

typedef struct Listener_82364600 {
    char pad0[0x28];
    void *handler;         /* 0x28 */
} Listener_82364600;

typedef struct ListenerRef_82364600 {
    Listener_82364600 *listener; /* 0x0 */
    int flags;                   /* 0x4 */
} ListenerRef_82364600;

typedef struct Listeners_82364600 {
    ListenerRef_82364600 *begin; /* 0x0 */
    ListenerRef_82364600 *end;   /* 0x4 */
} Listeners_82364600;

typedef struct Animator_82364600 {
    char pad0[0x64];
    int track;             /* 0x64 */
    char pad68[0x6c - 0x68];
    float start;           /* 0x6c */
    float offset;          /* 0x70 */
    char pad74[0xf4 - 0x74];
    Clip_82364600 *clip;   /* 0xf4 */
} Animator_82364600;

typedef struct Scene_82364600 {
    char pad0[0xa8];
    Listeners_82364600 *listeners; /* 0xa8 */
    char padAC[0x18c - 0xac];
    Slot_82364600 slots[2]; /* 0x18c */
    Animator_82364600 animator; /* 0x214 */
    char pad30C[0x45c - 0x30c];
    View_82364600 view;    /* 0x45c */
    char pad4DC[0x718 - 0x4dc];
    char hud[0x4];         /* 0x718 */
} Scene_82364600;



typedef struct Event_82364600 {
    char pad0[0x2c];
    int player;            /* 0x2c */
} Event_82364600;

extern unsigned int fn_82364DF0(Scene_82364600 *self, Event_82364600 *event);
extern unsigned char fn_8288B760(void *pad);
extern int fn_824BD858(Clip_82364600 *clip, float start, unsigned int frames, float offset, int track,
                       int flags);
extern void fn_824556F0(View_82364600 *view, void *target);
extern void fn_8254EDB0(Effect_82364600 *effect, int mode, float start, float end);
extern void fn_824C97F0(void *handler, const char *name);
extern void fn_82456BC0(void *hud, int kind, int player);

static __forceinline void Play_82364600(Animator_82364600 *animator)
{
    fn_824BD858(animator->clip, animator->start, animator->clip->frames, animator->offset, animator->track, 0);
}

static __forceinline int IsClose_82364600(Player_82364600 *player)
{
    if (player->pad != 0) {
        return fn_8288B760(player->pad);
    }
    return player->close;
}

static __forceinline void SetEffect_82364600(Effect_82364600 *effect, int mode, float x, float y, float z)
{
    if (effect->active != 0) {
        effect->enabled = 1;
        effect->x = x;
        effect->y = y;
        effect->weight = 1.0f;
        effect->z = z;
        effect->mode = mode;
    }
}

void fn_82364600(Scene_82364600 *self, Event_82364600 *event)
{
    Player_82364600 *player = self->slots[fn_82364DF0(self, event)].player;
    int index = event->player;
    View_82364600 *view;
    const char *name;
    ListenerRef_82364600 *it;
    ListenerRef_82364600 *end;

    if (player->present != 0 && IsClose_82364600(player) != 0) {
        Play_82364600(&self->animator);
        view = &self->view;
        fn_824556F0(view, view->nearTarget);
        fn_8254EDB0(view->effect, view->knockMode, view->start, view->end);
    } else {
        view = &self->view;
        fn_824556F0(view, view->farTarget);
        fn_8254EDB0(view->effect, view->farMode, view->start, view->end);
    }
    SetEffect_82364600(self->view.effect, self->view.mode, self->view.x, self->view.y, self->view.z);
    if (event->player == 0) {
        name = "Player1KnockedDown";
    } else {
        name = "Player2KnockedDown";
    }
    it = self->listeners->begin;
    end = self->listeners->end;
    for (; it != end; it++) {
        fn_824C97F0(it->listener->handler, name);
    }
    fn_82456BC0(self->hud, 2, index);
}
