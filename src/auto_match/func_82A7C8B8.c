extern const float lbl_820957E0[72];
extern const float lbl_82095900[62];

float fn_82A7C8B8(int exponent)
{
    if (exponent <= 0) {
        unsigned int address;
        if (exponent < -72) {
            exponent = -71;
        }
        /* At -72 the original reads the first word of the adjacent positive table. */
        address = (unsigned int)lbl_820957E0 - exponent * sizeof(float);
        return *(const float *)address / (float)(1 << (-exponent >> 2));
    }
    if (exponent >= 62) {
        exponent = 62;
    }
    return (float)(1 << (exponent >> 2)) * lbl_82095900[exponent - 1];
}
