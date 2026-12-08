typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Tracker_825A1260 Tracker_825A1260;

typedef struct State_825A1260 {
    char pad00[0x20];
    int first;                /* 0x20 */
    int second;               /* 0x24 */
    Tracker_825A1260 *owner;  /* 0x28 */
    unsigned int flags;       /* 0x2c */
    char pad30[0x4];
    int slots[32];            /* 0x34 */
    char padb4[0xc];
} State_825A1260;

typedef struct World_825A1260 {
    char pad000[0x4c];
    char *lists; /* 0x4c */
    char pad050[0xac0];
    Tracker_825A1260 *current; /* 0xb10 */
    char padb14[0x14];
    int slotCount; /* 0xb28 */
} World_825A1260;

struct Tracker_825A1260 {
    World_825A1260 *world; /* 0x000 */
    int id;                /* 0x004 */
    char pad008[0x4];
    int kind;              /* 0x00c */
    int active;            /* 0x010 */
    int slotCount;         /* 0x014 */
    char pad018[0x8];
    State_825A1260 state;  /* 0x020 */
    char pad0e0[0x50];
    int pending;           /* 0x130 */
    char pad134[0xc];
};

typedef struct Handle_825A1260 {
    Tracker_825A1260 *tracker; /* 0x0 */
    int id;                    /* 0x4 */
} Handle_825A1260;

extern unsigned int lbl_83297920;
extern __vector4 lbl_83297910;

extern void *fn_82522D98(unsigned int size);
extern void XMemSet(void *dst, int value, unsigned int size);
extern Handle_825A1260 *fn_8251E4D0(void *pool);
extern void fn_825A1388(void *list, Tracker_825A1260 *tracker);
extern void fn_825A1440(Tracker_825A1260 *tracker, void *source, const __vector4 *origin);

static __forceinline const __vector4 *Origin(void)
{
    if ((lbl_83297920 & 1) == 0) {
        lbl_83297920 |= 1;
        lbl_83297910 = __VMXGetReg(77);
    }
    return &lbl_83297910;
}

static __forceinline void SetFlags(unsigned int *flags, unsigned int mask)
{
    *flags |= mask;
}

static __forceinline void InitState(State_825A1260 *state, Tracker_825A1260 *owner)
{
    int i;

    XMemSet(state, 0, sizeof(*state));
    for (i = 0; i < 32; i++) {
        state->slots[i] = -1;
    }
    state->owner = owner;
    state->first = -1;
    state->second = -1;
    SetFlags(&state->flags, 0x10);
}

Tracker_825A1260 *fn_825A1260(void *pool, World_825A1260 *world, int id, int kind, void *source)
{
    int slotCount = 1;
    Tracker_825A1260 *tracker;
    Handle_825A1260 *handle;

    tracker = fn_82522D98(sizeof(Tracker_825A1260));

    if (world->slotCount != 0) {
        slotCount = world->slotCount;
    }
    XMemSet(tracker, 0, sizeof(Tracker_825A1260));
    tracker->world = world;
    tracker->id = id;
    tracker->active = 0;
    tracker->kind = kind;
    tracker->pending = 0;
    tracker->slotCount = slotCount;
    InitState(&tracker->state, tracker);
    handle = fn_8251E4D0(pool);
    handle->tracker = tracker;
    handle->id = id;
    if (world->current != 0) {
        fn_825A1388(world->lists + 0x7e8, world->current);
        world->current = 0;
    }
    world->current = tracker;
    fn_825A1440(tracker, source, Origin());
    return tracker;
}
