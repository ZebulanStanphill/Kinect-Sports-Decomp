typedef struct Point_827B2D60 {
    short x;
    short y;
} Point_827B2D60;

typedef struct Line_827B2D60 {
    unsigned int start;
    unsigned int count;
} Line_827B2D60;

typedef struct Points_827B2D60 {
    unsigned int size;
    char pad04[8];
    Point_827B2D60 **blocks;
} Points_827B2D60;

typedef struct Lines_827B2D60 {
    unsigned int size;
    char pad04[8];
    Line_827B2D60 **blocks;
} Lines_827B2D60;

typedef struct Path_827B2D60 {
    char pad00[0x18];
    Points_827B2D60 points;
    Lines_827B2D60 lines;
} Path_827B2D60;

extern void fn_827B18F8(Points_827B2D60 *, const Point_827B2D60 *);
extern void fn_827B2C80(Path_827B2D60 *, short, short);

void fn_827B2D60(Path_827B2D60 *self, short x1, short y1, short x2, short y2)
{
    Lines_827B2D60 *lines = &self->lines;
    unsigned int line = lines->size - 1;
    Point_827B2D60 point;

    if (lines->blocks[line >> 6][line & 63].count != 0) {
        unsigned int last = self->points.size - 1;
        int area;
        int dy = y1 - y2;
        unsigned int dx = x1 - x2;

        point = self->points.blocks[last >> 6][last & 63];
        area = (y2 - point.y) * dx - (x2 - (short)(point.x >> 1)) * dy;
        if (area < 0) {
            area = -area;
        }
        if (area <= 5) {
            fn_827B2C80(self, x2, y2);
            return;
        }
    }

    point.x = (short)(x1 * 2 | 1);
    point.y = y1;
    fn_827B18F8(&self->points, &point);
    point.x = (short)(x2 * 2 | 1);
    point.y = y2;
    fn_827B18F8(&self->points, &point);
    line = lines->size - 1;
    lines->blocks[line >> 6][line & 63].count += 2;
}
