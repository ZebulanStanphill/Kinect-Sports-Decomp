#include <math.h>

extern const double lbl_8217BA90;
extern const double lbl_8202DCE0;
extern double fn_82F655D8(double base, double exponent);
extern double fn_82F65FB0(double x);
extern double fn_82F65E20(double x);

float fn_82FE4C08(unsigned int value, double scale, double cosine, unsigned int divisor)
{
    double sine = 1.0 - cosine * cosine;
    double exponent = value * lbl_8217BA90 / (scale * divisor);
    double gain = fn_82F65FB0(fn_82F655D8(10.0, exponent)) * fn_82F65E20(10.0) * lbl_8202DCE0;

    if (gain * sine > 1.0) {
        sine = 1.0 / gain;
    }
    return (float)sqrt(1.0 - sine);
}
