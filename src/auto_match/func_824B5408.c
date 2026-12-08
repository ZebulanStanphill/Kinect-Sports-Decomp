typedef struct Range_824B5408 {
    char pad000[8];
    float lower; /* 0x08 */
    float upper; /* 0x0c */
    int pad010;
} Range_824B5408;

extern const Range_824B5408 lbl_831C4584[3];
extern const float lbl_821CA45C[2];
extern float fn_82539560(float, float, float, float, float);

float fn_824B5408(const char *self)
{
    const Range_824B5408 *range;
    int kind = *(const int *)(self + 0x48);
    if (kind == 1) {
        range = &lbl_831C4584[0];
    } else if (kind == 2) {
        range = &lbl_831C4584[1];
    } else if (kind == 3) {
        range = &lbl_831C4584[2];
    } else {
        return 0.0f;
    }
    return fn_82539560(*(const float *)(self + 0x4c), range->lower, range->upper, 0.0f, lbl_821CA45C[1]);
}
