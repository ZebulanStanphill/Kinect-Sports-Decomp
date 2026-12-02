struct Edge_82763948 {
    int cx;
    int cy;
    int ax;
    int ay;
    unsigned char isLine;
    char pad11[3];
};

struct EdgeArray_82763948 {
    Edge_82763948 *data;     /* 0x00 (0x1c) */
    unsigned int capacity;   /* 0x04 (0x20) */
    int pad08;               /* 0x08 (0x24) */
    unsigned int size;       /* 0x0c (0x28) */
    unsigned int curveCount; /* 0x10 (0x2c) */
    unsigned int lineCount;  /* 0x14 (0x30) */
};

struct PathState_82763948 {
    char pad0[0x14];
    int curX;                 /* 0x14 */
    int curY;                 /* 0x18 */
    EdgeArray_82763948 edges; /* 0x1c */
    unsigned char bits;       /* 0x34 */
};

extern "C" void fn_827622E0(EdgeArray_82763948 *edges, const Edge_82763948 *edge);

template <typename T> static inline T G_Max(const T a, const T b)
{
    return (a < b) ? b : a;
}

static __forceinline unsigned char BitWidth_82763948(unsigned int x)
{
    return x < 0x8000
               ? (x < 0x80 ? (x < 0x8 ? (x < 0x2 ? (x < 0x1 ? 0 : 1) : (x < 0x4 ? 2 : 3))
                                      : (x < 0x20 ? (x < 0x10 ? 4 : 5) : (x < 0x40 ? 6 : 7)))
                           : (x < 0x800 ? (x < 0x200 ? (x < 0x100 ? 8 : 9) : (x < 0x400 ? 10 : 11))
                                        : (x < 0x2000 ? (x < 0x1000 ? 12 : 13) : (x < 0x4000 ? 14 : 15))))
               : (x < 0x800000
                      ? (x < 0x80000 ? (x < 0x20000 ? (x < 0x10000 ? 16 : 17) : (x < 0x40000 ? 18 : 19))
                                     : (x < 0x200000 ? (x < 0x100000 ? 20 : 21) : (x < 0x400000 ? 22 : 23)))
                      : (x < 0x8000000
                             ? (x < 0x2000000 ? (x < 0x1000000 ? 24 : 25) : (x < 0x4000000 ? 26 : 27))
                             : (x < 0x20000000 ? (x < 0x10000000 ? 28 : 29)
                                               : (x < 0x40000000 ? 30 : (x < 0x80000000 ? 31 : 32)))));
}

extern "C" void fn_82763948(PathState_82763948 *self, int dx, int dy, unsigned int bits)
{
    Edge_82763948 edge;
    edge.cx = dx;
    edge.cy = dy;
    edge.ax = dx;
    edge.ay = dy;
    edge.isLine = 1;

    if (self->edges.size < self->edges.capacity) {
        self->edges.data[self->edges.size] = edge;
    } else {
        fn_827622E0(&self->edges, &edge);
    }
    self->edges.size++;
    self->edges.lineCount++;

    if (bits > self->bits) {
        self->bits = (unsigned char)bits;
    } else if (bits == 0) {
        unsigned int udx = (dx == 0) ? 0 : ((unsigned int)(dx < 0 ? -dx : dx) << 1);
        unsigned int udy = (dy == 0) ? 0 : ((unsigned int)(dy < 0 ? -dy : dy) << 1);
        self->bits = G_Max<unsigned char>(self->bits, BitWidth_82763948(udx | udy));
    }

    self->curX += dx;
    self->curY += dy;
}
