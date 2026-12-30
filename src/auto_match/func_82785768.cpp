static __forceinline void exchange(unsigned &a, unsigned &b)
{
    unsigned t = a;
    a = b;
    b = t;
}

typedef struct Point {
    float x, y;
} Point;

typedef struct Vertex {
    float x, y;
    unsigned color;
} Vertex;

typedef struct Triangle {
    unsigned a, b, c;
} Triangle;

typedef struct Array {
    unsigned size;
    void *blocks;
    unsigned count, cap;
} Array;

typedef struct Mesh {
    char pad[16];
    unsigned leftColor, rightColor;
    char unused[40];
    Array vertices, triangles;
    unsigned left, right, outerLeft, outerRight;
} Mesh;

typedef struct Widths {
    float left, right, unused, outerLeft, outerRight;
    char pad[32];
    bool edgeLeft, edgeRight, aaLeft, aaRight, split;
} Widths;

extern "C" void fn_827856F0(Array *, void *);

static __forceinline unsigned addVertex(Mesh *m, float x, float y, unsigned color)
{
    Vertex v;
    v.x = x;
    v.y = y;
    v.color = color;
    fn_827856F0(&m->vertices, &v);
    return m->vertices.size - 1;
}

static __forceinline void addTriangle(Mesh *m, unsigned a, unsigned b, unsigned c)
{
    Triangle t;
    t.a = a;
    t.b = b;
    t.c = c;
    fn_827856F0(&m->triangles, &t);
}

extern "C" void fn_82785768(Mesh *m, const Point *p, const Point *q, float length, const Widths *w,
                            bool reverse)
{
    float left = reverse ? w->right : w->left;
    float right = reverse ? w->left : w->right;
    float outerLeft = reverse ? w->outerRight : w->outerLeft;
    float outerRight = reverse ? w->outerLeft : w->outerRight;
    float inv = 1.0f / length;
    float dx = (q->y - p->y) * inv;
    float dy = (p->x - q->x) * inv;
    float lx = dx * left, ly = dy * left;
    float rx = dx * right, ry = dy * right;
    float ax = dx * outerLeft, ay = dy * outerLeft;
    float bx = dx * outerRight, by = dy * outerRight;
    float shiftX = ((by - ry) + (ay - ly)) * 0.5f;
    float shiftY = ((rx - bx) + (lx - ax)) * 0.5f;
    unsigned l = 0, r = 0, a = 0, b = 0;
    bool aaLeft = reverse ? w->aaRight : w->aaLeft;
    bool aaRight = reverse ? w->aaLeft : w->aaRight;
    if (w->aaLeft || w->aaRight) {
        l = addVertex(m, p->x - lx + shiftX, p->y - ly + shiftY, -1);
        r = w->split ? addVertex(m, p->x + rx + shiftX, p->y + ry + shiftY, -1) : l;
        a = aaLeft ? addVertex(m, p->x - ax + shiftX, p->y - ay + shiftY, -1) : l;
        b = aaRight ? addVertex(m, p->x + bx + shiftX, p->y + by + shiftY, -1) : r;
    }
    if (!reverse) {
        m->left = addVertex(m, p->x - lx, p->y - ly, m->leftColor);
        if (w->aaLeft)
            m->outerLeft = addVertex(m, p->x - ax, p->y - ay, -1);
        else
            m->outerLeft = m->left;
        m->right = w->split ? addVertex(m, p->x + rx, p->y + ry, m->rightColor) : m->left;
        m->outerRight = w->aaRight ? addVertex(m, p->x + bx, p->y + by, -1) : m->right;
    } else {
        exchange(m->outerLeft, m->outerRight);
        exchange(m->left, m->right);
    }
    if ((w->aaLeft || w->aaRight) && (w->edgeLeft || w->edgeRight)) {
        addTriangle(m, l, r, m->left);
        addTriangle(m, m->left, r, m->right);
    }
    if (aaLeft) {
        addTriangle(m, m->left, m->outerLeft, a);
        addTriangle(m, m->left, a, l);
    }
    if (aaRight) {
        addTriangle(m, m->right, b, m->outerRight);
        addTriangle(m, m->right, r, b);
    }
}
