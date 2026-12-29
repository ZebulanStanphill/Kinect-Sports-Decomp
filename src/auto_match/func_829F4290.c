#include "xdk/vectorintrinsics.h"

typedef struct Point_829F4290 {
    int x, y, z;
} Point_829F4290;

typedef struct Track_829F4290 {
    char pad00[0x20];
    __vector4 reference;
    char pad30[0x18];
    int depth;
    Point_829F4290 origin, point;
} Track_829F4290;

typedef struct Params_829F4290 {
    char pad00[0x140];
    float size;
    unsigned short player;
} Params_829F4290;

typedef struct Offset_829F4290 {
    int x, y;
} Offset_829F4290;

extern Offset_829F4290 lbl_82079F70[];
extern float lbl_82006848;
extern void fn_829F3AB0(int, int, int, int, int *);
extern void fn_829F3670(float, float, float, __vector4 *);
extern void fn_829F2758(int *, int *);
extern int fn_829F2A30(unsigned short *, int, Point_829F4290, unsigned int, int, int);

static __forceinline int magnitude(int x)
{
    int sign = x >> 31;
    return (x ^ sign) - sign;
}

static __forceinline float length(__vector4 v)
{
    __vector4 d = __vmsum4fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(d);
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(inv, inv), half);
    __vector4 result;
    inv = __vmaddfp(inv, error, inv);
    result = __vsel(__vmulfp(d, inv), d, __vcmpeqfp(d, __vspltisw(0)));
    return result.x;
}

void fn_829F4290(unsigned short *grid, int stride, Params_829F4290 *params, Track_829F4290 *track)
{
    int dirs[5], depths[5], scores[5];
    Point_829F4290 point;
    int dx, dy, last;
    int steps, limit, i;
    int x, y, base;
    fn_829F3AB0(track->point.x, track->point.y, track->origin.x, track->origin.y, dirs);
    dx = dy = 0;
    last = -1;
    point = track->point;
    {
        __vector4 position;
        fn_829F3670((float)track->point.x, (float)track->point.y,
                    (grid[track->point.y * stride + track->point.x] >> 3) * lbl_82006848, &position);
        limit = 9;
        if (length(__vsubfp(position, track->reference)) / params->size < 0.5f)
            limit = 12;
    }
    x = track->point.x;
    y = track->point.y;
    base = track->depth;
    for (steps = 0; steps < limit; steps++) {
        Point_829F4290 neighbor;
        int z, best, minimum, skip, edge;
        unsigned int player;
        int gaps[5];
        point.x = x + dx;
        point.y = y + dy;
        fn_829F2758(&point.x, &point.y);
        z = grid[point.y * stride + point.x] >> 3;
        if (magnitude(z - base) > 300)
            break;
        neighbor = point;
        neighbor.z = z;
        player = params->player;
        for (i = 0; i < 5; i++) {
            int dir = dirs[i];
            unsigned short pixel;
            neighbor.x = lbl_82079F70[dir].x + x + dx;
            neighbor.y = lbl_82079F70[dir].y + y + dy;
            fn_829F2758(&neighbor.x, &neighbor.y);
            pixel = grid[neighbor.y * stride + neighbor.x];
            if ((pixel & 7u) != (unsigned short)player) {
                depths[i] = 10000;
                scores[i] = 0;
            } else {
                depths[i] = pixel >> 3;
                scores[i] = 9;
            }
            if (fn_829F2A30(grid, stride, neighbor, player, dir, z))
                depths[i] = 10000;
        }
        best = -1;
        minimum = 4999;
        skip = -1;
        if (last == 3)
            skip = 4;
        else if (last == 4)
            skip = 3;
        for (i = 0; i < 5; i++) {
            int diff = magnitude(depths[i] - z);
            if (minimum > diff && i != skip) {
                best = i;
                minimum = diff;
            }
        }
        gaps[0] = 120;
        gaps[1] = 120;
        gaps[2] = 120;
        gaps[3] = 120;
        gaps[4] = 120;
        for (i = 0; i < 5; i++) {
            int j;
            neighbor.x = x + dx;
            neighbor.y = y + dy;
            for (j = 0; j < 10; j++) {
                int diff;
                if (neighbor.x >= 80 || neighbor.x < 0 || neighbor.y >= 60 || neighbor.y < 0)
                    break;
                neighbor.x += lbl_82079F70[dirs[i]].x;
                neighbor.y += lbl_82079F70[dirs[i]].y;
                fn_829F2758(&neighbor.x, &neighbor.y);
                diff = (grid[neighbor.y * stride + neighbor.x] >> 3) - z;
                if (diff > 30) {
                    gaps[i] = diff;
                    break;
                }
            }
        }
        edge = gaps[0];
        for (i = 1; i < 5; i++)
            edge = edge < gaps[i] ? edge : gaps[i];
        last = best;
        if (minimum > edge || best == -1)
            break;
        dx += lbl_82079F70[dirs[best]].x;
        dy += lbl_82079F70[dirs[best]].y;
    }
    track->point.x += dx;
    track->point.y += dy;
    fn_829F2758(&track->point.x, &track->point.y);
}
