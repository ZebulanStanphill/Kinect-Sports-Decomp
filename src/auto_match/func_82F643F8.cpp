struct CosConstants_82F643F8 {
    double halfPi;
    double reciprocalPi;
    double limit;
    float zero;
    float one;
    float unused20;
    float halfTurn;
    double piHigh;
    double piLow;
    double coefficients[8];
};

extern "C" {
extern const CosConstants_82F643F8 lbl_831BB298;
extern const double lbl_831BB920;
double __cdecl fabs(double x);
double __fctid(double x);
double __fcfid(double x);
double __fsel(double cond, double ge, double lt);
}

extern "C" double __cdecl cos(double angle)
{
    double magnitude = fabs(angle);
    double shifted = lbl_831BB298.halfPi + magnitude;
    double turns = __fcfid(__fctid(lbl_831BB298.reciprocalPi * shifted));
    double offset = turns - lbl_831BB298.halfTurn;
    double reduced = magnitude - lbl_831BB298.piHigh * offset;
    double square;
    double value;
    const double *c = lbl_831BB298.coefficients;

    reduced -= lbl_831BB298.piLow * offset;
    square = reduced * reduced;
    value = ((((((((c[7] * square + c[6]) * square + c[5]) * square + c[4]) * square + c[3]) * square + c[2]) *
                    square +
                c[1]) *
                   square +
               c[0]) *
                  square +
              1.0) *
            reduced;
    if (((__int64)turns & 1) != 0)
        value = -value;
    if (magnitude == lbl_831BB298.zero)
        return lbl_831BB298.one;
    return __fsel(shifted - lbl_831BB298.limit, lbl_831BB920, value);
}
