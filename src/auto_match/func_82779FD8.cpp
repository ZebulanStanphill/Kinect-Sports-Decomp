#include <math.h>

struct Point_82779FD8 {
    float x;
    float y;
};

struct Counter_82779FD8 {
    int pad0;
    int count;
};

struct Path_82779FD8 {
    float tolerance;
    int pad4;
    char points[0x28 - 0x8];
    Counter_82779FD8 *counter;
};

struct Arc_82779FD8 {
    int pad0;
    float radius;
};

extern "C" {
double fn_82F65018(double y, double x); /* atan2 */
double fn_82F65E18(double x);           /* acos */
void fn_826EBD10(void *points, const Point_82779FD8 *point);
}

static void AddPoint_82779FD8(Path_82779FD8 *path, float x, float y)
{
    Point_82779FD8 point;

    point.x = x;
    point.y = y;
    fn_826EBD10(path->points, &point);
    path->counter->count++;
}

/* Adds the arc around (cx, cy) from offset (x1, y1) to offset (x2, y2) to the path as line points. */
extern "C" void fn_82779FD8(Arc_82779FD8 *arc, Path_82779FD8 *path, float cx, float cy, float x1, float y1,
                            float x2, float y2)
{
    float start = (float)fn_82F65018(y1, x1);
    float end = (float)fn_82F65018(y2, x2);
    float step = (float)fn_82F65E18(arc->radius / (path->tolerance * 0.25f + arc->radius)) * 2.0f;
    int count;
    int i;

    AddPoint_82779FD8(path, cx + x1, cy + y1);
    if (start > end) {
        end += 6.2831855f;
    }
    count = (int)((end - start) / step);
    step = (end - start) / (float)(count + 1);
    end = step + start; /* end is reused as the running angle */
    for (i = 0; i < count; i++) {
        AddPoint_82779FD8(path, arc->radius * (float)cos(end) + cx, arc->radius * (float)sin(end) + cy);
        end += step;
    }
    AddPoint_82779FD8(path, cx + x2, cy + y2);
}
