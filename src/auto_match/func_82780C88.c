typedef unsigned int uint;

typedef struct Point {
    float x, y;
} Point;

typedef struct Strip {
    uint count, capacity, numPages;
    uint **pages;
} Strip;

typedef struct Builder {
    char pad00[0x110];
    Point **points;
    char pad114[0x184 - 0x114];
    Strip triangles, left, right, polygon;
} Builder;

typedef struct Triangle {
    uint a, b, c;
} Triangle;

extern void fn_8277E998(Strip *, uint *);
extern void fn_8277E9F8(Strip *, Triangle *);
extern void fn_8277C7D8(Builder *, uint *, uint *);

static __forceinline uint *at(Strip *strip, uint i)
{
    return &strip->pages[i >> 8][i & 255];
}

static __forceinline Point *point(Builder *b, uint i)
{
    return &b->points[i >> 10][i & 1023];
}

static __forceinline float distanceSquared(Point *a, Point *b)
{
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    return dx * dx + dy * dy;
}

static __forceinline void append(Builder *b, Triangle *t)
{
    if (t->a != t->b && t->b != t->c && t->c != t->a)
        fn_8277E9F8(&b->triangles, t);
}

void fn_82780C88(Builder *b)
{
    Strip *poly = &b->polygon;
    uint first = 0, last, i, count, left, right;
    Triangle t;
    b->polygon.count = 0;
    for (i = 0; i < b->right.count; i++)
        fn_8277E998(poly, at(&b->right, i));
    last = b->polygon.count - 1;
    if (point(b, *at(&b->left, b->left.count - 1))->y > point(b, *at(&b->polygon, last))->y)
        ++last;
    for (i = b->left.count - 1; i != 0; i--)
        fn_8277E998(poly, at(&b->left, i));
    if (*at(&b->left, 0) != *at(&b->right, 0))
        fn_8277E998(poly, at(&b->left, 0));
    fn_8277C7D8(b, &first, &last);
    count = b->polygon.count;
    right = (first + 1) % count;
    left = (first + count - 1) % count;
    t.a = *at(&b->polygon, first);
    t.b = *at(&b->polygon, right);
    t.c = *at(&b->polygon, left);
    append(b, &t);
    while (left != last || right != last) {
        if (left == last) {
            t.a = *at(&b->polygon, left);
            t.b = *at(&b->polygon, right);
            right = (right + 1) % count;
            t.c = *at(&b->polygon, right);
            append(b, &t);
        } else if (right == last) {
            t.a = *at(&b->polygon, left);
            t.b = *at(&b->polygon, right);
            left = (left + count - 1) % count;
            t.c = *at(&b->polygon, left);
            append(b, &t);
        } else {
            uint prev = (left + count - 1) % count;
            uint next = (right + 1) % count;
            Triangle other;
            t.a = *at(&b->polygon, left);
            t.b = *at(&b->polygon, right);
            t.c = *at(&b->polygon, prev);
            other.a = t.a;
            other.b = t.b;
            other.c = *at(&b->polygon, next);
            if (distanceSquared(point(b, t.c), point(b, t.b)) <
                distanceSquared(point(b, other.c), point(b, other.a))) {
                append(b, &t);
                left = prev;
            } else {
                append(b, &other);
                right = next;
            }
        }
    }
}
