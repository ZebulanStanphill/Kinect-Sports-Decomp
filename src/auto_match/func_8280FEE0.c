extern void fn_8280FD90(float a, float b, float c, float *x, float *y, float *z);

void fn_8280FEE0(float a, float b, float c, unsigned int order, float *x, float *y, float *z)
{
    switch (order) {
    case 0:
        fn_8280FD90(a, b, c, x, y, z);
        return;
    case 1:
        fn_8280FD90(b, c, a, y, z, x);
        return;
    case 2:
        fn_8280FD90(c, a, b, z, x, y);
        return;
    case 4:
        fn_8280FD90(a, c, b, x, z, y);
        return;
    case 5:
        fn_8280FD90(b, a, c, y, x, z);
        return;
    case 6:
        fn_8280FD90(c, b, a, z, y, x);
        return;
    }
}
