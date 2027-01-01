typedef struct Matrix_8270D8E0 {
    float a, b, tx, c, d, ty;
} Matrix_8270D8E0;

typedef struct Point_8270D8E0 {
    float x, y;
} Point_8270D8E0;

typedef struct Grid_8270D8E0 {
    char pad0[8];
    float x, y, width, height;
    Matrix_8270D8E0 transform, pre;
    char pad48[4];
    float left, top, right, bottom;
    unsigned char identity;
    char pad5d[3];
    float x1, y1, x2, y2;
    Matrix_8270D8E0 post, regions[9];
} Grid_8270D8E0;

extern void fn_8268CC00(Matrix_8270D8E0 *);
extern void fn_8268CD40(Matrix_8270D8E0 *, Matrix_8270D8E0 *);
extern void fn_8268CF60(Matrix_8270D8E0 *, Matrix_8270D8E0 *);
extern void fn_8268D1D0(Matrix_8270D8E0 *, float, float, float, float, float *);
float __fsqrts(float);

static __forceinline void interpolate(Point_8270D8E0 *out, Point_8270D8E0 *base, Point_8270D8E0 *from,
                                      Point_8270D8E0 *to, float t)
{
    out->x = base->x + (to->x - from->x) * t;
    out->y = base->y + (to->y - from->y) * t;
}

static __forceinline void inset(Point_8270D8E0 *out, Point_8270D8E0 *base, Point_8270D8E0 *from,
                                Point_8270D8E0 *to, float t)
{
    out->x = base->x - (to->x - from->x) * t;
    out->y = base->y - (to->y - from->y) * t;
}

static __forceinline void region(Matrix_8270D8E0 *out, float left, float top, float right, float bottom,
                                 Point_8270D8E0 *a, Point_8270D8E0 *b, Point_8270D8E0 *c)
{
    float v[6];
    v[0] = a->x;
    v[1] = a->y;
    v[2] = b->x;
    v[3] = b->y;
    v[4] = c->x;
    v[5] = c->y;
    fn_8268D1D0(out, left, top, right, bottom, v);
}

void fn_8270D8E0(Grid_8270D8E0 *grid)
{
    Matrix_8270D8E0 *pre = &grid->pre, *m, *post;
    Matrix_8270D8E0 inverse, local;
    /* Grid rows run from a through d, e through h, i through l and p through s. */
    Point_8270D8E0 a, b, c, d, e, f, g, h, i, j, k, l, p, q, r, s;
    float x1, x2, y1, y2, left, right, top, bottom, dx, dy, sx, sy, u, v, w, z, scale;
    grid->identity = pre->a == 1.0f && pre->b == 0.0f && pre->c == 0.0f && pre->d == 1.0f;
    fn_8268CC00(&inverse);
    m = &grid->transform;
    fn_8268CD40(&inverse, m);
    post = &grid->post;
    post->a = inverse.a;
    post->b = inverse.b;
    post->tx = inverse.tx;
    post->c = inverse.c;
    post->d = inverse.d;
    post->ty = inverse.ty;
    fn_8268CC00(&local);
    fn_8268CD40(&local, pre);
    fn_8268CF60(post, &local);
    x1 = grid->x;
    y1 = grid->y;
    x2 = grid->width + x1;
    y2 = grid->height + y1;
    left = grid->left;
    top = grid->top;
    right = grid->right;
    bottom = grid->bottom;
    if (left >= x1)
        left = x1 - 0.1f;
    if (top >= y1)
        top = y1 - 0.1f;
    if (right <= x2)
        right = x1 + 0.1f;
    if (bottom <= y2)
        bottom = y1 + 0.1f;
    a.x = m->tx + m->a * left + m->b * top;
    a.y = m->ty + m->c * left + m->d * top;
    d.x = m->a * right + m->tx + m->b * top;
    d.y = m->c * right + m->ty + m->d * top;
    p.x = m->b * bottom + m->tx + m->a * left;
    p.y = m->d * bottom + m->ty + m->c * left;
    s.x = m->b * bottom + m->a * right + m->tx;
    s.y = m->d * bottom + m->c * right + m->ty;
    dx = d.x - a.x;
    dy = d.y - a.y;
    sx = 1.0f / __fsqrts(dx * dx + dy * dy);
    dx = s.x - d.x;
    dy = s.y - d.y;
    sy = 1.0f / __fsqrts(dx * dx + dy * dy);
    u = (x1 - left) * sx;
    v = (right - x2) * sx;
    w = (y1 - top) * sy;
    z = (bottom - y2) * sy;
    if (v + u > 1.0f) {
        scale = 1.0f / (v + u + 0.05f);
        u = scale * u;
        v = scale * v;
    }
    if (z + w > 1.0f) {
        scale = 1.0f / (z + w + 0.05f);
        w = scale * w;
        z = scale * z;
    }
    interpolate(&b, &a, &a, &d, u);
    inset(&c, &d, &a, &d, v);
    interpolate(&e, &a, &a, &p, w);
    interpolate(&h, &d, &d, &s, w);
    inset(&i, &p, &a, &p, z);
    inset(&l, &s, &d, &s, z);
    interpolate(&f, &e, &a, &d, u);
    inset(&g, &h, &a, &d, v);
    interpolate(&j, &i, &p, &s, u);
    inset(&k, &l, &p, &s, v);
    region(grid->regions, left, top, x1, y1, &a, &b, &f);
    region(grid->regions + 1, x1, top, x2, y1, &b, &c, &g);
    region(grid->regions + 2, x2, top, right, y1, &c, &d, &h);
    region(grid->regions + 3, left, y1, x1, y2, &e, &f, &j);
    region(grid->regions + 4, x1, y1, x2, y2, &f, &g, &k);
    region(grid->regions + 5, x2, y1, right, y2, &g, &h, &l);
    interpolate(&q, &p, &p, &s, u);
    region(grid->regions + 6, left, y2, x1, bottom, &i, &j, &q);
    inset(&r, &s, &p, &s, v);
    region(grid->regions + 7, x1, y2, x2, bottom, &j, &k, &r);
    region(grid->regions + 8, x2, y2, right, bottom, &k, &l, &s);
    grid->x1 = x1;
    grid->y1 = y1;
    grid->x2 = x2;
    grid->y2 = y2;
}
