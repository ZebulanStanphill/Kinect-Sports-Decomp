extern void fn_8280E890(const float *q, float *m);
extern void fn_8280F098(float (*m)[4], int order, float *x, float *y, float *z);

/* Converts a quaternion to Euler angles in the given rotation order (no case for order 3). */
void fn_8280FFC0(const float *q, float *x, float *y, float *z, unsigned int order)
{
    float m[4][4];

    fn_8280E890(q, m[0]);
    switch (order) {
    case 0:
        fn_8280F098(m, 0, x, y, z);
        break;
    case 1:
        fn_8280F098(m, 1, y, z, x);
        break;
    case 2:
        fn_8280F098(m, 2, z, x, y);
        break;
    case 4:
        fn_8280F098(m, 4, x, z, y);
        break;
    case 5:
        fn_8280F098(m, 5, y, x, z);
        break;
    case 6:
        fn_8280F098(m, 6, z, y, x);
        break;
    }
}
