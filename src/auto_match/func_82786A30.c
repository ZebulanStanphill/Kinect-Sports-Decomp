typedef struct Point {
    float x, y;
} Point;

typedef struct Vertex {
    float x, y;
    int style;
} Vertex;

typedef struct Triangle {
    unsigned a, b, c;
} Triangle;

typedef struct Array {
    unsigned count, capacity, numPages;
    void **pages;
} Array;

typedef struct Stroke {
    char pad00[0x10];
    unsigned leftStyle, rightStyle;
    char pad18[0x10];
    float tolerance;
    char pad2c[0x14];
    Array vertices, triangles;
    unsigned left, right, outerLeft, outerRight;
} Stroke;

typedef struct Widths {
    float widthL, widthR, pad08, outerL, outerR;
    char pad14[8];
    float leftScale, rightScale;
    float limitL, limitR;
    float leftMiterLimit, rightMiterLimit;
    unsigned char fillLeft, fillRight, aaLeft, aaRight, split;
} Widths;

typedef struct Join {
    float dxL, dyL;
    float dx1L, dy1L;
    float dx2L, dy2L;
    float dx2OL, dy2OL;
    char pad20[0x10];
    float dxR, dyR;
    float dx1R, dy1R;
    float dx2R, dy2R;
    float dx2OR, dy2OR;
    char pad50[0x10];
    float distL, distOL, distR, distOR;
    char pad70[0x18];
    float miterLeftX, miterLeftY;
    float miterRightX, miterRightY;
    float dbevelLeft, dbevelRight;
    char padA0[0x18];
    float innerLX, innerLY, innerRX, innerRY, bevelL, bevelR;
    char padD0[7];
    unsigned char rightTurn;
    unsigned char padD8;
    unsigned char overlap1;
    unsigned char overlap2;
} Join;

extern void fn_827856F0(Array *array, const void *item);

static __forceinline unsigned vertex(Stroke *s, float x, float y, unsigned style)
{
    Vertex v;
    v.x = x;
    v.y = y;
    v.style = style;
    fn_827856F0(&s->vertices, &v);
    return s->vertices.count - 1;
}

static __forceinline void triangle(Stroke *s, unsigned a, unsigned b, unsigned c)
{
    Triangle t;
    t.a = a;
    t.b = b;
    t.c = c;
    fn_827856F0(&s->triangles, &t);
}

