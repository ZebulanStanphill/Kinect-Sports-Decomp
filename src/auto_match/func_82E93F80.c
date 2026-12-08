typedef struct Clock_82E93F80 {
    char pad0[0x77a8];
    int synced;
    char pad77ac[0x20];
    int denominator;
    char pad77d0[8];
    int numerator;
    char pad77dc[4];
    double ratio;
    char pad77e8[8];
    int ratioValid;
    char pad77f4[0x28];
    int timeValid;
    char pad7820[0x10];
    double time;
    double lastTime;
    char pad7840[0x10];
    double rate;
} Clock_82E93F80;

extern double fn_82F655D8(double, double);
extern double fn_82F65E20(double);
extern const double lbl_82005710;
extern const double lbl_82015610;

void fn_82E93F80(Clock_82E93F80 *self, int position, int scale)
{
    double positionValue = position;
    int numerator = self->numerator;
    if (self->synced == 0) {
        double rate = fn_82F655D8((double)numerator / self->denominator, self->ratio);
        rate = (positionValue - rate * scale) / ((self->time - self->lastTime) * self->numerator);
        if (rate > lbl_82005710) {
            self->rate = rate;
            self->timeValid = 1;
            self->synced = 1;
        }
    } else {
        double rate =
            fn_82F65E20((positionValue - (self->time - self->lastTime) * self->rate * numerator) / scale);
        double base = fn_82F65E20((double)self->numerator / self->denominator);
        double ratio = rate / base;
        if (ratio > lbl_82015610 && ratio < 10.0) {
            self->ratio = ratio;
            self->ratioValid = 1;
            self->synced = 0;
        }
    }
}
