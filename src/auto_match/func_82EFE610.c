typedef struct Curve_82EFE610 {
    unsigned char pad0000[0x1adc];
    int smooth; /* 0x1adc */
} Curve_82EFE610;

extern const double lbl_82015610;
extern const double lbl_82160708;
extern const double lbl_82160720;
extern const double lbl_82160728;
extern const double lbl_82160730;

double fn_82EFE610(Curve_82EFE610 *curve, double scale, int value, int positiveRange, int negativeRange)
{
    double t;

    if (curve->smooth != 0) {
        if (value < 0) {
            t = -((double)value / (double)negativeRange);
            t = (t * 3.0 + 1.0) * t;
            return (t * lbl_82160730 + lbl_82160728) * scale;
        }
        t = (double)value / (double)positiveRange;
        t = (t * 3.0 + 1.0) * t;
        return -((t * lbl_82160720 + lbl_82160728) * scale);
    }
    if (value < 0) {
        t = -((double)value / (double)negativeRange);
        return (t * lbl_82015610 + lbl_82160728) * scale;
    }
    t = (double)value / (double)positiveRange;
    return -((t * lbl_82160708 + lbl_82160728) * scale);
}
