extern const double lbl_82005728;
extern const double lbl_820105A0;
extern const double lbl_820116D8;
extern const double lbl_82015408;
extern const double lbl_820288A0;
extern const double lbl_82079F08;
extern const double lbl_820AA960;
extern const double lbl_8215F708;
extern const double lbl_8215F710;
extern const double lbl_8215F738;
extern const double lbl_82160708;
extern const double lbl_82160740;
extern const double lbl_82160760;
extern const double lbl_82160770;
extern const double lbl_82160778;
extern const double lbl_82160780;
extern const double lbl_82160788;

typedef struct RateControl_82EFF5A8 {
    char pad[0x2a0];
    int quant, previousQuant;
    char pad2a8[8];
    double quantValue;
    char pad2b8[0x560 - 0x2b8];
    int pixels;
    char pad564[0x590 - 0x564];
    int frame;
    char pad594[0x1dac - 0x594];
    int mode;
    char pad1db0[0x1e08 - 0x1db0];
    double frameRate;
    char pad1e10[8];
    __int64 duration;
    char pad1e20[0x1eb8 - 0x1e20];
    int fixed;
    char pad1ebc[0x1ed0 - 0x1ebc];
    double rate, peak;
    int quality, maximum, initial, previousMaximum, low, high, minimum, floor;
    char pad1f00[0x44];
    int budget;
    char pad1f48[0x14];
    int savedQuant, savedFrame;
    char pad1f64[4];
    double savedValue;
    int enabled, savedMaximum, enable;
    char pad1f7c[0x5254 - 0x1f7c];
    int profile;
    char pad5258[0x76c8 - 0x5258];
    int adaptive, limited;
    char pad76d0[0x40];
    int ceiling;
    char pad7714[0x77b0 - 0x7714];
    int startQuant;
} RateControl_82EFF5A8;

#define MINIMUM(a, b) ((a) < (b) ? (a) : (b))
#define MAXIMUM(a, b) ((a) > (b) ? (a) : (b))

