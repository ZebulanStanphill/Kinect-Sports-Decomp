typedef struct Effect_82F99020 {
    int pad0;
    float mix;             /* 0x4 */
    float depth;           /* 0x8 */
    float level;           /* 0xc */
    float gain;            /* 0x10 */
    unsigned char enabled; /* 0x14 */
    unsigned char mode;    /* 0x15 */
} Effect_82F99020;

#pragma pack(push, 1)

typedef struct Params_82F99020 {
    float mix;             /* 0x0 */
    float depth;           /* 0x4 */
    float level;           /* 0x8 */
    float gain;            /* 0xc */
    unsigned char enabled; /* 0x10 */
    unsigned char mode;    /* 0x11 */
} Params_82F99020;

#pragma pack(pop)

extern double fn_82F655D8(double, double);

int fn_82F99020(Effect_82F99020 *o, const Params_82F99020 *params)
{
    if (params == 0) {
        return 0x1f;
    }
    o->mix = params->mix;
    o->depth = params->depth;
    o->level = params->level;
    o->gain = params->gain;
    o->enabled = params->enabled;
    o->mode = params->mode;
    if (o->mix < 0.001 || o->mix > 1.0f) {
        o->mix = 0.5f;
    }
    if (o->depth < 0.0f || o->depth > 100.0f) {
        o->depth = 0.0f;
    }
    if (o->level < 0.0f || o->level > 100.0f) {
        o->level = 50.0f;
    }
    if (o->gain < -96.3f || o->gain > 0.0f) {
        o->gain = 0.0f;
    }
    o->depth = o->depth * 0.01f;
    o->level = o->level * 0.01f;
    o->gain = (float)fn_82F655D8(10.0, o->gain * 0.05f);
    return 1;
}
