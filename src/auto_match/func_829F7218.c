#include "xdk/vectorintrinsics.h"

typedef union Pixel_829F7218 {
    __vector4 point;

    struct {
        float x, y, z;
        unsigned short id, flags;
    };
} Pixel_829F7218;

typedef struct Entry_829F7218 {
    __vector4 center, low, high;
    unsigned int count;
    char pad34[12];
} Entry_829F7218;

typedef struct Body_829F7218 {
    char pad00[16];
    Pixel_829F7218 pixels[60][80];
    char pad12c10[0x2c];
    float height, pad12c40, angle;
    char pad12c48[8];
    Entry_829F7218 entries[200];
} Body_829F7218;

typedef struct Matrix_829F7218 {
    __vector4 row[4];
} Matrix_829F7218;

/* The rotation matrix is returned in a caller-supplied buffer. */
extern void fn_8253BC88(Matrix_829F7218 *, float);
extern double tan(double);

static __forceinline double absolute(double x)
{
    return x < 0.0 ? -x : x;
}

extern float lbl_8207A320, lbl_82015BD4, lbl_8207A330, lbl_8201DF6C;
extern float lbl_8200D8A8, lbl_8202156C, lbl_8207A32C, lbl_8207A324, lbl_82005C8C;

static __forceinline float heightOf(__vector4 v, Matrix_829F7218 m)
{
    __vector4 p = __vmaddfp(m.row[2], __vspltw(v, 2), m.row[3]);
    p = __vmaddfp(__vspltw(v, 1), m.row[1], p);
    p = __vmaddfp(__vspltw(v, 0), m.row[0], p);
    return p.y;
}

static __forceinline __vector4 splat(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

/* The first row containing this ID supplies its closest point. */
#define CHECK_POINT(n)                                                                                       \
    do {                                                                                                     \
        if (pixel[n].id == index) {                                                                          \
            if (!found) {                                                                                    \
                first = y;                                                                                   \
                found = 1;                                                                                   \
                present = 1;                                                                                 \
                nearest = pixel[n].point;                                                                    \
            } else if (nearest.z > pixel[n].z) {                                                             \
                nearest = pixel[n].point;                                                                    \
            }                                                                                                \
        }                                                                                                    \
    } while (0)

int fn_829F7218(Body_829F7218 *self, unsigned int index, __vector4 *position, float *height,
                unsigned int *flags)
{
    __vector4 nearest = __vspltisw(0);
    Pixel_829F7218(*grid)[80] = self->pixels;
    Pixel_829F7218 *pixel = &grid[0][0];
    int found = 0;
    unsigned int left = 0, right = 0, rows = 0, first = 0, last = 0;
    unsigned int x, y;
    float slope = (float)tan(self->angle);
    float width, extent, depth, scale;
    unsigned int count;
    __vector4 center;

    *flags = 0;
    center = __vmulfp(__vaddfp(self->entries[index].low, self->entries[index].high), splat(0.5f));
    width = (float)absolute(self->entries[index].low.x - self->entries[index].high.x);
    extent = (float)absolute(self->entries[index].low.y - self->entries[index].high.y);
    depth = (float)absolute(self->entries[index].low.z - self->entries[index].high.z);
    scale = center.z * lbl_8207A320 * lbl_82015BD4;
    count = self->entries[index].count;
    if (count < 4 || count > 4800 || scale * scale * count > lbl_8207A330 || width < lbl_8201DF6C ||
        width > lbl_8200D8A8 || extent < lbl_8201DF6C || extent > lbl_8202156C ||
        depth - (float)absolute(extent * slope) > lbl_8207A32C)
        return 0;
    for (y = 0; y < 60; y++) {
        int present = 0;
        if (!found) {
            for (x = 0; x < 80; x += 5, pixel += 5) {
                CHECK_POINT(0);
                CHECK_POINT(1);
                CHECK_POINT(2);
                CHECK_POINT(3);
                CHECK_POINT(4);
            }
        }
        if (found) {
            if (grid[y][1].id == index) {
                present = 1;
                left++;
            }
            if (grid[y][79].id == index) {
                present = 1;
                right++;
            }
            if (!present) {
                pixel = &grid[y][1];
                for (x = 1; x < 79 && !present; x++, pixel++) {
                    if (pixel->id == index)
                        present = 1;
                }
            }
            if (!present)
                break;
            last = y;
            rows++;
        }
    }
    if (!rows || right * 100 / rows > 50 || left * 100 / rows > 50)
        return 0;
    if (!first)
        *flags = 1;
    if (last == 59)
        *flags |= 2;
    *position = nearest;
    if (self->height != 0.0f) {
        float floorHeight = self->height;
        Matrix_829F7218 rotation;
        fn_8253BC88(&rotation, -self->angle);
        *height = floorHeight + heightOf(nearest, rotation);
        if (!(*flags & 2) && self->height + heightOf(self->entries[index].low, rotation) > 200.0f)
            return 0;
        if (*height < lbl_8207A324)
            return 0;
    } else {
        *height = lbl_82005C8C;
    }
    return 1;
}