void fn_82EFF5A8(RateControl_82EFF5A8 *self, unsigned int length)
{
    double rate;
    int a, b;
    double factor;
    self->budget = (int)((float)MINIMUM(length, 1000) * self->rate);
    rate = self->rate;
    self->floor = 2;
    if (rate <= lbl_82005728) {
        if (self->pixels <= 0x6300) {
            if (self->quality <= 50) {
                self->floor = 6;
                self->quant = 10;
                self->maximum = 30 - self->quality * 24 / 100;
            } else if (self->quality >= 95) {
                self->maximum = 10;
                self->quant = 4;
                self->budget = (int)(length * rate);
            } else {
                self->floor = 6;
                self->quant = 10;
                self->maximum = 18 - self->quality * 8 / 100;
                self->budget = (int)((float)MINIMUM(length, 1300) * rate);
            }
        } else if (self->pixels <= 0x18c00) {
            if (self->quality >= 95) {
                self->quant = 4;
                self->floor = 4;
                self->maximum = 10;
                self->budget = (int)(length * rate);
            } else {
                self->floor = 6;
                self->quant = 24 - self->quality * 14 / 100;
                self->maximum = 31 - self->quality * 18 / 100;
            }
        } else {
            self->quant = 10;
            self->floor = 6;
            self->maximum = 31;
        }
    } else if (rate <= lbl_82160788) {
        if (self->pixels <= 0x6300) {
            if (self->quality >= 98) {
                self->quant = 4;
                self->maximum = 10;
                self->budget = (int)(length * rate);
            } else {
                self->quant = 6;
                self->maximum = 30 - self->quality * 18 / 100;
            }
        } else if (self->quality > 95) {
            self->quant = 4;
            self->maximum = 10;
            self->budget = (int)(length * rate);
        } else {
            self->quant = 8;
            self->maximum = 30 - self->quality * 16 / 100;
            self->budget = (int)((float)MINIMUM(length, 2000) * rate);
        }
    } else if (rate <= lbl_820288A0) {
        if (self->pixels <= 0x6300) {
            self->quant = 4;
            self->maximum = 24 - self->quality * 12 / 100;
        } else if (self->pixels <= 0xa500) {
            self->quant = 4;
            self->maximum = 28 - self->quality * 14 / 100;
        } else if (self->pixels <= 0x18c00) {
            if (self->quality >= 70)
                self->budget = (int)((float)MINIMUM(length, 2000) * rate);
            self->quant = 6;
            self->maximum = 30 - self->quality * 16 / 100;
        } else {
            self->quant = 10;
            self->maximum = 30 - self->quality * 12 / 100;
        }
    } else if (rate <= lbl_82160780) {
        if (self->pixels <= 0x6300) {
            self->quant = 4;
            self->floor = 2;
            self->maximum = 17;
        } else if (self->pixels <= 0x18c00) {
            self->quant = 4;
            self->maximum = 28 - self->quality * 18 / 100;
        } else {
            self->quant = 6;
            self->maximum = 30 - self->quality * 14 / 100;
        }
    } else if (rate <= lbl_82160778) {
        self->quant = 4;
        if (self->pixels <= 0x6300) {
            self->floor = 2;
            self->maximum = 14;
        } else if (self->pixels <= 0x18c00) {
            self->maximum = 28 - self->quality * 16 / 100;
        } else
            self->maximum = 30 - self->quality * 14 / 100;
    } else if (rate <= lbl_8215F738) {
        self->quant = 4;
        self->floor = 2;
        self->maximum = 28 - self->quality * 16 / 100;
    } else {
        if (self->enable)
            self->enabled = 1;
        if (rate / (self->pixels * self->frameRate) >= lbl_82160770) {
            self->quant = 1;
            self->floor = 1;
            self->maximum = 24 - self->quality * 12 / 100;
        } else {
            self->quant = 2;
            self->floor = 2;
            self->maximum = 26 - self->quality * 10 / 100;
        }
    }
    if (self->profile == 1 || self->profile == 2)
        self->maximum = MINIMUM(self->maximum, 25);
    self->floor = self->quality < 90 ? 2 : 1;
    self->maximum = 30 - self->quality * 28 / 100;
    a = (int)((float)MINIMUM(length * 0.5, lbl_820116D8) * rate);
    b = (int)((float)length * rate * lbl_82160760);
    self->budget = MAXIMUM(a, b);
    if (self->fixed) {
        self->floor = 1;
        self->maximum = 31;
        self->budget = (int)((float)MINIMUM(length, 1000) * rate);
    }
    factor = lbl_8215F708;
    if (self->adaptive && self->mode == 5) {
        double peak = self->peak, ratio;
        if (peak > rate * lbl_820105A0)
            peak = rate;
        else {
            double cap = rate * (rate > lbl_82079F08 ? lbl_82015408 : lbl_8215F710);
            if (cap < peak)
                peak = cap;
        }
        self->budget = (int)((float)MINIMUM(length, 1000) * peak);
        self->budget = MINIMUM(self->budget, (int)(self->duration * rate * factor));
        ratio = (double)self->budget / self->pixels;
        if (ratio > 2.0)
            self->quant = 2;
        else if (ratio > 1.0)
            self->quant = 4;
        else if (ratio > factor)
            self->quant = 6;
        else if (ratio > lbl_820AA960)
            self->quant = 10;
        else if (ratio > lbl_82160740)
            self->quant = 14;
        else
            self->quant = ratio > lbl_82160708 ? 18 : 22;
        self->initial = self->maximum;
        self->ceiling = self->maximum + 14 <= 30 ? self->maximum + 14 : 30;
        self->quant = MINIMUM(self->quant, self->ceiling);
        self->quant = MAXIMUM(self->quant, self->floor);
    } else if (self->limited)
        self->budget = (int)((float)MINIMUM(length, 1000) * rate);
    self->quantValue = self->quant;
    self->previousQuant = self->quant;
    self->savedValue = self->quant;
    self->savedMaximum = self->maximum;
    self->savedQuant = self->quant;
    self->savedFrame = self->frame;
    self->previousMaximum = self->maximum;
    self->high = MAXIMUM((int)(self->maximum * factor + 0.5), 1);
    self->low = self->high;
    a = (int)((self->low + 1.0) * 0.5);
    self->minimum = MAXIMUM(a, 1);
    self->initial = self->maximum;
    self->startQuant = self->quant;
}
