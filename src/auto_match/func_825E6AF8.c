/* Grid query: every cell whose box touches the sphere (center, radius) is appended to the list as
   (tag << 24 | x << 16 | y << 8 | z). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Grid_825E6AF8 {
    __vector4 origin;           /* 0x00 */
    char pad10[0x10];
    __vector4 margin;           /* 0x20 */
    __vector4 inverseCellSize;  /* 0x30 */
    float scale;                /* 0x40 */
    int countX;                 /* 0x44 */
    int countY;                 /* 0x48 */
    int countZ;                 /* 0x4c */
} Grid_825E6AF8;

typedef struct List_825E6AF8 List_825E6AF8;


extern void fn_825E68F0(const Grid_825E6AF8 *grid, const __vector4 *position, int *x, int *y, int *z);
extern void fn_825E69E0(const Grid_825E6AF8 *grid, int x, int y, int z, __vector4 *min, __vector4 *max);
extern int fn_827EC970(const __vector4 *center, float radius, const __vector4 *min, const __vector4 *max);
extern unsigned int *fn_825E6C70(List_825E6AF8 *list);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

void fn_825E6AF8(const Grid_825E6AF8 *grid, const __vector4 *center, float radius, List_825E6AF8 *list, int tag)
{
    __vector4 extent, lo, hi;
    __vector4 cell[2];  /* [1] = min, [0] = max */
    int x0, x1, y0, y1, z0, z1;
    int x, y, z;

    extent = __vmaddfp(grid->margin, Replicate(grid->scale), VectorSet(radius, radius, radius, 0.0f));
    lo = __vsubfp(*center, extent);
    hi = __vaddfp(*center, extent);
    fn_825E68F0(grid, &lo, &x0, &y0, &z0);
    fn_825E68F0(grid, &hi, &x1, &y1, &z1);
    for (x = x0; x <= x1; x++) {
        for (y = y0; y <= y1; y++) {
            for (z = z0; z <= z1; z++) {
                fn_825E69E0(grid, x, y, z, &cell[1], &cell[0]);
                if (fn_827EC970(center, radius, &cell[1], &cell[0]) != 0) {
                    *fn_825E6C70(list) = (((tag << 8 | (x & 0xff)) << 8 | (y & 0xff)) << 8) | (z & 0xff);
                }
            }
        }
    }
}
