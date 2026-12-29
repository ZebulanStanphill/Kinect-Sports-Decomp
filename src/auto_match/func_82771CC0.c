typedef struct Curve_82771CC0 {
    float cx, cy, x, y;
} Curve_82771CC0;

typedef struct Path_82771CC0 {
    int styles[3];
    float x, y;
    Curve_82771CC0 *curves;
    unsigned count, capacity, flags;
} Path_82771CC0;

typedef struct Shape_82771CC0 {
    char pad[0xc4];
    Path_82771CC0 *paths;
    unsigned count;
} Shape_82771CC0;

typedef struct Bounds_82771CC0 {
    float x1, y1, x2, y2;
} Bounds_82771CC0;

static __forceinline void includePoint(Bounds_82771CC0 *b, float x, float y)
{
    b->x1 = b->x1 < x ? b->x1 : x;
    b->y1 = b->y1 < y ? b->y1 : y;
    b->x2 = x < b->x2 ? b->x2 : x;
    b->y2 = y < b->y2 ? b->y2 : y;
}

static __forceinline void evaluate(Bounds_82771CC0 *b, float x, float y, float cx, float cy, float ex,
                                   float ey, float t)
{
    float ax = x + (cx - x) * t;
    float ay = y + (cy - y) * t;
    float bx = cx + (ex - cx) * t;
    float by = cy + (ey - cy) * t;
    includePoint(b, ax + (bx - ax) * t, ay + (by - ay) * t);
}

static __forceinline void includeExtremum(Bounds_82771CC0 *b, Curve_82771CC0 *c, float x, float y,
                                          float start, float control, float end)
{
    float d = control * 2.0f - start - end;
    if (d != 0.0f) {
        float t = (control - start) / d;
        if (t > 0.0f && t < 1.0f) {
            evaluate(b, x, y, c->cx, c->cy, c->x, c->y, t);
        }
    }
}

void fn_82771CC0(Shape_82771CC0 *shape, Bounds_82771CC0 *b)
{
    unsigned i, j, count;
    b->x1 = 1e10f;
    b->y1 = 1e10f;
    b->x2 = -1e10f;
    b->y2 = -1e10f;
    count = shape->count;
    for (i = 0; i < count; ++i) {
        Path_82771CC0 *path = &shape->paths[i];
        float x = path->x, y = path->y;
        unsigned n;
        includePoint(b, x, y);
        n = path->count;
        for (j = 0; j < n; ++j) {
            Curve_82771CC0 *c = &path->curves[j];
            includeExtremum(b, c, x, y, x, c->cx, c->x);
            includeExtremum(b, c, x, y, y, c->cy, c->y);
            includePoint(b, c->x, c->y);
            x = c->x;
            y = c->y;
        }
    }
}
