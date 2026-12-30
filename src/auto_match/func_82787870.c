typedef struct Point_82787870 {
    float x, y;
} Point_82787870;

typedef struct Vertex_82787870 {
    float x, y;
    int style;
} Vertex_82787870;

typedef struct Triangle_82787870 {
    unsigned a, b, c;
} Triangle_82787870;

typedef struct Array_82787870 {
    unsigned count, capacity, numPages;
    void **pages;
} Array_82787870;

typedef struct Stroke_82787870 {
    char pad00[0x10];
    unsigned leftStyle, rightStyle;
    char pad18[0x28];
    Array_82787870 vertices, triangles;
    unsigned left, right, outerLeft, outerRight;
} Stroke_82787870;

typedef struct Widths_82787870 {
    char pad00[0x1c];
    float leftScale, rightScale;
    char pad24[8];
    float leftMiterLimit, rightMiterLimit;
    unsigned char fillLeft, fillRight, aaLeft, aaRight, split;
} Widths_82787870;

typedef struct Join_82787870 {
    char pad00[8];
    float dx1L, dy1L;
    float dx2L, dy2L;
    float dx2OL, dy2OL;
    char pad20[0x18];
    float dx1R, dy1R;
    float dx2R, dy2R;
    float dx2OR, dy2OR;
    char pad50[0x38];
    float miterLeftX, miterLeftY;
    float miterRightX, miterRightY;
    float dbevelLeft, dbevelRight;
    char padA0[0x37];
    unsigned char rightTurn;
    unsigned char padD8;
    unsigned char overlap1;
    unsigned char overlap2;
} Join_82787870;

extern void fn_827856F0(Array_82787870 *array, const void *item);
extern void fn_82786028(Stroke_82787870 *s, Point_82787870 *v, Widths_82787870 *w, Join_82787870 *jd);
extern void fn_82786A30(Stroke_82787870 *s, Point_82787870 *v, Widths_82787870 *w, Join_82787870 *jd);

static __forceinline unsigned vertex(Stroke_82787870 *s, float x, float y, unsigned style)
{
    Vertex_82787870 v;
    v.x = x;
    v.y = y;
    v.style = style;
    fn_827856F0(&s->vertices, &v);
    return s->vertices.count - 1;
}

static __forceinline void triangle(Stroke_82787870 *s, unsigned a, unsigned b, unsigned c)
{
    Triangle_82787870 t;
    t.a = a;
    t.b = b;
    t.c = c;
    fn_827856F0(&s->triangles, &t);
}

void fn_82787870(Stroke_82787870 *s, Point_82787870 *v, Widths_82787870 *w, Join_82787870 *jd,
                 unsigned int lineJoin)
{
    unsigned char overlap = jd->overlap2 | jd->overlap1;
    float lx, ly, olx, oly, rx, ry, orx, ory;
    unsigned left, right, outerLeft, outerRight;

    if (jd->rightTurn) {
        olx = jd->miterLeftX;
        oly = jd->miterLeftY;
        lx = v->x + (olx - v->x) * w->leftScale;
        ly = v->y + (oly - v->y) * w->leftScale;
        if (jd->dbevelLeft > w->leftMiterLimit) {
            switch (lineJoin) {
            case 0:
            case 1:
                fn_82786A30(s, v, w, jd);
                return;
            case 2:
                fn_82786028(s, v, w, jd);
                return;
            }
        }
        orx = overlap ? jd->dx1R + v->x : jd->miterRightX;
        ory = overlap ? jd->dy1R + v->y : jd->miterRightY;
        rx = v->x + (orx - v->x) * w->rightScale;
        ry = v->y + (ory - v->y) * w->rightScale;
    } else {
        orx = jd->miterRightX;
        ory = jd->miterRightY;
        rx = v->x + (orx - v->x) * w->rightScale;
        ry = v->y + (ory - v->y) * w->rightScale;
        if (jd->dbevelRight > w->rightMiterLimit) {
            switch (lineJoin) {
            case 0:
            case 1:
                fn_82786A30(s, v, w, jd);
                return;
            case 2:
                fn_82786028(s, v, w, jd);
                return;
            }
        }
        olx = overlap ? v->x - jd->dx1L : jd->miterLeftX;
        oly = overlap ? v->y - jd->dy1L : jd->miterLeftY;
        lx = v->x + (olx - v->x) * w->leftScale;
        ly = v->y + (oly - v->y) * w->leftScale;
    }

    left = vertex(s, lx, ly, s->leftStyle);
    outerLeft = w->aaLeft ? vertex(s, olx, oly, -1) : left;
    right = w->split ? vertex(s, rx, ry, s->rightStyle) : left;
    outerRight = w->aaRight ? vertex(s, orx, ory, -1) : right;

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

    if (overlap) {
        if (jd->rightTurn) {
            s->right = vertex(s, jd->dx2R + v->x, jd->dy2R + v->y, s->rightStyle);
            s->outerRight = w->aaRight ? vertex(s, jd->dx2OR + v->x, jd->dy2OR + v->y, -1) : right;
        } else {
            s->left = vertex(s, v->x - jd->dx2L, v->y - jd->dy2L, s->leftStyle);
            s->outerLeft = w->aaLeft ? vertex(s, v->x - jd->dx2OL, v->y - jd->dy2OL, -1) : left;
        }
    }
}
