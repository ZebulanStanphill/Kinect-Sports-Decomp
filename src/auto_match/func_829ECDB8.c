extern const int lbl_82079AE8[];

unsigned int fn_829ECDB8(void *self, int level)
{
    int magnitude;
    int position;
    int index;
    int fraction;
    int curve;

    if (level < 0) {
        magnitude = -level;
        if (magnitude >= 0x90000) {
            curve = 0;
        } else {
            position = (magnitude << 8) / 9;
            index = position >> 16;
            fraction = (position >> 8) & 0xff;
            curve = 0x10000
                    - ((lbl_82079AE8[index] * (0x100 - fraction) + lbl_82079AE8[index + 1] * fraction) >> 8);
        }
        return ((unsigned int)curve << 16) / (unsigned int)(0x10000 - curve);
    }
    return 0x10000;
}
