typedef struct Point_827875E0 {
    float x, y;
} Point_827875E0;

typedef struct Vertex_827875E0 {
    float x, y;
    int style;
} Vertex_827875E0;

typedef struct Triangle_827875E0 {
    unsigned a, b, c;
} Triangle_827875E0;

typedef struct Array_827875E0 {
    unsigned count, capacity, numPages;
    void **pages;
} Array_827875E0;

typedef struct Stroke_827875E0 {
    char pad00[0x10];
    unsigned leftStyle, rightStyle;
    char pad18[0x28];
    Array_827875E0 vertices, triangles;
    unsigned left, right, outerLeft, outerRight;
} Stroke_827875E0;

typedef struct Widths_827875E0 {
    float left, right, width, outerLeft, outerRight;
    char pad14[0x20];
    unsigned char fillLeft, fillRight, aaLeft, aaRight, split;
} Widths_827875E0;

extern void fn_827856F0(Array_827875E0 *array, const void *item);

static __forceinline unsigned vertex(Stroke_827875E0 *s, float x, float y, unsigned style)
{
    Vertex_827875E0 v;
    v.x = x;
    v.y = y;
    v.style = style;
    fn_827856F0(&s->vertices, &v);
    return s->vertices.count - 1;
}

static __forceinline void triangle(Stroke_827875E0 *s, unsigned a, unsigned b, unsigned c)
{
    Triangle_827875E0 t;
    t.a = a;
    t.b = b;
    t.c = c;
    fn_827856F0(&s->triangles, &t);
}

void fn_827875E0(Stroke_827875E0 *s, Point_827875E0 *a, Point_827875E0 *b, float length, Widths_827875E0 *w)
{
    float nx = (b->y - a->y) * (1.0f / length);
    float ny = (a->x - b->x) * (1.0f / length);
    float lx = w->left * nx, ly = w->left * ny;
    float rx = w->right * nx, ry = w->right * ny;
    float ox = w->outerLeft * nx, oy = w->outerLeft * ny;
    float px = w->outerRight * nx, py = w->outerRight * ny;
    unsigned left, right, outerLeft, outerRight;

    left = vertex(s, b->x - lx, b->y - ly, s->leftStyle);
    outerLeft = w->aaLeft ? vertex(s, b->x - ox, b->y - oy, -1) : left;
    right = w->split ? vertex(s, b->x + rx, ry + b->y, s->rightStyle) : left;
    outerRight = w->aaRight ? vertex(s, b->x + px, py + b->y, -1) : right;

    if (w->fillLeft || w->fillRight) {
        triangle(s, s->left, right, left);
        triangle(s, s->left, s->right, right);
    }
    if (w->aaLeft) {
        triangle(s, s->outerLeft, s->left, left);
        triangle(s, s->outerLeft, left, outerLeft);
    }
    if (w->aaRight) {
        triangle(s, s->right, outerRight, right);
        triangle(s, s->right, s->outerRight, outerRight);
    }
    s->left = left;
    s->outerLeft = outerLeft;
    s->right = right;
    s->outerRight = outerRight;
}
