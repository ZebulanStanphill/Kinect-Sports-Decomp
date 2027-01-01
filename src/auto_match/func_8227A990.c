typedef struct {
    float x, y;
} Point;

typedef struct {
    char pad[0xf0];
    void *grid;
} Board;

typedef struct {
    char pad[0x228];
    Point origin, size, secondStart, secondEnd, firstStart, firstEnd;
    unsigned char split;
} Region;

extern void fn_8226C7C0(void *, const Point *, Point *, unsigned char);
extern int fn_8226B7E0(void *, int, int, int, int, int);

static __forceinline void addRect(Board *board, Point *a, Point *b)
{
    fn_8226B7E0(board->grid, (int)a->x, (int)b->x - 1, (int)a->y, (int)b->y - 1, 0);
}

void fn_8227A990(Board *board, const Region *region)
{
    Point start = region->origin, end = region->size;
    Point a, b, c, d, e, f;
    Point secondStart, secondEnd, firstStart, firstEnd;
    unsigned char split;
    end.x += start.x;
    end.y += start.y;
    c.x = c.y = 0.0f;
    d.x = d.y = 0.0f;
    e.x = e.y = 0.0f;
    f.x = f.y = 0.0f;
    fn_8226C7C0(board->grid, &start, &a, 0);
    fn_8226C7C0(board->grid, &end, &b, 0);
    secondStart = region->secondStart;
    secondEnd = region->secondEnd;
    firstStart = region->firstStart;
    firstEnd = region->firstEnd;
    split = region->split;
    if (split) {
        fn_8226C7C0(board->grid, &firstStart, &c, 0);
        fn_8226C7C0(board->grid, &firstEnd, &d, 0);
        fn_8226C7C0(board->grid, &secondStart, &e, 0);
        fn_8226C7C0(board->grid, &secondEnd, &f, 0);
        if (a.y >= c.y - 0.01f && a.y <= c.y + 0.01f)
            a.y = d.y;
        if (a.y >= e.y - 0.01f && a.y <= e.y + 0.01f)
            a.y = f.y;
        if (b.y >= d.y - 0.01f && b.y <= d.y + 0.01f)
            b.y = c.y;
        if (b.y >= f.y - 0.01f && b.y <= f.y + 0.01f)
            b.y = e.y;
    }
    addRect(board, &a, &b);
    if (split) {
        addRect(board, &c, &d);
        addRect(board, &e, &f);
    } else {
        fn_8226B7E0(board->grid, 0, 0, 0, 0, 0);
        fn_8226B7E0(board->grid, 0, 0, 0, 0, 0);
    }
}
