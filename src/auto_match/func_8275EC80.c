/* Reuse or build a display mesh for the current scale and antialiasing settings. */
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
    char pad[28];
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
        float f = lbl_820147D8 * scale;
        return exponent(f * f);
    }
    return exponent(scale) >> 1;
}

static __forceinline Byte useAA(Renderer *r, Shape *s, Byte mask, Context *ctx)
{
    Byte supported = (r->flags & 16) && (r->features & 256);
    return supported && (((Byte)(r->features >> 9) & 1) || !(s->flags & 1)) && !mask && !ctx->target;
}

extern const float lbl_820069B4, lbl_82006848;

void fn_8275EC80(Shape *shape, Params *p, Byte mask, Character *character)
{
    Renderer *r = p->ctx->renderer;
    Cache *cache = p->ctx->manager->cache;
    Byte aa = useAA(r, shape, mask, p->ctx);
    void *grid = 0;
    float scale;
    Byte opaque;
    Byte key[84];
    unsigned size, mode;
    Byte flags;
    Mesh *mesh;
    if ((shape->flags & 0x80) && character && (character->flags & 1))
        grid = fn_8269AC18(character, r->tolerance * p->ctx->scale);
    if (shape->mesh && !grid && aa == shape->mesh->aa) {
        fn_826ED8F0(shape->mesh, p, 0);
        return;
    }
    scale = fn_8268D0C8(&p->matrix);
    if (fabs(scale) < lbl_820069B4)
        goto done;
    opaque = fabs(p->colors.m[7]) >= 1.0f;
    if (fabs(p->colors.m[6]) < lbl_82006848 && !opaque && !p->ctx->target)
        goto done;
    scale = p->ctx->scale * scale;
    flags = ((((r->flags >> 4) & 2) | (opaque ? 1 : 0)) << 1) | (aa ? 1 : 0);
    if (!grid) {
        key[0] = flags;
        key[1] = (Byte)scaleKey(scale, aa);
        key[2] = (Byte)(exponent(r->tolerance) >> 1);
        size = 3;
        mode = 0;
    } else {
        fn_8275CE20(grid, key, 0.0f, flags);
        size = 84;
        mode = 1;
    }
    mesh = fn_82685B28(cache, shape, character, mode, key, size);
    if (mesh) {
        mesh->busy = 1;
        fn_826ED8F0(mesh, p, grid != 0);
        mesh->busy = 0;
    } else {
        Stats *stats = p->ctx->stats;
        unsigned __int64 start = fn_82693410();
        float rendererTolerance;
        float unit = 20.0f / scale;
        float tolerance;
        void *memory;
        rendererTolerance = r->tolerance;
        p->ctx->stats->count++;
        tolerance = lbl_82021534 * (unit * rendererTolerance);
        memory = fn_8267B890(cache->heap, 112, 0);
        mesh = memory ? fn_826EE248(memory, unit, tolerance, !aa, (r->flags >> 5) & 1) : 0;
        mesh->opaque = opaque;
        shape->vt->build(shape, mesh, tolerance, p->ctx, grid);
        {
            unsigned __int64 elapsed = fn_82693410() - start;
            stats->ticks += elapsed;
        }
        fn_826EB6B8(mesh, mode, key, size, character);
        fn_826ED8F0(mesh, p, grid != 0);
        fn_82685EC0(cache, shape, mesh);
    }
done:
    if (grid)
        fn_8267C498(grid);
}
