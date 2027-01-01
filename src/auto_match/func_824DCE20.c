#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

typedef struct Region_824DCE20 {
    unsigned int pitch;
    unsigned short *pixels;
    int left, top, right, bottom;
    unsigned int count;
    int detected;
    float maximum;
} Region_824DCE20;

typedef struct Settings_824DCE20 {
    char pad[0x18];
    float enter, stay, minimum, maximum, blend, vertical, scale, aspect, maxSpeed;
    unsigned int frames;
} Settings_824DCE20;

typedef struct Detector_824DCE20 {
    int state, active;
    unsigned int frames, misses;
    float width;
} Detector_824DCE20;

typedef struct Skeleton_824DCE20 {
    __vector4 joint[28];
} Skeleton_824DCE20;

typedef union Frame_824DCE20 {
    Skeleton_824DCE20 players[6];

    struct {
        char pad[16];
        __vector4 plane;
        char pad20[0x1c0 - 0x20];
    };
} Frame_824DCE20;

typedef struct Surface_824DCE20 {
    char pad[0x20];
    unsigned int base;
    char pad24[12];
    unsigned int mip;
} Surface_824DCE20;

typedef struct Point_824DCE20 {
    int x, y;
    unsigned short depth;
} Point_824DCE20;

extern Frame_824DCE20 *fn_82F4DA20(int);
extern void *fn_82F50D98(void *);
extern int fn_82F4ECF8(void *);
extern void fn_824DCB30(__vector4, int *, int *, unsigned short *);
extern Surface_824DCE20 *fn_82F4D9D8(int);
extern void fn_8263B758(Surface_824DCE20 *, int, unsigned int *);
extern void fn_8263BDD8(Surface_824DCE20 *, int, int, int, unsigned short **, unsigned int *, int *, int *);
extern unsigned int fn_82F4DB60(int);
extern void fn_8262FBD8(Surface_824DCE20 *, unsigned int, unsigned int);
extern Settings_824DCE20 lbl_831C3AF0;
extern double fabs(double);
extern double __fsel(double, double, double);

static __forceinline void Project(Point_824DCE20 *p, __vector4 v)
{
    p->x = 0;
    p->y = 0;
    p->depth = 0;
    fn_824DCB30(v, &p->x, &p->y, &p->depth);
}

static __forceinline void SetBounds(Region_824DCE20 *region, int x1, int x2, int top, int bottom, int width,
                                    int height)
{
    double left = __fsel(x1 - x2, x2, x1);
    double right = __fsel(x1 - x2, x1, x2);
    region->left = (int)__fsel(left, left, 0.0);
    region->top = (int)__fsel(top, top, 0.0);
    region->right = (int)__fsel(right - width, width, right);
    region->bottom = (int)__fsel(bottom - height, height, bottom);
}

int fn_824DCE20(Detector_824DCE20 *self, void *skeleton, float dt)
{
    Frame_824DCE20 *frame = fn_82F4DA20(2);
    int player = fn_82F4ECF8(fn_82F50D98(skeleton));
    Skeleton_824DCE20 *body = &frame->players[player];
    __vector4 origin = body->joint[5], head = body->joint[8], upper = body->joint[7], lower = body->joint[6];
    Point_824DCE20 first, base, center, left, right;
    Settings_824DCE20 *settings = &lbl_831C3AF0;
    int x1, x2, top1, bottom1, x3, x4, top2, bottom2;
    float radius, halfWidth, height, offset, depth, distance, minDepth, maxDepth;
    __vector4 axis, projected, normal, dot;
    Surface_824DCE20 *surface;
    unsigned int desc[8];

    int i;
    Project(&first, body->joint[21]);
    Project(&base, origin);
    Project(&center, upper);
    Project(&left, body->joint[10]);
    Project(&right, body->joint[14]);
    if (base.x < first.x) {
        int temp = base.x;
        base.x = first.x;
        first.x = temp;
    }
    self->width = ((settings->frames - 1) * self->width + (base.x - first.x)) / settings->frames;
    radius = self->width * settings->scale;
    radius = (float)__fsel(10.0f - radius, 10.0, radius);
    halfWidth = radius * 0.5f;
    height = radius * settings->aspect;
    x1 = (int)(left.x - halfWidth);
    x2 = (int)(halfWidth + left.x);
    top1 = (int)(center.y - (1.0f - settings->vertical) * height);
    bottom1 = (int)(center.y + height * settings->vertical);
    x3 = (int)(right.x - halfWidth);
    x4 = (int)(halfWidth + right.x);
    top2 = (int)(center.y - (1.0f - settings->vertical) * height);
    bottom2 = (int)(center.y + height * settings->vertical);
    axis = Normalize3(__vsubfp(upper, lower));
    offset = head.vector4_f32[1] - upper.vector4_f32[1];
    projected = __vmaddfp(__vspltw(__lvlx(&offset, 0), 0), axis, upper);
    depth = origin.vector4_f32[2];
    if (projected.vector4_f32[2] > depth)
        depth = (depth - projected.vector4_f32[2]) * settings->blend + projected.vector4_f32[2];
    surface = fn_82F4D9D8(0);
    fn_8263B758(surface, 0, desc);

    {
        Region_824DCE20 regions[2] = {0};
        SetBounds(&regions[0], x1, x2, top1, bottom1, desc[6], desc[7]);
        SetBounds(&regions[1], x3, x4, top2, bottom2, desc[6], desc[7]);
        normal = frame->plane;
        normal.vector4_f32[3] = 0.0f;
        dot = __vmsum3fp(head, Normalize3(normal));
        distance = (float)fabs(frame->plane.vector4_f32[3] * 0.001f + dot.vector4_f32[0]);
        minDepth = distance * settings->minimum;
        maxDepth = distance * settings->maximum;
        for (i = 0; i < 2; i++) {
            Region_824DCE20 *region = regions + i;
            unsigned short *data;
            unsigned int pitch;
            int unused1, unused2, y;
            unsigned short *row;
            fn_8263BDD8(surface, 0, 0, 0x1000, &data, &pitch, &unused1, &unused2);
            regions[i].pitch = pitch;
            region->pixels = data;
            {
                unsigned int stride = region->pitch / 2;
                int start = region->top, end = region->bottom;
                row = region->pixels + start * stride;
                for (y = start; y < region->bottom; y++, row += stride) {
                    int x;
                    for (x = region->left; x < region->right; x++) {
                        unsigned short pixel = row[x];
                        if ((pixel & 7) == fn_82F4DB60(player) + 1) {
                            float delta = depth - (unsigned int)(pixel >> 3) * 0.001f;
                            regions[i].maximum =
                                delta - regions[i].maximum >= 0.0f ? delta : regions[i].maximum;
                            if (delta >= minDepth && delta < maxDepth)
                                regions[i].count++;
                        }
                    }
                }
                if (region->count) {
                    float area = (float)(region->right - region->left) * (float)(end - start);
                    float threshold = self->active ? settings->stay : settings->enter;
                    int enough = region->count / area >= threshold;
                    int slow = region->maximum / dt <= settings->maxSpeed;
                    region->detected = enough && slow;
                }
            }
            fn_8262FBD8(surface, surface->base & ~4095u, surface->mip & ~4095u);
        }
        return regions[0].detected && regions[1].detected;
    }
}
