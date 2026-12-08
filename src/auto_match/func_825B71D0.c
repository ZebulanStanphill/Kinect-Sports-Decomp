typedef struct GammaRamp_825B71D0 {
    unsigned short red[256];
    unsigned short green[256];
    unsigned short blue[256];
} GammaRamp_825B71D0;

typedef struct GammaSettings_8326FA08 {
    float red;
    float green;
    float blue;
    float gamma;
    float brightness;
    float contrast;
    GammaRamp_825B71D0 ramp;
} GammaSettings_8326FA08;

extern unsigned short fn_825B7128(int index, float gamma, float brightness, float contrast);
extern void fn_8263A8C8(void *device, GammaRamp_825B71D0 *ramp);
extern void *lbl_8320A898;
extern GammaSettings_8326FA08 lbl_8326FA08;

void fn_825B71D0(void)
{
    GammaSettings_8326FA08 *settings = &lbl_8326FA08;
    int i;

    for (i = 0; i < 256; i++) {
        settings->ramp.red[i] =
            fn_825B7128(i, settings->red * settings->gamma, settings->brightness, settings->contrast);
        settings->ramp.green[i] =
            fn_825B7128(i, settings->green * settings->gamma, settings->brightness, settings->contrast);
        settings->ramp.blue[i] =
            fn_825B7128(i, settings->blue * settings->gamma, settings->brightness, settings->contrast);
    }
    fn_8263A8C8(lbl_8320A898, &settings->ramp);
}
