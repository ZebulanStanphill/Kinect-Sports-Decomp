typedef struct Range_825889E0 {
    int first;
    int last;
} Range_825889E0;

typedef struct Point_825889E0 {
    float x;
    float y;
} Point_825889E0;

typedef struct Bounds_825889E0 {
    Point_825889E0 dimensions;
    Point_825889E0 from;
    Point_825889E0 to;
} Bounds_825889E0;

typedef struct Settings_825889E0 {
    char pad0[8];
    void *global;
    char padc[0xc];
    float time;
    char pad1c[0x7c];
    Range_825889E0 *ranges[2];
    Bounds_825889E0 *bounds[2];
} Settings_825889E0;

extern Settings_825889E0 lbl_8326B850;
extern void fn_825E4A78(int, unsigned short, unsigned short, float *, float *, float *);
extern void fn_825E4CA8(void *, void *, const float *, const float *, const float *, float, void *, void *);
extern float fn_82588280(int, unsigned short, unsigned short, float);

static __forceinline void SetBounds(const Bounds_825889E0 *bounds, Point_825889E0 *from, Point_825889E0 *to)
{
    Point_825889E0 start = bounds->from;
    Point_825889E0 end = bounds->to;
    *from = start;
    *to = end;
}

void fn_825889E0(unsigned short id, int track, float offset, float *weights, float *x, float *y,
                 unsigned short key, void *view, void *arg)
{
    Point_825889E0 pairs[3];
    Range_825889E0 *range;
    Bounds_825889E0 *bounds;
    int index;

    const float zero = 0.0f;

    pairs[1].x = zero;
    pairs[0].x = zero;
    fn_825E4A78(track, key, id, weights, &pairs[1].x, &pairs[0].x);
    pairs[1].y = *y + pairs[0].x - offset;
    range = lbl_8326B850.ranges[track];
    pairs[1].x = *x + pairs[1].x;
    if (id >= range->first && id <= range->last) {
        index = id - range->first;
    } else {
        index = 0;
    }
    bounds = &lbl_8326B850.bounds[track][index];
    SetBounds(bounds, &pairs[0], &pairs[2]);
    fn_825E4CA8(view, &pairs[1], weights, &pairs[0].x, &pairs[2].x, lbl_8326B850.time, lbl_8326B850.global,
                arg);
    *x = fn_82588280(track, id, key, zero) + *x;
}
