typedef struct Matrix_8268D280 {
    float m[2][3];
} Matrix_8268D280;

typedef struct Rect_8268D280 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_8268D280;

typedef struct Point_8268D280 {
    float x;
    float y;
} Point_8268D280;

static __forceinline Point_8268D280 MakePoint(float x, float y)
{
    Point_8268D280 p;

    p.x = x;
    p.y = y;
    return p;
}

static __forceinline Point_8268D280 Transform(const Matrix_8268D280 *m, Point_8268D280 p)
{
    Point_8268D280 result;

    result.x = m->m[0][0] * p.x + (m->m[0][1] * p.y + m->m[0][2]);
    result.y = m->m[1][0] * p.x + (m->m[1][1] * p.y + m->m[1][2]);
    return result;
}

static __forceinline void ExpandToPoint(Rect_8268D280 *r, Point_8268D280 p)
{
    r->left = r->left < p.x ? r->left : p.x;
    r->top = r->top < p.y ? r->top : p.y;
    r->right = p.x < r->right ? r->right : p.x;
    r->bottom = p.y < r->bottom ? r->bottom : p.y;
}

void fn_8268D280(const Matrix_8268D280 *m, Rect_8268D280 *out, const Rect_8268D280 *r)
{
    Point_8268D280 p0 = Transform(m, MakePoint(r->left, r->top));
    Point_8268D280 p1 = Transform(m, MakePoint(r->right, r->top));
    Point_8268D280 p2 = Transform(m, MakePoint(r->right, r->bottom));
    Point_8268D280 p3 = Transform(m, MakePoint(r->left, r->bottom));

    out->left = p0.x;
    out->right = p0.x;
    out->top = p0.y;
    out->bottom = p0.y;
    ExpandToPoint(out, p1);
    ExpandToPoint(out, p2);
    ExpandToPoint(out, p3);
}
