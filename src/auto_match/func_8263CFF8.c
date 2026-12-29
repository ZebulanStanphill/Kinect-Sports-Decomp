typedef struct Rect_8263CFF8 {
    int left, top, right, bottom;
} Rect_8263CFF8;

typedef struct Surface_8263CFF8 {
    unsigned int pitch : 14;
    unsigned int samples : 2;
    unsigned int reserved : 2;
    unsigned int width : 14;
} Surface_8263CFF8;

extern void fn_8263CD40(void *, unsigned int, Rect_8263CFF8 *, const float *, float, Surface_8263CFF8,
                        unsigned int, unsigned int, unsigned int);

void fn_8263CFF8(void *device, int left, int top, int right, int bottom, const float *color, float depth,
                 Surface_8263CFF8 surface, unsigned int control, unsigned int normal, unsigned int fast,
                 unsigned int mask, unsigned int fastMask)
{
    int sx, sy;
    int w, h, x0, y0, x1, y1;
    if (!surface.samples) {
        sx = 1;
        sy = 1;
    } else if (surface.samples == 1) {
        sx = 1;
        sy = 0;
    } else {
        sx = 0;
        sy = 0;
    }
    w = 40 << sx;
    h = 8 << sy;
    x0 = (left + w - 1) / w * w;
    y0 = (top + h - 1) / h * h;
    x1 = right / w * w;
    y1 = bottom / h * h;
    if (x0 < x1 && y0 < y1) {
        Rect_8263CFF8 edges[4], *p = edges;
        Rect_8263CFF8 center;
        if (x0 > left) {
            p->left = left;
            p->top = top;
            p->right = x0;
            p->bottom = bottom;
            ++p;
        }
        if (x1 < right) {
            p->left = x1;
            p->top = top;
            p->right = right;
            p->bottom = bottom;
            ++p;
        }
        if (y0 > top) {
            p->left = x0;
            p->top = top;
            p->right = x1;
            p->bottom = y0;
            ++p;
        }
        if (y1 < bottom) {
            p->left = x0;
            p->top = y1;
            p->right = x1;
            p->bottom = bottom;
            ++p;
        }
        if (p - edges)
            fn_8263CD40(device, p - edges, edges, color, depth, surface, control, normal, mask);
        center.left = x0 >> sx;
        center.top = y0 >> sy;
        center.right = x1 >> sx;
        center.bottom = y1 >> sy;
        surface.samples = 2;
        surface.width >>= sx;
        surface.pitch >>= sx;
        fn_8263CD40(device, 1, &center, color, depth, surface, control, fast, fastMask);
    } else {
        Rect_8263CFF8 rect;
        rect.left = left;
        rect.top = top;
        rect.right = right;
        rect.bottom = bottom;
        fn_8263CD40(device, 1, &rect, color, depth, surface, control, normal, mask);
    }
}
