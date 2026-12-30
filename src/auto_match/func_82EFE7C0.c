__declspec(selectany) const double kOne_82EFE7C0 = 1.0;
__declspec(selectany) const double kTwo_82EFE7C0 = 2.0;
__declspec(selectany) const double kHalf_82EFE7C0 = 0.5;
extern double fabs(double x);
#pragma intrinsic(fabs)

extern double fn_82EFE610(void *self, double scale, int value, int positiveRange, int negativeRange);
extern double fn_82EFE560(void *self, double value, int reference, int current);

extern const double lbl_8202DCF0;
extern const double lbl_8215F6E0;
extern const double lbl_820FBB20;
extern const double lbl_82160750;
extern const double lbl_82160748;
extern const double lbl_820A6C58;
extern const double lbl_82007310;
extern const double lbl_8215F708;
extern const double lbl_820AA960;
extern const double lbl_82160740;
extern const double lbl_82160708;
extern const double lbl_82015610;
extern const double lbl_82160738;
__declspec(selectany) const double kQuarter_82EFE7C0 = 0.25;
extern const int lbl_831A7B18[];

typedef struct RC_82EFE7C0 {
    unsigned char pad0000[0x10];
    int f010;
    unsigned char pad0014[0x28c];
    int f2a0;
    int f2a4;
    unsigned char pad02a8[0x8];
    double f2b0;
    unsigned char pad02b8[0x28];
    __int64 f2e0;
    unsigned char pad02e8[0x2a8];
    int f590;
    unsigned char pad0594[0x1938];
    int f1ecc;
    unsigned char pad1ed0[0x10];
    int f1ee0;
    int f1ee4;
    int f1ee8;
    unsigned char pad1eec[0x10];
    int f1efc;
    unsigned char pad1f00[0x8];
    int f1f08;
    unsigned char pad1f0c[0x4];
    int f1f10;
    unsigned char pad1f14[0x2c];
    int f1f40;
    unsigned char pad1f44[0xc];
    int f1f50;
    unsigned char pad1f54[0x4];
    int f1f58;
    int f1f5c;
    int f1f60;
    unsigned char pad1f64[0x4];
    double f1f68;
} RC_82EFE7C0;

/* __restrict prevents selectany constant loads from aliasing self->stores under LTCG */
void fn_82EFE7C0(RC_82EFE7C0 *__restrict self)
{
    int oldLevel;
    double curD;
    double delta;
    int ref;
    int target;
    int base;
    double ratio;
    int rounded;
    int idx;
    int minLevel;
    double one;
    double half;

    if (self->f2e0 == 1) {
        return;
    }

    oldLevel = self->f2a4;
    curD = self->f2b0;
    self->f1f68 = curD;
    self->f1f5c = self->f2a4;
    self->f1f60 = self->f590;
    one = kOne_82EFE7C0;

    if (fabs(curD - (double)oldLevel) > one) {
        self->f2b0 = (double)oldLevel;
    }

    base = self->f1f50;
    ref = self->f1f40;
    target = self->f1f10;

    delta = fn_82EFE610(self, self->f2b0, target - base, ref - base, base);
    delta += fn_82EFE560(self, self->f2b0, self->f1f08, self->f1ecc);

    if (delta > kTwo_82EFE7C0) {
        delta = kTwo_82EFE7C0;
    } else if (delta < lbl_8202DCF0) {
        delta = lbl_8202DCF0;
    }

    self->f2b0 += delta;
    curD = self->f2b0;

    {
        double dRef = (double)ref;
        double dTarget = (double)target;
        half = kHalf_82EFE7C0;
        ratio = one - dTarget / dRef;
        rounded = (int)(curD + half);
    }

    idx = 0;
    if (ratio >= lbl_8215F6E0 || self->f1f58 != 0) {
        idx = 12;
    } else if (ratio >= lbl_820FBB20) {
        idx = 11;
    } else if (ratio >= lbl_82160750) {
        idx = 10;
    } else if (ratio >= lbl_82160748) {
        idx = 9;
    } else if (ratio >= lbl_820A6C58) {
        idx = 8;
    } else if (ratio >= lbl_82007310) {
        idx = 7;
    } else if (ratio >= lbl_8215F708) {
        idx = 6;
    } else if (ratio >= half) {
        idx = 5;
    } else if (ratio >= lbl_820AA960) {
        idx = 4;
    } else if (ratio >= lbl_82160740) {
        idx = 3;
    } else if (ratio >= lbl_82160708) {
        idx = 2;
    } else if (ratio >= lbl_82015610) {
        idx = 1;
    }

    if (self->f010 != 0) {
        idx = lbl_831A7B18[(self->f010 - 1) * 13 + idx];
    }

    idx += self->f1ee8;
    if (idx > 30) {
        idx = 30;
    }
    self->f1ee4 = idx;

    if (ratio >= lbl_82160738 && oldLevel > idx) {
        idx = oldLevel;
    }

    if (self->f1efc > (rounded < idx ? rounded : idx)) {
        idx = self->f1efc;
    } else if (rounded < idx) {
        idx = rounded;
    }
    minLevel = self->f1efc;

    if (idx <= 8 && idx != minLevel && fabs(curD - (double)idx) < half) {
        idx = (int)(curD + kQuarter_82EFE7C0);
        if (idx > 0) {
            if (fabs(curD - ((double)idx + half)) < kQuarter_82EFE7C0) {
                self->f590 = 1;
            } else {
                self->f590 = 0;
            }
        } else {
            idx = 1;
            self->f590 = 0;
        }
    } else {
        self->f590 = 0;
    }

    if (self->f1f58 != 0) {
        int floorVal = 22 - (self->f1ee0 * 14) / 100;
        if (idx <= floorVal) {
            idx = floorVal;
        }
    }

    if (idx >= oldLevel + 2) {
        self->f2a4 = oldLevel + 2;
    } else if (idx <= oldLevel - 2) {
        self->f2a4 = oldLevel - 2;
    } else {
        self->f2a4 = idx;
    }

    if (curD < self->f1f68) {
        self->f2b0 = self->f1f68;
        self->f2a4 = self->f1f5c;
        self->f590 = self->f1f60;
    }

    self->f2a0 = self->f2a4;
}
