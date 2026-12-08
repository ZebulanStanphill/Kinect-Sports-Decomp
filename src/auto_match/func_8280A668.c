extern const double lbl_8201EB08; /* 1 / pi */
extern const double lbl_8201EB10; /* largest reducible angle */
extern const double lbl_8201EB18; /* quiet NaN */
extern const float lbl_8201EB24;  /* 1.0f */
extern const float lbl_8201EB28;  /* -1.0f */
extern const float lbl_8201EB2C;  /* 0.5f */
extern const double lbl_8201EB30; /* pi, high part */
extern const double lbl_8201EB38; /* pi, low part */
extern const double lbl_8201EB40;
extern const double lbl_8201EB48;
extern const double lbl_8201EB50;
extern const double lbl_8201EB58;
extern const double lbl_8201EB60;
extern const double lbl_8201EB68;
extern const double lbl_8201EB70;
extern const double lbl_8201EB78;
extern double fabs(double);
extern double __fctid(double);
extern double __fcfid(double);
extern double __fsel(double, double, double);

static __forceinline double Polynomial(double square)
{
    return (((((((lbl_8201EB78 * square + lbl_8201EB70) * square + lbl_8201EB68) * square + lbl_8201EB60) *
                   square +
               lbl_8201EB58) *
                  square +
              lbl_8201EB50) *
                 square +
             lbl_8201EB48) *
                square +
            lbl_8201EB40) *
           square;
}

void fn_8280A668(double angle, float *sine, float *cosine)
{
    union {
        double magnitude;
        __int64 bits;
    } input;

    double turns;
    double cosineTurns;
    double sign;
    double reduced;
    double cosineReduced;
    double square;
    double cosineSquare;
    double value;
    double cosineValue;
    double sineResult;
    double cosineResult;
    double excess;

    input.magnitude = fabs(angle);
    sign = __fsel(angle, lbl_8201EB24, lbl_8201EB28);
    turns = __fcfid(__fctid(lbl_8201EB08 * input.magnitude));
    cosineTurns = turns - lbl_8201EB2C;
    reduced = input.magnitude - lbl_8201EB30 * turns;
    cosineReduced = input.magnitude - lbl_8201EB30 * cosineTurns;
    reduced -= lbl_8201EB38 * turns;
    cosineReduced -= lbl_8201EB38 * cosineTurns;
    square = reduced * reduced;
    cosineSquare = cosineReduced * cosineReduced;
    value = (lbl_8201EB24 + Polynomial(square)) * reduced;
    cosineValue = (lbl_8201EB24 + Polynomial(cosineSquare)) * cosineReduced;
    if (((__int64)turns & 1) != 0) {
        value = -value;
        cosineValue = -cosineValue;
    }
    value *= sign;
    excess = input.magnitude - lbl_8201EB10;
    cosineResult = __fsel(excess, lbl_8201EB18, cosineValue);
    sineResult = __fsel(excess, lbl_8201EB18, value);
    if (input.bits == 0) {
        sineResult = angle;
    }
    *sine = (float)sineResult;
    *cosine = (float)cosineResult;
}
