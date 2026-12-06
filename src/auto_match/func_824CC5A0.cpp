/* std::for_each over the ambient sounds with the updater below: each timer counts down; when it runs
   out it is re-armed with a random delay in [minDelay, maxDelay) and the sound is played by name. */
#include <algorithm>
#include <string>

struct Ambient_824CC5A0 {
    std::string name; /* 0x00 */

    union {
        float value;
        unsigned int bits;
    } timer; /* 0x1c */

    char pad20[0x8];
    float minDelay; /* 0x28 */
    float maxDelay; /* 0x2c */
};

extern "C" unsigned int lbl_83265A28;
extern "C" void fn_824C97F0(void *sounds, const char *name);

static __forceinline float RandomUnit()
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline float RandomRange(float min, float max)
{
    return (max - min) * RandomUnit() + min;
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

struct AmbientUpdater_824CC5A0 {
    const float *elapsed;
    void *sounds;

    AmbientUpdater_824CC5A0(const float *e, void *s) : elapsed(e), sounds(s)
    {
    }

    void operator()(Ambient_824CC5A0 &ambient) const
    {
        if (ambient.timer.bits != 0) {
            ambient.timer.value = Max(0.0f, ambient.timer.value - *elapsed);
            if (ambient.timer.value == 0.0f) {
                ambient.timer.value = RandomRange(ambient.minDelay, ambient.maxDelay);
                fn_824C97F0(sounds, ambient.name.c_str());
            }
        }
    }
};

extern "C" AmbientUpdater_824CC5A0 fn_824CC5A0(Ambient_824CC5A0 *first, Ambient_824CC5A0 *last,
                                               AmbientUpdater_824CC5A0 updater)
{
    return std::for_each(first, last, updater);
}
