typedef struct Key_822FA958 {
    char pad00[0x20];
    float time; /* 0x20 */
} Key_822FA958;

typedef struct Track_822FA958 {
    Key_822FA958 **keys;
    char pad04[0xc];
    int current; /* 0x10 */
} Track_822FA958;

typedef struct Timeline_822FA958 {
    char pad000[0x15c];
    int offset;            /* 0x15c */
    unsigned int duration; /* 0x160 */
} Timeline_822FA958;

typedef struct Actor_822FA958 {
    char pad000[0x8];
    Track_822FA958 ***animation; /* 0x008 */
    char pad00c[0x16c];
    int mode; /* 0x178 */
    char pad17c[0x15c];
    Timeline_822FA958 *timeline; /* 0x2d8 */
} Actor_822FA958;

typedef struct Obj_822FA958 {
    char pad00[0x4];
    Actor_822FA958 *actor; /* 0x04 */
} Obj_822FA958;

typedef union Bits_822FA958 {
    unsigned int u;
    float f;
} Bits_822FA958;

extern unsigned int lbl_83265A28;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

static __forceinline float Random01(void)
{
    Bits_822FA958 r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - 1.0f;
}

static __forceinline float Lerp(float a, float b, float t)
{
    return (b - a) * t + a;
}

float fn_822FA958(Obj_822FA958 *self)
{
    Actor_822FA958 *actor;
    Track_822FA958 *track;
    unsigned int frame;
    unsigned int duration;
    float low;

    actor = self->actor;
    track = **actor->animation;
    frame = (int)track->keys[track->current]->time;
    if (actor->mode == 1) {
        frame += actor->timeline->offset;
    }
    duration = actor->timeline->duration;
    low = fn_82539560((float)frame, 0.0f, (float)duration, 0.0f, 1.0f);
    return Lerp(low, fn_82539560((float)frame, 0.0f, (float)duration, 0.25f, 1.0f), Random01());
}
