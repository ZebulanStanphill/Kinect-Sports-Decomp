
unsigned int fn_82809560(unsigned int value)
{
    union {
        float f;
        unsigned int u;
    } bits;

    float x = (float)value;
    double half = x * 0.5;
    double y;
    double squared;
    double scaled;
    unsigned int root;

    bits.f = x;
    bits.u = (0xbe6f0000 - bits.u) >> 1;
    y = bits.f;
    squared = y * y;
    scaled = y * half;
    y = y * 1.5 - squared * scaled;
    if (value > 0x18b03) {
        squared = y * y;
        scaled = y * half;
        y = y * 1.5 - squared * scaled;
    }
    root = (int)(x * y + 0.5);
    return root + ((int)(value - root * root) >> 31);
}
