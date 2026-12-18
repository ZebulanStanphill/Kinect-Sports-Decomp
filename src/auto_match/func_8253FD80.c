// Clamped arcsine: inputs at or beyond +/-1 give +/-pi/2 (the upper bound from lbl_831E4E38),
// anything in between goes to fn_82809730.
extern float lbl_831E4E38;

float fn_82809730(float x);

float fn_8253FD80(float x)
{
    if (x >= 1.0f) {
        return lbl_831E4E38;
    }
    if (x <= -1.0f) {
        return -1.5707964f;
    }
    return fn_82809730(x);
}
