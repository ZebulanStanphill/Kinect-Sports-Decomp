typedef struct Rect_827726A8 {
    float x1, y1, x2, y2;
} Rect_827726A8;

typedef struct Point_827726A8 {
    float x, y;
} Point_827726A8;

typedef struct Path_827726A8 {
    int styles[3];
    float x, y;
    void *curves;
    unsigned count, capacity;
    unsigned char newShape;
} Path_827726A8;

typedef struct Outline_827726A8 {
    void (**vtable)(struct Outline_827726A8 *, Rect_827726A8 *);
    Rect_827726A8 bounds;
    char pad14[0x10];
    unsigned char flags;
} Outline_827726A8;

typedef struct Shape_827726A8 {
    char pad00[0x10];
    Outline_827726A8 outline;
    char pad38[0x8c];
    Path_827726A8 *paths;
    unsigned count;
} Shape_827726A8;

typedef struct Context_827726A8 {
    char pad00[0x66];
    unsigned char flags;
} Context_827726A8;

typedef struct Scratch_827726A8 {
    char header[8], geometry[0x48];
} Scratch_827726A8;

extern void *lbl_831E7E64;
extern void *fn_8267B890(void *, unsigned, void *);
extern void fn_8267C498(void *);
extern void *fn_8269AC18(Context_827726A8 *, float);
extern void fn_8270D8E0(void *);
extern Rect_827726A8 *fn_8270E1B8(Rect_827726A8 *, void *, Rect_827726A8 *);
extern void fn_8275EC20(void *, void *);
extern void fn_82771150(Path_827726A8 *, void *);
extern Scratch_827726A8 *fn_82772578(void *);
extern void fn_82783F98(void *, float);
extern void fn_827842B8(void *);
extern unsigned char fn_82784460(void *, float, float, int);

static __forceinline unsigned char contains(Rect_827726A8 *bounds, Point_827726A8 *point)
{
    return point->x <= bounds->x2 && point->x >= bounds->x1 && point->y <= bounds->y2 &&
           point->y >= bounds->y1;
}

unsigned char fn_827726A8(Shape_827726A8 *self, Point_827726A8 *point, unsigned char testShape,
                          Context_827726A8 *context)
{
    void *transform = 0;
    Rect_827726A8 bounds;
    Scratch_827726A8 *scratch;
    void *mem, *geometry;
    unsigned i;
    unsigned char result;

    if (context && (context->flags & 1)) {
        transform = fn_8269AC18(context, 1.0f);
        if (transform)
            fn_8270D8E0(transform);
    }
    bounds.x1 = self->outline.bounds.x1;
    bounds.y1 = self->outline.bounds.y1;
    bounds.x2 = self->outline.bounds.x2;
    bounds.y2 = self->outline.bounds.y2;
    if (!(self->outline.flags & 0x10))
        self->outline.vtable[5](&self->outline, &bounds);
    if (transform) {
        Rect_827726A8 tmp;
        Rect_827726A8 *r = fn_8270E1B8(&tmp, transform, &bounds);
        float y2 = r->y2, x2 = r->x2, y1 = r->y1, x1 = r->x1;
        bounds.x1 = x1;
        bounds.y1 = y1;
        bounds.x2 = x2;
        bounds.y2 = y2;
    }
    if (!contains(&bounds, point)) {
        if (transform)
            fn_8267C498(transform);
        return 0;
    }
    if (!testShape) {
        if (transform)
            fn_8267C498(transform);
        return 1;
    }
    mem = fn_8267B890(lbl_831E7E64, sizeof(Scratch_827726A8), 0);
    scratch = mem ? fn_82772578(mem) : 0;
    geometry = scratch->geometry;
    fn_82783F98(geometry, 10.0f);
    for (i = 0; i < self->count; ++i) {
        Path_827726A8 *path = &self->paths[i];
        if (path->newShape) {
            if (transform)
                fn_8275EC20(geometry, transform);
            if (fn_82784460(geometry, point->x, point->y, 0)) {
                if (scratch)
                    fn_8267C498(scratch);
                if (transform)
                    fn_8267C498(transform);
                return 1;
            }
            fn_827842B8(geometry);
        } else {
            fn_82771150(path, geometry);
        }
    }
    if (transform)
        fn_8275EC20(geometry, transform);
    result = fn_82784460(geometry, point->x, point->y, 0);
    if (scratch)
        fn_8267C498(scratch);
    if (transform)
        fn_8267C498(transform);
    return result;
}
