typedef struct Input_824A69C8 {
    char pad00[0x44];
    int mode;      /* 0x44 */
    float range;   /* 0x48 */
    int target;    /* 0x4c */
} Input_824A69C8;

typedef struct Base_824A69C8 {
    void *vtable; /* 0x00 */
    char pad04[0x3c - 0x4];
} Base_824A69C8;

typedef struct Ring_824A69C8 {
    void *first;        /* 0x00 */
    void *end;          /* 0x04 */
    void *begin;        /* 0x08 */
    void *last;         /* 0x0c */
    unsigned int count; /* 0x10 */
} Ring_824A69C8;

typedef struct Tracker_824A69C8 {
    void *vtable;       /* 0x00 */
    Ring_824A69C8 ring; /* 0x04 */
    int pad18;          /* 0x18 */
    float weight;       /* 0x1c */
    float range;        /* 0x20 */
    float x;            /* 0x24 */
    float y;            /* 0x28 */
    float z;            /* 0x2c */
    int target;         /* 0x30 */
    int frames;         /* 0x34 */
    int misses;         /* 0x38 */
    int enabled;        /* 0x3c */
} Tracker_824A69C8;

typedef struct Detector_824A69C8 {
    Base_824A69C8 base;        /* 0x00 */
    Tracker_824A69C8 *tracker; /* 0x3c */
} Detector_824A69C8;

extern char lbl_821BF828[];
extern char lbl_821BF850[];

extern Base_824A69C8 *fn_82F53A20(Base_824A69C8 *self, Input_824A69C8 *input);
extern void *fn_8265C9E0(int size);
extern void fn_824A7710(Ring_824A69C8 *ring);

static __forceinline void ConstructRing(Ring_824A69C8 *ring)
{
    ring->first = 0;
    ring->end = 0;
    ring->begin = 0;
    ring->last = 0;
    ring->count = 0;
    fn_824A7710(ring);
}

static __forceinline Tracker_824A69C8 *ConstructTracker(Tracker_824A69C8 *tracker, Input_824A69C8 *input)
{
    tracker->vtable = lbl_821BF850;
    ConstructRing(&tracker->ring);
    tracker->weight = 0.8f;
    tracker->range = input->range;
    tracker->x = 0.0f;
    tracker->y = 0.0f;
    tracker->z = 0.0f;
    tracker->target = input->target;
    tracker->weight = 0.6f;
    tracker->frames = 0;
    tracker->misses = 0;
    tracker->enabled = 1;
    return tracker;
}

Detector_824A69C8 *fn_824A69C8(Detector_824A69C8 *self, Input_824A69C8 *input)
{
    Tracker_824A69C8 *memory;

    fn_82F53A20(&self->base, input);
    self->base.vtable = lbl_821BF828;
    memory = (Tracker_824A69C8 *)fn_8265C9E0(0x40);
    self->tracker = memory != 0 ? ConstructTracker(memory, input) : 0;
    return self;
}
