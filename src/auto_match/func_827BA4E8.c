extern void *memset(void *, int, unsigned int);

typedef struct Buf_827BA4E8 {
    unsigned char *data;
    unsigned int used;
    unsigned int cap;
} Buf_827BA4E8;

extern void fn_827BA360(Buf_827BA4E8 *self, unsigned int n, unsigned int extra);

typedef struct Poly_827BA4E8 {
    unsigned int start;
    unsigned int count;
} Poly_827BA4E8;

typedef struct Point_827BA4E8 {
    short x;
    short y;
} Point_827BA4E8;

typedef struct Obj_827BA4E8 {
    unsigned int pad00;
    unsigned int polyCount;
    unsigned int pad08[2];
    Poly_827BA4E8 **polyPages;
    unsigned int pad14[3];
    Point_827BA4E8 **ptPages;
    Buf_827BA4E8 buf;
    unsigned int pad30[10];
    short minX;
    short minY;
    short maxX;
    short maxY;
    int flag;
} Obj_827BA4E8;

static __forceinline void bufResize(Buf_827BA4E8 *buf, unsigned int n)
{
    fn_827BA360(buf, n, 0);
    buf->used = n;
}

static __forceinline short getMin(Obj_827BA4E8 *self, int axis)
{
    if (axis == 1)
        return self->minX;
    else
        return self->minY;
}

static __forceinline int getSpan(Obj_827BA4E8 *self, int axis)
{
    return ((axis == 1) ? (self->maxX - self->minX) : (self->maxY - self->minY)) + 1;
}

void fn_827BA4E8(Obj_827BA4E8 *self, int axis)
{
    int minCoord;
    int span;
    unsigned int i;

    minCoord = getMin(self, axis);
    span = getSpan(self, axis);
    bufResize(&self->buf, span);
    memset(self->buf.data, 0, self->buf.used);

    for (i = 0; i < self->polyCount; i++) {
        Poly_827BA4E8 *poly = &self->polyPages[i >> 4][i & 15];
        if (poly->count > 2) {
            unsigned int j;
            self->buf.data[0] = 3;
            for (j = 0; j < poly->count; j++) {
                unsigned int idx0 = poly->start + j;
                unsigned int idx1 = poly->start + (j + 1) % poly->count;
                unsigned int idx2 = poly->start + (j + 2) % poly->count;
                Point_827BA4E8 p0 = self->ptPages[idx0 >> 6][idx0 & 63];
                Point_827BA4E8 p1 = self->ptPages[idx1 >> 6][idx1 & 63];
                Point_827BA4E8 p2 = self->ptPages[idx2 >> 6][idx2 & 63];
                unsigned char marked;

                if (axis == 1) {
                    short t = -p2.y;
                    p0.y = p0.x;
                    p0.x = t;
                    p1.y = p1.x;
                    p2.y = p2.x;
                }

                marked = 0;
                if ((p0.y >= p1.y && p2.y >= p1.y) || (p0.y <= p1.y && p2.y <= p1.y)) {
                    int idx = p1.y - minCoord;
                    if (p0.x <= p1.x && p1.x <= p2.x) {
                        marked = 1;
                        self->buf.data[idx] |= (self->flag == 1) ? 2 : 1;
                    }
                    if (p0.x >= p1.x && p1.x >= p2.x) {
                        marked = 1;
                        self->buf.data[idx] |= (self->flag == 1) ? 1 : 2;
                    }
                }

                if (!marked && p0.y == p1.y) {
                    int idx = p1.y - minCoord;
                    if (p0.x < p1.x) {
                        self->buf.data[idx] |= (self->flag == 1) ? 2 : 1;
                    }
                    if (p0.x > p1.x) {
                        self->buf.data[idx] |= (self->flag == 1) ? 1 : 2;
                    }
                }
            }
        }
    }
}
