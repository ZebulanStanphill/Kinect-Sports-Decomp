typedef struct Param_82F5D418 {
    float value;
    float minimum;
    float maximum;
} Param_82F5D418;

typedef struct Config_82F5D418 {
    Param_82F5D418 limit[4];            /* 0x0 */
    Param_82F5D418 nearTarget;          /* 0x30 */
    Param_82F5D418 nearRange;           /* 0x3c */
    Param_82F5D418 offset[3];           /* 0x48 */
    Param_82F5D418 slope[3];            /* 0x6c */
    Param_82F5D418 ceiling[3];          /* 0x90 */
    Param_82F5D418 middleValue;         /* 0xb4 */
    Param_82F5D418 middleBase;          /* 0xc0 */
    Param_82F5D418 zone[3][2];          /* 0xcc */
} Config_82F5D418;

typedef struct Result_82F5D418 {
    int inZone;
    float value;                        /* 0x4 */
    float levels[3];                    /* 0x8 */
    int zone;                           /* 0x14 */
    float progress;                     /* 0x18 */
    char pad1c[0x10];
} Result_82F5D418;

extern const Result_82F5D418 lbl_82167C28;
extern const float lbl_82167C54;
extern const float lbl_820570E0;
extern const float lbl_820570E8;

extern float fn_82F593C8(float a, float b);
extern float fn_82F593D8(float a, float b);

static __forceinline float Clamp(float value, float low, float high)
{
    return fn_82F593C8(high, fn_82F593D8(low, value));
}

static __forceinline float Line(float x, float slope, float offset)
{
    return x * slope + offset;
}

Result_82F5D418 *fn_82F5D418(Result_82F5D418 *out, float distance, float left, float right, const Config_82F5D418 *config)
{
    Result_82F5D418 result;
    float other;
    float target;
    float range;
    float delta;
    float levels[3];
    float floor;
    int i;
    float level0;
    float level1;
    float level2;
    int zone;
    unsigned char inZone;

    if (left == 0.0f || right == 0.0f) {
        other = fn_82F593D8(left, right);
    } else {
        other = fn_82F593C8(left, right);
    }
    if (other != 0.0f) {
        distance = (other + distance) * 0.5f;
    }
    zone = 0;
    target = 100.0f;
    range = 100.0f;
    if (distance > config->limit[0].value) {
        target = config->nearTarget.value;
        range = config->nearRange.value;
    } else if (distance > config->limit[1].value) {
        inZone = 0;
        goto build;
    } else if (distance > config->limit[2].value) {
        target = config->zone[0][0].value;
        zone = 1;
        range = config->zone[0][1].value;
    } else if (distance > config->limit[3].value) {
        target = config->zone[1][0].value;
        zone = 2;
        range = config->zone[1][1].value;
    } else {
        target = config->zone[2][0].value;
        zone = 3;
        range = config->zone[2][1].value;
    }
    inZone = 1;
build:
    if (inZone) {
        result = lbl_82167C28;
        result.zone = zone;
        result.progress = fn_82F593D8(lbl_820570E8, fn_82F593C8(lbl_82167C54, (target - distance) / range));
    } else {
        result = lbl_82167C28;
        floor = lbl_820570E0;
        level0 = (config->middleBase.value - distance) * config->slope[0].value + config->offset[0].value;
        level1 = (config->middleBase.value - distance) * config->slope[1].value + config->offset[1].value;
        level2 = (config->middleBase.value - distance) * config->slope[2].value + config->offset[2].value;
        result.inZone = 0;
        result.value = config->middleValue.value;
        result.levels[0] = Clamp(level0, floor, config->ceiling[0].value);
        result.levels[1] = Clamp(level1, floor, config->ceiling[1].value);
        result.levels[2] = Clamp(level2, floor, config->ceiling[2].value);
    }
    *out = result;
    return out;
}
