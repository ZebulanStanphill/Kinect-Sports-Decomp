#include <math.h>

typedef struct Rect_829DE2A8 {
    int left;
    int top;
    int width;
    int height;
} Rect_829DE2A8;

typedef struct Context_829DE2A8 {
    char pad0[0x20];
    int value; /* 0x20 */
} Context_829DE2A8;

extern Context_829DE2A8 *fn_829DBE60(void);
extern void fn_829DDF00(void *target, Rect_829DE2A8 *rect, int value, void *extra);

void fn_829DE2A8(int *points, void *target, Rect_829DE2A8 *rect, void *extra)
{
    int dx;
    int dy;
    float radius;

    dx = points[16] - points[8];
    dy = points[17] - points[9];
    radius = sqrtf((float)dx * (float)dx + (float)(dy * dy)) * 0.8f;
    rect->left = (int)((float)(points[4] + points[2] + points[0]) * 0.33333334f - radius * 0.5f);
    rect->top = points[5];
    rect->width = (int)(radius + 0.5f) + rect->left;
    rect->height = points[1];
    fn_829DDF00(target, rect, fn_829DBE60()->value, extra);
}
