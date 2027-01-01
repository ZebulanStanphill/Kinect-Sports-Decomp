/* Interpolate morph styles and paths, then draw the cached or newly built mesh. */
typedef unsigned char Byte;

typedef struct {
    float m[6];
} Matrix;

typedef struct {
    float m[8];
} Colors;

typedef struct {
    char pad[16];
    float tolerance;
    unsigned flags;
    int pad18;
    unsigned features;
} Renderer;

typedef struct {
    unsigned __int64 ticks;
    unsigned count;
} Stats;

typedef struct {
    char pad[8];
    void *heap;
} Cache;

typedef struct {
    char pad[20];
    Cache *cache;
} Manager;

typedef struct {
    Renderer *renderer;
    char pad4[20];
    Manager *manager;
    char pad1C[8];
    float scale;
    char pad28[24];
    Matrix *matrix;
    Colors *colors;
    Stats *stats;
    void *target;
} Context;

typedef struct {
    Context *ctx;
    void *fills, *lines;
    Matrix matrix;
    Colors colors;
    int blend, fillCount, lineCount;
} Params;

typedef struct {
    char pad[28];
    float ratio;
    int pad20;
    Colors colors;
    Matrix matrix;
    char pad5C[8];
    unsigned short maskCount;
    Byte flags;
} Character;

typedef struct {
    char pad[8];
    float tolerance;
    char padC[9];
    Byte aa, pad16, opaque, pad18, busy;
} Mesh;
typedef struct Shape Shape;

typedef struct {
    void *pad[4];
    void (*build)(Shape *, Mesh *, float, Context *, void *);
} ShapeVt;

struct Shape {
    ShapeVt *vt;
    float bounds[4];
    char pad[12];
    Mesh *mesh;
    Byte flags;
};

extern float fabs(float);
#pragma intrinsic(fabs)
extern const float lbl_820147D8, lbl_82021534;
extern void *fn_8269AC18(Character *, float);
extern void fn_826ED8F0(Mesh *, Params *, Byte);
extern float fn_8268D0C8(Matrix *);
extern void fn_8275CE20(void *, Byte *, float, unsigned);
extern Mesh *fn_82685B28(Cache *, Shape *, Character *, unsigned, Byte *, unsigned);
extern unsigned __int64 fn_82693410(void);
extern void *fn_8267B890(void *, unsigned, unsigned);
extern Mesh *fn_826EE248(void *, float, float, Byte, Byte);
extern void fn_826EB6B8(Mesh *, unsigned, Byte *, unsigned, Character *);
extern void fn_82685EC0(Cache *, Shape *, Mesh *);
extern void fn_8267C498(void *);

static __forceinline unsigned exponent(float v)
{
    union {
        float f;
        unsigned bits;
    } value;

    value.f = v;
    return ((value.bits >> 23) & 255) - 64;
}

static __forceinline unsigned scaleKey(float scale, Byte aa)
{
    if (aa) {
        float f = scale * lbl_820147D8;
        return exponent(f * f);
    }
    return exponent(scale) >> 1;
}

static __forceinline Byte useAA(Renderer *r, Shape *s, Byte mask, Context *ctx)
{
    Byte supported = (r->flags & 16) && (r->features & 256);
    return supported && (((Byte)(r->features >> 9) & 1) || !(s->flags & 1)) && !mask && !ctx->target;
}

typedef struct {
    char data[40];
} Fill;

typedef struct {
    int pad;
    unsigned short width, pad6;
    unsigned color;
    Fill *fill;
    unsigned short flags;
    char pad12[6];
} Line;

typedef struct {
    Fill *data;
    unsigned size, cap;
} Fills;

typedef struct {
    Line *data;
    unsigned size, cap;
} Lines;

typedef struct {
    float cx, cy, x, y;
} Curve;

typedef struct {
    Curve points;
    Byte curved;
} Edge;

typedef struct {
    int fill0, fill1, line;
    float x, y;
    Curve *curves;
    unsigned count, capacity, pad;
} Path;

typedef struct {
    char pad[20];
    int fill0, fill1, line;
    Byte code;
    char rest[0x74 - 0x21];
} Reader;

typedef struct {
    Reader *src;
    unsigned index;
} Cursor;
typedef struct Morph Morph;

