typedef struct Point_8227AC58 {
    float x;
    float y;
} Point_8227AC58;

extern void fn_8226C7C0(void *self, const Point_8227AC58 *point, Point_8227AC58 *out, unsigned char clamp);
extern void fn_8226B7E0(void *self, int left, int right, int top, int bottom, int slot);

void fn_8227AC58(char *self, const Point_8227AC58 *first, const Point_8227AC58 *last)
{
    void *surface = *(void **)(self + 0xf0);
    Point_8227AC58 start;
    Point_8227AC58 end;
    fn_8226C7C0(surface, first, &start, 0);
    fn_8226C7C0(surface, last, &end, 0);
    fn_8226B7E0(surface, (int)start.x, (int)end.x - 1, (int)start.y, (int)end.y - 1, 24);
}
