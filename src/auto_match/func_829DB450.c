typedef struct Band_829DB450 {
    float limit;
    float value;
    float scale;
} Band_829DB450;

typedef struct Table_829DB450 {
    int count;
    Band_829DB450 bands[10];
} Table_829DB450;

typedef struct State_829DB450 {
    char pad0[0x24];
    int selection;
    char pad28[0x30];
    int mode;
} State_829DB450;

extern Table_829DB450 lbl_83217A08;
extern Table_829DB450 lbl_83217A88;
extern State_829DB450 lbl_83217B08;
extern const double lbl_82028820;
extern const float lbl_820577E8;
extern double fn_82F655D8(double, double);

int fn_829DB450(float frequency, float *gain, float *scale, float *value, float *adjusted)
{
    const Table_829DB450 *table;
    const Band_829DB450 *bands;
    const Band_829DB450 *current;
    int count;
    int i;
    float maximum;
    float rate;
    float selectedFrequency = frequency;

    if (lbl_83217B08.mode == 2) {
        count = lbl_83217A88.count;
        table = &lbl_83217A88;
    } else {
        count = lbl_83217A08.count;
        table = &lbl_83217A08;
    }
    bands = table->bands;
    lbl_83217B08.selection = 2;
    if (frequency <= 0.0f || !gain || !scale || !value)
        return (int)0x80070057;

    maximum = (float)fn_82F655D8(2.0, lbl_82028820);
    rate = lbl_820577E8;
    i = 0;
    if (count > 0) {
        for (current = bands; i < count; ++i, ++current) {
            if (frequency < current->limit) {
                float selectedScale;
                float selectedGain;

                *value = bands[i].value;
                selectedScale = bands[i].scale;
                selectedGain = rate / (selectedScale * frequency);
                *scale = selectedScale;
                *gain = selectedGain;
                if (!(selectedGain < maximum)) {
                    *gain = maximum;
                    if (i == 0)
                        lbl_83217B08.selection = 0;
                    selectedFrequency = rate / (*gain * *scale);
                }
                break;
            }
        }
    }
    if (i == count) {
        *gain = 1.0f;
        *value = 30.0f;
        *scale = rate / (*gain * frequency);
        lbl_83217B08.selection = 1;
        selectedFrequency = rate / (*gain * *scale);
    }
    *adjusted = selectedFrequency;
    return 0;
}
