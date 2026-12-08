struct AsinTable_82F65C58 {
    float zero;
    float one;
    float two;
    float half;
    double a[2];
    double b[2];
    double p[5];
    double q[5];
};

extern "C" {
extern AsinTable_82F65C58 lbl_831BB450;
double __cdecl fabs(double x);
double __cdecl sqrt(double x);
double __fsel(double cond, double ge, double lt);
}

extern "C" double fn_82F65C58(double x, int flag)
{
    AsinTable_82F65C58 *t = &lbl_831BB450;
    double y;
    double g;
    double result;
    int i;

    y = fabs(x);
    if (y > t->half) {
        i = 1 - flag;
        g = (t->one - y) * t->half;
        y = -(sqrt(g) * t->two);
    } else {
        i = flag;
        g = y * y;
        if (flag == 0 && x == t->zero)
            return x;
    }

    result = (((((t->p[4] * g + t->p[3]) * g + t->p[2]) * g + t->p[1]) * g + t->p[0]) * g) * y /
                 (((((g + t->q[4]) * g + t->q[3]) * g + t->q[2]) * g + t->q[1]) * g + t->q[0]) +
             y;

    if (flag == 0) {
        result = t->a[i] + result;
        return __fsel(x, result, -result);
    }
    return __fsel(x, t->a[i] - result, t->b[i] + result);
}
