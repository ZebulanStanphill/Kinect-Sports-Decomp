struct TanConstants_82F67DE8 {
    double scale;
    double pad08;
    double limit;
    double pad18;
    double p2;
    double pad28;
    double one;
    double pad38;
    double q2;
    double pad48;
    double q4;
};

extern "C" {
extern const TanConstants_82F67DE8 lbl_821682A8;
extern const double lbl_831BB4D0[2];
extern const double lbl_82005710;
extern const double lbl_831BB920;
extern const double lbl_82168300;
extern const double lbl_82168308;
extern const double lbl_82168310;
extern const double lbl_82168318;
double __cdecl fabs(double x);
double __fctid(double x);
double __fcfid(double x);
double __fsel(double cond, double ge, double lt);
}

union Turns_82F67DE8 {
    double converted;
    __int64 bits;
};

extern "C" double __cdecl tan(double angle)
{
    Turns_82F67DE8 turns;
    double count;
    double reduced;
    double square;
    double numerator;
    double denominator;
    double value;

    if (angle == lbl_82005710)
        return angle;
    turns.converted = __fctid(angle * lbl_821682A8.scale);
    count = __fcfid(turns.converted);
    reduced = angle - lbl_831BB4D0[0] * count;
    reduced -= lbl_831BB4D0[1] * count;
    square = reduced * reduced;
    numerator = ((lbl_821682A8.p2 - square * lbl_82168318) * square - lbl_82168308) * square;
    numerator = (numerator + lbl_821682A8.one) * reduced;
    denominator =
        (((square * lbl_821682A8.q4 - lbl_82168310) * square + lbl_821682A8.q2) * square - lbl_82168300) * square +
        lbl_821682A8.one;
    if (turns.bits & 1) {
        value = -numerator;
        value = denominator / value;
    } else
        value = numerator / denominator;
    return __fsel(fabs(angle) - lbl_821682A8.limit, lbl_831BB920, value);
}
