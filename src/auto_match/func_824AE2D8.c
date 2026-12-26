typedef struct Elem_824AE2D8 {
    char pad0[0x34];
    float f34;
    char pad38[8];
} Elem_824AE2D8;

typedef struct Ring_824AE2D8 {
    Elem_824AE2D8 *buff;  /* 0x0 */
    Elem_824AE2D8 *end;   /* 0x4 */
    Elem_824AE2D8 *first; /* 0x8 */
    Elem_824AE2D8 *last;  /* 0xc */
    unsigned int size;    /* 0x10 */
} Ring_824AE2D8;

typedef struct History_824AE2D8 {
    int pad0;
    Ring_824AE2D8 frames; /* 0x4 */
    int pad18;
    int pad1c;
    float elapsed; /* 0x20 */
    float maxTime; /* 0x24 */
    float low;     /* 0x28 */
    float high;    /* 0x2c */
} History_824AE2D8;

typedef struct Obj_824AE2D8 {
    char pad0[0x3c];
    History_824AE2D8 *history; /* 0x3c */
} Obj_824AE2D8;

extern void *fn_82F4EBC0(int);
extern float fn_82F4ED08(void *);

static __forceinline Elem_824AE2D8 *Add(const Ring_824AE2D8 *ring, Elem_824AE2D8 *p, int n)
{
    return p + (n < ring->end - p ? n : n - (ring->end - ring->buff));
}

static __forceinline Elem_824AE2D8 *Back(Ring_824AE2D8 *ring)
{
    if (ring->size != 0) {
        return Add(ring, ring->first, ring->size - 1);
    }
    return 0;
}

int fn_824AE2D8(Obj_824AE2D8 *self)
{
    History_824AE2D8 *history = self->history;

    if (history->frames.size > 1) {
        if (Back(&history->frames)->f34 < history->low) {
            history->elapsed = 0.0f;
            return 0;
        }
    }
    {
        void *clock = fn_82F4EBC0(0);
        float *elapsed = &self->history->elapsed;
        *elapsed += fn_82F4ED08(clock);
    }
    history = self->history;
    if (history->frames.size > 1) {
        if (Back(&history->frames)->f34 > history->high && self->history->elapsed < self->history->maxTime) {
            return 1;
        }
    }
    return 0;
}
