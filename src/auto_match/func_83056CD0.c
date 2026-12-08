typedef union Value_83056CD0 {
    int i;
    float f;
} Value_83056CD0;

typedef struct Effect_83056CD0 {
    int pad0;
    float gain0;           /* 0x4 */
    float gain1;           /* 0x8 */
    float level;           /* 0xc */
    float frequency;       /* 0x10 */
    int mode;              /* 0x14 */
    unsigned char changed; /* 0x18 */
} Effect_83056CD0;

int fn_83056CD0(Effect_83056CD0 *o, const int *v)
{
    Value_83056CD0 value;

    if (v == 0)
        return 0x1f;
    value.i = v[0];
    o->gain0 = value.f;
    value.i = v[1];
    o->gain1 = value.f;
    value.i = v[2];
    o->level = value.f;
    value.i = v[3];
    o->frequency = value.f;
    o->mode = v[4];
    o->changed = 1;
    if (o->gain0 < -36.0f || o->gain0 > 0.0f) {
        o->gain0 = 0.0f;
    }
    if (o->gain1 < -36.0f || o->gain1 > 0.0f) {
        o->gain1 = 0.0f;
    }
    if (o->level < 0.0f || o->level > 100.0f) {
        o->level = 0.0f;
    }
    if (o->frequency < 1.0f || o->frequency > 5000.0f) {
        o->frequency = 10.0f;
    }
    if (o->mode < 0 || o->mode > 5) {
        o->mode = 0;
    }
    return 1;
}
