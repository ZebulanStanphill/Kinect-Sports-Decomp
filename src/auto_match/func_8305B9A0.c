extern double fn_82F655D8(double base, double exponent);

void fn_8305B9A0(float *out, int count, double gainDb, double sharpness)
{
    double step = 1.0 / (double)(count - 1);
    double attenuation = -gainDb;
    double knee = fn_82F655D8(sharpness * 0.01, 0.0005);
    double curve = (1.0 - knee) * 10000.0 + 2.0;
    double maxGain = fn_82F655D8(10.0, attenuation * 0.05);
    double minGain = fn_82F655D8(10.0, attenuation * -0.5 * 0.05);
    int i;

    for (i = 0; i < count; i++) {
        double x = (double)i * step;
        double value;

        if (x > 0.0) {
            double shaped = 1.0 - fn_82F655D8(1.0 - x, 0.5);
            double limit;

            shaped = 1.0 - fn_82F655D8(1.0 - shaped, 0.5);
            limit = fn_82F655D8(shaped, -0.9999);
            value = fn_82F655D8(shaped, 1.0 / curve - 1.0) + minGain;
            if (value > limit) {
                value = limit;
            }
        } else {
            value = maxGain;
        }
        if (value < 1.0) {
            value = 1.0;
        }
        if (value > maxGain) {
            value = maxGain;
        }
        out[i] = (float)value;
    }
}
