typedef struct Param_82F5D418 {
    float value;
    float minimum;
    float maximum;
} Param_82F5D418;

typedef struct Config_82F5D418 {
    Param_82F5D418 limit[4];    /* 0x0 */
    Param_82F5D418 nearTarget;  /* 0x30 */
    Param_82F5D418 nearRange;   /* 0x3c */
    Param_82F5D418 offset[3];   /* 0x48 */
    Param_82F5D418 slope[3];    /* 0x6c */
    Param_82F5D418 ceiling[3];  /* 0x90 */
    Param_82F5D418 middleValue; /* 0xb4 */
    Param_82F5D418 middleBase;  /* 0xc0 */
    Param_82F5D418 zone[3][2];  /* 0xcc */
} Config_82F5D418;

typedef struct Result_82F5D418 {
    int inZone;
    float value;     /* 0x4 */
    float levels[3]; /* 0x8 */
    int zone;        /* 0x14 */
    float progress;  /* 0x18 */
    char pad1c[0x10];
} Result_82F5D418;

typedef struct Vec3_82F5D418 {
    float x;
    float y;
    float z;
} Vec3_82F5D418;

extern const Result_82F5D418 lbl_82167C28;
extern float fn_82F593C8(float a, float b);
extern float fn_82F593D8(float a, float b);

static __forceinline float Clamp(float value, float low, float high)
{
    return fn_82F593C8(high, fn_82F593D8(low, value));
}

static __forceinline Vec3_82F5D418 MakeVec3(float x, float y, float z)
{
    Vec3_82F5D418 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline Vec3_82F5D418 SubScalar(Vec3_82F5D418 a, float s)
{
    return MakeVec3(a.x - s, a.y - s, a.z - s);
}

static __forceinline Vec3_82F5D418 MulAdd(Vec3_82F5D418 a, Vec3_82F5D418 b, Vec3_82F5D418 c)
{
    return MakeVec3(a.x * b.x + c.x, a.y * b.y + c.y, a.z * b.z + c.z);
}

Result_82F5D418 fn_82F5D418(float distance, float left, float right, const Config_82F5D418 *config)
{
    float other;
    float target;
    float range;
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
        Result_82F5D418 res1 = lbl_82167C28;
        res1.zone = zone;
        res1.progress = fn_82F593D8(-1.75f, fn_82F593C8(1.65f, (target - distance) / range));
        return res1;
    } else {
        Result_82F5D418 res2 = lbl_82167C28;
        Vec3_82F5D418 b =
            MakeVec3(config->middleBase.value, config->middleBase.value, config->middleBase.value);
        Vec3_82F5D418 d = SubScalar(b, distance);
        Vec3_82F5D418 s;
        Vec3_82F5D418 o;
        Vec3_82F5D418 l;
        s.x = config->slope[0].value;
        o.x = config->offset[0].value;
        s.y = config->slope[1].value;
        o.y = config->offset[1].value;
        s.z = config->slope[2].value;
        o.z = config->offset[2].value;
        l = MulAdd(d, s, o);
        res2.inZone = 0;
        res2.value = config->middleValue.value;
        res2.levels[0] = Clamp(l.x, -6.0f, config->ceiling[0].value);
        res2.levels[1] = Clamp(l.y, -6.0f, config->ceiling[1].value);
        res2.levels[2] = Clamp(l.z, -6.0f, config->ceiling[2].value);
        return res2;
    }
}
