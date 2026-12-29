typedef struct Point_827B32B0 {
    short x, y;
} Point_827B32B0;

typedef struct Path_827B32B0 {
    unsigned start, count;
} Path_827B32B0;

typedef struct Writer_827B32B0 {
    unsigned *size;
    void *heap;
} Writer_827B32B0;

typedef struct Glyph_827B32B0 {
    unsigned short index, flags;
    unsigned offset;
} Glyph_827B32B0;

typedef struct Encoder_827B32B0 {
    void *vtable;
    unsigned refs;
    Writer_827B32B0 writer;
    void *pathTable, *glyphTable;
    unsigned pointCount, pad1c[2];
    Point_827B32B0 **points;
    unsigned pathCount, pad2c[2];
    Path_827B32B0 **paths;
    char pad38[0x14];
    char glyphs[0x24];
    unsigned count, bytes, header;
} Encoder_827B32B0;

typedef struct Key_827B32B0 {
    Encoder_827B32B0 *encoder;
    unsigned hash, offset;
} Key_827B32B0;

extern void fn_827B28D0(Encoder_827B32B0 *);
extern void fn_827B0328(Encoder_827B32B0 *, int *, int *, int *, int *);
extern void fn_827B1D10(Writer_827B32B0 *, int);
extern void fn_827B1B68(Writer_827B32B0 *, unsigned);
extern void fn_827B1BE8(Writer_827B32B0 *, unsigned);
extern void fn_827B20F0(Writer_827B32B0 *, int, int, int, int);
extern void fn_827B1E58(Writer_827B32B0 *, int);
extern void fn_827B1DA0(Writer_827B32B0 *, int);
extern void fn_827B1F18(Writer_827B32B0 *, int, int);
extern unsigned fn_827B0990(Encoder_827B32B0 *, unsigned);
extern unsigned fn_827B13A0(Encoder_827B32B0 *, unsigned);
extern Key_827B32B0 *fn_827B30B8(void **, Key_827B32B0 *);
extern Key_827B32B0 *fn_827B3250(void **, Key_827B32B0 *);
extern void fn_827B1020(void **, void **, Key_827B32B0 *, unsigned);
extern void fn_827B0C90(Writer_827B32B0 *, unsigned, unsigned);
extern void fn_827B1968(void *, Glyph_827B32B0 *);

static __forceinline Point_827B32B0 *point(Encoder_827B32B0 *self, unsigned i)
{
    return &self->points[i >> 6][i & 63];
}

void fn_827B32B0(Encoder_827B32B0 *self, unsigned char merge)
{
    Glyph_827B32B0 glyph;
    unsigned start;
    int x1, y1, x2, y2;
    unsigned i;
    unsigned char added;
    unsigned original;
    glyph.flags = 0;
    start = *self->writer.size;
    glyph.index = (unsigned short)self->count;
    glyph.offset = start;
    if (self->pathCount)
        fn_827B28D0(self);
    fn_827B0328(self, &x1, &y1, &x2, &y2);
    fn_827B1D10(&self->writer, x1);
    fn_827B1D10(&self->writer, y1);
    fn_827B1D10(&self->writer, x2);
    fn_827B1D10(&self->writer, y2);
    fn_827B1B68(&self->writer, self->pathCount);
    added = 0;
    if (self->pathCount)
        for (i = 0; i < self->pathCount; i++) {
            Path_827B32B0 *path = &self->paths[i >> 6][i & 63];
            unsigned edges = 0, j, offset;
            Point_827B32B0 *p;
            int x, y;
            for (j = 1; j < path->count; j++) {
                ++edges;
                if (point(self, path->start + j)->x & 1)
                    ++j;
            }
            p = point(self, path->start);
            x = p->x >> 1;
            y = p->y;
            fn_827B1D10(&self->writer, x);
            fn_827B1D10(&self->writer, y);
            offset = *self->writer.size;
            fn_827B1BE8(&self->writer, edges << 1);
            for (j = 1; j < path->count; j++) {
                p = point(self, path->start + j);
                if (p->x & 1) {
                    int cx = p->x >> 1, cy = p->y;
                    Point_827B32B0 *q = point(self, path->start + (++j));
                    int nx = q->x >> 1, ny = q->y;
                    fn_827B20F0(&self->writer, cx - x, cy - y, nx - cx, ny - cy);
                    x = nx;
                    y = ny;
                } else {
                    int nx = p->x >> 1, ny = p->y;
                    if (nx == x)
                        fn_827B1E58(&self->writer, ny - y);
                    else if (ny == y)
                        fn_827B1DA0(&self->writer, nx - x);
                    else
                        fn_827B1F18(&self->writer, nx - x, ny - y);
                    x = nx;
                    y = ny;
                }
            }
            if (merge) {
                Key_827B32B0 key, *found;
                unsigned hash;
                key.encoder = self;
                key.hash = hash = fn_827B0990(self, offset);
                key.offset = offset;
                found = fn_827B30B8(&self->pathTable, &key);
                if (found) {
                    if (offset < *self->writer.size)
                        *self->writer.size = offset;
                    fn_827B1BE8(&self->writer, (found->offset << 1) | 1);
                } else {
                    fn_827B1020(&self->pathTable, &self->pathTable, &key, hash);
                    added = 1;
                }
            }
        }
    original = glyph.offset;
    self->count++;
    if (merge && !added) {
        Key_827B32B0 key, *found;
        unsigned hash;
        key.encoder = self;
        key.hash = hash = fn_827B13A0(self, start);
        key.offset = start;
        found = fn_827B3250(&self->glyphTable, &key);
        if (found) {
            if (start < *self->writer.size)
                *self->writer.size = start;
            glyph.offset = found->offset;
        } else
            fn_827B1020(&self->glyphTable, &self->glyphTable, &key, hash);
    }
    self->bytes += *self->writer.size - original;
    fn_827B0C90(&self->writer, self->header, self->count);
    fn_827B0C90(&self->writer, self->header + 4, self->bytes);
    fn_827B1968(self->glyphs, &glyph);
}
