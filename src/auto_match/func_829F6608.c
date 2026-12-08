// Builds the 80x60 grid of depth points: every 8th pixel of every 8th row is unprojected into a
// camera-space point (scaled), and flagged by its distance to the floor plane when one is known.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vcmpeqfpR(__vector4 a, __vector4 b, unsigned int *cr);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct DepthPoint_829F6608 {
    float x, y, z;
    unsigned short state;       /* 0x0c */
    unsigned short flags;       /* 0x0e */
} DepthPoint_829F6608;

typedef struct DepthGrid_829F6608 {
    unsigned short *depth;              /* 0x00 */
    char pad4[0xc];
    DepthPoint_829F6608 points[60][80]; /* 0x10 */
    int hasFloor;                       /* 0x12c10 */
    char pad12c14[0xc];
    __vector4 floor;                    /* 0x12c20 */
} DepthGrid_829F6608;

extern const float lbl_8207A320;
extern const float lbl_82057270;
extern const float lbl_82010E78;
extern const float lbl_8201546C;

void fn_82A0D760(DepthPoint_829F6608 *point);

static __forceinline int Vector3NotEqual(__vector4 a, __vector4 b)
{
    unsigned int cr;
    __vcmpeqfpR(__vpermwi(a, 24), __vpermwi(b, 24), &cr);
    return (cr & 0x80) != 0x80;
}

static __forceinline __vector4 LoadInt(const unsigned int *p)
{
    return __lvlx(p, 0);
}

static __forceinline __vector4 LoadFloat(const float *p)
{
    return __lvlx(p, 0);
}

static __forceinline void StoreFloat(float *p, __vector4 v)
{
    __stvewx(__vspltw(v, 0), p, 0);
}

static __forceinline __vector4 IntToFloat(unsigned int i)
{
    return __vcfsx(__lvlx(&i, 0), 0);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline void DepthToPoint(DepthPoint_829F6608 *point, unsigned int x, unsigned int y, unsigned int depth)
{
    __vector4 vd, vx, vy, k, cx, cy, px, py;

    cx = LoadFloat(&lbl_82057270);
    cy = LoadFloat(&lbl_82010E78);
    k = LoadFloat(&lbl_8207A320);
    vx = IntToFloat(x);
    vy = IntToFloat(y);
    vd = __vcfsx(__lvlx(&depth, 0), 0);
    k = __vmulfp(k, vd);
    px = __vmulfp(__vsubfp(vx, cx), k);
    py = __vmulfp(__vsubfp(cy, vy), k);
    StoreFloat(&point->x, px);
    StoreFloat(&point->y, py);
    StoreFloat(&point->z, vd);
}

void fn_829F6608(DepthGrid_829F6608 *self)
{
    unsigned short *depth = self->depth;
    DepthPoint_829F6608 *point = &self->points[0][0];
    unsigned int x, y;

    self->hasFloor = Vector3NotEqual(self->floor, __vspltisw(0));
    for (y = 0; y < 0x1e0; y += 8) {
        for (x = 0; x < 0x280; x += 8) {
            unsigned short d;

            fn_82A0D760(point);
            d = *depth;
            if (d != 0) {
                DepthToPoint(point, x + 4, y + 4, d);
                point->x *= 0.125f;
                point->y *= 0.125f;
                point->z *= 0.125f;
                if (self->hasFloor != 0) {
                    __vector4 plane = self->floor;
                    float w = plane.vector4_f32[3];
                    __vector4 dist = __vaddfp(__vmsum3fp(plane, *(__vector4 *)point), __vspltw(__lvlx(&w, 0), 0));
                    if (dist.vector4_f32[0] < 20.0f)
                        point->flags = 0x108;
                    else
                        point->flags = 0;
                } else {
                    point->flags = 0;
                }
            } else {
                point->flags = 8;
                point->state = 1;
            }
            point++;
            depth++;
        }
        depth += 0x30;
    }
}
