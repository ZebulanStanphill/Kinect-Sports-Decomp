typedef struct Info_82E6DA00 {
    unsigned char pad00[0x22];
    unsigned short field_22; /* 0x22 */
    unsigned char pad24[0x0c];
    float field_30; /* 0x30 */
    unsigned char pad34[0x08];
    int field_3c; /* 0x3c */
    unsigned char pad40[0x10];
    int field_50; /* 0x50 */
} Info_82E6DA00;

typedef struct State_82E6DA00 {
    Info_82E6DA00 *info; /* 0x00000 */
    unsigned char pad04[0x10];
    int field_14; /* 0x00014 */
    unsigned char pad18[0x75b8];
    int field_75d0; /* 0x075d0 */
    unsigned char pad75d4[0x916c];
    int field_10740; /* 0x10740 */
    unsigned char pad10744[0x58];
    int field_1079c; /* 0x1079c */
    unsigned char pad107a0[0x08];
    int field_107a8; /* 0x107a8 */
    int field_107ac; /* 0x107ac */
    int field_107b0; /* 0x107b0 */
    int field_107b4; /* 0x107b4 */
    unsigned char pad107b8[0x04];
    int field_107bc; /* 0x107bc */
    int field_107c0; /* 0x107c0 */
    unsigned char pad107c4[0x144];
    int field_10908; /* 0x10908 */
    unsigned char pad1090c[0x48];
    int field_10954; /* 0x10954 */
    unsigned char pad10958[0x54];
    int field_109ac;          /* 0x109ac */
    unsigned int field_109b0; /* 0x109b0 */
    unsigned char pad109b4[0x0c];
    int field_109c0; /* 0x109c0 */
} State_82E6DA00;

int fn_82E6DA00(State_82E6DA00 *self, int mode, unsigned int quality)
{
    Info_82E6DA00 *info = self->info;

    if (mode == 0) {
        quality = 100;
    }
    self->field_109ac = mode;
    self->field_109b0 = quality;

    if (quality >= 85) {
        self->field_1079c = (info->field_50 < 44100 || info->field_30 <= 2.33f) ? 1 : 0;
        self->field_107ac = (info->field_3c == 2 && self->field_75d0 <= 40) ? 1 : 0;
    } else {
        self->field_1079c = 0;
        self->field_107ac = 0;
    }

    if (quality >= 100) {
        self->field_107b0 = 1;
        if (info->field_30 > 1.77f) {
            self->field_107b4 = 8;
        } else if (info->field_30 > 1.17f) {
            self->field_107b4 = 16;
        } else {
            self->field_107b4 = 32;
        }
        self->field_107c0 = 0;
    } else {
        self->field_107b0 = 0;
        self->field_107c0 = 1;
    }

    if (quality >= 100) {
        self->field_10954 = 1;
        if (info->field_3c <= 2 || self->field_107a8 != 0 || info->field_22 == 2) {
            self->field_10908 = 1;
        } else {
            self->field_10908 = 0;
        }
        self->field_107bc = 0;
        self->field_10740 = 0;
    } else if (quality >= 85) {
        self->field_10954 = 1;
        if (info->field_3c <= 2 || self->field_107a8 != 0 || info->field_22 == 2) {
            self->field_10908 = 1;
        } else {
            self->field_10908 = 0;
        }
        self->field_107bc = 0;
        self->field_10740 = 0;
    } else if (quality >= 70) {
        self->field_10954 = 1;
        if (info->field_3c <= 2 || self->field_107a8 != 0 || info->field_22 == 2) {
            self->field_10908 = 1;
        } else {
            self->field_10908 = 0;
        }
        self->field_107bc = 0;
        self->field_10740 = 0;
    } else if (quality >= 65 && self->field_14 == 0 && self->field_109c0 == 0) {
        self->field_10954 = 1;
        if (info->field_3c <= 2 || self->field_107a8 != 0 || info->field_22 == 2) {
            self->field_10908 = 1;
        } else {
            self->field_10908 = 0;
        }
        self->field_10740 = 1;
        self->field_107bc = 0;
    } else if (quality >= 55) {
        int f14 = self->field_14;
        self->field_10954 = (f14 != 0);
        if (info->field_3c <= 2 || self->field_107a8 != 0 || info->field_22 == 2) {
            self->field_10908 = 1;
        } else {
            self->field_10908 = 0;
        }
        if (f14 == 0 && self->field_109c0 == 0) {
            self->field_10740 = 1;
        } else {
            self->field_10740 = 0;
        }
        self->field_107bc = (f14 != 0) ? 2 : 0;
    } else if (quality >= 50) {
        int f14 = self->field_14;
        self->field_10954 = (f14 != 0);
        if (info->field_3c <= 2 || self->field_107a8 != 0 || info->field_22 == 2) {
            self->field_10908 = 1;
        } else {
            self->field_10908 = 0;
        }
        if (f14 == 0 && self->field_109c0 == 0) {
            self->field_10740 = 1;
        } else {
            self->field_10740 = 0;
        }
        self->field_107bc = 1;
    } else if (quality >= 35) {
        self->field_10954 = (self->field_14 != 0);
        self->field_10908 = 3;
        self->field_107bc = 1;
        self->field_10740 = 0;
    } else {
        self->field_10954 = 0;
        self->field_10908 = 5;
        self->field_107bc = 1;
        self->field_10740 = 0;
    }
    return 0;
}
