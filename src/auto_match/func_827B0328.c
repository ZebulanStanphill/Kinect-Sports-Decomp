typedef struct {
    short x, y;
} Vertex;

typedef struct {
    unsigned start, count;
} Contour;

typedef struct {
    char pad[0x24];
    Vertex **vertices;
    unsigned count;
    char pad2[8];
    Contour **contours;
} Shape;

extern double fn_82F68918(double);

static __forceinline short getX(Vertex *v)
{
    return (short)(v->x >> 1);
}

static __forceinline Vertex *vertex(Shape *s, unsigned i)
{
    return &s->vertices[i >> 6][i & 63];
}

static __forceinline void include(int *x1, int *y1, int *x2, int *y2, int x, int y)
{
    if (x < *x1)
        *x1 = x;
    if (y < *y1)
        *y1 = y;
    if (x > *x2)
        *x2 = x;
    if (y > *y2)
        *y2 = y;
}

static __forceinline float curve(float a, float b, float c, float t)
{
    float ab = a + (b - a) * t;
    float bc = b + (c - b) * t;
    return ab + (bc - ab) * t;
}

static __forceinline int roundCoord(float x)
{
    return (int)((float)fn_82F68918(x) + 0.5f);
}

static __forceinline void includeCurve(int *x1, int *y1, int *x2, int *y2, int ax, int ay, Vertex *b,
                                       Vertex *c, float t)
{
    if (t > 0.0f && t < 1.0f) {
        float x0 = ax;
        float x1b = getX(b);
        float x2c = getX(c);
        float y = curve(ay, b->y, c->y, t);
        float x = curve(x0, x1b, x2c, t);
        include(x1, y1, x2, y2, roundCoord(x), roundCoord(y));
    }
}

void fn_827B0328(Shape *s, int *x1, int *y1, int *x2, int *y2)
{
    unsigned i, j;
    *x1 = 16383;
    *y1 = 16383;
    *x2 = -16383;
    *y2 = -16383;
    for (i = 0; i < s->count; i++) {
        Contour *p = &s->contours[i >> 6][i & 63];
        short ax, ay;
        Vertex a = *vertex(s, p->start);
        ax = getX(&a);
        ay = a.y;
        include(x1, y1, x2, y2, ax, ay);
        for (j = 1; j < p->count; j++) {
            Vertex *b = vertex(s, p->start + j);
            if (b->x & 1) {
                Vertex *c = vertex(s, p->start + (++j));
                float d = 2.0f * getX(b) - ax - getX(c);
                if (d != 0.0f)
                    includeCurve(x1, y1, x2, y2, ax, ay, b, c, (getX(b) - (float)ax) / d);
                d = 2.0f * b->y - ay - c->y;
                if (d != 0.0f)
                    includeCurve(x1, y1, x2, y2, ax, ay, b, c, (b->y - (float)ay) / d);
                a = *c;
            } else
                a = *b;
            ax = getX(&a);
            ay = a.y;
            include(x1, y1, x2, y2, ax, ay);
        }
    }
}
