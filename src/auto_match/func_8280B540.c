/* Whether two 4x4 matrices are equal within eps: every element pair, column by column, differs
   by at most eps (compared squared). */
int fn_8280B540(float *a, float *b, float eps)
{
    float e = eps * eps;
    int equal = (a[0] - b[0]) * (a[0] - b[0]) <= e;
    equal &= (a[4] - b[4]) * (a[4] - b[4]) <= e;
    equal &= (a[8] - b[8]) * (a[8] - b[8]) <= e;
    equal &= (a[12] - b[12]) * (a[12] - b[12]) <= e;
    equal &= (a[1] - b[1]) * (a[1] - b[1]) <= e;
    equal &= (a[5] - b[5]) * (a[5] - b[5]) <= e;
    equal &= (a[9] - b[9]) * (a[9] - b[9]) <= e;
    equal &= (a[13] - b[13]) * (a[13] - b[13]) <= e;
    equal &= (a[2] - b[2]) * (a[2] - b[2]) <= e;
    equal &= (a[6] - b[6]) * (a[6] - b[6]) <= e;
    equal &= (a[10] - b[10]) * (a[10] - b[10]) <= e;
    equal &= (a[14] - b[14]) * (a[14] - b[14]) <= e;
    equal &= (a[3] - b[3]) * (a[3] - b[3]) <= e;
    equal &= (a[7] - b[7]) * (a[7] - b[7]) <= e;
    equal &= (a[11] - b[11]) * (a[11] - b[11]) <= e;
    equal &= (a[15] - b[15]) * (a[15] - b[15]) <= e;
    return equal;
}
