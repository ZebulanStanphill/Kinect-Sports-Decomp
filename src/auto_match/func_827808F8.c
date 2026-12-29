typedef struct Point_827808F8 {
    float x, y;
} Point_827808F8;

typedef struct Strip_827808F8 {
    unsigned count, capacity, numPages;
    unsigned **pages;
} Strip_827808F8;

typedef struct Triangle_827808F8 {
    unsigned a, b, c;
} Triangle_827808F8;

typedef struct Builder_827808F8 {
    char pad00[0x110];
    Point_827808F8 **points;
    char pad114[0x70];
    char triangles[0x10];
    Strip_827808F8 left, right;
} Builder_827808F8;

extern void fn_8277E9F8(void *, Triangle_827808F8 *);

static __forceinline unsigned at(Strip_827808F8 *strip, unsigned i)
{
    return strip->pages[i >> 8][i & 255];
}

static __forceinline Point_827808F8 *point(Builder_827808F8 *s, unsigned index)
{
    return &s->points[index >> 10][index & 1023];
}

static __forceinline float turn(Point_827808F8 *a, Point_827808F8 *b, Point_827808F8 *p)
{
    return (b->y - a->y) * (p->x - b->x) - (p->y - b->y) * (b->x - a->x);
}

static __forceinline float distanceSquared(Point_827808F8 *a, Point_827808F8 *b)
{
    float dx = b->x - a->x, dy = b->y - a->y;
    return dx * dx + dy * dy;
}

static __forceinline void setTriangle(Triangle_827808F8 *t, unsigned a, unsigned b, unsigned c)
{
    t->a = a;
    t->b = b;
    t->c = c;
}

static __forceinline void emit(Builder_827808F8 *s, Triangle_827808F8 *t)
{
    if (t->a != t->b && t->b != t->c && t->a != t->c)
        fn_8277E9F8(s->triangles, t);
}

void fn_827808F8(Builder_827808F8 *s)
{
    unsigned i = 1, j = 1;
    unsigned leftEnd, rightEnd;
    Triangle_827808F8 left, right;
    setTriangle(&left, at(&s->left, 0), at(&s->right, 1), at(&s->left, 1));
    emit(s, &left);
    leftEnd = s->left.count - 1;
    rightEnd = s->right.count - 1;
    for (;;) {
        Point_827808F8 *a, *b, *c, *d;
        unsigned char canLeft, canRight;
        if (i >= leftEnd) {
            if (j >= rightEnd)
                break;
            setTriangle(&left, at(&s->left, i), at(&s->right, j), at(&s->right, j + 1));
            ++j;
            emit(s, &left);
            continue;
        }
        if (rightEnd > j) {
            unsigned curLeft = at(&s->left, i);
            unsigned curRight = at(&s->right, j);
            setTriangle(&left, curLeft, curRight, at(&s->left, i + 1));
            setTriangle(&right, left.a, left.b, at(&s->right, j + 1));
            a = point(s, left.a);
            b = point(s, left.b);
            c = point(s, left.c);
            d = point(s, right.c);
            canLeft = turn(a, b, c) <= 0;
            canRight = turn(a, b, d) <= 0;
            if (canLeft && canRight) {
                canLeft = turn(b, d, c) <= 0;
                canRight = turn(a, c, d) >= 0;
            }
            if (canLeft && canRight) {
                if (distanceSquared(b, c) < distanceSquared(a, d))
                    goto useLeft;
            } else if (canLeft) {
            useLeft:
                emit(s, &left);
                ++i;
                continue;
            }
            emit(s, &right);
            ++j;
        } else {
            setTriangle(&left, at(&s->left, i), at(&s->right, j), at(&s->left, i + 1));
            ++i;
            emit(s, &left);
            continue;
        }
    }
}
