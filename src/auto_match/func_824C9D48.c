typedef struct Range_824C9D48 {
    char pad00[0x1c];
    float offset; /* 0x1c */
    float min;    /* 0x20 */
    float max;    /* 0x24 */
    char pad28[8];
} Range_824C9D48;

typedef struct String_824C9D48 {
    union {
        char local[16];
        const char *heap;
    } text;

    unsigned int length;
    unsigned int capacity;
} String_824C9D48;

typedef struct Effect_824C9D48 {
    char pad00[0x1c];
    String_824C9D48 name;
    char pad34[0x14];
    Range_824C9D48 *begin; /* 0x48 */
    Range_824C9D48 *end;   /* 0x4c */
} Effect_824C9D48;

typedef struct Player_824C9D48 {
    void *audio;
    char pad04[4];
    String_824C9D48 name;
} Player_824C9D48;

extern Effect_824C9D48 *fn_824C9FB8(Player_824C9D48 *self, const char *name);
extern String_824C9D48 *fn_82230360(String_824C9D48 *self, const char *text, unsigned int length);
extern void fn_824C7510(void *audio, const char *name);
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];

extern unsigned int strlen(const char *text);

static __forceinline const char *EffectName(unsigned int capacity, const String_824C9D48 *name)
{
    if (capacity >= 16) {
        return name->text.heap;
    }
    return name->text.local;
}

static __forceinline float RandomRange(unsigned int *seed, float min, float max, float one)
{
    union {
        unsigned int bits;
        float value;
    } random;

    *seed = *seed * 1664525u + 1013904223u;
    random.bits = (*seed & 0x7fffffu) | 0x3f800000;
    return (max - min) * (random.value - one) + min;
}

void fn_824C9D48(Player_824C9D48 *self, const char *name)
{
    Effect_824C9D48 *effect = fn_824C9FB8(self, name);
    if (effect != 0) {
        Range_824C9D48 *range;
        Range_824C9D48 *last;
        fn_82230360(&self->name, name, strlen(name));
        fn_824C7510(self->audio, EffectName(effect->name.capacity, &effect->name));
        last = effect->end;
        range = effect->begin;
        if (range != last) {
            const float one = lbl_821CA45C[1];
            char *value = (char *)&range->min;
            do {
                *(float *)(value - sizeof(float)) = RandomRange(&lbl_83265A28, *(const float *)value,
                                                                *(const float *)(value + sizeof(float)), one);
                value += sizeof(*range);
            } while (value - 0x20 != (char *)last);
        }
    }
}
