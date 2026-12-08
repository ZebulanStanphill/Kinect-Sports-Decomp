#include "xdk/vectorintrinsics.h"

typedef struct Rect_825473C0 {
    int left;   /* 0x0 */
    int top;    /* 0x4 */
    int right;  /* 0x8 */
    int bottom; /* 0xc */
} Rect_825473C0;

typedef struct Display_825473C0 {
    char pad00[0xc0];
    int width;  /* 0xc0 */
    int height; /* 0xc4 */
} Display_825473C0;

extern Display_825473C0 lbl_8326B370;
extern void fn_82546A70(void *, float *, float *, float *, float *);
extern void *fn_8263C550(void *, int);
extern void fn_8263CA78(void *, void *);
extern void fn_8262FEC8(void *);

void fn_825473C0(void *self, Rect_825473C0 *rect, void *display)
{
    __vector4 bounds;

    struct {
        __vector4 vector;
        int format[2];
        int size[2];
    } viewport;

    int *values = (int *)&viewport.vector;
    float *components = (float *)&bounds;
    void *object;
    int width;
    int height;

    fn_82546A70(self, &components[0], &components[2], &components[1], &components[3]);
    {
        const __vector4 signScale = {0.5f, -0.5f, 0.5f, -0.5f};
        const __vector4 bias = {0.5f, 0.5f, 0.5f, 0.5f};
        __vector4 scale;
        __vector4 screen;
        values[0] = values[2] = lbl_8326B370.width;
        values[1] = values[3] = lbl_8326B370.height;
        scale = __vcfsx(viewport.vector, 0);
        screen = __vmaddfp(bounds, signScale, bias);
        *(__vector4 *)rect = __vctsxs(__vmulfp(screen, scale), 0);
    }
    object = fn_8263C550(display, 0);
    fn_8263CA78(object, &viewport.vector);
    fn_8262FEC8(object);
    {
        int left = rect->left;
        width = rect->right - left;
        if (width >= viewport.size[0]) {
            width = viewport.size[0];
        }
        height = rect->bottom - rect->top;
        rect->right = left + width;
    }
    if (height >= viewport.size[1]) {
        height = viewport.size[1];
    }
    rect->bottom = rect->top + height;
}
