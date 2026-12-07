typedef struct Point_829F2968 {
    int x;
    int y;
    int z;
} Point_829F2968;

typedef struct Offset_829F2968 {
    int x;
    int y;
} Offset_829F2968;

typedef struct Cell_829F2968 {
    int words[3];
} Cell_829F2968;

typedef struct Ring_829F2968 {
    Cell_829F2968 cells[8]; /* 0x00 */
    int results[8];         /* 0x60 */
} Ring_829F2968;

extern Offset_829F2968 lbl_82079F70[];
extern void fn_829F2758(int *x, int *y);
extern int fn_829F27B8(int a, int b, Point_829F2968 point, int c, int width, int height, Cell_829F2968 *cell);

void fn_829F2968(Ring_829F2968 *ring, int a, int b, Point_829F2968 center, int c, int scale)
{
    Point_829F2968 point;
    int i;

    point = center;
    for (i = 0; i < 8; i++) {
        point.x = lbl_82079F70[i].x * scale + center.x;
        point.y = lbl_82079F70[i].y * scale + center.y;
        fn_829F2758(&point.x, &point.y);
        ring->results[i] = fn_829F27B8(a, b, point, c, 300, 0x50, &ring->cells[i]);
    }
}
