extern const double lbl_8201EB08;
extern const double lbl_8201EB10;
extern const double lbl_8201EB18;
extern const float lbl_8201EB24;
extern const float lbl_8201EB2C;
extern const double lbl_8201EB30;
extern const double lbl_8201EB38;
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

float fn_82809868(float angle)
{
    double magnitude = fabs(angle);
    double turns;
    double reduced;
    double square;
    double value;
    double offset;

    turns = __fcfid(__fctid(lbl_8201EB08 * magnitude));
    offset = turns - lbl_8201EB2C;
    reduced = magnitude - lbl_8201EB30 * offset;
    reduced -= lbl_8201EB38 * offset;
    square = reduced * reduced;
    value = lbl_8201EB78 * square + lbl_8201EB70;
    value = value * square + lbl_8201EB68;
    value = value * square + lbl_8201EB60;
    value = value * square + lbl_8201EB58;
    value = value * square + lbl_8201EB50;
    value = value * square + lbl_8201EB48;
    value = value * square + lbl_8201EB40;
    value = (value * square + lbl_8201EB24) * reduced;
    if (((__int64)turns & 1) != 0)
        value = -value;
    return (float)__fsel(magnitude - lbl_8201EB10, lbl_8201EB18, value);
}
