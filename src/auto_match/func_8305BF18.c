extern double fn_82F655D8(double base, double exponent);
extern double fn_8305BE90(double amount, double value);

void fn_8305BF18(float *out, int count, double level, double shape, double amount, double *result)
{
    double step = 1.0 / (double)count;
    double scale;
    short i;

    scale = fn_8305BE90(amount, level);
    *result = scale;
    for (i = 0; i < count; i++) {
        double x = (double)i * step;
        double value;

        if (amount > 0.0) {
            double weight = fn_82F655D8(x, 0.4);

            x = fn_82F655D8(x, amount * 0.1 + 1.0) * (1.0 - weight) + weight * x;
            if (amount > 10.0) {
                x = (1.0 - (1.0 - level) * (amount - 10.0) * x * 0.1) * x;
            }
        }
        value = 1.0 - fn_82F655D8(1.0 - x, 0.5);
        if (amount > 0.0) {
            value = fn_82F655D8(value / scale + 1.0, 1.0 / shape - 1.0);
        } else {
            value = fn_82F655D8(value / level + 1.0, 1.0 / shape - 1.0);
        }
        out[i] = (float)value;
    }
}
