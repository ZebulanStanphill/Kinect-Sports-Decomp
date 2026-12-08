extern int lbl_83214FFC;
extern char lbl_83215000[];
extern const float lbl_82028800;
extern const float lbl_820570E0;
extern const float lbl_820570E4;
extern const float lbl_820570E8;

extern int fn_829C8918(unsigned int channel);
extern double fn_82F655D8(double base, double exponent);

int fn_829C8DF8(unsigned int device, unsigned int channel, unsigned int property, float value)
{
    const int invalid = (int)0x80070057;
    unsigned int offset;

    if (channel >= 2) {
        return invalid;
    }
    if (lbl_83214FFC == 0) {
        return (int)0x8000ffff;
    }
    if (device >= 1) {
        return invalid;
    }

    switch (property) {
    case 0:
        offset = channel * 0x184;
        if (*(int *)(lbl_83215000 + 0x6c8 + offset) == 1) {
            return invalid;
        }
        *(unsigned int *)(lbl_83215000 + 0x6b0 + offset) |= 1;
        *(int *)(lbl_83215000 + 0x6ec + offset) = (int)(value * 65536.0f);
        fn_829C8918(channel);
        return 0;
    case 5:
        if (value < lbl_820570E8 || value > lbl_820570E4) {
            return invalid;
        }
        offset = channel * 0x184;
        *(int *)(lbl_83215000 + 0x6c4 + offset) = (int)(value * 65536.0f);
        fn_829C8918(channel);
        return 0;
    case 6:
    case 7:
    case 8:
        offset = channel * 0x184;
        if (*(int *)(lbl_83215000 + 0x6c8 + offset) == 1) {
            return invalid;
        }
        if (value < lbl_820570E0 || value > lbl_82028800) {
            return invalid;
        }
        ((int *)(lbl_83215000 + 0x6c8))[channel * 0x61 + property] =
            (int)((float)fn_82F655D8(2.0, value) * 65536.0f);
        *(unsigned int *)(lbl_83215000 + 0x6b0 + offset) |= 2U << (property - 6);
        fn_829C8918(channel);
        return 0;
    default:
        return invalid;
    }
}
