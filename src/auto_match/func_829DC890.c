#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x20];
    __vector4 joints[20];
} Skeleton_829DC890;

typedef struct {
    char pad[0x3c];
    float step, radius, above, below;
} Config_829DC890;

typedef struct {
    int kind, width, height;
} Image_829DC890;

typedef struct {
    int left, top, right, bottom;
} Rect_829DC890;

extern char *lbl_832179FC;
extern void fn_824DCB30(__vector4 point, int *x, int *y, unsigned short *depth);
extern int fn_829D3900(int, int *, int, int, unsigned short, int *, int *);

static __forceinline __vector4 Offset(float x, float y)
{
    __vector4 result;
    result.v[0] = x;
    result.v[1] = y;
    result.v[2] = 0.0f;
    result.vector4_u32[3] = 0;
    return result;
}

int fn_829DC890(Skeleton_829DC890 *body, Image_829DC890 *image, int *mode, Rect_829DC890 *rect, int *cell,
                unsigned int *flags)
{
    Config_829DC890 *cfg = (Config_829DC890 *)(lbl_832179FC + 0x8f054);
    __vector4 first = Offset(cfg->radius, -cfg->above);
    __vector4 second = Offset(-cfg->radius, cfg->below);
    __vector4 center = body->joints[3];
    int x1, y1, x2, y2;
    unsigned short z1, z2;

    fn_824DCB30(__vsubfp(center, first), &x1, &y1, &z1);
    fn_824DCB30(__vsubfp(center, second), &x2, &y2, &z2);
    fn_829D3900(2, mode, x1, y1, z1, &rect->left, &rect->top);
    fn_829D3900(2, mode, x2, y2, z2, &rect->right, &rect->bottom);
    if (rect->left >= rect->right || rect->top >= rect->bottom)
        return 0x80004005;
    cell[0] = (int)((rect->right - rect->left) / ((cfg->radius / cfg->step) * 2.0f));
    cell[1] = (int)((rect->bottom - rect->top) / ((cfg->below + cfg->above) / cfg->step));
    if (cell[0] <= 0 || cell[1] <= 0)
        return 0x80004005;
    if (rect->left < 0) {
        *flags |= 0x80;
        rect->left = 0;
    }
    if (rect->top < 0)
        rect->top = 0;
    if (rect->right > image->width) {
        *flags |= 0x100;
        rect->right = image->width;
    }
    if (rect->bottom >= image->height)
        rect->bottom = image->height;
    if (rect->right - rect->left < cell[0] || rect->bottom - rect->top < cell[1])
        return 0x80004005;
    if (rect->bottom < 2 * cell[1])
        *flags |= 0x200;
    return 0;
}
