typedef struct Voice_829D2750 {
    int mode; /* 0x00 */
    char pad4[0x1bc];
} Voice_829D2750;

typedef struct Sources_829D2750 {
    char pad0[0x30];
    Voice_829D2750 voices[6]; /* 0x30 */
} Sources_829D2750;

typedef struct Parameters_829D2750 {
    float first;  /* 0x00 */
    float second; /* 0x04 */
    float third;  /* 0x08 */
    float fourth; /* 0x0c */
    float fifth;  /* 0x10 */
} Parameters_829D2750;

typedef struct Filter_829D2750 {
    char data[0x500];
} Filter_829D2750;

extern int lbl_83214FFC;
extern Filter_829D2750 *lbl_832178F0;
extern const float lbl_8205743C;
extern void *fn_8265C940(unsigned int bytes, unsigned int flags);
extern void fn_829D26C0(void);
extern void fn_829DAB78(Filter_829D2750 *filter);
extern void fn_829DAB88(float a, float b, float c, float d, float e, Filter_829D2750 *filter,
                        Voice_829D2750 *voice);

int fn_829D2750(Sources_829D2750 *self, const Parameters_829D2750 *parameters)
{
    Parameters_829D2750 defaults;
    unsigned int i;
    int hr;
    Filter_829D2750 *filters;

    if (lbl_83214FFC == 0)
        return 0x8000ffff;

    defaults.first = 0.5f;
    defaults.second = 0.5f;
    defaults.third = 0.5f;
    defaults.fourth = 0.05f;
    defaults.fifth = lbl_8205743C;
    if (!parameters)
        parameters = &defaults;

    filters = lbl_832178F0;
    if (!filters) {
        filters = fn_8265C940(6 * sizeof(*filters), 0x209c0000);
        lbl_832178F0 = filters;
        if (lbl_832178F0 == 0)
            goto oom;
        fn_829D26C0();
        filters = lbl_832178F0;
    }
    hr = 0;
    i = 0;
    goto process;
oom:
    hr = 0x8007000e;
    return hr;
process:
    for (; i < 6; ++i) {
        Voice_829D2750 *voice = &self->voices[i];
        if (voice->mode == 2) {
            fn_829DAB88(parameters->first, parameters->second, parameters->third, parameters->fourth,
                        parameters->fifth, &filters[i], voice);
        } else {
            fn_829DAB78(&filters[i]);
        }
        filters = lbl_832178F0;
    }
    return hr;
}
