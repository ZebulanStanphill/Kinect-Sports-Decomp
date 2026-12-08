typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float scalar[4];
    unsigned int words[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 value, unsigned int lane);
__vector4 __vmulfp(__vector4 first, __vector4 second);
__vector4 __vsubfp(__vector4 first, __vector4 second);
__vector4 __vaddfp(__vector4 first, __vector4 second);
extern const float lbl_8218E8E8;
extern void fn_825E68F0(float *grid, const __vector4 *point, int *x, int *y, int *z);
extern void fn_825E69E0(float *grid, int x, int y, int z, float *minimum, float *maximum);

int fn_825E67C8(float *grid, const __vector4 *extent, const __vector4 *point)
{
    int x;
    int y;
    int z;
    __vector4 minimum;
    __vector4 low;
    __vector4 high;
    __vector4 maximum;
    __vector4 radius;

    radius = __vmulfp(*extent, __vspltw(__lvlx(&lbl_8218E8E8, 0), 0));
    minimum = __vsubfp(*point, radius);
    maximum = __vaddfp(*point, radius);
    fn_825E68F0(grid, point, &x, &y, &z);
    fn_825E69E0(grid, x, y, z, low.scalar, high.scalar);
    if (minimum.scalar[0] < low.scalar[0] || minimum.scalar[0] > high.scalar[0] ||
        minimum.scalar[1] < low.scalar[1] || minimum.scalar[1] > high.scalar[1] ||
        minimum.scalar[2] < low.scalar[2] || minimum.scalar[2] > high.scalar[2] ||
        maximum.scalar[0] < low.scalar[0] || maximum.scalar[0] > high.scalar[0] ||
        maximum.scalar[1] < low.scalar[1] || maximum.scalar[1] > high.scalar[1] ||
        maximum.scalar[2] < low.scalar[2] || maximum.scalar[2] > high.scalar[2]) {
        return 0;
    }
    return 1;
}
