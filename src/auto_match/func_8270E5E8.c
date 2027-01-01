typedef struct Rect_8270E5E8 {
    float x1, y1, x2, y2;
} Rect_8270E5E8;

typedef struct Matrix_8270E5E8 {
    float a, b, tx, c, d, ty;
} Matrix_8270E5E8;

typedef struct Grid_8270E5E8 {
    char pad[0x30];
    Matrix_8270E5E8 pre;
    char pad48[4];
    Rect_8270E5E8 bounds;
    char pad5c[4];
    Rect_8270E5E8 inner;
} Grid_8270E5E8;

typedef struct Mesh_8270E5E8 {
    Rect_8270E5E8 rect, uv;
    int index;
} Mesh_8270E5E8;

typedef struct MeshSet_8270E5E8 {
    float scale;
    Mesh_8270E5E8 meshes[9];
    unsigned count;
    int style;
    unsigned flags;
} MeshSet_8270E5E8;

extern void fn_8268CC00(Matrix_8270E5E8 *);
extern void fn_8268CD40(Matrix_8270E5E8 *, Matrix_8270E5E8 *);
extern void fn_8270D7A0(Grid_8270E5E8 *, float *, float *);

static __forceinline void setRect(Rect_8270E5E8 *r, float x1, float y1, float x2, float y2)
{
    r->x1 = x1;
    r->y1 = y1;
    r->x2 = x2;
    r->y2 = y2;
}

static __forceinline void transform(Matrix_8270E5E8 *m, float *px, float *py)
{
    float x = *px, y = *py;
    *px = m->b * y + m->a * x + m->tx;
    *py = m->d * y + m->c * x + m->ty;
}

static __forceinline unsigned char intersects(Rect_8270E5E8 *r, Rect_8270E5E8 *clip)
{
    return r->y2 >= clip->y1 && clip->y2 >= r->y1 && clip->x2 >= r->x1 && r->x2 >= clip->x1;
}

static __forceinline unsigned char empty(Rect_8270E5E8 *r)
{
    return r->x1 >= r->x2 || r->y1 >= r->y2;
}

void fn_8270E5E8(MeshSet_8270E5E8 *out, Grid_8270E5E8 *grid, Rect_8270E5E8 *clip, float tolerance, int style)
{
    Rect_8270E5E8 cells[9], *bounds = &grid->bounds, *inner = &grid->inner;
    Matrix_8270E5E8 m;
    float x, y, sx, sy;
    int i;
    out->style = style;
    out->flags = 0;
    out->scale = 1.0f / tolerance;
    {
        Rect_8270E5E8 *cell = cells;
        for (i = 0; i < 9; i++, cell++) {
            cell->x1 = 0;
            cell->y1 = 0;
            cell->x2 = 0;
            cell->y2 = 0;
        }
    }
    out->count = 0;
    setRect(cells, bounds->x1, bounds->y1, inner->x1, inner->y1);
    setRect(cells + 1, inner->x1, bounds->y1, inner->x2, inner->y1);
    setRect(cells + 2, inner->x2, bounds->y1, bounds->x2, inner->y1);
    setRect(cells + 3, bounds->x1, inner->y1, inner->x1, inner->y2);
    setRect(cells + 4, inner->x1, inner->y1, inner->x2, inner->y2);
    setRect(cells + 5, inner->x2, inner->y1, bounds->x2, inner->y2);
    setRect(cells + 6, bounds->x1, inner->y2, inner->x1, bounds->y2);
    setRect(cells + 7, inner->x1, inner->y2, inner->x2, bounds->y2);
    setRect(cells + 8, inner->x2, inner->y2, bounds->x2, bounds->y2);
    x = clip->x1;
    y = clip->y1;
    sx = 1.0f / (clip->x2 - x);
    sy = 1.0f / (clip->y2 - y);
    fn_8268CC00(&m);
    fn_8268CD40(&m, &grid->pre);
    for (i = 0; i < 9; ++i) {
        Rect_8270E5E8 *r = cells + i;
        transform(&m, &r->x1, &r->y1);
        transform(&m, &r->x2, &r->y2);
        if (!intersects(r, clip))
            setRect(r, 0, 0, 0, 0);
        else {
            r->x1 = r->x1 > clip->x1 ? r->x1 : clip->x1;
            r->x2 = r->x2 > clip->x2 ? clip->x2 : r->x2;
            r->y1 = r->y1 > clip->y1 ? r->y1 : clip->y1;
            r->y2 = r->y2 > clip->y2 ? clip->y2 : r->y2;
        }
        if (!empty(r)) {
            Mesh_8270E5E8 *mesh = &out->meshes[out->count];
            setRect(&mesh->rect, r->x1, r->y1, r->x2, r->y2);
            fn_8270D7A0(grid, &mesh->rect.x1, &mesh->rect.y1);
            fn_8270D7A0(grid, &mesh->rect.x2, &mesh->rect.y2);
            mesh->uv.x1 = (r->x1 - x) * sx;
            mesh->uv.y1 = (r->y1 - y) * sy;
            mesh->uv.x2 = (r->x2 - x) * sx;
            mesh->uv.y2 = (r->y2 - y) * sy;
            mesh->rect.x1 *= tolerance;
            mesh->rect.y1 *= tolerance;
            mesh->rect.x2 *= tolerance;
            mesh->rect.y2 *= tolerance;
            mesh->index = -1;
            ++out->count;
        }
    }
}
