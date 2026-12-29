struct Point_827B28D0 {
    short x, y;
};

struct Path_827B28D0 {
    unsigned start, count;
};

template <class T> struct Pages_827B28D0 {
    unsigned count, capacity, allocated;
    T **pages;

    T &operator[](unsigned i)
    {
        return pages[i >> 6][i & 63];
    }

    T &back()
    {
        return (*this)[count - 1];
    }

    void pop()
    {
        if (count)
            --count;
    }

    void truncate(unsigned n)
    {
        if (n < count)
            count = n;
    }
};

typedef Pages_827B28D0<Point_827B28D0> Points_827B28D0;

struct Encoder_827B28D0 {
    char pad0[0x18];
    Points_827B28D0 points;
    Pages_827B28D0<Path_827B28D0> paths;
    Points_827B28D0 scratch;
};

extern "C" void fn_827B18F8(Points_827B28D0 *, const Point_827B28D0 &);

extern "C" void fn_827B28D0(Encoder_827B28D0 *self)
{
    Path_827B28D0 &path = self->paths.back();
    Point_827B28D0 firstPoint, lastPoint;
    lastPoint = self->points.back();
    if (!(lastPoint.x & 1)) {
        firstPoint = self->points[path.start];
        if (firstPoint.x == lastPoint.x && firstPoint.y == lastPoint.y) {
            --path.count;
            self->points.pop();
        }
    }
    if (path.count < 3) {
        self->points.truncate(path.start);
        self->paths.pop();
        return;
    }
    unsigned best = 0;
    int x = self->points[path.start].x >> 1;
    int y = self->points[path.start].y;
    for (unsigned i = 1; i < path.count; ++i) {
        firstPoint = self->points[path.start + i];
        if (firstPoint.x & 1) {
            ++i;
            continue;
        }
        if (firstPoint.y < y) {
            y = firstPoint.y;
            best = i;
        } else if (firstPoint.y == y && (firstPoint.x >> 1) < x) {
            x = firstPoint.x;
            best = i;
        }
    }
    if (best) {
        self->scratch.count = 0;
        Point_827B28D0 p = self->points[path.start + best];
        p.x &= ~1;
        fn_827B18F8(&self->scratch, p);
        for (unsigned i = 1; i < path.count; ++i) {
            p = self->points[path.start + (++best % path.count)];
            if (p.x & 1) {
                Point_827B28D0 next = self->points[path.start + (++best % path.count)];
                ++i;
                fn_827B18F8(&self->scratch, p);
                fn_827B18F8(&self->scratch, next);
            } else if ((self->scratch.back().x >> 1) != (p.x >> 1) || p.y != self->scratch.back().y)
                fn_827B18F8(&self->scratch, p);
        }
        self->points.truncate(path.start);
        for (unsigned i = 0; i < self->scratch.count; ++i)
            fn_827B18F8(&self->points, self->scratch[i]);
        path.count = self->scratch.count;
    }
}
