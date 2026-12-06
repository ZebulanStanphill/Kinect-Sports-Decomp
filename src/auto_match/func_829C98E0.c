/* back-substitution of four terms against fixed integer coefficients */
void fn_829C98E0(double x0, double x1, double x2, double x3, double r0, double r1, double r2, double r3,
                 double r4, double r5, double *out0, double *out1, double *out2, double *out3, double *out4,
                 double *out5)
{
    *out0 = (r0 - x0 * -1914.0 - x2 * -514.0) * 0.5;
    *out2 = r1 - x2 * -639.0 - x3 * -513.0;
    *out1 = (r2 - x1 * -1536.0 - x3 * -640.0) * 0.5;
    *out3 = r3 - x0 * 306241.0 - x2 * 164223.0 - x3 * 66049.0 - *out0 * -639.0 - *out2 * -257.0;
    *out4 = r4 - x1 * 197377.0 - x2 * 102400.0 - x3 * 164160.0 - *out1 * -513.0 - *out2 * -320.0;
    *out5 = r5 - x0 * -32768000.0 - x1 * -16974593.0 - x2 * -26316800.0 - x3 * -21135680.0 -
            *out0 * 102400.0 - *out1 * 66049.0 - *out2 * 82240.0 - *out3 * -320.0 - *out4 * -257.0;
}
