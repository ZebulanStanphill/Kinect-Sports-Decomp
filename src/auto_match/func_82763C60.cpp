struct Edge_82763C60 {
    int cx;
    int cy;
    int ax;
    int ay;
    unsigned char isLine;
    char pad11[3];
};

struct EdgeArray_82763C60 {
    Edge_82763C60 *data;    /* 0x00 (0x1c) */
    unsigned int capacity;  /* 0x04 (0x20) */
    int pad08;              /* 0x08 (0x24) */
    unsigned int size;      /* 0x0c (0x28) */
    unsigned int edgeCount; /* 0x10 (0x2c) */
};

struct PathState_82763C60 {
    char pad0[0x14];
    int curX;                 /* 0x14 */
    int curY;                 /* 0x18 */
    EdgeArray_82763C60 edges; /* 0x1c */
    int pad30;                /* 0x30 */
    unsigned char bits;       /* 0x34 */
};

extern "C" void fn_827622E0(EdgeArray_82763C60 *edges, const Edge_82763C60 *edge);

template <typename T> static inline T G_Max(const T a, const T b)
{
    return (a < b) ? b : a;
}

static __forceinline unsigned char BitWidth_82763C60(unsigned int x)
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

extern "C" void fn_82763C60(PathState_82763C60 *self, int cx, int cy, int ax, int ay, unsigned int bits)
{
    Edge_82763C60 edge;
    edge.cx = cx;
    edge.cy = cy;
    edge.ax = ax;
    edge.ay = ay;
    edge.isLine = 0;

    if (self->edges.size < self->edges.capacity) {
        self->edges.data[self->edges.size] = edge;
    } else {
        fn_827622E0(&self->edges, &edge);
    }
    self->edges.size++;
    self->edges.edgeCount++;

    if (bits > self->bits) {
        self->bits = (unsigned char)bits;
    } else if (bits == 0) {
        unsigned int ucx = (cx == 0) ? 0 : ((unsigned int)(cx < 0 ? -cx : cx) << 1);
        unsigned int ucy = (cy == 0) ? 0 : ((unsigned int)(cy < 0 ? -cy : cy) << 1);
        unsigned int uax = (ax == 0) ? 0 : ((unsigned int)(ax < 0 ? -ax : ax) << 1);
        unsigned int uay = (ay == 0) ? 0 : ((unsigned int)(ay < 0 ? -ay : ay) << 1);
        self->bits = G_Max<unsigned char>(self->bits, BitWidth_82763C60(ucx | ucy | uax | uay));
    }

    self->curX += cx + ax;
    self->curY += cy;
    self->curY += ay;
}
