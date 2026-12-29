typedef struct Point_827B47E0 {
    float x, y;
} Point_827B47E0;

typedef struct Vertices_827B47E0 {
    char pad[0x14];
    Point_827B47E0 **pages;
} Vertices_827B47E0;

typedef struct Path_827B47E0 {
    Vertices_827B47E0 *vertices;
    unsigned count, start;
    int left, right, stroke;
} Path_827B47E0;

typedef struct Shape_827B47E0 {
    char pad[0x18];
    unsigned count;
    char pad1[8];
    Path_827B47E0 **pages;
} Shape_827B47E0;

typedef struct Raster_827B47E0 {
    char pad[0x5c];
    int startX, startY, x, y;
} Raster_827B47E0;

extern void fn_827B4730(Raster_827B47E0 *r, float x, float y);

static __forceinline Point_827B47E0 *point(Path_827B47E0 *p, unsigned i)
{
    unsigned index = p->start + i;
    return &p->vertices->pages[index >> 8][index & 255];
}

static __forceinline void moveTo(Raster_827B47E0 *r, float x, float y)
{
    r->startX = r->x = (int)(x * 256.0f);
    r->startY = r->y = (int)(y * 256.0f);
}

void fn_827B47E0(Raster_827B47E0 *r, Shape_827B47E0 *shape, float sx, float sy, float tx, float ty, int style)
{
    unsigned i, j;
    for (i = 0; i < shape->count; ++i) {
        Path_827B47E0 *p = &shape->pages[i >> 6][i & 63];
        if (p->left == p->right)
            continue;
        if ((style >= 0 && p->left == style) || (style < 0 && p->left >= 0)) {
            moveTo(r, point(p, 0)->x * sx + tx, point(p, 0)->y * sy + ty);
            for (j = 1; j < p->count; ++j)
                fn_827B4730(r, point(p, j)->x * sx + tx, point(p, j)->y * sy + ty);
        }
        if ((style >= 0 && p->right == style) || (style < 0 && p->right >= 0)) {
            moveTo(r, point(p, p->count - 1)->x * sx + tx, point(p, p->count - 1)->y * sy + ty);
            for (j = p->count; j > 1; --j)
                fn_827B4730(r, point(p, j - 2)->x * sx + tx, point(p, j - 2)->y * sy + ty);
        }
    }
}
