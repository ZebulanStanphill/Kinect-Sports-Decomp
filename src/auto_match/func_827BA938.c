/* Snap the shape to alignment points and interpolate the axis map between them. */
typedef struct {
    short x, y;
} Point;

typedef struct {
    unsigned size, capacity, count;
    Point **blocks;
} Points;

typedef struct {
    short *data;
    unsigned len, capacity;
} Map;

typedef struct {
    char pad[36];
    unsigned char *flags;
    unsigned count, capacity;
    Points points;
    Map xMap, yMap;
    unsigned short left, top;
    char pad2[16];
    int limit;
} Shape;

extern void fn_827BA7C0(Points *, Point *);
extern void fn_827BA3C8(Map *, unsigned, unsigned);

static __forceinline Point *at(Points *p, unsigned i)
{
    return &p->blocks[i >> 6][i & 63];
}

static __forceinline void insert(Points *p, Point *point, int x, int y, int last, int step, int gap)
{
    if (x <= last + gap || at(p, p->size - 1)->y + step >= y) {
        if (p->size)
            --p->size;
    }
    point->x = (short)x;
    point->y = (short)y;
    fn_827BA7C0(p, point);
}

static __forceinline int snap(int limit, int x, int step)
{
    return (limit + x + step) / step * step - limit;
}

void fn_827BA938(Shape *s, int axis, int step, int split, int first, int second)
{
    Point point, prev;
    int last, origin, x, a, b;
    int gap;
    unsigned i, j;
    Map *map;
    Points *p = &s->points;
    short low = (short)(-s->limit * 4);
    p->size = 0;
    point.y = point.x = low;
    fn_827BA7C0(p, &point);
    last = -32767;
    a = snap(s->limit, first, step);
    b = snap(s->limit, second, step);
    origin = (short)(axis == 1 ? s->left : s->top);
    gap = step + 1;
    for (i = 0; i < s->count; ++i) {
        unsigned flags = s->flags[i];
        x = origin + i;
        if (x > split && axis != 1) {
            if (flags & 2) {
                unsigned char snapped = 0;
                if (second) {
                    if (x >= second && x < second + gap) {
                        insert(p, &point, x, b, last, step, gap);
                        last = x;
                        snapped = 1;
                    } else if (x >= first && x < first + gap) {
                        insert(p, &point, x, a, last, step, gap);
                        last = x;
                        snapped = 1;
                    }
                }
                if (!snapped) {
                    int y = snap(s->limit, x, step);
                    insert(p, &point, x, y, last, step, gap);
                    last = x;
                }
            }
        } else if ((flags & 1) && x > last + gap) {
            int y = (step / 2 + s->limit + x + 1) / step * step - s->limit;
            if (at(p, p->size - 1)->y != y) {
                point.x = (short)x;
                point.y = (short)y;
                fn_827BA7C0(p, &point);
            }
            last = x;
        }
    }
    point.y = point.x = (short)(s->limit * 4);
    fn_827BA7C0(p, &point);
    map = axis == 1 ? &s->xMap : &s->yMap;
    j = s->count;
    fn_827BA3C8(map, j, 0);
    map->len = j;
    prev = *at(&s->points, 0);
    point = *at(&s->points, 1);
    j = 2;
    for (i = 0; i < s->count; ++i) {
        x = origin + i;
        if (x >= point.x && j < p->size) {
            prev = point;
            point = *at(&s->points, j++);
        }
        map->data[i] = (short)((x - prev.x) * (point.y - prev.y) / (point.x - prev.x) - origin + prev.y);
    }
}
