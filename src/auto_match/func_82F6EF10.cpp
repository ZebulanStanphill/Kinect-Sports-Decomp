extern "C" {
extern const double lbl_82005710;
extern const double lbl_821683C8[];
extern const double lbl_821683E8;
extern const double lbl_821683F0;
double __cdecl fabs(double x);
double __fsel(double cond, double ge, double lt);
double fn_82F64A40(double x);
}

extern "C" double fn_82F6EF10(double x)
{
    double ax = fabs(x);
    double r;
    double xsq;

    if (x == lbl_82005710)
        return x;

    if (ax > lbl_821683C8[-4]) {
        if (ax > lbl_821683C8[-5]) {
            r = 1.0;
        } else {
            r = fn_82F64A40(ax * 2.0);
            r = (0.5 - 1.0 / (r + 1.0)) * 2.0;
        }
    } else {
        xsq = ax * ax;
        r = ((lbl_821683C8[-2] - xsq * lbl_821683F0) * xsq - lbl_821683E8) * xsq /
                (((xsq + lbl_821683C8[2]) * xsq + lbl_821683C8[1]) * xsq + lbl_821683C8[0]) +
            1.0;
        r = r * ax;
    }

    return __fsel(x, r, -r);
}
