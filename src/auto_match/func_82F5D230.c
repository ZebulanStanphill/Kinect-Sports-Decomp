typedef struct Range_82F5D230 {
    float value;
    float min;
    float max;
} Range_82F5D230;

typedef struct Settings_82F5D230 {
    Range_82F5D230 ranges[23];
} Settings_82F5D230;

static void SetRange(Range_82F5D230 *range, float value, float min, float max)
{
    range->value = value;
    range->min = min;
    range->max = max;
}

void fn_82F5D230(Settings_82F5D230 *settings)
{
    SetRange(&settings->ranges[0], 80.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[1], 30.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[2], 15.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[3], 10.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[4], 110.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[5], 50.0f, 1.0f, 255.0f);
    SetRange(&settings->ranges[6], 2.91f, 0.0f, 6.0f);
    SetRange(&settings->ranges[7], 2.88f, 0.0f, 6.0f);
    SetRange(&settings->ranges[8], 3.48f, 0.0f, 6.0f);
    SetRange(&settings->ranges[9], 0.041766f, 0.0f, 100.0f);
    SetRange(&settings->ranges[10], 0.041766f, 0.0f, 100.0f);
    SetRange(&settings->ranges[11], 0.041766f, 0.0f, 100.0f);
    SetRange(&settings->ranges[12], 4.05f, 0.0f, 6.0f);
    SetRange(&settings->ranges[13], 4.05f, 0.0f, 6.0f);
    SetRange(&settings->ranges[14], 4.85f, 0.0f, 6.0f);
    SetRange(&settings->ranges[15], 30.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[16], 80.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[17], 110.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[18], 50.0f, 1.0f, 255.0f);
    SetRange(&settings->ranges[19], 110.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[20], 50.0f, 1.0f, 255.0f);
    SetRange(&settings->ranges[21], 110.0f, 0.0f, 255.0f);
    SetRange(&settings->ranges[22], 50.0f, 1.0f, 255.0f);
}
