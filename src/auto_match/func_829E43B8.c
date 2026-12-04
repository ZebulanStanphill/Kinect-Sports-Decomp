typedef struct Settings_829E43B8 {
    unsigned char pad0[0xc8];
    unsigned char level; /* 0xc8 */
} Settings_829E43B8;

typedef struct Exposure_829E43B8 {
    Settings_829E43B8 *settings; /* 0x0 */
    unsigned char pad4[0xf4];
    float limit; /* 0xf8 */
} Exposure_829E43B8;

/* The 1.0f and 0.5 literals: LTCG pools adjacent literals into one based table, but the
   original loads each standalone __real@ constant; these declarations name those constants. */
extern const float one_829E43B8;
extern const double half_829E43B8;

extern float fn_829E3D98(Exposure_829E43B8 *image, unsigned char threshold);

int fn_829E43B8(Exposure_829E43B8 *exposure, float current, float target, int mode, int kind)
{
    int result = 0;
    float limit = exposure->limit;

    if (limit < one_829E43B8) {
        if (mode == 0 && kind == 3) {
            result = 1;
        } else if (target <= current) {
            float ratio = current / target;
            unsigned char threshold = (unsigned char)(exposure->settings->level / ratio + half_829E43B8);

            if (fn_829E3D98(exposure, threshold) > limit) {
                result = 1;
            }
        }
    }
    return result;
}