typedef struct {
    void *pad[22];
    void (*build)(Morph *, Mesh *, float, Context *, void *);
} MorphVt;

struct Morph {
    MorphVt *vt;
    char pad4[12];
    Shape shape;
    char pad38[40];
    Fills fills;
    Lines lines;
    char pad78[20];
    Shape *from, *to;
    Fills fillsA, fillsB;
    Lines linesA, linesB;
    Path *paths;
};

extern void fn_8275AB40(Fill *, Fill *, Fill *, float);
extern unsigned *fn_82779470(unsigned *, unsigned *, unsigned *, float);
extern void *fn_8267BED0(void *, unsigned, unsigned *);
extern Fill *fn_827597E0(void *);
extern void fn_8268CEC0(Matrix *, Matrix *);
extern void *memcpy(void *, const void *, unsigned);
extern void fn_8268D5D8(Colors *, Colors *);
extern int fn_8269A3C0(Character *);
extern void fn_82771090(Params *, Context *, Matrix *, Colors *, int, Fills *, Lines *);
extern void fn_82760648(Reader *, Shape *);
extern Cursor *fn_8275FD58(Cursor *, Reader *);
extern unsigned fn_82760BF8(Cursor *);
extern void fn_8275E130(Cursor *, float *, float *);
extern void fn_8275E198(Cursor *, Edge *, int);

static __forceinline float blend(float a, float b, float ratio)
{
    return (b - a) * ratio + a;
}

/* The end marker and a style change both stop the current edge run. */
static __forceinline Byte ended(Cursor *cur)
{
    Byte code = cur->src->code;
    return code == 1 || !(code & 128);
}

static __forceinline void buildPaths(Morph *m, float t)
{
    Reader a, b;
    Cursor first, second, tmpA, tmpB;
    unsigned remainA = 0, remainB = 0;
    int fill0 = 0, fill1 = 0, line = 0;
    float x0 = 0, y0 = 0, x1 = 0, y1 = 0;
    unsigned index = 0;
    fn_82760648(&a, m->from);
    fn_82760648(&b, m->to);
    first.src = second.src = 0;
    first.index = second.index = 0;
    while (a.code != 1 || b.code != 1) {
        Path *path;
        unsigned i, count;
        if (!remainA) {
            first = *fn_8275FD58(&tmpA, &a);
            remainA = fn_82760BF8(&first);
            fn_8275E130(&first, &x0, &y0);
            fill0 = a.fill0;
            fill1 = a.fill1;
            line = a.line;
        }
        if (!remainB) {
            second = *fn_8275FD58(&tmpB, &b);
            remainB = fn_82760BF8(&second);
            fn_8275E130(&second, &x1, &y1);
        }
        path = &m->paths[index++];
        path->fill0 = fill0;
        path->line = line;
        path->fill1 = fill1;
        path->x = blend(x0, x1, t);
        path->y = blend(y0, y1, t);
        count = path->count;
        for (i = 0; i < count; i++) {
            Edge e, f;
            Curve *out;
            if (!ended(&first)) {
                fn_8275E198(&first, &e, 1);
                if (!ended(&second))
                    fn_8275E198(&second, &f, 1);
                else
                    f = e;
            } else if (!ended(&second)) {
                fn_8275E198(&second, &f, 1);
                e = f;
            } else {
                e.points.cx = e.points.cy = e.points.x = e.points.y = 0;
                e.curved = 0;
                f = e;
            }
            out = &path->curves[i];
            out->cx = blend(e.points.cx, f.points.cx, t);
            out->cy = blend(e.points.cy, f.points.cy, t);
            out->x = blend(e.points.x, f.points.x, t);
            out->y = blend(e.points.y, f.points.y, t);
        }
        if (remainA == remainB)
            remainA = remainB = 0;
        else if (remainA < remainB) {
            remainB -= remainA;
            remainA = 0;
        } else {
            remainA -= remainB;
            remainB = 0;
        }
    }
}

