typedef struct Curve_82762358 {
    float cx, cy, x, y;
    unsigned char quadratic;
} Curve_82762358;

typedef struct Path_82762358 {
    char data[32];
    unsigned char type;
    char tail[0x53];
} Path_82762358;

typedef struct Reader_82762358 {
    Path_82762358 *path;
    unsigned int index;
} Reader_82762358;

extern void fn_82760648(Path_82762358 *, void *);
extern void fn_8275FD10(Path_82762358 *);
extern void fn_8275FD58(Reader_82762358 *, Path_82762358 *);
__declspec(noalias) extern void fn_8275E130(Reader_82762358 *, float *, float *);
extern void fn_8275E198(Reader_82762358 *, Curve_82762358 *, int);

typedef struct Bounds_82762358 {
    float x1, y1, x2, y2;
} Bounds_82762358;

static __forceinline void includePoint(Bounds_82762358 *b, float x, float y)
{
    b->x1 = b->x1 < x ? b->x1 : x;
    b->y1 = b->y1 < y ? b->y1 : y;
    b->x2 = x < b->x2 ? b->x2 : x;
    b->y2 = y < b->y2 ? b->y2 : y;
}

static __forceinline void evaluate(Bounds_82762358 *b, float x, float y, float cx, float cy, float ex,
                                   float ey, float t)
{
    float ax = x + (cx - x) * t;
    float ay = y + (cy - y) * t;
    float bx = cx + (ex - cx) * t;
    float by = cy + (ey - cy) * t;
    includePoint(b, ax + (bx - ax) * t, ay + (by - ay) * t);
}

static __forceinline void includeExtremum(Bounds_82762358 *b, Curve_82762358 *c, float x, float y,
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

void fn_82762358(void *shape, Bounds_82762358 *b)
{
    Path_82762358 path;
    Reader_82762358 reader;
    Curve_82762358 curve;
    float y, x;
    b->x1 = 1e10f;
    b->y1 = 1e10f;
    b->x2 = -1e10f;
    b->y2 = -1e10f;
    fn_82760648(&path, shape);
    while (path.type != 1) {
        if (path.type == 2) {
            fn_8275FD10(&path);
            continue;
        }
        fn_8275FD58(&reader, &path);
        fn_8275E130(&reader, &x, &y);
        includePoint(b, x, y);
        for (;;) {
            unsigned char done = reader.path->type == 1 || !(reader.path->type & 128);
            if (done)
                break;
            fn_8275E198(&reader, &curve, 0);
            if (curve.quadratic) {
                includeExtremum(b, &curve, x, y, x, curve.cx, curve.x);
                includeExtremum(b, &curve, x, y, y, curve.cy, curve.y);
            }
            includePoint(b, curve.x, curve.y);
            x = curve.x;
            y = curve.y;
        }

    }
}
