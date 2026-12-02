#include <math.h>

extern const double lbl_82005710;
extern const double lbl_8200F058;
extern const double lbl_820153F8;
extern const double lbl_82015400;
extern const double lbl_82015410;
extern const double lbl_82015418;

void fn_827792C0(double angle, double saturation, double level, double *outRed, double *outGreen,
                 double *outBlue)
{
    double red, green, blue;

    if (angle == lbl_82005710) {
        red = green = blue = level;
    } else if (angle > lbl_82005710 && angle < lbl_82015418) {
        double tangent = tan(angle - lbl_82015410);
        double root = sqrt(3.0);
        double complement = 1.0 - saturation;
        double factor = 1.5;
        double offset = factor * (tangent / root);
        blue = complement * level;
        green = (offset + factor) * level - (offset + 0.5) * blue;
        red = level * 3.0 - green - blue;
    } else if (angle >= lbl_82015418 && angle < lbl_82015400) {
        double tangent = tan(angle - lbl_8200F058);
        double root = sqrt(3.0);
        double complement = 1.0 - saturation;
        double factor = 1.5;
        double offset = tangent / root * factor;
        red = complement * level;
        blue = (offset + factor) * level - (offset + 0.5) * red;
        green = level * 3.0 - blue - red;
    } else {
        double tangent = tan(angle - lbl_820153F8);
        double root = sqrt(3.0);
        double complement = 1.0 - saturation;
        double factor = 1.5;
        double offset = factor * (tangent / root);
        green = complement * level;
        red = (offset + factor) * level - (offset + 0.5) * green;
        blue = level * 3.0 - red - green;
    }

    *outRed = red;
    *outGreen = green;
    *outBlue = blue;
}