void fn_82771458(Morph *m, Context *ctx, Character *character)
{
    float ratio = character->ratio;
    Renderer *r = ctx->renderer;
    Cache *cache = ctx->manager->cache;
    Shape *shape = &m->shape;
    unsigned i, n;
    Matrix matrix;
    Colors colors;
    float scale, unit;
    void *grid = 0;
    Byte mask, aa, opaque;
    Byte key[84];
    unsigned size, mode;
    Mesh *mesh;
    Params params;
    {
        Shape *from = m->from, *to = m->to;
        shape->bounds[0] = blend(from->bounds[0], to->bounds[0], ratio);
        shape->bounds[1] = blend(from->bounds[1], to->bounds[1], ratio);
        shape->bounds[2] = blend(from->bounds[2], to->bounds[2], ratio);
        shape->bounds[3] = blend(from->bounds[3], to->bounds[3], ratio);
    }
    shape->flags |= 16;
    n = m->fills.size;
    for (i = 0; i < n; ++i)
        fn_8275AB40(&m->fills.data[i], &m->fillsA.data[i], &m->fillsB.data[i], ratio);
    n = m->lines.size;
    for (i = 0; i < n; ++i) {
        Line *a = &m->linesA.data[i], *out = &m->lines.data[i], *b = &m->linesB.data[i];
        unsigned ca, cb, c;
        out->flags = a->flags;
        out->width = (unsigned short)(int)(blend((float)a->width, (float)b->width, ratio) + 0.5f);
        ca = a->color;
        cb = b->color;
        out->color = *fn_82779470(&c, &ca, &cb, ratio);
        if (a->fill) {
            Fill *start = a->fill, *end = b->fill;
            if (out->fill)
                fn_8275AB40(out->fill, start, end, ratio);
            else {
                unsigned tag = 258;
                void *mem = fn_8267BED0(m, 40, &tag);
                Fill *fill = mem ? fn_827597E0(mem) : 0;
                fn_8275AB40(fill, start, end, ratio);
                out->fill = fill;
            }
        }
    }
    matrix.m[0] = ctx->matrix->m[0];
    matrix.m[1] = ctx->matrix->m[1];
    matrix.m[2] = ctx->matrix->m[2];
    matrix.m[3] = ctx->matrix->m[3];
    matrix.m[4] = ctx->matrix->m[4];
    matrix.m[5] = ctx->matrix->m[5];

    fn_8268CEC0(&matrix, &character->matrix);
    memcpy(&colors, ctx->colors, 32);
    fn_8268D5D8(&colors, &character->colors);
    scale = ctx->scale;
    scale *= fn_8268D0C8(&matrix);
    unit = 20.0f / scale;
    if (character->flags & 1)
        grid = fn_8269AC18(character, ctx->scale);
    mask = character->maskCount != 0;
    aa = useAA(r, shape, mask, ctx);
    opaque = fabs(colors.m[7]) >= 1.0f;
    if (!grid) {
        unsigned k = scaleKey(scale, aa);
        unsigned short packed = (unsigned short)((((exponent(r->tolerance) << 7) | k) << 1) | (aa ? 1 : 0));
        /* The two-byte key header leaves the ratio unaligned. */
        *(unsigned short *)key = packed;
        *(__unaligned float *)(key + 2) = ratio;
        size = 6;
        mode = 2;
    } else {
        fn_8275CE20(grid, key, ratio, aa ? 1 : 0);
        size = 84;
        mode = 1;
    }
    mesh = fn_82685B28(cache, shape, character, mode, key, size);
    fn_82771090(&params, ctx, &matrix, &colors, fn_8269A3C0(character), &m->fills, &m->lines);
    if (mesh)
        fn_826ED8F0(mesh, &params, grid != 0);
    else {
        Stats *stats;
        unsigned __int64 start;
        void *memory;
        buildPaths(m, ratio);
        stats = ctx->stats;
        start = fn_82693410();
        ctx->stats->count++;
        memory = fn_8267B890(cache->heap, 112, 0);
        mesh = memory ? fn_826EE248(memory, unit, unit * lbl_82021534, character->maskCount != 0, 1) : 0;
        mesh->opaque = opaque;
        m->vt->build(m, mesh, mesh->tolerance, ctx, grid);
        stats->ticks += fn_82693410() - start;
        fn_826EB6B8(mesh, mode, key, size, character);
        fn_826ED8F0(mesh, &params, grid != 0);
        fn_82685EC0(cache, shape, mesh);
    }
    if (grid)
        fn_8267C498(grid);
}
