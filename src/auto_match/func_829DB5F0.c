typedef struct Calibration_829DB5F0 {
    char pad0[0x10];
    float low;
    float high;
    float upperMargin;
    float lowerMargin;
} Calibration_829DB5F0;

extern int fn_829C7AA8(int, unsigned int);
extern int fn_829C7FC8(int, unsigned int, unsigned int, float *);
extern int fn_829C8848(int, unsigned int);
extern const float lbl_82028800;
extern const float lbl_820570E0;
extern Calibration_829DB5F0 lbl_83217B08;

int fn_829DB5F0(void)
{
    float lowValue;
    float origin;
    float highValue;
    float low;
    float high;
    float upperMargin;
    float lowerMargin;
    int status;

    fn_829C7AA8(0, 1);
    status = fn_829C7FC8(0, 1, 6, &lowValue);
    if (status < 0)
        goto done;
    status = fn_829C7FC8(0, 1, 7, &origin);
    if (status < 0)
        goto done;
    status = fn_829C7FC8(0, 1, 8, &highValue);
    if (status < 0)
        goto done;

    low = lowValue - origin;
    high = highValue - origin;
    if (low < 0.0f) {
        if (high < 0.0f) {
            upperMargin = lbl_82028800;
            lowerMargin = lbl_820570E0;
            if (high > low)
                lowerMargin -= low;
            else
                lowerMargin -= high;
        } else {
            upperMargin = lbl_82028800 - high;
            lowerMargin = lbl_820570E0 - low;
        }
    } else if (low < high) {
        upperMargin = lbl_82028800 - high;
        lowerMargin = lbl_820570E0;
    } else {
        upperMargin = lbl_82028800 - low;
        lowerMargin = lbl_820570E0;
        if (high < 0.0f)
            lowerMargin -= high;
    }
    lbl_83217B08.low = low;
    lbl_83217B08.high = high;
    lbl_83217B08.upperMargin = upperMargin;
    lbl_83217B08.lowerMargin = lowerMargin;

done:
    fn_829C8848(0, 1);
    return status;
}
