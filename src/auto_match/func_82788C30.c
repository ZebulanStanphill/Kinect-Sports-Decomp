#include <math.h>

typedef struct Point_82788C30 {
    float x;
    float y;
} Point_82788C30;

typedef struct Vertex_82788C30 {
    Point_82788C30 pos;
    int flags;
} Vertex_82788C30;

typedef struct Mesh_82788C30 {
    char pad0[0xC];
    Vertex_82788C30 **vertexBlocks;
} Mesh_82788C30;

typedef struct Triangle_82788C30 {
    int pad0[3];
    unsigned int vertices[3];
} Triangle_82788C30;

/* Corner successor table: {0, 1, 2, 0, 1, 2}. */
extern const int lbl_820155B0[6];

static __inline const Vertex_82788C30 *GetVertex_82788C30(const Mesh_82788C30 *mesh, unsigned int index)
{
    return &mesh->vertexBlocks[index >> 8][index & 0xFF];
}

/* Intersects line a-b with line c-d; near-parallel lines give the average of the four points and fail. */
static __forceinline unsigned char IntersectLines_82788C30(const Point_82788C30 *a, const Point_82788C30 *b, const Point_82788C30 *c,
                                   const Point_82788C30 *d, Point_82788C30 *out)
{
    float den = (d->y - c->y) * (b->x - a->x) - (d->x - c->x) * (b->y - a->y);
    float t;

    if (fabsf(den) < (fabsf(a->x - b->x) + fabsf(a->y - b->y) + fabsf(c->x - d->x) + fabsf(c->y - d->y)) * 0.01f) {
        out->x = (a->x + b->x + c->x + d->x) * 0.25f;
        out->y = (a->y + b->y + c->y + d->y) * 0.25f;
        return 0;
    }
    t = ((a->y - c->y) * (d->x - c->x) - (a->x - c->x) * (d->y - c->y)) / den;
    out->x = (b->x - a->x) * t + a->x;
    out->y = (b->y - a->y) * t + a->y;
    return 1;
}

/* Pulls point toward where line anchor-point crosses the triangle edge opposite the given corner. */
void fn_82788C30(const Mesh_82788C30 *mesh, const Point_82788C30 *anchor, const Triangle_82788C30 *triangle,
                 int corner, Point_82788C30 *point)
{
    const Vertex_82788C30 *v1 = GetVertex_82788C30(mesh, triangle->vertices[lbl_820155B0[corner + 1]]);
    const Vertex_82788C30 *v2 = GetVertex_82788C30(mesh, triangle->vertices[lbl_820155B0[corner + 2]]);
    Point_82788C30 hit;

    if ((v2->pos.x - v1->pos.x) * (v1->pos.y - point->y) - (v1->pos.x - point->x) * (v2->pos.y - v1->pos.y) >= -0.1) {
        if (IntersectLines_82788C30(anchor, point, &v1->pos, &v2->pos, &hit)) {
            point->y = (anchor->y - hit.y) * 0.25f + hit.y;
            point->x = (anchor->x - hit.x) * 0.25f + hit.x;
        }
    }
}