void fn_82786A30(Stroke *s, Point *v, Widths *w, Join *jd, int mode)
{
    unsigned char overlap = jd->overlap2 | jd->overlap1;
    float x, y, ox, oy, ix, iy, inner = 0.0f, outer, delta;
    unsigned left, right, outerLeft, outerRight;
    if (jd->rightTurn) {

        ox = overlap ? jd->dx1R + v->x : jd->miterRightX;
        oy = overlap ? jd->dy1R + v->y : jd->miterRightY;
        ix = v->x + (ox - v->x) * w->rightScale;
        iy = v->y + (oy - v->y) * w->rightScale;
        if (!mode) {
            delta = jd->bevelL - jd->distL;
            if (delta == 0.0f)
                delta = 1.0f;
            inner = w->leftMiterLimit - jd->distL - w->outerL + w->widthL;
            if (inner > delta)
                inner = delta;
            inner = (w->limitL - jd->distL + inner) / (delta * 2.0f);
            delta = jd->dbevelLeft - jd->distOL;
            if (delta == 0.0f)
                delta = 1.0f;
            outer = (w->limitL - jd->distOL + w->outerL - w->widthL + (w->leftMiterLimit - jd->distOL)) /
                    (delta * 2.0f);
            x = v->x - jd->dxL;
            y = v->y - jd->dyL;
            x = x + (jd->innerLX - x) * inner;
            y = y + (jd->innerLY - y) * inner;
            left = vertex(s, x, y, s->leftStyle);
        } else {
            left = vertex(s, v->x - jd->dxL, v->y - jd->dyL, s->leftStyle);
            delta = jd->dbevelLeft - jd->distOL;
            if (delta == 0.0f)
                delta = 1.0f;
            outer = (jd->distL + w->outerL - w->widthL - jd->distOL) / delta;
        }
        if (w->aaLeft) {
            x = v->x - jd->dx1L;
            y = v->y - jd->dy1L;
            x = x + (jd->miterLeftX - x) * outer;
            y = y + (jd->miterLeftY - y) * outer;
            outerLeft = vertex(s, x, y, -1);
        } else
            outerLeft = left;
        right = w->split ? vertex(s, ix, iy, s->rightStyle) : left;
        outerRight = w->aaRight ? vertex(s, ox, oy, -1) : right;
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
            s->right = vertex(s, jd->dx2R + v->x, jd->dy2R + v->y, s->rightStyle);
            s->outerRight = w->aaRight ? vertex(s, jd->dx2OR + v->x, jd->dy2OR + v->y, -1) : right;
        }
        if (w->outerL - jd->distOL > s->tolerance * 0.0625f) {
            if (w->split) {
                if (!mode) {
                    x = v->x - jd->dx2L;
                    y = v->y - jd->dy2L;
                    x = x + (jd->innerLX - x) * inner;
                    y = y + (jd->innerLY - y) * inner;
                    left = vertex(s, x, y, s->leftStyle);
                } else {
                    x = v->x - jd->dx2L;
                    y = v->y - jd->dy2L;
                    left = vertex(s, x, y, s->leftStyle);
                }
            }
            if (w->aaLeft) {
                x = v->x - jd->dx2OL;
                y = v->y - jd->dy2OL;
                x = x + (jd->miterLeftX - x) * outer;
                y = y + (jd->miterLeftY - y) * outer;
                outerLeft = vertex(s, x, y, -1);
            } else
                outerLeft = left;
            if (w->fillLeft)
                triangle(s, s->right, left, s->left);
            if (w->aaLeft) {
                triangle(s, s->left, left, s->outerLeft);
                triangle(s, s->outerLeft, left, outerLeft);
            }
            s->left = left;
            s->outerLeft = outerLeft;
        }
    } else {
        ox = overlap ? v->x - jd->dx1L : jd->miterLeftX;
        oy = overlap ? v->y - jd->dy1L : jd->miterLeftY;
        ix = v->x + (ox - v->x) * w->leftScale;
        iy = v->y + (oy - v->y) * w->leftScale;
        if (!mode) {
            delta = jd->bevelR - jd->distR;
            if (delta == 0.0f)
                delta = 1.0f;
            inner = w->rightMiterLimit - jd->distR - w->outerR + w->widthR;
            if (inner > delta)
                inner = delta;
            inner = (w->limitR - jd->distR + inner) / (delta * 2.0f);
            delta = jd->dbevelRight - jd->distOR;
            if (delta == 0.0f)
                delta = 1.0f;
            outer = (w->limitR - jd->distOR + w->outerR - w->widthR + (w->rightMiterLimit - jd->distOR)) /
                    (delta * 2.0f);
            x = jd->dxR + v->x;
            y = jd->dyR + v->y;
            x = x + (jd->innerRX - x) * inner;
            y = y + (jd->innerRY - y) * inner;
            right = vertex(s, x, y, s->rightStyle);
        } else {
            right = vertex(s, jd->dxR + v->x, jd->dyR + v->y, s->rightStyle);
            delta = jd->dbevelRight - jd->distOR;
            if (delta == 0.0f)
                delta = 1.0f;
            outer = (jd->distR + w->outerR - w->widthR - jd->distOR) / delta;
        }
        if (w->aaRight) {
            x = jd->dx1R + v->x;
            y = jd->dy1R + v->y;
            x = x + (jd->miterRightX - x) * outer;
            y = y + (jd->miterRightY - y) * outer;
            outerRight = vertex(s, x, y, -1);
        } else
            outerRight = right;
        left = w->split ? vertex(s, ix, iy, s->leftStyle) : right;
        outerLeft = w->aaLeft ? vertex(s, ox, oy, -1) : left;
        if (w->fillLeft || w->fillRight) {
            triangle(s, s->right, right, left);
            triangle(s, s->right, left, s->left);
        }
        if (w->aaRight) {
            triangle(s, s->outerRight, right, s->right);
            triangle(s, s->outerRight, outerRight, right);
        }
        if (w->aaLeft) {
            triangle(s, s->left, left, outerLeft);
            triangle(s, s->left, outerLeft, s->outerLeft);
        }
        s->left = left;
        s->outerLeft = outerLeft;
        s->right = right;
        s->outerRight = outerRight;
        if (overlap) {
            s->left = vertex(s, v->x - jd->dx2L, v->y - jd->dy2L, s->leftStyle);
            s->outerLeft = w->aaLeft ? vertex(s, v->x - jd->dx2OL, v->y - jd->dy2OL, -1) : left;
        }
        if (w->outerR - jd->distOR > s->tolerance * 0.0625f) {
            if (w->split) {
                if (!mode) {
                    x = jd->dx2R + v->x;
                    y = jd->dy2R + v->y;
                    x = x + (jd->innerRX - x) * inner;
                    y = y + (jd->innerRY - y) * inner;
                    right = vertex(s, x, y, s->rightStyle);
                } else {
                    x = jd->dx2R + v->x;
                    y = jd->dy2R + v->y;
                    right = vertex(s, x, y, s->rightStyle);
                }
            }
            if (w->aaRight) {
                x = jd->dx2OR + v->x;
                y = jd->dy2OR + v->y;
                x = x + (jd->miterRightX - x) * outer;
                y = y + (jd->miterRightY - y) * outer;
                outerRight = vertex(s, x, y, -1);
            } else
                outerRight = right;
            if (w->fillRight)
                triangle(s, s->left, s->right, right);
            if (w->aaRight) {
                triangle(s, s->right, s->outerRight, right);
                triangle(s, s->outerRight, outerRight, right);
            }
            s->right = right;
            s->outerRight = outerRight;
        }
    }
}
