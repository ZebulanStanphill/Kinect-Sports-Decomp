typedef struct Exposure_829E4700 {
    unsigned char pad0[0x84];
    float brightScale; /* 0x84 */
    float darkScale;   /* 0x88 */
} Exposure_829E4700;

extern const float lbl_82057B24;
/* File constants of the exposure unit (non-static: two static constants would share one base). */
const float targetStep_829E4700 = 1.09f;
const float scaleStep_829E4700 = 0.91f;
extern int fn_829E43B8(Exposure_829E4700 *exposure, float current, float target, int mode, int kind);

int fn_829E4700(Exposure_829E4700 *exposure, float value, float gain, float *scaleOut, int mode, int kind,
                int bright, float *targetOut)
{
    float scale;
    float target;
    float ratio;

    if (bright == 0) {
        scale = exposure->darkScale;
    } else {
        scale = exposure->brightScale;
    }
    ratio = value / scale * gain;
    target = ratio < lbl_82057B24 ? lbl_82057B24 : ratio;
    if (bright == 0 && fn_829E43B8(exposure, gain, target, mode, kind) != 0) {
        scale *= scaleStep_829E4700;
        target *= targetStep_829E4700;
    }
    *scaleOut = scale;
    *targetOut = target;
    return 0;
}
