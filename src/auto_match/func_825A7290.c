typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern double __fsel(double test, double positive, double negative);

typedef struct Contact_825A7290 {
    char pad0[0x2];
    unsigned short id; /* 0x002 */
    char pad4[0x48 - 0x4];
    unsigned short flags; /* 0x048 */
    char pad4a[0x260 - 0x4a];
    float time; /* 0x260 */
    char pad264[0x278 - 0x264];
    float depth; /* 0x278 */
    char pad27c[0x2a0 - 0x27c];
    __vector4 point; /* 0x2a0 */
    char pad2b0[0x560 - 0x2b0];
} Contact_825A7290;

typedef struct Clip_825A7290 {
    char pad0[0x48];
    int playing; /* 0x048 */
    char pad4c[0xa0 - 0x4c];
    Contact_825A7290 *begin; /* 0x0a0 */
    Contact_825A7290 *end;   /* 0x0a4 */
    char pada8[0x160 - 0xa8];
    char events[0x100]; /* 0x160 */
} Clip_825A7290;

typedef struct Player_825A7290 {
    char pad0[0x1c];
    Clip_825A7290 *clip; /* 0x1c */
} Player_825A7290;

typedef struct Hit_825A7290 {
    unsigned short id;    /* 0x00 */
    unsigned short flags; /* 0x02 */
    float time;           /* 0x04 */
    float depth;          /* 0x08 */
    float height;         /* 0x0c */
    __vector4 point;      /* 0x10 */
} Hit_825A7290;

typedef struct Hits_825A7290 {
    void *first; /* 0x00 */
    void *last;  /* 0x04 */
} Hits_825A7290;

typedef struct State_825A7290 {
    char pad0[0x10];
    Player_825A7290 *player; /* 0x10 */
    char pad14[0x2c - 0x14];
    float lowest;       /* 0x2c */
    Hits_825A7290 hits; /* 0x30 */
    char pad38[0x40 - 0x38];
    unsigned short hitCount; /* 0x40 */
    char pad42[0x44 - 0x42];
    char events[0x100]; /* 0x44 */
} State_825A7290;

typedef struct Animator_825A7290 {
    char pad0[0x600];
    State_825A7290 state; /* 0x600 */
} Animator_825A7290;

extern void fn_825A8140(State_825A7290 *state);
extern Hit_825A7290 *fn_8251E4D0(Hits_825A7290 *hits);
extern void XMemCpy(void *dst, const void *src, unsigned int size);

static __forceinline int IsPlaying(Player_825A7290 *player)
{
    return player->clip != 0 ? player->clip->playing : 1;
}

static __forceinline Contact_825A7290 *Begin(Player_825A7290 *player)
{
    return player->clip != 0 ? player->clip->begin : 0;
}

static __forceinline Contact_825A7290 *End(Player_825A7290 *player)
{
    return player->clip != 0 ? player->clip->end : 0;
}

static __forceinline void *Events(Player_825A7290 *player)
{
    return player->clip != 0 ? player->clip->events : 0;
}

void fn_825A7290(Animator_825A7290 *self)
{
    State_825A7290 *state;
    Hits_825A7290 *hits;
    Contact_825A7290 *contact;
    Contact_825A7290 *begin;
    Contact_825A7290 *end;
    Hit_825A7290 *hit;
    float lowest;

    state = &self->state;
    fn_825A8140(state);
    if (state->player == 0 || !IsPlaying(state->player)) {
        return;
    }
    state->hitCount = 0;
    hits = &state->hits;
    hits->last = hits->first;
    lowest = 10000.0f;
    begin = Begin(state->player);
    end = End(state->player);
    if (begin != 0 && end != 0 && begin < end) {
        for (contact = begin; contact < end; contact++) {
            hit = fn_8251E4D0(hits);
            if (hit != 0) {
                hit->id = contact->id;
                hit->flags = contact->flags;
                hit->time = contact->time;
                hit->depth = contact->depth;
                hit->height = contact->depth - contact->point.vector4_f32[1];
                hit->point = contact->point;
                if (contact->flags & 1) {
                    lowest = (float)__fsel(lowest - hit->height, hit->height, lowest);
                }
            }
        }
    }
    if (lowest == 10000.0f) {
        lowest = 0.0f;
    }
    state->lowest = lowest;
    XMemCpy(state->events, Events(state->player), 0x100);
}
